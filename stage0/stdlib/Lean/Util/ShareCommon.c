// Lean compiler output
// Module: Lean.Util.ShareCommon
// Imports: public import Init.ShareCommon public import Std.Data.HashSet.Basic public import Lean.Data.PersistentHashSet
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_ShareCommon_StateFactory_mk(lean_object*);
lean_object* lean_state_sharecommon(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* l_Lean_PersistentHashMap_empty___redArg();
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_ShareCommon_0__ShareCommon_Internal_mkStateImpl(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_findEntry_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__0 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__0_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__1 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__1_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__2, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__2 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__2_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__3___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__3 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__3_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__4___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__4 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__4_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__5, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__5 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__5_value;
static const lean_ctor_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__0_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__1_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__2_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__3_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__4_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__5_value)}};
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__6 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__6_value;
static lean_once_cell_t l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1;
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__3___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10_spec__13___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ShareCommon_objectFactory___elam__5_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getKey_x3f___at___00Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ShareCommon_objectFactory___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_objectFactory___elam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_objectFactory___closed__0 = (const lean_object*)&l_Lean_ShareCommon_objectFactory___closed__0_value;
static const lean_closure_object l_Lean_ShareCommon_objectFactory___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_objectFactory___elam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_objectFactory___closed__1 = (const lean_object*)&l_Lean_ShareCommon_objectFactory___closed__1_value;
static const lean_closure_object l_Lean_ShareCommon_objectFactory___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_objectFactory___elam__2, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_objectFactory___closed__2 = (const lean_object*)&l_Lean_ShareCommon_objectFactory___closed__2_value;
static const lean_closure_object l_Lean_ShareCommon_objectFactory___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_objectFactory___elam__3___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_objectFactory___closed__3 = (const lean_object*)&l_Lean_ShareCommon_objectFactory___closed__3_value;
static const lean_closure_object l_Lean_ShareCommon_objectFactory___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_objectFactory___elam__4___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_objectFactory___closed__4 = (const lean_object*)&l_Lean_ShareCommon_objectFactory___closed__4_value;
static const lean_closure_object l_Lean_ShareCommon_objectFactory___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_objectFactory___elam__5, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_objectFactory___closed__5 = (const lean_object*)&l_Lean_ShareCommon_objectFactory___closed__5_value;
static const lean_ctor_object l_Lean_ShareCommon_objectFactory___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ShareCommon_objectFactory___closed__0_value),((lean_object*)&l_Lean_ShareCommon_objectFactory___closed__1_value),((lean_object*)&l_Lean_ShareCommon_objectFactory___closed__2_value),((lean_object*)&l_Lean_ShareCommon_objectFactory___closed__3_value),((lean_object*)&l_Lean_ShareCommon_objectFactory___closed__4_value),((lean_object*)&l_Lean_ShareCommon_objectFactory___closed__5_value)}};
static const lean_object* l_Lean_ShareCommon_objectFactory___closed__6 = (const lean_object*)&l_Lean_ShareCommon_objectFactory___closed__6_value;
static lean_once_cell_t l_Lean_ShareCommon_objectFactory___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ShareCommon_objectFactory___closed__7;
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory;
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ShareCommon_objectFactory___elam__5_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getKey_x3f___at___00Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__0 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__0_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__1 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__1_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__2, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__2 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__2_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__3___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__3 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__3_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__4___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__4 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__4_value;
static const lean_closure_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__5, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__5 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__5_value;
static const lean_ctor_object l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__0_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__1_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__2_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__3_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__4_value),((lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__5_value)}};
static const lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__6 = (const lean_object*)&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__6_value;
static lean_once_cell_t l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3___redArg(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10___redArg(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ShareCommon_persistentObjectFactory___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_persistentObjectFactory___elam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_persistentObjectFactory___closed__0 = (const lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__0_value;
static const lean_closure_object l_Lean_ShareCommon_persistentObjectFactory___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_persistentObjectFactory___elam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_persistentObjectFactory___closed__1 = (const lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__1_value;
static const lean_closure_object l_Lean_ShareCommon_persistentObjectFactory___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_persistentObjectFactory___elam__2, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_persistentObjectFactory___closed__2 = (const lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__2_value;
static const lean_closure_object l_Lean_ShareCommon_persistentObjectFactory___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_persistentObjectFactory___elam__3___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_persistentObjectFactory___closed__3 = (const lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__3_value;
static const lean_closure_object l_Lean_ShareCommon_persistentObjectFactory___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_persistentObjectFactory___elam__4___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_persistentObjectFactory___closed__4 = (const lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__4_value;
static const lean_closure_object l_Lean_ShareCommon_persistentObjectFactory___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_persistentObjectFactory___elam__5, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_persistentObjectFactory___closed__5 = (const lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__5_value;
static const lean_ctor_object l_Lean_ShareCommon_persistentObjectFactory___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__0_value),((lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__1_value),((lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__2_value),((lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__3_value),((lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__4_value),((lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__5_value)}};
static const lean_object* l_Lean_ShareCommon_persistentObjectFactory___closed__6 = (const lean_object*)&l_Lean_ShareCommon_persistentObjectFactory___closed__6_value;
static lean_once_cell_t l_Lean_ShareCommon_persistentObjectFactory___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ShareCommon_persistentObjectFactory___closed__7;
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_withShareCommon___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_withShareCommon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_withShareCommon___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_withShareCommon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_monadShareCommon___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_monadShareCommon___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_monadShareCommon(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_monadShareCommon___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_monadShareCommon___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_monadShareCommon(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_run___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_run___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ShareCommon_ShareCommonT_run___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__0 = (const lean_object*)&l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__0_value;
static lean_once_cell_t l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_run(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonM_run___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonM_run(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonM_run___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonM_run(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__0(lean_object* v_00_u03b1_1_, lean_object* v_00_u03b2_2_, lean_object* v_inst_3_, lean_object* v_inst_4_, lean_object* v_x_5_){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_6_ = lean_unsigned_to_nat(0u);
v___x_7_ = lean_unsigned_to_nat(4u);
v___x_8_ = lean_nat_mul(v_x_5_, v___x_7_);
v___x_9_ = lean_unsigned_to_nat(3u);
v___x_10_ = lean_nat_div(v___x_8_, v___x_9_);
lean_dec(v___x_8_);
v___x_11_ = l_Nat_nextPowerOfTwo(v___x_10_);
lean_dec(v___x_10_);
v___x_12_ = lean_box(0);
v___x_13_ = lean_mk_array(v___x_11_, v___x_12_);
v___x_14_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_14_, 0, v___x_6_);
lean_ctor_set(v___x_14_, 1, v___x_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__0___boxed(lean_object* v_00_u03b1_15_, lean_object* v_00_u03b2_16_, lean_object* v_inst_17_, lean_object* v_inst_18_, lean_object* v_x_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__0(v_00_u03b1_15_, v_00_u03b2_16_, v_inst_17_, v_inst_18_, v_x_19_);
lean_dec(v_x_19_);
lean_dec_ref(v_inst_18_);
lean_dec_ref(v_inst_17_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__1(lean_object* v_00_u03b1_21_, lean_object* v_00_u03b2_22_, lean_object* v_inst_23_, lean_object* v_inst_24_, lean_object* v_x_25_, lean_object* v___y_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_23_, v_inst_24_, v_x_25_, v___y_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__1___boxed(lean_object* v_00_u03b1_28_, lean_object* v_00_u03b2_29_, lean_object* v_inst_30_, lean_object* v_inst_31_, lean_object* v_x_32_, lean_object* v___y_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__1(v_00_u03b1_28_, v_00_u03b2_29_, v_inst_30_, v_inst_31_, v_x_32_, v___y_33_);
lean_dec_ref(v_x_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__2(lean_object* v_00_u03b1_35_, lean_object* v_00_u03b2_36_, lean_object* v_inst_37_, lean_object* v_inst_38_, lean_object* v_x_39_, lean_object* v___y_40_, lean_object* v___y_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_37_, v_inst_38_, v_x_39_, v___y_40_, v___y_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__3(lean_object* v_00_u03b1_43_, lean_object* v_inst_44_, lean_object* v_inst_45_, lean_object* v_x_46_){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_47_ = lean_unsigned_to_nat(0u);
v___x_48_ = lean_unsigned_to_nat(4u);
v___x_49_ = lean_nat_mul(v_x_46_, v___x_48_);
v___x_50_ = lean_unsigned_to_nat(3u);
v___x_51_ = lean_nat_div(v___x_49_, v___x_50_);
lean_dec(v___x_49_);
v___x_52_ = l_Nat_nextPowerOfTwo(v___x_51_);
lean_dec(v___x_51_);
v___x_53_ = lean_box(0);
v___x_54_ = lean_mk_array(v___x_52_, v___x_53_);
v___x_55_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_55_, 0, v___x_47_);
lean_ctor_set(v___x_55_, 1, v___x_54_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__3___boxed(lean_object* v_00_u03b1_56_, lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_x_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__3(v_00_u03b1_56_, v_inst_57_, v_inst_58_, v_x_59_);
lean_dec(v_x_59_);
lean_dec_ref(v_inst_58_);
lean_dec_ref(v_inst_57_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__4(lean_object* v_00_u03b1_61_, lean_object* v_inst_62_, lean_object* v_inst_63_, lean_object* v_x_64_, lean_object* v___y_65_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_inst_62_, v_inst_63_, v_x_64_, v___y_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__4___boxed(lean_object* v_00_u03b1_67_, lean_object* v_inst_68_, lean_object* v_inst_69_, lean_object* v_x_70_, lean_object* v___y_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__4(v_00_u03b1_67_, v_inst_68_, v_inst_69_, v_x_70_, v___y_71_);
lean_dec_ref(v_x_70_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___lam__5(lean_object* v_00_u03b1_73_, lean_object* v_inst_74_, lean_object* v_inst_75_, lean_object* v_x_76_, lean_object* v___y_77_){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = lean_box(0);
v___x_79_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_74_, v_inst_75_, v_x_76_, v___y_77_, v___x_78_);
return v___x_79_;
}
}
static lean_object* _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__7(void){
_start:
{
lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_93_ = ((lean_object*)(l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__6));
v___x_94_ = l_ShareCommon_StateFactory_mk(v___x_93_);
return v___x_94_;
}
}
static lean_object* _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1(void){
_start:
{
lean_object* v___x_95_; 
v___x_95_ = lean_obj_once(&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__7, &l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__7_once, _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1___closed__7);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__0___redArg(lean_object* v_x_96_){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_97_ = lean_unsigned_to_nat(0u);
v___x_98_ = lean_unsigned_to_nat(4u);
v___x_99_ = lean_nat_mul(v_x_96_, v___x_98_);
v___x_100_ = lean_unsigned_to_nat(3u);
v___x_101_ = lean_nat_div(v___x_99_, v___x_100_);
lean_dec(v___x_99_);
v___x_102_ = l_Nat_nextPowerOfTwo(v___x_101_);
lean_dec(v___x_101_);
v___x_103_ = lean_box(0);
v___x_104_ = lean_mk_array(v___x_102_, v___x_103_);
v___x_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_97_);
lean_ctor_set(v___x_105_, 1, v___x_104_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__0___redArg___boxed(lean_object* v_x_106_){
_start:
{
lean_object* v_res_107_; 
v_res_107_ = l_Lean_ShareCommon_objectFactory___elam__0___redArg(v_x_106_);
lean_dec(v_x_106_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__0(lean_object* v_00_u03b1_108_, lean_object* v_00_u03b2_109_, lean_object* v_inst_110_, lean_object* v_inst_111_, lean_object* v_x_112_){
_start:
{
lean_object* v___x_113_; 
v___x_113_ = l_Lean_ShareCommon_objectFactory___elam__0___redArg(v_x_112_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__0___boxed(lean_object* v_00_u03b1_114_, lean_object* v_00_u03b2_115_, lean_object* v_inst_116_, lean_object* v_inst_117_, lean_object* v_x_118_){
_start:
{
lean_object* v_res_119_; 
v_res_119_ = l_Lean_ShareCommon_objectFactory___elam__0(v_00_u03b1_114_, v_00_u03b2_115_, v_inst_116_, v_inst_117_, v_x_118_);
lean_dec(v_x_118_);
lean_dec_ref(v_inst_117_);
lean_dec_ref(v_inst_116_);
return v_res_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__3___redArg(lean_object* v_x_120_){
_start:
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v___x_121_ = lean_unsigned_to_nat(0u);
v___x_122_ = lean_unsigned_to_nat(4u);
v___x_123_ = lean_nat_mul(v_x_120_, v___x_122_);
v___x_124_ = lean_unsigned_to_nat(3u);
v___x_125_ = lean_nat_div(v___x_123_, v___x_124_);
lean_dec(v___x_123_);
v___x_126_ = l_Nat_nextPowerOfTwo(v___x_125_);
lean_dec(v___x_125_);
v___x_127_ = lean_box(0);
v___x_128_ = lean_mk_array(v___x_126_, v___x_127_);
v___x_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_129_, 0, v___x_121_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__3___redArg___boxed(lean_object* v_x_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l_Lean_ShareCommon_objectFactory___elam__3___redArg(v_x_130_);
lean_dec(v_x_130_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__3(lean_object* v_00_u03b1_132_, lean_object* v_inst_133_, lean_object* v_inst_134_, lean_object* v_x_135_){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = l_Lean_ShareCommon_objectFactory___elam__3___redArg(v_x_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__3___boxed(lean_object* v_00_u03b1_137_, lean_object* v_inst_138_, lean_object* v_inst_139_, lean_object* v_x_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l_Lean_ShareCommon_objectFactory___elam__3(v_00_u03b1_137_, v_inst_138_, v_inst_139_, v_x_140_);
lean_dec(v_x_140_);
lean_dec_ref(v_inst_139_);
lean_dec_ref(v_inst_138_);
return v_res_141_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___redArg(lean_object* v_inst_142_, lean_object* v_a_143_, lean_object* v_x_144_){
_start:
{
if (lean_obj_tag(v_x_144_) == 0)
{
uint8_t v___x_145_; 
lean_dec(v_a_143_);
lean_dec_ref(v_inst_142_);
v___x_145_ = 0;
return v___x_145_;
}
else
{
lean_object* v_key_146_; lean_object* v_tail_147_; lean_object* v___x_148_; uint8_t v___x_149_; 
v_key_146_ = lean_ctor_get(v_x_144_, 0);
lean_inc(v_key_146_);
v_tail_147_ = lean_ctor_get(v_x_144_, 2);
lean_inc(v_tail_147_);
lean_dec_ref_known(v_x_144_, 3);
lean_inc_ref(v_inst_142_);
lean_inc(v_a_143_);
v___x_148_ = lean_apply_2(v_inst_142_, v_key_146_, v_a_143_);
v___x_149_ = lean_unbox(v___x_148_);
if (v___x_149_ == 0)
{
v_x_144_ = v_tail_147_;
goto _start;
}
else
{
uint8_t v___x_151_; 
lean_dec(v_tail_147_);
lean_dec(v_a_143_);
lean_dec_ref(v_inst_142_);
v___x_151_ = lean_unbox(v___x_148_);
return v___x_151_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___redArg___boxed(lean_object* v_inst_152_, lean_object* v_a_153_, lean_object* v_x_154_){
_start:
{
uint8_t v_res_155_; lean_object* v_r_156_; 
v_res_155_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___redArg(v_inst_152_, v_a_153_, v_x_154_);
v_r_156_ = lean_box(v_res_155_);
return v_r_156_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10_spec__13___redArg(lean_object* v_inst_157_, lean_object* v_x_158_, lean_object* v_x_159_){
_start:
{
if (lean_obj_tag(v_x_159_) == 0)
{
lean_dec_ref(v_inst_157_);
return v_x_158_;
}
else
{
lean_object* v_key_160_; lean_object* v_value_161_; lean_object* v_tail_162_; lean_object* v___x_164_; uint8_t v_isShared_165_; uint8_t v_isSharedCheck_187_; 
v_key_160_ = lean_ctor_get(v_x_159_, 0);
v_value_161_ = lean_ctor_get(v_x_159_, 1);
v_tail_162_ = lean_ctor_get(v_x_159_, 2);
v_isSharedCheck_187_ = !lean_is_exclusive(v_x_159_);
if (v_isSharedCheck_187_ == 0)
{
v___x_164_ = v_x_159_;
v_isShared_165_ = v_isSharedCheck_187_;
goto v_resetjp_163_;
}
else
{
lean_inc(v_tail_162_);
lean_inc(v_value_161_);
lean_inc(v_key_160_);
lean_dec(v_x_159_);
v___x_164_ = lean_box(0);
v_isShared_165_ = v_isSharedCheck_187_;
goto v_resetjp_163_;
}
v_resetjp_163_:
{
lean_object* v___x_166_; lean_object* v___x_167_; uint64_t v___x_168_; uint64_t v___x_169_; uint64_t v___x_170_; uint64_t v___x_171_; uint64_t v_fold_172_; uint64_t v___x_173_; uint64_t v___x_174_; uint64_t v___x_175_; size_t v___x_176_; size_t v___x_177_; size_t v___x_178_; size_t v___x_179_; size_t v___x_180_; lean_object* v___x_181_; lean_object* v___x_183_; 
v___x_166_ = lean_array_get_size(v_x_158_);
lean_inc_ref(v_inst_157_);
lean_inc(v_key_160_);
v___x_167_ = lean_apply_1(v_inst_157_, v_key_160_);
v___x_168_ = 32ULL;
v___x_169_ = lean_unbox_uint64(v___x_167_);
v___x_170_ = lean_uint64_shift_right(v___x_169_, v___x_168_);
v___x_171_ = lean_unbox_uint64(v___x_167_);
lean_dec_ref(v___x_167_);
v_fold_172_ = lean_uint64_xor(v___x_171_, v___x_170_);
v___x_173_ = 16ULL;
v___x_174_ = lean_uint64_shift_right(v_fold_172_, v___x_173_);
v___x_175_ = lean_uint64_xor(v_fold_172_, v___x_174_);
v___x_176_ = lean_uint64_to_usize(v___x_175_);
v___x_177_ = lean_usize_of_nat(v___x_166_);
v___x_178_ = ((size_t)1ULL);
v___x_179_ = lean_usize_sub(v___x_177_, v___x_178_);
v___x_180_ = lean_usize_land(v___x_176_, v___x_179_);
v___x_181_ = lean_array_uget_borrowed(v_x_158_, v___x_180_);
lean_inc(v___x_181_);
if (v_isShared_165_ == 0)
{
lean_ctor_set(v___x_164_, 2, v___x_181_);
v___x_183_ = v___x_164_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v_key_160_);
lean_ctor_set(v_reuseFailAlloc_186_, 1, v_value_161_);
lean_ctor_set(v_reuseFailAlloc_186_, 2, v___x_181_);
v___x_183_ = v_reuseFailAlloc_186_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
lean_object* v___x_184_; 
v___x_184_ = lean_array_uset(v_x_158_, v___x_180_, v___x_183_);
v_x_158_ = v___x_184_;
v_x_159_ = v_tail_162_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg___usize(lean_object* v_inst_188_, size_t v_i_189_, lean_object* v_source_190_, lean_object* v_target_191_){
_start:
{
size_t v___x_192_; uint8_t v___x_193_; 
v___x_192_ = lean_array_size(v_source_190_);
v___x_193_ = lean_usize_dec_lt(v_i_189_, v___x_192_);
if (v___x_193_ == 0)
{
lean_dec_ref(v_source_190_);
lean_dec_ref(v_inst_188_);
return v_target_191_;
}
else
{
lean_object* v_es_194_; lean_object* v___x_195_; lean_object* v_source_196_; lean_object* v_target_197_; size_t v___x_198_; size_t v___x_199_; 
v_es_194_ = lean_array_uget(v_source_190_, v_i_189_);
v___x_195_ = lean_box(0);
v_source_196_ = lean_array_uset(v_source_190_, v_i_189_, v___x_195_);
lean_inc_ref(v_inst_188_);
v_target_197_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10_spec__13___redArg(v_inst_188_, v_target_191_, v_es_194_);
v___x_198_ = ((size_t)1ULL);
v___x_199_ = lean_usize_add(v_i_189_, v___x_198_);
v_i_189_ = v___x_199_;
v_source_190_ = v_source_196_;
v_target_191_ = v_target_197_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg(lean_object* v_inst_201_, lean_object* v_i_202_, lean_object* v_source_203_, lean_object* v_target_204_){
_start:
{
uint8_t v___x_205_; 
v___x_205_ = lean_is_scalar(v_i_202_);
if (v___x_205_ == 0)
{
lean_object* v___x_206_; uint8_t v___x_207_; 
v___x_206_ = lean_array_get_size(v_source_203_);
v___x_207_ = lean_nat_dec_lt(v_i_202_, v___x_206_);
if (v___x_207_ == 0)
{
lean_dec_ref(v_source_203_);
lean_dec(v_i_202_);
lean_dec_ref(v_inst_201_);
return v_target_204_;
}
else
{
lean_object* v_es_208_; lean_object* v___x_209_; lean_object* v_source_210_; lean_object* v_target_211_; lean_object* v___x_212_; lean_object* v___x_213_; 
v_es_208_ = lean_array_fget(v_source_203_, v_i_202_);
v___x_209_ = lean_box(0);
v_source_210_ = lean_array_fset(v_source_203_, v_i_202_, v___x_209_);
lean_inc_ref(v_inst_201_);
v_target_211_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10_spec__13___redArg(v_inst_201_, v_target_204_, v_es_208_);
v___x_212_ = lean_unsigned_to_nat(1u);
v___x_213_ = lean_nat_add(v_i_202_, v___x_212_);
lean_dec(v_i_202_);
v_i_202_ = v___x_213_;
v_source_203_ = v_source_210_;
v_target_204_ = v_target_211_;
goto _start;
}
}
else
{
size_t v___x_215_; lean_object* v___x_216_; 
v___x_215_ = lean_usize_of_nat(v_i_202_);
lean_dec(v_i_202_);
v___x_216_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg___usize(v_inst_201_, v___x_215_, v_source_203_, v_target_204_);
return v___x_216_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg___usize___boxed(lean_object* v_inst_217_, lean_object* v_i_218_, lean_object* v_source_219_, lean_object* v_target_220_){
_start:
{
size_t v_i_boxed_221_; lean_object* v_res_222_; 
v_i_boxed_221_ = lean_unbox_usize(v_i_218_);
lean_dec(v_i_218_);
v_res_222_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg___usize(v_inst_217_, v_i_boxed_221_, v_source_219_, v_target_220_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7___redArg(lean_object* v_inst_223_, lean_object* v_data_224_){
_start:
{
lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v_nbuckets_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_225_ = lean_array_get_size(v_data_224_);
v___x_226_ = lean_unsigned_to_nat(2u);
v_nbuckets_227_ = lean_nat_mul(v___x_225_, v___x_226_);
v___x_228_ = lean_unsigned_to_nat(0u);
v___x_229_ = lean_box(0);
v___x_230_ = lean_mk_array(v_nbuckets_227_, v___x_229_);
v___x_231_ = lean_array_propagate_mark(v_data_224_, v___x_230_);
v___x_232_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg(v_inst_223_, v___x_228_, v_data_224_, v___x_231_);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ShareCommon_objectFactory___elam__5_spec__8___redArg(lean_object* v_inst_233_, lean_object* v_inst_234_, lean_object* v_m_235_, lean_object* v_a_236_, lean_object* v_b_237_){
_start:
{
lean_object* v_size_238_; lean_object* v_buckets_239_; lean_object* v___x_240_; lean_object* v___x_241_; uint64_t v___x_242_; uint64_t v___x_243_; uint64_t v___x_244_; uint64_t v___x_245_; uint64_t v_fold_246_; uint64_t v___x_247_; uint64_t v___x_248_; uint64_t v___x_249_; size_t v___x_250_; size_t v___x_251_; size_t v___x_252_; size_t v___x_253_; size_t v___x_254_; lean_object* v_bkt_255_; uint8_t v___x_256_; 
v_size_238_ = lean_ctor_get(v_m_235_, 0);
v_buckets_239_ = lean_ctor_get(v_m_235_, 1);
v___x_240_ = lean_array_get_size(v_buckets_239_);
lean_inc_ref(v_inst_234_);
lean_inc_n(v_a_236_, 2);
v___x_241_ = lean_apply_1(v_inst_234_, v_a_236_);
v___x_242_ = 32ULL;
v___x_243_ = lean_unbox_uint64(v___x_241_);
v___x_244_ = lean_uint64_shift_right(v___x_243_, v___x_242_);
v___x_245_ = lean_unbox_uint64(v___x_241_);
lean_dec_ref(v___x_241_);
v_fold_246_ = lean_uint64_xor(v___x_245_, v___x_244_);
v___x_247_ = 16ULL;
v___x_248_ = lean_uint64_shift_right(v_fold_246_, v___x_247_);
v___x_249_ = lean_uint64_xor(v_fold_246_, v___x_248_);
v___x_250_ = lean_uint64_to_usize(v___x_249_);
v___x_251_ = lean_usize_of_nat(v___x_240_);
v___x_252_ = ((size_t)1ULL);
v___x_253_ = lean_usize_sub(v___x_251_, v___x_252_);
v___x_254_ = lean_usize_land(v___x_250_, v___x_253_);
v_bkt_255_ = lean_array_uget_borrowed(v_buckets_239_, v___x_254_);
lean_inc(v_bkt_255_);
v___x_256_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___redArg(v_inst_233_, v_a_236_, v_bkt_255_);
if (v___x_256_ == 0)
{
lean_object* v___x_258_; uint8_t v_isShared_259_; uint8_t v_isSharedCheck_277_; 
lean_inc_ref(v_buckets_239_);
lean_inc(v_size_238_);
v_isSharedCheck_277_ = !lean_is_exclusive(v_m_235_);
if (v_isSharedCheck_277_ == 0)
{
lean_object* v_unused_278_; lean_object* v_unused_279_; 
v_unused_278_ = lean_ctor_get(v_m_235_, 1);
lean_dec(v_unused_278_);
v_unused_279_ = lean_ctor_get(v_m_235_, 0);
lean_dec(v_unused_279_);
v___x_258_ = v_m_235_;
v_isShared_259_ = v_isSharedCheck_277_;
goto v_resetjp_257_;
}
else
{
lean_dec(v_m_235_);
v___x_258_ = lean_box(0);
v_isShared_259_ = v_isSharedCheck_277_;
goto v_resetjp_257_;
}
v_resetjp_257_:
{
lean_object* v___x_260_; lean_object* v_size_x27_261_; lean_object* v___x_262_; lean_object* v_buckets_x27_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; uint8_t v___x_269_; 
v___x_260_ = lean_unsigned_to_nat(1u);
v_size_x27_261_ = lean_nat_add(v_size_238_, v___x_260_);
lean_dec(v_size_238_);
lean_inc(v_bkt_255_);
v___x_262_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_262_, 0, v_a_236_);
lean_ctor_set(v___x_262_, 1, v_b_237_);
lean_ctor_set(v___x_262_, 2, v_bkt_255_);
v_buckets_x27_263_ = lean_array_uset(v_buckets_239_, v___x_254_, v___x_262_);
v___x_264_ = lean_unsigned_to_nat(4u);
v___x_265_ = lean_nat_mul(v_size_x27_261_, v___x_264_);
v___x_266_ = lean_unsigned_to_nat(3u);
v___x_267_ = lean_nat_div(v___x_265_, v___x_266_);
lean_dec(v___x_265_);
v___x_268_ = lean_array_get_size(v_buckets_x27_263_);
v___x_269_ = lean_nat_dec_le(v___x_267_, v___x_268_);
lean_dec(v___x_267_);
if (v___x_269_ == 0)
{
lean_object* v_val_270_; lean_object* v___x_272_; 
v_val_270_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7___redArg(v_inst_234_, v_buckets_x27_263_);
if (v_isShared_259_ == 0)
{
lean_ctor_set(v___x_258_, 1, v_val_270_);
lean_ctor_set(v___x_258_, 0, v_size_x27_261_);
v___x_272_ = v___x_258_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_273_; 
v_reuseFailAlloc_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_273_, 0, v_size_x27_261_);
lean_ctor_set(v_reuseFailAlloc_273_, 1, v_val_270_);
v___x_272_ = v_reuseFailAlloc_273_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
return v___x_272_;
}
}
else
{
lean_object* v___x_275_; 
lean_dec_ref(v_inst_234_);
if (v_isShared_259_ == 0)
{
lean_ctor_set(v___x_258_, 1, v_buckets_x27_263_);
lean_ctor_set(v___x_258_, 0, v_size_x27_261_);
v___x_275_ = v___x_258_;
goto v_reusejp_274_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v_size_x27_261_);
lean_ctor_set(v_reuseFailAlloc_276_, 1, v_buckets_x27_263_);
v___x_275_ = v_reuseFailAlloc_276_;
goto v_reusejp_274_;
}
v_reusejp_274_:
{
return v___x_275_;
}
}
}
}
else
{
lean_dec(v_b_237_);
lean_dec(v_a_236_);
lean_dec_ref(v_inst_234_);
return v_m_235_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__5___redArg(lean_object* v_inst_280_, lean_object* v_inst_281_, lean_object* v_x_282_, lean_object* v___y_283_){
_start:
{
lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_284_ = lean_box(0);
v___x_285_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ShareCommon_objectFactory___elam__5_spec__8___redArg(v_inst_280_, v_inst_281_, v_x_282_, v___y_283_, v___x_284_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__5(lean_object* v_00_u03b1_286_, lean_object* v_inst_287_, lean_object* v_inst_288_, lean_object* v_x_289_, lean_object* v___y_290_){
_start:
{
lean_object* v___x_291_; 
v___x_291_ = l_Lean_ShareCommon_objectFactory___elam__5___redArg(v_inst_287_, v_inst_288_, v_x_289_, v___y_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__8___redArg(lean_object* v_inst_292_, lean_object* v_a_293_, lean_object* v_b_294_, lean_object* v_x_295_){
_start:
{
if (lean_obj_tag(v_x_295_) == 0)
{
lean_dec(v_b_294_);
lean_dec(v_a_293_);
lean_dec_ref(v_inst_292_);
return v_x_295_;
}
else
{
lean_object* v_key_296_; lean_object* v_value_297_; lean_object* v_tail_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_311_; 
v_key_296_ = lean_ctor_get(v_x_295_, 0);
v_value_297_ = lean_ctor_get(v_x_295_, 1);
v_tail_298_ = lean_ctor_get(v_x_295_, 2);
v_isSharedCheck_311_ = !lean_is_exclusive(v_x_295_);
if (v_isSharedCheck_311_ == 0)
{
v___x_300_ = v_x_295_;
v_isShared_301_ = v_isSharedCheck_311_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_tail_298_);
lean_inc(v_value_297_);
lean_inc(v_key_296_);
lean_dec(v_x_295_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_311_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___x_302_; uint8_t v___x_303_; 
lean_inc_ref(v_inst_292_);
lean_inc(v_a_293_);
lean_inc(v_key_296_);
v___x_302_ = lean_apply_2(v_inst_292_, v_key_296_, v_a_293_);
v___x_303_ = lean_unbox(v___x_302_);
if (v___x_303_ == 0)
{
lean_object* v___x_304_; lean_object* v___x_306_; 
v___x_304_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__8___redArg(v_inst_292_, v_a_293_, v_b_294_, v_tail_298_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 2, v___x_304_);
v___x_306_ = v___x_300_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_key_296_);
lean_ctor_set(v_reuseFailAlloc_307_, 1, v_value_297_);
lean_ctor_set(v_reuseFailAlloc_307_, 2, v___x_304_);
v___x_306_ = v_reuseFailAlloc_307_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
return v___x_306_;
}
}
else
{
lean_object* v___x_309_; 
lean_dec(v_value_297_);
lean_dec(v_key_296_);
lean_dec_ref(v_inst_292_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 1, v_b_294_);
lean_ctor_set(v___x_300_, 0, v_a_293_);
v___x_309_ = v___x_300_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v_a_293_);
lean_ctor_set(v_reuseFailAlloc_310_, 1, v_b_294_);
lean_ctor_set(v_reuseFailAlloc_310_, 2, v_tail_298_);
v___x_309_ = v_reuseFailAlloc_310_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
return v___x_309_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3___redArg(lean_object* v_inst_312_, lean_object* v_inst_313_, lean_object* v_m_314_, lean_object* v_a_315_, lean_object* v_b_316_){
_start:
{
lean_object* v_size_317_; lean_object* v_buckets_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_363_; 
v_size_317_ = lean_ctor_get(v_m_314_, 0);
v_buckets_318_ = lean_ctor_get(v_m_314_, 1);
v_isSharedCheck_363_ = !lean_is_exclusive(v_m_314_);
if (v_isSharedCheck_363_ == 0)
{
v___x_320_ = v_m_314_;
v_isShared_321_ = v_isSharedCheck_363_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_buckets_318_);
lean_inc(v_size_317_);
lean_dec(v_m_314_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_363_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v___x_322_; lean_object* v___x_323_; uint64_t v___x_324_; uint64_t v___x_325_; uint64_t v___x_326_; uint64_t v___x_327_; uint64_t v_fold_328_; uint64_t v___x_329_; uint64_t v___x_330_; uint64_t v___x_331_; size_t v___x_332_; size_t v___x_333_; size_t v___x_334_; size_t v___x_335_; size_t v___x_336_; lean_object* v_bkt_337_; uint8_t v___x_338_; 
v___x_322_ = lean_array_get_size(v_buckets_318_);
lean_inc_ref(v_inst_313_);
lean_inc_n(v_a_315_, 2);
v___x_323_ = lean_apply_1(v_inst_313_, v_a_315_);
v___x_324_ = 32ULL;
v___x_325_ = lean_unbox_uint64(v___x_323_);
v___x_326_ = lean_uint64_shift_right(v___x_325_, v___x_324_);
v___x_327_ = lean_unbox_uint64(v___x_323_);
lean_dec_ref(v___x_323_);
v_fold_328_ = lean_uint64_xor(v___x_327_, v___x_326_);
v___x_329_ = 16ULL;
v___x_330_ = lean_uint64_shift_right(v_fold_328_, v___x_329_);
v___x_331_ = lean_uint64_xor(v_fold_328_, v___x_330_);
v___x_332_ = lean_uint64_to_usize(v___x_331_);
v___x_333_ = lean_usize_of_nat(v___x_322_);
v___x_334_ = ((size_t)1ULL);
v___x_335_ = lean_usize_sub(v___x_333_, v___x_334_);
v___x_336_ = lean_usize_land(v___x_332_, v___x_335_);
v_bkt_337_ = lean_array_uget_borrowed(v_buckets_318_, v___x_336_);
lean_inc(v_bkt_337_);
lean_inc_ref(v_inst_312_);
v___x_338_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___redArg(v_inst_312_, v_a_315_, v_bkt_337_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; lean_object* v_size_x27_340_; lean_object* v___x_341_; lean_object* v_buckets_x27_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; uint8_t v___x_348_; 
lean_dec_ref(v_inst_312_);
v___x_339_ = lean_unsigned_to_nat(1u);
v_size_x27_340_ = lean_nat_add(v_size_317_, v___x_339_);
lean_dec(v_size_317_);
lean_inc(v_bkt_337_);
v___x_341_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_341_, 0, v_a_315_);
lean_ctor_set(v___x_341_, 1, v_b_316_);
lean_ctor_set(v___x_341_, 2, v_bkt_337_);
v_buckets_x27_342_ = lean_array_uset(v_buckets_318_, v___x_336_, v___x_341_);
v___x_343_ = lean_unsigned_to_nat(4u);
v___x_344_ = lean_nat_mul(v_size_x27_340_, v___x_343_);
v___x_345_ = lean_unsigned_to_nat(3u);
v___x_346_ = lean_nat_div(v___x_344_, v___x_345_);
lean_dec(v___x_344_);
v___x_347_ = lean_array_get_size(v_buckets_x27_342_);
v___x_348_ = lean_nat_dec_le(v___x_346_, v___x_347_);
lean_dec(v___x_346_);
if (v___x_348_ == 0)
{
lean_object* v_val_349_; lean_object* v___x_351_; 
v_val_349_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7___redArg(v_inst_313_, v_buckets_x27_342_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 1, v_val_349_);
lean_ctor_set(v___x_320_, 0, v_size_x27_340_);
v___x_351_ = v___x_320_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_352_; 
v_reuseFailAlloc_352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_352_, 0, v_size_x27_340_);
lean_ctor_set(v_reuseFailAlloc_352_, 1, v_val_349_);
v___x_351_ = v_reuseFailAlloc_352_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
return v___x_351_;
}
}
else
{
lean_object* v___x_354_; 
lean_dec_ref(v_inst_313_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 1, v_buckets_x27_342_);
lean_ctor_set(v___x_320_, 0, v_size_x27_340_);
v___x_354_ = v___x_320_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v_size_x27_340_);
lean_ctor_set(v_reuseFailAlloc_355_, 1, v_buckets_x27_342_);
v___x_354_ = v_reuseFailAlloc_355_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
return v___x_354_;
}
}
}
else
{
lean_object* v___x_356_; lean_object* v_buckets_x27_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_361_; 
lean_inc(v_bkt_337_);
lean_dec_ref(v_inst_313_);
v___x_356_ = lean_box(0);
v_buckets_x27_357_ = lean_array_uset(v_buckets_318_, v___x_336_, v___x_356_);
v___x_358_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__8___redArg(v_inst_312_, v_a_315_, v_b_316_, v_bkt_337_);
v___x_359_ = lean_array_uset(v_buckets_x27_357_, v___x_336_, v___x_358_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 1, v___x_359_);
v___x_361_ = v___x_320_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_size_317_);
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
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__2(lean_object* v_00_u03b1_364_, lean_object* v_00_u03b2_365_, lean_object* v_inst_366_, lean_object* v_inst_367_, lean_object* v_x_368_, lean_object* v___y_369_, lean_object* v___y_370_){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3___redArg(v_inst_366_, v_inst_367_, v_x_368_, v___y_369_, v___y_370_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getKey_x3f___at___00Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6_spec__11___redArg(lean_object* v_inst_372_, lean_object* v_a_373_, lean_object* v_x_374_){
_start:
{
if (lean_obj_tag(v_x_374_) == 0)
{
lean_object* v___x_375_; 
lean_dec(v_a_373_);
lean_dec_ref(v_inst_372_);
v___x_375_ = lean_box(0);
return v___x_375_;
}
else
{
lean_object* v_key_376_; lean_object* v_tail_377_; lean_object* v___x_378_; uint8_t v___x_379_; 
v_key_376_ = lean_ctor_get(v_x_374_, 0);
lean_inc_n(v_key_376_, 2);
v_tail_377_ = lean_ctor_get(v_x_374_, 2);
lean_inc(v_tail_377_);
lean_dec_ref_known(v_x_374_, 3);
lean_inc_ref(v_inst_372_);
lean_inc(v_a_373_);
v___x_378_ = lean_apply_2(v_inst_372_, v_key_376_, v_a_373_);
v___x_379_ = lean_unbox(v___x_378_);
if (v___x_379_ == 0)
{
lean_dec(v_key_376_);
v_x_374_ = v_tail_377_;
goto _start;
}
else
{
lean_object* v___x_381_; 
lean_dec(v_tail_377_);
lean_dec(v_a_373_);
lean_dec_ref(v_inst_372_);
v___x_381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_381_, 0, v_key_376_);
return v___x_381_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___redArg(lean_object* v_inst_382_, lean_object* v_inst_383_, lean_object* v_m_384_, lean_object* v_a_385_){
_start:
{
lean_object* v_buckets_386_; lean_object* v___x_387_; lean_object* v___x_388_; uint64_t v___x_389_; uint64_t v___x_390_; uint64_t v___x_391_; uint64_t v___x_392_; uint64_t v_fold_393_; uint64_t v___x_394_; uint64_t v___x_395_; uint64_t v___x_396_; size_t v___x_397_; size_t v___x_398_; size_t v___x_399_; size_t v___x_400_; size_t v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v_buckets_386_ = lean_ctor_get(v_m_384_, 1);
v___x_387_ = lean_array_get_size(v_buckets_386_);
lean_inc(v_a_385_);
v___x_388_ = lean_apply_1(v_inst_383_, v_a_385_);
v___x_389_ = 32ULL;
v___x_390_ = lean_unbox_uint64(v___x_388_);
v___x_391_ = lean_uint64_shift_right(v___x_390_, v___x_389_);
v___x_392_ = lean_unbox_uint64(v___x_388_);
lean_dec_ref(v___x_388_);
v_fold_393_ = lean_uint64_xor(v___x_392_, v___x_391_);
v___x_394_ = 16ULL;
v___x_395_ = lean_uint64_shift_right(v_fold_393_, v___x_394_);
v___x_396_ = lean_uint64_xor(v_fold_393_, v___x_395_);
v___x_397_ = lean_uint64_to_usize(v___x_396_);
v___x_398_ = lean_usize_of_nat(v___x_387_);
v___x_399_ = ((size_t)1ULL);
v___x_400_ = lean_usize_sub(v___x_398_, v___x_399_);
v___x_401_ = lean_usize_land(v___x_397_, v___x_400_);
v___x_402_ = lean_array_uget_borrowed(v_buckets_386_, v___x_401_);
lean_inc(v___x_402_);
v___x_403_ = l_Std_DHashMap_Internal_AssocList_getKey_x3f___at___00Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6_spec__11___redArg(v_inst_382_, v_a_385_, v___x_402_);
return v___x_403_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___redArg___boxed(lean_object* v_inst_404_, lean_object* v_inst_405_, lean_object* v_m_406_, lean_object* v_a_407_){
_start:
{
lean_object* v_res_408_; 
v_res_408_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___redArg(v_inst_404_, v_inst_405_, v_m_406_, v_a_407_);
lean_dec_ref(v_m_406_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__4(lean_object* v_00_u03b1_409_, lean_object* v_inst_410_, lean_object* v_inst_411_, lean_object* v_x_412_, lean_object* v___y_413_){
_start:
{
lean_object* v___x_414_; 
v___x_414_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___redArg(v_inst_410_, v_inst_411_, v_x_412_, v___y_413_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__4___boxed(lean_object* v_00_u03b1_415_, lean_object* v_inst_416_, lean_object* v_inst_417_, lean_object* v_x_418_, lean_object* v___y_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l_Lean_ShareCommon_objectFactory___elam__4(v_00_u03b1_415_, v_inst_416_, v_inst_417_, v_x_418_, v___y_419_);
lean_dec_ref(v_x_418_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1_spec__3___redArg(lean_object* v_inst_421_, lean_object* v_a_422_, lean_object* v_x_423_){
_start:
{
if (lean_obj_tag(v_x_423_) == 0)
{
lean_object* v___x_424_; 
lean_dec(v_a_422_);
lean_dec_ref(v_inst_421_);
v___x_424_ = lean_box(0);
return v___x_424_;
}
else
{
lean_object* v_key_425_; lean_object* v_value_426_; lean_object* v_tail_427_; lean_object* v___x_428_; uint8_t v___x_429_; 
v_key_425_ = lean_ctor_get(v_x_423_, 0);
lean_inc(v_key_425_);
v_value_426_ = lean_ctor_get(v_x_423_, 1);
lean_inc(v_value_426_);
v_tail_427_ = lean_ctor_get(v_x_423_, 2);
lean_inc(v_tail_427_);
lean_dec_ref_known(v_x_423_, 3);
lean_inc_ref(v_inst_421_);
lean_inc(v_a_422_);
v___x_428_ = lean_apply_2(v_inst_421_, v_key_425_, v_a_422_);
v___x_429_ = lean_unbox(v___x_428_);
if (v___x_429_ == 0)
{
lean_dec(v_value_426_);
v_x_423_ = v_tail_427_;
goto _start;
}
else
{
lean_object* v___x_431_; 
lean_dec(v_tail_427_);
lean_dec(v_a_422_);
lean_dec_ref(v_inst_421_);
v___x_431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_431_, 0, v_value_426_);
return v___x_431_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___redArg(lean_object* v_inst_432_, lean_object* v_inst_433_, lean_object* v_m_434_, lean_object* v_a_435_){
_start:
{
lean_object* v_buckets_436_; lean_object* v___x_437_; lean_object* v___x_438_; uint64_t v___x_439_; uint64_t v___x_440_; uint64_t v___x_441_; uint64_t v___x_442_; uint64_t v_fold_443_; uint64_t v___x_444_; uint64_t v___x_445_; uint64_t v___x_446_; size_t v___x_447_; size_t v___x_448_; size_t v___x_449_; size_t v___x_450_; size_t v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
v_buckets_436_ = lean_ctor_get(v_m_434_, 1);
v___x_437_ = lean_array_get_size(v_buckets_436_);
lean_inc(v_a_435_);
v___x_438_ = lean_apply_1(v_inst_433_, v_a_435_);
v___x_439_ = 32ULL;
v___x_440_ = lean_unbox_uint64(v___x_438_);
v___x_441_ = lean_uint64_shift_right(v___x_440_, v___x_439_);
v___x_442_ = lean_unbox_uint64(v___x_438_);
lean_dec_ref(v___x_438_);
v_fold_443_ = lean_uint64_xor(v___x_442_, v___x_441_);
v___x_444_ = 16ULL;
v___x_445_ = lean_uint64_shift_right(v_fold_443_, v___x_444_);
v___x_446_ = lean_uint64_xor(v_fold_443_, v___x_445_);
v___x_447_ = lean_uint64_to_usize(v___x_446_);
v___x_448_ = lean_usize_of_nat(v___x_437_);
v___x_449_ = ((size_t)1ULL);
v___x_450_ = lean_usize_sub(v___x_448_, v___x_449_);
v___x_451_ = lean_usize_land(v___x_447_, v___x_450_);
v___x_452_ = lean_array_uget_borrowed(v_buckets_436_, v___x_451_);
lean_inc(v___x_452_);
v___x_453_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1_spec__3___redArg(v_inst_432_, v_a_435_, v___x_452_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___redArg___boxed(lean_object* v_inst_454_, lean_object* v_inst_455_, lean_object* v_m_456_, lean_object* v_a_457_){
_start:
{
lean_object* v_res_458_; 
v_res_458_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___redArg(v_inst_454_, v_inst_455_, v_m_456_, v_a_457_);
lean_dec_ref(v_m_456_);
return v_res_458_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__1(lean_object* v_00_u03b1_459_, lean_object* v_00_u03b2_460_, lean_object* v_inst_461_, lean_object* v_inst_462_, lean_object* v_x_463_, lean_object* v___y_464_){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___redArg(v_inst_461_, v_inst_462_, v_x_463_, v___y_464_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__1___boxed(lean_object* v_00_u03b1_466_, lean_object* v_00_u03b2_467_, lean_object* v_inst_468_, lean_object* v_inst_469_, lean_object* v_x_470_, lean_object* v___y_471_){
_start:
{
lean_object* v_res_472_; 
v_res_472_ = l_Lean_ShareCommon_objectFactory___elam__1(v_00_u03b1_466_, v_00_u03b2_467_, v_inst_468_, v_inst_469_, v_x_470_, v___y_471_);
lean_dec_ref(v_x_470_);
return v_res_472_;
}
}
static lean_object* _init_l_Lean_ShareCommon_objectFactory___closed__7(void){
_start:
{
lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_486_ = ((lean_object*)(l_Lean_ShareCommon_objectFactory___closed__6));
v___x_487_ = l_ShareCommon_StateFactory_mk(v___x_486_);
return v___x_487_;
}
}
static lean_object* _init_l_Lean_ShareCommon_objectFactory(void){
_start:
{
lean_object* v___x_488_; 
v___x_488_ = lean_obj_once(&l_Lean_ShareCommon_objectFactory___closed__7, &l_Lean_ShareCommon_objectFactory___closed__7_once, _init_l_Lean_ShareCommon_objectFactory___closed__7);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__1___redArg(lean_object* v_inst_489_, lean_object* v_inst_490_, lean_object* v_x_491_, lean_object* v___y_492_){
_start:
{
lean_object* v___x_493_; 
v___x_493_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___redArg(v_inst_489_, v_inst_490_, v_x_491_, v___y_492_);
return v___x_493_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__1___redArg___boxed(lean_object* v_inst_494_, lean_object* v_inst_495_, lean_object* v_x_496_, lean_object* v___y_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_Lean_ShareCommon_objectFactory___elam__1___redArg(v_inst_494_, v_inst_495_, v_x_496_, v___y_497_);
lean_dec_ref(v_x_496_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__2___redArg(lean_object* v_inst_499_, lean_object* v_inst_500_, lean_object* v_x_501_, lean_object* v___y_502_, lean_object* v___y_503_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3___redArg(v_inst_499_, v_inst_500_, v_x_501_, v___y_502_, v___y_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__4___redArg(lean_object* v_inst_505_, lean_object* v_inst_506_, lean_object* v_x_507_, lean_object* v___y_508_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___redArg(v_inst_505_, v_inst_506_, v_x_507_, v___y_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_objectFactory___elam__4___redArg___boxed(lean_object* v_inst_510_, lean_object* v_inst_511_, lean_object* v_x_512_, lean_object* v___y_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = l_Lean_ShareCommon_objectFactory___elam__4___redArg(v_inst_510_, v_inst_511_, v_x_512_, v___y_513_);
lean_dec_ref(v_x_512_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1(lean_object* v_00_u03b1_515_, lean_object* v_inst_516_, lean_object* v_inst_517_, lean_object* v_00_u03b2_518_, lean_object* v_m_519_, lean_object* v_a_520_){
_start:
{
lean_object* v___x_521_; 
v___x_521_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___redArg(v_inst_516_, v_inst_517_, v_m_519_, v_a_520_);
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1___boxed(lean_object* v_00_u03b1_522_, lean_object* v_inst_523_, lean_object* v_inst_524_, lean_object* v_00_u03b2_525_, lean_object* v_m_526_, lean_object* v_a_527_){
_start:
{
lean_object* v_res_528_; 
v_res_528_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1(v_00_u03b1_522_, v_inst_523_, v_inst_524_, v_00_u03b2_525_, v_m_526_, v_a_527_);
lean_dec_ref(v_m_526_);
return v_res_528_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3(lean_object* v_00_u03b1_529_, lean_object* v_inst_530_, lean_object* v_inst_531_, lean_object* v_00_u03b2_532_, lean_object* v_m_533_, lean_object* v_a_534_, lean_object* v_b_535_){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3___redArg(v_inst_530_, v_inst_531_, v_m_533_, v_a_534_, v_b_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6(lean_object* v_00_u03b1_537_, lean_object* v_inst_538_, lean_object* v_inst_539_, lean_object* v_00_u03b2_540_, lean_object* v_m_541_, lean_object* v_a_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___redArg(v_inst_538_, v_inst_539_, v_m_541_, v_a_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6___boxed(lean_object* v_00_u03b1_544_, lean_object* v_inst_545_, lean_object* v_inst_546_, lean_object* v_00_u03b2_547_, lean_object* v_m_548_, lean_object* v_a_549_){
_start:
{
lean_object* v_res_550_; 
v_res_550_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6(v_00_u03b1_544_, v_inst_545_, v_inst_546_, v_00_u03b2_547_, v_m_548_, v_a_549_);
lean_dec_ref(v_m_548_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ShareCommon_objectFactory___elam__5_spec__8(lean_object* v_00_u03b1_551_, lean_object* v_inst_552_, lean_object* v_inst_553_, lean_object* v_00_u03b2_554_, lean_object* v_m_555_, lean_object* v_a_556_, lean_object* v_b_557_){
_start:
{
lean_object* v___x_558_; 
v___x_558_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_ShareCommon_objectFactory___elam__5_spec__8___redArg(v_inst_552_, v_inst_553_, v_m_555_, v_a_556_, v_b_557_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1_spec__3(lean_object* v_00_u03b1_559_, lean_object* v_inst_560_, lean_object* v_00_u03b2_561_, lean_object* v_a_562_, lean_object* v_x_563_){
_start:
{
lean_object* v___x_564_; 
v___x_564_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ShareCommon_objectFactory___elam__1_spec__1_spec__3___redArg(v_inst_560_, v_a_562_, v_x_563_);
return v___x_564_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6(lean_object* v_00_u03b1_565_, lean_object* v_inst_566_, lean_object* v_00_u03b2_567_, lean_object* v_a_568_, lean_object* v_x_569_){
_start:
{
uint8_t v___x_570_; 
v___x_570_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___redArg(v_inst_566_, v_a_568_, v_x_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6___boxed(lean_object* v_00_u03b1_571_, lean_object* v_inst_572_, lean_object* v_00_u03b2_573_, lean_object* v_a_574_, lean_object* v_x_575_){
_start:
{
uint8_t v_res_576_; lean_object* v_r_577_; 
v_res_576_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__6(v_00_u03b1_571_, v_inst_572_, v_00_u03b2_573_, v_a_574_, v_x_575_);
v_r_577_ = lean_box(v_res_576_);
return v_r_577_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7(lean_object* v_00_u03b1_578_, lean_object* v_inst_579_, lean_object* v_00_u03b2_580_, lean_object* v_data_581_){
_start:
{
lean_object* v___x_582_; 
v___x_582_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7___redArg(v_inst_579_, v_data_581_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__8(lean_object* v_00_u03b1_583_, lean_object* v_inst_584_, lean_object* v_00_u03b2_585_, lean_object* v_a_586_, lean_object* v_b_587_, lean_object* v_x_588_){
_start:
{
lean_object* v___x_589_; 
v___x_589_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__8___redArg(v_inst_584_, v_a_586_, v_b_587_, v_x_588_);
return v___x_589_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getKey_x3f___at___00Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6_spec__11(lean_object* v_00_u03b1_590_, lean_object* v_inst_591_, lean_object* v_00_u03b2_592_, lean_object* v_a_593_, lean_object* v_x_594_){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = l_Std_DHashMap_Internal_AssocList_getKey_x3f___at___00Std_DHashMap_Internal_Raw_u2080_getKey_x3f___at___00Lean_ShareCommon_objectFactory___elam__4_spec__6_spec__11___redArg(v_inst_591_, v_a_593_, v_x_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10(lean_object* v_00_u03b1_596_, lean_object* v_inst_597_, lean_object* v_00_u03b2_598_, lean_object* v_i_599_, lean_object* v_source_600_, lean_object* v_target_601_){
_start:
{
lean_object* v___x_602_; 
v___x_602_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10___redArg(v_inst_597_, v_i_599_, v_source_600_, v_target_601_);
return v___x_602_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10_spec__13(lean_object* v_00_u03b1_603_, lean_object* v_00_u03b2_604_, lean_object* v_inst_605_, lean_object* v_x_606_, lean_object* v_x_607_){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ShareCommon_objectFactory___elam__2_spec__3_spec__7_spec__10_spec__13___redArg(v_inst_605_, v_x_606_, v_x_607_);
return v___x_608_;
}
}
static lean_object* _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___closed__0(void){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l_Lean_PersistentHashMap_empty___redArg();
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0(lean_object* v_00_u03b1_610_, lean_object* v_00_u03b2_611_, lean_object* v_inst_612_, lean_object* v_inst_613_, lean_object* v_x_614_){
_start:
{
lean_object* v___x_615_; 
v___x_615_ = lean_obj_once(&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___closed__0, &l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___closed__0_once, _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___closed__0);
return v___x_615_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___boxed(lean_object* v_00_u03b1_616_, lean_object* v_00_u03b2_617_, lean_object* v_inst_618_, lean_object* v_inst_619_, lean_object* v_x_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0(v_00_u03b1_616_, v_00_u03b2_617_, v_inst_618_, v_inst_619_, v_x_620_);
lean_dec(v_x_620_);
lean_dec_ref(v_inst_619_);
lean_dec_ref(v_inst_618_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__1(lean_object* v_00_u03b1_622_, lean_object* v_00_u03b2_623_, lean_object* v_inst_624_, lean_object* v_inst_625_, lean_object* v_x_626_, lean_object* v___y_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_inst_624_, v_inst_625_, v_x_626_, v___y_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__1___boxed(lean_object* v_00_u03b1_629_, lean_object* v_00_u03b2_630_, lean_object* v_inst_631_, lean_object* v_inst_632_, lean_object* v_x_633_, lean_object* v___y_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__1(v_00_u03b1_629_, v_00_u03b2_630_, v_inst_631_, v_inst_632_, v_x_633_, v___y_634_);
lean_dec_ref(v_x_633_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__2(lean_object* v_00_u03b1_636_, lean_object* v_00_u03b2_637_, lean_object* v_inst_638_, lean_object* v_inst_639_, lean_object* v_x_640_, lean_object* v___y_641_, lean_object* v___y_642_){
_start:
{
lean_object* v___x_643_; 
v___x_643_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_638_, v_inst_639_, v_x_640_, v___y_641_, v___y_642_);
return v___x_643_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__3(lean_object* v_00_u03b1_644_, lean_object* v_inst_645_, lean_object* v_inst_646_, lean_object* v_x_647_){
_start:
{
lean_object* v___x_648_; 
v___x_648_ = lean_obj_once(&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___closed__0, &l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___closed__0_once, _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__0___closed__0);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__3___boxed(lean_object* v_00_u03b1_649_, lean_object* v_inst_650_, lean_object* v_inst_651_, lean_object* v_x_652_){
_start:
{
lean_object* v_res_653_; 
v_res_653_ = l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__3(v_00_u03b1_649_, v_inst_650_, v_inst_651_, v_x_652_);
lean_dec(v_x_652_);
lean_dec_ref(v_inst_651_);
lean_dec_ref(v_inst_650_);
return v_res_653_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__4(lean_object* v_00_u03b1_654_, lean_object* v_inst_655_, lean_object* v_inst_656_, lean_object* v_x_657_, lean_object* v___y_658_){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = l_Lean_PersistentHashMap_findEntry_x3f___redArg(v_inst_655_, v_inst_656_, v_x_657_, v___y_658_);
if (lean_obj_tag(v___x_659_) == 0)
{
lean_object* v___x_660_; 
v___x_660_ = lean_box(0);
return v___x_660_;
}
else
{
lean_object* v_val_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_669_; 
v_val_661_ = lean_ctor_get(v___x_659_, 0);
v_isSharedCheck_669_ = !lean_is_exclusive(v___x_659_);
if (v_isSharedCheck_669_ == 0)
{
v___x_663_ = v___x_659_;
v_isShared_664_ = v_isSharedCheck_669_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_val_661_);
lean_dec(v___x_659_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_669_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v_fst_665_; lean_object* v___x_667_; 
v_fst_665_ = lean_ctor_get(v_val_661_, 0);
lean_inc(v_fst_665_);
lean_dec(v_val_661_);
if (v_isShared_664_ == 0)
{
lean_ctor_set(v___x_663_, 0, v_fst_665_);
v___x_667_ = v___x_663_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v_fst_665_);
v___x_667_ = v_reuseFailAlloc_668_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
return v___x_667_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__4___boxed(lean_object* v_00_u03b1_670_, lean_object* v_inst_671_, lean_object* v_inst_672_, lean_object* v_x_673_, lean_object* v___y_674_){
_start:
{
lean_object* v_res_675_; 
v_res_675_ = l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__4(v_00_u03b1_670_, v_inst_671_, v_inst_672_, v_x_673_, v___y_674_);
lean_dec_ref(v_x_673_);
return v_res_675_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___lam__5(lean_object* v_00_u03b1_676_, lean_object* v_inst_677_, lean_object* v_inst_678_, lean_object* v_x_679_, lean_object* v___y_680_){
_start:
{
lean_object* v___x_681_; lean_object* v___x_682_; 
v___x_681_ = lean_box(0);
v___x_682_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_677_, v_inst_678_, v_x_679_, v___y_680_, v___x_681_);
return v___x_682_;
}
}
static lean_object* _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__7(void){
_start:
{
lean_object* v___x_696_; lean_object* v___x_697_; 
v___x_696_ = ((lean_object*)(l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__6));
v___x_697_ = l_ShareCommon_StateFactory_mk(v___x_696_);
return v___x_697_;
}
}
static lean_object* _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1(void){
_start:
{
lean_object* v___x_698_; 
v___x_698_ = lean_obj_once(&l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__7, &l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__7_once, _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1___closed__7);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg___usize(lean_object* v_inst_699_, lean_object* v_keys_700_, lean_object* v_vals_701_, size_t v_i_702_, lean_object* v_k_703_){
_start:
{
size_t v___x_704_; uint8_t v___x_705_; 
v___x_704_ = lean_array_size(v_keys_700_);
v___x_705_ = lean_usize_dec_lt(v_i_702_, v___x_704_);
if (v___x_705_ == 0)
{
lean_object* v___x_706_; 
lean_dec(v_k_703_);
lean_dec_ref(v_inst_699_);
v___x_706_ = lean_box(0);
return v___x_706_;
}
else
{
lean_object* v_k_x27_707_; lean_object* v___x_708_; uint8_t v___x_709_; 
v_k_x27_707_ = lean_array_uget_borrowed(v_keys_700_, v_i_702_);
lean_inc_ref(v_inst_699_);
lean_inc(v_k_x27_707_);
lean_inc(v_k_703_);
v___x_708_ = lean_apply_2(v_inst_699_, v_k_703_, v_k_x27_707_);
v___x_709_ = lean_unbox(v___x_708_);
if (v___x_709_ == 0)
{
size_t v___x_710_; size_t v___x_711_; 
v___x_710_ = ((size_t)1ULL);
v___x_711_ = lean_usize_add(v_i_702_, v___x_710_);
v_i_702_ = v___x_711_;
goto _start;
}
else
{
lean_object* v___x_713_; lean_object* v___x_714_; 
lean_dec(v_k_703_);
lean_dec_ref(v_inst_699_);
v___x_713_ = lean_array_uget_borrowed(v_vals_701_, v_i_702_);
lean_inc(v___x_713_);
v___x_714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_714_, 0, v___x_713_);
return v___x_714_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg(lean_object* v_inst_715_, lean_object* v_keys_716_, lean_object* v_vals_717_, lean_object* v_i_718_, lean_object* v_k_719_){
_start:
{
uint8_t v___x_720_; 
v___x_720_ = lean_is_scalar(v_i_718_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; uint8_t v___x_722_; 
v___x_721_ = lean_array_get_size(v_keys_716_);
v___x_722_ = lean_nat_dec_lt(v_i_718_, v___x_721_);
if (v___x_722_ == 0)
{
lean_object* v___x_723_; 
lean_dec(v_k_719_);
lean_dec(v_i_718_);
lean_dec_ref(v_inst_715_);
v___x_723_ = lean_box(0);
return v___x_723_;
}
else
{
lean_object* v_k_x27_724_; lean_object* v___x_725_; uint8_t v___x_726_; 
v_k_x27_724_ = lean_array_fget_borrowed(v_keys_716_, v_i_718_);
lean_inc_ref(v_inst_715_);
lean_inc(v_k_x27_724_);
lean_inc(v_k_719_);
v___x_725_ = lean_apply_2(v_inst_715_, v_k_719_, v_k_x27_724_);
v___x_726_ = lean_unbox(v___x_725_);
if (v___x_726_ == 0)
{
lean_object* v___x_727_; lean_object* v___x_728_; 
v___x_727_ = lean_unsigned_to_nat(1u);
v___x_728_ = lean_nat_add(v_i_718_, v___x_727_);
lean_dec(v_i_718_);
v_i_718_ = v___x_728_;
goto _start;
}
else
{
lean_object* v___x_730_; lean_object* v___x_731_; 
lean_dec(v_k_719_);
lean_dec_ref(v_inst_715_);
v___x_730_ = lean_array_fget_borrowed(v_vals_717_, v_i_718_);
lean_dec(v_i_718_);
lean_inc(v___x_730_);
v___x_731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_731_, 0, v___x_730_);
return v___x_731_;
}
}
}
else
{
size_t v___x_732_; lean_object* v___x_733_; 
v___x_732_ = lean_usize_of_nat(v_i_718_);
lean_dec(v_i_718_);
v___x_733_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg___usize(v_inst_715_, v_keys_716_, v_vals_717_, v___x_732_, v_k_719_);
return v___x_733_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg___usize___boxed(lean_object* v_inst_734_, lean_object* v_keys_735_, lean_object* v_vals_736_, lean_object* v_i_737_, lean_object* v_k_738_){
_start:
{
size_t v_i_boxed_739_; lean_object* v_res_740_; 
v_i_boxed_739_ = lean_unbox_usize(v_i_737_);
lean_dec(v_i_737_);
v_res_740_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg___usize(v_inst_734_, v_keys_735_, v_vals_736_, v_i_boxed_739_, v_k_738_);
lean_dec_ref(v_vals_736_);
lean_dec_ref(v_keys_735_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg___boxed(lean_object* v_inst_741_, lean_object* v_keys_742_, lean_object* v_vals_743_, lean_object* v_i_744_, lean_object* v_k_745_){
_start:
{
lean_object* v_res_746_; 
v_res_746_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg(v_inst_741_, v_keys_742_, v_vals_743_, v_i_744_, v_k_745_);
lean_dec_ref(v_vals_743_);
lean_dec_ref(v_keys_742_);
return v_res_746_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3___redArg(lean_object* v_inst_747_, lean_object* v_x_748_, size_t v_x_749_, lean_object* v_x_750_){
_start:
{
if (lean_obj_tag(v_x_748_) == 0)
{
lean_object* v_es_751_; lean_object* v___x_752_; size_t v___x_753_; size_t v___x_754_; lean_object* v_j_755_; lean_object* v___x_756_; 
v_es_751_ = lean_ctor_get(v_x_748_, 0);
lean_inc_ref(v_es_751_);
lean_dec_ref_known(v_x_748_, 1);
v___x_752_ = lean_box(2);
v___x_753_ = ((size_t)31ULL);
v___x_754_ = lean_usize_land(v_x_749_, v___x_753_);
v_j_755_ = lean_usize_to_nat(v___x_754_);
v___x_756_ = lean_array_get(v___x_752_, v_es_751_, v_j_755_);
lean_dec(v_j_755_);
lean_dec_ref(v_es_751_);
switch(lean_obj_tag(v___x_756_))
{
case 0:
{
lean_object* v_key_757_; lean_object* v_val_758_; lean_object* v___x_759_; uint8_t v___x_760_; 
v_key_757_ = lean_ctor_get(v___x_756_, 0);
lean_inc(v_key_757_);
v_val_758_ = lean_ctor_get(v___x_756_, 1);
lean_inc(v_val_758_);
lean_dec_ref_known(v___x_756_, 2);
v___x_759_ = lean_apply_2(v_inst_747_, v_x_750_, v_key_757_);
v___x_760_ = lean_unbox(v___x_759_);
if (v___x_760_ == 0)
{
lean_object* v___x_761_; 
lean_dec(v_val_758_);
v___x_761_ = lean_box(0);
return v___x_761_;
}
else
{
lean_object* v___x_762_; 
v___x_762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_762_, 0, v_val_758_);
return v___x_762_;
}
}
case 1:
{
lean_object* v_node_763_; size_t v___x_764_; size_t v___x_765_; 
v_node_763_ = lean_ctor_get(v___x_756_, 0);
lean_inc(v_node_763_);
lean_dec_ref_known(v___x_756_, 1);
v___x_764_ = ((size_t)5ULL);
v___x_765_ = lean_usize_shift_right(v_x_749_, v___x_764_);
v_x_748_ = v_node_763_;
v_x_749_ = v___x_765_;
goto _start;
}
default: 
{
lean_object* v___x_767_; 
lean_dec(v_x_750_);
lean_dec_ref(v_inst_747_);
v___x_767_ = lean_box(0);
return v___x_767_;
}
}
}
else
{
lean_object* v_ks_768_; lean_object* v_vs_769_; lean_object* v___x_770_; lean_object* v___x_771_; 
v_ks_768_ = lean_ctor_get(v_x_748_, 0);
lean_inc_ref(v_ks_768_);
v_vs_769_ = lean_ctor_get(v_x_748_, 1);
lean_inc_ref(v_vs_769_);
lean_dec_ref_known(v_x_748_, 2);
v___x_770_ = lean_unsigned_to_nat(0u);
v___x_771_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg(v_inst_747_, v_ks_768_, v_vs_769_, v___x_770_, v_x_750_);
lean_dec_ref(v_vs_769_);
lean_dec_ref(v_ks_768_);
return v___x_771_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3___redArg___boxed(lean_object* v_inst_772_, lean_object* v_x_773_, lean_object* v_x_774_, lean_object* v_x_775_){
_start:
{
size_t v_x_757__boxed_776_; lean_object* v_res_777_; 
v_x_757__boxed_776_ = lean_unbox_usize(v_x_774_);
lean_dec(v_x_774_);
v_res_777_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3___redArg(v_inst_772_, v_x_773_, v_x_757__boxed_776_, v_x_775_);
return v_res_777_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___redArg(lean_object* v_inst_778_, lean_object* v_inst_779_, lean_object* v_x_780_, lean_object* v_x_781_){
_start:
{
lean_object* v___x_782_; uint64_t v___x_783_; size_t v___x_784_; lean_object* v___x_785_; 
lean_inc(v_x_781_);
v___x_782_ = lean_apply_1(v_inst_779_, v_x_781_);
v___x_783_ = lean_unbox_uint64(v___x_782_);
lean_dec_ref(v___x_782_);
v___x_784_ = lean_uint64_to_usize(v___x_783_);
lean_inc_ref(v_x_780_);
v___x_785_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3___redArg(v_inst_778_, v_x_780_, v___x_784_, v_x_781_);
return v___x_785_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___redArg___boxed(lean_object* v_inst_786_, lean_object* v_inst_787_, lean_object* v_x_788_, lean_object* v_x_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___redArg(v_inst_786_, v_inst_787_, v_x_788_, v_x_789_);
lean_dec_ref(v_x_788_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__1(lean_object* v_00_u03b1_791_, lean_object* v_00_u03b2_792_, lean_object* v_inst_793_, lean_object* v_inst_794_, lean_object* v_x_795_, lean_object* v___y_796_){
_start:
{
lean_object* v___x_797_; 
v___x_797_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___redArg(v_inst_793_, v_inst_794_, v_x_795_, v___y_796_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__1___boxed(lean_object* v_00_u03b1_798_, lean_object* v_00_u03b2_799_, lean_object* v_inst_800_, lean_object* v_inst_801_, lean_object* v_x_802_, lean_object* v___y_803_){
_start:
{
lean_object* v_res_804_; 
v_res_804_ = l_Lean_ShareCommon_persistentObjectFactory___elam__1(v_00_u03b1_798_, v_00_u03b2_799_, v_inst_800_, v_inst_801_, v_x_802_, v___y_803_);
lean_dec_ref(v_x_802_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg___usize(lean_object* v_inst_805_, lean_object* v_keys_806_, lean_object* v_vals_807_, size_t v_i_808_, lean_object* v_k_809_){
_start:
{
size_t v___x_810_; uint8_t v___x_811_; 
v___x_810_ = lean_array_size(v_keys_806_);
v___x_811_ = lean_usize_dec_lt(v_i_808_, v___x_810_);
if (v___x_811_ == 0)
{
lean_object* v___x_812_; 
lean_dec(v_k_809_);
lean_dec_ref(v_inst_805_);
v___x_812_ = lean_box(0);
return v___x_812_;
}
else
{
lean_object* v_k_x27_813_; lean_object* v___x_814_; uint8_t v___x_815_; 
v_k_x27_813_ = lean_array_uget_borrowed(v_keys_806_, v_i_808_);
lean_inc_ref(v_inst_805_);
lean_inc(v_k_x27_813_);
lean_inc(v_k_809_);
v___x_814_ = lean_apply_2(v_inst_805_, v_k_809_, v_k_x27_813_);
v___x_815_ = lean_unbox(v___x_814_);
if (v___x_815_ == 0)
{
size_t v___x_816_; size_t v___x_817_; 
v___x_816_ = ((size_t)1ULL);
v___x_817_ = lean_usize_add(v_i_808_, v___x_816_);
v_i_808_ = v___x_817_;
goto _start;
}
else
{
lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; 
lean_dec(v_k_809_);
lean_dec_ref(v_inst_805_);
v___x_819_ = lean_array_uget_borrowed(v_vals_807_, v_i_808_);
lean_inc(v___x_819_);
lean_inc(v_k_x27_813_);
v___x_820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_820_, 0, v_k_x27_813_);
lean_ctor_set(v___x_820_, 1, v___x_819_);
v___x_821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_821_, 0, v___x_820_);
return v___x_821_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg(lean_object* v_inst_822_, lean_object* v_keys_823_, lean_object* v_vals_824_, lean_object* v_i_825_, lean_object* v_k_826_){
_start:
{
uint8_t v___x_827_; 
v___x_827_ = lean_is_scalar(v_i_825_);
if (v___x_827_ == 0)
{
lean_object* v___x_828_; uint8_t v___x_829_; 
v___x_828_ = lean_array_get_size(v_keys_823_);
v___x_829_ = lean_nat_dec_lt(v_i_825_, v___x_828_);
if (v___x_829_ == 0)
{
lean_object* v___x_830_; 
lean_dec(v_k_826_);
lean_dec(v_i_825_);
lean_dec_ref(v_inst_822_);
v___x_830_ = lean_box(0);
return v___x_830_;
}
else
{
lean_object* v_k_x27_831_; lean_object* v___x_832_; uint8_t v___x_833_; 
v_k_x27_831_ = lean_array_fget_borrowed(v_keys_823_, v_i_825_);
lean_inc_ref(v_inst_822_);
lean_inc(v_k_x27_831_);
lean_inc(v_k_826_);
v___x_832_ = lean_apply_2(v_inst_822_, v_k_826_, v_k_x27_831_);
v___x_833_ = lean_unbox(v___x_832_);
if (v___x_833_ == 0)
{
lean_object* v___x_834_; lean_object* v___x_835_; 
v___x_834_ = lean_unsigned_to_nat(1u);
v___x_835_ = lean_nat_add(v_i_825_, v___x_834_);
lean_dec(v_i_825_);
v_i_825_ = v___x_835_;
goto _start;
}
else
{
lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
lean_dec(v_k_826_);
lean_dec_ref(v_inst_822_);
v___x_837_ = lean_array_fget_borrowed(v_vals_824_, v_i_825_);
lean_dec(v_i_825_);
lean_inc(v___x_837_);
lean_inc(v_k_x27_831_);
v___x_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_838_, 0, v_k_x27_831_);
lean_ctor_set(v___x_838_, 1, v___x_837_);
v___x_839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_839_, 0, v___x_838_);
return v___x_839_;
}
}
}
else
{
size_t v___x_840_; lean_object* v___x_841_; 
v___x_840_ = lean_usize_of_nat(v_i_825_);
lean_dec(v_i_825_);
v___x_841_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg___usize(v_inst_822_, v_keys_823_, v_vals_824_, v___x_840_, v_k_826_);
return v___x_841_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg___usize___boxed(lean_object* v_inst_842_, lean_object* v_keys_843_, lean_object* v_vals_844_, lean_object* v_i_845_, lean_object* v_k_846_){
_start:
{
size_t v_i_boxed_847_; lean_object* v_res_848_; 
v_i_boxed_847_ = lean_unbox_usize(v_i_845_);
lean_dec(v_i_845_);
v_res_848_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg___usize(v_inst_842_, v_keys_843_, v_vals_844_, v_i_boxed_847_, v_k_846_);
lean_dec_ref(v_vals_844_);
lean_dec_ref(v_keys_843_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg___boxed(lean_object* v_inst_849_, lean_object* v_keys_850_, lean_object* v_vals_851_, lean_object* v_i_852_, lean_object* v_k_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg(v_inst_849_, v_keys_850_, v_vals_851_, v_i_852_, v_k_853_);
lean_dec_ref(v_vals_851_);
lean_dec_ref(v_keys_850_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10___redArg(lean_object* v_inst_855_, lean_object* v_x_856_, size_t v_x_857_, lean_object* v_x_858_){
_start:
{
if (lean_obj_tag(v_x_856_) == 0)
{
lean_object* v_es_859_; lean_object* v___x_860_; size_t v___x_861_; size_t v___x_862_; lean_object* v_j_863_; lean_object* v___x_864_; 
v_es_859_ = lean_ctor_get(v_x_856_, 0);
lean_inc_ref(v_es_859_);
lean_dec_ref_known(v_x_856_, 1);
v___x_860_ = lean_box(2);
v___x_861_ = ((size_t)31ULL);
v___x_862_ = lean_usize_land(v_x_857_, v___x_861_);
v_j_863_ = lean_usize_to_nat(v___x_862_);
v___x_864_ = lean_array_get(v___x_860_, v_es_859_, v_j_863_);
lean_dec(v_j_863_);
lean_dec_ref(v_es_859_);
switch(lean_obj_tag(v___x_864_))
{
case 0:
{
lean_object* v_key_865_; lean_object* v_val_866_; lean_object* v___x_867_; uint8_t v___x_868_; 
v_key_865_ = lean_ctor_get(v___x_864_, 0);
lean_inc_n(v_key_865_, 2);
v_val_866_ = lean_ctor_get(v___x_864_, 1);
lean_inc(v_val_866_);
lean_dec_ref_known(v___x_864_, 2);
v___x_867_ = lean_apply_2(v_inst_855_, v_x_858_, v_key_865_);
v___x_868_ = lean_unbox(v___x_867_);
if (v___x_868_ == 0)
{
lean_object* v___x_869_; 
lean_dec(v_val_866_);
lean_dec(v_key_865_);
v___x_869_ = lean_box(0);
return v___x_869_;
}
else
{
lean_object* v___x_870_; lean_object* v___x_871_; 
v___x_870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_870_, 0, v_key_865_);
lean_ctor_set(v___x_870_, 1, v_val_866_);
v___x_871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_871_, 0, v___x_870_);
return v___x_871_;
}
}
case 1:
{
lean_object* v_node_872_; size_t v___x_873_; size_t v___x_874_; 
v_node_872_ = lean_ctor_get(v___x_864_, 0);
lean_inc(v_node_872_);
lean_dec_ref_known(v___x_864_, 1);
v___x_873_ = ((size_t)5ULL);
v___x_874_ = lean_usize_shift_right(v_x_857_, v___x_873_);
v_x_856_ = v_node_872_;
v_x_857_ = v___x_874_;
goto _start;
}
default: 
{
lean_object* v___x_876_; 
lean_dec(v_x_858_);
lean_dec_ref(v_inst_855_);
v___x_876_ = lean_box(0);
return v___x_876_;
}
}
}
else
{
lean_object* v_ks_877_; lean_object* v_vs_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
v_ks_877_ = lean_ctor_get(v_x_856_, 0);
lean_inc_ref(v_ks_877_);
v_vs_878_ = lean_ctor_get(v_x_856_, 1);
lean_inc_ref(v_vs_878_);
lean_dec_ref_known(v_x_856_, 2);
v___x_879_ = lean_unsigned_to_nat(0u);
v___x_880_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg(v_inst_855_, v_ks_877_, v_vs_878_, v___x_879_, v_x_858_);
lean_dec_ref(v_vs_878_);
lean_dec_ref(v_ks_877_);
return v___x_880_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10___redArg___boxed(lean_object* v_inst_881_, lean_object* v_x_882_, lean_object* v_x_883_, lean_object* v_x_884_){
_start:
{
size_t v_x_933__boxed_885_; lean_object* v_res_886_; 
v_x_933__boxed_885_ = lean_unbox_usize(v_x_883_);
lean_dec(v_x_883_);
v_res_886_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10___redArg(v_inst_881_, v_x_882_, v_x_933__boxed_885_, v_x_884_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7___redArg(lean_object* v_inst_887_, lean_object* v_inst_888_, lean_object* v_x_889_, lean_object* v_x_890_){
_start:
{
lean_object* v___x_891_; uint64_t v___x_892_; size_t v___x_893_; lean_object* v___x_894_; 
lean_inc(v_x_890_);
v___x_891_ = lean_apply_1(v_inst_888_, v_x_890_);
v___x_892_ = lean_unbox_uint64(v___x_891_);
lean_dec_ref(v___x_891_);
v___x_893_ = lean_uint64_to_usize(v___x_892_);
lean_inc_ref(v_x_889_);
v___x_894_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10___redArg(v_inst_887_, v_x_889_, v___x_893_, v_x_890_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7___redArg___boxed(lean_object* v_inst_895_, lean_object* v_inst_896_, lean_object* v_x_897_, lean_object* v_x_898_){
_start:
{
lean_object* v_res_899_; 
v_res_899_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7___redArg(v_inst_895_, v_inst_896_, v_x_897_, v_x_898_);
lean_dec_ref(v_x_897_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__4___redArg(lean_object* v_inst_900_, lean_object* v_inst_901_, lean_object* v_x_902_, lean_object* v___y_903_){
_start:
{
lean_object* v___x_904_; 
v___x_904_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7___redArg(v_inst_900_, v_inst_901_, v_x_902_, v___y_903_);
if (lean_obj_tag(v___x_904_) == 0)
{
lean_object* v___x_905_; 
v___x_905_ = lean_box(0);
return v___x_905_;
}
else
{
lean_object* v_val_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_914_; 
v_val_906_ = lean_ctor_get(v___x_904_, 0);
v_isSharedCheck_914_ = !lean_is_exclusive(v___x_904_);
if (v_isSharedCheck_914_ == 0)
{
v___x_908_ = v___x_904_;
v_isShared_909_ = v_isSharedCheck_914_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_val_906_);
lean_dec(v___x_904_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_914_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v_fst_910_; lean_object* v___x_912_; 
v_fst_910_ = lean_ctor_get(v_val_906_, 0);
lean_inc(v_fst_910_);
lean_dec(v_val_906_);
if (v_isShared_909_ == 0)
{
lean_ctor_set(v___x_908_, 0, v_fst_910_);
v___x_912_ = v___x_908_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_fst_910_);
v___x_912_ = v_reuseFailAlloc_913_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
return v___x_912_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__4___redArg___boxed(lean_object* v_inst_915_, lean_object* v_inst_916_, lean_object* v_x_917_, lean_object* v___y_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_Lean_ShareCommon_persistentObjectFactory___elam__4___redArg(v_inst_915_, v_inst_916_, v_x_917_, v___y_918_);
lean_dec_ref(v_x_917_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__4(lean_object* v_00_u03b1_920_, lean_object* v_inst_921_, lean_object* v_inst_922_, lean_object* v_x_923_, lean_object* v___y_924_){
_start:
{
lean_object* v___x_925_; 
v___x_925_ = l_Lean_ShareCommon_persistentObjectFactory___elam__4___redArg(v_inst_921_, v_inst_922_, v_x_923_, v___y_924_);
return v___x_925_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__4___boxed(lean_object* v_00_u03b1_926_, lean_object* v_inst_927_, lean_object* v_inst_928_, lean_object* v_x_929_, lean_object* v___y_930_){
_start:
{
lean_object* v_res_931_; 
v_res_931_ = l_Lean_ShareCommon_persistentObjectFactory___elam__4(v_00_u03b1_926_, v_inst_927_, v_inst_928_, v_x_929_, v___y_930_);
lean_dec_ref(v_x_929_);
return v_res_931_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_932_; 
v___x_932_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_932_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_933_; lean_object* v___x_934_; 
v___x_933_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__0);
v___x_934_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_934_, 0, v___x_933_);
return v___x_934_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg(){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___closed__1);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg___boxed(lean_object* v___dummy_937_){
_start:
{
lean_object* v_res_938_; 
v_res_938_ = l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg();
return v_res_938_;
}
}
static lean_object* _init_l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0(void){
_start:
{
lean_object* v___x_939_; 
v___x_939_ = l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___redArg();
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__0(lean_object* v_00_u03b1_940_, lean_object* v_00_u03b2_941_, lean_object* v_inst_942_, lean_object* v_inst_943_, lean_object* v_x_944_){
_start:
{
lean_object* v___x_945_; 
v___x_945_ = lean_obj_once(&l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0, &l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0_once, _init_l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__0___boxed(lean_object* v_00_u03b1_946_, lean_object* v_00_u03b2_947_, lean_object* v_inst_948_, lean_object* v_inst_949_, lean_object* v_x_950_){
_start:
{
lean_object* v_res_951_; 
v_res_951_ = l_Lean_ShareCommon_persistentObjectFactory___elam__0(v_00_u03b1_946_, v_00_u03b2_947_, v_inst_948_, v_inst_949_, v_x_950_);
lean_dec(v_x_950_);
lean_dec_ref(v_inst_949_);
lean_dec_ref(v_inst_948_);
return v_res_951_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__3(lean_object* v_00_u03b1_952_, lean_object* v_inst_953_, lean_object* v_inst_954_, lean_object* v_x_955_){
_start:
{
lean_object* v___x_956_; 
v___x_956_ = lean_obj_once(&l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0, &l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0_once, _init_l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0);
return v___x_956_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__3___boxed(lean_object* v_00_u03b1_957_, lean_object* v_inst_958_, lean_object* v_inst_959_, lean_object* v_x_960_){
_start:
{
lean_object* v_res_961_; 
v_res_961_ = l_Lean_ShareCommon_persistentObjectFactory___elam__3(v_00_u03b1_957_, v_inst_958_, v_inst_959_, v_x_960_);
lean_dec(v_x_960_);
lean_dec_ref(v_inst_959_);
lean_dec_ref(v_inst_958_);
return v_res_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg___usize(lean_object* v_inst_962_, lean_object* v_x_963_, size_t v_x_964_, lean_object* v_x_965_, lean_object* v_x_966_){
_start:
{
lean_object* v_ks_967_; lean_object* v_vs_968_; lean_object* v___x_970_; uint8_t v_isShared_971_; uint8_t v_isSharedCheck_993_; 
v_ks_967_ = lean_ctor_get(v_x_963_, 0);
v_vs_968_ = lean_ctor_get(v_x_963_, 1);
v_isSharedCheck_993_ = !lean_is_exclusive(v_x_963_);
if (v_isSharedCheck_993_ == 0)
{
v___x_970_ = v_x_963_;
v_isShared_971_ = v_isSharedCheck_993_;
goto v_resetjp_969_;
}
else
{
lean_inc(v_vs_968_);
lean_inc(v_ks_967_);
lean_dec(v_x_963_);
v___x_970_ = lean_box(0);
v_isShared_971_ = v_isSharedCheck_993_;
goto v_resetjp_969_;
}
v_resetjp_969_:
{
size_t v___x_972_; uint8_t v___x_973_; 
v___x_972_ = lean_array_size(v_ks_967_);
v___x_973_ = lean_usize_dec_lt(v_x_964_, v___x_972_);
if (v___x_973_ == 0)
{
lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_977_; 
lean_dec_ref(v_inst_962_);
v___x_974_ = lean_array_push(v_ks_967_, v_x_965_);
v___x_975_ = lean_array_push(v_vs_968_, v_x_966_);
if (v_isShared_971_ == 0)
{
lean_ctor_set(v___x_970_, 1, v___x_975_);
lean_ctor_set(v___x_970_, 0, v___x_974_);
v___x_977_ = v___x_970_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_978_; 
v_reuseFailAlloc_978_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_978_, 0, v___x_974_);
lean_ctor_set(v_reuseFailAlloc_978_, 1, v___x_975_);
v___x_977_ = v_reuseFailAlloc_978_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
return v___x_977_;
}
}
else
{
lean_object* v_k_x27_979_; lean_object* v___x_980_; uint8_t v___x_981_; 
v_k_x27_979_ = lean_array_uget_borrowed(v_ks_967_, v_x_964_);
lean_inc_ref(v_inst_962_);
lean_inc(v_k_x27_979_);
lean_inc(v_x_965_);
v___x_980_ = lean_apply_2(v_inst_962_, v_x_965_, v_k_x27_979_);
v___x_981_ = lean_unbox(v___x_980_);
if (v___x_981_ == 0)
{
lean_object* v___x_983_; 
if (v_isShared_971_ == 0)
{
v___x_983_ = v___x_970_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_ks_967_);
lean_ctor_set(v_reuseFailAlloc_987_, 1, v_vs_968_);
v___x_983_ = v_reuseFailAlloc_987_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
size_t v___x_984_; size_t v___x_985_; 
v___x_984_ = ((size_t)1ULL);
v___x_985_ = lean_usize_add(v_x_964_, v___x_984_);
v_x_963_ = v___x_983_;
v_x_964_ = v___x_985_;
goto _start;
}
}
else
{
lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_991_; 
lean_dec_ref(v_inst_962_);
v___x_988_ = lean_array_uset(v_ks_967_, v_x_964_, v_x_965_);
v___x_989_ = lean_array_uset(v_vs_968_, v_x_964_, v_x_966_);
if (v_isShared_971_ == 0)
{
lean_ctor_set(v___x_970_, 1, v___x_989_);
lean_ctor_set(v___x_970_, 0, v___x_988_);
v___x_991_ = v___x_970_;
goto v_reusejp_990_;
}
else
{
lean_object* v_reuseFailAlloc_992_; 
v_reuseFailAlloc_992_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_992_, 0, v___x_988_);
lean_ctor_set(v_reuseFailAlloc_992_, 1, v___x_989_);
v___x_991_ = v_reuseFailAlloc_992_;
goto v_reusejp_990_;
}
v_reusejp_990_:
{
return v___x_991_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg(lean_object* v_inst_994_, lean_object* v_x_995_, lean_object* v_x_996_, lean_object* v_x_997_, lean_object* v_x_998_){
_start:
{
uint8_t v___x_999_; 
v___x_999_ = lean_is_scalar(v_x_996_);
if (v___x_999_ == 0)
{
lean_object* v_ks_1000_; lean_object* v_vs_1001_; lean_object* v___x_1003_; uint8_t v_isShared_1004_; uint8_t v_isSharedCheck_1026_; 
v_ks_1000_ = lean_ctor_get(v_x_995_, 0);
v_vs_1001_ = lean_ctor_get(v_x_995_, 1);
v_isSharedCheck_1026_ = !lean_is_exclusive(v_x_995_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1003_ = v_x_995_;
v_isShared_1004_ = v_isSharedCheck_1026_;
goto v_resetjp_1002_;
}
else
{
lean_inc(v_vs_1001_);
lean_inc(v_ks_1000_);
lean_dec(v_x_995_);
v___x_1003_ = lean_box(0);
v_isShared_1004_ = v_isSharedCheck_1026_;
goto v_resetjp_1002_;
}
v_resetjp_1002_:
{
lean_object* v___x_1005_; uint8_t v___x_1006_; 
v___x_1005_ = lean_array_get_size(v_ks_1000_);
v___x_1006_ = lean_nat_dec_lt(v_x_996_, v___x_1005_);
if (v___x_1006_ == 0)
{
lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1010_; 
lean_dec(v_x_996_);
lean_dec_ref(v_inst_994_);
v___x_1007_ = lean_array_push(v_ks_1000_, v_x_997_);
v___x_1008_ = lean_array_push(v_vs_1001_, v_x_998_);
if (v_isShared_1004_ == 0)
{
lean_ctor_set(v___x_1003_, 1, v___x_1008_);
lean_ctor_set(v___x_1003_, 0, v___x_1007_);
v___x_1010_ = v___x_1003_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1011_; 
v_reuseFailAlloc_1011_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1011_, 0, v___x_1007_);
lean_ctor_set(v_reuseFailAlloc_1011_, 1, v___x_1008_);
v___x_1010_ = v_reuseFailAlloc_1011_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
return v___x_1010_;
}
}
else
{
lean_object* v_k_x27_1012_; lean_object* v___x_1013_; uint8_t v___x_1014_; 
v_k_x27_1012_ = lean_array_fget_borrowed(v_ks_1000_, v_x_996_);
lean_inc_ref(v_inst_994_);
lean_inc(v_k_x27_1012_);
lean_inc(v_x_997_);
v___x_1013_ = lean_apply_2(v_inst_994_, v_x_997_, v_k_x27_1012_);
v___x_1014_ = lean_unbox(v___x_1013_);
if (v___x_1014_ == 0)
{
lean_object* v___x_1016_; 
if (v_isShared_1004_ == 0)
{
v___x_1016_ = v___x_1003_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_ks_1000_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v_vs_1001_);
v___x_1016_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___x_1017_ = lean_unsigned_to_nat(1u);
v___x_1018_ = lean_nat_add(v_x_996_, v___x_1017_);
lean_dec(v_x_996_);
v_x_995_ = v___x_1016_;
v_x_996_ = v___x_1018_;
goto _start;
}
}
else
{
lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1024_; 
lean_dec_ref(v_inst_994_);
v___x_1021_ = lean_array_fset(v_ks_1000_, v_x_996_, v_x_997_);
v___x_1022_ = lean_array_fset(v_vs_1001_, v_x_996_, v_x_998_);
lean_dec(v_x_996_);
if (v_isShared_1004_ == 0)
{
lean_ctor_set(v___x_1003_, 1, v___x_1022_);
lean_ctor_set(v___x_1003_, 0, v___x_1021_);
v___x_1024_ = v___x_1003_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v___x_1021_);
lean_ctor_set(v_reuseFailAlloc_1025_, 1, v___x_1022_);
v___x_1024_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
return v___x_1024_;
}
}
}
}
}
else
{
size_t v___x_1027_; lean_object* v___x_1028_; 
v___x_1027_ = lean_usize_of_nat(v_x_996_);
lean_dec(v_x_996_);
v___x_1028_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg___usize(v_inst_994_, v_x_995_, v___x_1027_, v_x_997_, v_x_998_);
return v___x_1028_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg___usize___boxed(lean_object* v_inst_1029_, lean_object* v_x_1030_, lean_object* v_x_1031_, lean_object* v_x_1032_, lean_object* v_x_1033_){
_start:
{
size_t v_x_1151__boxed_1034_; lean_object* v_res_1035_; 
v_x_1151__boxed_1034_ = lean_unbox_usize(v_x_1031_);
lean_dec(v_x_1031_);
v_res_1035_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg___usize(v_inst_1029_, v_x_1030_, v_x_1151__boxed_1034_, v_x_1032_, v_x_1033_);
return v_res_1035_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11___redArg(lean_object* v_inst_1036_, lean_object* v_n_1037_, lean_object* v_k_1038_, lean_object* v_v_1039_){
_start:
{
lean_object* v___x_1040_; lean_object* v___x_1041_; 
v___x_1040_ = lean_unsigned_to_nat(0u);
v___x_1041_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg(v_inst_1036_, v_n_1037_, v___x_1040_, v_k_1038_, v_v_1039_);
return v___x_1041_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg___closed__0(void){
_start:
{
lean_object* v___x_1042_; 
v___x_1042_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1042_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg(lean_object* v_inst_1043_, lean_object* v_inst_1044_, size_t v_depth_1045_, lean_object* v_keys_1046_, lean_object* v_vals_1047_, lean_object* v_i_1048_, lean_object* v_entries_1049_){
_start:
{
uint8_t v___x_1050_; 
v___x_1050_ = lean_is_scalar(v_i_1048_);
if (v___x_1050_ == 0)
{
lean_object* v___x_1051_; uint8_t v___x_1052_; 
v___x_1051_ = lean_array_get_size(v_keys_1046_);
v___x_1052_ = lean_nat_dec_lt(v_i_1048_, v___x_1051_);
if (v___x_1052_ == 0)
{
lean_dec(v_i_1048_);
lean_dec_ref(v_inst_1044_);
lean_dec_ref(v_inst_1043_);
return v_entries_1049_;
}
else
{
lean_object* v_k_1053_; lean_object* v_v_1054_; lean_object* v___x_1055_; uint64_t v___x_1056_; size_t v_h_1057_; size_t v___x_1058_; lean_object* v___x_1059_; size_t v___x_1060_; size_t v___x_1061_; size_t v___x_1062_; size_t v_h_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; 
v_k_1053_ = lean_array_fget_borrowed(v_keys_1046_, v_i_1048_);
v_v_1054_ = lean_array_fget_borrowed(v_vals_1047_, v_i_1048_);
lean_inc_ref_n(v_inst_1044_, 2);
lean_inc_n(v_k_1053_, 2);
v___x_1055_ = lean_apply_1(v_inst_1044_, v_k_1053_);
v___x_1056_ = lean_unbox_uint64(v___x_1055_);
lean_dec_ref(v___x_1055_);
v_h_1057_ = lean_uint64_to_usize(v___x_1056_);
v___x_1058_ = ((size_t)5ULL);
v___x_1059_ = lean_unsigned_to_nat(1u);
v___x_1060_ = ((size_t)1ULL);
v___x_1061_ = lean_usize_sub(v_depth_1045_, v___x_1060_);
v___x_1062_ = lean_usize_mul(v___x_1058_, v___x_1061_);
v_h_1063_ = lean_usize_shift_right(v_h_1057_, v___x_1062_);
v___x_1064_ = lean_nat_add(v_i_1048_, v___x_1059_);
lean_dec(v_i_1048_);
lean_inc(v_v_1054_);
lean_inc_ref(v_inst_1043_);
v___x_1065_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg(v_inst_1043_, v_inst_1044_, v_entries_1049_, v_h_1063_, v_depth_1045_, v_k_1053_, v_v_1054_);
v_i_1048_ = v___x_1064_;
v_entries_1049_ = v___x_1065_;
goto _start;
}
}
else
{
size_t v___x_1067_; lean_object* v___x_1068_; 
v___x_1067_ = lean_usize_of_nat(v_i_1048_);
lean_dec(v_i_1048_);
v___x_1068_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg___usize(v_inst_1043_, v_inst_1044_, v_depth_1045_, v_keys_1046_, v_vals_1047_, v___x_1067_, v_entries_1049_);
return v___x_1068_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg(lean_object* v_inst_1069_, lean_object* v_inst_1070_, lean_object* v_x_1071_, size_t v_x_1072_, size_t v_x_1073_, lean_object* v_x_1074_, lean_object* v_x_1075_){
_start:
{
if (lean_obj_tag(v_x_1071_) == 0)
{
lean_object* v_es_1076_; size_t v___x_1077_; size_t v___x_1078_; lean_object* v_j_1079_; lean_object* v___x_1080_; uint8_t v___x_1081_; 
v_es_1076_ = lean_ctor_get(v_x_1071_, 0);
v___x_1077_ = ((size_t)31ULL);
v___x_1078_ = lean_usize_land(v_x_1072_, v___x_1077_);
v_j_1079_ = lean_usize_to_nat(v___x_1078_);
v___x_1080_ = lean_array_get_size(v_es_1076_);
v___x_1081_ = lean_nat_dec_lt(v_j_1079_, v___x_1080_);
lean_dec(v_j_1079_);
if (v___x_1081_ == 0)
{
lean_dec(v_x_1075_);
lean_dec(v_x_1074_);
lean_dec_ref(v_inst_1070_);
lean_dec_ref(v_inst_1069_);
return v_x_1071_;
}
else
{
lean_object* v___x_1083_; uint8_t v_isShared_1084_; uint8_t v_isSharedCheck_1121_; 
lean_inc_ref(v_es_1076_);
v_isSharedCheck_1121_ = !lean_is_exclusive(v_x_1071_);
if (v_isSharedCheck_1121_ == 0)
{
lean_object* v_unused_1122_; 
v_unused_1122_ = lean_ctor_get(v_x_1071_, 0);
lean_dec(v_unused_1122_);
v___x_1083_ = v_x_1071_;
v_isShared_1084_ = v_isSharedCheck_1121_;
goto v_resetjp_1082_;
}
else
{
lean_dec(v_x_1071_);
v___x_1083_ = lean_box(0);
v_isShared_1084_ = v_isSharedCheck_1121_;
goto v_resetjp_1082_;
}
v_resetjp_1082_:
{
lean_object* v_v_1085_; lean_object* v___x_1086_; lean_object* v_xs_x27_1087_; lean_object* v___y_1089_; 
v_v_1085_ = lean_array_uget(v_es_1076_, v___x_1078_);
v___x_1086_ = lean_box(0);
v_xs_x27_1087_ = lean_array_uset(v_es_1076_, v___x_1078_, v___x_1086_);
switch(lean_obj_tag(v_v_1085_))
{
case 0:
{
lean_object* v_key_1094_; lean_object* v_val_1095_; lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1106_; 
lean_dec_ref(v_inst_1070_);
v_key_1094_ = lean_ctor_get(v_v_1085_, 0);
v_val_1095_ = lean_ctor_get(v_v_1085_, 1);
v_isSharedCheck_1106_ = !lean_is_exclusive(v_v_1085_);
if (v_isSharedCheck_1106_ == 0)
{
v___x_1097_ = v_v_1085_;
v_isShared_1098_ = v_isSharedCheck_1106_;
goto v_resetjp_1096_;
}
else
{
lean_inc(v_val_1095_);
lean_inc(v_key_1094_);
lean_dec(v_v_1085_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1106_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
lean_object* v___x_1099_; uint8_t v___x_1100_; 
lean_inc(v_key_1094_);
lean_inc(v_x_1074_);
v___x_1099_ = lean_apply_2(v_inst_1069_, v_x_1074_, v_key_1094_);
v___x_1100_ = lean_unbox(v___x_1099_);
if (v___x_1100_ == 0)
{
lean_object* v___x_1101_; lean_object* v___x_1102_; 
lean_del_object(v___x_1097_);
v___x_1101_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1094_, v_val_1095_, v_x_1074_, v_x_1075_);
v___x_1102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1102_, 0, v___x_1101_);
v___y_1089_ = v___x_1102_;
goto v___jp_1088_;
}
else
{
lean_object* v___x_1104_; 
lean_dec(v_val_1095_);
lean_dec(v_key_1094_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 1, v_x_1075_);
lean_ctor_set(v___x_1097_, 0, v_x_1074_);
v___x_1104_ = v___x_1097_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1105_; 
v_reuseFailAlloc_1105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1105_, 0, v_x_1074_);
lean_ctor_set(v_reuseFailAlloc_1105_, 1, v_x_1075_);
v___x_1104_ = v_reuseFailAlloc_1105_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
v___y_1089_ = v___x_1104_;
goto v___jp_1088_;
}
}
}
}
case 1:
{
lean_object* v_node_1107_; lean_object* v___x_1109_; uint8_t v_isShared_1110_; uint8_t v_isSharedCheck_1119_; 
v_node_1107_ = lean_ctor_get(v_v_1085_, 0);
v_isSharedCheck_1119_ = !lean_is_exclusive(v_v_1085_);
if (v_isSharedCheck_1119_ == 0)
{
v___x_1109_ = v_v_1085_;
v_isShared_1110_ = v_isSharedCheck_1119_;
goto v_resetjp_1108_;
}
else
{
lean_inc(v_node_1107_);
lean_dec(v_v_1085_);
v___x_1109_ = lean_box(0);
v_isShared_1110_ = v_isSharedCheck_1119_;
goto v_resetjp_1108_;
}
v_resetjp_1108_:
{
size_t v___x_1111_; size_t v___x_1112_; size_t v___x_1113_; size_t v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1117_; 
v___x_1111_ = ((size_t)5ULL);
v___x_1112_ = lean_usize_shift_right(v_x_1072_, v___x_1111_);
v___x_1113_ = ((size_t)1ULL);
v___x_1114_ = lean_usize_add(v_x_1073_, v___x_1113_);
v___x_1115_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg(v_inst_1069_, v_inst_1070_, v_node_1107_, v___x_1112_, v___x_1114_, v_x_1074_, v_x_1075_);
if (v_isShared_1110_ == 0)
{
lean_ctor_set(v___x_1109_, 0, v___x_1115_);
v___x_1117_ = v___x_1109_;
goto v_reusejp_1116_;
}
else
{
lean_object* v_reuseFailAlloc_1118_; 
v_reuseFailAlloc_1118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1118_, 0, v___x_1115_);
v___x_1117_ = v_reuseFailAlloc_1118_;
goto v_reusejp_1116_;
}
v_reusejp_1116_:
{
v___y_1089_ = v___x_1117_;
goto v___jp_1088_;
}
}
}
default: 
{
lean_object* v___x_1120_; 
lean_dec_ref(v_inst_1070_);
lean_dec_ref(v_inst_1069_);
v___x_1120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1120_, 0, v_x_1074_);
lean_ctor_set(v___x_1120_, 1, v_x_1075_);
v___y_1089_ = v___x_1120_;
goto v___jp_1088_;
}
}
v___jp_1088_:
{
lean_object* v___x_1090_; lean_object* v___x_1092_; 
v___x_1090_ = lean_array_uset(v_xs_x27_1087_, v___x_1078_, v___y_1089_);
if (v_isShared_1084_ == 0)
{
lean_ctor_set(v___x_1083_, 0, v___x_1090_);
v___x_1092_ = v___x_1083_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1090_);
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
else
{
lean_object* v_ks_1123_; lean_object* v_vs_1124_; lean_object* v___x_1126_; uint8_t v_isShared_1127_; uint8_t v_isSharedCheck_1142_; 
v_ks_1123_ = lean_ctor_get(v_x_1071_, 0);
v_vs_1124_ = lean_ctor_get(v_x_1071_, 1);
v_isSharedCheck_1142_ = !lean_is_exclusive(v_x_1071_);
if (v_isSharedCheck_1142_ == 0)
{
v___x_1126_ = v_x_1071_;
v_isShared_1127_ = v_isSharedCheck_1142_;
goto v_resetjp_1125_;
}
else
{
lean_inc(v_vs_1124_);
lean_inc(v_ks_1123_);
lean_dec(v_x_1071_);
v___x_1126_ = lean_box(0);
v_isShared_1127_ = v_isSharedCheck_1142_;
goto v_resetjp_1125_;
}
v_resetjp_1125_:
{
lean_object* v___x_1129_; 
if (v_isShared_1127_ == 0)
{
v___x_1129_ = v___x_1126_;
goto v_reusejp_1128_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v_ks_1123_);
lean_ctor_set(v_reuseFailAlloc_1141_, 1, v_vs_1124_);
v___x_1129_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1128_;
}
v_reusejp_1128_:
{
lean_object* v_newNode_1130_; size_t v___x_1131_; uint8_t v___x_1132_; 
lean_inc_ref(v_inst_1069_);
v_newNode_1130_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11___redArg(v_inst_1069_, v___x_1129_, v_x_1074_, v_x_1075_);
v___x_1131_ = ((size_t)7ULL);
v___x_1132_ = lean_usize_dec_le(v___x_1131_, v_x_1073_);
if (v___x_1132_ == 0)
{
lean_object* v___x_1133_; lean_object* v___x_1134_; uint8_t v___x_1135_; 
v___x_1133_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1130_);
v___x_1134_ = lean_unsigned_to_nat(4u);
v___x_1135_ = lean_nat_dec_lt(v___x_1133_, v___x_1134_);
lean_dec(v___x_1133_);
if (v___x_1135_ == 0)
{
lean_object* v_ks_1136_; lean_object* v_vs_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
v_ks_1136_ = lean_ctor_get(v_newNode_1130_, 0);
lean_inc_ref(v_ks_1136_);
v_vs_1137_ = lean_ctor_get(v_newNode_1130_, 1);
lean_inc_ref(v_vs_1137_);
lean_dec_ref(v_newNode_1130_);
v___x_1138_ = lean_unsigned_to_nat(0u);
v___x_1139_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg___closed__0);
v___x_1140_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg(v_inst_1069_, v_inst_1070_, v_x_1073_, v_ks_1136_, v_vs_1137_, v___x_1138_, v___x_1139_);
lean_dec_ref(v_vs_1137_);
lean_dec_ref(v_ks_1136_);
return v___x_1140_;
}
else
{
lean_dec_ref(v_inst_1070_);
lean_dec_ref(v_inst_1069_);
return v_newNode_1130_;
}
}
else
{
lean_dec_ref(v_inst_1070_);
lean_dec_ref(v_inst_1069_);
return v_newNode_1130_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg___usize(lean_object* v_inst_1143_, lean_object* v_inst_1144_, size_t v_depth_1145_, lean_object* v_keys_1146_, lean_object* v_vals_1147_, size_t v_i_1148_, lean_object* v_entries_1149_){
_start:
{
size_t v___x_1150_; uint8_t v___x_1151_; 
v___x_1150_ = lean_array_size(v_keys_1146_);
v___x_1151_ = lean_usize_dec_lt(v_i_1148_, v___x_1150_);
if (v___x_1151_ == 0)
{
lean_dec_ref(v_inst_1144_);
lean_dec_ref(v_inst_1143_);
return v_entries_1149_;
}
else
{
lean_object* v_k_1152_; lean_object* v_v_1153_; lean_object* v___x_1154_; uint64_t v___x_1155_; size_t v_h_1156_; size_t v___x_1157_; size_t v___x_1158_; size_t v___x_1159_; size_t v___x_1160_; size_t v_h_1161_; lean_object* v___x_1162_; size_t v___x_1163_; 
v_k_1152_ = lean_array_uget_borrowed(v_keys_1146_, v_i_1148_);
v_v_1153_ = lean_array_uget_borrowed(v_vals_1147_, v_i_1148_);
lean_inc_ref_n(v_inst_1144_, 2);
lean_inc_n(v_k_1152_, 2);
v___x_1154_ = lean_apply_1(v_inst_1144_, v_k_1152_);
v___x_1155_ = lean_unbox_uint64(v___x_1154_);
lean_dec_ref(v___x_1154_);
v_h_1156_ = lean_uint64_to_usize(v___x_1155_);
v___x_1157_ = ((size_t)5ULL);
v___x_1158_ = ((size_t)1ULL);
v___x_1159_ = lean_usize_sub(v_depth_1145_, v___x_1158_);
v___x_1160_ = lean_usize_mul(v___x_1157_, v___x_1159_);
v_h_1161_ = lean_usize_shift_right(v_h_1156_, v___x_1160_);
lean_inc(v_v_1153_);
lean_inc_ref(v_inst_1143_);
v___x_1162_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg(v_inst_1143_, v_inst_1144_, v_entries_1149_, v_h_1161_, v_depth_1145_, v_k_1152_, v_v_1153_);
v___x_1163_ = lean_usize_add(v_i_1148_, v___x_1158_);
v_i_1148_ = v___x_1163_;
v_entries_1149_ = v___x_1162_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg___usize___boxed(lean_object* v_inst_1165_, lean_object* v_inst_1166_, lean_object* v_depth_1167_, lean_object* v_keys_1168_, lean_object* v_vals_1169_, lean_object* v_i_1170_, lean_object* v_entries_1171_){
_start:
{
size_t v_depth_boxed_1172_; size_t v_i_boxed_1173_; lean_object* v_res_1174_; 
v_depth_boxed_1172_ = lean_unbox_usize(v_depth_1167_);
lean_dec(v_depth_1167_);
v_i_boxed_1173_ = lean_unbox_usize(v_i_1170_);
lean_dec(v_i_1170_);
v_res_1174_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg___usize(v_inst_1165_, v_inst_1166_, v_depth_boxed_1172_, v_keys_1168_, v_vals_1169_, v_i_boxed_1173_, v_entries_1171_);
lean_dec_ref(v_vals_1169_);
lean_dec_ref(v_keys_1168_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg___boxed(lean_object* v_inst_1175_, lean_object* v_inst_1176_, lean_object* v_depth_1177_, lean_object* v_keys_1178_, lean_object* v_vals_1179_, lean_object* v_i_1180_, lean_object* v_entries_1181_){
_start:
{
size_t v_depth_boxed_1182_; lean_object* v_res_1183_; 
v_depth_boxed_1182_ = lean_unbox_usize(v_depth_1177_);
lean_dec(v_depth_1177_);
v_res_1183_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg(v_inst_1175_, v_inst_1176_, v_depth_boxed_1182_, v_keys_1178_, v_vals_1179_, v_i_1180_, v_entries_1181_);
lean_dec_ref(v_vals_1179_);
lean_dec_ref(v_keys_1178_);
return v_res_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg___boxed(lean_object* v_inst_1184_, lean_object* v_inst_1185_, lean_object* v_x_1186_, lean_object* v_x_1187_, lean_object* v_x_1188_, lean_object* v_x_1189_, lean_object* v_x_1190_){
_start:
{
size_t v_x_1356__boxed_1191_; size_t v_x_1357__boxed_1192_; lean_object* v_res_1193_; 
v_x_1356__boxed_1191_ = lean_unbox_usize(v_x_1187_);
lean_dec(v_x_1187_);
v_x_1357__boxed_1192_ = lean_unbox_usize(v_x_1188_);
lean_dec(v_x_1188_);
v_res_1193_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg(v_inst_1184_, v_inst_1185_, v_x_1186_, v_x_1356__boxed_1191_, v_x_1357__boxed_1192_, v_x_1189_, v_x_1190_);
return v_res_1193_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4___redArg(lean_object* v_inst_1194_, lean_object* v_inst_1195_, lean_object* v_x_1196_, lean_object* v_x_1197_, lean_object* v_x_1198_){
_start:
{
lean_object* v___x_1199_; uint64_t v___x_1200_; size_t v___x_1201_; size_t v___x_1202_; lean_object* v___x_1203_; 
lean_inc_ref(v_inst_1195_);
lean_inc(v_x_1197_);
v___x_1199_ = lean_apply_1(v_inst_1195_, v_x_1197_);
v___x_1200_ = lean_unbox_uint64(v___x_1199_);
lean_dec_ref(v___x_1199_);
v___x_1201_ = lean_uint64_to_usize(v___x_1200_);
v___x_1202_ = ((size_t)1ULL);
v___x_1203_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg(v_inst_1194_, v_inst_1195_, v_x_1196_, v___x_1201_, v___x_1202_, v_x_1197_, v_x_1198_);
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__2(lean_object* v_00_u03b1_1204_, lean_object* v_00_u03b2_1205_, lean_object* v_inst_1206_, lean_object* v_inst_1207_, lean_object* v_x_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_){
_start:
{
lean_object* v___x_1211_; 
v___x_1211_ = l_Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4___redArg(v_inst_1206_, v_inst_1207_, v_x_1208_, v___y_1209_, v___y_1210_);
return v___x_1211_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__5___redArg(lean_object* v_inst_1212_, lean_object* v_inst_1213_, lean_object* v_x_1214_, lean_object* v___y_1215_){
_start:
{
lean_object* v___x_1216_; lean_object* v___x_1217_; 
v___x_1216_ = lean_box(0);
v___x_1217_ = l_Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4___redArg(v_inst_1212_, v_inst_1213_, v_x_1214_, v___y_1215_, v___x_1216_);
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__5(lean_object* v_00_u03b1_1218_, lean_object* v_inst_1219_, lean_object* v_inst_1220_, lean_object* v_x_1221_, lean_object* v___y_1222_){
_start:
{
lean_object* v___x_1223_; 
v___x_1223_ = l_Lean_ShareCommon_persistentObjectFactory___elam__5___redArg(v_inst_1219_, v_inst_1220_, v_x_1221_, v___y_1222_);
return v___x_1223_;
}
}
static lean_object* _init_l_Lean_ShareCommon_persistentObjectFactory___closed__7(void){
_start:
{
lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1237_ = ((lean_object*)(l_Lean_ShareCommon_persistentObjectFactory___closed__6));
v___x_1238_ = l_ShareCommon_StateFactory_mk(v___x_1237_);
return v___x_1238_;
}
}
static lean_object* _init_l_Lean_ShareCommon_persistentObjectFactory(void){
_start:
{
lean_object* v___x_1239_; 
v___x_1239_ = lean_obj_once(&l_Lean_ShareCommon_persistentObjectFactory___closed__7, &l_Lean_ShareCommon_persistentObjectFactory___closed__7_once, _init_l_Lean_ShareCommon_persistentObjectFactory___closed__7);
return v___x_1239_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0(lean_object* v_00_u03b1_1240_, lean_object* v_inst_1241_, lean_object* v_inst_1242_, lean_object* v_00_u03b2_1243_){
_start:
{
lean_object* v___x_1244_; 
v___x_1244_ = lean_obj_once(&l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0, &l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0_once, _init_l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0);
return v___x_1244_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0___boxed(lean_object* v_00_u03b1_1245_, lean_object* v_inst_1246_, lean_object* v_inst_1247_, lean_object* v_00_u03b2_1248_){
_start:
{
lean_object* v_res_1249_; 
v_res_1249_ = l_Lean_PersistentHashMap_empty___at___00Lean_ShareCommon_persistentObjectFactory___elam__0_spec__0(v_00_u03b1_1245_, v_inst_1246_, v_inst_1247_, v_00_u03b2_1248_);
lean_dec_ref(v_inst_1247_);
lean_dec_ref(v_inst_1246_);
return v_res_1249_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__0___redArg(lean_object* v_inst_1250_, lean_object* v_inst_1251_){
_start:
{
lean_object* v___x_1252_; 
v___x_1252_ = lean_obj_once(&l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0, &l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0_once, _init_l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0);
return v___x_1252_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__0___redArg___boxed(lean_object* v_inst_1253_, lean_object* v_inst_1254_){
_start:
{
lean_object* v_res_1255_; 
v_res_1255_ = l_Lean_ShareCommon_persistentObjectFactory___elam__0___redArg(v_inst_1253_, v_inst_1254_);
lean_dec_ref(v_inst_1254_);
lean_dec_ref(v_inst_1253_);
return v_res_1255_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__1___redArg(lean_object* v_inst_1256_, lean_object* v_inst_1257_, lean_object* v_x_1258_, lean_object* v___y_1259_){
_start:
{
lean_object* v___x_1260_; 
v___x_1260_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___redArg(v_inst_1256_, v_inst_1257_, v_x_1258_, v___y_1259_);
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__1___redArg___boxed(lean_object* v_inst_1261_, lean_object* v_inst_1262_, lean_object* v_x_1263_, lean_object* v___y_1264_){
_start:
{
lean_object* v_res_1265_; 
v_res_1265_ = l_Lean_ShareCommon_persistentObjectFactory___elam__1___redArg(v_inst_1261_, v_inst_1262_, v_x_1263_, v___y_1264_);
lean_dec_ref(v_x_1263_);
return v_res_1265_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__2___redArg(lean_object* v_inst_1266_, lean_object* v_inst_1267_, lean_object* v_x_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_){
_start:
{
lean_object* v___x_1271_; 
v___x_1271_ = l_Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4___redArg(v_inst_1266_, v_inst_1267_, v_x_1268_, v___y_1269_, v___y_1270_);
return v___x_1271_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__3___redArg(lean_object* v_inst_1272_, lean_object* v_inst_1273_){
_start:
{
lean_object* v___x_1274_; 
v___x_1274_ = lean_obj_once(&l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0, &l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0_once, _init_l_Lean_ShareCommon_persistentObjectFactory___elam__0___closed__0);
return v___x_1274_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_persistentObjectFactory___elam__3___redArg___boxed(lean_object* v_inst_1275_, lean_object* v_inst_1276_){
_start:
{
lean_object* v_res_1277_; 
v_res_1277_ = l_Lean_ShareCommon_persistentObjectFactory___elam__3___redArg(v_inst_1275_, v_inst_1276_);
lean_dec_ref(v_inst_1276_);
lean_dec_ref(v_inst_1275_);
return v_res_1277_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2(lean_object* v_00_u03b1_1278_, lean_object* v_inst_1279_, lean_object* v_inst_1280_, lean_object* v_00_u03b2_1281_, lean_object* v_x_1282_, lean_object* v_x_1283_){
_start:
{
lean_object* v___x_1284_; 
v___x_1284_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___redArg(v_inst_1279_, v_inst_1280_, v_x_1282_, v_x_1283_);
return v___x_1284_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2___boxed(lean_object* v_00_u03b1_1285_, lean_object* v_inst_1286_, lean_object* v_inst_1287_, lean_object* v_00_u03b2_1288_, lean_object* v_x_1289_, lean_object* v_x_1290_){
_start:
{
lean_object* v_res_1291_; 
v_res_1291_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2(v_00_u03b1_1285_, v_inst_1286_, v_inst_1287_, v_00_u03b2_1288_, v_x_1289_, v_x_1290_);
lean_dec_ref(v_x_1289_);
return v_res_1291_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4(lean_object* v_00_u03b1_1292_, lean_object* v_inst_1293_, lean_object* v_inst_1294_, lean_object* v_00_u03b2_1295_, lean_object* v_x_1296_, lean_object* v_x_1297_, lean_object* v_x_1298_){
_start:
{
lean_object* v___x_1299_; 
v___x_1299_ = l_Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4___redArg(v_inst_1293_, v_inst_1294_, v_x_1296_, v_x_1297_, v_x_1298_);
return v___x_1299_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7(lean_object* v_00_u03b1_1300_, lean_object* v_inst_1301_, lean_object* v_inst_1302_, lean_object* v_00_u03b2_1303_, lean_object* v_x_1304_, lean_object* v_x_1305_){
_start:
{
lean_object* v___x_1306_; 
v___x_1306_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7___redArg(v_inst_1301_, v_inst_1302_, v_x_1304_, v_x_1305_);
return v___x_1306_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7___boxed(lean_object* v_00_u03b1_1307_, lean_object* v_inst_1308_, lean_object* v_inst_1309_, lean_object* v_00_u03b2_1310_, lean_object* v_x_1311_, lean_object* v_x_1312_){
_start:
{
lean_object* v_res_1313_; 
v_res_1313_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7(v_00_u03b1_1307_, v_inst_1308_, v_inst_1309_, v_00_u03b2_1310_, v_x_1311_, v_x_1312_);
lean_dec_ref(v_x_1311_);
return v_res_1313_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3(lean_object* v_00_u03b1_1314_, lean_object* v_inst_1315_, lean_object* v_00_u03b2_1316_, lean_object* v_x_1317_, size_t v_x_1318_, lean_object* v_x_1319_){
_start:
{
lean_object* v___x_1320_; 
lean_inc_ref(v_x_1317_);
v___x_1320_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3___redArg(v_inst_1315_, v_x_1317_, v_x_1318_, v_x_1319_);
return v___x_1320_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3___boxed(lean_object* v_00_u03b1_1321_, lean_object* v_inst_1322_, lean_object* v_00_u03b2_1323_, lean_object* v_x_1324_, lean_object* v_x_1325_, lean_object* v_x_1326_){
_start:
{
size_t v_x_1752__boxed_1327_; lean_object* v_res_1328_; 
v_x_1752__boxed_1327_ = lean_unbox_usize(v_x_1325_);
lean_dec(v_x_1325_);
v_res_1328_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3(v_00_u03b1_1321_, v_inst_1322_, v_00_u03b2_1323_, v_x_1324_, v_x_1752__boxed_1327_, v_x_1326_);
lean_dec_ref(v_x_1324_);
return v_res_1328_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6(lean_object* v_00_u03b1_1329_, lean_object* v_inst_1330_, lean_object* v_inst_1331_, lean_object* v_00_u03b2_1332_, lean_object* v_x_1333_, size_t v_x_1334_, size_t v_x_1335_, lean_object* v_x_1336_, lean_object* v_x_1337_){
_start:
{
lean_object* v___x_1338_; 
v___x_1338_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___redArg(v_inst_1330_, v_inst_1331_, v_x_1333_, v_x_1334_, v_x_1335_, v_x_1336_, v_x_1337_);
return v___x_1338_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6___boxed(lean_object* v_00_u03b1_1339_, lean_object* v_inst_1340_, lean_object* v_inst_1341_, lean_object* v_00_u03b2_1342_, lean_object* v_x_1343_, lean_object* v_x_1344_, lean_object* v_x_1345_, lean_object* v_x_1346_, lean_object* v_x_1347_){
_start:
{
size_t v_x_1770__boxed_1348_; size_t v_x_1771__boxed_1349_; lean_object* v_res_1350_; 
v_x_1770__boxed_1348_ = lean_unbox_usize(v_x_1344_);
lean_dec(v_x_1344_);
v_x_1771__boxed_1349_ = lean_unbox_usize(v_x_1345_);
lean_dec(v_x_1345_);
v_res_1350_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6(v_00_u03b1_1339_, v_inst_1340_, v_inst_1341_, v_00_u03b2_1342_, v_x_1343_, v_x_1770__boxed_1348_, v_x_1771__boxed_1349_, v_x_1346_, v_x_1347_);
return v_res_1350_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10(lean_object* v_00_u03b1_1351_, lean_object* v_inst_1352_, lean_object* v_00_u03b2_1353_, lean_object* v_x_1354_, size_t v_x_1355_, lean_object* v_x_1356_){
_start:
{
lean_object* v___x_1357_; 
lean_inc_ref(v_x_1354_);
v___x_1357_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10___redArg(v_inst_1352_, v_x_1354_, v_x_1355_, v_x_1356_);
return v___x_1357_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10___boxed(lean_object* v_00_u03b1_1358_, lean_object* v_inst_1359_, lean_object* v_00_u03b2_1360_, lean_object* v_x_1361_, lean_object* v_x_1362_, lean_object* v_x_1363_){
_start:
{
size_t v_x_1795__boxed_1364_; lean_object* v_res_1365_; 
v_x_1795__boxed_1364_ = lean_unbox_usize(v_x_1362_);
lean_dec(v_x_1362_);
v_res_1365_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10(v_00_u03b1_1358_, v_inst_1359_, v_00_u03b2_1360_, v_x_1361_, v_x_1795__boxed_1364_, v_x_1363_);
lean_dec_ref(v_x_1361_);
return v_res_1365_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8(lean_object* v_00_u03b1_1366_, lean_object* v_inst_1367_, lean_object* v_00_u03b2_1368_, lean_object* v_keys_1369_, lean_object* v_vals_1370_, lean_object* v_heq_1371_, lean_object* v_i_1372_, lean_object* v_k_1373_){
_start:
{
lean_object* v___x_1374_; 
v___x_1374_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___redArg(v_inst_1367_, v_keys_1369_, v_vals_1370_, v_i_1372_, v_k_1373_);
return v___x_1374_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8___boxed(lean_object* v_00_u03b1_1375_, lean_object* v_inst_1376_, lean_object* v_00_u03b2_1377_, lean_object* v_keys_1378_, lean_object* v_vals_1379_, lean_object* v_heq_1380_, lean_object* v_i_1381_, lean_object* v_k_1382_){
_start:
{
lean_object* v_res_1383_; 
v_res_1383_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__1_spec__2_spec__3_spec__8(v_00_u03b1_1375_, v_inst_1376_, v_00_u03b2_1377_, v_keys_1378_, v_vals_1379_, v_heq_1380_, v_i_1381_, v_k_1382_);
lean_dec_ref(v_vals_1379_);
lean_dec_ref(v_keys_1378_);
return v_res_1383_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11(lean_object* v_00_u03b1_1384_, lean_object* v_inst_1385_, lean_object* v_00_u03b2_1386_, lean_object* v_n_1387_, lean_object* v_k_1388_, lean_object* v_v_1389_){
_start:
{
lean_object* v___x_1390_; 
v___x_1390_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11___redArg(v_inst_1385_, v_n_1387_, v_k_1388_, v_v_1389_);
return v___x_1390_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12(lean_object* v_00_u03b1_1391_, lean_object* v_inst_1392_, lean_object* v_inst_1393_, lean_object* v_00_u03b2_1394_, size_t v_depth_1395_, lean_object* v_keys_1396_, lean_object* v_vals_1397_, lean_object* v_heq_1398_, lean_object* v_i_1399_, lean_object* v_entries_1400_){
_start:
{
lean_object* v___x_1401_; 
v___x_1401_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___redArg(v_inst_1392_, v_inst_1393_, v_depth_1395_, v_keys_1396_, v_vals_1397_, v_i_1399_, v_entries_1400_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12___boxed(lean_object* v_00_u03b1_1402_, lean_object* v_inst_1403_, lean_object* v_inst_1404_, lean_object* v_00_u03b2_1405_, lean_object* v_depth_1406_, lean_object* v_keys_1407_, lean_object* v_vals_1408_, lean_object* v_heq_1409_, lean_object* v_i_1410_, lean_object* v_entries_1411_){
_start:
{
size_t v_depth_boxed_1412_; lean_object* v_res_1413_; 
v_depth_boxed_1412_ = lean_unbox_usize(v_depth_1406_);
lean_dec(v_depth_1406_);
v_res_1413_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__12(v_00_u03b1_1402_, v_inst_1403_, v_inst_1404_, v_00_u03b2_1405_, v_depth_boxed_1412_, v_keys_1407_, v_vals_1408_, v_heq_1409_, v_i_1410_, v_entries_1411_);
lean_dec_ref(v_vals_1408_);
lean_dec_ref(v_keys_1407_);
return v_res_1413_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15(lean_object* v_00_u03b1_1414_, lean_object* v_inst_1415_, lean_object* v_00_u03b2_1416_, lean_object* v_keys_1417_, lean_object* v_vals_1418_, lean_object* v_heq_1419_, lean_object* v_i_1420_, lean_object* v_k_1421_){
_start:
{
lean_object* v___x_1422_; 
v___x_1422_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___redArg(v_inst_1415_, v_keys_1417_, v_vals_1418_, v_i_1420_, v_k_1421_);
return v___x_1422_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15___boxed(lean_object* v_00_u03b1_1423_, lean_object* v_inst_1424_, lean_object* v_00_u03b2_1425_, lean_object* v_keys_1426_, lean_object* v_vals_1427_, lean_object* v_heq_1428_, lean_object* v_i_1429_, lean_object* v_k_1430_){
_start:
{
lean_object* v_res_1431_; 
v_res_1431_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00Lean_ShareCommon_persistentObjectFactory___elam__4_spec__7_spec__10_spec__15(v_00_u03b1_1423_, v_inst_1424_, v_00_u03b2_1425_, v_keys_1426_, v_vals_1427_, v_heq_1428_, v_i_1429_, v_k_1430_);
lean_dec_ref(v_vals_1427_);
lean_dec_ref(v_keys_1426_);
return v_res_1431_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13(lean_object* v_00_u03b1_1432_, lean_object* v_inst_1433_, lean_object* v_00_u03b2_1434_, lean_object* v_x_1435_, lean_object* v_x_1436_, lean_object* v_x_1437_, lean_object* v_x_1438_){
_start:
{
lean_object* v___x_1439_; 
v___x_1439_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ShareCommon_persistentObjectFactory___elam__2_spec__4_spec__6_spec__11_spec__13___redArg(v_inst_1433_, v_x_1435_, v_x_1436_, v_x_1437_, v_x_1438_);
return v___x_1439_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_withShareCommon___redArg(lean_object* v_inst_1440_, lean_object* v_a_1441_, lean_object* v_a_1442_){
_start:
{
lean_object* v_toApplicative_1443_; lean_object* v_toPure_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; 
v_toApplicative_1443_ = lean_ctor_get(v_inst_1440_, 0);
lean_inc_ref(v_toApplicative_1443_);
lean_dec_ref(v_inst_1440_);
v_toPure_1444_ = lean_ctor_get(v_toApplicative_1443_, 1);
lean_inc(v_toPure_1444_);
lean_dec_ref(v_toApplicative_1443_);
v___x_1445_ = l_Lean_ShareCommon_objectFactory;
v___x_1446_ = lean_state_sharecommon(v___x_1445_, v_a_1442_, v_a_1441_);
v___x_1447_ = lean_apply_2(v_toPure_1444_, lean_box(0), v___x_1446_);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_withShareCommon(lean_object* v_m_1448_, lean_object* v_00_u03b1_1449_, lean_object* v_inst_1450_, lean_object* v_a_1451_, lean_object* v_a_1452_){
_start:
{
lean_object* v___x_1453_; 
v___x_1453_ = l_Lean_ShareCommon_ShareCommonT_withShareCommon___redArg(v_inst_1450_, v_a_1451_, v_a_1452_);
return v___x_1453_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_withShareCommon___redArg(lean_object* v_inst_1454_, lean_object* v_a_1455_, lean_object* v_a_1456_){
_start:
{
lean_object* v_toApplicative_1457_; lean_object* v_toPure_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; 
v_toApplicative_1457_ = lean_ctor_get(v_inst_1454_, 0);
lean_inc_ref(v_toApplicative_1457_);
lean_dec_ref(v_inst_1454_);
v_toPure_1458_ = lean_ctor_get(v_toApplicative_1457_, 1);
lean_inc(v_toPure_1458_);
lean_dec_ref(v_toApplicative_1457_);
v___x_1459_ = l_Lean_ShareCommon_persistentObjectFactory;
v___x_1460_ = lean_state_sharecommon(v___x_1459_, v_a_1456_, v_a_1455_);
v___x_1461_ = lean_apply_2(v_toPure_1458_, lean_box(0), v___x_1460_);
return v___x_1461_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_withShareCommon(lean_object* v_m_1462_, lean_object* v_00_u03b1_1463_, lean_object* v_inst_1464_, lean_object* v_a_1465_, lean_object* v_a_1466_){
_start:
{
lean_object* v___x_1467_; 
v___x_1467_ = l_Lean_ShareCommon_PShareCommonT_withShareCommon___redArg(v_inst_1464_, v_a_1465_, v_a_1466_);
return v___x_1467_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_monadShareCommon___redArg___lam__0(lean_object* v_inst_1468_, lean_object* v_00_u03b1_1469_, lean_object* v___y_1470_, lean_object* v___y_1471_){
_start:
{
lean_object* v___x_1472_; 
v___x_1472_ = l_Lean_ShareCommon_ShareCommonT_withShareCommon___redArg(v_inst_1468_, v___y_1470_, v___y_1471_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_monadShareCommon___redArg(lean_object* v_inst_1473_){
_start:
{
lean_object* v___f_1474_; 
v___f_1474_ = lean_alloc_closure((void*)(l_Lean_ShareCommon_ShareCommonT_monadShareCommon___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1474_, 0, v_inst_1473_);
return v___f_1474_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_monadShareCommon(lean_object* v_m_1475_, lean_object* v_inst_1476_){
_start:
{
lean_object* v___f_1477_; 
v___f_1477_ = lean_alloc_closure((void*)(l_Lean_ShareCommon_ShareCommonT_monadShareCommon___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1477_, 0, v_inst_1476_);
return v___f_1477_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_monadShareCommon___redArg___lam__0(lean_object* v_inst_1478_, lean_object* v_00_u03b1_1479_, lean_object* v___y_1480_, lean_object* v___y_1481_){
_start:
{
lean_object* v___x_1482_; 
v___x_1482_ = l_Lean_ShareCommon_PShareCommonT_withShareCommon___redArg(v_inst_1478_, v___y_1480_, v___y_1481_);
return v___x_1482_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_monadShareCommon___redArg(lean_object* v_inst_1483_){
_start:
{
lean_object* v___f_1484_; 
v___f_1484_ = lean_alloc_closure((void*)(l_Lean_ShareCommon_PShareCommonT_monadShareCommon___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1484_, 0, v_inst_1483_);
return v___f_1484_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_monadShareCommon(lean_object* v_m_1485_, lean_object* v_inst_1486_){
_start:
{
lean_object* v___f_1487_; 
v___f_1487_ = lean_alloc_closure((void*)(l_Lean_ShareCommon_PShareCommonT_monadShareCommon___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1487_, 0, v_inst_1486_);
return v___f_1487_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_run___redArg___lam__0(lean_object* v_x_1488_){
_start:
{
lean_object* v_fst_1489_; 
v_fst_1489_ = lean_ctor_get(v_x_1488_, 0);
lean_inc(v_fst_1489_);
return v_fst_1489_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_run___redArg___lam__0___boxed(lean_object* v_x_1490_){
_start:
{
lean_object* v_res_1491_; 
v_res_1491_ = l_Lean_ShareCommon_ShareCommonT_run___redArg___lam__0(v_x_1490_);
lean_dec_ref(v_x_1490_);
return v_res_1491_;
}
}
static lean_object* _init_l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
v___x_1493_ = l_Lean_ShareCommon_objectFactory;
v___x_1494_ = l___private_Init_ShareCommon_0__ShareCommon_Internal_mkStateImpl(v___x_1493_);
return v___x_1494_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_run___redArg(lean_object* v_inst_1495_, lean_object* v_x_1496_){
_start:
{
lean_object* v_toApplicative_1497_; lean_object* v_toFunctor_1498_; lean_object* v_map_1499_; lean_object* v___f_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; 
v_toApplicative_1497_ = lean_ctor_get(v_inst_1495_, 0);
lean_inc_ref(v_toApplicative_1497_);
lean_dec_ref(v_inst_1495_);
v_toFunctor_1498_ = lean_ctor_get(v_toApplicative_1497_, 0);
lean_inc_ref(v_toFunctor_1498_);
lean_dec_ref(v_toApplicative_1497_);
v_map_1499_ = lean_ctor_get(v_toFunctor_1498_, 0);
lean_inc(v_map_1499_);
lean_dec_ref(v_toFunctor_1498_);
v___f_1500_ = ((lean_object*)(l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__0));
v___x_1501_ = lean_obj_once(&l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1, &l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1_once, _init_l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1);
v___x_1502_ = lean_apply_1(v_x_1496_, v___x_1501_);
v___x_1503_ = lean_apply_4(v_map_1499_, lean_box(0), lean_box(0), v___f_1500_, v___x_1502_);
return v___x_1503_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonT_run(lean_object* v_m_1504_, lean_object* v_00_u03b1_1505_, lean_object* v_inst_1506_, lean_object* v_x_1507_){
_start:
{
lean_object* v_toApplicative_1508_; lean_object* v_toFunctor_1509_; lean_object* v_map_1510_; lean_object* v___f_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; 
v_toApplicative_1508_ = lean_ctor_get(v_inst_1506_, 0);
lean_inc_ref(v_toApplicative_1508_);
lean_dec_ref(v_inst_1506_);
v_toFunctor_1509_ = lean_ctor_get(v_toApplicative_1508_, 0);
lean_inc_ref(v_toFunctor_1509_);
lean_dec_ref(v_toApplicative_1508_);
v_map_1510_ = lean_ctor_get(v_toFunctor_1509_, 0);
lean_inc(v_map_1510_);
lean_dec_ref(v_toFunctor_1509_);
v___f_1511_ = ((lean_object*)(l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__0));
v___x_1512_ = lean_obj_once(&l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1, &l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1_once, _init_l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1);
v___x_1513_ = lean_apply_1(v_x_1507_, v___x_1512_);
v___x_1514_ = lean_apply_4(v_map_1510_, lean_box(0), lean_box(0), v___f_1511_, v___x_1513_);
return v___x_1514_;
}
}
static lean_object* _init_l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___x_1515_ = l_Lean_ShareCommon_persistentObjectFactory;
v___x_1516_ = l___private_Init_ShareCommon_0__ShareCommon_Internal_mkStateImpl(v___x_1515_);
return v___x_1516_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_run___redArg(lean_object* v_inst_1517_, lean_object* v_x_1518_){
_start:
{
lean_object* v_toApplicative_1519_; lean_object* v_toFunctor_1520_; lean_object* v_map_1521_; lean_object* v___f_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; 
v_toApplicative_1519_ = lean_ctor_get(v_inst_1517_, 0);
lean_inc_ref(v_toApplicative_1519_);
lean_dec_ref(v_inst_1517_);
v_toFunctor_1520_ = lean_ctor_get(v_toApplicative_1519_, 0);
lean_inc_ref(v_toFunctor_1520_);
lean_dec_ref(v_toApplicative_1519_);
v_map_1521_ = lean_ctor_get(v_toFunctor_1520_, 0);
lean_inc(v_map_1521_);
lean_dec_ref(v_toFunctor_1520_);
v___f_1522_ = ((lean_object*)(l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__0));
v___x_1523_ = lean_obj_once(&l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0, &l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0_once, _init_l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0);
v___x_1524_ = lean_apply_1(v_x_1518_, v___x_1523_);
v___x_1525_ = lean_apply_4(v_map_1521_, lean_box(0), lean_box(0), v___f_1522_, v___x_1524_);
return v___x_1525_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonT_run(lean_object* v_m_1526_, lean_object* v_00_u03b1_1527_, lean_object* v_inst_1528_, lean_object* v_x_1529_){
_start:
{
lean_object* v_toApplicative_1530_; lean_object* v_toFunctor_1531_; lean_object* v_map_1532_; lean_object* v___f_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; 
v_toApplicative_1530_ = lean_ctor_get(v_inst_1528_, 0);
lean_inc_ref(v_toApplicative_1530_);
lean_dec_ref(v_inst_1528_);
v_toFunctor_1531_ = lean_ctor_get(v_toApplicative_1530_, 0);
lean_inc_ref(v_toFunctor_1531_);
lean_dec_ref(v_toApplicative_1530_);
v_map_1532_ = lean_ctor_get(v_toFunctor_1531_, 0);
lean_inc(v_map_1532_);
lean_dec_ref(v_toFunctor_1531_);
v___f_1533_ = ((lean_object*)(l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__0));
v___x_1534_ = lean_obj_once(&l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0, &l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0_once, _init_l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0);
v___x_1535_ = lean_apply_1(v_x_1529_, v___x_1534_);
v___x_1536_ = lean_apply_4(v_map_1532_, lean_box(0), lean_box(0), v___f_1533_, v___x_1535_);
return v___x_1536_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonM_run___redArg(lean_object* v_a_1537_){
_start:
{
lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v_fst_1540_; 
v___x_1538_ = lean_obj_once(&l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1, &l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1_once, _init_l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1);
v___x_1539_ = lean_apply_1(v_a_1537_, v___x_1538_);
v_fst_1540_ = lean_ctor_get(v___x_1539_, 0);
lean_inc(v_fst_1540_);
lean_dec_ref(v___x_1539_);
return v_fst_1540_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_ShareCommonM_run(lean_object* v_00_u03b1_1541_, lean_object* v_a_1542_){
_start:
{
lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v_fst_1545_; 
v___x_1543_ = lean_obj_once(&l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1, &l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1_once, _init_l_Lean_ShareCommon_ShareCommonT_run___redArg___closed__1);
v___x_1544_ = lean_apply_1(v_a_1542_, v___x_1543_);
v_fst_1545_ = lean_ctor_get(v___x_1544_, 0);
lean_inc(v_fst_1545_);
lean_dec_ref(v___x_1544_);
return v_fst_1545_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonM_run___redArg(lean_object* v_a_1546_){
_start:
{
lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v_fst_1549_; 
v___x_1547_ = lean_obj_once(&l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0, &l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0_once, _init_l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0);
v___x_1548_ = lean_apply_1(v_a_1546_, v___x_1547_);
v_fst_1549_ = lean_ctor_get(v___x_1548_, 0);
lean_inc(v_fst_1549_);
lean_dec_ref(v___x_1548_);
return v_fst_1549_;
}
}
LEAN_EXPORT lean_object* l_Lean_ShareCommon_PShareCommonM_run(lean_object* v_00_u03b1_1550_, lean_object* v_a_1551_){
_start:
{
lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v_fst_1554_; 
v___x_1552_ = lean_obj_once(&l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0, &l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0_once, _init_l_Lean_ShareCommon_PShareCommonT_run___redArg___closed__0);
v___x_1553_ = lean_apply_1(v_a_1551_, v___x_1552_);
v_fst_1554_ = lean_ctor_get(v___x_1553_, 0);
lean_inc(v_fst_1554_);
lean_dec_ref(v___x_1553_);
return v_fst_1554_;
}
}
lean_object* runtime_initialize_Init_ShareCommon(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashSet(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ShareCommon(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_ShareCommon(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1 = _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1();
lean_mark_persistent(l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_objectFactory_unsafe__1);
l_Lean_ShareCommon_objectFactory = _init_l_Lean_ShareCommon_objectFactory();
lean_mark_persistent(l_Lean_ShareCommon_objectFactory);
l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1 = _init_l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1();
lean_mark_persistent(l___private_Lean_Util_ShareCommon_0__Lean_ShareCommon_persistentObjectFactory_unsafe__1);
l_Lean_ShareCommon_persistentObjectFactory = _init_l_Lean_ShareCommon_persistentObjectFactory();
lean_mark_persistent(l_Lean_ShareCommon_persistentObjectFactory);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ShareCommon(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_ShareCommon(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashSet(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ShareCommon(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_ShareCommon(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ShareCommon(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ShareCommon(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ShareCommon(builtin);
}
#ifdef __cplusplus
}
#endif
