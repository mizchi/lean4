// Lean compiler output
// Module: Lean.Meta.DiscrTree.Util
// Imports: public import Lean.Meta.DiscrTree.Basic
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
uint8_t l_Lean_Meta_DiscrTree_Key_lt(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t l_Lean_Meta_DiscrTree_instBEqKey_beq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldlMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Array_binSearchAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Meta_DiscrTree_instBEqKey_beq___boxed(lean_object*, lean_object*);
lean_object* l_Array_filterMapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_DiscrTree_Key_hash___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mapM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mkNode___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mkNode(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_asNode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_asNode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_nodeValues___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_nodeValues(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_nodeChildren___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_nodeChildren(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_hasChildren___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_hasChildren___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_hasChildren(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_hasChildren___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_starChild_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_starChild_x3f(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0_value),((lean_object*)&l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__1_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_findChild_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldChildrenM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldChildrenM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldChildrenM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___usize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Util_0__Lean_Meta_DiscrTree_Trie_matchesSuffix_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Util_0__Lean_Meta_DiscrTree_Trie_matchesSuffix_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__3(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_isEmptyNode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_isEmptyNode___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_isEmptyNode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_isEmptyNode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__1_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__2_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__3_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__4_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__5_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__0_value),((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__7_value),((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__2_value),((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__3_value),((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__4_value),((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__8_value),((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__6_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValues___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValues___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValues(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_size(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_fold___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValuesM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValuesM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValuesM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValuesM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValues___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValues___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValues___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValues(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_containsValueP(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_values___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_values___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_values___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_values___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_values___redArg___lam__1___boxed, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9_value),((lean_object*)&l_Lean_Meta_DiscrTree_values___redArg___closed__0_value)} };
static const lean_object* l_Lean_Meta_DiscrTree_values___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_values___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_toArray___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_toArray___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_toArray___redArg___closed__0_value;
static const lean_array_object l_Lean_Meta_DiscrTree_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_DiscrTree_toArray___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_toArray___redArg___closed__1_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_toArray___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_toArray___redArg___lam__1, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9_value),((lean_object*)&l_Lean_Meta_DiscrTree_toArray___redArg___closed__0_value)} };
static const lean_object* l_Lean_Meta_DiscrTree_toArray___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_toArray___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_toArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_size___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_size___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_size___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_size___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_size___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_size___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_size(lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__2(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_instBEqKey_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_Key_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__1_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__1, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__0_value),((lean_object*)&l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__1_value)} };
static const lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArrays___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArrays___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArrays___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArrays(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mkNode___redArg(lean_object* v_vs_1_, lean_object* v_cs_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; uint8_t v___x_5_; 
v___x_3_ = lean_array_get_size(v_vs_1_);
v___x_4_ = lean_unsigned_to_nat(0u);
v___x_5_ = lean_nat_dec_eq(v___x_3_, v___x_4_);
if (v___x_5_ == 0)
{
lean_object* v___x_6_; 
v___x_6_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6_, 0, v_vs_1_);
lean_ctor_set(v___x_6_, 1, v_cs_2_);
return v___x_6_;
}
else
{
lean_object* v___x_7_; lean_object* v___x_8_; uint8_t v___x_9_; 
v___x_7_ = lean_array_get_size(v_cs_2_);
v___x_8_ = lean_unsigned_to_nat(1u);
v___x_9_ = lean_nat_dec_eq(v___x_7_, v___x_8_);
if (v___x_9_ == 0)
{
lean_object* v___x_10_; 
v___x_10_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_10_, 0, v_vs_1_);
lean_ctor_set(v___x_10_, 1, v_cs_2_);
return v___x_10_;
}
else
{
lean_object* v___x_11_; lean_object* v_fst_12_; lean_object* v_snd_13_; lean_object* v___x_15_; uint8_t v_isShared_16_; uint8_t v_isSharedCheck_20_; 
lean_dec_ref(v_vs_1_);
v___x_11_ = lean_array_fget(v_cs_2_, v___x_4_);
lean_dec_ref(v_cs_2_);
v_fst_12_ = lean_ctor_get(v___x_11_, 0);
v_snd_13_ = lean_ctor_get(v___x_11_, 1);
v_isSharedCheck_20_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_20_ == 0)
{
v___x_15_ = v___x_11_;
v_isShared_16_ = v_isSharedCheck_20_;
goto v_resetjp_14_;
}
else
{
lean_inc(v_snd_13_);
lean_inc(v_fst_12_);
lean_dec(v___x_11_);
v___x_15_ = lean_box(0);
v_isShared_16_ = v_isSharedCheck_20_;
goto v_resetjp_14_;
}
v_resetjp_14_:
{
lean_object* v___x_18_; 
if (v_isShared_16_ == 0)
{
v___x_18_ = v___x_15_;
goto v_reusejp_17_;
}
else
{
lean_object* v_reuseFailAlloc_19_; 
v_reuseFailAlloc_19_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_19_, 0, v_fst_12_);
lean_ctor_set(v_reuseFailAlloc_19_, 1, v_snd_13_);
v___x_18_ = v_reuseFailAlloc_19_;
goto v_reusejp_17_;
}
v_reusejp_17_:
{
return v___x_18_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mkNode(lean_object* v_00_u03b1_21_, lean_object* v_vs_22_, lean_object* v_cs_23_){
_start:
{
lean_object* v___x_24_; lean_object* v___x_25_; uint8_t v___x_26_; 
v___x_24_ = lean_array_get_size(v_vs_22_);
v___x_25_ = lean_unsigned_to_nat(0u);
v___x_26_ = lean_nat_dec_eq(v___x_24_, v___x_25_);
if (v___x_26_ == 0)
{
lean_object* v___x_27_; 
v___x_27_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_27_, 0, v_vs_22_);
lean_ctor_set(v___x_27_, 1, v_cs_23_);
return v___x_27_;
}
else
{
lean_object* v___x_28_; lean_object* v___x_29_; uint8_t v___x_30_; 
v___x_28_ = lean_array_get_size(v_cs_23_);
v___x_29_ = lean_unsigned_to_nat(1u);
v___x_30_ = lean_nat_dec_eq(v___x_28_, v___x_29_);
if (v___x_30_ == 0)
{
lean_object* v___x_31_; 
v___x_31_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_31_, 0, v_vs_22_);
lean_ctor_set(v___x_31_, 1, v_cs_23_);
return v___x_31_;
}
else
{
lean_object* v___x_32_; lean_object* v_fst_33_; lean_object* v_snd_34_; lean_object* v___x_36_; uint8_t v_isShared_37_; uint8_t v_isSharedCheck_41_; 
lean_dec_ref(v_vs_22_);
v___x_32_ = lean_array_fget(v_cs_23_, v___x_25_);
lean_dec_ref(v_cs_23_);
v_fst_33_ = lean_ctor_get(v___x_32_, 0);
v_snd_34_ = lean_ctor_get(v___x_32_, 1);
v_isSharedCheck_41_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_41_ == 0)
{
v___x_36_ = v___x_32_;
v_isShared_37_ = v_isSharedCheck_41_;
goto v_resetjp_35_;
}
else
{
lean_inc(v_snd_34_);
lean_inc(v_fst_33_);
lean_dec(v___x_32_);
v___x_36_ = lean_box(0);
v_isShared_37_ = v_isSharedCheck_41_;
goto v_resetjp_35_;
}
v_resetjp_35_:
{
lean_object* v___x_39_; 
if (v_isShared_37_ == 0)
{
v___x_39_ = v___x_36_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v_fst_33_);
lean_ctor_set(v_reuseFailAlloc_40_, 1, v_snd_34_);
v___x_39_ = v_reuseFailAlloc_40_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
return v___x_39_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_asNode___redArg(lean_object* v_t_44_){
_start:
{
lean_object* v_val_46_; 
switch(lean_obj_tag(v_t_44_))
{
case 2:
{
lean_object* v___x_70_; 
v___x_70_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_44_);
v_val_46_ = v___x_70_;
goto v___jp_45_;
}
case 3:
{
lean_object* v___x_71_; 
v___x_71_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_44_);
v_val_46_ = v___x_71_;
goto v___jp_45_;
}
default: 
{
v_val_46_ = v_t_44_;
goto v___jp_45_;
}
}
v___jp_45_:
{
if (lean_obj_tag(v_val_46_) == 0)
{
lean_object* v_key_47_; lean_object* v_child_48_; lean_object* v___x_50_; uint8_t v_isShared_51_; uint8_t v_isSharedCheck_60_; 
v_key_47_ = lean_ctor_get(v_val_46_, 0);
v_child_48_ = lean_ctor_get(v_val_46_, 1);
v_isSharedCheck_60_ = !lean_is_exclusive(v_val_46_);
if (v_isSharedCheck_60_ == 0)
{
v___x_50_ = v_val_46_;
v_isShared_51_ = v_isSharedCheck_60_;
goto v_resetjp_49_;
}
else
{
lean_inc(v_child_48_);
lean_inc(v_key_47_);
lean_dec(v_val_46_);
v___x_50_ = lean_box(0);
v_isShared_51_ = v_isSharedCheck_60_;
goto v_resetjp_49_;
}
v_resetjp_49_:
{
lean_object* v___x_52_; lean_object* v___x_54_; 
v___x_52_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
if (v_isShared_51_ == 0)
{
v___x_54_ = v___x_50_;
goto v_reusejp_53_;
}
else
{
lean_object* v_reuseFailAlloc_59_; 
v_reuseFailAlloc_59_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_59_, 0, v_key_47_);
lean_ctor_set(v_reuseFailAlloc_59_, 1, v_child_48_);
v___x_54_ = v_reuseFailAlloc_59_;
goto v_reusejp_53_;
}
v_reusejp_53_:
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_55_ = lean_unsigned_to_nat(1u);
v___x_56_ = lean_mk_empty_array_with_capacity(v___x_55_);
v___x_57_ = lean_array_push(v___x_56_, v___x_54_);
v___x_58_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_58_, 0, v___x_52_);
lean_ctor_set(v___x_58_, 1, v___x_57_);
return v___x_58_;
}
}
}
else
{
lean_object* v_vs_61_; lean_object* v_children_62_; lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_69_; 
v_vs_61_ = lean_ctor_get(v_val_46_, 0);
v_children_62_ = lean_ctor_get(v_val_46_, 1);
v_isSharedCheck_69_ = !lean_is_exclusive(v_val_46_);
if (v_isSharedCheck_69_ == 0)
{
v___x_64_ = v_val_46_;
v_isShared_65_ = v_isSharedCheck_69_;
goto v_resetjp_63_;
}
else
{
lean_inc(v_children_62_);
lean_inc(v_vs_61_);
lean_dec(v_val_46_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_69_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
lean_object* v___x_67_; 
if (v_isShared_65_ == 0)
{
lean_ctor_set_tag(v___x_64_, 0);
v___x_67_ = v___x_64_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v_vs_61_);
lean_ctor_set(v_reuseFailAlloc_68_, 1, v_children_62_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_asNode(lean_object* v_00_u03b1_72_, lean_object* v_t_73_){
_start:
{
lean_object* v_val_75_; 
switch(lean_obj_tag(v_t_73_))
{
case 2:
{
lean_object* v___x_99_; 
v___x_99_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_73_);
v_val_75_ = v___x_99_;
goto v___jp_74_;
}
case 3:
{
lean_object* v___x_100_; 
v___x_100_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_73_);
v_val_75_ = v___x_100_;
goto v___jp_74_;
}
default: 
{
v_val_75_ = v_t_73_;
goto v___jp_74_;
}
}
v___jp_74_:
{
if (lean_obj_tag(v_val_75_) == 0)
{
lean_object* v_key_76_; lean_object* v_child_77_; lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_89_; 
v_key_76_ = lean_ctor_get(v_val_75_, 0);
v_child_77_ = lean_ctor_get(v_val_75_, 1);
v_isSharedCheck_89_ = !lean_is_exclusive(v_val_75_);
if (v_isSharedCheck_89_ == 0)
{
v___x_79_ = v_val_75_;
v_isShared_80_ = v_isSharedCheck_89_;
goto v_resetjp_78_;
}
else
{
lean_inc(v_child_77_);
lean_inc(v_key_76_);
lean_dec(v_val_75_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_89_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
lean_object* v___x_81_; lean_object* v___x_83_; 
v___x_81_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
if (v_isShared_80_ == 0)
{
v___x_83_ = v___x_79_;
goto v_reusejp_82_;
}
else
{
lean_object* v_reuseFailAlloc_88_; 
v_reuseFailAlloc_88_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_88_, 0, v_key_76_);
lean_ctor_set(v_reuseFailAlloc_88_, 1, v_child_77_);
v___x_83_ = v_reuseFailAlloc_88_;
goto v_reusejp_82_;
}
v_reusejp_82_:
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_84_ = lean_unsigned_to_nat(1u);
v___x_85_ = lean_mk_empty_array_with_capacity(v___x_84_);
v___x_86_ = lean_array_push(v___x_85_, v___x_83_);
v___x_87_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_81_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
return v___x_87_;
}
}
}
else
{
lean_object* v_vs_90_; lean_object* v_children_91_; lean_object* v___x_93_; uint8_t v_isShared_94_; uint8_t v_isSharedCheck_98_; 
v_vs_90_ = lean_ctor_get(v_val_75_, 0);
v_children_91_ = lean_ctor_get(v_val_75_, 1);
v_isSharedCheck_98_ = !lean_is_exclusive(v_val_75_);
if (v_isSharedCheck_98_ == 0)
{
v___x_93_ = v_val_75_;
v_isShared_94_ = v_isSharedCheck_98_;
goto v_resetjp_92_;
}
else
{
lean_inc(v_children_91_);
lean_inc(v_vs_90_);
lean_dec(v_val_75_);
v___x_93_ = lean_box(0);
v_isShared_94_ = v_isSharedCheck_98_;
goto v_resetjp_92_;
}
v_resetjp_92_:
{
lean_object* v___x_96_; 
if (v_isShared_94_ == 0)
{
lean_ctor_set_tag(v___x_93_, 0);
v___x_96_ = v___x_93_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_97_; 
v_reuseFailAlloc_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_97_, 0, v_vs_90_);
lean_ctor_set(v_reuseFailAlloc_97_, 1, v_children_91_);
v___x_96_ = v_reuseFailAlloc_97_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
return v___x_96_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_nodeValues___redArg(lean_object* v_t_101_){
_start:
{
lean_object* v_val_103_; 
switch(lean_obj_tag(v_t_101_))
{
case 2:
{
lean_object* v___x_106_; 
v___x_106_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_101_);
v_val_103_ = v___x_106_;
goto v___jp_102_;
}
case 3:
{
lean_object* v___x_107_; 
v___x_107_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_101_);
v_val_103_ = v___x_107_;
goto v___jp_102_;
}
default: 
{
v_val_103_ = v_t_101_;
goto v___jp_102_;
}
}
v___jp_102_:
{
if (lean_obj_tag(v_val_103_) == 0)
{
lean_object* v___x_104_; 
lean_dec_ref_known(v_val_103_, 2);
v___x_104_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
return v___x_104_;
}
else
{
lean_object* v_vs_105_; 
v_vs_105_ = lean_ctor_get(v_val_103_, 0);
lean_inc_ref(v_vs_105_);
lean_dec_ref_known(v_val_103_, 2);
return v_vs_105_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_nodeValues(lean_object* v_00_u03b1_108_, lean_object* v_t_109_){
_start:
{
lean_object* v_val_111_; 
switch(lean_obj_tag(v_t_109_))
{
case 2:
{
lean_object* v___x_114_; 
v___x_114_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_109_);
v_val_111_ = v___x_114_;
goto v___jp_110_;
}
case 3:
{
lean_object* v___x_115_; 
v___x_115_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_109_);
v_val_111_ = v___x_115_;
goto v___jp_110_;
}
default: 
{
v_val_111_ = v_t_109_;
goto v___jp_110_;
}
}
v___jp_110_:
{
if (lean_obj_tag(v_val_111_) == 0)
{
lean_object* v___x_112_; 
lean_dec_ref_known(v_val_111_, 2);
v___x_112_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
return v___x_112_;
}
else
{
lean_object* v_vs_113_; 
v_vs_113_ = lean_ctor_get(v_val_111_, 0);
lean_inc_ref(v_vs_113_);
lean_dec_ref_known(v_val_111_, 2);
return v_vs_113_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_nodeChildren___redArg(lean_object* v_t_116_){
_start:
{
lean_object* v_val_118_; 
switch(lean_obj_tag(v_t_116_))
{
case 2:
{
lean_object* v___x_132_; 
v___x_132_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_116_);
v_val_118_ = v___x_132_;
goto v___jp_117_;
}
case 3:
{
lean_object* v___x_133_; 
v___x_133_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_116_);
v_val_118_ = v___x_133_;
goto v___jp_117_;
}
default: 
{
v_val_118_ = v_t_116_;
goto v___jp_117_;
}
}
v___jp_117_:
{
if (lean_obj_tag(v_val_118_) == 0)
{
lean_object* v_key_119_; lean_object* v_child_120_; lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_130_; 
v_key_119_ = lean_ctor_get(v_val_118_, 0);
v_child_120_ = lean_ctor_get(v_val_118_, 1);
v_isSharedCheck_130_ = !lean_is_exclusive(v_val_118_);
if (v_isSharedCheck_130_ == 0)
{
v___x_122_ = v_val_118_;
v_isShared_123_ = v_isSharedCheck_130_;
goto v_resetjp_121_;
}
else
{
lean_inc(v_child_120_);
lean_inc(v_key_119_);
lean_dec(v_val_118_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_130_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_125_; 
if (v_isShared_123_ == 0)
{
v___x_125_ = v___x_122_;
goto v_reusejp_124_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v_key_119_);
lean_ctor_set(v_reuseFailAlloc_129_, 1, v_child_120_);
v___x_125_ = v_reuseFailAlloc_129_;
goto v_reusejp_124_;
}
v_reusejp_124_:
{
lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_126_ = lean_unsigned_to_nat(1u);
v___x_127_ = lean_mk_empty_array_with_capacity(v___x_126_);
v___x_128_ = lean_array_push(v___x_127_, v___x_125_);
return v___x_128_;
}
}
}
else
{
lean_object* v_children_131_; 
v_children_131_ = lean_ctor_get(v_val_118_, 1);
lean_inc_ref(v_children_131_);
lean_dec_ref_known(v_val_118_, 2);
return v_children_131_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_nodeChildren(lean_object* v_00_u03b1_134_, lean_object* v_t_135_){
_start:
{
lean_object* v_val_137_; 
switch(lean_obj_tag(v_t_135_))
{
case 2:
{
lean_object* v___x_151_; 
v___x_151_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_135_);
v_val_137_ = v___x_151_;
goto v___jp_136_;
}
case 3:
{
lean_object* v___x_152_; 
v___x_152_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_135_);
v_val_137_ = v___x_152_;
goto v___jp_136_;
}
default: 
{
v_val_137_ = v_t_135_;
goto v___jp_136_;
}
}
v___jp_136_:
{
if (lean_obj_tag(v_val_137_) == 0)
{
lean_object* v_key_138_; lean_object* v_child_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_149_; 
v_key_138_ = lean_ctor_get(v_val_137_, 0);
v_child_139_ = lean_ctor_get(v_val_137_, 1);
v_isSharedCheck_149_ = !lean_is_exclusive(v_val_137_);
if (v_isSharedCheck_149_ == 0)
{
v___x_141_ = v_val_137_;
v_isShared_142_ = v_isSharedCheck_149_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_child_139_);
lean_inc(v_key_138_);
lean_dec(v_val_137_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_149_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_144_; 
if (v_isShared_142_ == 0)
{
v___x_144_ = v___x_141_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v_key_138_);
lean_ctor_set(v_reuseFailAlloc_148_, 1, v_child_139_);
v___x_144_ = v_reuseFailAlloc_148_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_145_ = lean_unsigned_to_nat(1u);
v___x_146_ = lean_mk_empty_array_with_capacity(v___x_145_);
v___x_147_ = lean_array_push(v___x_146_, v___x_144_);
return v___x_147_;
}
}
}
else
{
lean_object* v_children_150_; 
v_children_150_ = lean_ctor_get(v_val_137_, 1);
lean_inc_ref(v_children_150_);
lean_dec_ref_known(v_val_137_, 2);
return v_children_150_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_hasChildren___redArg(lean_object* v_t_153_){
_start:
{
lean_object* v_val_155_; 
switch(lean_obj_tag(v_t_153_))
{
case 2:
{
lean_object* v___x_163_; 
v___x_163_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_153_);
v_val_155_ = v___x_163_;
goto v___jp_154_;
}
case 3:
{
lean_object* v___x_164_; 
v___x_164_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_153_);
v_val_155_ = v___x_164_;
goto v___jp_154_;
}
default: 
{
v_val_155_ = v_t_153_;
goto v___jp_154_;
}
}
v___jp_154_:
{
if (lean_obj_tag(v_val_155_) == 0)
{
uint8_t v___x_156_; 
lean_dec_ref_known(v_val_155_, 2);
v___x_156_ = 1;
return v___x_156_;
}
else
{
lean_object* v_children_157_; lean_object* v___x_158_; lean_object* v___x_159_; uint8_t v___x_160_; 
v_children_157_ = lean_ctor_get(v_val_155_, 1);
lean_inc_ref(v_children_157_);
lean_dec_ref_known(v_val_155_, 2);
v___x_158_ = lean_array_get_size(v_children_157_);
lean_dec_ref(v_children_157_);
v___x_159_ = lean_unsigned_to_nat(0u);
v___x_160_ = lean_nat_dec_eq(v___x_158_, v___x_159_);
if (v___x_160_ == 0)
{
uint8_t v___x_161_; 
v___x_161_ = 1;
return v___x_161_;
}
else
{
uint8_t v___x_162_; 
v___x_162_ = 0;
return v___x_162_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_hasChildren___redArg___boxed(lean_object* v_t_165_){
_start:
{
uint8_t v_res_166_; lean_object* v_r_167_; 
v_res_166_ = l_Lean_Meta_DiscrTree_Trie_hasChildren___redArg(v_t_165_);
v_r_167_ = lean_box(v_res_166_);
return v_r_167_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_hasChildren(lean_object* v_00_u03b1_168_, lean_object* v_t_169_){
_start:
{
lean_object* v_val_171_; 
switch(lean_obj_tag(v_t_169_))
{
case 2:
{
lean_object* v___x_179_; 
v___x_179_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_169_);
v_val_171_ = v___x_179_;
goto v___jp_170_;
}
case 3:
{
lean_object* v___x_180_; 
v___x_180_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_169_);
v_val_171_ = v___x_180_;
goto v___jp_170_;
}
default: 
{
v_val_171_ = v_t_169_;
goto v___jp_170_;
}
}
v___jp_170_:
{
if (lean_obj_tag(v_val_171_) == 0)
{
uint8_t v___x_172_; 
lean_dec_ref_known(v_val_171_, 2);
v___x_172_ = 1;
return v___x_172_;
}
else
{
lean_object* v_children_173_; lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; 
v_children_173_ = lean_ctor_get(v_val_171_, 1);
lean_inc_ref(v_children_173_);
lean_dec_ref_known(v_val_171_, 2);
v___x_174_ = lean_array_get_size(v_children_173_);
lean_dec_ref(v_children_173_);
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = lean_nat_dec_eq(v___x_174_, v___x_175_);
if (v___x_176_ == 0)
{
uint8_t v___x_177_; 
v___x_177_ = 1;
return v___x_177_;
}
else
{
uint8_t v___x_178_; 
v___x_178_ = 0;
return v___x_178_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_hasChildren___boxed(lean_object* v_00_u03b1_181_, lean_object* v_t_182_){
_start:
{
uint8_t v_res_183_; lean_object* v_r_184_; 
v_res_183_ = l_Lean_Meta_DiscrTree_Trie_hasChildren(v_00_u03b1_181_, v_t_182_);
v_r_184_ = lean_box(v_res_183_);
return v_r_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_starChild_x3f___redArg(lean_object* v_t_185_){
_start:
{
lean_object* v_val_187_; 
switch(lean_obj_tag(v_t_185_))
{
case 2:
{
lean_object* v___x_206_; 
v___x_206_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_185_);
v_val_187_ = v___x_206_;
goto v___jp_186_;
}
case 3:
{
lean_object* v___x_207_; 
v___x_207_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_185_);
v_val_187_ = v___x_207_;
goto v___jp_186_;
}
default: 
{
v_val_187_ = v_t_185_;
goto v___jp_186_;
}
}
v___jp_186_:
{
if (lean_obj_tag(v_val_187_) == 0)
{
lean_object* v_key_188_; lean_object* v_child_189_; lean_object* v___x_190_; uint8_t v___x_191_; 
v_key_188_ = lean_ctor_get(v_val_187_, 0);
lean_inc(v_key_188_);
v_child_189_ = lean_ctor_get(v_val_187_, 1);
lean_inc_ref(v_child_189_);
lean_dec_ref_known(v_val_187_, 2);
v___x_190_ = lean_box(0);
v___x_191_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_188_, v___x_190_);
lean_dec(v_key_188_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; 
lean_dec_ref(v_child_189_);
v___x_192_ = lean_box(0);
return v___x_192_;
}
else
{
lean_object* v___x_193_; 
v___x_193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_193_, 0, v_child_189_);
return v___x_193_;
}
}
else
{
lean_object* v_children_194_; lean_object* v___x_195_; lean_object* v___x_196_; uint8_t v___x_197_; 
v_children_194_ = lean_ctor_get(v_val_187_, 1);
lean_inc_ref(v_children_194_);
lean_dec_ref_known(v_val_187_, 2);
v___x_195_ = lean_unsigned_to_nat(0u);
v___x_196_ = lean_array_get_size(v_children_194_);
v___x_197_ = lean_nat_dec_lt(v___x_195_, v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; 
lean_dec_ref(v_children_194_);
v___x_198_ = lean_box(0);
return v___x_198_;
}
else
{
lean_object* v___x_199_; lean_object* v_fst_200_; lean_object* v_snd_201_; lean_object* v___x_202_; uint8_t v___x_203_; 
v___x_199_ = lean_array_fget(v_children_194_, v___x_195_);
lean_dec_ref(v_children_194_);
v_fst_200_ = lean_ctor_get(v___x_199_, 0);
lean_inc(v_fst_200_);
v_snd_201_ = lean_ctor_get(v___x_199_, 1);
lean_inc(v_snd_201_);
lean_dec(v___x_199_);
v___x_202_ = lean_box(0);
v___x_203_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_fst_200_, v___x_202_);
lean_dec(v_fst_200_);
if (v___x_203_ == 0)
{
lean_object* v___x_204_; 
lean_dec(v_snd_201_);
v___x_204_ = lean_box(0);
return v___x_204_;
}
else
{
lean_object* v___x_205_; 
v___x_205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_205_, 0, v_snd_201_);
return v___x_205_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_starChild_x3f(lean_object* v_00_u03b1_208_, lean_object* v_t_209_){
_start:
{
lean_object* v_val_211_; 
switch(lean_obj_tag(v_t_209_))
{
case 2:
{
lean_object* v___x_230_; 
v___x_230_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_209_);
v_val_211_ = v___x_230_;
goto v___jp_210_;
}
case 3:
{
lean_object* v___x_231_; 
v___x_231_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_209_);
v_val_211_ = v___x_231_;
goto v___jp_210_;
}
default: 
{
v_val_211_ = v_t_209_;
goto v___jp_210_;
}
}
v___jp_210_:
{
if (lean_obj_tag(v_val_211_) == 0)
{
lean_object* v_key_212_; lean_object* v_child_213_; lean_object* v___x_214_; uint8_t v___x_215_; 
v_key_212_ = lean_ctor_get(v_val_211_, 0);
lean_inc(v_key_212_);
v_child_213_ = lean_ctor_get(v_val_211_, 1);
lean_inc_ref(v_child_213_);
lean_dec_ref_known(v_val_211_, 2);
v___x_214_ = lean_box(0);
v___x_215_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_212_, v___x_214_);
lean_dec(v_key_212_);
if (v___x_215_ == 0)
{
lean_object* v___x_216_; 
lean_dec_ref(v_child_213_);
v___x_216_ = lean_box(0);
return v___x_216_;
}
else
{
lean_object* v___x_217_; 
v___x_217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_217_, 0, v_child_213_);
return v___x_217_;
}
}
else
{
lean_object* v_children_218_; lean_object* v___x_219_; lean_object* v___x_220_; uint8_t v___x_221_; 
v_children_218_ = lean_ctor_get(v_val_211_, 1);
lean_inc_ref(v_children_218_);
lean_dec_ref_known(v_val_211_, 2);
v___x_219_ = lean_unsigned_to_nat(0u);
v___x_220_ = lean_array_get_size(v_children_218_);
v___x_221_ = lean_nat_dec_lt(v___x_219_, v___x_220_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; 
lean_dec_ref(v_children_218_);
v___x_222_ = lean_box(0);
return v___x_222_;
}
else
{
lean_object* v___x_223_; lean_object* v_fst_224_; lean_object* v_snd_225_; lean_object* v___x_226_; uint8_t v___x_227_; 
v___x_223_ = lean_array_fget(v_children_218_, v___x_219_);
lean_dec_ref(v_children_218_);
v_fst_224_ = lean_ctor_get(v___x_223_, 0);
lean_inc(v_fst_224_);
v_snd_225_ = lean_ctor_get(v___x_223_, 1);
lean_inc(v_snd_225_);
lean_dec(v___x_223_);
v___x_226_ = lean_box(0);
v___x_227_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_fst_224_, v___x_226_);
lean_dec(v_fst_224_);
if (v___x_227_ == 0)
{
lean_object* v___x_228_; 
lean_dec(v_snd_225_);
v___x_228_ = lean_box(0);
return v___x_228_;
}
else
{
lean_object* v___x_229_; 
v___x_229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_229_, 0, v_snd_225_);
return v___x_229_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___lam__0(lean_object* v_a_232_, lean_object* v_b_233_){
_start:
{
lean_object* v_fst_234_; lean_object* v_fst_235_; uint8_t v___x_236_; 
v_fst_234_ = lean_ctor_get(v_a_232_, 0);
v_fst_235_ = lean_ctor_get(v_b_233_, 0);
v___x_236_ = l_Lean_Meta_DiscrTree_Key_lt(v_fst_234_, v_fst_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___lam__0___boxed(lean_object* v_a_237_, lean_object* v_b_238_){
_start:
{
uint8_t v_res_239_; lean_object* v_r_240_; 
v_res_239_ = l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___lam__0(v_a_237_, v_b_238_);
lean_dec_ref(v_b_238_);
lean_dec_ref(v_a_237_);
v_r_240_ = lean_box(v_res_239_);
return v_r_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg(lean_object* v_t_245_, lean_object* v_k_246_){
_start:
{
lean_object* v___f_247_; lean_object* v_val_249_; 
v___f_247_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__0));
switch(lean_obj_tag(v_t_245_))
{
case 2:
{
lean_object* v___x_285_; 
v___x_285_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_245_);
v_val_249_ = v___x_285_;
goto v___jp_248_;
}
case 3:
{
lean_object* v___x_286_; 
v___x_286_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_245_);
v_val_249_ = v___x_286_;
goto v___jp_248_;
}
default: 
{
v_val_249_ = v_t_245_;
goto v___jp_248_;
}
}
v___jp_248_:
{
if (lean_obj_tag(v_val_249_) == 0)
{
lean_object* v_key_250_; lean_object* v_child_251_; uint8_t v___x_252_; 
v_key_250_ = lean_ctor_get(v_val_249_, 0);
lean_inc(v_key_250_);
v_child_251_ = lean_ctor_get(v_val_249_, 1);
lean_inc_ref(v_child_251_);
lean_dec_ref_known(v_val_249_, 2);
v___x_252_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_250_, v_k_246_);
lean_dec(v_k_246_);
lean_dec(v_key_250_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; 
lean_dec_ref(v_child_251_);
v___x_253_ = lean_box(0);
return v___x_253_;
}
else
{
lean_object* v___x_254_; 
v___x_254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_254_, 0, v_child_251_);
return v___x_254_;
}
}
else
{
lean_object* v_children_255_; lean_object* v___x_257_; uint8_t v_isShared_258_; uint8_t v_isSharedCheck_283_; 
v_children_255_ = lean_ctor_get(v_val_249_, 1);
v_isSharedCheck_283_ = !lean_is_exclusive(v_val_249_);
if (v_isSharedCheck_283_ == 0)
{
lean_object* v_unused_284_; 
v_unused_284_ = lean_ctor_get(v_val_249_, 0);
lean_dec(v_unused_284_);
v___x_257_ = v_val_249_;
v_isShared_258_ = v_isSharedCheck_283_;
goto v_resetjp_256_;
}
else
{
lean_inc(v_children_255_);
lean_dec(v_val_249_);
v___x_257_ = lean_box(0);
v_isShared_258_ = v_isSharedCheck_283_;
goto v_resetjp_256_;
}
v_resetjp_256_:
{
lean_object* v___x_259_; lean_object* v___x_260_; uint8_t v___x_261_; 
v___x_259_ = lean_unsigned_to_nat(0u);
v___x_260_ = lean_array_get_size(v_children_255_);
v___x_261_ = lean_nat_dec_lt(v___x_259_, v___x_260_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; 
lean_del_object(v___x_257_);
lean_dec_ref(v_children_255_);
lean_dec(v_k_246_);
v___x_262_ = lean_box(0);
return v___x_262_;
}
else
{
lean_object* v___x_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v___x_263_ = lean_unsigned_to_nat(1u);
v___x_264_ = lean_nat_sub(v___x_260_, v___x_263_);
v___x_265_ = lean_nat_dec_le(v___x_259_, v___x_264_);
if (v___x_265_ == 0)
{
lean_object* v___x_266_; 
lean_dec(v___x_264_);
lean_del_object(v___x_257_);
lean_dec_ref(v_children_255_);
lean_dec(v_k_246_);
v___x_266_ = lean_box(0);
return v___x_266_;
}
else
{
lean_object* v___x_267_; lean_object* v___x_269_; 
v___x_267_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__1));
if (v_isShared_258_ == 0)
{
lean_ctor_set_tag(v___x_257_, 0);
lean_ctor_set(v___x_257_, 1, v___x_267_);
lean_ctor_set(v___x_257_, 0, v_k_246_);
v___x_269_ = v___x_257_;
goto v_reusejp_268_;
}
else
{
lean_object* v_reuseFailAlloc_282_; 
v_reuseFailAlloc_282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_282_, 0, v_k_246_);
lean_ctor_set(v_reuseFailAlloc_282_, 1, v___x_267_);
v___x_269_ = v_reuseFailAlloc_282_;
goto v_reusejp_268_;
}
v_reusejp_268_:
{
lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_270_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__2));
v___x_271_ = l_Array_binSearchAux___redArg(v___f_247_, v___x_270_, v_children_255_, v___x_269_, v___x_259_, v___x_264_);
lean_dec_ref(v_children_255_);
if (lean_obj_tag(v___x_271_) == 0)
{
lean_object* v___x_272_; 
v___x_272_ = lean_box(0);
return v___x_272_;
}
else
{
lean_object* v_val_273_; lean_object* v___x_275_; uint8_t v_isShared_276_; uint8_t v_isSharedCheck_281_; 
v_val_273_ = lean_ctor_get(v___x_271_, 0);
v_isSharedCheck_281_ = !lean_is_exclusive(v___x_271_);
if (v_isSharedCheck_281_ == 0)
{
v___x_275_ = v___x_271_;
v_isShared_276_ = v_isSharedCheck_281_;
goto v_resetjp_274_;
}
else
{
lean_inc(v_val_273_);
lean_dec(v___x_271_);
v___x_275_ = lean_box(0);
v_isShared_276_ = v_isSharedCheck_281_;
goto v_resetjp_274_;
}
v_resetjp_274_:
{
lean_object* v_snd_277_; lean_object* v___x_279_; 
v_snd_277_ = lean_ctor_get(v_val_273_, 1);
lean_inc(v_snd_277_);
lean_dec(v_val_273_);
if (v_isShared_276_ == 0)
{
lean_ctor_set(v___x_275_, 0, v_snd_277_);
v___x_279_ = v___x_275_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v_snd_277_);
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
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_findChild_x3f(lean_object* v_00_u03b1_287_, lean_object* v_t_288_, lean_object* v_k_289_){
_start:
{
lean_object* v___f_290_; lean_object* v_val_292_; 
v___f_290_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__0));
switch(lean_obj_tag(v_t_288_))
{
case 2:
{
lean_object* v___x_328_; 
v___x_328_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_288_);
v_val_292_ = v___x_328_;
goto v___jp_291_;
}
case 3:
{
lean_object* v___x_329_; 
v___x_329_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_288_);
v_val_292_ = v___x_329_;
goto v___jp_291_;
}
default: 
{
v_val_292_ = v_t_288_;
goto v___jp_291_;
}
}
v___jp_291_:
{
if (lean_obj_tag(v_val_292_) == 0)
{
lean_object* v_key_293_; lean_object* v_child_294_; uint8_t v___x_295_; 
v_key_293_ = lean_ctor_get(v_val_292_, 0);
lean_inc(v_key_293_);
v_child_294_ = lean_ctor_get(v_val_292_, 1);
lean_inc_ref(v_child_294_);
lean_dec_ref_known(v_val_292_, 2);
v___x_295_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_293_, v_k_289_);
lean_dec(v_k_289_);
lean_dec(v_key_293_);
if (v___x_295_ == 0)
{
lean_object* v___x_296_; 
lean_dec_ref(v_child_294_);
v___x_296_ = lean_box(0);
return v___x_296_;
}
else
{
lean_object* v___x_297_; 
v___x_297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_297_, 0, v_child_294_);
return v___x_297_;
}
}
else
{
lean_object* v_children_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_326_; 
v_children_298_ = lean_ctor_get(v_val_292_, 1);
v_isSharedCheck_326_ = !lean_is_exclusive(v_val_292_);
if (v_isSharedCheck_326_ == 0)
{
lean_object* v_unused_327_; 
v_unused_327_ = lean_ctor_get(v_val_292_, 0);
lean_dec(v_unused_327_);
v___x_300_ = v_val_292_;
v_isShared_301_ = v_isSharedCheck_326_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_children_298_);
lean_dec(v_val_292_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_326_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___x_302_; lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_302_ = lean_unsigned_to_nat(0u);
v___x_303_ = lean_array_get_size(v_children_298_);
v___x_304_ = lean_nat_dec_lt(v___x_302_, v___x_303_);
if (v___x_304_ == 0)
{
lean_object* v___x_305_; 
lean_del_object(v___x_300_);
lean_dec_ref(v_children_298_);
lean_dec(v_k_289_);
v___x_305_ = lean_box(0);
return v___x_305_;
}
else
{
lean_object* v___x_306_; lean_object* v___x_307_; uint8_t v___x_308_; 
v___x_306_ = lean_unsigned_to_nat(1u);
v___x_307_ = lean_nat_sub(v___x_303_, v___x_306_);
v___x_308_ = lean_nat_dec_le(v___x_302_, v___x_307_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; 
lean_dec(v___x_307_);
lean_del_object(v___x_300_);
lean_dec_ref(v_children_298_);
lean_dec(v_k_289_);
v___x_309_ = lean_box(0);
return v___x_309_;
}
else
{
lean_object* v___x_310_; lean_object* v___x_312_; 
v___x_310_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__1));
if (v_isShared_301_ == 0)
{
lean_ctor_set_tag(v___x_300_, 0);
lean_ctor_set(v___x_300_, 1, v___x_310_);
lean_ctor_set(v___x_300_, 0, v_k_289_);
v___x_312_ = v___x_300_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v_k_289_);
lean_ctor_set(v_reuseFailAlloc_325_, 1, v___x_310_);
v___x_312_ = v_reuseFailAlloc_325_;
goto v_reusejp_311_;
}
v_reusejp_311_:
{
lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_313_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__2));
v___x_314_ = l_Array_binSearchAux___redArg(v___f_290_, v___x_313_, v_children_298_, v___x_312_, v___x_302_, v___x_307_);
lean_dec_ref(v_children_298_);
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v___x_315_; 
v___x_315_ = lean_box(0);
return v___x_315_;
}
else
{
lean_object* v_val_316_; lean_object* v___x_318_; uint8_t v_isShared_319_; uint8_t v_isSharedCheck_324_; 
v_val_316_ = lean_ctor_get(v___x_314_, 0);
v_isSharedCheck_324_ = !lean_is_exclusive(v___x_314_);
if (v_isSharedCheck_324_ == 0)
{
v___x_318_ = v___x_314_;
v_isShared_319_ = v_isSharedCheck_324_;
goto v_resetjp_317_;
}
else
{
lean_inc(v_val_316_);
lean_dec(v___x_314_);
v___x_318_ = lean_box(0);
v_isShared_319_ = v_isSharedCheck_324_;
goto v_resetjp_317_;
}
v_resetjp_317_:
{
lean_object* v_snd_320_; lean_object* v___x_322_; 
v_snd_320_ = lean_ctor_get(v_val_316_, 1);
lean_inc(v_snd_320_);
lean_dec(v_val_316_);
if (v_isShared_319_ == 0)
{
lean_ctor_set(v___x_318_, 0, v_snd_320_);
v___x_322_ = v___x_318_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_323_; 
v_reuseFailAlloc_323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_323_, 0, v_snd_320_);
v___x_322_ = v_reuseFailAlloc_323_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
return v___x_322_;
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldChildrenM___redArg___lam__0(lean_object* v_f_330_, lean_object* v_s_331_, lean_object* v_x_332_){
_start:
{
lean_object* v_fst_333_; lean_object* v_snd_334_; lean_object* v___x_335_; 
v_fst_333_ = lean_ctor_get(v_x_332_, 0);
lean_inc(v_fst_333_);
v_snd_334_ = lean_ctor_get(v_x_332_, 1);
lean_inc(v_snd_334_);
lean_dec_ref(v_x_332_);
v___x_335_ = lean_apply_3(v_f_330_, v_s_331_, v_fst_333_, v_snd_334_);
return v___x_335_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldChildrenM___redArg(lean_object* v_inst_336_, lean_object* v_f_337_, lean_object* v_init_338_, lean_object* v_t_339_){
_start:
{
lean_object* v___f_340_; lean_object* v_val_342_; 
lean_inc(v_f_337_);
v___f_340_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldChildrenM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_340_, 0, v_f_337_);
switch(lean_obj_tag(v_t_339_))
{
case 2:
{
lean_object* v___x_356_; 
v___x_356_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_339_);
v_val_342_ = v___x_356_;
goto v___jp_341_;
}
case 3:
{
lean_object* v___x_357_; 
v___x_357_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_339_);
v_val_342_ = v___x_357_;
goto v___jp_341_;
}
default: 
{
v_val_342_ = v_t_339_;
goto v___jp_341_;
}
}
v___jp_341_:
{
if (lean_obj_tag(v_val_342_) == 0)
{
lean_object* v_key_343_; lean_object* v_child_344_; lean_object* v___x_345_; 
lean_dec_ref(v___f_340_);
lean_dec_ref(v_inst_336_);
v_key_343_ = lean_ctor_get(v_val_342_, 0);
lean_inc(v_key_343_);
v_child_344_ = lean_ctor_get(v_val_342_, 1);
lean_inc_ref(v_child_344_);
lean_dec_ref_known(v_val_342_, 2);
v___x_345_ = lean_apply_3(v_f_337_, v_init_338_, v_key_343_, v_child_344_);
return v___x_345_;
}
else
{
lean_object* v_toApplicative_346_; lean_object* v_children_347_; lean_object* v_toPure_348_; lean_object* v___x_349_; lean_object* v___x_350_; uint8_t v___x_351_; 
lean_dec(v_f_337_);
v_toApplicative_346_ = lean_ctor_get(v_inst_336_, 0);
v_children_347_ = lean_ctor_get(v_val_342_, 1);
lean_inc_ref(v_children_347_);
lean_dec_ref_known(v_val_342_, 2);
v_toPure_348_ = lean_ctor_get(v_toApplicative_346_, 1);
v___x_349_ = lean_unsigned_to_nat(0u);
v___x_350_ = lean_array_get_size(v_children_347_);
v___x_351_ = lean_nat_dec_lt(v___x_349_, v___x_350_);
if (v___x_351_ == 0)
{
lean_object* v___x_352_; 
lean_inc(v_toPure_348_);
lean_dec_ref(v_children_347_);
lean_dec_ref(v___f_340_);
lean_dec_ref(v_inst_336_);
v___x_352_ = lean_apply_2(v_toPure_348_, lean_box(0), v_init_338_);
return v___x_352_;
}
else
{
size_t v___x_353_; size_t v___x_354_; lean_object* v___x_355_; 
v___x_353_ = ((size_t)0ULL);
v___x_354_ = lean_usize_of_nat(v___x_350_);
v___x_355_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_336_, v___f_340_, v_children_347_, v___x_353_, v___x_354_, v_init_338_);
return v___x_355_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldChildrenM(lean_object* v_m_358_, lean_object* v_00_u03c3_359_, lean_object* v_00_u03b1_360_, lean_object* v_inst_361_, lean_object* v_f_362_, lean_object* v_init_363_, lean_object* v_t_364_){
_start:
{
lean_object* v___f_365_; lean_object* v_val_367_; 
lean_inc(v_f_362_);
v___f_365_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldChildrenM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_365_, 0, v_f_362_);
switch(lean_obj_tag(v_t_364_))
{
case 2:
{
lean_object* v___x_381_; 
v___x_381_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_364_);
v_val_367_ = v___x_381_;
goto v___jp_366_;
}
case 3:
{
lean_object* v___x_382_; 
v___x_382_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_364_);
v_val_367_ = v___x_382_;
goto v___jp_366_;
}
default: 
{
v_val_367_ = v_t_364_;
goto v___jp_366_;
}
}
v___jp_366_:
{
if (lean_obj_tag(v_val_367_) == 0)
{
lean_object* v_key_368_; lean_object* v_child_369_; lean_object* v___x_370_; 
lean_dec_ref(v___f_365_);
lean_dec_ref(v_inst_361_);
v_key_368_ = lean_ctor_get(v_val_367_, 0);
lean_inc(v_key_368_);
v_child_369_ = lean_ctor_get(v_val_367_, 1);
lean_inc_ref(v_child_369_);
lean_dec_ref_known(v_val_367_, 2);
v___x_370_ = lean_apply_3(v_f_362_, v_init_363_, v_key_368_, v_child_369_);
return v___x_370_;
}
else
{
lean_object* v_toApplicative_371_; lean_object* v_children_372_; lean_object* v_toPure_373_; lean_object* v___x_374_; lean_object* v___x_375_; uint8_t v___x_376_; 
lean_dec(v_f_362_);
v_toApplicative_371_ = lean_ctor_get(v_inst_361_, 0);
v_children_372_ = lean_ctor_get(v_val_367_, 1);
lean_inc_ref(v_children_372_);
lean_dec_ref_known(v_val_367_, 2);
v_toPure_373_ = lean_ctor_get(v_toApplicative_371_, 1);
v___x_374_ = lean_unsigned_to_nat(0u);
v___x_375_ = lean_array_get_size(v_children_372_);
v___x_376_ = lean_nat_dec_lt(v___x_374_, v___x_375_);
if (v___x_376_ == 0)
{
lean_object* v___x_377_; 
lean_inc(v_toPure_373_);
lean_dec_ref(v_children_372_);
lean_dec_ref(v___f_365_);
lean_dec_ref(v_inst_361_);
v___x_377_ = lean_apply_2(v_toPure_373_, lean_box(0), v_init_363_);
return v___x_377_;
}
else
{
size_t v___x_378_; size_t v___x_379_; lean_object* v___x_380_; 
v___x_378_ = ((size_t)0ULL);
v___x_379_ = lean_usize_of_nat(v___x_375_);
v___x_380_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_361_, v___f_365_, v_children_372_, v___x_378_, v___x_379_, v_init_363_);
return v___x_380_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___lam__0___boxed(lean_object* v___x_383_, lean_object* v_toPure_384_, lean_object* v_push_385_, lean_object* v_todo_386_, lean_object* v_i_387_, lean_object* v___x_388_, lean_object* v_toFunctor_389_, lean_object* v_toSeq_390_, lean_object* v_toSeqLeft_391_, lean_object* v_toSeqRight_392_, lean_object* v_toBind_393_, lean_object* v_key_394_, lean_object* v_ks_395_, lean_object* v_____x_396_){
_start:
{
lean_object* v_res_397_; 
v_res_397_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___lam__0(v___x_383_, v_toPure_384_, v_push_385_, v_todo_386_, v_i_387_, v___x_388_, v_toFunctor_389_, v_toSeq_390_, v_toSeqLeft_391_, v_toSeqRight_392_, v_toBind_393_, v_key_394_, v_ks_395_, v_____x_396_);
lean_dec(v___x_388_);
lean_dec(v_i_387_);
lean_dec(v___x_383_);
return v_res_397_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___usize(lean_object* v_toFunctor_398_, lean_object* v_toPure_399_, lean_object* v_toSeq_400_, lean_object* v_toSeqLeft_401_, lean_object* v_toSeqRight_402_, lean_object* v_toBind_403_, lean_object* v_key_404_, lean_object* v_push_405_, lean_object* v_todo_406_, lean_object* v_ks_407_, size_t v_i_408_){
_start:
{
lean_object* v_i_409_; size_t v___x_410_; uint8_t v___x_411_; 
v_i_409_ = lean_usize_to_nat(v_i_408_);
v___x_410_ = lean_array_size(v_ks_407_);
v___x_411_ = lean_usize_dec_lt(v_i_408_, v___x_410_);
if (v___x_411_ == 0)
{
lean_object* v___x_412_; lean_object* v___x_413_; uint8_t v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; 
lean_dec(v_i_409_);
lean_dec_ref(v_ks_407_);
lean_dec_ref(v_push_405_);
lean_dec(v_key_404_);
lean_dec(v_toBind_403_);
lean_dec(v_toSeqRight_402_);
lean_dec(v_toSeqLeft_401_);
lean_dec(v_toSeq_400_);
lean_dec_ref(v_toFunctor_398_);
v___x_412_ = lean_array_get_size(v_todo_406_);
lean_dec_ref(v_todo_406_);
v___x_413_ = lean_unsigned_to_nat(0u);
v___x_414_ = lean_nat_dec_eq(v___x_412_, v___x_413_);
v___x_415_ = lean_box(v___x_414_);
v___x_416_ = lean_apply_2(v_toPure_399_, lean_box(0), v___x_415_);
return v___x_416_;
}
else
{
lean_object* v___x_417_; lean_object* v___x_418_; uint8_t v___x_419_; 
v___x_417_ = lean_array_get_size(v_todo_406_);
v___x_418_ = lean_unsigned_to_nat(0u);
v___x_419_ = lean_nat_dec_eq(v___x_417_, v___x_418_);
if (v___x_419_ == 0)
{
lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v_e_423_; lean_object* v_todo_424_; lean_object* v___x_425_; lean_object* v___x_426_; uint8_t v___x_427_; 
v___x_420_ = l_Lean_instInhabitedExpr;
v___x_421_ = lean_unsigned_to_nat(1u);
v___x_422_ = lean_nat_sub(v___x_417_, v___x_421_);
v_e_423_ = lean_array_get(v___x_420_, v_todo_406_, v___x_422_);
lean_dec(v___x_422_);
v_todo_424_ = lean_array_pop(v_todo_406_);
v___x_425_ = lean_array_uget_borrowed(v_ks_407_, v_i_408_);
v___x_426_ = lean_box(0);
v___x_427_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_425_, v___x_426_);
if (v___x_427_ == 0)
{
lean_object* v___f_428_; lean_object* v___x_429_; lean_object* v___x_430_; 
lean_inc(v___x_425_);
lean_inc(v_key_404_);
lean_inc(v_toBind_403_);
v___f_428_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___lam__0___boxed), 14, 13);
lean_closure_set(v___f_428_, 0, v___x_425_);
lean_closure_set(v___f_428_, 1, v_toPure_399_);
lean_closure_set(v___f_428_, 2, v_push_405_);
lean_closure_set(v___f_428_, 3, v_todo_424_);
lean_closure_set(v___f_428_, 4, v_i_409_);
lean_closure_set(v___f_428_, 5, v___x_421_);
lean_closure_set(v___f_428_, 6, v_toFunctor_398_);
lean_closure_set(v___f_428_, 7, v_toSeq_400_);
lean_closure_set(v___f_428_, 8, v_toSeqLeft_401_);
lean_closure_set(v___f_428_, 9, v_toSeqRight_402_);
lean_closure_set(v___f_428_, 10, v_toBind_403_);
lean_closure_set(v___f_428_, 11, v_key_404_);
lean_closure_set(v___f_428_, 12, v_ks_407_);
v___x_429_ = lean_apply_1(v_key_404_, v_e_423_);
v___x_430_ = lean_apply_4(v_toBind_403_, lean_box(0), lean_box(0), v___x_429_, v___f_428_);
return v___x_430_;
}
else
{
size_t v___x_431_; size_t v___x_432_; 
lean_dec(v_e_423_);
lean_dec(v_i_409_);
v___x_431_ = ((size_t)1ULL);
v___x_432_ = lean_usize_add(v_i_408_, v___x_431_);
v_todo_406_ = v_todo_424_;
v_i_408_ = v___x_432_;
goto _start;
}
}
else
{
uint8_t v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; 
lean_dec(v_i_409_);
lean_dec_ref(v_ks_407_);
lean_dec_ref(v_todo_406_);
lean_dec_ref(v_push_405_);
lean_dec(v_key_404_);
lean_dec(v_toBind_403_);
lean_dec(v_toSeqRight_402_);
lean_dec(v_toSeqLeft_401_);
lean_dec(v_toSeq_400_);
lean_dec_ref(v_toFunctor_398_);
v___x_434_ = 0;
v___x_435_ = lean_box(v___x_434_);
v___x_436_ = lean_apply_2(v_toPure_399_, lean_box(0), v___x_435_);
return v___x_436_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg(lean_object* v_toFunctor_437_, lean_object* v_toPure_438_, lean_object* v_toSeq_439_, lean_object* v_toSeqLeft_440_, lean_object* v_toSeqRight_441_, lean_object* v_toBind_442_, lean_object* v_key_443_, lean_object* v_push_444_, lean_object* v_todo_445_, lean_object* v_ks_446_, lean_object* v_i_447_){
_start:
{
uint8_t v___x_448_; 
v___x_448_ = lean_is_scalar(v_i_447_);
if (v___x_448_ == 0)
{
lean_object* v___x_449_; uint8_t v___x_450_; 
v___x_449_ = lean_array_get_size(v_ks_446_);
v___x_450_ = lean_nat_dec_lt(v_i_447_, v___x_449_);
if (v___x_450_ == 0)
{
lean_object* v___x_451_; lean_object* v___x_452_; uint8_t v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; 
lean_dec(v_i_447_);
lean_dec_ref(v_ks_446_);
lean_dec_ref(v_push_444_);
lean_dec(v_key_443_);
lean_dec(v_toBind_442_);
lean_dec(v_toSeqRight_441_);
lean_dec(v_toSeqLeft_440_);
lean_dec(v_toSeq_439_);
lean_dec_ref(v_toFunctor_437_);
v___x_451_ = lean_array_get_size(v_todo_445_);
lean_dec_ref(v_todo_445_);
v___x_452_ = lean_unsigned_to_nat(0u);
v___x_453_ = lean_nat_dec_eq(v___x_451_, v___x_452_);
v___x_454_ = lean_box(v___x_453_);
v___x_455_ = lean_apply_2(v_toPure_438_, lean_box(0), v___x_454_);
return v___x_455_;
}
else
{
lean_object* v___x_456_; lean_object* v___x_457_; uint8_t v___x_458_; 
v___x_456_ = lean_array_get_size(v_todo_445_);
v___x_457_ = lean_unsigned_to_nat(0u);
v___x_458_ = lean_nat_dec_eq(v___x_456_, v___x_457_);
if (v___x_458_ == 0)
{
lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v_e_462_; lean_object* v_todo_463_; lean_object* v___x_464_; lean_object* v___x_465_; uint8_t v___x_466_; 
v___x_459_ = l_Lean_instInhabitedExpr;
v___x_460_ = lean_unsigned_to_nat(1u);
v___x_461_ = lean_nat_sub(v___x_456_, v___x_460_);
v_e_462_ = lean_array_get(v___x_459_, v_todo_445_, v___x_461_);
lean_dec(v___x_461_);
v_todo_463_ = lean_array_pop(v_todo_445_);
v___x_464_ = lean_array_fget_borrowed(v_ks_446_, v_i_447_);
v___x_465_ = lean_box(0);
v___x_466_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_464_, v___x_465_);
if (v___x_466_ == 0)
{
lean_object* v___f_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
lean_inc(v___x_464_);
lean_inc(v_key_443_);
lean_inc(v_toBind_442_);
v___f_467_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___lam__0___boxed), 14, 13);
lean_closure_set(v___f_467_, 0, v___x_464_);
lean_closure_set(v___f_467_, 1, v_toPure_438_);
lean_closure_set(v___f_467_, 2, v_push_444_);
lean_closure_set(v___f_467_, 3, v_todo_463_);
lean_closure_set(v___f_467_, 4, v_i_447_);
lean_closure_set(v___f_467_, 5, v___x_460_);
lean_closure_set(v___f_467_, 6, v_toFunctor_437_);
lean_closure_set(v___f_467_, 7, v_toSeq_439_);
lean_closure_set(v___f_467_, 8, v_toSeqLeft_440_);
lean_closure_set(v___f_467_, 9, v_toSeqRight_441_);
lean_closure_set(v___f_467_, 10, v_toBind_442_);
lean_closure_set(v___f_467_, 11, v_key_443_);
lean_closure_set(v___f_467_, 12, v_ks_446_);
v___x_468_ = lean_apply_1(v_key_443_, v_e_462_);
v___x_469_ = lean_apply_4(v_toBind_442_, lean_box(0), lean_box(0), v___x_468_, v___f_467_);
return v___x_469_;
}
else
{
lean_object* v___x_470_; 
lean_dec(v_e_462_);
v___x_470_ = lean_nat_add(v_i_447_, v___x_460_);
lean_dec(v_i_447_);
v_todo_445_ = v_todo_463_;
v_i_447_ = v___x_470_;
goto _start;
}
}
else
{
lean_object* v___x_472_; lean_object* v___x_473_; 
lean_dec(v_i_447_);
lean_dec_ref(v_ks_446_);
lean_dec_ref(v_todo_445_);
lean_dec_ref(v_push_444_);
lean_dec(v_key_443_);
lean_dec(v_toBind_442_);
lean_dec(v_toSeqRight_441_);
lean_dec(v_toSeqLeft_440_);
lean_dec(v_toSeq_439_);
lean_dec_ref(v_toFunctor_437_);
v___x_472_ = lean_box(v___x_448_);
v___x_473_ = lean_apply_2(v_toPure_438_, lean_box(0), v___x_472_);
return v___x_473_;
}
}
}
else
{
size_t v___x_474_; lean_object* v___x_475_; 
v___x_474_ = lean_usize_of_nat(v_i_447_);
lean_dec(v_i_447_);
v___x_475_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___usize(v_toFunctor_437_, v_toPure_438_, v_toSeq_439_, v_toSeqLeft_440_, v_toSeqRight_441_, v_toBind_442_, v_key_443_, v_push_444_, v_todo_445_, v_ks_446_, v___x_474_);
return v___x_475_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___lam__0(lean_object* v___x_476_, lean_object* v_toPure_477_, lean_object* v_push_478_, lean_object* v_todo_479_, lean_object* v_i_480_, lean_object* v___x_481_, lean_object* v_toFunctor_482_, lean_object* v_toSeq_483_, lean_object* v_toSeqLeft_484_, lean_object* v_toSeqRight_485_, lean_object* v_toBind_486_, lean_object* v_key_487_, lean_object* v_ks_488_, lean_object* v_____x_489_){
_start:
{
lean_object* v_fst_490_; lean_object* v_snd_491_; uint8_t v___x_492_; 
v_fst_490_ = lean_ctor_get(v_____x_489_, 0);
lean_inc(v_fst_490_);
v_snd_491_ = lean_ctor_get(v_____x_489_, 1);
lean_inc(v_snd_491_);
lean_dec_ref(v_____x_489_);
v___x_492_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_476_, v_fst_490_);
lean_dec(v_fst_490_);
if (v___x_492_ == 0)
{
lean_object* v___x_493_; lean_object* v___x_494_; 
lean_dec(v_snd_491_);
lean_dec_ref(v_ks_488_);
lean_dec(v_key_487_);
lean_dec(v_toBind_486_);
lean_dec(v_toSeqRight_485_);
lean_dec(v_toSeqLeft_484_);
lean_dec(v_toSeq_483_);
lean_dec_ref(v_toFunctor_482_);
lean_dec_ref(v_todo_479_);
lean_dec_ref(v_push_478_);
v___x_493_ = lean_box(v___x_492_);
v___x_494_ = lean_apply_2(v_toPure_477_, lean_box(0), v___x_493_);
return v___x_494_;
}
else
{
lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
lean_inc_ref(v_push_478_);
v___x_495_ = lean_apply_2(v_push_478_, v_todo_479_, v_snd_491_);
v___x_496_ = lean_nat_add(v_i_480_, v___x_481_);
v___x_497_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg(v_toFunctor_482_, v_toPure_477_, v_toSeq_483_, v_toSeqLeft_484_, v_toSeqRight_485_, v_toBind_486_, v_key_487_, v_push_478_, v___x_495_, v_ks_488_, v___x_496_);
return v___x_497_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___usize___boxed(lean_object* v_toFunctor_498_, lean_object* v_toPure_499_, lean_object* v_toSeq_500_, lean_object* v_toSeqLeft_501_, lean_object* v_toSeqRight_502_, lean_object* v_toBind_503_, lean_object* v_key_504_, lean_object* v_push_505_, lean_object* v_todo_506_, lean_object* v_ks_507_, lean_object* v_i_508_){
_start:
{
size_t v_i_boxed_509_; lean_object* v_res_510_; 
v_i_boxed_509_ = lean_unbox_usize(v_i_508_);
lean_dec(v_i_508_);
v_res_510_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg___usize(v_toFunctor_498_, v_toPure_499_, v_toSeq_500_, v_toSeqLeft_501_, v_toSeqRight_502_, v_toBind_503_, v_key_504_, v_push_505_, v_todo_506_, v_ks_507_, v_i_boxed_509_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat(lean_object* v_m_511_, lean_object* v_00_u03b2_512_, lean_object* v_toFunctor_513_, lean_object* v_toPure_514_, lean_object* v_toSeq_515_, lean_object* v_toSeqLeft_516_, lean_object* v_toSeqRight_517_, lean_object* v_toBind_518_, lean_object* v_key_519_, lean_object* v_push_520_, lean_object* v_todo_521_, lean_object* v_ks_522_, lean_object* v_i_523_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg(v_toFunctor_513_, v_toPure_514_, v_toSeq_515_, v_toSeqLeft_516_, v_toSeqRight_517_, v_toBind_518_, v_key_519_, v_push_520_, v_todo_521_, v_ks_522_, v_i_523_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix(lean_object* v_m_525_, lean_object* v_00_u03b2_526_, lean_object* v_inst_527_, lean_object* v_key_528_, lean_object* v_push_529_, lean_object* v_todo_530_, lean_object* v_ks_531_, lean_object* v_i_532_){
_start:
{
lean_object* v___f_533_; lean_object* v___f_534_; lean_object* v___f_535_; lean_object* v___f_536_; lean_object* v___f_537_; lean_object* v___f_538_; lean_object* v___f_539_; lean_object* v___x_540_; 
v___f_533_ = lean_ctor_get(v_inst_527_, 0);
lean_inc_ref(v___f_533_);
v___f_534_ = lean_ctor_get(v_inst_527_, 1);
lean_inc(v___f_534_);
lean_dec_ref(v_inst_527_);
v___f_535_ = lean_ctor_get(v___f_533_, 0);
lean_inc_ref(v___f_535_);
v___f_536_ = lean_ctor_get(v___f_533_, 1);
lean_inc(v___f_536_);
v___f_537_ = lean_ctor_get(v___f_533_, 2);
lean_inc(v___f_537_);
v___f_538_ = lean_ctor_get(v___f_533_, 3);
lean_inc(v___f_538_);
v___f_539_ = lean_ctor_get(v___f_533_, 4);
lean_inc(v___f_539_);
lean_dec_ref(v___f_533_);
v___x_540_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg(v___f_535_, v___f_536_, v___f_537_, v___f_538_, v___f_539_, v___f_534_, v_key_528_, v_push_529_, v_todo_530_, v_ks_531_, v_i_532_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Util_0__Lean_Meta_DiscrTree_Trie_matchesSuffix_match__1_splitter___redArg(lean_object* v_x_541_, lean_object* v_h__1_542_){
_start:
{
lean_object* v_fst_543_; lean_object* v_snd_544_; lean_object* v___x_545_; 
v_fst_543_ = lean_ctor_get(v_x_541_, 0);
lean_inc(v_fst_543_);
v_snd_544_ = lean_ctor_get(v_x_541_, 1);
lean_inc(v_snd_544_);
lean_dec_ref(v_x_541_);
v___x_545_ = lean_apply_2(v_h__1_542_, v_fst_543_, v_snd_544_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Util_0__Lean_Meta_DiscrTree_Trie_matchesSuffix_match__1_splitter(lean_object* v_00_u03b2_546_, lean_object* v_motive_547_, lean_object* v_x_548_, lean_object* v_h__1_549_){
_start:
{
lean_object* v_fst_550_; lean_object* v_snd_551_; lean_object* v___x_552_; 
v_fst_550_ = lean_ctor_get(v_x_548_, 0);
lean_inc(v_fst_550_);
v_snd_551_ = lean_ctor_get(v_x_548_, 1);
lean_inc(v_snd_551_);
lean_dec_ref(v_x_548_);
v___x_552_ = lean_apply_2(v_h__1_549_, v_fst_550_, v_snd_551_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__0(lean_object* v_toPure_553_, lean_object* v_result_554_, lean_object* v_v_555_, uint8_t v_____do__lift_556_){
_start:
{
if (v_____do__lift_556_ == 0)
{
lean_object* v___x_557_; 
lean_dec(v_v_555_);
v___x_557_ = lean_apply_2(v_toPure_553_, lean_box(0), v_result_554_);
return v___x_557_;
}
else
{
lean_object* v___x_558_; lean_object* v___x_559_; 
v___x_558_ = lean_array_push(v_result_554_, v_v_555_);
v___x_559_ = lean_apply_2(v_toPure_553_, lean_box(0), v___x_558_);
return v___x_559_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__0___boxed(lean_object* v_toPure_560_, lean_object* v_result_561_, lean_object* v_v_562_, lean_object* v_____do__lift_563_){
_start:
{
uint8_t v_____do__lift_1146__boxed_564_; lean_object* v_res_565_; 
v_____do__lift_1146__boxed_564_ = lean_unbox(v_____do__lift_563_);
v_res_565_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__0(v_toPure_560_, v_result_561_, v_v_562_, v_____do__lift_1146__boxed_564_);
return v_res_565_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__1(lean_object* v_a_566_, lean_object* v_b_567_){
_start:
{
lean_object* v_fst_568_; lean_object* v_fst_569_; uint8_t v___x_570_; 
v_fst_568_ = lean_ctor_get(v_a_566_, 0);
v_fst_569_ = lean_ctor_get(v_b_567_, 0);
v___x_570_ = l_Lean_Meta_DiscrTree_Key_lt(v_fst_568_, v_fst_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__1___boxed(lean_object* v_a_571_, lean_object* v_b_572_){
_start:
{
uint8_t v_res_573_; lean_object* v_r_574_; 
v_res_573_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__1(v_a_571_, v_b_572_);
lean_dec_ref(v_b_572_);
lean_dec_ref(v_a_571_);
v_r_574_ = lean_box(v_res_573_);
return v_r_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__3(lean_object* v___f_575_, lean_object* v_result_576_){
_start:
{
lean_object* v___x_577_; 
v___x_577_ = lean_apply_1(v___f_575_, v_result_576_);
return v___x_577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg(lean_object* v_toFunctor_579_, lean_object* v_toPure_580_, lean_object* v_toSeq_581_, lean_object* v_toSeqLeft_582_, lean_object* v_toSeqRight_583_, lean_object* v_toBind_584_, lean_object* v_key_585_, lean_object* v_push_586_, lean_object* v_todo_587_, lean_object* v_c_588_, lean_object* v_result_589_){
_start:
{
if (lean_obj_tag(v_c_588_) == 3)
{
lean_object* v_keys_590_; lean_object* v_i_591_; lean_object* v_v_592_; lean_object* v___f_593_; lean_object* v___x_594_; lean_object* v___x_595_; 
v_keys_590_ = lean_ctor_get(v_c_588_, 0);
lean_inc_ref(v_keys_590_);
v_i_591_ = lean_ctor_get(v_c_588_, 1);
lean_inc(v_i_591_);
v_v_592_ = lean_ctor_get(v_c_588_, 2);
lean_inc(v_v_592_);
lean_dec_ref_known(v_c_588_, 3);
lean_inc(v_toPure_580_);
v___f_593_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_593_, 0, v_toPure_580_);
lean_closure_set(v___f_593_, 1, v_result_589_);
lean_closure_set(v___f_593_, 2, v_v_592_);
lean_inc(v_toBind_584_);
v___x_594_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___flat___redArg(v_toFunctor_579_, v_toPure_580_, v_toSeq_581_, v_toSeqLeft_582_, v_toSeqRight_583_, v_toBind_584_, v_key_585_, v_push_586_, v_todo_587_, v_keys_590_, v_i_591_);
v___x_595_ = lean_apply_4(v_toBind_584_, lean_box(0), lean_box(0), v___x_594_, v___f_593_);
return v___x_595_;
}
else
{
lean_object* v___x_596_; lean_object* v___x_597_; uint8_t v___x_598_; 
v___x_596_ = lean_array_get_size(v_todo_587_);
v___x_597_ = lean_unsigned_to_nat(0u);
v___x_598_ = lean_nat_dec_eq(v___x_596_, v___x_597_);
if (v___x_598_ == 0)
{
lean_object* v___f_599_; lean_object* v___x_600_; lean_object* v_val_610_; 
v___f_599_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___closed__0));
v___x_600_ = l_Lean_instInhabitedExpr;
switch(lean_obj_tag(v_c_588_))
{
case 2:
{
lean_object* v___x_615_; 
lean_inc_ref(v_c_588_);
v___x_615_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_588_);
v_val_610_ = v___x_615_;
goto v___jp_609_;
}
case 3:
{
lean_object* v___x_616_; 
lean_inc_ref(v_c_588_);
v___x_616_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_588_);
v_val_610_ = v___x_616_;
goto v___jp_609_;
}
default: 
{
lean_inc_ref(v_c_588_);
v_val_610_ = v_c_588_;
goto v___jp_609_;
}
}
v___jp_601_:
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v_e_604_; lean_object* v_todo_605_; lean_object* v___f_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_602_ = lean_unsigned_to_nat(1u);
v___x_603_ = lean_nat_sub(v___x_596_, v___x_602_);
v_e_604_ = lean_array_get(v___x_600_, v_todo_587_, v___x_603_);
lean_dec(v___x_603_);
v_todo_605_ = lean_array_pop(v_todo_587_);
lean_inc(v_key_585_);
lean_inc(v_toBind_584_);
v___f_606_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__5), 14, 13);
lean_closure_set(v___f_606_, 0, v_push_586_);
lean_closure_set(v___f_606_, 1, v_todo_605_);
lean_closure_set(v___f_606_, 2, v_toFunctor_579_);
lean_closure_set(v___f_606_, 3, v_toPure_580_);
lean_closure_set(v___f_606_, 4, v_toSeq_581_);
lean_closure_set(v___f_606_, 5, v_toSeqLeft_582_);
lean_closure_set(v___f_606_, 6, v_toSeqRight_583_);
lean_closure_set(v___f_606_, 7, v_toBind_584_);
lean_closure_set(v___f_606_, 8, v_key_585_);
lean_closure_set(v___f_606_, 9, v___x_602_);
lean_closure_set(v___f_606_, 10, v___f_599_);
lean_closure_set(v___f_606_, 11, v_c_588_);
lean_closure_set(v___f_606_, 12, v_result_589_);
v___x_607_ = lean_apply_1(v_key_585_, v_e_604_);
v___x_608_ = lean_apply_4(v_toBind_584_, lean_box(0), lean_box(0), v___x_607_, v___f_606_);
return v___x_608_;
}
v___jp_609_:
{
if (lean_obj_tag(v_val_610_) == 0)
{
lean_dec_ref_known(v_val_610_, 2);
goto v___jp_601_;
}
else
{
lean_object* v_children_611_; lean_object* v___x_612_; uint8_t v___x_613_; 
v_children_611_ = lean_ctor_get(v_val_610_, 1);
lean_inc_ref(v_children_611_);
lean_dec_ref_known(v_val_610_, 2);
v___x_612_ = lean_array_get_size(v_children_611_);
lean_dec_ref(v_children_611_);
v___x_613_ = lean_nat_dec_eq(v___x_612_, v___x_597_);
if (v___x_613_ == 0)
{
goto v___jp_601_;
}
else
{
lean_object* v___x_614_; 
lean_dec_ref(v_c_588_);
lean_dec_ref(v_todo_587_);
lean_dec_ref(v_push_586_);
lean_dec(v_key_585_);
lean_dec(v_toBind_584_);
lean_dec(v_toSeqRight_583_);
lean_dec(v_toSeqLeft_582_);
lean_dec(v_toSeq_581_);
lean_dec_ref(v_toFunctor_579_);
v___x_614_ = lean_apply_2(v_toPure_580_, lean_box(0), v_result_589_);
return v___x_614_;
}
}
}
}
else
{
lean_object* v___y_618_; lean_object* v_val_622_; 
lean_dec_ref(v_todo_587_);
lean_dec_ref(v_push_586_);
lean_dec(v_key_585_);
lean_dec(v_toBind_584_);
lean_dec(v_toSeqRight_583_);
lean_dec(v_toSeqLeft_582_);
lean_dec(v_toSeq_581_);
lean_dec_ref(v_toFunctor_579_);
switch(lean_obj_tag(v_c_588_))
{
case 2:
{
lean_object* v___x_625_; 
v___x_625_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_588_);
v_val_622_ = v___x_625_;
goto v___jp_621_;
}
case 3:
{
lean_object* v___x_626_; 
v___x_626_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_588_);
v_val_622_ = v___x_626_;
goto v___jp_621_;
}
default: 
{
v_val_622_ = v_c_588_;
goto v___jp_621_;
}
}
v___jp_617_:
{
lean_object* v___x_619_; lean_object* v___x_620_; 
v___x_619_ = l_Array_append___redArg(v_result_589_, v___y_618_);
lean_dec_ref(v___y_618_);
v___x_620_ = lean_apply_2(v_toPure_580_, lean_box(0), v___x_619_);
return v___x_620_;
}
v___jp_621_:
{
if (lean_obj_tag(v_val_622_) == 0)
{
lean_object* v___x_623_; 
lean_dec_ref_known(v_val_622_, 2);
v___x_623_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
v___y_618_ = v___x_623_;
goto v___jp_617_;
}
else
{
lean_object* v_vs_624_; 
v_vs_624_ = lean_ctor_get(v_val_622_, 0);
lean_inc_ref(v_vs_624_);
lean_dec_ref_known(v_val_622_, 2);
v___y_618_ = v_vs_624_;
goto v___jp_617_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__2(lean_object* v_fst_627_, lean_object* v_push_628_, lean_object* v_todo_629_, lean_object* v_snd_630_, lean_object* v_toFunctor_631_, lean_object* v_toPure_632_, lean_object* v_toSeq_633_, lean_object* v_toSeqLeft_634_, lean_object* v_toSeqRight_635_, lean_object* v_toBind_636_, lean_object* v_key_637_, lean_object* v___x_638_, lean_object* v___f_639_, lean_object* v_c_640_, lean_object* v_result_641_){
_start:
{
lean_object* v___x_642_; uint8_t v___x_643_; 
v___x_642_ = lean_box(0);
v___x_643_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_fst_627_, v___x_642_);
if (v___x_643_ == 0)
{
lean_object* v_val_645_; lean_object* v_val_649_; 
switch(lean_obj_tag(v_c_640_))
{
case 2:
{
lean_object* v___x_676_; 
v___x_676_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_640_);
v_val_649_ = v___x_676_;
goto v___jp_648_;
}
case 3:
{
lean_object* v___x_677_; 
v___x_677_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_640_);
v_val_649_ = v___x_677_;
goto v___jp_648_;
}
default: 
{
v_val_649_ = v_c_640_;
goto v___jp_648_;
}
}
v___jp_644_:
{
lean_object* v___x_646_; lean_object* v___x_647_; 
lean_inc_ref(v_push_628_);
v___x_646_ = lean_apply_2(v_push_628_, v_todo_629_, v_snd_630_);
v___x_647_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg(v_toFunctor_631_, v_toPure_632_, v_toSeq_633_, v_toSeqLeft_634_, v_toSeqRight_635_, v_toBind_636_, v_key_637_, v_push_628_, v___x_646_, v_val_645_, v_result_641_);
return v___x_647_;
}
v___jp_648_:
{
if (lean_obj_tag(v_val_649_) == 0)
{
lean_object* v_key_650_; lean_object* v_child_651_; uint8_t v___x_652_; 
lean_dec_ref(v___f_639_);
v_key_650_ = lean_ctor_get(v_val_649_, 0);
lean_inc(v_key_650_);
v_child_651_ = lean_ctor_get(v_val_649_, 1);
lean_inc_ref(v_child_651_);
lean_dec_ref_known(v_val_649_, 2);
v___x_652_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_650_, v_fst_627_);
lean_dec(v_fst_627_);
lean_dec(v_key_650_);
if (v___x_652_ == 0)
{
lean_object* v___x_653_; 
lean_dec_ref(v_child_651_);
lean_dec(v_key_637_);
lean_dec(v_toBind_636_);
lean_dec(v_toSeqRight_635_);
lean_dec(v_toSeqLeft_634_);
lean_dec(v_toSeq_633_);
lean_dec_ref(v_toFunctor_631_);
lean_dec(v_snd_630_);
lean_dec_ref(v_todo_629_);
lean_dec_ref(v_push_628_);
v___x_653_ = lean_apply_2(v_toPure_632_, lean_box(0), v_result_641_);
return v___x_653_;
}
else
{
v_val_645_ = v_child_651_;
goto v___jp_644_;
}
}
else
{
lean_object* v_children_654_; lean_object* v___x_656_; uint8_t v_isShared_657_; uint8_t v_isSharedCheck_674_; 
v_children_654_ = lean_ctor_get(v_val_649_, 1);
v_isSharedCheck_674_ = !lean_is_exclusive(v_val_649_);
if (v_isSharedCheck_674_ == 0)
{
lean_object* v_unused_675_; 
v_unused_675_ = lean_ctor_get(v_val_649_, 0);
lean_dec(v_unused_675_);
v___x_656_ = v_val_649_;
v_isShared_657_ = v_isSharedCheck_674_;
goto v_resetjp_655_;
}
else
{
lean_inc(v_children_654_);
lean_dec(v_val_649_);
v___x_656_ = lean_box(0);
v_isShared_657_ = v_isSharedCheck_674_;
goto v_resetjp_655_;
}
v_resetjp_655_:
{
lean_object* v___x_658_; lean_object* v___x_659_; uint8_t v___x_660_; 
v___x_658_ = lean_unsigned_to_nat(0u);
v___x_659_ = lean_array_get_size(v_children_654_);
v___x_660_ = lean_nat_dec_lt(v___x_658_, v___x_659_);
if (v___x_660_ == 0)
{
lean_object* v___x_661_; 
lean_del_object(v___x_656_);
lean_dec_ref(v_children_654_);
lean_dec_ref(v___f_639_);
lean_dec(v_key_637_);
lean_dec(v_toBind_636_);
lean_dec(v_toSeqRight_635_);
lean_dec(v_toSeqLeft_634_);
lean_dec(v_toSeq_633_);
lean_dec_ref(v_toFunctor_631_);
lean_dec(v_snd_630_);
lean_dec_ref(v_todo_629_);
lean_dec_ref(v_push_628_);
lean_dec(v_fst_627_);
v___x_661_ = lean_apply_2(v_toPure_632_, lean_box(0), v_result_641_);
return v___x_661_;
}
else
{
lean_object* v___x_662_; uint8_t v___x_663_; 
v___x_662_ = lean_nat_sub(v___x_659_, v___x_638_);
v___x_663_ = lean_nat_dec_le(v___x_658_, v___x_662_);
if (v___x_663_ == 0)
{
lean_object* v___x_664_; 
lean_dec(v___x_662_);
lean_del_object(v___x_656_);
lean_dec_ref(v_children_654_);
lean_dec_ref(v___f_639_);
lean_dec(v_key_637_);
lean_dec(v_toBind_636_);
lean_dec(v_toSeqRight_635_);
lean_dec(v_toSeqLeft_634_);
lean_dec(v_toSeq_633_);
lean_dec_ref(v_toFunctor_631_);
lean_dec(v_snd_630_);
lean_dec_ref(v_todo_629_);
lean_dec_ref(v_push_628_);
lean_dec(v_fst_627_);
v___x_664_ = lean_apply_2(v_toPure_632_, lean_box(0), v_result_641_);
return v___x_664_;
}
else
{
lean_object* v___x_665_; lean_object* v___x_667_; 
v___x_665_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__1));
if (v_isShared_657_ == 0)
{
lean_ctor_set_tag(v___x_656_, 0);
lean_ctor_set(v___x_656_, 1, v___x_665_);
lean_ctor_set(v___x_656_, 0, v_fst_627_);
v___x_667_ = v___x_656_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_673_; 
v_reuseFailAlloc_673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_673_, 0, v_fst_627_);
lean_ctor_set(v_reuseFailAlloc_673_, 1, v___x_665_);
v___x_667_ = v_reuseFailAlloc_673_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_668_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_findChild_x3f___redArg___closed__2));
v___x_669_ = l_Array_binSearchAux___redArg(v___f_639_, v___x_668_, v_children_654_, v___x_667_, v___x_658_, v___x_662_);
lean_dec_ref(v_children_654_);
if (lean_obj_tag(v___x_669_) == 0)
{
lean_object* v___x_670_; 
lean_dec(v_key_637_);
lean_dec(v_toBind_636_);
lean_dec(v_toSeqRight_635_);
lean_dec(v_toSeqLeft_634_);
lean_dec(v_toSeq_633_);
lean_dec_ref(v_toFunctor_631_);
lean_dec(v_snd_630_);
lean_dec_ref(v_todo_629_);
lean_dec_ref(v_push_628_);
v___x_670_ = lean_apply_2(v_toPure_632_, lean_box(0), v_result_641_);
return v___x_670_;
}
else
{
lean_object* v_val_671_; lean_object* v_snd_672_; 
v_val_671_ = lean_ctor_get(v___x_669_, 0);
lean_inc(v_val_671_);
lean_dec_ref_known(v___x_669_, 1);
v_snd_672_ = lean_ctor_get(v_val_671_, 1);
lean_inc(v_snd_672_);
lean_dec(v_val_671_);
v_val_645_ = v_snd_672_;
goto v___jp_644_;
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
lean_object* v___x_678_; 
lean_dec_ref(v_c_640_);
lean_dec_ref(v___f_639_);
lean_dec(v_key_637_);
lean_dec(v_toBind_636_);
lean_dec(v_toSeqRight_635_);
lean_dec(v_toSeqLeft_634_);
lean_dec(v_toSeq_633_);
lean_dec_ref(v_toFunctor_631_);
lean_dec(v_snd_630_);
lean_dec_ref(v_todo_629_);
lean_dec_ref(v_push_628_);
lean_dec(v_fst_627_);
v___x_678_ = lean_apply_2(v_toPure_632_, lean_box(0), v_result_641_);
return v___x_678_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__2___boxed(lean_object* v_fst_679_, lean_object* v_push_680_, lean_object* v_todo_681_, lean_object* v_snd_682_, lean_object* v_toFunctor_683_, lean_object* v_toPure_684_, lean_object* v_toSeq_685_, lean_object* v_toSeqLeft_686_, lean_object* v_toSeqRight_687_, lean_object* v_toBind_688_, lean_object* v_key_689_, lean_object* v___x_690_, lean_object* v___f_691_, lean_object* v_c_692_, lean_object* v_result_693_){
_start:
{
lean_object* v_res_694_; 
v_res_694_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__2(v_fst_679_, v_push_680_, v_todo_681_, v_snd_682_, v_toFunctor_683_, v_toPure_684_, v_toSeq_685_, v_toSeqLeft_686_, v_toSeqRight_687_, v_toBind_688_, v_key_689_, v___x_690_, v___f_691_, v_c_692_, v_result_693_);
lean_dec(v___x_690_);
return v_res_694_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__5(lean_object* v_push_695_, lean_object* v_todo_696_, lean_object* v_toFunctor_697_, lean_object* v_toPure_698_, lean_object* v_toSeq_699_, lean_object* v_toSeqLeft_700_, lean_object* v_toSeqRight_701_, lean_object* v_toBind_702_, lean_object* v_key_703_, lean_object* v___x_704_, lean_object* v___f_705_, lean_object* v_c_706_, lean_object* v_result_707_, lean_object* v_____x_708_){
_start:
{
lean_object* v_fst_709_; lean_object* v_snd_710_; lean_object* v___f_711_; lean_object* v___f_712_; lean_object* v_val_717_; lean_object* v_val_721_; 
v_fst_709_ = lean_ctor_get(v_____x_708_, 0);
lean_inc(v_fst_709_);
v_snd_710_ = lean_ctor_get(v_____x_708_, 1);
lean_inc(v_snd_710_);
lean_dec_ref(v_____x_708_);
lean_inc_ref(v_c_706_);
lean_inc(v_key_703_);
lean_inc(v_toBind_702_);
lean_inc(v_toSeqRight_701_);
lean_inc(v_toSeqLeft_700_);
lean_inc(v_toSeq_699_);
lean_inc(v_toPure_698_);
lean_inc_ref(v_toFunctor_697_);
lean_inc_ref(v_todo_696_);
lean_inc_ref(v_push_695_);
v___f_711_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__2___boxed), 15, 14);
lean_closure_set(v___f_711_, 0, v_fst_709_);
lean_closure_set(v___f_711_, 1, v_push_695_);
lean_closure_set(v___f_711_, 2, v_todo_696_);
lean_closure_set(v___f_711_, 3, v_snd_710_);
lean_closure_set(v___f_711_, 4, v_toFunctor_697_);
lean_closure_set(v___f_711_, 5, v_toPure_698_);
lean_closure_set(v___f_711_, 6, v_toSeq_699_);
lean_closure_set(v___f_711_, 7, v_toSeqLeft_700_);
lean_closure_set(v___f_711_, 8, v_toSeqRight_701_);
lean_closure_set(v___f_711_, 9, v_toBind_702_);
lean_closure_set(v___f_711_, 10, v_key_703_);
lean_closure_set(v___f_711_, 11, v___x_704_);
lean_closure_set(v___f_711_, 12, v___f_705_);
lean_closure_set(v___f_711_, 13, v_c_706_);
v___f_712_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg___lam__3), 2, 1);
lean_closure_set(v___f_712_, 0, v___f_711_);
switch(lean_obj_tag(v_c_706_))
{
case 2:
{
lean_object* v___x_735_; 
v___x_735_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_706_);
v_val_721_ = v___x_735_;
goto v___jp_720_;
}
case 3:
{
lean_object* v___x_736_; 
v___x_736_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_706_);
v_val_721_ = v___x_736_;
goto v___jp_720_;
}
default: 
{
v_val_721_ = v_c_706_;
goto v___jp_720_;
}
}
v___jp_713_:
{
lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_714_ = lean_apply_2(v_toPure_698_, lean_box(0), v_result_707_);
v___x_715_ = lean_apply_4(v_toBind_702_, lean_box(0), lean_box(0), v___x_714_, v___f_712_);
return v___x_715_;
}
v___jp_716_:
{
lean_object* v___x_718_; lean_object* v___x_719_; 
lean_inc(v_toBind_702_);
v___x_718_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg(v_toFunctor_697_, v_toPure_698_, v_toSeq_699_, v_toSeqLeft_700_, v_toSeqRight_701_, v_toBind_702_, v_key_703_, v_push_695_, v_todo_696_, v_val_717_, v_result_707_);
v___x_719_ = lean_apply_4(v_toBind_702_, lean_box(0), lean_box(0), v___x_718_, v___f_712_);
return v___x_719_;
}
v___jp_720_:
{
if (lean_obj_tag(v_val_721_) == 0)
{
lean_object* v_key_722_; lean_object* v_child_723_; lean_object* v___x_724_; uint8_t v___x_725_; 
v_key_722_ = lean_ctor_get(v_val_721_, 0);
lean_inc(v_key_722_);
v_child_723_ = lean_ctor_get(v_val_721_, 1);
lean_inc_ref(v_child_723_);
lean_dec_ref_known(v_val_721_, 2);
v___x_724_ = lean_box(0);
v___x_725_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_722_, v___x_724_);
lean_dec(v_key_722_);
if (v___x_725_ == 0)
{
lean_dec_ref(v_child_723_);
lean_dec(v_key_703_);
lean_dec(v_toSeqRight_701_);
lean_dec(v_toSeqLeft_700_);
lean_dec(v_toSeq_699_);
lean_dec_ref(v_toFunctor_697_);
lean_dec_ref(v_todo_696_);
lean_dec_ref(v_push_695_);
goto v___jp_713_;
}
else
{
v_val_717_ = v_child_723_;
goto v___jp_716_;
}
}
else
{
lean_object* v_children_726_; lean_object* v___x_727_; lean_object* v___x_728_; uint8_t v___x_729_; 
v_children_726_ = lean_ctor_get(v_val_721_, 1);
lean_inc_ref(v_children_726_);
lean_dec_ref_known(v_val_721_, 2);
v___x_727_ = lean_unsigned_to_nat(0u);
v___x_728_ = lean_array_get_size(v_children_726_);
v___x_729_ = lean_nat_dec_lt(v___x_727_, v___x_728_);
if (v___x_729_ == 0)
{
lean_dec_ref(v_children_726_);
lean_dec(v_key_703_);
lean_dec(v_toSeqRight_701_);
lean_dec(v_toSeqLeft_700_);
lean_dec(v_toSeq_699_);
lean_dec_ref(v_toFunctor_697_);
lean_dec_ref(v_todo_696_);
lean_dec_ref(v_push_695_);
goto v___jp_713_;
}
else
{
lean_object* v___x_730_; lean_object* v_fst_731_; lean_object* v_snd_732_; lean_object* v___x_733_; uint8_t v___x_734_; 
v___x_730_ = lean_array_fget(v_children_726_, v___x_727_);
lean_dec_ref(v_children_726_);
v_fst_731_ = lean_ctor_get(v___x_730_, 0);
lean_inc(v_fst_731_);
v_snd_732_ = lean_ctor_get(v___x_730_, 1);
lean_inc(v_snd_732_);
lean_dec(v___x_730_);
v___x_733_ = lean_box(0);
v___x_734_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_fst_731_, v___x_733_);
lean_dec(v_fst_731_);
if (v___x_734_ == 0)
{
lean_dec(v_snd_732_);
lean_dec(v_key_703_);
lean_dec(v_toSeqRight_701_);
lean_dec(v_toSeqLeft_700_);
lean_dec(v_toSeq_699_);
lean_dec_ref(v_toFunctor_697_);
lean_dec_ref(v_todo_696_);
lean_dec_ref(v_push_695_);
goto v___jp_713_;
}
else
{
v_val_717_ = v_snd_732_;
goto v___jp_716_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat(lean_object* v_m_737_, lean_object* v_00_u03b2_738_, lean_object* v_00_u03b1_739_, lean_object* v_toFunctor_740_, lean_object* v_toPure_741_, lean_object* v_toSeq_742_, lean_object* v_toSeqLeft_743_, lean_object* v_toSeqRight_744_, lean_object* v_toBind_745_, lean_object* v_key_746_, lean_object* v_push_747_, lean_object* v_todo_748_, lean_object* v_c_749_, lean_object* v_result_750_){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg(v_toFunctor_740_, v_toPure_741_, v_toSeq_742_, v_toSeqLeft_743_, v_toSeqRight_744_, v_toBind_745_, v_key_746_, v_push_747_, v_todo_748_, v_c_749_, v_result_750_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop(lean_object* v_m_752_, lean_object* v_00_u03b2_753_, lean_object* v_00_u03b1_754_, lean_object* v_inst_755_, lean_object* v_key_756_, lean_object* v_push_757_, lean_object* v_todo_758_, lean_object* v_c_759_, lean_object* v_result_760_){
_start:
{
lean_object* v___f_761_; lean_object* v___f_762_; lean_object* v___f_763_; lean_object* v___f_764_; lean_object* v___f_765_; lean_object* v___f_766_; lean_object* v___f_767_; lean_object* v___x_768_; 
v___f_761_ = lean_ctor_get(v_inst_755_, 0);
lean_inc_ref(v___f_761_);
v___f_762_ = lean_ctor_get(v_inst_755_, 1);
lean_inc(v___f_762_);
lean_dec_ref(v_inst_755_);
v___f_763_ = lean_ctor_get(v___f_761_, 0);
lean_inc_ref(v___f_763_);
v___f_764_ = lean_ctor_get(v___f_761_, 1);
lean_inc(v___f_764_);
v___f_765_ = lean_ctor_get(v___f_761_, 2);
lean_inc(v___f_765_);
v___f_766_ = lean_ctor_get(v___f_761_, 3);
lean_inc(v___f_766_);
v___f_767_ = lean_ctor_get(v___f_761_, 4);
lean_inc(v___f_767_);
lean_dec_ref(v___f_761_);
v___x_768_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___flat___redArg(v___f_763_, v___f_764_, v___f_765_, v___f_766_, v___f_767_, v___f_762_, v_key_756_, v_push_757_, v_todo_758_, v_c_759_, v_result_760_);
return v___x_768_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_isEmptyNode___redArg(lean_object* v_t_769_){
_start:
{
lean_object* v_val_771_; 
switch(lean_obj_tag(v_t_769_))
{
case 2:
{
lean_object* v___x_780_; 
v___x_780_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_769_);
v_val_771_ = v___x_780_;
goto v___jp_770_;
}
case 3:
{
lean_object* v___x_781_; 
v___x_781_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_769_);
v_val_771_ = v___x_781_;
goto v___jp_770_;
}
default: 
{
v_val_771_ = v_t_769_;
goto v___jp_770_;
}
}
v___jp_770_:
{
if (lean_obj_tag(v_val_771_) == 0)
{
uint8_t v___x_772_; 
lean_dec_ref_known(v_val_771_, 2);
v___x_772_ = 0;
return v___x_772_;
}
else
{
lean_object* v_vs_773_; lean_object* v_children_774_; lean_object* v___x_775_; lean_object* v___x_776_; uint8_t v___x_777_; 
v_vs_773_ = lean_ctor_get(v_val_771_, 0);
lean_inc_ref(v_vs_773_);
v_children_774_ = lean_ctor_get(v_val_771_, 1);
lean_inc_ref(v_children_774_);
lean_dec_ref_known(v_val_771_, 2);
v___x_775_ = lean_array_get_size(v_vs_773_);
lean_dec_ref(v_vs_773_);
v___x_776_ = lean_unsigned_to_nat(0u);
v___x_777_ = lean_nat_dec_eq(v___x_775_, v___x_776_);
if (v___x_777_ == 0)
{
lean_dec_ref(v_children_774_);
return v___x_777_;
}
else
{
lean_object* v___x_778_; uint8_t v___x_779_; 
v___x_778_ = lean_array_get_size(v_children_774_);
lean_dec_ref(v_children_774_);
v___x_779_ = lean_nat_dec_eq(v___x_778_, v___x_776_);
return v___x_779_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_isEmptyNode___redArg___boxed(lean_object* v_t_782_){
_start:
{
uint8_t v_res_783_; lean_object* v_r_784_; 
v_res_783_ = l_Lean_Meta_DiscrTree_Trie_isEmptyNode___redArg(v_t_782_);
v_r_784_ = lean_box(v_res_783_);
return v_r_784_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_isEmptyNode(lean_object* v_00_u03b1_785_, lean_object* v_t_786_){
_start:
{
lean_object* v_val_788_; 
switch(lean_obj_tag(v_t_786_))
{
case 2:
{
lean_object* v___x_797_; 
v___x_797_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_786_);
v_val_788_ = v___x_797_;
goto v___jp_787_;
}
case 3:
{
lean_object* v___x_798_; 
v___x_798_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_786_);
v_val_788_ = v___x_798_;
goto v___jp_787_;
}
default: 
{
v_val_788_ = v_t_786_;
goto v___jp_787_;
}
}
v___jp_787_:
{
if (lean_obj_tag(v_val_788_) == 0)
{
uint8_t v___x_789_; 
lean_dec_ref_known(v_val_788_, 2);
v___x_789_ = 0;
return v___x_789_;
}
else
{
lean_object* v_vs_790_; lean_object* v_children_791_; lean_object* v___x_792_; lean_object* v___x_793_; uint8_t v___x_794_; 
v_vs_790_ = lean_ctor_get(v_val_788_, 0);
lean_inc_ref(v_vs_790_);
v_children_791_ = lean_ctor_get(v_val_788_, 1);
lean_inc_ref(v_children_791_);
lean_dec_ref_known(v_val_788_, 2);
v___x_792_ = lean_array_get_size(v_vs_790_);
lean_dec_ref(v_vs_790_);
v___x_793_ = lean_unsigned_to_nat(0u);
v___x_794_ = lean_nat_dec_eq(v___x_792_, v___x_793_);
if (v___x_794_ == 0)
{
lean_dec_ref(v_children_791_);
return v___x_794_;
}
else
{
lean_object* v___x_795_; uint8_t v___x_796_; 
v___x_795_ = lean_array_get_size(v_children_791_);
lean_dec_ref(v_children_791_);
v___x_796_ = lean_nat_dec_eq(v___x_795_, v___x_793_);
return v___x_796_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_isEmptyNode___boxed(lean_object* v_00_u03b1_799_, lean_object* v_t_800_){
_start:
{
uint8_t v_res_801_; lean_object* v_r_802_; 
v_res_801_ = l_Lean_Meta_DiscrTree_Trie_isEmptyNode(v_00_u03b1_799_, v_t_800_);
v_r_802_ = lean_box(v_res_801_);
return v_r_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__3(lean_object* v_f_803_, lean_object* v_initialKeys_804_, lean_object* v_s_805_, lean_object* v_v_806_){
_start:
{
lean_object* v___x_807_; 
v___x_807_ = lean_apply_3(v_f_803_, v_s_805_, v_initialKeys_804_, v_v_806_);
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__1(lean_object* v___f_808_, lean_object* v_s_809_, lean_object* v_x_810_){
_start:
{
lean_object* v_fst_811_; lean_object* v_snd_812_; lean_object* v___x_813_; 
v_fst_811_ = lean_ctor_get(v_x_810_, 0);
lean_inc(v_fst_811_);
v_snd_812_ = lean_ctor_get(v_x_810_, 1);
lean_inc(v_snd_812_);
lean_dec_ref(v_x_810_);
v___x_813_ = lean_apply_3(v___f_808_, v_s_809_, v_fst_811_, v_snd_812_);
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__2(lean_object* v___f_814_, lean_object* v_toApplicative_815_, lean_object* v_inst_816_, lean_object* v___f_817_, lean_object* v_t_818_, lean_object* v_s_819_){
_start:
{
lean_object* v_val_821_; 
switch(lean_obj_tag(v_t_818_))
{
case 2:
{
lean_object* v___x_834_; 
v___x_834_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_818_);
v_val_821_ = v___x_834_;
goto v___jp_820_;
}
case 3:
{
lean_object* v___x_835_; 
v___x_835_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_818_);
v_val_821_ = v___x_835_;
goto v___jp_820_;
}
default: 
{
v_val_821_ = v_t_818_;
goto v___jp_820_;
}
}
v___jp_820_:
{
if (lean_obj_tag(v_val_821_) == 0)
{
lean_object* v_key_822_; lean_object* v_child_823_; lean_object* v___x_824_; 
lean_dec(v___f_817_);
lean_dec_ref(v_inst_816_);
lean_dec_ref(v_toApplicative_815_);
v_key_822_ = lean_ctor_get(v_val_821_, 0);
lean_inc(v_key_822_);
v_child_823_ = lean_ctor_get(v_val_821_, 1);
lean_inc_ref(v_child_823_);
lean_dec_ref_known(v_val_821_, 2);
v___x_824_ = lean_apply_3(v___f_814_, v_s_819_, v_key_822_, v_child_823_);
return v___x_824_;
}
else
{
lean_object* v_children_825_; lean_object* v_toPure_826_; lean_object* v___x_827_; lean_object* v___x_828_; uint8_t v___x_829_; 
lean_dec(v___f_814_);
v_children_825_ = lean_ctor_get(v_val_821_, 1);
lean_inc_ref(v_children_825_);
lean_dec_ref_known(v_val_821_, 2);
v_toPure_826_ = lean_ctor_get(v_toApplicative_815_, 1);
lean_inc(v_toPure_826_);
lean_dec_ref(v_toApplicative_815_);
v___x_827_ = lean_unsigned_to_nat(0u);
v___x_828_ = lean_array_get_size(v_children_825_);
v___x_829_ = lean_nat_dec_lt(v___x_827_, v___x_828_);
if (v___x_829_ == 0)
{
lean_object* v___x_830_; 
lean_dec_ref(v_children_825_);
lean_dec(v___f_817_);
lean_dec_ref(v_inst_816_);
v___x_830_ = lean_apply_2(v_toPure_826_, lean_box(0), v_s_819_);
return v___x_830_;
}
else
{
size_t v___x_831_; size_t v___x_832_; lean_object* v___x_833_; 
lean_dec(v_toPure_826_);
v___x_831_ = ((size_t)0ULL);
v___x_832_ = lean_usize_of_nat(v___x_828_);
v___x_833_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_816_, v___f_817_, v_children_825_, v___x_831_, v___x_832_, v_s_819_);
return v___x_833_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg(lean_object* v_inst_836_, lean_object* v_initialKeys_837_, lean_object* v_f_838_, lean_object* v_init_839_, lean_object* v_t_840_){
_start:
{
if (lean_obj_tag(v_t_840_) == 3)
{
lean_object* v_keys_841_; lean_object* v_i_842_; lean_object* v_v_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; 
lean_dec_ref(v_inst_836_);
v_keys_841_ = lean_ctor_get(v_t_840_, 0);
lean_inc_ref(v_keys_841_);
v_i_842_ = lean_ctor_get(v_t_840_, 1);
lean_inc(v_i_842_);
v_v_843_ = lean_ctor_get(v_t_840_, 2);
lean_inc(v_v_843_);
lean_dec_ref_known(v_t_840_, 3);
v___x_844_ = lean_array_get_size(v_keys_841_);
v___x_845_ = l_Array_extract___redArg(v_keys_841_, v_i_842_, v___x_844_);
lean_dec_ref(v_keys_841_);
v___x_846_ = l_Array_append___redArg(v_initialKeys_837_, v___x_845_);
lean_dec_ref(v___x_845_);
v___x_847_ = lean_apply_3(v_f_838_, v_init_839_, v___x_846_, v_v_843_);
return v___x_847_;
}
else
{
lean_object* v_toApplicative_848_; lean_object* v_toBind_849_; lean_object* v___f_850_; lean_object* v___f_851_; lean_object* v___f_852_; lean_object* v___f_853_; lean_object* v___y_855_; lean_object* v_val_867_; 
v_toApplicative_848_ = lean_ctor_get(v_inst_836_, 0);
v_toBind_849_ = lean_ctor_get(v_inst_836_, 1);
lean_inc(v_toBind_849_);
lean_inc(v_f_838_);
lean_inc_ref_n(v_inst_836_, 2);
lean_inc_ref(v_initialKeys_837_);
v___f_850_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__0), 6, 3);
lean_closure_set(v___f_850_, 0, v_initialKeys_837_);
lean_closure_set(v___f_850_, 1, v_inst_836_);
lean_closure_set(v___f_850_, 2, v_f_838_);
lean_inc_ref(v___f_850_);
v___f_851_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__1), 3, 1);
lean_closure_set(v___f_851_, 0, v___f_850_);
lean_inc_ref(v_t_840_);
lean_inc_ref(v_toApplicative_848_);
v___f_852_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__2), 6, 5);
lean_closure_set(v___f_852_, 0, v___f_850_);
lean_closure_set(v___f_852_, 1, v_toApplicative_848_);
lean_closure_set(v___f_852_, 2, v_inst_836_);
lean_closure_set(v___f_852_, 3, v___f_851_);
lean_closure_set(v___f_852_, 4, v_t_840_);
v___f_853_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__3), 4, 2);
lean_closure_set(v___f_853_, 0, v_f_838_);
lean_closure_set(v___f_853_, 1, v_initialKeys_837_);
switch(lean_obj_tag(v_t_840_))
{
case 2:
{
lean_object* v___x_870_; 
v___x_870_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_840_);
v_val_867_ = v___x_870_;
goto v___jp_866_;
}
case 3:
{
lean_object* v___x_871_; 
v___x_871_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_840_);
v_val_867_ = v___x_871_;
goto v___jp_866_;
}
default: 
{
v_val_867_ = v_t_840_;
goto v___jp_866_;
}
}
v___jp_854_:
{
lean_object* v_toPure_856_; lean_object* v___x_857_; lean_object* v___x_858_; uint8_t v___x_859_; 
v_toPure_856_ = lean_ctor_get(v_toApplicative_848_, 1);
v___x_857_ = lean_unsigned_to_nat(0u);
v___x_858_ = lean_array_get_size(v___y_855_);
v___x_859_ = lean_nat_dec_lt(v___x_857_, v___x_858_);
if (v___x_859_ == 0)
{
lean_object* v___x_860_; lean_object* v___x_861_; 
lean_inc(v_toPure_856_);
lean_dec_ref(v___y_855_);
lean_dec_ref(v___f_853_);
lean_dec_ref(v_inst_836_);
v___x_860_ = lean_apply_2(v_toPure_856_, lean_box(0), v_init_839_);
v___x_861_ = lean_apply_4(v_toBind_849_, lean_box(0), lean_box(0), v___x_860_, v___f_852_);
return v___x_861_;
}
else
{
size_t v___x_862_; size_t v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; 
v___x_862_ = ((size_t)0ULL);
v___x_863_ = lean_usize_of_nat(v___x_858_);
v___x_864_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_836_, v___f_853_, v___y_855_, v___x_862_, v___x_863_, v_init_839_);
v___x_865_ = lean_apply_4(v_toBind_849_, lean_box(0), lean_box(0), v___x_864_, v___f_852_);
return v___x_865_;
}
}
v___jp_866_:
{
if (lean_obj_tag(v_val_867_) == 0)
{
lean_object* v___x_868_; 
lean_dec_ref_known(v_val_867_, 2);
v___x_868_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
v___y_855_ = v___x_868_;
goto v___jp_854_;
}
else
{
lean_object* v_vs_869_; 
v_vs_869_ = lean_ctor_get(v_val_867_, 0);
lean_inc_ref(v_vs_869_);
lean_dec_ref_known(v_val_867_, 2);
v___y_855_ = v_vs_869_;
goto v___jp_854_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM___redArg___lam__0(lean_object* v_initialKeys_872_, lean_object* v_inst_873_, lean_object* v_f_874_, lean_object* v_s_875_, lean_object* v_k_876_, lean_object* v_c_877_){
_start:
{
lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_878_ = lean_array_push(v_initialKeys_872_, v_k_876_);
v___x_879_ = l_Lean_Meta_DiscrTree_Trie_foldM___redArg(v_inst_873_, v___x_878_, v_f_874_, v_s_875_, v_c_877_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldM(lean_object* v_m_880_, lean_object* v_00_u03c3_881_, lean_object* v_00_u03b1_882_, lean_object* v_inst_883_, lean_object* v_initialKeys_884_, lean_object* v_f_885_, lean_object* v_init_886_, lean_object* v_t_887_){
_start:
{
lean_object* v___x_888_; 
v___x_888_ = l_Lean_Meta_DiscrTree_Trie_foldM___redArg(v_inst_883_, v_initialKeys_884_, v_f_885_, v_init_886_, v_t_887_);
return v___x_888_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg___lam__0(lean_object* v_f_889_, lean_object* v_s_890_, lean_object* v_k_891_, lean_object* v_a_892_){
_start:
{
lean_object* v___x_893_; 
v___x_893_ = lean_apply_3(v_f_889_, v_s_890_, v_k_891_, v_a_892_);
return v___x_893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_fold___redArg(lean_object* v_initialKeys_913_, lean_object* v_f_914_, lean_object* v_init_915_, lean_object* v_t_916_){
_start:
{
lean_object* v___f_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v___f_917_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_917_, 0, v_f_914_);
v___x_918_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___x_919_ = l_Lean_Meta_DiscrTree_Trie_foldM___redArg(v___x_918_, v_initialKeys_913_, v___f_917_, v_init_915_, v_t_916_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_fold(lean_object* v_00_u03c3_920_, lean_object* v_00_u03b1_921_, lean_object* v_initialKeys_922_, lean_object* v_f_923_, lean_object* v_init_924_, lean_object* v_t_925_){
_start:
{
lean_object* v___f_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
v___f_926_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_926_, 0, v_f_923_);
v___x_927_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___x_928_ = l_Lean_Meta_DiscrTree_Trie_foldM___redArg(v___x_927_, v_initialKeys_922_, v___f_926_, v_init_924_, v_t_925_);
return v___x_928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg___lam__1(lean_object* v_inst_929_, lean_object* v_f_930_, lean_object* v_toApplicative_931_, lean_object* v___f_932_, lean_object* v_t_933_, lean_object* v_s_934_){
_start:
{
lean_object* v_val_936_; 
switch(lean_obj_tag(v_t_933_))
{
case 2:
{
lean_object* v___x_948_; 
v___x_948_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_933_);
v_val_936_ = v___x_948_;
goto v___jp_935_;
}
case 3:
{
lean_object* v___x_949_; 
v___x_949_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_933_);
v_val_936_ = v___x_949_;
goto v___jp_935_;
}
default: 
{
v_val_936_ = v_t_933_;
goto v___jp_935_;
}
}
v___jp_935_:
{
if (lean_obj_tag(v_val_936_) == 0)
{
lean_object* v_child_937_; lean_object* v___x_938_; 
lean_dec(v___f_932_);
lean_dec_ref(v_toApplicative_931_);
v_child_937_ = lean_ctor_get(v_val_936_, 1);
lean_inc_ref(v_child_937_);
lean_dec_ref_known(v_val_936_, 2);
v___x_938_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(v_inst_929_, v_f_930_, v_s_934_, v_child_937_);
return v___x_938_;
}
else
{
lean_object* v_children_939_; lean_object* v_toPure_940_; lean_object* v___x_941_; lean_object* v___x_942_; uint8_t v___x_943_; 
lean_dec(v_f_930_);
v_children_939_ = lean_ctor_get(v_val_936_, 1);
lean_inc_ref(v_children_939_);
lean_dec_ref_known(v_val_936_, 2);
v_toPure_940_ = lean_ctor_get(v_toApplicative_931_, 1);
lean_inc(v_toPure_940_);
lean_dec_ref(v_toApplicative_931_);
v___x_941_ = lean_unsigned_to_nat(0u);
v___x_942_ = lean_array_get_size(v_children_939_);
v___x_943_ = lean_nat_dec_lt(v___x_941_, v___x_942_);
if (v___x_943_ == 0)
{
lean_object* v___x_944_; 
lean_dec_ref(v_children_939_);
lean_dec(v___f_932_);
lean_dec_ref(v_inst_929_);
v___x_944_ = lean_apply_2(v_toPure_940_, lean_box(0), v_s_934_);
return v___x_944_;
}
else
{
size_t v___x_945_; size_t v___x_946_; lean_object* v___x_947_; 
lean_dec(v_toPure_940_);
v___x_945_ = ((size_t)0ULL);
v___x_946_ = lean_usize_of_nat(v___x_942_);
v___x_947_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_929_, v___f_932_, v_children_939_, v___x_945_, v___x_946_, v_s_934_);
return v___x_947_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(lean_object* v_inst_950_, lean_object* v_f_951_, lean_object* v_init_952_, lean_object* v_t_953_){
_start:
{
if (lean_obj_tag(v_t_953_) == 3)
{
lean_object* v_v_954_; lean_object* v___x_955_; 
lean_dec_ref(v_inst_950_);
v_v_954_ = lean_ctor_get(v_t_953_, 2);
lean_inc(v_v_954_);
lean_dec_ref_known(v_t_953_, 3);
v___x_955_ = lean_apply_2(v_f_951_, v_init_952_, v_v_954_);
return v___x_955_;
}
else
{
lean_object* v_toApplicative_956_; lean_object* v_toBind_957_; lean_object* v___f_958_; lean_object* v___f_959_; lean_object* v___y_961_; lean_object* v_val_973_; 
v_toApplicative_956_ = lean_ctor_get(v_inst_950_, 0);
v_toBind_957_ = lean_ctor_get(v_inst_950_, 1);
lean_inc(v_toBind_957_);
lean_inc_n(v_f_951_, 2);
lean_inc_ref_n(v_inst_950_, 2);
v___f_958_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg___lam__0), 4, 2);
lean_closure_set(v___f_958_, 0, v_inst_950_);
lean_closure_set(v___f_958_, 1, v_f_951_);
lean_inc_ref(v_t_953_);
lean_inc_ref(v_toApplicative_956_);
v___f_959_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg___lam__1), 6, 5);
lean_closure_set(v___f_959_, 0, v_inst_950_);
lean_closure_set(v___f_959_, 1, v_f_951_);
lean_closure_set(v___f_959_, 2, v_toApplicative_956_);
lean_closure_set(v___f_959_, 3, v___f_958_);
lean_closure_set(v___f_959_, 4, v_t_953_);
switch(lean_obj_tag(v_t_953_))
{
case 2:
{
lean_object* v___x_976_; 
v___x_976_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_953_);
v_val_973_ = v___x_976_;
goto v___jp_972_;
}
case 3:
{
lean_object* v___x_977_; 
v___x_977_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_953_);
v_val_973_ = v___x_977_;
goto v___jp_972_;
}
default: 
{
v_val_973_ = v_t_953_;
goto v___jp_972_;
}
}
v___jp_960_:
{
lean_object* v_toPure_962_; lean_object* v___x_963_; lean_object* v___x_964_; uint8_t v___x_965_; 
v_toPure_962_ = lean_ctor_get(v_toApplicative_956_, 1);
v___x_963_ = lean_unsigned_to_nat(0u);
v___x_964_ = lean_array_get_size(v___y_961_);
v___x_965_ = lean_nat_dec_lt(v___x_963_, v___x_964_);
if (v___x_965_ == 0)
{
lean_object* v___x_966_; lean_object* v___x_967_; 
lean_inc(v_toPure_962_);
lean_dec_ref(v___y_961_);
lean_dec(v_f_951_);
lean_dec_ref(v_inst_950_);
v___x_966_ = lean_apply_2(v_toPure_962_, lean_box(0), v_init_952_);
v___x_967_ = lean_apply_4(v_toBind_957_, lean_box(0), lean_box(0), v___x_966_, v___f_959_);
return v___x_967_;
}
else
{
size_t v___x_968_; size_t v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_968_ = ((size_t)0ULL);
v___x_969_ = lean_usize_of_nat(v___x_964_);
v___x_970_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_950_, v_f_951_, v___y_961_, v___x_968_, v___x_969_, v_init_952_);
v___x_971_ = lean_apply_4(v_toBind_957_, lean_box(0), lean_box(0), v___x_970_, v___f_959_);
return v___x_971_;
}
}
v___jp_972_:
{
if (lean_obj_tag(v_val_973_) == 0)
{
lean_object* v___x_974_; 
lean_dec_ref_known(v_val_973_, 2);
v___x_974_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
v___y_961_ = v___x_974_;
goto v___jp_960_;
}
else
{
lean_object* v_vs_975_; 
v_vs_975_ = lean_ctor_get(v_val_973_, 0);
lean_inc_ref(v_vs_975_);
lean_dec_ref_known(v_val_973_, 2);
v___y_961_ = v_vs_975_;
goto v___jp_960_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg___lam__0(lean_object* v_inst_978_, lean_object* v_f_979_, lean_object* v_s_980_, lean_object* v_x_981_){
_start:
{
lean_object* v_snd_982_; lean_object* v___x_983_; 
v_snd_982_ = lean_ctor_get(v_x_981_, 1);
lean_inc(v_snd_982_);
lean_dec_ref(v_x_981_);
v___x_983_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(v_inst_978_, v_f_979_, v_s_980_, v_snd_982_);
return v___x_983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM(lean_object* v_m_984_, lean_object* v_00_u03c3_985_, lean_object* v_00_u03b1_986_, lean_object* v_inst_987_, lean_object* v_f_988_, lean_object* v_init_989_, lean_object* v_t_990_){
_start:
{
lean_object* v___x_991_; 
v___x_991_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(v_inst_987_, v_f_988_, v_init_989_, v_t_990_);
return v___x_991_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValues___redArg___lam__0(lean_object* v_f_992_, lean_object* v_x1_993_, lean_object* v_x2_994_){
_start:
{
lean_object* v___x_995_; 
v___x_995_ = lean_apply_2(v_f_992_, v_x1_993_, v_x2_994_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValues___redArg(lean_object* v_f_996_, lean_object* v_init_997_, lean_object* v_t_998_){
_start:
{
lean_object* v___f_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___f_999_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldValues___redArg___lam__0), 3, 1);
lean_closure_set(v___f_999_, 0, v_f_996_);
v___x_1000_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___x_1001_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(v___x_1000_, v___f_999_, v_init_997_, v_t_998_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValues(lean_object* v_00_u03c3_1002_, lean_object* v_00_u03b1_1003_, lean_object* v_f_1004_, lean_object* v_init_1005_, lean_object* v_t_1006_){
_start:
{
lean_object* v___f_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___f_1007_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldValues___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1007_, 0, v_f_1004_);
v___x_1008_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___x_1009_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(v___x_1008_, v___f_1007_, v_init_1005_, v_t_1006_);
return v___x_1009_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_size___redArg(lean_object* v_t_1010_){
_start:
{
if (lean_obj_tag(v_t_1010_) == 3)
{
lean_object* v___x_1011_; 
lean_dec_ref_known(v_t_1010_, 3);
v___x_1011_ = lean_unsigned_to_nat(1u);
return v___x_1011_;
}
else
{
lean_object* v___y_1013_; lean_object* v_val_1014_; lean_object* v___y_1026_; lean_object* v_val_1031_; 
switch(lean_obj_tag(v_t_1010_))
{
case 2:
{
lean_object* v___x_1034_; 
lean_inc_ref(v_t_1010_);
v___x_1034_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_1010_);
v_val_1031_ = v___x_1034_;
goto v___jp_1030_;
}
case 3:
{
lean_object* v___x_1035_; 
lean_inc_ref(v_t_1010_);
v___x_1035_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_1010_);
v_val_1031_ = v___x_1035_;
goto v___jp_1030_;
}
default: 
{
lean_inc_ref(v_t_1010_);
v_val_1031_ = v_t_1010_;
goto v___jp_1030_;
}
}
v___jp_1012_:
{
if (lean_obj_tag(v_val_1014_) == 0)
{
lean_object* v_child_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; 
v_child_1015_ = lean_ctor_get(v_val_1014_, 1);
lean_inc_ref(v_child_1015_);
lean_dec_ref_known(v_val_1014_, 2);
v___x_1016_ = l_Lean_Meta_DiscrTree_Trie_size___redArg(v_child_1015_);
v___x_1017_ = lean_nat_add(v___y_1013_, v___x_1016_);
lean_dec(v___x_1016_);
lean_dec(v___y_1013_);
return v___x_1017_;
}
else
{
lean_object* v_children_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; uint8_t v___x_1021_; 
v_children_1018_ = lean_ctor_get(v_val_1014_, 1);
lean_inc_ref(v_children_1018_);
lean_dec_ref_known(v_val_1014_, 2);
v___x_1019_ = lean_unsigned_to_nat(0u);
v___x_1020_ = lean_array_get_size(v_children_1018_);
v___x_1021_ = lean_nat_dec_lt(v___x_1019_, v___x_1020_);
if (v___x_1021_ == 0)
{
lean_dec_ref(v_children_1018_);
return v___y_1013_;
}
else
{
size_t v___x_1022_; size_t v___x_1023_; lean_object* v___x_1024_; 
v___x_1022_ = ((size_t)0ULL);
v___x_1023_ = lean_usize_of_nat(v___x_1020_);
v___x_1024_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0___redArg(v_children_1018_, v___x_1022_, v___x_1023_, v___y_1013_);
lean_dec(v___y_1013_);
lean_dec_ref(v_children_1018_);
return v___x_1024_;
}
}
}
v___jp_1025_:
{
lean_object* v___x_1027_; 
v___x_1027_ = lean_array_get_size(v___y_1026_);
lean_dec_ref(v___y_1026_);
switch(lean_obj_tag(v_t_1010_))
{
case 2:
{
lean_object* v___x_1028_; 
v___x_1028_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_1010_);
v___y_1013_ = v___x_1027_;
v_val_1014_ = v___x_1028_;
goto v___jp_1012_;
}
case 3:
{
lean_object* v___x_1029_; 
v___x_1029_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_1010_);
v___y_1013_ = v___x_1027_;
v_val_1014_ = v___x_1029_;
goto v___jp_1012_;
}
default: 
{
v___y_1013_ = v___x_1027_;
v_val_1014_ = v_t_1010_;
goto v___jp_1012_;
}
}
}
v___jp_1030_:
{
if (lean_obj_tag(v_val_1031_) == 0)
{
lean_object* v___x_1032_; 
lean_dec_ref_known(v_val_1031_, 2);
v___x_1032_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
v___y_1026_ = v___x_1032_;
goto v___jp_1025_;
}
else
{
lean_object* v_vs_1033_; 
v_vs_1033_ = lean_ctor_get(v_val_1031_, 0);
lean_inc_ref(v_vs_1033_);
lean_dec_ref_known(v_val_1031_, 2);
v___y_1026_ = v_vs_1033_;
goto v___jp_1025_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0___redArg(lean_object* v_as_1036_, size_t v_i_1037_, size_t v_stop_1038_, lean_object* v_b_1039_){
_start:
{
uint8_t v___x_1040_; 
v___x_1040_ = lean_usize_dec_eq(v_i_1037_, v_stop_1038_);
if (v___x_1040_ == 0)
{
lean_object* v___x_1041_; lean_object* v_snd_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; size_t v___x_1045_; size_t v___x_1046_; 
v___x_1041_ = lean_array_uget_borrowed(v_as_1036_, v_i_1037_);
v_snd_1042_ = lean_ctor_get(v___x_1041_, 1);
lean_inc(v_snd_1042_);
v___x_1043_ = l_Lean_Meta_DiscrTree_Trie_size___redArg(v_snd_1042_);
v___x_1044_ = lean_nat_add(v_b_1039_, v___x_1043_);
lean_dec(v___x_1043_);
lean_dec(v_b_1039_);
v___x_1045_ = ((size_t)1ULL);
v___x_1046_ = lean_usize_add(v_i_1037_, v___x_1045_);
v_i_1037_ = v___x_1046_;
v_b_1039_ = v___x_1044_;
goto _start;
}
else
{
return v_b_1039_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0___redArg(lean_object* v_as_1048_, size_t v_i_1049_, size_t v_stop_1050_, lean_object* v_b_1051_){
_start:
{
uint8_t v___x_1052_; 
v___x_1052_ = lean_usize_dec_eq(v_i_1049_, v_stop_1050_);
if (v___x_1052_ == 0)
{
lean_object* v___x_1053_; lean_object* v_snd_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; size_t v___x_1057_; size_t v___x_1058_; lean_object* v___x_1059_; 
v___x_1053_ = lean_array_uget_borrowed(v_as_1048_, v_i_1049_);
v_snd_1054_ = lean_ctor_get(v___x_1053_, 1);
lean_inc(v_snd_1054_);
v___x_1055_ = l_Lean_Meta_DiscrTree_Trie_size___redArg(v_snd_1054_);
v___x_1056_ = lean_nat_add(v_b_1051_, v___x_1055_);
lean_dec(v___x_1055_);
v___x_1057_ = ((size_t)1ULL);
v___x_1058_ = lean_usize_add(v_i_1049_, v___x_1057_);
v___x_1059_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0___redArg(v_as_1048_, v___x_1058_, v_stop_1050_, v___x_1056_);
return v___x_1059_;
}
else
{
lean_inc(v_b_1051_);
return v_b_1051_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0___redArg___boxed(lean_object* v_as_1060_, lean_object* v_i_1061_, lean_object* v_stop_1062_, lean_object* v_b_1063_){
_start:
{
size_t v_i_boxed_1064_; size_t v_stop_boxed_1065_; lean_object* v_res_1066_; 
v_i_boxed_1064_ = lean_unbox_usize(v_i_1061_);
lean_dec(v_i_1061_);
v_stop_boxed_1065_ = lean_unbox_usize(v_stop_1062_);
lean_dec(v_stop_1062_);
v_res_1066_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0___redArg(v_as_1060_, v_i_boxed_1064_, v_stop_boxed_1065_, v_b_1063_);
lean_dec(v_b_1063_);
lean_dec_ref(v_as_1060_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0___redArg___boxed(lean_object* v_as_1067_, lean_object* v_i_1068_, lean_object* v_stop_1069_, lean_object* v_b_1070_){
_start:
{
size_t v_i_boxed_1071_; size_t v_stop_boxed_1072_; lean_object* v_res_1073_; 
v_i_boxed_1071_ = lean_unbox_usize(v_i_1068_);
lean_dec(v_i_1068_);
v_stop_boxed_1072_ = lean_unbox_usize(v_stop_1069_);
lean_dec(v_stop_1069_);
v_res_1073_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0___redArg(v_as_1067_, v_i_boxed_1071_, v_stop_boxed_1072_, v_b_1070_);
lean_dec_ref(v_as_1067_);
return v_res_1073_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_size(lean_object* v_00_u03b1_1074_, lean_object* v_t_1075_){
_start:
{
lean_object* v___x_1076_; 
v___x_1076_ = l_Lean_Meta_DiscrTree_Trie_size___redArg(v_t_1075_);
return v___x_1076_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0(lean_object* v_00_u03b1_1077_, lean_object* v_as_1078_, size_t v_i_1079_, size_t v_stop_1080_, lean_object* v_b_1081_){
_start:
{
lean_object* v___x_1082_; 
v___x_1082_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0___redArg(v_as_1078_, v_i_1079_, v_stop_1080_, v_b_1081_);
return v___x_1082_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0___boxed(lean_object* v_00_u03b1_1083_, lean_object* v_as_1084_, lean_object* v_i_1085_, lean_object* v_stop_1086_, lean_object* v_b_1087_){
_start:
{
size_t v_i_boxed_1088_; size_t v_stop_boxed_1089_; lean_object* v_res_1090_; 
v_i_boxed_1088_ = lean_unbox_usize(v_i_1085_);
lean_dec(v_i_1085_);
v_stop_boxed_1089_ = lean_unbox_usize(v_stop_1086_);
lean_dec(v_stop_1086_);
v_res_1090_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0(v_00_u03b1_1083_, v_as_1084_, v_i_boxed_1088_, v_stop_boxed_1089_, v_b_1087_);
lean_dec(v_b_1087_);
lean_dec_ref(v_as_1084_);
return v_res_1090_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0(lean_object* v_00_u03b1_1091_, lean_object* v_as_1092_, size_t v_i_1093_, size_t v_stop_1094_, lean_object* v_b_1095_){
_start:
{
lean_object* v___x_1096_; 
v___x_1096_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0___redArg(v_as_1092_, v_i_1093_, v_stop_1094_, v_b_1095_);
return v___x_1096_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0___boxed(lean_object* v_00_u03b1_1097_, lean_object* v_as_1098_, lean_object* v_i_1099_, lean_object* v_stop_1100_, lean_object* v_b_1101_){
_start:
{
size_t v_i_boxed_1102_; size_t v_stop_boxed_1103_; lean_object* v_res_1104_; 
v_i_boxed_1102_ = lean_unbox_usize(v_i_1099_);
lean_dec(v_i_1099_);
v_stop_boxed_1103_ = lean_unbox_usize(v_stop_1100_);
lean_dec(v_stop_1100_);
v_res_1104_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_size_spec__0_spec__0(v_00_u03b1_1097_, v_as_1098_, v_i_boxed_1102_, v_stop_boxed_1103_, v_b_1101_);
lean_dec_ref(v_as_1098_);
return v_res_1104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldM___redArg___lam__0(lean_object* v_inst_1105_, lean_object* v_f_1106_, lean_object* v_s_1107_, lean_object* v_k_1108_, lean_object* v_t_1109_){
_start:
{
lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; 
v___x_1110_ = lean_unsigned_to_nat(1u);
v___x_1111_ = lean_mk_empty_array_with_capacity(v___x_1110_);
v___x_1112_ = lean_array_push(v___x_1111_, v_k_1108_);
v___x_1113_ = l_Lean_Meta_DiscrTree_Trie_foldM___redArg(v_inst_1105_, v___x_1112_, v_f_1106_, v_s_1107_, v_t_1109_);
return v___x_1113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldM___redArg(lean_object* v_inst_1114_, lean_object* v_f_1115_, lean_object* v_init_1116_, lean_object* v_t_1117_){
_start:
{
lean_object* v___f_1118_; lean_object* v___x_1119_; 
lean_inc_ref(v_inst_1114_);
v___f_1118_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_foldM___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1118_, 0, v_inst_1114_);
lean_closure_set(v___f_1118_, 1, v_f_1115_);
v___x_1119_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_1114_, v___f_1118_, v_t_1117_, v_init_1116_);
return v___x_1119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldM(lean_object* v_m_1120_, lean_object* v_00_u03c3_1121_, lean_object* v_00_u03b1_1122_, lean_object* v_inst_1123_, lean_object* v_f_1124_, lean_object* v_init_1125_, lean_object* v_t_1126_){
_start:
{
lean_object* v___f_1127_; lean_object* v___x_1128_; 
lean_inc_ref(v_inst_1123_);
v___f_1127_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_foldM___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1127_, 0, v_inst_1123_);
lean_closure_set(v___f_1127_, 1, v_f_1124_);
v___x_1128_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_1123_, v___f_1127_, v_t_1126_, v_init_1125_);
return v___x_1128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_fold___redArg___lam__0(lean_object* v_f_1129_, lean_object* v_s_1130_, lean_object* v_keys_1131_, lean_object* v_a_1132_){
_start:
{
lean_object* v___x_1133_; 
v___x_1133_ = lean_apply_3(v_f_1129_, v_s_1130_, v_keys_1131_, v_a_1132_);
return v___x_1133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_fold___redArg___lam__1(lean_object* v___x_1134_, lean_object* v___f_1135_, lean_object* v_s_1136_, lean_object* v_k_1137_, lean_object* v_t_1138_){
_start:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; 
v___x_1139_ = lean_unsigned_to_nat(1u);
v___x_1140_ = lean_mk_empty_array_with_capacity(v___x_1139_);
v___x_1141_ = lean_array_push(v___x_1140_, v_k_1137_);
v___x_1142_ = l_Lean_Meta_DiscrTree_Trie_foldM___redArg(v___x_1134_, v___x_1141_, v___f_1135_, v_s_1136_, v_t_1138_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_fold___redArg(lean_object* v_f_1143_, lean_object* v_init_1144_, lean_object* v_t_1145_){
_start:
{
lean_object* v___f_1146_; lean_object* v___x_1147_; lean_object* v___f_1148_; lean_object* v___x_1149_; 
v___f_1146_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1146_, 0, v_f_1143_);
v___x_1147_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1148_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_fold___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1148_, 0, v___x_1147_);
lean_closure_set(v___f_1148_, 1, v___f_1146_);
v___x_1149_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1147_, v___f_1148_, v_t_1145_, v_init_1144_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_fold(lean_object* v_00_u03c3_1150_, lean_object* v_00_u03b1_1151_, lean_object* v_f_1152_, lean_object* v_init_1153_, lean_object* v_t_1154_){
_start:
{
lean_object* v___f_1155_; lean_object* v___x_1156_; lean_object* v___f_1157_; lean_object* v___x_1158_; 
v___f_1155_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1155_, 0, v_f_1152_);
v___x_1156_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1157_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_fold___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1157_, 0, v___x_1156_);
lean_closure_set(v___f_1157_, 1, v___f_1155_);
v___x_1158_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1156_, v___f_1157_, v_t_1154_, v_init_1153_);
return v___x_1158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValuesM___redArg___lam__0(lean_object* v_inst_1159_, lean_object* v_f_1160_, lean_object* v_s_1161_, lean_object* v_x_1162_, lean_object* v_t_1163_){
_start:
{
lean_object* v___x_1164_; 
v___x_1164_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(v_inst_1159_, v_f_1160_, v_s_1161_, v_t_1163_);
return v___x_1164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValuesM___redArg___lam__0___boxed(lean_object* v_inst_1165_, lean_object* v_f_1166_, lean_object* v_s_1167_, lean_object* v_x_1168_, lean_object* v_t_1169_){
_start:
{
lean_object* v_res_1170_; 
v_res_1170_ = l_Lean_Meta_DiscrTree_foldValuesM___redArg___lam__0(v_inst_1165_, v_f_1166_, v_s_1167_, v_x_1168_, v_t_1169_);
lean_dec(v_x_1168_);
return v_res_1170_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValuesM___redArg(lean_object* v_inst_1171_, lean_object* v_f_1172_, lean_object* v_init_1173_, lean_object* v_t_1174_){
_start:
{
lean_object* v___f_1175_; lean_object* v___x_1176_; 
lean_inc_ref(v_inst_1171_);
v___f_1175_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_foldValuesM___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1175_, 0, v_inst_1171_);
lean_closure_set(v___f_1175_, 1, v_f_1172_);
v___x_1176_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_1171_, v___f_1175_, v_t_1174_, v_init_1173_);
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValuesM(lean_object* v_m_1177_, lean_object* v_00_u03c3_1178_, lean_object* v_00_u03b1_1179_, lean_object* v_inst_1180_, lean_object* v_f_1181_, lean_object* v_init_1182_, lean_object* v_t_1183_){
_start:
{
lean_object* v___f_1184_; lean_object* v___x_1185_; 
lean_inc_ref(v_inst_1180_);
v___f_1184_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_foldValuesM___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1184_, 0, v_inst_1180_);
lean_closure_set(v___f_1184_, 1, v_f_1181_);
v___x_1185_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_1180_, v___f_1184_, v_t_1183_, v_init_1182_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValues___redArg___lam__1(lean_object* v___x_1186_, lean_object* v___f_1187_, lean_object* v_s_1188_, lean_object* v_x_1189_, lean_object* v_t_1190_){
_start:
{
lean_object* v___x_1191_; 
v___x_1191_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(v___x_1186_, v___f_1187_, v_s_1188_, v_t_1190_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValues___redArg___lam__1___boxed(lean_object* v___x_1192_, lean_object* v___f_1193_, lean_object* v_s_1194_, lean_object* v_x_1195_, lean_object* v_t_1196_){
_start:
{
lean_object* v_res_1197_; 
v_res_1197_ = l_Lean_Meta_DiscrTree_foldValues___redArg___lam__1(v___x_1192_, v___f_1193_, v_s_1194_, v_x_1195_, v_t_1196_);
lean_dec(v_x_1195_);
return v_res_1197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValues___redArg(lean_object* v_f_1198_, lean_object* v_init_1199_, lean_object* v_t_1200_){
_start:
{
lean_object* v___f_1201_; lean_object* v___x_1202_; lean_object* v___f_1203_; lean_object* v___x_1204_; 
v___f_1201_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldValues___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1201_, 0, v_f_1198_);
v___x_1202_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1203_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_foldValues___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_1203_, 0, v___x_1202_);
lean_closure_set(v___f_1203_, 1, v___f_1201_);
v___x_1204_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1202_, v___f_1203_, v_t_1200_, v_init_1199_);
return v___x_1204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_foldValues(lean_object* v_00_u03c3_1205_, lean_object* v_00_u03b1_1206_, lean_object* v_f_1207_, lean_object* v_init_1208_, lean_object* v_t_1209_){
_start:
{
lean_object* v___f_1210_; lean_object* v___x_1211_; lean_object* v___f_1212_; lean_object* v___x_1213_; 
v___f_1210_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_foldValues___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1210_, 0, v_f_1207_);
v___x_1211_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1212_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_foldValues___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_1212_, 0, v___x_1211_);
lean_closure_set(v___f_1212_, 1, v___f_1210_);
v___x_1213_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1211_, v___f_1212_, v_t_1209_, v_init_1208_);
return v___x_1213_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__0(lean_object* v_f_1214_, uint8_t v_x1_1215_, lean_object* v_x2_1216_){
_start:
{
if (v_x1_1215_ == 0)
{
lean_object* v___x_1217_; uint8_t v___x_1218_; 
v___x_1217_ = lean_apply_1(v_f_1214_, v_x2_1216_);
v___x_1218_ = lean_unbox(v___x_1217_);
return v___x_1218_;
}
else
{
lean_dec(v_x2_1216_);
lean_dec_ref(v_f_1214_);
return v_x1_1215_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__0___boxed(lean_object* v_f_1219_, lean_object* v_x1_1220_, lean_object* v_x2_1221_){
_start:
{
uint8_t v_x1_83__boxed_1222_; uint8_t v_res_1223_; lean_object* v_r_1224_; 
v_x1_83__boxed_1222_ = lean_unbox(v_x1_1220_);
v_res_1223_ = l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__0(v_f_1219_, v_x1_83__boxed_1222_, v_x2_1221_);
v_r_1224_ = lean_box(v_res_1223_);
return v_r_1224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__1(lean_object* v___x_1225_, lean_object* v___f_1226_, uint8_t v_s_1227_, lean_object* v_x_1228_, lean_object* v_t_1229_){
_start:
{
lean_object* v___x_1230_; lean_object* v___x_1231_; 
v___x_1230_ = lean_box(v_s_1227_);
v___x_1231_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(v___x_1225_, v___f_1226_, v___x_1230_, v_t_1229_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__1___boxed(lean_object* v___x_1232_, lean_object* v___f_1233_, lean_object* v_s_1234_, lean_object* v_x_1235_, lean_object* v_t_1236_){
_start:
{
uint8_t v_s_boxed_1237_; lean_object* v_res_1238_; 
v_s_boxed_1237_ = lean_unbox(v_s_1234_);
v_res_1238_ = l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__1(v___x_1232_, v___f_1233_, v_s_boxed_1237_, v_x_1235_, v_t_1236_);
lean_dec(v_x_1235_);
return v_res_1238_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___redArg(lean_object* v_t_1239_, lean_object* v_f_1240_){
_start:
{
lean_object* v___f_1241_; uint8_t v___x_1242_; lean_object* v___x_1243_; lean_object* v___f_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___f_1241_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1241_, 0, v_f_1240_);
v___x_1242_ = 0;
v___x_1243_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1244_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_1244_, 0, v___x_1243_);
lean_closure_set(v___f_1244_, 1, v___f_1241_);
v___x_1245_ = lean_box(v___x_1242_);
v___x_1246_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1243_, v___f_1244_, v_t_1239_, v___x_1245_);
return v___x_1246_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_containsValueP(lean_object* v_00_u03b1_1247_, lean_object* v_t_1248_, lean_object* v_f_1249_){
_start:
{
lean_object* v___f_1250_; uint8_t v___x_1251_; lean_object* v___x_1252_; lean_object* v___f_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; uint8_t v___x_1256_; 
v___f_1250_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1250_, 0, v_f_1249_);
v___x_1251_ = 0;
v___x_1252_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1253_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_containsValueP___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_1253_, 0, v___x_1252_);
lean_closure_set(v___f_1253_, 1, v___f_1250_);
v___x_1254_ = lean_box(v___x_1251_);
v___x_1255_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1252_, v___f_1253_, v_t_1248_, v___x_1254_);
v___x_1256_ = lean_unbox(v___x_1255_);
lean_dec(v___x_1255_);
return v___x_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_containsValueP___boxed(lean_object* v_00_u03b1_1257_, lean_object* v_t_1258_, lean_object* v_f_1259_){
_start:
{
uint8_t v_res_1260_; lean_object* v_r_1261_; 
v_res_1260_ = l_Lean_Meta_DiscrTree_containsValueP(v_00_u03b1_1257_, v_t_1258_, v_f_1259_);
v_r_1261_ = lean_box(v_res_1260_);
return v_r_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values___redArg___lam__0(lean_object* v_x1_1262_, lean_object* v_x2_1263_){
_start:
{
lean_object* v___x_1264_; 
v___x_1264_ = lean_array_push(v_x1_1262_, v_x2_1263_);
return v___x_1264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values___redArg___lam__1(lean_object* v___x_1265_, lean_object* v___f_1266_, lean_object* v_s_1267_, lean_object* v_x_1268_, lean_object* v_t_1269_){
_start:
{
lean_object* v___x_1270_; 
v___x_1270_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___redArg(v___x_1265_, v___f_1266_, v_s_1267_, v_t_1269_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values___redArg___lam__1___boxed(lean_object* v___x_1271_, lean_object* v___f_1272_, lean_object* v_s_1273_, lean_object* v_x_1274_, lean_object* v_t_1275_){
_start:
{
lean_object* v_res_1276_; 
v_res_1276_ = l_Lean_Meta_DiscrTree_values___redArg___lam__1(v___x_1271_, v___f_1272_, v_s_1273_, v_x_1274_, v_t_1275_);
lean_dec(v_x_1274_);
return v_res_1276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values___redArg(lean_object* v_t_1281_){
_start:
{
lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___f_1284_; lean_object* v___x_1285_; 
v___x_1282_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
v___x_1283_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1284_ = ((lean_object*)(l_Lean_Meta_DiscrTree_values___redArg___closed__1));
v___x_1285_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1283_, v___f_1284_, v_t_1281_, v___x_1282_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_values(lean_object* v_00_u03b1_1286_, lean_object* v_t_1287_){
_start:
{
lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___f_1290_; lean_object* v___x_1291_; 
v___x_1288_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
v___x_1289_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1290_ = ((lean_object*)(l_Lean_Meta_DiscrTree_values___redArg___closed__1));
v___x_1291_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1289_, v___f_1290_, v_t_1287_, v___x_1288_);
return v___x_1291_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_toArray___redArg___lam__0(lean_object* v_s_1292_, lean_object* v_keys_1293_, lean_object* v_a_1294_){
_start:
{
lean_object* v___x_1295_; lean_object* v___x_1296_; 
v___x_1295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1295_, 0, v_keys_1293_);
lean_ctor_set(v___x_1295_, 1, v_a_1294_);
v___x_1296_ = lean_array_push(v_s_1292_, v___x_1295_);
return v___x_1296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_toArray___redArg___lam__1(lean_object* v___x_1297_, lean_object* v___f_1298_, lean_object* v_s_1299_, lean_object* v_k_1300_, lean_object* v_t_1301_){
_start:
{
lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; 
v___x_1302_ = lean_unsigned_to_nat(1u);
v___x_1303_ = lean_mk_empty_array_with_capacity(v___x_1302_);
v___x_1304_ = lean_array_push(v___x_1303_, v_k_1300_);
v___x_1305_ = l_Lean_Meta_DiscrTree_Trie_foldM___redArg(v___x_1297_, v___x_1304_, v___f_1298_, v_s_1299_, v_t_1301_);
return v___x_1305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_toArray___redArg(lean_object* v_t_1312_){
_start:
{
lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___f_1315_; lean_object* v___x_1316_; 
v___x_1313_ = ((lean_object*)(l_Lean_Meta_DiscrTree_toArray___redArg___closed__1));
v___x_1314_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1315_ = ((lean_object*)(l_Lean_Meta_DiscrTree_toArray___redArg___closed__2));
v___x_1316_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1314_, v___f_1315_, v_t_1312_, v___x_1313_);
return v___x_1316_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_toArray(lean_object* v_00_u03b1_1317_, lean_object* v_t_1318_){
_start:
{
lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___f_1321_; lean_object* v___x_1322_; 
v___x_1319_ = ((lean_object*)(l_Lean_Meta_DiscrTree_toArray___redArg___closed__1));
v___x_1320_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1321_ = ((lean_object*)(l_Lean_Meta_DiscrTree_toArray___redArg___closed__2));
v___x_1322_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1320_, v___f_1321_, v_t_1318_, v___x_1319_);
return v___x_1322_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_size___redArg___lam__0(lean_object* v_n_1323_, lean_object* v_x_1324_, lean_object* v_t_1325_){
_start:
{
lean_object* v___x_1326_; lean_object* v___x_1327_; 
v___x_1326_ = l_Lean_Meta_DiscrTree_Trie_size___redArg(v_t_1325_);
v___x_1327_ = lean_nat_add(v_n_1323_, v___x_1326_);
lean_dec(v___x_1326_);
return v___x_1327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_size___redArg___lam__0___boxed(lean_object* v_n_1328_, lean_object* v_x_1329_, lean_object* v_t_1330_){
_start:
{
lean_object* v_res_1331_; 
v_res_1331_ = l_Lean_Meta_DiscrTree_size___redArg___lam__0(v_n_1328_, v_x_1329_, v_t_1330_);
lean_dec(v_x_1329_);
lean_dec(v_n_1328_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_size___redArg(lean_object* v_t_1333_){
_start:
{
lean_object* v___f_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; 
v___f_1334_ = ((lean_object*)(l_Lean_Meta_DiscrTree_size___redArg___closed__0));
v___x_1335_ = lean_unsigned_to_nat(0u);
v___x_1336_ = l_Lean_PersistentHashMap_foldl___redArg(v_t_1333_, v___f_1334_, v___x_1335_);
return v___x_1336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_size(lean_object* v_00_u03b1_1337_, lean_object* v_t_1338_){
_start:
{
lean_object* v___f_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; 
v___f_1339_ = ((lean_object*)(l_Lean_Meta_DiscrTree_size___redArg___closed__0));
v___x_1340_ = lean_unsigned_to_nat(0u);
v___x_1341_ = l_Lean_PersistentHashMap_foldl___redArg(v_t_1338_, v___f_1339_, v___x_1340_);
return v___x_1341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__0(lean_object* v_vs_1344_, lean_object* v_toPure_1345_, lean_object* v_key_1346_, lean_object* v_c_1347_){
_start:
{
lean_object* v___y_1349_; lean_object* v_val_1377_; 
switch(lean_obj_tag(v_c_1347_))
{
case 2:
{
lean_object* v___x_1386_; 
lean_inc_ref(v_c_1347_);
v___x_1386_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1347_);
v_val_1377_ = v___x_1386_;
goto v___jp_1376_;
}
case 3:
{
lean_object* v___x_1387_; 
lean_inc_ref(v_c_1347_);
v___x_1387_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1347_);
v_val_1377_ = v___x_1387_;
goto v___jp_1376_;
}
default: 
{
lean_inc_ref(v_c_1347_);
v_val_1377_ = v_c_1347_;
goto v___jp_1376_;
}
}
v___jp_1348_:
{
lean_object* v___x_1350_; lean_object* v___x_1351_; uint8_t v___x_1352_; 
v___x_1350_ = lean_array_get_size(v_vs_1344_);
v___x_1351_ = lean_unsigned_to_nat(0u);
v___x_1352_ = lean_nat_dec_eq(v___x_1350_, v___x_1351_);
if (v___x_1352_ == 0)
{
lean_object* v___x_1353_; lean_object* v___x_1354_; 
v___x_1353_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1353_, 0, v_vs_1344_);
lean_ctor_set(v___x_1353_, 1, v___y_1349_);
v___x_1354_ = lean_apply_2(v_toPure_1345_, lean_box(0), v___x_1353_);
return v___x_1354_;
}
else
{
lean_object* v___x_1355_; lean_object* v___x_1356_; uint8_t v___x_1357_; 
v___x_1355_ = lean_array_get_size(v___y_1349_);
v___x_1356_ = lean_unsigned_to_nat(1u);
v___x_1357_ = lean_nat_dec_eq(v___x_1355_, v___x_1356_);
if (v___x_1357_ == 0)
{
lean_object* v___x_1358_; lean_object* v___x_1359_; 
v___x_1358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1358_, 0, v_vs_1344_);
lean_ctor_set(v___x_1358_, 1, v___y_1349_);
v___x_1359_ = lean_apply_2(v_toPure_1345_, lean_box(0), v___x_1358_);
return v___x_1359_;
}
else
{
lean_object* v___x_1360_; lean_object* v_fst_1361_; lean_object* v_snd_1362_; lean_object* v___x_1364_; uint8_t v_isShared_1365_; uint8_t v_isSharedCheck_1370_; 
lean_dec_ref(v_vs_1344_);
v___x_1360_ = lean_array_fget(v___y_1349_, v___x_1351_);
lean_dec_ref(v___y_1349_);
v_fst_1361_ = lean_ctor_get(v___x_1360_, 0);
v_snd_1362_ = lean_ctor_get(v___x_1360_, 1);
v_isSharedCheck_1370_ = !lean_is_exclusive(v___x_1360_);
if (v_isSharedCheck_1370_ == 0)
{
v___x_1364_ = v___x_1360_;
v_isShared_1365_ = v_isSharedCheck_1370_;
goto v_resetjp_1363_;
}
else
{
lean_inc(v_snd_1362_);
lean_inc(v_fst_1361_);
lean_dec(v___x_1360_);
v___x_1364_ = lean_box(0);
v_isShared_1365_ = v_isSharedCheck_1370_;
goto v_resetjp_1363_;
}
v_resetjp_1363_:
{
lean_object* v___x_1367_; 
if (v_isShared_1365_ == 0)
{
v___x_1367_ = v___x_1364_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v_fst_1361_);
lean_ctor_set(v_reuseFailAlloc_1369_, 1, v_snd_1362_);
v___x_1367_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
lean_object* v___x_1368_; 
v___x_1368_ = lean_apply_2(v_toPure_1345_, lean_box(0), v___x_1367_);
return v___x_1368_;
}
}
}
}
}
v___jp_1371_:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1372_, 0, v_key_1346_);
lean_ctor_set(v___x_1372_, 1, v_c_1347_);
v___x_1373_ = lean_unsigned_to_nat(1u);
v___x_1374_ = lean_mk_empty_array_with_capacity(v___x_1373_);
v___x_1375_ = lean_array_push(v___x_1374_, v___x_1372_);
v___y_1349_ = v___x_1375_;
goto v___jp_1348_;
}
v___jp_1376_:
{
if (lean_obj_tag(v_val_1377_) == 0)
{
lean_dec_ref_known(v_val_1377_, 2);
goto v___jp_1371_;
}
else
{
lean_object* v_vs_1378_; lean_object* v_children_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; uint8_t v___x_1382_; 
v_vs_1378_ = lean_ctor_get(v_val_1377_, 0);
lean_inc_ref(v_vs_1378_);
v_children_1379_ = lean_ctor_get(v_val_1377_, 1);
lean_inc_ref(v_children_1379_);
lean_dec_ref_known(v_val_1377_, 2);
v___x_1380_ = lean_array_get_size(v_vs_1378_);
lean_dec_ref(v_vs_1378_);
v___x_1381_ = lean_unsigned_to_nat(0u);
v___x_1382_ = lean_nat_dec_eq(v___x_1380_, v___x_1381_);
if (v___x_1382_ == 0)
{
lean_dec_ref(v_children_1379_);
goto v___jp_1371_;
}
else
{
lean_object* v___x_1383_; uint8_t v___x_1384_; 
v___x_1383_ = lean_array_get_size(v_children_1379_);
lean_dec_ref(v_children_1379_);
v___x_1384_ = lean_nat_dec_eq(v___x_1383_, v___x_1381_);
if (v___x_1384_ == 0)
{
goto v___jp_1371_;
}
else
{
lean_object* v___x_1385_; 
lean_dec_ref(v_c_1347_);
lean_dec(v_key_1346_);
v___x_1385_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__0___closed__0));
v___y_1349_ = v___x_1385_;
goto v___jp_1348_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__4(lean_object* v_vs_1388_, lean_object* v_toPure_1389_, lean_object* v_children_1390_){
_start:
{
lean_object* v___x_1391_; lean_object* v___x_1392_; uint8_t v___x_1393_; 
v___x_1391_ = lean_array_get_size(v_vs_1388_);
v___x_1392_ = lean_unsigned_to_nat(0u);
v___x_1393_ = lean_nat_dec_eq(v___x_1391_, v___x_1392_);
if (v___x_1393_ == 0)
{
lean_object* v___x_1394_; lean_object* v___x_1395_; 
v___x_1394_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1394_, 0, v_vs_1388_);
lean_ctor_set(v___x_1394_, 1, v_children_1390_);
v___x_1395_ = lean_apply_2(v_toPure_1389_, lean_box(0), v___x_1394_);
return v___x_1395_;
}
else
{
lean_object* v___x_1396_; lean_object* v___x_1397_; uint8_t v___x_1398_; 
v___x_1396_ = lean_array_get_size(v_children_1390_);
v___x_1397_ = lean_unsigned_to_nat(1u);
v___x_1398_ = lean_nat_dec_eq(v___x_1396_, v___x_1397_);
if (v___x_1398_ == 0)
{
lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1399_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1399_, 0, v_vs_1388_);
lean_ctor_set(v___x_1399_, 1, v_children_1390_);
v___x_1400_ = lean_apply_2(v_toPure_1389_, lean_box(0), v___x_1399_);
return v___x_1400_;
}
else
{
lean_object* v___x_1401_; lean_object* v_fst_1402_; lean_object* v_snd_1403_; lean_object* v___x_1405_; uint8_t v_isShared_1406_; uint8_t v_isSharedCheck_1411_; 
lean_dec_ref(v_vs_1388_);
v___x_1401_ = lean_array_fget(v_children_1390_, v___x_1392_);
lean_dec_ref(v_children_1390_);
v_fst_1402_ = lean_ctor_get(v___x_1401_, 0);
v_snd_1403_ = lean_ctor_get(v___x_1401_, 1);
v_isSharedCheck_1411_ = !lean_is_exclusive(v___x_1401_);
if (v_isSharedCheck_1411_ == 0)
{
v___x_1405_ = v___x_1401_;
v_isShared_1406_ = v_isSharedCheck_1411_;
goto v_resetjp_1404_;
}
else
{
lean_inc(v_snd_1403_);
lean_inc(v_fst_1402_);
lean_dec(v___x_1401_);
v___x_1405_ = lean_box(0);
v_isShared_1406_ = v_isSharedCheck_1411_;
goto v_resetjp_1404_;
}
v_resetjp_1404_:
{
lean_object* v___x_1408_; 
if (v_isShared_1406_ == 0)
{
v___x_1408_ = v___x_1405_;
goto v_reusejp_1407_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v_fst_1402_);
lean_ctor_set(v_reuseFailAlloc_1410_, 1, v_snd_1403_);
v___x_1408_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1407_;
}
v_reusejp_1407_:
{
lean_object* v___x_1409_; 
v___x_1409_ = lean_apply_2(v_toPure_1389_, lean_box(0), v___x_1408_);
return v___x_1409_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__5(lean_object* v_toPure_1412_, lean_object* v_children_1413_, lean_object* v_inst_1414_, lean_object* v___f_1415_, lean_object* v_toBind_1416_, lean_object* v_vs_1417_){
_start:
{
lean_object* v___f_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; 
v___f_1418_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__4), 3, 2);
lean_closure_set(v___f_1418_, 0, v_vs_1417_);
lean_closure_set(v___f_1418_, 1, v_toPure_1412_);
v___x_1419_ = lean_unsigned_to_nat(0u);
v___x_1420_ = lean_array_get_size(v_children_1413_);
v___x_1421_ = l_Array_filterMapM___redArg(v_inst_1414_, v___f_1415_, v_children_1413_, v___x_1419_, v___x_1420_);
v___x_1422_ = lean_apply_4(v_toBind_1416_, lean_box(0), lean_box(0), v___x_1421_, v___f_1418_);
return v___x_1422_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__2(lean_object* v_fst_1423_, lean_object* v_toPure_1424_, lean_object* v_child_1425_){
_start:
{
lean_object* v_val_1431_; 
switch(lean_obj_tag(v_child_1425_))
{
case 2:
{
lean_object* v___x_1441_; 
lean_inc_ref(v_child_1425_);
v___x_1441_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_child_1425_);
v_val_1431_ = v___x_1441_;
goto v___jp_1430_;
}
case 3:
{
lean_object* v___x_1442_; 
lean_inc_ref(v_child_1425_);
v___x_1442_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_child_1425_);
v_val_1431_ = v___x_1442_;
goto v___jp_1430_;
}
default: 
{
lean_inc_ref(v_child_1425_);
v_val_1431_ = v_child_1425_;
goto v___jp_1430_;
}
}
v___jp_1426_:
{
lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; 
v___x_1427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1427_, 0, v_fst_1423_);
lean_ctor_set(v___x_1427_, 1, v_child_1425_);
v___x_1428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1428_, 0, v___x_1427_);
v___x_1429_ = lean_apply_2(v_toPure_1424_, lean_box(0), v___x_1428_);
return v___x_1429_;
}
v___jp_1430_:
{
if (lean_obj_tag(v_val_1431_) == 0)
{
lean_dec_ref_known(v_val_1431_, 2);
goto v___jp_1426_;
}
else
{
lean_object* v_vs_1432_; lean_object* v_children_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; uint8_t v___x_1436_; 
v_vs_1432_ = lean_ctor_get(v_val_1431_, 0);
lean_inc_ref(v_vs_1432_);
v_children_1433_ = lean_ctor_get(v_val_1431_, 1);
lean_inc_ref(v_children_1433_);
lean_dec_ref_known(v_val_1431_, 2);
v___x_1434_ = lean_array_get_size(v_vs_1432_);
lean_dec_ref(v_vs_1432_);
v___x_1435_ = lean_unsigned_to_nat(0u);
v___x_1436_ = lean_nat_dec_eq(v___x_1434_, v___x_1435_);
if (v___x_1436_ == 0)
{
lean_dec_ref(v_children_1433_);
goto v___jp_1426_;
}
else
{
lean_object* v___x_1437_; uint8_t v___x_1438_; 
v___x_1437_ = lean_array_get_size(v_children_1433_);
lean_dec_ref(v_children_1433_);
v___x_1438_ = lean_nat_dec_eq(v___x_1437_, v___x_1435_);
if (v___x_1438_ == 0)
{
goto v___jp_1426_;
}
else
{
lean_object* v___x_1439_; lean_object* v___x_1440_; 
lean_dec_ref(v_child_1425_);
lean_dec(v_fst_1423_);
v___x_1439_ = lean_box(0);
v___x_1440_ = lean_apply_2(v_toPure_1424_, lean_box(0), v___x_1439_);
return v___x_1440_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__3(lean_object* v_toPure_1443_, lean_object* v_inst_1444_, lean_object* v_f_1445_, lean_object* v_toBind_1446_, lean_object* v_x_1447_){
_start:
{
lean_object* v_fst_1448_; lean_object* v_snd_1449_; lean_object* v___f_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; 
v_fst_1448_ = lean_ctor_get(v_x_1447_, 0);
lean_inc(v_fst_1448_);
v_snd_1449_ = lean_ctor_get(v_x_1447_, 1);
lean_inc(v_snd_1449_);
lean_dec_ref(v_x_1447_);
v___f_1450_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__2), 3, 2);
lean_closure_set(v___f_1450_, 0, v_fst_1448_);
lean_closure_set(v___f_1450_, 1, v_toPure_1443_);
v___x_1451_ = l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg(v_inst_1444_, v_snd_1449_, v_f_1445_);
v___x_1452_ = lean_apply_4(v_toBind_1446_, lean_box(0), lean_box(0), v___x_1451_, v___f_1450_);
return v___x_1452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg(lean_object* v_inst_1453_, lean_object* v_t_1454_, lean_object* v_f_1455_){
_start:
{
switch(lean_obj_tag(v_t_1454_))
{
case 0:
{
lean_object* v_toApplicative_1456_; lean_object* v_toBind_1457_; lean_object* v_toPure_1458_; lean_object* v_key_1459_; lean_object* v_child_1460_; lean_object* v___f_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; 
v_toApplicative_1456_ = lean_ctor_get(v_inst_1453_, 0);
v_toBind_1457_ = lean_ctor_get(v_inst_1453_, 1);
lean_inc_n(v_toBind_1457_, 2);
v_toPure_1458_ = lean_ctor_get(v_toApplicative_1456_, 1);
lean_inc(v_toPure_1458_);
v_key_1459_ = lean_ctor_get(v_t_1454_, 0);
lean_inc(v_key_1459_);
v_child_1460_ = lean_ctor_get(v_t_1454_, 1);
lean_inc_ref(v_child_1460_);
lean_dec_ref_known(v_t_1454_, 2);
lean_inc(v_f_1455_);
v___f_1461_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__1), 7, 6);
lean_closure_set(v___f_1461_, 0, v_toPure_1458_);
lean_closure_set(v___f_1461_, 1, v_key_1459_);
lean_closure_set(v___f_1461_, 2, v_inst_1453_);
lean_closure_set(v___f_1461_, 3, v_child_1460_);
lean_closure_set(v___f_1461_, 4, v_f_1455_);
lean_closure_set(v___f_1461_, 5, v_toBind_1457_);
v___x_1462_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_asNode___redArg___closed__0));
v___x_1463_ = lean_apply_1(v_f_1455_, v___x_1462_);
v___x_1464_ = lean_apply_4(v_toBind_1457_, lean_box(0), lean_box(0), v___x_1463_, v___f_1461_);
return v___x_1464_;
}
case 1:
{
lean_object* v_toApplicative_1465_; lean_object* v_toBind_1466_; lean_object* v_toPure_1467_; lean_object* v_vs_1468_; lean_object* v_children_1469_; lean_object* v___f_1470_; lean_object* v___f_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; 
v_toApplicative_1465_ = lean_ctor_get(v_inst_1453_, 0);
v_toBind_1466_ = lean_ctor_get(v_inst_1453_, 1);
lean_inc_n(v_toBind_1466_, 3);
v_toPure_1467_ = lean_ctor_get(v_toApplicative_1465_, 1);
lean_inc_n(v_toPure_1467_, 2);
v_vs_1468_ = lean_ctor_get(v_t_1454_, 0);
lean_inc_ref(v_vs_1468_);
v_children_1469_ = lean_ctor_get(v_t_1454_, 1);
lean_inc_ref(v_children_1469_);
lean_dec_ref_known(v_t_1454_, 2);
lean_inc(v_f_1455_);
lean_inc_ref(v_inst_1453_);
v___f_1470_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__3), 5, 4);
lean_closure_set(v___f_1470_, 0, v_toPure_1467_);
lean_closure_set(v___f_1470_, 1, v_inst_1453_);
lean_closure_set(v___f_1470_, 2, v_f_1455_);
lean_closure_set(v___f_1470_, 3, v_toBind_1466_);
v___f_1471_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__5), 6, 5);
lean_closure_set(v___f_1471_, 0, v_toPure_1467_);
lean_closure_set(v___f_1471_, 1, v_children_1469_);
lean_closure_set(v___f_1471_, 2, v_inst_1453_);
lean_closure_set(v___f_1471_, 3, v___f_1470_);
lean_closure_set(v___f_1471_, 4, v_toBind_1466_);
v___x_1472_ = lean_apply_1(v_f_1455_, v_vs_1468_);
v___x_1473_ = lean_apply_4(v_toBind_1466_, lean_box(0), lean_box(0), v___x_1472_, v___f_1471_);
return v___x_1473_;
}
default: 
{
lean_object* v___x_1474_; 
v___x_1474_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_1454_);
v_t_1454_ = v___x_1474_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__1(lean_object* v_toPure_1476_, lean_object* v_key_1477_, lean_object* v_inst_1478_, lean_object* v_child_1479_, lean_object* v_f_1480_, lean_object* v_toBind_1481_, lean_object* v_vs_1482_){
_start:
{
lean_object* v___f_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; 
v___f_1483_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1483_, 0, v_vs_1482_);
lean_closure_set(v___f_1483_, 1, v_toPure_1476_);
lean_closure_set(v___f_1483_, 2, v_key_1477_);
v___x_1484_ = l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg(v_inst_1478_, v_child_1479_, v_f_1480_);
v___x_1485_ = lean_apply_4(v_toBind_1481_, lean_box(0), lean_box(0), v___x_1484_, v___f_1483_);
return v___x_1485_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_mapArraysM(lean_object* v_m_1486_, lean_object* v_inst_1487_, lean_object* v_00_u03b1_1488_, lean_object* v_00_u03b2_1489_, lean_object* v_t_1490_, lean_object* v_f_1491_){
_start:
{
lean_object* v___x_1492_; 
v___x_1492_ = l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg(v_inst_1487_, v_t_1490_, v_f_1491_);
return v___x_1492_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__0(lean_object* v_inst_1493_, lean_object* v_f_1494_, lean_object* v_t_1495_){
_start:
{
lean_object* v___x_1496_; 
v___x_1496_ = l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg(v_inst_1493_, v_t_1495_, v_f_1494_);
return v___x_1496_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__1(lean_object* v___x_1497_, lean_object* v___x_1498_, lean_object* v_acc_1499_, lean_object* v_k_1500_, lean_object* v_t_1501_){
_start:
{
lean_object* v_val_1503_; 
switch(lean_obj_tag(v_t_1501_))
{
case 2:
{
lean_object* v___x_1512_; 
v___x_1512_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_1501_);
v_val_1503_ = v___x_1512_;
goto v___jp_1502_;
}
case 3:
{
lean_object* v___x_1513_; 
v___x_1513_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_1501_);
v_val_1503_ = v___x_1513_;
goto v___jp_1502_;
}
default: 
{
v_val_1503_ = v_t_1501_;
goto v___jp_1502_;
}
}
v___jp_1502_:
{
if (lean_obj_tag(v_val_1503_) == 0)
{
lean_dec_ref_known(v_val_1503_, 2);
lean_dec(v_k_1500_);
lean_dec_ref(v___x_1498_);
lean_dec_ref(v___x_1497_);
return v_acc_1499_;
}
else
{
lean_object* v_vs_1504_; lean_object* v_children_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; uint8_t v___x_1508_; 
v_vs_1504_ = lean_ctor_get(v_val_1503_, 0);
lean_inc_ref(v_vs_1504_);
v_children_1505_ = lean_ctor_get(v_val_1503_, 1);
lean_inc_ref(v_children_1505_);
lean_dec_ref_known(v_val_1503_, 2);
v___x_1506_ = lean_array_get_size(v_vs_1504_);
lean_dec_ref(v_vs_1504_);
v___x_1507_ = lean_unsigned_to_nat(0u);
v___x_1508_ = lean_nat_dec_eq(v___x_1506_, v___x_1507_);
if (v___x_1508_ == 0)
{
lean_dec_ref(v_children_1505_);
lean_dec(v_k_1500_);
lean_dec_ref(v___x_1498_);
lean_dec_ref(v___x_1497_);
return v_acc_1499_;
}
else
{
lean_object* v___x_1509_; uint8_t v___x_1510_; 
v___x_1509_ = lean_array_get_size(v_children_1505_);
lean_dec_ref(v_children_1505_);
v___x_1510_ = lean_nat_dec_eq(v___x_1509_, v___x_1507_);
if (v___x_1510_ == 0)
{
lean_dec(v_k_1500_);
lean_dec_ref(v___x_1498_);
lean_dec_ref(v___x_1497_);
return v_acc_1499_;
}
else
{
lean_object* v___x_1511_; 
v___x_1511_ = l_Lean_PersistentHashMap_erase___redArg(v___x_1497_, v___x_1498_, v_acc_1499_, v_k_1500_);
return v___x_1511_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__2(lean_object* v___f_1514_, lean_object* v_toPure_1515_, lean_object* v_root_1516_){
_start:
{
lean_object* v___x_1517_; lean_object* v___x_1518_; 
lean_inc_ref(v_root_1516_);
v___x_1517_ = l_Lean_PersistentHashMap_foldl___redArg(v_root_1516_, v___f_1514_, v_root_1516_);
v___x_1518_ = lean_apply_2(v_toPure_1515_, lean_box(0), v___x_1517_);
return v___x_1518_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM___redArg(lean_object* v_inst_1524_, lean_object* v_d_1525_, lean_object* v_f_1526_){
_start:
{
lean_object* v_toApplicative_1527_; lean_object* v_toBind_1528_; lean_object* v_toPure_1529_; lean_object* v___f_1530_; lean_object* v___f_1531_; lean_object* v___f_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; 
v_toApplicative_1527_ = lean_ctor_get(v_inst_1524_, 0);
v_toBind_1528_ = lean_ctor_get(v_inst_1524_, 1);
lean_inc(v_toBind_1528_);
v_toPure_1529_ = lean_ctor_get(v_toApplicative_1527_, 1);
lean_inc_ref(v_inst_1524_);
v___f_1530_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1530_, 0, v_inst_1524_);
lean_closure_set(v___f_1530_, 1, v_f_1526_);
v___f_1531_ = ((lean_object*)(l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__2));
lean_inc(v_toPure_1529_);
v___f_1532_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__2), 3, 2);
lean_closure_set(v___f_1532_, 0, v___f_1531_);
lean_closure_set(v___f_1532_, 1, v_toPure_1529_);
v___x_1533_ = l_Lean_PersistentHashMap_mapM___redArg(v_inst_1524_, v_d_1525_, v___f_1530_);
v___x_1534_ = lean_apply_4(v_toBind_1528_, lean_box(0), lean_box(0), v___x_1533_, v___f_1532_);
return v___x_1534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArraysM(lean_object* v_m_1535_, lean_object* v_inst_1536_, lean_object* v_00_u03b1_1537_, lean_object* v_00_u03b2_1538_, lean_object* v_d_1539_, lean_object* v_f_1540_){
_start:
{
lean_object* v_toApplicative_1541_; lean_object* v_toBind_1542_; lean_object* v_toPure_1543_; lean_object* v___f_1544_; lean_object* v___f_1545_; lean_object* v___f_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; 
v_toApplicative_1541_ = lean_ctor_get(v_inst_1536_, 0);
v_toBind_1542_ = lean_ctor_get(v_inst_1536_, 1);
lean_inc(v_toBind_1542_);
v_toPure_1543_ = lean_ctor_get(v_toApplicative_1541_, 1);
lean_inc_ref(v_inst_1536_);
v___f_1544_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1544_, 0, v_inst_1536_);
lean_closure_set(v___f_1544_, 1, v_f_1540_);
v___f_1545_ = ((lean_object*)(l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__2));
lean_inc(v_toPure_1543_);
v___f_1546_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_mapArraysM___redArg___lam__2), 3, 2);
lean_closure_set(v___f_1546_, 0, v___f_1545_);
lean_closure_set(v___f_1546_, 1, v_toPure_1543_);
v___x_1547_ = l_Lean_PersistentHashMap_mapM___redArg(v_inst_1536_, v_d_1539_, v___f_1544_);
v___x_1548_ = lean_apply_4(v_toBind_1542_, lean_box(0), lean_box(0), v___x_1547_, v___f_1546_);
return v___x_1548_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArrays___redArg___lam__0(lean_object* v_f_1549_, lean_object* v_A_1550_){
_start:
{
lean_object* v___x_1551_; 
v___x_1551_ = lean_apply_1(v_f_1549_, v_A_1550_);
return v___x_1551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArrays___redArg___lam__1(lean_object* v___x_1552_, lean_object* v___f_1553_, lean_object* v_t_1554_){
_start:
{
lean_object* v___x_1555_; 
v___x_1555_ = l_Lean_Meta_DiscrTree_Trie_mapArraysM___redArg(v___x_1552_, v_t_1554_, v___f_1553_);
return v___x_1555_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArrays___redArg(lean_object* v_d_1556_, lean_object* v_f_1557_){
_start:
{
lean_object* v___f_1558_; lean_object* v___x_1559_; lean_object* v___f_1560_; lean_object* v___f_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; 
v___f_1558_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_mapArrays___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1558_, 0, v_f_1557_);
v___x_1559_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1560_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_mapArrays___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1560_, 0, v___x_1559_);
lean_closure_set(v___f_1560_, 1, v___f_1558_);
v___f_1561_ = ((lean_object*)(l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__2));
v___x_1562_ = l_Lean_PersistentHashMap_mapM___redArg(v___x_1559_, v_d_1556_, v___f_1560_);
lean_inc(v___x_1562_);
v___x_1563_ = l_Lean_PersistentHashMap_foldl___redArg(v___x_1562_, v___f_1561_, v___x_1562_);
return v___x_1563_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mapArrays(lean_object* v_00_u03b1_1564_, lean_object* v_00_u03b2_1565_, lean_object* v_d_1566_, lean_object* v_f_1567_){
_start:
{
lean_object* v___f_1568_; lean_object* v___x_1569_; lean_object* v___f_1570_; lean_object* v___f_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; 
v___f_1568_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_mapArrays___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1568_, 0, v_f_1567_);
v___x_1569_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_fold___redArg___closed__9));
v___f_1570_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_mapArrays___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1570_, 0, v___x_1569_);
lean_closure_set(v___f_1570_, 1, v___f_1568_);
v___f_1571_ = ((lean_object*)(l_Lean_Meta_DiscrTree_mapArraysM___redArg___closed__2));
v___x_1572_ = l_Lean_PersistentHashMap_mapM___redArg(v___x_1569_, v_d_1566_, v___f_1570_);
lean_inc(v___x_1572_);
v___x_1573_ = l_Lean_PersistentHashMap_foldl___redArg(v___x_1572_, v___f_1571_, v___x_1572_);
return v___x_1573_;
}
}
lean_object* runtime_initialize_Lean_Meta_DiscrTree_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_DiscrTree_Util(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_DiscrTree_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_DiscrTree_Util(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_DiscrTree_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_DiscrTree_Util(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_DiscrTree_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_DiscrTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_DiscrTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_DiscrTree_Util(builtin);
}
#ifdef __cplusplus
}
#endif
