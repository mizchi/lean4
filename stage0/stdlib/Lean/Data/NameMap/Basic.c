// Lean compiler output
// Module: Lean.Data.NameMap.Basic
// Imports: public import Std.Data.HashSet.Basic public import Std.Data.TreeSet.Basic public import Lean.Data.SSet public import Lean.Data.Name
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
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link2___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_TreeSet_ofArray___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_reprPrec___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Std_DHashMap_Internal_AssocList_length___redArg(lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_hash___override___boxed(lean_object*);
uint8_t l_Lean_SMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SMap_empty___redArg();
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_TreeSet_ofList___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Name_isSuffixOf(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_Lean_SMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkNameMap___redArg();
LEAN_EXPORT lean_object* l_Lean_mkNameMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkNameMap(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameMap_instRepr___aux__1___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__0 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__0_value;
static const lean_closure_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_reprPrec___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__1 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__1_value;
static const lean_string_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.TreeMap.ofList "};
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__2 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__2_value;
static const lean_ctor_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__2_value)}};
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__3 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__3_value;
static const lean_closure_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__4 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__4_value;
static const lean_closure_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__5 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__5_value;
static const lean_closure_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__6 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__6_value;
static const lean_closure_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__7 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__7_value;
static const lean_closure_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__8 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__8_value;
static const lean_closure_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__9 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__9_value;
static const lean_closure_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__10 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__10_value;
static const lean_ctor_object l_Lean_NameMap_instRepr___aux__1___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__4_value),((lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__5_value)}};
static const lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___closed__11 = (const lean_object*)&l_Lean_NameMap_instRepr___aux__1___redArg___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lean_NameMap_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_NameMap_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_NameMap_contains___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_contains___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_NameMap_contains(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_contains___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_find_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_find_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instInsertProdName___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_NameMap_instInsertProdName___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameMap_instInsertProdName___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameMap_instInsertProdName___redArg___closed__0 = (const lean_object*)&l_Lean_NameMap_instInsertProdName___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_NameMap_instInsertProdName___redArg();
LEAN_EXPORT lean_object* l_Lean_NameMap_instInsertProdName___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instInsertProdName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_filter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_empty;
LEAN_EXPORT lean_object* l_Lean_NameSet_instEmptyCollection;
LEAN_EXPORT lean_object* l_Lean_NameSet_instInhabited;
LEAN_EXPORT lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_instInsertName___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_NameSet_instInsertName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_instInsertName___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameSet_instInsertName___closed__0 = (const lean_object*)&l_Lean_NameSet_instInsertName___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_NameSet_instInsertName = (const lean_object*)&l_Lean_NameSet_instInsertName___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad(lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameSet_append_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameSet_append_spec__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_NameSet_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_append, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameSet_instAppend___closed__0 = (const lean_object*)&l_Lean_NameSet_instAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_NameSet_instAppend = (const lean_object*)&l_Lean_NameSet_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_NameSet_instSingletonName___lam__0(lean_object*);
static const lean_closure_object l_Lean_NameSet_instSingletonName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_instSingletonName___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameSet_instSingletonName___closed__0 = (const lean_object*)&l_Lean_NameSet_instSingletonName___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_NameSet_instSingletonName = (const lean_object*)&l_Lean_NameSet_instSingletonName___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_NameSet_instUnion = (const lean_object*)&l_Lean_NameSet_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_NameSet_instInter___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_instInter___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_instInter___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_NameSet_instInter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_instInter___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameSet_instInter___closed__0 = (const lean_object*)&l_Lean_NameSet_instInter___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_NameSet_instInter = (const lean_object*)&l_Lean_NameSet_instInter___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_NameSet_instSDiff___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_NameSet_instSDiff___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameSet_instSDiff___lam__1___closed__0 = (const lean_object*)&l_Lean_NameSet_instSDiff___lam__1___closed__0_value;
static const lean_closure_object l_Lean_NameSet_instSDiff___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_instSDiff___lam__0, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_NameSet_instSDiff___lam__1___closed__0_value)} };
static const lean_object* l_Lean_NameSet_instSDiff___lam__1___closed__1 = (const lean_object*)&l_Lean_NameSet_instSDiff___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_NameSet_instSDiff___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_NameSet_instSDiff___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_instSDiff___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameSet_instSDiff___closed__0 = (const lean_object*)&l_Lean_NameSet_instSDiff___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_NameSet_instSDiff = (const lean_object*)&l_Lean_NameSet_instSDiff___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_filter(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_ofList(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_ofList___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_ofArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSet_ofArray___boxed(lean_object*);
static lean_once_cell_t l_Lean_NameSSet_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_NameSSet_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_NameSSet_empty;
LEAN_EXPORT lean_object* l_Lean_NameSSet_instEmptyCollection;
LEAN_EXPORT lean_object* l_Lean_NameSSet_instInhabited;
static const lean_closure_object l_Lean_NameSSet_insert___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameSSet_insert___closed__0 = (const lean_object*)&l_Lean_NameSSet_insert___closed__0_value;
static const lean_closure_object l_Lean_NameSSet_insert___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_hash___override___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_NameSSet_insert___closed__1 = (const lean_object*)&l_Lean_NameSSet_insert___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_NameSSet_insert(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_NameSSet_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameSSet_contains___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_NameHashSet_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_NameHashSet_empty___closed__0;
static lean_once_cell_t l_Lean_NameHashSet_empty___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_NameHashSet_empty___closed__1;
LEAN_EXPORT lean_object* l_Lean_NameHashSet_empty;
LEAN_EXPORT lean_object* l_Lean_NameHashSet_instEmptyCollection;
LEAN_EXPORT lean_object* l_Lean_NameHashSet_instInhabited;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameHashSet_insert(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_NameHashSet_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameHashSet_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameHashSet_filter(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_MacroScopesView_isPrefixOf_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_MacroScopesView_isPrefixOf_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MacroScopesView_isPrefixOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MacroScopesView_isPrefixOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MacroScopesView_isSuffixOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MacroScopesView_isSuffixOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkNameMap___redArg(){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(1);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNameMap___redArg___boxed(lean_object* v___dummy_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_mkNameMap___redArg();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkNameMap(lean_object* v_00_u03b1_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_box(1);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___lam__0(lean_object* v_x1_7_, lean_object* v_x2_8_, lean_object* v_x3_9_){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_10_, 0, v_x1_7_);
lean_ctor_set(v___x_10_, 1, v_x2_8_);
v___x_11_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
lean_ctor_set(v___x_11_, 1, v_x3_9_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1___redArg(lean_object* v_inst_27_, lean_object* v_m_28_, lean_object* v_prec_29_){
_start:
{
lean_object* v___f_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___f_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___f_36_; lean_object* v___f_37_; lean_object* v___f_38_; lean_object* v___f_39_; lean_object* v___f_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v___f_30_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__0));
v___x_31_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__1));
v___x_32_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__3));
v___f_33_ = lean_alloc_closure((void*)(l_instReprTupleOfRepr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_33_, 0, v_inst_27_);
v___x_34_ = lean_alloc_closure((void*)(l_Prod_repr___boxed), 6, 4);
lean_closure_set(v___x_34_, 0, lean_box(0));
lean_closure_set(v___x_34_, 1, lean_box(0));
lean_closure_set(v___x_34_, 2, v___x_31_);
lean_closure_set(v___x_34_, 3, v___f_33_);
v___x_35_ = lean_box(0);
v___f_36_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__6));
v___f_37_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__7));
v___f_38_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__8));
v___f_39_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__9));
v___f_40_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__10));
v___x_41_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__11));
v___x_42_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_41_, v___f_36_, v___f_37_, v___f_38_, v___f_39_, v___f_40_, v___f_30_, v___x_35_, v_m_28_);
v___x_43_ = l_List_repr___redArg(v___x_34_, v___x_42_);
v___x_44_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_44_, 0, v___x_32_);
lean_ctor_set(v___x_44_, 1, v___x_43_);
v___x_45_ = l_Repr_addAppParen(v___x_44_, v_prec_29_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1___redArg___boxed(lean_object* v_inst_46_, lean_object* v_m_47_, lean_object* v_prec_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l_Lean_NameMap_instRepr___aux__1___redArg(v_inst_46_, v_m_47_, v_prec_48_);
lean_dec(v_prec_48_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1(lean_object* v_00_u03b1_50_, lean_object* v_inst_51_, lean_object* v_m_52_, lean_object* v_prec_53_){
_start:
{
lean_object* v___f_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___f_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___f_60_; lean_object* v___f_61_; lean_object* v___f_62_; lean_object* v___f_63_; lean_object* v___f_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___f_54_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__0));
v___x_55_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__1));
v___x_56_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__3));
v___f_57_ = lean_alloc_closure((void*)(l_instReprTupleOfRepr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_57_, 0, v_inst_51_);
v___x_58_ = lean_alloc_closure((void*)(l_Prod_repr___boxed), 6, 4);
lean_closure_set(v___x_58_, 0, lean_box(0));
lean_closure_set(v___x_58_, 1, lean_box(0));
lean_closure_set(v___x_58_, 2, v___x_55_);
lean_closure_set(v___x_58_, 3, v___f_57_);
v___x_59_ = lean_box(0);
v___f_60_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__6));
v___f_61_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__7));
v___f_62_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__8));
v___f_63_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__9));
v___f_64_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__10));
v___x_65_ = ((lean_object*)(l_Lean_NameMap_instRepr___aux__1___redArg___closed__11));
v___x_66_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_65_, v___f_60_, v___f_61_, v___f_62_, v___f_63_, v___f_64_, v___f_54_, v___x_59_, v_m_52_);
v___x_67_ = l_List_repr___redArg(v___x_58_, v___x_66_);
v___x_68_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_68_, 0, v___x_56_);
lean_ctor_set(v___x_68_, 1, v___x_67_);
v___x_69_ = l_Repr_addAppParen(v___x_68_, v_prec_53_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___aux__1___boxed(lean_object* v_00_u03b1_70_, lean_object* v_inst_71_, lean_object* v_m_72_, lean_object* v_prec_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = l_Lean_NameMap_instRepr___aux__1(v_00_u03b1_70_, v_inst_71_, v_m_72_, v_prec_73_);
lean_dec(v_prec_73_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr___redArg(lean_object* v_inst_75_){
_start:
{
lean_object* v___x_76_; 
v___x_76_ = lean_alloc_closure((void*)(l_Lean_NameMap_instRepr___aux__1___boxed), 4, 2);
lean_closure_set(v___x_76_, 0, lean_box(0));
lean_closure_set(v___x_76_, 1, v_inst_75_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instRepr(lean_object* v_00_u03b1_77_, lean_object* v_inst_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = lean_alloc_closure((void*)(l_Lean_NameMap_instRepr___aux__1___boxed), 4, 2);
lean_closure_set(v___x_79_, 0, lean_box(0));
lean_closure_set(v___x_79_, 1, v_inst_78_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = lean_box(1);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instEmptyCollection___redArg___boxed(lean_object* v___dummy_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_Lean_NameMap_instEmptyCollection___redArg();
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instEmptyCollection(lean_object* v_00_u03b1_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = lean_box(1);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instInhabited___redArg(){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = lean_box(1);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instInhabited___redArg___boxed(lean_object* v___dummy_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lean_NameMap_instInhabited___redArg();
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instInhabited(lean_object* v_00_u03b1_90_){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = lean_box(1);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object* v_k_92_, lean_object* v_v_93_, lean_object* v_t_94_){
_start:
{
if (lean_obj_tag(v_t_94_) == 0)
{
lean_object* v_size_95_; lean_object* v_k_96_; lean_object* v_v_97_; lean_object* v_l_98_; lean_object* v_r_99_; lean_object* v___x_101_; uint8_t v_isShared_102_; uint8_t v_isSharedCheck_379_; 
v_size_95_ = lean_ctor_get(v_t_94_, 0);
v_k_96_ = lean_ctor_get(v_t_94_, 1);
v_v_97_ = lean_ctor_get(v_t_94_, 2);
v_l_98_ = lean_ctor_get(v_t_94_, 3);
v_r_99_ = lean_ctor_get(v_t_94_, 4);
v_isSharedCheck_379_ = !lean_is_exclusive(v_t_94_);
if (v_isSharedCheck_379_ == 0)
{
v___x_101_ = v_t_94_;
v_isShared_102_ = v_isSharedCheck_379_;
goto v_resetjp_100_;
}
else
{
lean_inc(v_r_99_);
lean_inc(v_l_98_);
lean_inc(v_v_97_);
lean_inc(v_k_96_);
lean_inc(v_size_95_);
lean_dec(v_t_94_);
v___x_101_ = lean_box(0);
v_isShared_102_ = v_isSharedCheck_379_;
goto v_resetjp_100_;
}
v_resetjp_100_:
{
uint8_t v___x_103_; 
v___x_103_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_92_, v_k_96_);
switch(v___x_103_)
{
case 0:
{
lean_object* v_impl_104_; lean_object* v___x_105_; 
lean_dec(v_size_95_);
v_impl_104_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_92_, v_v_93_, v_l_98_);
v___x_105_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_99_) == 0)
{
lean_object* v_size_106_; lean_object* v_size_107_; lean_object* v_k_108_; lean_object* v_v_109_; lean_object* v_l_110_; lean_object* v_r_111_; lean_object* v___x_112_; lean_object* v___x_113_; uint8_t v___x_114_; 
v_size_106_ = lean_ctor_get(v_r_99_, 0);
v_size_107_ = lean_ctor_get(v_impl_104_, 0);
v_k_108_ = lean_ctor_get(v_impl_104_, 1);
v_v_109_ = lean_ctor_get(v_impl_104_, 2);
v_l_110_ = lean_ctor_get(v_impl_104_, 3);
v_r_111_ = lean_ctor_get(v_impl_104_, 4);
lean_inc(v_r_111_);
v___x_112_ = lean_unsigned_to_nat(3u);
v___x_113_ = lean_nat_mul(v___x_112_, v_size_106_);
v___x_114_ = lean_nat_dec_lt(v___x_113_, v_size_107_);
lean_dec(v___x_113_);
if (v___x_114_ == 0)
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_118_; 
lean_dec(v_r_111_);
v___x_115_ = lean_nat_add(v___x_105_, v_size_107_);
v___x_116_ = lean_nat_add(v___x_115_, v_size_106_);
lean_dec(v___x_115_);
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 3, v_impl_104_);
lean_ctor_set(v___x_101_, 0, v___x_116_);
v___x_118_ = v___x_101_;
goto v_reusejp_117_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v___x_116_);
lean_ctor_set(v_reuseFailAlloc_119_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_119_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_119_, 3, v_impl_104_);
lean_ctor_set(v_reuseFailAlloc_119_, 4, v_r_99_);
v___x_118_ = v_reuseFailAlloc_119_;
goto v_reusejp_117_;
}
v_reusejp_117_:
{
return v___x_118_;
}
}
else
{
lean_object* v___x_121_; uint8_t v_isShared_122_; uint8_t v_isSharedCheck_185_; 
lean_inc(v_l_110_);
lean_inc(v_v_109_);
lean_inc(v_k_108_);
lean_inc(v_size_107_);
v_isSharedCheck_185_ = !lean_is_exclusive(v_impl_104_);
if (v_isSharedCheck_185_ == 0)
{
lean_object* v_unused_186_; lean_object* v_unused_187_; lean_object* v_unused_188_; lean_object* v_unused_189_; lean_object* v_unused_190_; 
v_unused_186_ = lean_ctor_get(v_impl_104_, 4);
lean_dec(v_unused_186_);
v_unused_187_ = lean_ctor_get(v_impl_104_, 3);
lean_dec(v_unused_187_);
v_unused_188_ = lean_ctor_get(v_impl_104_, 2);
lean_dec(v_unused_188_);
v_unused_189_ = lean_ctor_get(v_impl_104_, 1);
lean_dec(v_unused_189_);
v_unused_190_ = lean_ctor_get(v_impl_104_, 0);
lean_dec(v_unused_190_);
v___x_121_ = v_impl_104_;
v_isShared_122_ = v_isSharedCheck_185_;
goto v_resetjp_120_;
}
else
{
lean_dec(v_impl_104_);
v___x_121_ = lean_box(0);
v_isShared_122_ = v_isSharedCheck_185_;
goto v_resetjp_120_;
}
v_resetjp_120_:
{
lean_object* v_size_123_; lean_object* v_size_124_; lean_object* v_k_125_; lean_object* v_v_126_; lean_object* v_l_127_; lean_object* v_r_128_; lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v_size_123_ = lean_ctor_get(v_l_110_, 0);
v_size_124_ = lean_ctor_get(v_r_111_, 0);
v_k_125_ = lean_ctor_get(v_r_111_, 1);
v_v_126_ = lean_ctor_get(v_r_111_, 2);
v_l_127_ = lean_ctor_get(v_r_111_, 3);
v_r_128_ = lean_ctor_get(v_r_111_, 4);
v___x_129_ = lean_unsigned_to_nat(2u);
v___x_130_ = lean_nat_mul(v___x_129_, v_size_123_);
v___x_131_ = lean_nat_dec_lt(v_size_124_, v___x_130_);
lean_dec(v___x_130_);
if (v___x_131_ == 0)
{
lean_object* v___x_133_; uint8_t v_isShared_134_; uint8_t v_isSharedCheck_160_; 
lean_inc(v_r_128_);
lean_inc(v_l_127_);
lean_inc(v_v_126_);
lean_inc(v_k_125_);
v_isSharedCheck_160_ = !lean_is_exclusive(v_r_111_);
if (v_isSharedCheck_160_ == 0)
{
lean_object* v_unused_161_; lean_object* v_unused_162_; lean_object* v_unused_163_; lean_object* v_unused_164_; lean_object* v_unused_165_; 
v_unused_161_ = lean_ctor_get(v_r_111_, 4);
lean_dec(v_unused_161_);
v_unused_162_ = lean_ctor_get(v_r_111_, 3);
lean_dec(v_unused_162_);
v_unused_163_ = lean_ctor_get(v_r_111_, 2);
lean_dec(v_unused_163_);
v_unused_164_ = lean_ctor_get(v_r_111_, 1);
lean_dec(v_unused_164_);
v_unused_165_ = lean_ctor_get(v_r_111_, 0);
lean_dec(v_unused_165_);
v___x_133_ = v_r_111_;
v_isShared_134_ = v_isSharedCheck_160_;
goto v_resetjp_132_;
}
else
{
lean_dec(v_r_111_);
v___x_133_ = lean_box(0);
v_isShared_134_ = v_isSharedCheck_160_;
goto v_resetjp_132_;
}
v_resetjp_132_:
{
lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___y_138_; lean_object* v___y_139_; lean_object* v___y_140_; lean_object* v___x_148_; lean_object* v___y_150_; 
v___x_135_ = lean_nat_add(v___x_105_, v_size_107_);
lean_dec(v_size_107_);
v___x_136_ = lean_nat_add(v___x_135_, v_size_106_);
lean_dec(v___x_135_);
v___x_148_ = lean_nat_add(v___x_105_, v_size_123_);
if (lean_obj_tag(v_l_127_) == 0)
{
lean_object* v_size_158_; 
v_size_158_ = lean_ctor_get(v_l_127_, 0);
lean_inc(v_size_158_);
v___y_150_ = v_size_158_;
goto v___jp_149_;
}
else
{
lean_object* v___x_159_; 
v___x_159_ = lean_unsigned_to_nat(0u);
v___y_150_ = v___x_159_;
goto v___jp_149_;
}
v___jp_137_:
{
lean_object* v___x_141_; lean_object* v___x_143_; 
v___x_141_ = lean_nat_add(v___y_138_, v___y_140_);
lean_dec(v___y_140_);
lean_dec(v___y_138_);
if (v_isShared_134_ == 0)
{
lean_ctor_set(v___x_133_, 4, v_r_99_);
lean_ctor_set(v___x_133_, 3, v_r_128_);
lean_ctor_set(v___x_133_, 2, v_v_97_);
lean_ctor_set(v___x_133_, 1, v_k_96_);
lean_ctor_set(v___x_133_, 0, v___x_141_);
v___x_143_ = v___x_133_;
goto v_reusejp_142_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v___x_141_);
lean_ctor_set(v_reuseFailAlloc_147_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_147_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_147_, 3, v_r_128_);
lean_ctor_set(v_reuseFailAlloc_147_, 4, v_r_99_);
v___x_143_ = v_reuseFailAlloc_147_;
goto v_reusejp_142_;
}
v_reusejp_142_:
{
lean_object* v___x_145_; 
if (v_isShared_122_ == 0)
{
lean_ctor_set(v___x_121_, 4, v___x_143_);
lean_ctor_set(v___x_121_, 3, v___y_139_);
lean_ctor_set(v___x_121_, 2, v_v_126_);
lean_ctor_set(v___x_121_, 1, v_k_125_);
lean_ctor_set(v___x_121_, 0, v___x_136_);
v___x_145_ = v___x_121_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v___x_136_);
lean_ctor_set(v_reuseFailAlloc_146_, 1, v_k_125_);
lean_ctor_set(v_reuseFailAlloc_146_, 2, v_v_126_);
lean_ctor_set(v_reuseFailAlloc_146_, 3, v___y_139_);
lean_ctor_set(v_reuseFailAlloc_146_, 4, v___x_143_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
}
v___jp_149_:
{
lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_151_ = lean_nat_add(v___x_148_, v___y_150_);
lean_dec(v___y_150_);
lean_dec(v___x_148_);
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v_l_127_);
lean_ctor_set(v___x_101_, 3, v_l_110_);
lean_ctor_set(v___x_101_, 2, v_v_109_);
lean_ctor_set(v___x_101_, 1, v_k_108_);
lean_ctor_set(v___x_101_, 0, v___x_151_);
v___x_153_ = v___x_101_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v___x_151_);
lean_ctor_set(v_reuseFailAlloc_157_, 1, v_k_108_);
lean_ctor_set(v_reuseFailAlloc_157_, 2, v_v_109_);
lean_ctor_set(v_reuseFailAlloc_157_, 3, v_l_110_);
lean_ctor_set(v_reuseFailAlloc_157_, 4, v_l_127_);
v___x_153_ = v_reuseFailAlloc_157_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; 
v___x_154_ = lean_nat_add(v___x_105_, v_size_106_);
if (lean_obj_tag(v_r_128_) == 0)
{
lean_object* v_size_155_; 
v_size_155_ = lean_ctor_get(v_r_128_, 0);
lean_inc(v_size_155_);
v___y_138_ = v___x_154_;
v___y_139_ = v___x_153_;
v___y_140_ = v_size_155_;
goto v___jp_137_;
}
else
{
lean_object* v___x_156_; 
v___x_156_ = lean_unsigned_to_nat(0u);
v___y_138_ = v___x_154_;
v___y_139_ = v___x_153_;
v___y_140_ = v___x_156_;
goto v___jp_137_;
}
}
}
}
}
else
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_171_; 
lean_del_object(v___x_101_);
v___x_166_ = lean_nat_add(v___x_105_, v_size_107_);
lean_dec(v_size_107_);
v___x_167_ = lean_nat_add(v___x_166_, v_size_106_);
lean_dec(v___x_166_);
v___x_168_ = lean_nat_add(v___x_105_, v_size_106_);
v___x_169_ = lean_nat_add(v___x_168_, v_size_124_);
lean_dec(v___x_168_);
lean_inc_ref(v_r_99_);
if (v_isShared_122_ == 0)
{
lean_ctor_set(v___x_121_, 4, v_r_99_);
lean_ctor_set(v___x_121_, 3, v_r_111_);
lean_ctor_set(v___x_121_, 2, v_v_97_);
lean_ctor_set(v___x_121_, 1, v_k_96_);
lean_ctor_set(v___x_121_, 0, v___x_169_);
v___x_171_ = v___x_121_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_184_; 
v_reuseFailAlloc_184_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_184_, 0, v___x_169_);
lean_ctor_set(v_reuseFailAlloc_184_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_184_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_184_, 3, v_r_111_);
lean_ctor_set(v_reuseFailAlloc_184_, 4, v_r_99_);
v___x_171_ = v_reuseFailAlloc_184_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_178_; 
v_isSharedCheck_178_ = !lean_is_exclusive(v_r_99_);
if (v_isSharedCheck_178_ == 0)
{
lean_object* v_unused_179_; lean_object* v_unused_180_; lean_object* v_unused_181_; lean_object* v_unused_182_; lean_object* v_unused_183_; 
v_unused_179_ = lean_ctor_get(v_r_99_, 4);
lean_dec(v_unused_179_);
v_unused_180_ = lean_ctor_get(v_r_99_, 3);
lean_dec(v_unused_180_);
v_unused_181_ = lean_ctor_get(v_r_99_, 2);
lean_dec(v_unused_181_);
v_unused_182_ = lean_ctor_get(v_r_99_, 1);
lean_dec(v_unused_182_);
v_unused_183_ = lean_ctor_get(v_r_99_, 0);
lean_dec(v_unused_183_);
v___x_173_ = v_r_99_;
v_isShared_174_ = v_isSharedCheck_178_;
goto v_resetjp_172_;
}
else
{
lean_dec(v_r_99_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_178_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_176_; 
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 4, v___x_171_);
lean_ctor_set(v___x_173_, 3, v_l_110_);
lean_ctor_set(v___x_173_, 2, v_v_109_);
lean_ctor_set(v___x_173_, 1, v_k_108_);
lean_ctor_set(v___x_173_, 0, v___x_167_);
v___x_176_ = v___x_173_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v___x_167_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v_k_108_);
lean_ctor_set(v_reuseFailAlloc_177_, 2, v_v_109_);
lean_ctor_set(v_reuseFailAlloc_177_, 3, v_l_110_);
lean_ctor_set(v_reuseFailAlloc_177_, 4, v___x_171_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_191_; 
v_l_191_ = lean_ctor_get(v_impl_104_, 3);
if (lean_obj_tag(v_l_191_) == 0)
{
lean_object* v_r_192_; lean_object* v_k_193_; lean_object* v_v_194_; lean_object* v___x_196_; uint8_t v_isShared_197_; uint8_t v_isSharedCheck_205_; 
lean_inc_ref(v_l_191_);
v_r_192_ = lean_ctor_get(v_impl_104_, 4);
v_k_193_ = lean_ctor_get(v_impl_104_, 1);
v_v_194_ = lean_ctor_get(v_impl_104_, 2);
v_isSharedCheck_205_ = !lean_is_exclusive(v_impl_104_);
if (v_isSharedCheck_205_ == 0)
{
lean_object* v_unused_206_; lean_object* v_unused_207_; 
v_unused_206_ = lean_ctor_get(v_impl_104_, 3);
lean_dec(v_unused_206_);
v_unused_207_ = lean_ctor_get(v_impl_104_, 0);
lean_dec(v_unused_207_);
v___x_196_ = v_impl_104_;
v_isShared_197_ = v_isSharedCheck_205_;
goto v_resetjp_195_;
}
else
{
lean_inc(v_r_192_);
lean_inc(v_v_194_);
lean_inc(v_k_193_);
lean_dec(v_impl_104_);
v___x_196_ = lean_box(0);
v_isShared_197_ = v_isSharedCheck_205_;
goto v_resetjp_195_;
}
v_resetjp_195_:
{
lean_object* v___x_198_; lean_object* v___x_200_; 
v___x_198_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_192_);
if (v_isShared_197_ == 0)
{
lean_ctor_set(v___x_196_, 3, v_r_192_);
lean_ctor_set(v___x_196_, 2, v_v_97_);
lean_ctor_set(v___x_196_, 1, v_k_96_);
lean_ctor_set(v___x_196_, 0, v___x_105_);
v___x_200_ = v___x_196_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v___x_105_);
lean_ctor_set(v_reuseFailAlloc_204_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_204_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_204_, 3, v_r_192_);
lean_ctor_set(v_reuseFailAlloc_204_, 4, v_r_192_);
v___x_200_ = v_reuseFailAlloc_204_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
lean_object* v___x_202_; 
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v___x_200_);
lean_ctor_set(v___x_101_, 3, v_l_191_);
lean_ctor_set(v___x_101_, 2, v_v_194_);
lean_ctor_set(v___x_101_, 1, v_k_193_);
lean_ctor_set(v___x_101_, 0, v___x_198_);
v___x_202_ = v___x_101_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v___x_198_);
lean_ctor_set(v_reuseFailAlloc_203_, 1, v_k_193_);
lean_ctor_set(v_reuseFailAlloc_203_, 2, v_v_194_);
lean_ctor_set(v_reuseFailAlloc_203_, 3, v_l_191_);
lean_ctor_set(v_reuseFailAlloc_203_, 4, v___x_200_);
v___x_202_ = v_reuseFailAlloc_203_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
return v___x_202_;
}
}
}
}
else
{
lean_object* v_r_208_; 
v_r_208_ = lean_ctor_get(v_impl_104_, 4);
lean_inc(v_r_208_);
if (lean_obj_tag(v_r_208_) == 0)
{
lean_object* v_k_209_; lean_object* v_v_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_233_; 
lean_inc(v_l_191_);
v_k_209_ = lean_ctor_get(v_impl_104_, 1);
v_v_210_ = lean_ctor_get(v_impl_104_, 2);
v_isSharedCheck_233_ = !lean_is_exclusive(v_impl_104_);
if (v_isSharedCheck_233_ == 0)
{
lean_object* v_unused_234_; lean_object* v_unused_235_; lean_object* v_unused_236_; 
v_unused_234_ = lean_ctor_get(v_impl_104_, 4);
lean_dec(v_unused_234_);
v_unused_235_ = lean_ctor_get(v_impl_104_, 3);
lean_dec(v_unused_235_);
v_unused_236_ = lean_ctor_get(v_impl_104_, 0);
lean_dec(v_unused_236_);
v___x_212_ = v_impl_104_;
v_isShared_213_ = v_isSharedCheck_233_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_v_210_);
lean_inc(v_k_209_);
lean_dec(v_impl_104_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_233_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v_k_214_; lean_object* v_v_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_229_; 
v_k_214_ = lean_ctor_get(v_r_208_, 1);
v_v_215_ = lean_ctor_get(v_r_208_, 2);
v_isSharedCheck_229_ = !lean_is_exclusive(v_r_208_);
if (v_isSharedCheck_229_ == 0)
{
lean_object* v_unused_230_; lean_object* v_unused_231_; lean_object* v_unused_232_; 
v_unused_230_ = lean_ctor_get(v_r_208_, 4);
lean_dec(v_unused_230_);
v_unused_231_ = lean_ctor_get(v_r_208_, 3);
lean_dec(v_unused_231_);
v_unused_232_ = lean_ctor_get(v_r_208_, 0);
lean_dec(v_unused_232_);
v___x_217_ = v_r_208_;
v_isShared_218_ = v_isSharedCheck_229_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_v_215_);
lean_inc(v_k_214_);
lean_dec(v_r_208_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_229_;
goto v_resetjp_216_;
}
v_resetjp_216_:
{
lean_object* v___x_219_; lean_object* v___x_221_; 
v___x_219_ = lean_unsigned_to_nat(3u);
if (v_isShared_218_ == 0)
{
lean_ctor_set(v___x_217_, 4, v_l_191_);
lean_ctor_set(v___x_217_, 3, v_l_191_);
lean_ctor_set(v___x_217_, 2, v_v_210_);
lean_ctor_set(v___x_217_, 1, v_k_209_);
lean_ctor_set(v___x_217_, 0, v___x_105_);
v___x_221_ = v___x_217_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_228_; 
v_reuseFailAlloc_228_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_228_, 0, v___x_105_);
lean_ctor_set(v_reuseFailAlloc_228_, 1, v_k_209_);
lean_ctor_set(v_reuseFailAlloc_228_, 2, v_v_210_);
lean_ctor_set(v_reuseFailAlloc_228_, 3, v_l_191_);
lean_ctor_set(v_reuseFailAlloc_228_, 4, v_l_191_);
v___x_221_ = v_reuseFailAlloc_228_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
lean_object* v___x_223_; 
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 4, v_l_191_);
lean_ctor_set(v___x_212_, 2, v_v_97_);
lean_ctor_set(v___x_212_, 1, v_k_96_);
lean_ctor_set(v___x_212_, 0, v___x_105_);
v___x_223_ = v___x_212_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_227_; 
v_reuseFailAlloc_227_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_227_, 0, v___x_105_);
lean_ctor_set(v_reuseFailAlloc_227_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_227_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_227_, 3, v_l_191_);
lean_ctor_set(v_reuseFailAlloc_227_, 4, v_l_191_);
v___x_223_ = v_reuseFailAlloc_227_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
lean_object* v___x_225_; 
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v___x_223_);
lean_ctor_set(v___x_101_, 3, v___x_221_);
lean_ctor_set(v___x_101_, 2, v_v_215_);
lean_ctor_set(v___x_101_, 1, v_k_214_);
lean_ctor_set(v___x_101_, 0, v___x_219_);
v___x_225_ = v___x_101_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v___x_219_);
lean_ctor_set(v_reuseFailAlloc_226_, 1, v_k_214_);
lean_ctor_set(v_reuseFailAlloc_226_, 2, v_v_215_);
lean_ctor_set(v_reuseFailAlloc_226_, 3, v___x_221_);
lean_ctor_set(v_reuseFailAlloc_226_, 4, v___x_223_);
v___x_225_ = v_reuseFailAlloc_226_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
return v___x_225_;
}
}
}
}
}
}
else
{
lean_object* v___x_237_; lean_object* v___x_239_; 
v___x_237_ = lean_unsigned_to_nat(2u);
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v_r_208_);
lean_ctor_set(v___x_101_, 3, v_impl_104_);
lean_ctor_set(v___x_101_, 0, v___x_237_);
v___x_239_ = v___x_101_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v___x_237_);
lean_ctor_set(v_reuseFailAlloc_240_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_240_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_240_, 3, v_impl_104_);
lean_ctor_set(v_reuseFailAlloc_240_, 4, v_r_208_);
v___x_239_ = v_reuseFailAlloc_240_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
return v___x_239_;
}
}
}
}
}
case 1:
{
lean_object* v___x_242_; 
lean_dec(v_v_97_);
lean_dec(v_k_96_);
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 2, v_v_93_);
lean_ctor_set(v___x_101_, 1, v_k_92_);
v___x_242_ = v___x_101_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_size_95_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v_k_92_);
lean_ctor_set(v_reuseFailAlloc_243_, 2, v_v_93_);
lean_ctor_set(v_reuseFailAlloc_243_, 3, v_l_98_);
lean_ctor_set(v_reuseFailAlloc_243_, 4, v_r_99_);
v___x_242_ = v_reuseFailAlloc_243_;
goto v_reusejp_241_;
}
v_reusejp_241_:
{
return v___x_242_;
}
}
default: 
{
lean_object* v_impl_244_; lean_object* v___x_245_; 
lean_dec(v_size_95_);
v_impl_244_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_92_, v_v_93_, v_r_99_);
v___x_245_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_98_) == 0)
{
lean_object* v_size_246_; lean_object* v_size_247_; lean_object* v_k_248_; lean_object* v_v_249_; lean_object* v_l_250_; lean_object* v_r_251_; lean_object* v___x_252_; lean_object* v___x_253_; uint8_t v___x_254_; 
v_size_246_ = lean_ctor_get(v_l_98_, 0);
v_size_247_ = lean_ctor_get(v_impl_244_, 0);
v_k_248_ = lean_ctor_get(v_impl_244_, 1);
v_v_249_ = lean_ctor_get(v_impl_244_, 2);
v_l_250_ = lean_ctor_get(v_impl_244_, 3);
lean_inc(v_l_250_);
v_r_251_ = lean_ctor_get(v_impl_244_, 4);
v___x_252_ = lean_unsigned_to_nat(3u);
v___x_253_ = lean_nat_mul(v___x_252_, v_size_246_);
v___x_254_ = lean_nat_dec_lt(v___x_253_, v_size_247_);
lean_dec(v___x_253_);
if (v___x_254_ == 0)
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_258_; 
lean_dec(v_l_250_);
v___x_255_ = lean_nat_add(v___x_245_, v_size_246_);
v___x_256_ = lean_nat_add(v___x_255_, v_size_247_);
lean_dec(v___x_255_);
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v_impl_244_);
lean_ctor_set(v___x_101_, 0, v___x_256_);
v___x_258_ = v___x_101_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v___x_256_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_259_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_259_, 3, v_l_98_);
lean_ctor_set(v_reuseFailAlloc_259_, 4, v_impl_244_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
else
{
lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_323_; 
lean_inc(v_r_251_);
lean_inc(v_v_249_);
lean_inc(v_k_248_);
lean_inc(v_size_247_);
v_isSharedCheck_323_ = !lean_is_exclusive(v_impl_244_);
if (v_isSharedCheck_323_ == 0)
{
lean_object* v_unused_324_; lean_object* v_unused_325_; lean_object* v_unused_326_; lean_object* v_unused_327_; lean_object* v_unused_328_; 
v_unused_324_ = lean_ctor_get(v_impl_244_, 4);
lean_dec(v_unused_324_);
v_unused_325_ = lean_ctor_get(v_impl_244_, 3);
lean_dec(v_unused_325_);
v_unused_326_ = lean_ctor_get(v_impl_244_, 2);
lean_dec(v_unused_326_);
v_unused_327_ = lean_ctor_get(v_impl_244_, 1);
lean_dec(v_unused_327_);
v_unused_328_ = lean_ctor_get(v_impl_244_, 0);
lean_dec(v_unused_328_);
v___x_261_ = v_impl_244_;
v_isShared_262_ = v_isSharedCheck_323_;
goto v_resetjp_260_;
}
else
{
lean_dec(v_impl_244_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_323_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
lean_object* v_size_263_; lean_object* v_k_264_; lean_object* v_v_265_; lean_object* v_l_266_; lean_object* v_r_267_; lean_object* v_size_268_; lean_object* v___x_269_; lean_object* v___x_270_; uint8_t v___x_271_; 
v_size_263_ = lean_ctor_get(v_l_250_, 0);
v_k_264_ = lean_ctor_get(v_l_250_, 1);
v_v_265_ = lean_ctor_get(v_l_250_, 2);
v_l_266_ = lean_ctor_get(v_l_250_, 3);
v_r_267_ = lean_ctor_get(v_l_250_, 4);
v_size_268_ = lean_ctor_get(v_r_251_, 0);
v___x_269_ = lean_unsigned_to_nat(2u);
v___x_270_ = lean_nat_mul(v___x_269_, v_size_268_);
v___x_271_ = lean_nat_dec_lt(v_size_263_, v___x_270_);
lean_dec(v___x_270_);
if (v___x_271_ == 0)
{
lean_object* v___x_273_; uint8_t v_isShared_274_; uint8_t v_isSharedCheck_299_; 
lean_inc(v_r_267_);
lean_inc(v_l_266_);
lean_inc(v_v_265_);
lean_inc(v_k_264_);
v_isSharedCheck_299_ = !lean_is_exclusive(v_l_250_);
if (v_isSharedCheck_299_ == 0)
{
lean_object* v_unused_300_; lean_object* v_unused_301_; lean_object* v_unused_302_; lean_object* v_unused_303_; lean_object* v_unused_304_; 
v_unused_300_ = lean_ctor_get(v_l_250_, 4);
lean_dec(v_unused_300_);
v_unused_301_ = lean_ctor_get(v_l_250_, 3);
lean_dec(v_unused_301_);
v_unused_302_ = lean_ctor_get(v_l_250_, 2);
lean_dec(v_unused_302_);
v_unused_303_ = lean_ctor_get(v_l_250_, 1);
lean_dec(v_unused_303_);
v_unused_304_ = lean_ctor_get(v_l_250_, 0);
lean_dec(v_unused_304_);
v___x_273_ = v_l_250_;
v_isShared_274_ = v_isSharedCheck_299_;
goto v_resetjp_272_;
}
else
{
lean_dec(v_l_250_);
v___x_273_ = lean_box(0);
v_isShared_274_ = v_isSharedCheck_299_;
goto v_resetjp_272_;
}
v_resetjp_272_:
{
lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___y_278_; lean_object* v___y_279_; lean_object* v___y_280_; lean_object* v___y_289_; 
v___x_275_ = lean_nat_add(v___x_245_, v_size_246_);
v___x_276_ = lean_nat_add(v___x_275_, v_size_247_);
lean_dec(v_size_247_);
if (lean_obj_tag(v_l_266_) == 0)
{
lean_object* v_size_297_; 
v_size_297_ = lean_ctor_get(v_l_266_, 0);
lean_inc(v_size_297_);
v___y_289_ = v_size_297_;
goto v___jp_288_;
}
else
{
lean_object* v___x_298_; 
v___x_298_ = lean_unsigned_to_nat(0u);
v___y_289_ = v___x_298_;
goto v___jp_288_;
}
v___jp_277_:
{
lean_object* v___x_281_; lean_object* v___x_283_; 
v___x_281_ = lean_nat_add(v___y_278_, v___y_280_);
lean_dec(v___y_280_);
lean_dec(v___y_278_);
if (v_isShared_274_ == 0)
{
lean_ctor_set(v___x_273_, 4, v_r_251_);
lean_ctor_set(v___x_273_, 3, v_r_267_);
lean_ctor_set(v___x_273_, 2, v_v_249_);
lean_ctor_set(v___x_273_, 1, v_k_248_);
lean_ctor_set(v___x_273_, 0, v___x_281_);
v___x_283_ = v___x_273_;
goto v_reusejp_282_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v___x_281_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v_k_248_);
lean_ctor_set(v_reuseFailAlloc_287_, 2, v_v_249_);
lean_ctor_set(v_reuseFailAlloc_287_, 3, v_r_267_);
lean_ctor_set(v_reuseFailAlloc_287_, 4, v_r_251_);
v___x_283_ = v_reuseFailAlloc_287_;
goto v_reusejp_282_;
}
v_reusejp_282_:
{
lean_object* v___x_285_; 
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 4, v___x_283_);
lean_ctor_set(v___x_261_, 3, v___y_279_);
lean_ctor_set(v___x_261_, 2, v_v_265_);
lean_ctor_set(v___x_261_, 1, v_k_264_);
lean_ctor_set(v___x_261_, 0, v___x_276_);
v___x_285_ = v___x_261_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v___x_276_);
lean_ctor_set(v_reuseFailAlloc_286_, 1, v_k_264_);
lean_ctor_set(v_reuseFailAlloc_286_, 2, v_v_265_);
lean_ctor_set(v_reuseFailAlloc_286_, 3, v___y_279_);
lean_ctor_set(v_reuseFailAlloc_286_, 4, v___x_283_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
}
v___jp_288_:
{
lean_object* v___x_290_; lean_object* v___x_292_; 
v___x_290_ = lean_nat_add(v___x_275_, v___y_289_);
lean_dec(v___y_289_);
lean_dec(v___x_275_);
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v_l_266_);
lean_ctor_set(v___x_101_, 0, v___x_290_);
v___x_292_ = v___x_101_;
goto v_reusejp_291_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v___x_290_);
lean_ctor_set(v_reuseFailAlloc_296_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_296_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_296_, 3, v_l_98_);
lean_ctor_set(v_reuseFailAlloc_296_, 4, v_l_266_);
v___x_292_ = v_reuseFailAlloc_296_;
goto v_reusejp_291_;
}
v_reusejp_291_:
{
lean_object* v___x_293_; 
v___x_293_ = lean_nat_add(v___x_245_, v_size_268_);
if (lean_obj_tag(v_r_267_) == 0)
{
lean_object* v_size_294_; 
v_size_294_ = lean_ctor_get(v_r_267_, 0);
lean_inc(v_size_294_);
v___y_278_ = v___x_293_;
v___y_279_ = v___x_292_;
v___y_280_ = v_size_294_;
goto v___jp_277_;
}
else
{
lean_object* v___x_295_; 
v___x_295_ = lean_unsigned_to_nat(0u);
v___y_278_ = v___x_293_;
v___y_279_ = v___x_292_;
v___y_280_ = v___x_295_;
goto v___jp_277_;
}
}
}
}
}
else
{
lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_309_; 
lean_del_object(v___x_101_);
v___x_305_ = lean_nat_add(v___x_245_, v_size_246_);
v___x_306_ = lean_nat_add(v___x_305_, v_size_247_);
lean_dec(v_size_247_);
v___x_307_ = lean_nat_add(v___x_305_, v_size_263_);
lean_dec(v___x_305_);
lean_inc_ref(v_l_98_);
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 4, v_l_250_);
lean_ctor_set(v___x_261_, 3, v_l_98_);
lean_ctor_set(v___x_261_, 2, v_v_97_);
lean_ctor_set(v___x_261_, 1, v_k_96_);
lean_ctor_set(v___x_261_, 0, v___x_307_);
v___x_309_ = v___x_261_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_322_; 
v_reuseFailAlloc_322_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_322_, 0, v___x_307_);
lean_ctor_set(v_reuseFailAlloc_322_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_322_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_322_, 3, v_l_98_);
lean_ctor_set(v_reuseFailAlloc_322_, 4, v_l_250_);
v___x_309_ = v_reuseFailAlloc_322_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_316_; 
v_isSharedCheck_316_ = !lean_is_exclusive(v_l_98_);
if (v_isSharedCheck_316_ == 0)
{
lean_object* v_unused_317_; lean_object* v_unused_318_; lean_object* v_unused_319_; lean_object* v_unused_320_; lean_object* v_unused_321_; 
v_unused_317_ = lean_ctor_get(v_l_98_, 4);
lean_dec(v_unused_317_);
v_unused_318_ = lean_ctor_get(v_l_98_, 3);
lean_dec(v_unused_318_);
v_unused_319_ = lean_ctor_get(v_l_98_, 2);
lean_dec(v_unused_319_);
v_unused_320_ = lean_ctor_get(v_l_98_, 1);
lean_dec(v_unused_320_);
v_unused_321_ = lean_ctor_get(v_l_98_, 0);
lean_dec(v_unused_321_);
v___x_311_ = v_l_98_;
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
else
{
lean_dec(v_l_98_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_314_; 
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 4, v_r_251_);
lean_ctor_set(v___x_311_, 3, v___x_309_);
lean_ctor_set(v___x_311_, 2, v_v_249_);
lean_ctor_set(v___x_311_, 1, v_k_248_);
lean_ctor_set(v___x_311_, 0, v___x_306_);
v___x_314_ = v___x_311_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v___x_306_);
lean_ctor_set(v_reuseFailAlloc_315_, 1, v_k_248_);
lean_ctor_set(v_reuseFailAlloc_315_, 2, v_v_249_);
lean_ctor_set(v_reuseFailAlloc_315_, 3, v___x_309_);
lean_ctor_set(v_reuseFailAlloc_315_, 4, v_r_251_);
v___x_314_ = v_reuseFailAlloc_315_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
return v___x_314_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_329_; 
v_l_329_ = lean_ctor_get(v_impl_244_, 3);
lean_inc(v_l_329_);
if (lean_obj_tag(v_l_329_) == 0)
{
lean_object* v_r_330_; lean_object* v_k_331_; lean_object* v_v_332_; lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_355_; 
v_r_330_ = lean_ctor_get(v_impl_244_, 4);
v_k_331_ = lean_ctor_get(v_impl_244_, 1);
v_v_332_ = lean_ctor_get(v_impl_244_, 2);
v_isSharedCheck_355_ = !lean_is_exclusive(v_impl_244_);
if (v_isSharedCheck_355_ == 0)
{
lean_object* v_unused_356_; lean_object* v_unused_357_; 
v_unused_356_ = lean_ctor_get(v_impl_244_, 3);
lean_dec(v_unused_356_);
v_unused_357_ = lean_ctor_get(v_impl_244_, 0);
lean_dec(v_unused_357_);
v___x_334_ = v_impl_244_;
v_isShared_335_ = v_isSharedCheck_355_;
goto v_resetjp_333_;
}
else
{
lean_inc(v_r_330_);
lean_inc(v_v_332_);
lean_inc(v_k_331_);
lean_dec(v_impl_244_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_355_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v_k_336_; lean_object* v_v_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_351_; 
v_k_336_ = lean_ctor_get(v_l_329_, 1);
v_v_337_ = lean_ctor_get(v_l_329_, 2);
v_isSharedCheck_351_ = !lean_is_exclusive(v_l_329_);
if (v_isSharedCheck_351_ == 0)
{
lean_object* v_unused_352_; lean_object* v_unused_353_; lean_object* v_unused_354_; 
v_unused_352_ = lean_ctor_get(v_l_329_, 4);
lean_dec(v_unused_352_);
v_unused_353_ = lean_ctor_get(v_l_329_, 3);
lean_dec(v_unused_353_);
v_unused_354_ = lean_ctor_get(v_l_329_, 0);
lean_dec(v_unused_354_);
v___x_339_ = v_l_329_;
v_isShared_340_ = v_isSharedCheck_351_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_v_337_);
lean_inc(v_k_336_);
lean_dec(v_l_329_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_351_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v___x_341_; lean_object* v___x_343_; 
v___x_341_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_330_, 2);
if (v_isShared_340_ == 0)
{
lean_ctor_set(v___x_339_, 4, v_r_330_);
lean_ctor_set(v___x_339_, 3, v_r_330_);
lean_ctor_set(v___x_339_, 2, v_v_97_);
lean_ctor_set(v___x_339_, 1, v_k_96_);
lean_ctor_set(v___x_339_, 0, v___x_245_);
v___x_343_ = v___x_339_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v___x_245_);
lean_ctor_set(v_reuseFailAlloc_350_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_350_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_350_, 3, v_r_330_);
lean_ctor_set(v_reuseFailAlloc_350_, 4, v_r_330_);
v___x_343_ = v_reuseFailAlloc_350_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
lean_object* v___x_345_; 
lean_inc(v_r_330_);
if (v_isShared_335_ == 0)
{
lean_ctor_set(v___x_334_, 3, v_r_330_);
lean_ctor_set(v___x_334_, 0, v___x_245_);
v___x_345_ = v___x_334_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v___x_245_);
lean_ctor_set(v_reuseFailAlloc_349_, 1, v_k_331_);
lean_ctor_set(v_reuseFailAlloc_349_, 2, v_v_332_);
lean_ctor_set(v_reuseFailAlloc_349_, 3, v_r_330_);
lean_ctor_set(v_reuseFailAlloc_349_, 4, v_r_330_);
v___x_345_ = v_reuseFailAlloc_349_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
lean_object* v___x_347_; 
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v___x_345_);
lean_ctor_set(v___x_101_, 3, v___x_343_);
lean_ctor_set(v___x_101_, 2, v_v_337_);
lean_ctor_set(v___x_101_, 1, v_k_336_);
lean_ctor_set(v___x_101_, 0, v___x_341_);
v___x_347_ = v___x_101_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v___x_341_);
lean_ctor_set(v_reuseFailAlloc_348_, 1, v_k_336_);
lean_ctor_set(v_reuseFailAlloc_348_, 2, v_v_337_);
lean_ctor_set(v_reuseFailAlloc_348_, 3, v___x_343_);
lean_ctor_set(v_reuseFailAlloc_348_, 4, v___x_345_);
v___x_347_ = v_reuseFailAlloc_348_;
goto v_reusejp_346_;
}
v_reusejp_346_:
{
return v___x_347_;
}
}
}
}
}
}
else
{
lean_object* v_r_358_; 
v_r_358_ = lean_ctor_get(v_impl_244_, 4);
lean_inc(v_r_358_);
if (lean_obj_tag(v_r_358_) == 0)
{
lean_object* v_k_359_; lean_object* v_v_360_; lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_371_; 
v_k_359_ = lean_ctor_get(v_impl_244_, 1);
v_v_360_ = lean_ctor_get(v_impl_244_, 2);
v_isSharedCheck_371_ = !lean_is_exclusive(v_impl_244_);
if (v_isSharedCheck_371_ == 0)
{
lean_object* v_unused_372_; lean_object* v_unused_373_; lean_object* v_unused_374_; 
v_unused_372_ = lean_ctor_get(v_impl_244_, 4);
lean_dec(v_unused_372_);
v_unused_373_ = lean_ctor_get(v_impl_244_, 3);
lean_dec(v_unused_373_);
v_unused_374_ = lean_ctor_get(v_impl_244_, 0);
lean_dec(v_unused_374_);
v___x_362_ = v_impl_244_;
v_isShared_363_ = v_isSharedCheck_371_;
goto v_resetjp_361_;
}
else
{
lean_inc(v_v_360_);
lean_inc(v_k_359_);
lean_dec(v_impl_244_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_371_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
lean_object* v___x_364_; lean_object* v___x_366_; 
v___x_364_ = lean_unsigned_to_nat(3u);
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 4, v_l_329_);
lean_ctor_set(v___x_362_, 2, v_v_97_);
lean_ctor_set(v___x_362_, 1, v_k_96_);
lean_ctor_set(v___x_362_, 0, v___x_245_);
v___x_366_ = v___x_362_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v___x_245_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_370_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_370_, 3, v_l_329_);
lean_ctor_set(v_reuseFailAlloc_370_, 4, v_l_329_);
v___x_366_ = v_reuseFailAlloc_370_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
lean_object* v___x_368_; 
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v_r_358_);
lean_ctor_set(v___x_101_, 3, v___x_366_);
lean_ctor_set(v___x_101_, 2, v_v_360_);
lean_ctor_set(v___x_101_, 1, v_k_359_);
lean_ctor_set(v___x_101_, 0, v___x_364_);
v___x_368_ = v___x_101_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_364_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_369_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_369_, 3, v___x_366_);
lean_ctor_set(v_reuseFailAlloc_369_, 4, v_r_358_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
}
else
{
lean_object* v___x_375_; lean_object* v___x_377_; 
v___x_375_ = lean_unsigned_to_nat(2u);
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v_impl_244_);
lean_ctor_set(v___x_101_, 3, v_r_358_);
lean_ctor_set(v___x_101_, 0, v___x_375_);
v___x_377_ = v___x_101_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v___x_375_);
lean_ctor_set(v_reuseFailAlloc_378_, 1, v_k_96_);
lean_ctor_set(v_reuseFailAlloc_378_, 2, v_v_97_);
lean_ctor_set(v_reuseFailAlloc_378_, 3, v_r_358_);
lean_ctor_set(v_reuseFailAlloc_378_, 4, v_impl_244_);
v___x_377_ = v_reuseFailAlloc_378_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
return v___x_377_;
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
lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_380_ = lean_unsigned_to_nat(1u);
v___x_381_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
lean_ctor_set(v___x_381_, 1, v_k_92_);
lean_ctor_set(v___x_381_, 2, v_v_93_);
lean_ctor_set(v___x_381_, 3, v_t_94_);
lean_ctor_set(v___x_381_, 4, v_t_94_);
return v___x_381_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_insert___redArg(lean_object* v_m_382_, lean_object* v_n_383_, lean_object* v_a_384_){
_start:
{
lean_object* v___x_385_; 
v___x_385_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_n_383_, v_a_384_, v_m_382_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_insert(lean_object* v_00_u03b1_386_, lean_object* v_m_387_, lean_object* v_n_388_, lean_object* v_a_389_){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_n_388_, v_a_389_, v_m_387_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0(lean_object* v_00_u03b2_391_, lean_object* v_k_392_, lean_object* v_v_393_, lean_object* v_t_394_, lean_object* v_hl_395_){
_start:
{
lean_object* v___x_396_; 
v___x_396_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_392_, v_v_393_, v_t_394_);
return v___x_396_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object* v_k_397_, lean_object* v_t_398_){
_start:
{
if (lean_obj_tag(v_t_398_) == 0)
{
lean_object* v_k_399_; lean_object* v_l_400_; lean_object* v_r_401_; uint8_t v___x_402_; 
v_k_399_ = lean_ctor_get(v_t_398_, 1);
v_l_400_ = lean_ctor_get(v_t_398_, 3);
v_r_401_ = lean_ctor_get(v_t_398_, 4);
v___x_402_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_397_, v_k_399_);
switch(v___x_402_)
{
case 0:
{
v_t_398_ = v_l_400_;
goto _start;
}
case 1:
{
uint8_t v___x_404_; 
v___x_404_ = 1;
return v___x_404_;
}
default: 
{
v_t_398_ = v_r_401_;
goto _start;
}
}
}
else
{
uint8_t v___x_406_; 
v___x_406_ = 0;
return v___x_406_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg___boxed(lean_object* v_k_407_, lean_object* v_t_408_){
_start:
{
uint8_t v_res_409_; lean_object* v_r_410_; 
v_res_409_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_k_407_, v_t_408_);
lean_dec(v_t_408_);
lean_dec(v_k_407_);
v_r_410_ = lean_box(v_res_409_);
return v_r_410_;
}
}
LEAN_EXPORT uint8_t l_Lean_NameMap_contains___redArg(lean_object* v_m_411_, lean_object* v_n_412_){
_start:
{
uint8_t v___x_413_; 
v___x_413_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_n_412_, v_m_411_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_contains___redArg___boxed(lean_object* v_m_414_, lean_object* v_n_415_){
_start:
{
uint8_t v_res_416_; lean_object* v_r_417_; 
v_res_416_ = l_Lean_NameMap_contains___redArg(v_m_414_, v_n_415_);
lean_dec(v_n_415_);
lean_dec(v_m_414_);
v_r_417_ = lean_box(v_res_416_);
return v_r_417_;
}
}
LEAN_EXPORT uint8_t l_Lean_NameMap_contains(lean_object* v_00_u03b1_418_, lean_object* v_m_419_, lean_object* v_n_420_){
_start:
{
uint8_t v___x_421_; 
v___x_421_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_n_420_, v_m_419_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_contains___boxed(lean_object* v_00_u03b1_422_, lean_object* v_m_423_, lean_object* v_n_424_){
_start:
{
uint8_t v_res_425_; lean_object* v_r_426_; 
v_res_425_ = l_Lean_NameMap_contains(v_00_u03b1_422_, v_m_423_, v_n_424_);
lean_dec(v_n_424_);
lean_dec(v_m_423_);
v_r_426_ = lean_box(v_res_425_);
return v_r_426_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0(lean_object* v_00_u03b2_427_, lean_object* v_k_428_, lean_object* v_t_429_){
_start:
{
uint8_t v___x_430_; 
v___x_430_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_k_428_, v_t_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___boxed(lean_object* v_00_u03b2_431_, lean_object* v_k_432_, lean_object* v_t_433_){
_start:
{
uint8_t v_res_434_; lean_object* v_r_435_; 
v_res_434_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0(v_00_u03b2_431_, v_k_432_, v_t_433_);
lean_dec(v_t_433_);
lean_dec(v_k_432_);
v_r_435_ = lean_box(v_res_434_);
return v_r_435_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object* v_t_436_, lean_object* v_k_437_){
_start:
{
if (lean_obj_tag(v_t_436_) == 0)
{
lean_object* v_k_438_; lean_object* v_v_439_; lean_object* v_l_440_; lean_object* v_r_441_; uint8_t v___x_442_; 
v_k_438_ = lean_ctor_get(v_t_436_, 1);
v_v_439_ = lean_ctor_get(v_t_436_, 2);
v_l_440_ = lean_ctor_get(v_t_436_, 3);
v_r_441_ = lean_ctor_get(v_t_436_, 4);
v___x_442_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_437_, v_k_438_);
switch(v___x_442_)
{
case 0:
{
v_t_436_ = v_l_440_;
goto _start;
}
case 1:
{
lean_object* v___x_444_; 
lean_inc(v_v_439_);
v___x_444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_444_, 0, v_v_439_);
return v___x_444_;
}
default: 
{
v_t_436_ = v_r_441_;
goto _start;
}
}
}
else
{
lean_object* v___x_446_; 
v___x_446_ = lean_box(0);
return v___x_446_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg___boxed(lean_object* v_t_447_, lean_object* v_k_448_){
_start:
{
lean_object* v_res_449_; 
v_res_449_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_t_447_, v_k_448_);
lean_dec(v_k_448_);
lean_dec(v_t_447_);
return v_res_449_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_find_x3f___redArg(lean_object* v_m_450_, lean_object* v_n_451_){
_start:
{
lean_object* v___x_452_; 
v___x_452_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_m_450_, v_n_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_find_x3f___redArg___boxed(lean_object* v_m_453_, lean_object* v_n_454_){
_start:
{
lean_object* v_res_455_; 
v_res_455_ = l_Lean_NameMap_find_x3f___redArg(v_m_453_, v_n_454_);
lean_dec(v_n_454_);
lean_dec(v_m_453_);
return v_res_455_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_find_x3f(lean_object* v_00_u03b1_456_, lean_object* v_m_457_, lean_object* v_n_458_){
_start:
{
lean_object* v___x_459_; 
v___x_459_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_m_457_, v_n_458_);
return v___x_459_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_find_x3f___boxed(lean_object* v_00_u03b1_460_, lean_object* v_m_461_, lean_object* v_n_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = l_Lean_NameMap_find_x3f(v_00_u03b1_460_, v_m_461_, v_n_462_);
lean_dec(v_n_462_);
lean_dec(v_m_461_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0(lean_object* v_00_u03b4_464_, lean_object* v_t_465_, lean_object* v_k_466_){
_start:
{
lean_object* v___x_467_; 
v___x_467_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_t_465_, v_k_466_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___boxed(lean_object* v_00_u03b4_468_, lean_object* v_t_469_, lean_object* v_k_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0(v_00_u03b4_468_, v_t_469_, v_k_470_);
lean_dec(v_k_470_);
lean_dec(v_t_469_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instInsertProdName___redArg___lam__0(lean_object* v_e_472_, lean_object* v_s_473_){
_start:
{
lean_object* v_fst_474_; lean_object* v_snd_475_; lean_object* v___x_476_; 
v_fst_474_ = lean_ctor_get(v_e_472_, 0);
lean_inc(v_fst_474_);
v_snd_475_ = lean_ctor_get(v_e_472_, 1);
lean_inc(v_snd_475_);
lean_dec_ref(v_e_472_);
v___x_476_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_474_, v_snd_475_, v_s_473_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instInsertProdName___redArg(){
_start:
{
lean_object* v___f_479_; 
v___f_479_ = ((lean_object*)(l_Lean_NameMap_instInsertProdName___redArg___closed__0));
return v___f_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instInsertProdName___redArg___boxed(lean_object* v___dummy_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l_Lean_NameMap_instInsertProdName___redArg();
return v_res_481_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instInsertProdName(lean_object* v_00_u03b1_482_){
_start:
{
lean_object* v___f_483_; 
v___f_483_ = ((lean_object*)(l_Lean_NameMap_instInsertProdName___redArg___closed__0));
return v___f_483_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__0(lean_object* v_f_484_, lean_object* v_a_485_, lean_object* v_b_486_, lean_object* v_c_487_){
_start:
{
lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_488_, 0, v_a_485_);
lean_ctor_set(v___x_488_, 1, v_b_486_);
v___x_489_ = lean_apply_2(v_f_484_, v___x_488_, v_c_487_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__1(lean_object* v___f_490_, lean_object* v_____do__lift_491_){
_start:
{
lean_object* v_a_492_; lean_object* v___x_493_; 
v_a_492_ = lean_ctor_get(v_____do__lift_491_, 0);
lean_inc(v_a_492_);
lean_dec_ref(v_____do__lift_491_);
v___x_493_ = lean_apply_2(v___f_490_, lean_box(0), v_a_492_);
return v___x_493_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg(lean_object* v_inst_494_, lean_object* v_m_495_, lean_object* v_init_496_, lean_object* v_f_497_){
_start:
{
lean_object* v_toApplicative_498_; lean_object* v_toBind_499_; lean_object* v___f_500_; lean_object* v___f_501_; lean_object* v___f_502_; lean_object* v___f_503_; lean_object* v___f_504_; lean_object* v___f_505_; lean_object* v___f_506_; lean_object* v___x_507_; lean_object* v___x_508_; 
v_toApplicative_498_ = lean_ctor_get(v_inst_494_, 0);
lean_inc_ref(v_toApplicative_498_);
v_toBind_499_ = lean_ctor_get(v_inst_494_, 1);
lean_inc_n(v_toBind_499_, 2);
lean_dec_ref(v_inst_494_);
v___f_500_ = lean_ctor_get(v_toApplicative_498_, 0);
lean_inc_ref(v___f_500_);
v___f_501_ = lean_ctor_get(v_toApplicative_498_, 1);
lean_inc_n(v___f_501_, 2);
v___f_502_ = lean_ctor_get(v_toApplicative_498_, 2);
lean_inc(v___f_502_);
v___f_503_ = lean_ctor_get(v_toApplicative_498_, 3);
lean_inc(v___f_503_);
v___f_504_ = lean_ctor_get(v_toApplicative_498_, 4);
lean_inc(v___f_504_);
lean_dec_ref(v_toApplicative_498_);
v___f_505_ = lean_alloc_closure((void*)(l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_505_, 0, v_f_497_);
v___f_506_ = lean_alloc_closure((void*)(l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_506_, 0, v___f_501_);
v___x_507_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_500_, v___f_501_, v___f_502_, v___f_503_, v___f_504_, v_toBind_499_, v___f_505_, v_init_496_, v_m_495_);
v___x_508_ = lean_apply_4(v_toBind_499_, lean_box(0), lean_box(0), v___x_507_, v___f_506_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___aux__1(lean_object* v_00_u03b1_509_, lean_object* v_m_510_, lean_object* v_inst_511_, lean_object* v_00_u03b2_512_, lean_object* v_m_513_, lean_object* v_init_514_, lean_object* v_f_515_){
_start:
{
lean_object* v_toApplicative_516_; lean_object* v_toBind_517_; lean_object* v___f_518_; lean_object* v___f_519_; lean_object* v___f_520_; lean_object* v___f_521_; lean_object* v___f_522_; lean_object* v___f_523_; lean_object* v___f_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v_toApplicative_516_ = lean_ctor_get(v_inst_511_, 0);
lean_inc_ref(v_toApplicative_516_);
v_toBind_517_ = lean_ctor_get(v_inst_511_, 1);
lean_inc_n(v_toBind_517_, 2);
lean_dec_ref(v_inst_511_);
v___f_518_ = lean_ctor_get(v_toApplicative_516_, 0);
lean_inc_ref(v___f_518_);
v___f_519_ = lean_ctor_get(v_toApplicative_516_, 1);
lean_inc_n(v___f_519_, 2);
v___f_520_ = lean_ctor_get(v_toApplicative_516_, 2);
lean_inc(v___f_520_);
v___f_521_ = lean_ctor_get(v_toApplicative_516_, 3);
lean_inc(v___f_521_);
v___f_522_ = lean_ctor_get(v_toApplicative_516_, 4);
lean_inc(v___f_522_);
lean_dec_ref(v_toApplicative_516_);
v___f_523_ = lean_alloc_closure((void*)(l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_523_, 0, v_f_515_);
v___f_524_ = lean_alloc_closure((void*)(l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_524_, 0, v___f_519_);
v___x_525_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_518_, v___f_519_, v___f_520_, v___f_521_, v___f_522_, v_toBind_517_, v___f_523_, v_init_514_, v_m_513_);
v___x_526_ = lean_apply_4(v_toBind_517_, lean_box(0), lean_box(0), v___x_525_, v___f_524_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad___redArg(lean_object* v_inst_527_){
_start:
{
lean_object* v___x_528_; 
v___x_528_ = lean_alloc_closure((void*)(l_Lean_NameMap_instForInProdNameOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_528_, 0, lean_box(0));
lean_closure_set(v___x_528_, 1, lean_box(0));
lean_closure_set(v___x_528_, 2, v_inst_527_);
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_instForInProdNameOfMonad(lean_object* v_00_u03b1_529_, lean_object* v_m_530_, lean_object* v_inst_531_){
_start:
{
lean_object* v___x_532_; 
v___x_532_ = lean_alloc_closure((void*)(l_Lean_NameMap_instForInProdNameOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_532_, 0, lean_box(0));
lean_closure_set(v___x_532_, 1, lean_box(0));
lean_closure_set(v___x_532_, 2, v_inst_531_);
return v___x_532_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0___redArg(lean_object* v_f_533_, lean_object* v_t_534_){
_start:
{
if (lean_obj_tag(v_t_534_) == 0)
{
lean_object* v_k_535_; lean_object* v_v_536_; lean_object* v_l_537_; lean_object* v_r_538_; lean_object* v___x_539_; uint8_t v___x_540_; 
v_k_535_ = lean_ctor_get(v_t_534_, 1);
lean_inc_n(v_k_535_, 2);
v_v_536_ = lean_ctor_get(v_t_534_, 2);
lean_inc_n(v_v_536_, 2);
v_l_537_ = lean_ctor_get(v_t_534_, 3);
lean_inc(v_l_537_);
v_r_538_ = lean_ctor_get(v_t_534_, 4);
lean_inc(v_r_538_);
lean_dec_ref_known(v_t_534_, 5);
lean_inc_ref(v_f_533_);
v___x_539_ = lean_apply_2(v_f_533_, v_k_535_, v_v_536_);
v___x_540_ = lean_unbox(v___x_539_);
if (v___x_540_ == 0)
{
lean_object* v_impl_541_; lean_object* v_impl_542_; lean_object* v___x_543_; 
lean_dec(v_v_536_);
lean_dec(v_k_535_);
lean_inc_ref(v_f_533_);
v_impl_541_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0___redArg(v_f_533_, v_l_537_);
v_impl_542_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0___redArg(v_f_533_, v_r_538_);
v___x_543_ = l_Std_DTreeMap_Internal_Impl_link2___redArg(v_impl_541_, v_impl_542_);
return v___x_543_;
}
else
{
lean_object* v_impl_544_; lean_object* v_impl_545_; lean_object* v___x_546_; 
lean_inc_ref(v_f_533_);
v_impl_544_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0___redArg(v_f_533_, v_l_537_);
v_impl_545_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0___redArg(v_f_533_, v_r_538_);
v___x_546_ = l_Std_DTreeMap_Internal_Impl_link___redArg(v_k_535_, v_v_536_, v_impl_544_, v_impl_545_);
return v___x_546_;
}
}
else
{
lean_dec_ref(v_f_533_);
return v_t_534_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_filter___redArg(lean_object* v_f_547_, lean_object* v_m_548_){
_start:
{
lean_object* v___x_549_; 
v___x_549_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0___redArg(v_f_547_, v_m_548_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_filter(lean_object* v_00_u03b1_550_, lean_object* v_f_551_, lean_object* v_m_552_){
_start:
{
lean_object* v___x_553_; 
v___x_553_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0___redArg(v_f_551_, v_m_552_);
return v___x_553_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0(lean_object* v_00_u03b1_554_, lean_object* v_f_555_, lean_object* v_t_556_, lean_object* v_hl_557_){
_start:
{
lean_object* v___x_558_; 
v___x_558_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameMap_filter_spec__0___redArg(v_f_555_, v_t_556_);
return v___x_558_;
}
}
static lean_object* _init_l_Lean_NameSet_empty(void){
_start:
{
lean_object* v___x_559_; 
v___x_559_ = lean_box(1);
return v___x_559_;
}
}
static lean_object* _init_l_Lean_NameSet_instEmptyCollection(void){
_start:
{
lean_object* v___x_560_; 
v___x_560_ = lean_box(1);
return v___x_560_;
}
}
static lean_object* _init_l_Lean_NameSet_instInhabited(void){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = lean_box(1);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_insert(lean_object* v_s_562_, lean_object* v_n_563_){
_start:
{
uint8_t v___x_564_; 
v___x_564_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_n_563_, v_s_562_);
if (v___x_564_ == 0)
{
lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_565_ = lean_box(0);
v___x_566_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_n_563_, v___x_565_, v_s_562_);
return v___x_566_;
}
else
{
lean_dec(v_n_563_);
return v_s_562_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_NameSet_contains(lean_object* v_s_567_, lean_object* v_n_568_){
_start:
{
uint8_t v___x_569_; 
v___x_569_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_n_568_, v_s_567_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_contains___boxed(lean_object* v_s_570_, lean_object* v_n_571_){
_start:
{
uint8_t v_res_572_; lean_object* v_r_573_; 
v_res_572_ = l_Lean_NameSet_contains(v_s_570_, v_n_571_);
lean_dec(v_n_571_);
lean_dec(v_s_570_);
v_r_573_ = lean_box(v_res_572_);
return v_r_573_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instInsertName___lam__0(lean_object* v_n_574_, lean_object* v_s_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l_Lean_NameSet_insert(v_s_575_, v_n_574_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad___aux__1___redArg___lam__0(lean_object* v_f_579_, lean_object* v_a_580_, lean_object* v_b_581_, lean_object* v_c_582_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = lean_apply_2(v_f_579_, v_a_580_, v_c_582_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad___aux__1___redArg(lean_object* v_inst_584_, lean_object* v_m_585_, lean_object* v_init_586_, lean_object* v_f_587_){
_start:
{
lean_object* v_toApplicative_588_; lean_object* v_toBind_589_; lean_object* v___f_590_; lean_object* v___f_591_; lean_object* v___f_592_; lean_object* v___f_593_; lean_object* v___f_594_; lean_object* v___f_595_; lean_object* v___f_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
v_toApplicative_588_ = lean_ctor_get(v_inst_584_, 0);
lean_inc_ref(v_toApplicative_588_);
v_toBind_589_ = lean_ctor_get(v_inst_584_, 1);
lean_inc_n(v_toBind_589_, 2);
lean_dec_ref(v_inst_584_);
v___f_590_ = lean_ctor_get(v_toApplicative_588_, 0);
lean_inc_ref(v___f_590_);
v___f_591_ = lean_ctor_get(v_toApplicative_588_, 1);
lean_inc_n(v___f_591_, 2);
v___f_592_ = lean_ctor_get(v_toApplicative_588_, 2);
lean_inc(v___f_592_);
v___f_593_ = lean_ctor_get(v_toApplicative_588_, 3);
lean_inc(v___f_593_);
v___f_594_ = lean_ctor_get(v_toApplicative_588_, 4);
lean_inc(v___f_594_);
lean_dec_ref(v_toApplicative_588_);
v___f_595_ = lean_alloc_closure((void*)(l_Lean_NameSet_instForInNameOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_595_, 0, v_f_587_);
v___f_596_ = lean_alloc_closure((void*)(l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_596_, 0, v___f_591_);
v___x_597_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_590_, v___f_591_, v___f_592_, v___f_593_, v___f_594_, v_toBind_589_, v___f_595_, v_init_586_, v_m_585_);
v___x_598_ = lean_apply_4(v_toBind_589_, lean_box(0), lean_box(0), v___x_597_, v___f_596_);
return v___x_598_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad___aux__1(lean_object* v_m_599_, lean_object* v_inst_600_, lean_object* v_00_u03b2_601_, lean_object* v_m_602_, lean_object* v_init_603_, lean_object* v_f_604_){
_start:
{
lean_object* v_toApplicative_605_; lean_object* v_toBind_606_; lean_object* v___f_607_; lean_object* v___f_608_; lean_object* v___f_609_; lean_object* v___f_610_; lean_object* v___f_611_; lean_object* v___f_612_; lean_object* v___f_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v_toApplicative_605_ = lean_ctor_get(v_inst_600_, 0);
lean_inc_ref(v_toApplicative_605_);
v_toBind_606_ = lean_ctor_get(v_inst_600_, 1);
lean_inc_n(v_toBind_606_, 2);
lean_dec_ref(v_inst_600_);
v___f_607_ = lean_ctor_get(v_toApplicative_605_, 0);
lean_inc_ref(v___f_607_);
v___f_608_ = lean_ctor_get(v_toApplicative_605_, 1);
lean_inc_n(v___f_608_, 2);
v___f_609_ = lean_ctor_get(v_toApplicative_605_, 2);
lean_inc(v___f_609_);
v___f_610_ = lean_ctor_get(v_toApplicative_605_, 3);
lean_inc(v___f_610_);
v___f_611_ = lean_ctor_get(v_toApplicative_605_, 4);
lean_inc(v___f_611_);
lean_dec_ref(v_toApplicative_605_);
v___f_612_ = lean_alloc_closure((void*)(l_Lean_NameSet_instForInNameOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_612_, 0, v_f_604_);
v___f_613_ = lean_alloc_closure((void*)(l_Lean_NameMap_instForInProdNameOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_613_, 0, v___f_608_);
v___x_614_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_607_, v___f_608_, v___f_609_, v___f_610_, v___f_611_, v_toBind_606_, v___f_612_, v_init_603_, v_m_602_);
v___x_615_ = lean_apply_4(v_toBind_606_, lean_box(0), lean_box(0), v___x_614_, v___f_613_);
return v___x_615_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad___redArg(lean_object* v_inst_616_){
_start:
{
lean_object* v___x_617_; 
v___x_617_ = lean_alloc_closure((void*)(l_Lean_NameSet_instForInNameOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_617_, 0, lean_box(0));
lean_closure_set(v___x_617_, 1, v_inst_616_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instForInNameOfMonad(lean_object* v_m_618_, lean_object* v_inst_619_){
_start:
{
lean_object* v___x_620_; 
v___x_620_ = lean_alloc_closure((void*)(l_Lean_NameSet_instForInNameOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_620_, 0, lean_box(0));
lean_closure_set(v___x_620_, 1, v_inst_619_);
return v___x_620_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0(lean_object* v_b_u2082_623_, lean_object* v_x_624_){
_start:
{
if (lean_obj_tag(v_x_624_) == 0)
{
lean_object* v___x_625_; 
v___x_625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_625_, 0, v_b_u2082_623_);
return v___x_625_;
}
else
{
lean_object* v___x_626_; 
v___x_626_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0___closed__0));
return v___x_626_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0___boxed(lean_object* v_b_u2082_627_, lean_object* v_x_628_){
_start:
{
lean_object* v_res_629_; 
v_res_629_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0(v_b_u2082_627_, v_x_628_);
lean_dec(v_x_628_);
return v_res_629_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg(lean_object* v_b_u2082_630_, lean_object* v_k_631_, lean_object* v_t_632_){
_start:
{
if (lean_obj_tag(v_t_632_) == 0)
{
lean_object* v_size_633_; lean_object* v_k_634_; lean_object* v_v_635_; lean_object* v_l_636_; lean_object* v_r_637_; lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_652_; 
v_size_633_ = lean_ctor_get(v_t_632_, 0);
v_k_634_ = lean_ctor_get(v_t_632_, 1);
v_v_635_ = lean_ctor_get(v_t_632_, 2);
v_l_636_ = lean_ctor_get(v_t_632_, 3);
v_r_637_ = lean_ctor_get(v_t_632_, 4);
v_isSharedCheck_652_ = !lean_is_exclusive(v_t_632_);
if (v_isSharedCheck_652_ == 0)
{
v___x_639_ = v_t_632_;
v_isShared_640_ = v_isSharedCheck_652_;
goto v_resetjp_638_;
}
else
{
lean_inc(v_r_637_);
lean_inc(v_l_636_);
lean_inc(v_v_635_);
lean_inc(v_k_634_);
lean_inc(v_size_633_);
lean_dec(v_t_632_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_652_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
uint8_t v___x_641_; 
v___x_641_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_631_, v_k_634_);
switch(v___x_641_)
{
case 0:
{
lean_object* v_impl_642_; lean_object* v___x_643_; 
lean_del_object(v___x_639_);
lean_dec(v_size_633_);
v_impl_642_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg(v_b_u2082_630_, v_k_631_, v_l_636_);
v___x_643_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_634_, v_v_635_, v_impl_642_, v_r_637_);
return v___x_643_;
}
case 1:
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v_val_646_; lean_object* v___x_648_; 
lean_dec(v_k_634_);
v___x_644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_644_, 0, v_v_635_);
v___x_645_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0(v_b_u2082_630_, v___x_644_);
lean_dec_ref_known(v___x_644_, 1);
v_val_646_ = lean_ctor_get(v___x_645_, 0);
lean_inc(v_val_646_);
lean_dec(v___x_645_);
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 2, v_val_646_);
lean_ctor_set(v___x_639_, 1, v_k_631_);
v___x_648_ = v___x_639_;
goto v_reusejp_647_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v_size_633_);
lean_ctor_set(v_reuseFailAlloc_649_, 1, v_k_631_);
lean_ctor_set(v_reuseFailAlloc_649_, 2, v_val_646_);
lean_ctor_set(v_reuseFailAlloc_649_, 3, v_l_636_);
lean_ctor_set(v_reuseFailAlloc_649_, 4, v_r_637_);
v___x_648_ = v_reuseFailAlloc_649_;
goto v_reusejp_647_;
}
v_reusejp_647_:
{
return v___x_648_;
}
}
default: 
{
lean_object* v_impl_650_; lean_object* v___x_651_; 
lean_del_object(v___x_639_);
lean_dec(v_size_633_);
v_impl_650_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg(v_b_u2082_630_, v_k_631_, v_r_637_);
v___x_651_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_634_, v_v_635_, v_l_636_, v_impl_650_);
return v___x_651_;
}
}
}
}
else
{
lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v_val_655_; lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_653_ = lean_box(0);
v___x_654_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg___lam__0(v_b_u2082_630_, v___x_653_);
v_val_655_ = lean_ctor_get(v___x_654_, 0);
lean_inc(v_val_655_);
lean_dec(v___x_654_);
v___x_656_ = lean_unsigned_to_nat(1u);
v___x_657_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_657_, 0, v___x_656_);
lean_ctor_set(v___x_657_, 1, v_k_631_);
lean_ctor_set(v___x_657_, 2, v_val_655_);
lean_ctor_set(v___x_657_, 3, v_t_632_);
lean_ctor_set(v___x_657_, 4, v_t_632_);
return v___x_657_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameSet_append_spec__1_spec__1(lean_object* v_init_658_, lean_object* v_x_659_){
_start:
{
if (lean_obj_tag(v_x_659_) == 0)
{
lean_object* v_k_660_; lean_object* v_v_661_; lean_object* v_l_662_; lean_object* v_r_663_; lean_object* v___x_664_; lean_object* v___x_665_; 
v_k_660_ = lean_ctor_get(v_x_659_, 1);
lean_inc(v_k_660_);
v_v_661_ = lean_ctor_get(v_x_659_, 2);
lean_inc(v_v_661_);
v_l_662_ = lean_ctor_get(v_x_659_, 3);
lean_inc(v_l_662_);
v_r_663_ = lean_ctor_get(v_x_659_, 4);
lean_inc(v_r_663_);
lean_dec_ref_known(v_x_659_, 5);
v___x_664_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameSet_append_spec__1_spec__1(v_init_658_, v_l_662_);
v___x_665_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg(v_v_661_, v_k_660_, v___x_664_);
v_init_658_ = v___x_665_;
v_x_659_ = v_r_663_;
goto _start;
}
else
{
return v_init_658_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_append(lean_object* v_s_667_, lean_object* v_t_668_){
_start:
{
lean_object* v___x_669_; 
v___x_669_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameSet_append_spec__1_spec__1(v_s_667_, v_t_668_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0(lean_object* v_b_u2082_670_, lean_object* v_k_671_, lean_object* v_t_672_, lean_object* v_hl_673_){
_start:
{
lean_object* v___x_674_; 
v___x_674_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_NameSet_append_spec__0___redArg(v_b_u2082_670_, v_k_671_, v_t_672_);
return v___x_674_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameSet_append_spec__1(lean_object* v_init_675_, lean_object* v_t_676_){
_start:
{
lean_object* v___x_677_; 
v___x_677_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameSet_append_spec__1_spec__1(v_init_675_, v_t_676_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instSingletonName___lam__0(lean_object* v_n_680_){
_start:
{
lean_object* v___x_681_; lean_object* v___x_682_; 
v___x_681_ = lean_box(1);
v___x_682_ = l_Lean_NameSet_insert(v___x_681_, v_n_680_);
return v___x_682_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instInter___lam__0(lean_object* v_t_686_, lean_object* v_c_687_, lean_object* v_a_688_, lean_object* v_x_689_){
_start:
{
uint8_t v___x_690_; 
v___x_690_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_a_688_, v_t_686_);
if (v___x_690_ == 0)
{
lean_dec(v_a_688_);
return v_c_687_;
}
else
{
lean_object* v___x_691_; 
v___x_691_ = l_Lean_NameSet_insert(v_c_687_, v_a_688_);
return v___x_691_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instInter___lam__0___boxed(lean_object* v_t_692_, lean_object* v_c_693_, lean_object* v_a_694_, lean_object* v_x_695_){
_start:
{
lean_object* v_res_696_; 
v_res_696_ = l_Lean_NameSet_instInter___lam__0(v_t_692_, v_c_693_, v_a_694_, v_x_695_);
lean_dec(v_t_692_);
return v_res_696_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instInter___lam__1(lean_object* v_s_697_, lean_object* v_t_698_){
_start:
{
lean_object* v___f_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v___f_699_ = lean_alloc_closure((void*)(l_Lean_NameSet_instInter___lam__0___boxed), 4, 1);
lean_closure_set(v___f_699_, 0, v_t_698_);
v___x_700_ = lean_box(1);
v___x_701_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_699_, v___x_700_, v_s_697_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instSDiff___lam__0(lean_object* v___x_704_, lean_object* v_c_705_, lean_object* v_a_706_, lean_object* v_x_707_){
_start:
{
lean_object* v___x_708_; 
v___x_708_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v___x_704_, v_a_706_, v_c_705_);
return v___x_708_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_instSDiff___lam__1(lean_object* v_s_712_, lean_object* v_t_713_){
_start:
{
lean_object* v___f_714_; lean_object* v___x_715_; 
v___f_714_ = ((lean_object*)(l_Lean_NameSet_instSDiff___lam__1___closed__1));
v___x_715_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_714_, v_s_712_, v_t_713_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0___redArg(lean_object* v_f_718_, lean_object* v_t_719_){
_start:
{
if (lean_obj_tag(v_t_719_) == 0)
{
lean_object* v_k_720_; lean_object* v_v_721_; lean_object* v_l_722_; lean_object* v_r_723_; lean_object* v___x_724_; uint8_t v___x_725_; 
v_k_720_ = lean_ctor_get(v_t_719_, 1);
lean_inc_n(v_k_720_, 2);
v_v_721_ = lean_ctor_get(v_t_719_, 2);
lean_inc(v_v_721_);
v_l_722_ = lean_ctor_get(v_t_719_, 3);
lean_inc(v_l_722_);
v_r_723_ = lean_ctor_get(v_t_719_, 4);
lean_inc(v_r_723_);
lean_dec_ref_known(v_t_719_, 5);
lean_inc_ref(v_f_718_);
v___x_724_ = lean_apply_1(v_f_718_, v_k_720_);
v___x_725_ = lean_unbox(v___x_724_);
if (v___x_725_ == 0)
{
lean_object* v_impl_726_; lean_object* v_impl_727_; lean_object* v___x_728_; 
lean_dec(v_v_721_);
lean_dec(v_k_720_);
lean_inc_ref(v_f_718_);
v_impl_726_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0___redArg(v_f_718_, v_l_722_);
v_impl_727_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0___redArg(v_f_718_, v_r_723_);
v___x_728_ = l_Std_DTreeMap_Internal_Impl_link2___redArg(v_impl_726_, v_impl_727_);
return v___x_728_;
}
else
{
lean_object* v_impl_729_; lean_object* v_impl_730_; lean_object* v___x_731_; 
lean_inc_ref(v_f_718_);
v_impl_729_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0___redArg(v_f_718_, v_l_722_);
v_impl_730_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0___redArg(v_f_718_, v_r_723_);
v___x_731_ = l_Std_DTreeMap_Internal_Impl_link___redArg(v_k_720_, v_v_721_, v_impl_729_, v_impl_730_);
return v___x_731_;
}
}
else
{
lean_dec_ref(v_f_718_);
return v_t_719_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_filter(lean_object* v_f_732_, lean_object* v_s_733_){
_start:
{
lean_object* v___x_734_; 
v___x_734_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0___redArg(v_f_732_, v_s_733_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0(lean_object* v_f_735_, lean_object* v_t_736_, lean_object* v_hl_737_){
_start:
{
lean_object* v___x_738_; 
v___x_738_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_NameSet_filter_spec__0___redArg(v_f_735_, v_t_736_);
return v___x_738_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_ofList(lean_object* v_l_739_){
_start:
{
lean_object* v___x_740_; lean_object* v___x_741_; 
v___x_740_ = ((lean_object*)(l_Lean_NameSet_instSDiff___lam__1___closed__0));
v___x_741_ = l_Std_TreeSet_ofList___redArg(v_l_739_, v___x_740_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_ofList___boxed(lean_object* v_l_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l_Lean_NameSet_ofList(v_l_742_);
lean_dec(v_l_742_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_ofArray(lean_object* v_l_744_){
_start:
{
lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_745_ = ((lean_object*)(l_Lean_NameSet_instSDiff___lam__1___closed__0));
v___x_746_ = l_Std_TreeSet_ofArray___redArg(v_l_744_, v___x_745_);
return v___x_746_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSet_ofArray___boxed(lean_object* v_l_747_){
_start:
{
lean_object* v_res_748_; 
v_res_748_ = l_Lean_NameSet_ofArray(v_l_747_);
lean_dec_ref(v_l_747_);
return v_res_748_;
}
}
static lean_object* _init_l_Lean_NameSSet_empty___closed__0(void){
_start:
{
lean_object* v___x_749_; 
v___x_749_ = l_Lean_SMap_empty___redArg();
return v___x_749_;
}
}
static lean_object* _init_l_Lean_NameSSet_empty(void){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = lean_obj_once(&l_Lean_NameSSet_empty___closed__0, &l_Lean_NameSSet_empty___closed__0_once, _init_l_Lean_NameSSet_empty___closed__0);
return v___x_750_;
}
}
static lean_object* _init_l_Lean_NameSSet_instEmptyCollection(void){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = lean_obj_once(&l_Lean_NameSSet_empty___closed__0, &l_Lean_NameSSet_empty___closed__0_once, _init_l_Lean_NameSSet_empty___closed__0);
return v___x_751_;
}
}
static lean_object* _init_l_Lean_NameSSet_instInhabited(void){
_start:
{
lean_object* v___x_752_; 
v___x_752_ = lean_obj_once(&l_Lean_NameSSet_empty___closed__0, &l_Lean_NameSSet_empty___closed__0_once, _init_l_Lean_NameSSet_empty___closed__0);
return v___x_752_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSSet_insert(lean_object* v_s_755_, lean_object* v_n_756_){
_start:
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; 
v___x_757_ = ((lean_object*)(l_Lean_NameSSet_insert___closed__0));
v___x_758_ = ((lean_object*)(l_Lean_NameSSet_insert___closed__1));
v___x_759_ = lean_box(0);
v___x_760_ = l_Lean_SMap_insert___redArg(v___x_757_, v___x_758_, v_s_755_, v_n_756_, v___x_759_);
return v___x_760_;
}
}
LEAN_EXPORT uint8_t l_Lean_NameSSet_contains(lean_object* v_s_761_, lean_object* v_n_762_){
_start:
{
lean_object* v___x_763_; lean_object* v___x_764_; uint8_t v___x_765_; 
v___x_763_ = ((lean_object*)(l_Lean_NameSSet_insert___closed__0));
v___x_764_ = ((lean_object*)(l_Lean_NameSSet_insert___closed__1));
v___x_765_ = l_Lean_SMap_contains___redArg(v___x_763_, v___x_764_, v_s_761_, v_n_762_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameSSet_contains___boxed(lean_object* v_s_766_, lean_object* v_n_767_){
_start:
{
uint8_t v_res_768_; lean_object* v_r_769_; 
v_res_768_ = l_Lean_NameSSet_contains(v_s_766_, v_n_767_);
v_r_769_ = lean_box(v_res_768_);
return v_r_769_;
}
}
static lean_object* _init_l_Lean_NameHashSet_empty___closed__0(void){
_start:
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_770_ = lean_box(0);
v___x_771_ = lean_unsigned_to_nat(16u);
v___x_772_ = lean_mk_array(v___x_771_, v___x_770_);
return v___x_772_;
}
}
static lean_object* _init_l_Lean_NameHashSet_empty___closed__1(void){
_start:
{
lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; 
v___x_773_ = lean_obj_once(&l_Lean_NameHashSet_empty___closed__0, &l_Lean_NameHashSet_empty___closed__0_once, _init_l_Lean_NameHashSet_empty___closed__0);
v___x_774_ = lean_unsigned_to_nat(0u);
v___x_775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_775_, 0, v___x_774_);
lean_ctor_set(v___x_775_, 1, v___x_773_);
return v___x_775_;
}
}
static lean_object* _init_l_Lean_NameHashSet_empty(void){
_start:
{
lean_object* v___x_776_; 
v___x_776_ = lean_obj_once(&l_Lean_NameHashSet_empty___closed__1, &l_Lean_NameHashSet_empty___closed__1_once, _init_l_Lean_NameHashSet_empty___closed__1);
return v___x_776_;
}
}
static lean_object* _init_l_Lean_NameHashSet_instEmptyCollection(void){
_start:
{
lean_object* v___x_777_; 
v___x_777_ = lean_obj_once(&l_Lean_NameHashSet_empty___closed__1, &l_Lean_NameHashSet_empty___closed__1_once, _init_l_Lean_NameHashSet_empty___closed__1);
return v___x_777_;
}
}
static lean_object* _init_l_Lean_NameHashSet_instInhabited(void){
_start:
{
lean_object* v___x_778_; 
v___x_778_ = lean_obj_once(&l_Lean_NameHashSet_empty___closed__1, &l_Lean_NameHashSet_empty___closed__1_once, _init_l_Lean_NameHashSet_empty___closed__1);
return v___x_778_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___redArg(lean_object* v_a_779_, lean_object* v_x_780_){
_start:
{
if (lean_obj_tag(v_x_780_) == 0)
{
uint8_t v___x_781_; 
v___x_781_ = 0;
return v___x_781_;
}
else
{
lean_object* v_key_782_; lean_object* v_tail_783_; uint8_t v___x_784_; 
v_key_782_ = lean_ctor_get(v_x_780_, 0);
v_tail_783_ = lean_ctor_get(v_x_780_, 2);
v___x_784_ = lean_name_eq(v_key_782_, v_a_779_);
if (v___x_784_ == 0)
{
v_x_780_ = v_tail_783_;
goto _start;
}
else
{
return v___x_784_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___redArg___boxed(lean_object* v_a_786_, lean_object* v_x_787_){
_start:
{
uint8_t v_res_788_; lean_object* v_r_789_; 
v_res_788_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___redArg(v_a_786_, v_x_787_);
lean_dec(v_x_787_);
lean_dec(v_a_786_);
v_r_789_ = lean_box(v_res_788_);
return v_r_789_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_790_, lean_object* v_x_791_){
_start:
{
if (lean_obj_tag(v_x_791_) == 0)
{
return v_x_790_;
}
else
{
lean_object* v_key_792_; lean_object* v_value_793_; lean_object* v_tail_794_; lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_820_; 
v_key_792_ = lean_ctor_get(v_x_791_, 0);
v_value_793_ = lean_ctor_get(v_x_791_, 1);
v_tail_794_ = lean_ctor_get(v_x_791_, 2);
v_isSharedCheck_820_ = !lean_is_exclusive(v_x_791_);
if (v_isSharedCheck_820_ == 0)
{
v___x_796_ = v_x_791_;
v_isShared_797_ = v_isSharedCheck_820_;
goto v_resetjp_795_;
}
else
{
lean_inc(v_tail_794_);
lean_inc(v_value_793_);
lean_inc(v_key_792_);
lean_dec(v_x_791_);
v___x_796_ = lean_box(0);
v_isShared_797_ = v_isSharedCheck_820_;
goto v_resetjp_795_;
}
v_resetjp_795_:
{
lean_object* v___x_798_; uint64_t v___y_800_; 
v___x_798_ = lean_array_get_size(v_x_790_);
if (lean_obj_tag(v_key_792_) == 0)
{
uint64_t v___x_818_; 
v___x_818_ = 1723ULL;
v___y_800_ = v___x_818_;
goto v___jp_799_;
}
else
{
uint64_t v_hash_819_; 
v_hash_819_ = lean_ctor_get_uint64(v_key_792_, sizeof(void*)*2);
v___y_800_ = v_hash_819_;
goto v___jp_799_;
}
v___jp_799_:
{
uint64_t v___x_801_; uint64_t v___x_802_; uint64_t v_fold_803_; uint64_t v___x_804_; uint64_t v___x_805_; uint64_t v___x_806_; size_t v___x_807_; size_t v___x_808_; size_t v___x_809_; size_t v___x_810_; size_t v___x_811_; lean_object* v___x_812_; lean_object* v___x_814_; 
v___x_801_ = 32ULL;
v___x_802_ = lean_uint64_shift_right(v___y_800_, v___x_801_);
v_fold_803_ = lean_uint64_xor(v___y_800_, v___x_802_);
v___x_804_ = 16ULL;
v___x_805_ = lean_uint64_shift_right(v_fold_803_, v___x_804_);
v___x_806_ = lean_uint64_xor(v_fold_803_, v___x_805_);
v___x_807_ = lean_uint64_to_usize(v___x_806_);
v___x_808_ = lean_usize_of_nat(v___x_798_);
v___x_809_ = ((size_t)1ULL);
v___x_810_ = lean_usize_sub(v___x_808_, v___x_809_);
v___x_811_ = lean_usize_land(v___x_807_, v___x_810_);
v___x_812_ = lean_array_uget_borrowed(v_x_790_, v___x_811_);
lean_inc(v___x_812_);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 2, v___x_812_);
v___x_814_ = v___x_796_;
goto v_reusejp_813_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v_key_792_);
lean_ctor_set(v_reuseFailAlloc_817_, 1, v_value_793_);
lean_ctor_set(v_reuseFailAlloc_817_, 2, v___x_812_);
v___x_814_ = v_reuseFailAlloc_817_;
goto v_reusejp_813_;
}
v_reusejp_813_:
{
lean_object* v___x_815_; 
v___x_815_ = lean_array_uset(v_x_790_, v___x_811_, v___x_814_);
v_x_790_ = v___x_815_;
v_x_791_ = v_tail_794_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_821_, lean_object* v_source_822_, lean_object* v_target_823_){
_start:
{
size_t v___x_824_; uint8_t v___x_825_; 
v___x_824_ = lean_array_size(v_source_822_);
v___x_825_ = lean_usize_dec_lt(v_i_821_, v___x_824_);
if (v___x_825_ == 0)
{
lean_dec_ref(v_source_822_);
return v_target_823_;
}
else
{
lean_object* v_es_826_; lean_object* v___x_827_; lean_object* v_source_828_; lean_object* v_target_829_; size_t v___x_830_; size_t v___x_831_; 
v_es_826_ = lean_array_uget(v_source_822_, v_i_821_);
v___x_827_ = lean_box(0);
v_source_828_ = lean_array_uset(v_source_822_, v_i_821_, v___x_827_);
v_target_829_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2_spec__3___redArg(v_target_823_, v_es_826_);
v___x_830_ = ((size_t)1ULL);
v___x_831_ = lean_usize_add(v_i_821_, v___x_830_);
v_i_821_ = v___x_831_;
v_source_822_ = v_source_828_;
v_target_823_ = v_target_829_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg(lean_object* v_i_833_, lean_object* v_source_834_, lean_object* v_target_835_){
_start:
{
uint8_t v___x_836_; 
v___x_836_ = lean_is_scalar(v_i_833_);
if (v___x_836_ == 0)
{
lean_object* v___x_837_; uint8_t v___x_838_; 
v___x_837_ = lean_array_get_size(v_source_834_);
v___x_838_ = lean_nat_dec_lt(v_i_833_, v___x_837_);
if (v___x_838_ == 0)
{
lean_dec_ref(v_source_834_);
lean_dec(v_i_833_);
return v_target_835_;
}
else
{
lean_object* v_es_839_; lean_object* v___x_840_; lean_object* v_source_841_; lean_object* v_target_842_; lean_object* v___x_843_; lean_object* v___x_844_; 
v_es_839_ = lean_array_fget(v_source_834_, v_i_833_);
v___x_840_ = lean_box(0);
v_source_841_ = lean_array_fset(v_source_834_, v_i_833_, v___x_840_);
v_target_842_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2_spec__3___redArg(v_target_835_, v_es_839_);
v___x_843_ = lean_unsigned_to_nat(1u);
v___x_844_ = lean_nat_add(v_i_833_, v___x_843_);
lean_dec(v_i_833_);
v_i_833_ = v___x_844_;
v_source_834_ = v_source_841_;
v_target_835_ = v_target_842_;
goto _start;
}
}
else
{
size_t v___x_846_; lean_object* v___x_847_; 
v___x_846_ = lean_usize_of_nat(v_i_833_);
lean_dec(v_i_833_);
v___x_847_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg___usize(v___x_846_, v_source_834_, v_target_835_);
return v___x_847_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_848_, lean_object* v_source_849_, lean_object* v_target_850_){
_start:
{
size_t v_i_boxed_851_; lean_object* v_res_852_; 
v_i_boxed_851_ = lean_unbox_usize(v_i_848_);
lean_dec(v_i_848_);
v_res_852_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_851_, v_source_849_, v_target_850_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1___redArg(lean_object* v_data_853_){
_start:
{
lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v_nbuckets_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
v___x_854_ = lean_array_get_size(v_data_853_);
v___x_855_ = lean_unsigned_to_nat(2u);
v_nbuckets_856_ = lean_nat_mul(v___x_854_, v___x_855_);
v___x_857_ = lean_unsigned_to_nat(0u);
v___x_858_ = lean_box(0);
v___x_859_ = lean_mk_array(v_nbuckets_856_, v___x_858_);
v___x_860_ = lean_array_propagate_mark(v_data_853_, v___x_859_);
v___x_861_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg(v___x_857_, v_data_853_, v___x_860_);
return v___x_861_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0___redArg(lean_object* v_m_862_, lean_object* v_a_863_, lean_object* v_b_864_){
_start:
{
lean_object* v_size_865_; lean_object* v_buckets_866_; lean_object* v___x_867_; uint64_t v___y_869_; 
v_size_865_ = lean_ctor_get(v_m_862_, 0);
v_buckets_866_ = lean_ctor_get(v_m_862_, 1);
v___x_867_ = lean_array_get_size(v_buckets_866_);
if (lean_obj_tag(v_a_863_) == 0)
{
uint64_t v___x_906_; 
v___x_906_ = 1723ULL;
v___y_869_ = v___x_906_;
goto v___jp_868_;
}
else
{
uint64_t v_hash_907_; 
v_hash_907_ = lean_ctor_get_uint64(v_a_863_, sizeof(void*)*2);
v___y_869_ = v_hash_907_;
goto v___jp_868_;
}
v___jp_868_:
{
uint64_t v___x_870_; uint64_t v___x_871_; uint64_t v_fold_872_; uint64_t v___x_873_; uint64_t v___x_874_; uint64_t v___x_875_; size_t v___x_876_; size_t v___x_877_; size_t v___x_878_; size_t v___x_879_; size_t v___x_880_; lean_object* v_bkt_881_; uint8_t v___x_882_; 
v___x_870_ = 32ULL;
v___x_871_ = lean_uint64_shift_right(v___y_869_, v___x_870_);
v_fold_872_ = lean_uint64_xor(v___y_869_, v___x_871_);
v___x_873_ = 16ULL;
v___x_874_ = lean_uint64_shift_right(v_fold_872_, v___x_873_);
v___x_875_ = lean_uint64_xor(v_fold_872_, v___x_874_);
v___x_876_ = lean_uint64_to_usize(v___x_875_);
v___x_877_ = lean_usize_of_nat(v___x_867_);
v___x_878_ = ((size_t)1ULL);
v___x_879_ = lean_usize_sub(v___x_877_, v___x_878_);
v___x_880_ = lean_usize_land(v___x_876_, v___x_879_);
v_bkt_881_ = lean_array_uget_borrowed(v_buckets_866_, v___x_880_);
v___x_882_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___redArg(v_a_863_, v_bkt_881_);
if (v___x_882_ == 0)
{
lean_object* v___x_884_; uint8_t v_isShared_885_; uint8_t v_isSharedCheck_903_; 
lean_inc_ref(v_buckets_866_);
lean_inc(v_size_865_);
v_isSharedCheck_903_ = !lean_is_exclusive(v_m_862_);
if (v_isSharedCheck_903_ == 0)
{
lean_object* v_unused_904_; lean_object* v_unused_905_; 
v_unused_904_ = lean_ctor_get(v_m_862_, 1);
lean_dec(v_unused_904_);
v_unused_905_ = lean_ctor_get(v_m_862_, 0);
lean_dec(v_unused_905_);
v___x_884_ = v_m_862_;
v_isShared_885_ = v_isSharedCheck_903_;
goto v_resetjp_883_;
}
else
{
lean_dec(v_m_862_);
v___x_884_ = lean_box(0);
v_isShared_885_ = v_isSharedCheck_903_;
goto v_resetjp_883_;
}
v_resetjp_883_:
{
lean_object* v___x_886_; lean_object* v_size_x27_887_; lean_object* v___x_888_; lean_object* v_buckets_x27_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; uint8_t v___x_895_; 
v___x_886_ = lean_unsigned_to_nat(1u);
v_size_x27_887_ = lean_nat_add(v_size_865_, v___x_886_);
lean_dec(v_size_865_);
lean_inc(v_bkt_881_);
v___x_888_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_888_, 0, v_a_863_);
lean_ctor_set(v___x_888_, 1, v_b_864_);
lean_ctor_set(v___x_888_, 2, v_bkt_881_);
v_buckets_x27_889_ = lean_array_uset(v_buckets_866_, v___x_880_, v___x_888_);
v___x_890_ = lean_unsigned_to_nat(4u);
v___x_891_ = lean_nat_mul(v_size_x27_887_, v___x_890_);
v___x_892_ = lean_unsigned_to_nat(3u);
v___x_893_ = lean_nat_div(v___x_891_, v___x_892_);
lean_dec(v___x_891_);
v___x_894_ = lean_array_get_size(v_buckets_x27_889_);
v___x_895_ = lean_nat_dec_le(v___x_893_, v___x_894_);
lean_dec(v___x_893_);
if (v___x_895_ == 0)
{
lean_object* v_val_896_; lean_object* v___x_898_; 
v_val_896_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1___redArg(v_buckets_x27_889_);
if (v_isShared_885_ == 0)
{
lean_ctor_set(v___x_884_, 1, v_val_896_);
lean_ctor_set(v___x_884_, 0, v_size_x27_887_);
v___x_898_ = v___x_884_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v_size_x27_887_);
lean_ctor_set(v_reuseFailAlloc_899_, 1, v_val_896_);
v___x_898_ = v_reuseFailAlloc_899_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
return v___x_898_;
}
}
else
{
lean_object* v___x_901_; 
if (v_isShared_885_ == 0)
{
lean_ctor_set(v___x_884_, 1, v_buckets_x27_889_);
lean_ctor_set(v___x_884_, 0, v_size_x27_887_);
v___x_901_ = v___x_884_;
goto v_reusejp_900_;
}
else
{
lean_object* v_reuseFailAlloc_902_; 
v_reuseFailAlloc_902_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_902_, 0, v_size_x27_887_);
lean_ctor_set(v_reuseFailAlloc_902_, 1, v_buckets_x27_889_);
v___x_901_ = v_reuseFailAlloc_902_;
goto v_reusejp_900_;
}
v_reusejp_900_:
{
return v___x_901_;
}
}
}
}
else
{
lean_dec(v_b_864_);
lean_dec(v_a_863_);
return v_m_862_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameHashSet_insert(lean_object* v_s_908_, lean_object* v_n_909_){
_start:
{
lean_object* v___x_910_; lean_object* v___x_911_; 
v___x_910_ = lean_box(0);
v___x_911_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0___redArg(v_s_908_, v_n_909_, v___x_910_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0(lean_object* v_00_u03b2_912_, lean_object* v_m_913_, lean_object* v_a_914_, lean_object* v_b_915_){
_start:
{
lean_object* v___x_916_; 
v___x_916_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0___redArg(v_m_913_, v_a_914_, v_b_915_);
return v___x_916_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0(lean_object* v_00_u03b2_917_, lean_object* v_a_918_, lean_object* v_x_919_){
_start:
{
uint8_t v___x_920_; 
v___x_920_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___redArg(v_a_918_, v_x_919_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___boxed(lean_object* v_00_u03b2_921_, lean_object* v_a_922_, lean_object* v_x_923_){
_start:
{
uint8_t v_res_924_; lean_object* v_r_925_; 
v_res_924_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0(v_00_u03b2_921_, v_a_922_, v_x_923_);
lean_dec(v_x_923_);
lean_dec(v_a_922_);
v_r_925_ = lean_box(v_res_924_);
return v_r_925_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1(lean_object* v_00_u03b2_926_, lean_object* v_data_927_){
_start:
{
lean_object* v___x_928_; 
v___x_928_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1___redArg(v_data_927_);
return v___x_928_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_929_, lean_object* v_i_930_, lean_object* v_source_931_, lean_object* v_target_932_){
_start:
{
lean_object* v___x_933_; 
v___x_933_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2___redArg(v_i_930_, v_source_931_, v_target_932_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_934_, lean_object* v_x_935_, lean_object* v_x_936_){
_start:
{
lean_object* v___x_937_; 
v___x_937_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__1_spec__2_spec__3___redArg(v_x_935_, v_x_936_);
return v___x_937_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0___redArg(lean_object* v_m_938_, lean_object* v_a_939_){
_start:
{
lean_object* v_buckets_940_; lean_object* v___x_941_; uint64_t v___y_943_; 
v_buckets_940_ = lean_ctor_get(v_m_938_, 1);
v___x_941_ = lean_array_get_size(v_buckets_940_);
if (lean_obj_tag(v_a_939_) == 0)
{
uint64_t v___x_957_; 
v___x_957_ = 1723ULL;
v___y_943_ = v___x_957_;
goto v___jp_942_;
}
else
{
uint64_t v_hash_958_; 
v_hash_958_ = lean_ctor_get_uint64(v_a_939_, sizeof(void*)*2);
v___y_943_ = v_hash_958_;
goto v___jp_942_;
}
v___jp_942_:
{
uint64_t v___x_944_; uint64_t v___x_945_; uint64_t v_fold_946_; uint64_t v___x_947_; uint64_t v___x_948_; uint64_t v___x_949_; size_t v___x_950_; size_t v___x_951_; size_t v___x_952_; size_t v___x_953_; size_t v___x_954_; lean_object* v___x_955_; uint8_t v___x_956_; 
v___x_944_ = 32ULL;
v___x_945_ = lean_uint64_shift_right(v___y_943_, v___x_944_);
v_fold_946_ = lean_uint64_xor(v___y_943_, v___x_945_);
v___x_947_ = 16ULL;
v___x_948_ = lean_uint64_shift_right(v_fold_946_, v___x_947_);
v___x_949_ = lean_uint64_xor(v_fold_946_, v___x_948_);
v___x_950_ = lean_uint64_to_usize(v___x_949_);
v___x_951_ = lean_usize_of_nat(v___x_941_);
v___x_952_ = ((size_t)1ULL);
v___x_953_ = lean_usize_sub(v___x_951_, v___x_952_);
v___x_954_ = lean_usize_land(v___x_950_, v___x_953_);
v___x_955_ = lean_array_uget_borrowed(v_buckets_940_, v___x_954_);
v___x_956_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_NameHashSet_insert_spec__0_spec__0___redArg(v_a_939_, v___x_955_);
return v___x_956_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0___redArg___boxed(lean_object* v_m_959_, lean_object* v_a_960_){
_start:
{
uint8_t v_res_961_; lean_object* v_r_962_; 
v_res_961_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0___redArg(v_m_959_, v_a_960_);
lean_dec(v_a_960_);
lean_dec_ref(v_m_959_);
v_r_962_ = lean_box(v_res_961_);
return v_r_962_;
}
}
LEAN_EXPORT uint8_t l_Lean_NameHashSet_contains(lean_object* v_s_963_, lean_object* v_n_964_){
_start:
{
uint8_t v___x_965_; 
v___x_965_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0___redArg(v_s_963_, v_n_964_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameHashSet_contains___boxed(lean_object* v_s_966_, lean_object* v_n_967_){
_start:
{
uint8_t v_res_968_; lean_object* v_r_969_; 
v_res_968_ = l_Lean_NameHashSet_contains(v_s_966_, v_n_967_);
lean_dec(v_n_967_);
lean_dec_ref(v_s_966_);
v_r_969_ = lean_box(v_res_968_);
return v_r_969_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0(lean_object* v_00_u03b2_970_, lean_object* v_m_971_, lean_object* v_a_972_){
_start:
{
uint8_t v___x_973_; 
v___x_973_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0___redArg(v_m_971_, v_a_972_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0___boxed(lean_object* v_00_u03b2_974_, lean_object* v_m_975_, lean_object* v_a_976_){
_start:
{
uint8_t v_res_977_; lean_object* v_r_978_; 
v_res_977_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_NameHashSet_contains_spec__0(v_00_u03b2_974_, v_m_975_, v_a_976_);
lean_dec(v_a_976_);
lean_dec_ref(v_m_975_);
v_r_978_ = lean_box(v_res_977_);
return v_r_978_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__0(lean_object* v_f_979_, lean_object* v_acc_980_, lean_object* v_a_981_){
_start:
{
if (lean_obj_tag(v_a_981_) == 0)
{
lean_dec_ref(v_f_979_);
return v_acc_980_;
}
else
{
lean_object* v_key_982_; lean_object* v_value_983_; lean_object* v_tail_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_995_; 
v_key_982_ = lean_ctor_get(v_a_981_, 0);
v_value_983_ = lean_ctor_get(v_a_981_, 1);
v_tail_984_ = lean_ctor_get(v_a_981_, 2);
v_isSharedCheck_995_ = !lean_is_exclusive(v_a_981_);
if (v_isSharedCheck_995_ == 0)
{
v___x_986_ = v_a_981_;
v_isShared_987_ = v_isSharedCheck_995_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_tail_984_);
lean_inc(v_value_983_);
lean_inc(v_key_982_);
lean_dec(v_a_981_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_995_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_988_; uint8_t v___x_989_; 
lean_inc_ref(v_f_979_);
lean_inc(v_key_982_);
v___x_988_ = lean_apply_1(v_f_979_, v_key_982_);
v___x_989_ = lean_unbox(v___x_988_);
if (v___x_989_ == 0)
{
lean_del_object(v___x_986_);
lean_dec(v_value_983_);
lean_dec(v_key_982_);
v_a_981_ = v_tail_984_;
goto _start;
}
else
{
lean_object* v___x_992_; 
if (v_isShared_987_ == 0)
{
lean_ctor_set(v___x_986_, 2, v_acc_980_);
v___x_992_ = v___x_986_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v_key_982_);
lean_ctor_set(v_reuseFailAlloc_994_, 1, v_value_983_);
lean_ctor_set(v_reuseFailAlloc_994_, 2, v_acc_980_);
v___x_992_ = v_reuseFailAlloc_994_;
goto v_reusejp_991_;
}
v_reusejp_991_:
{
v_acc_980_ = v___x_992_;
v_a_981_ = v_tail_984_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__1(lean_object* v_f_996_, size_t v_sz_997_, size_t v_i_998_, lean_object* v_bs_999_){
_start:
{
uint8_t v___x_1000_; 
v___x_1000_ = lean_usize_dec_lt(v_i_998_, v_sz_997_);
if (v___x_1000_ == 0)
{
lean_dec_ref(v_f_996_);
return v_bs_999_;
}
else
{
lean_object* v_v_1001_; lean_object* v___x_1002_; lean_object* v_bs_x27_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; size_t v___x_1006_; size_t v___x_1007_; lean_object* v___x_1008_; 
v_v_1001_ = lean_array_uget(v_bs_999_, v_i_998_);
v___x_1002_ = lean_unsigned_to_nat(0u);
v_bs_x27_1003_ = lean_array_uset(v_bs_999_, v_i_998_, v___x_1002_);
v___x_1004_ = lean_box(0);
lean_inc_ref(v_f_996_);
v___x_1005_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__0(v_f_996_, v___x_1004_, v_v_1001_);
v___x_1006_ = ((size_t)1ULL);
v___x_1007_ = lean_usize_add(v_i_998_, v___x_1006_);
v___x_1008_ = lean_array_uset(v_bs_x27_1003_, v_i_998_, v___x_1005_);
v_i_998_ = v___x_1007_;
v_bs_999_ = v___x_1008_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__1___boxed(lean_object* v_f_1010_, lean_object* v_sz_1011_, lean_object* v_i_1012_, lean_object* v_bs_1013_){
_start:
{
size_t v_sz_boxed_1014_; size_t v_i_boxed_1015_; lean_object* v_res_1016_; 
v_sz_boxed_1014_ = lean_unbox_usize(v_sz_1011_);
lean_dec(v_sz_1011_);
v_i_boxed_1015_ = lean_unbox_usize(v_i_1012_);
lean_dec(v_i_1012_);
v_res_1016_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__1(v_f_1010_, v_sz_boxed_1014_, v_i_boxed_1015_, v_bs_1013_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__2(lean_object* v_as_1017_, size_t v_i_1018_, size_t v_stop_1019_, lean_object* v_b_1020_){
_start:
{
uint8_t v___x_1021_; 
v___x_1021_ = lean_usize_dec_eq(v_i_1018_, v_stop_1019_);
if (v___x_1021_ == 0)
{
lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; size_t v___x_1025_; size_t v___x_1026_; 
v___x_1022_ = lean_array_uget_borrowed(v_as_1017_, v_i_1018_);
v___x_1023_ = l_Std_DHashMap_Internal_AssocList_length___redArg(v___x_1022_);
v___x_1024_ = lean_nat_add(v_b_1020_, v___x_1023_);
lean_dec(v___x_1023_);
lean_dec(v_b_1020_);
v___x_1025_ = ((size_t)1ULL);
v___x_1026_ = lean_usize_add(v_i_1018_, v___x_1025_);
v_i_1018_ = v___x_1026_;
v_b_1020_ = v___x_1024_;
goto _start;
}
else
{
return v_b_1020_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__2___boxed(lean_object* v_as_1028_, lean_object* v_i_1029_, lean_object* v_stop_1030_, lean_object* v_b_1031_){
_start:
{
size_t v_i_boxed_1032_; size_t v_stop_boxed_1033_; lean_object* v_res_1034_; 
v_i_boxed_1032_ = lean_unbox_usize(v_i_1029_);
lean_dec(v_i_1029_);
v_stop_boxed_1033_ = lean_unbox_usize(v_stop_1030_);
lean_dec(v_stop_1030_);
v_res_1034_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__2(v_as_1028_, v_i_boxed_1032_, v_stop_boxed_1033_, v_b_1031_);
lean_dec_ref(v_as_1028_);
return v_res_1034_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0(lean_object* v_f_1035_, lean_object* v_m_1036_){
_start:
{
lean_object* v_buckets_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1055_; 
v_buckets_1037_ = lean_ctor_get(v_m_1036_, 1);
v_isSharedCheck_1055_ = !lean_is_exclusive(v_m_1036_);
if (v_isSharedCheck_1055_ == 0)
{
lean_object* v_unused_1056_; 
v_unused_1056_ = lean_ctor_get(v_m_1036_, 0);
lean_dec(v_unused_1056_);
v___x_1039_ = v_m_1036_;
v_isShared_1040_ = v_isSharedCheck_1055_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_buckets_1037_);
lean_dec(v_m_1036_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1055_;
goto v_resetjp_1038_;
}
v_resetjp_1038_:
{
size_t v_sz_1041_; size_t v___x_1042_; lean_object* v_newBuckets_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; uint8_t v___x_1046_; 
v_sz_1041_ = lean_array_size(v_buckets_1037_);
v___x_1042_ = ((size_t)0ULL);
v_newBuckets_1043_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__1(v_f_1035_, v_sz_1041_, v___x_1042_, v_buckets_1037_);
v___x_1044_ = lean_unsigned_to_nat(0u);
v___x_1045_ = lean_array_get_size(v_newBuckets_1043_);
v___x_1046_ = lean_nat_dec_lt(v___x_1044_, v___x_1045_);
if (v___x_1046_ == 0)
{
lean_object* v___x_1048_; 
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 1, v_newBuckets_1043_);
lean_ctor_set(v___x_1039_, 0, v___x_1044_);
v___x_1048_ = v___x_1039_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v___x_1044_);
lean_ctor_set(v_reuseFailAlloc_1049_, 1, v_newBuckets_1043_);
v___x_1048_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
return v___x_1048_;
}
}
else
{
size_t v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1053_; 
v___x_1050_ = lean_usize_of_nat(v___x_1045_);
v___x_1051_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0_spec__2(v_newBuckets_1043_, v___x_1042_, v___x_1050_, v___x_1044_);
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 1, v_newBuckets_1043_);
lean_ctor_set(v___x_1039_, 0, v___x_1051_);
v___x_1053_ = v___x_1039_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v___x_1051_);
lean_ctor_set(v_reuseFailAlloc_1054_, 1, v_newBuckets_1043_);
v___x_1053_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
return v___x_1053_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameHashSet_filter(lean_object* v_f_1057_, lean_object* v_s_1058_){
_start:
{
lean_object* v___x_1059_; 
v___x_1059_ = l_Std_DHashMap_Internal_Raw_u2080_filter___at___00Lean_NameHashSet_filter_spec__0(v_f_1057_, v_s_1058_);
return v___x_1059_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_MacroScopesView_isPrefixOf_spec__0(lean_object* v_x_1060_, lean_object* v_x_1061_){
_start:
{
if (lean_obj_tag(v_x_1060_) == 0)
{
if (lean_obj_tag(v_x_1061_) == 0)
{
uint8_t v___x_1062_; 
v___x_1062_ = 1;
return v___x_1062_;
}
else
{
uint8_t v___x_1063_; 
v___x_1063_ = 0;
return v___x_1063_;
}
}
else
{
if (lean_obj_tag(v_x_1061_) == 0)
{
uint8_t v___x_1064_; 
v___x_1064_ = 0;
return v___x_1064_;
}
else
{
lean_object* v_head_1065_; lean_object* v_tail_1066_; lean_object* v_head_1067_; lean_object* v_tail_1068_; uint8_t v___x_1069_; 
v_head_1065_ = lean_ctor_get(v_x_1060_, 0);
v_tail_1066_ = lean_ctor_get(v_x_1060_, 1);
v_head_1067_ = lean_ctor_get(v_x_1061_, 0);
v_tail_1068_ = lean_ctor_get(v_x_1061_, 1);
v___x_1069_ = lean_nat_dec_eq(v_head_1065_, v_head_1067_);
if (v___x_1069_ == 0)
{
return v___x_1069_;
}
else
{
v_x_1060_ = v_tail_1066_;
v_x_1061_ = v_tail_1068_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_MacroScopesView_isPrefixOf_spec__0___boxed(lean_object* v_x_1071_, lean_object* v_x_1072_){
_start:
{
uint8_t v_res_1073_; lean_object* v_r_1074_; 
v_res_1073_ = l_List_beq___at___00Lean_MacroScopesView_isPrefixOf_spec__0(v_x_1071_, v_x_1072_);
lean_dec(v_x_1072_);
lean_dec(v_x_1071_);
v_r_1074_ = lean_box(v_res_1073_);
return v_r_1074_;
}
}
LEAN_EXPORT uint8_t l_Lean_MacroScopesView_isPrefixOf(lean_object* v_v_u2081_1075_, lean_object* v_v_u2082_1076_){
_start:
{
lean_object* v_name_1077_; lean_object* v_imported_1078_; lean_object* v_ctx_1079_; lean_object* v_scopes_1080_; lean_object* v_name_1081_; lean_object* v_imported_1082_; lean_object* v_ctx_1083_; lean_object* v_scopes_1084_; uint8_t v___x_1085_; 
v_name_1077_ = lean_ctor_get(v_v_u2081_1075_, 0);
v_imported_1078_ = lean_ctor_get(v_v_u2081_1075_, 1);
v_ctx_1079_ = lean_ctor_get(v_v_u2081_1075_, 2);
v_scopes_1080_ = lean_ctor_get(v_v_u2081_1075_, 3);
v_name_1081_ = lean_ctor_get(v_v_u2082_1076_, 0);
v_imported_1082_ = lean_ctor_get(v_v_u2082_1076_, 1);
v_ctx_1083_ = lean_ctor_get(v_v_u2082_1076_, 2);
v_scopes_1084_ = lean_ctor_get(v_v_u2082_1076_, 3);
v___x_1085_ = l_Lean_Name_isPrefixOf(v_name_1077_, v_name_1081_);
if (v___x_1085_ == 0)
{
return v___x_1085_;
}
else
{
uint8_t v___x_1086_; 
v___x_1086_ = l_List_beq___at___00Lean_MacroScopesView_isPrefixOf_spec__0(v_scopes_1080_, v_scopes_1084_);
if (v___x_1086_ == 0)
{
return v___x_1086_;
}
else
{
uint8_t v___x_1087_; 
v___x_1087_ = lean_name_eq(v_ctx_1079_, v_ctx_1083_);
if (v___x_1087_ == 0)
{
return v___x_1087_;
}
else
{
uint8_t v___x_1088_; 
v___x_1088_ = lean_name_eq(v_imported_1078_, v_imported_1082_);
return v___x_1088_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MacroScopesView_isPrefixOf___boxed(lean_object* v_v_u2081_1089_, lean_object* v_v_u2082_1090_){
_start:
{
uint8_t v_res_1091_; lean_object* v_r_1092_; 
v_res_1091_ = l_Lean_MacroScopesView_isPrefixOf(v_v_u2081_1089_, v_v_u2082_1090_);
lean_dec_ref(v_v_u2082_1090_);
lean_dec_ref(v_v_u2081_1089_);
v_r_1092_ = lean_box(v_res_1091_);
return v_r_1092_;
}
}
LEAN_EXPORT uint8_t l_Lean_MacroScopesView_isSuffixOf(lean_object* v_v_u2081_1093_, lean_object* v_v_u2082_1094_){
_start:
{
lean_object* v_name_1095_; lean_object* v_imported_1096_; lean_object* v_ctx_1097_; lean_object* v_scopes_1098_; lean_object* v_name_1099_; lean_object* v_imported_1100_; lean_object* v_ctx_1101_; lean_object* v_scopes_1102_; uint8_t v___x_1103_; 
v_name_1095_ = lean_ctor_get(v_v_u2081_1093_, 0);
v_imported_1096_ = lean_ctor_get(v_v_u2081_1093_, 1);
v_ctx_1097_ = lean_ctor_get(v_v_u2081_1093_, 2);
v_scopes_1098_ = lean_ctor_get(v_v_u2081_1093_, 3);
v_name_1099_ = lean_ctor_get(v_v_u2082_1094_, 0);
v_imported_1100_ = lean_ctor_get(v_v_u2082_1094_, 1);
v_ctx_1101_ = lean_ctor_get(v_v_u2082_1094_, 2);
v_scopes_1102_ = lean_ctor_get(v_v_u2082_1094_, 3);
v___x_1103_ = l_Lean_Name_isSuffixOf(v_name_1095_, v_name_1099_);
if (v___x_1103_ == 0)
{
return v___x_1103_;
}
else
{
uint8_t v___x_1104_; 
v___x_1104_ = l_List_beq___at___00Lean_MacroScopesView_isPrefixOf_spec__0(v_scopes_1098_, v_scopes_1102_);
if (v___x_1104_ == 0)
{
return v___x_1104_;
}
else
{
uint8_t v___x_1105_; 
v___x_1105_ = lean_name_eq(v_ctx_1097_, v_ctx_1101_);
if (v___x_1105_ == 0)
{
return v___x_1105_;
}
else
{
uint8_t v___x_1106_; 
v___x_1106_ = lean_name_eq(v_imported_1096_, v_imported_1100_);
return v___x_1106_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MacroScopesView_isSuffixOf___boxed(lean_object* v_v_u2081_1107_, lean_object* v_v_u2082_1108_){
_start:
{
uint8_t v_res_1109_; lean_object* v_r_1110_; 
v_res_1109_ = l_Lean_MacroScopesView_isSuffixOf(v_v_u2081_1107_, v_v_u2082_1108_);
lean_dec_ref(v_v_u2082_1108_);
lean_dec_ref(v_v_u2081_1107_);
v_r_1110_ = lean_box(v_res_1109_);
return v_r_1110_;
}
}
lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_TreeSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_SSet(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Name(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_NameMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_SSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_NameSet_empty = _init_l_Lean_NameSet_empty();
lean_mark_persistent(l_Lean_NameSet_empty);
l_Lean_NameSet_instEmptyCollection = _init_l_Lean_NameSet_instEmptyCollection();
lean_mark_persistent(l_Lean_NameSet_instEmptyCollection);
l_Lean_NameSet_instInhabited = _init_l_Lean_NameSet_instInhabited();
lean_mark_persistent(l_Lean_NameSet_instInhabited);
l_Lean_NameSSet_empty = _init_l_Lean_NameSSet_empty();
lean_mark_persistent(l_Lean_NameSSet_empty);
l_Lean_NameSSet_instEmptyCollection = _init_l_Lean_NameSSet_instEmptyCollection();
lean_mark_persistent(l_Lean_NameSSet_instEmptyCollection);
l_Lean_NameSSet_instInhabited = _init_l_Lean_NameSSet_instInhabited();
lean_mark_persistent(l_Lean_NameSSet_instInhabited);
l_Lean_NameHashSet_empty = _init_l_Lean_NameHashSet_empty();
lean_mark_persistent(l_Lean_NameHashSet_empty);
l_Lean_NameHashSet_instEmptyCollection = _init_l_Lean_NameHashSet_instEmptyCollection();
lean_mark_persistent(l_Lean_NameHashSet_instEmptyCollection);
l_Lean_NameHashSet_instInhabited = _init_l_Lean_NameHashSet_instInhabited();
lean_mark_persistent(l_Lean_NameHashSet_instInhabited);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_NameMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* initialize_Std_Data_TreeSet_Basic(uint8_t builtin);
lean_object* initialize_Lean_Data_SSet(uint8_t builtin);
lean_object* initialize_Lean_Data_Name(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_NameMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_SSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_NameMap_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
