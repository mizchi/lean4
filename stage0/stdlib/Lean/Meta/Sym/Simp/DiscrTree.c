// Lean compiler output
// Module: Lean.Meta.Sym.Simp.DiscrTree
// Imports: public import Lean.Meta.Sym.Pattern public import Lean.Meta.DiscrTree.Util import Lean.Meta.Sym.Offset import Lean.Meta.Sym.Eta import Init.Omega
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn_x27(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs_x27(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t l_Lean_Meta_DiscrTree_Key_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
uint8_t l_Lean_Meta_DiscrTree_instBEqKey_beq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_etaReduce(lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_MetavarContext_getExprAssignmentCore_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(lean_object*, lean_object*);
lean_object* l_Lean_Expr_betaRev(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Expr_consumeMData(lean_object*);
uint64_t l_Lean_Meta_DiscrTree_Key_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
uint8_t l_Lean_Meta_DiscrTree_hasNoindexAnnotation(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
uint8_t l_Lean_Meta_Sym_isOffset_x27(lean_object*, lean_object*);
uint8_t l_Lean_Meta_Sym_isQuasiOffset(lean_object*);
lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_ignoreArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_ignoreArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushAllArgs(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_mkPathAux(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_mkPathAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_initCapacity;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Pattern_mkDiscrTreeKeys(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_insertPattern___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_insertPattern(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsTodo(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1___usize(lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__0_value),((lean_object*)&l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_Sym_getMatch___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Sym_getMatch___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_getMatch___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatch___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatch___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatch(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatchWithExtra___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatchWithExtra___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatchWithExtra(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatchWithExtra___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_ignoreArg(lean_object* v_infos_1_, lean_object* v_i_2_){
_start:
{
lean_object* v___x_3_; uint8_t v___x_4_; 
v___x_3_ = lean_array_get_size(v_infos_1_);
v___x_4_ = lean_nat_dec_lt(v_i_2_, v___x_3_);
if (v___x_4_ == 0)
{
return v___x_4_;
}
else
{
lean_object* v_info_5_; uint8_t v_isInstance_6_; 
v_info_5_ = lean_array_fget_borrowed(v_infos_1_, v_i_2_);
v_isInstance_6_ = lean_ctor_get_uint8(v_info_5_, 1);
if (v_isInstance_6_ == 0)
{
uint8_t v_isProof_7_; 
v_isProof_7_ = lean_ctor_get_uint8(v_info_5_, 0);
return v_isProof_7_;
}
else
{
return v___x_4_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_ignoreArg___boxed(lean_object* v_infos_8_, lean_object* v_i_9_){
_start:
{
uint8_t v_res_10_; lean_object* v_r_11_; 
v_res_10_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_ignoreArg(v_infos_8_, v_i_9_);
lean_dec(v_i_9_);
lean_dec_ref(v_infos_8_);
v_r_11_ = lean_box(v_res_10_);
return v_r_11_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushAllArgs(lean_object* v_e_12_, lean_object* v_todo_13_){
_start:
{
if (lean_obj_tag(v_e_12_) == 5)
{
lean_object* v_fn_14_; lean_object* v_arg_15_; lean_object* v___x_16_; 
v_fn_14_ = lean_ctor_get(v_e_12_, 0);
lean_inc_ref(v_fn_14_);
v_arg_15_ = lean_ctor_get(v_e_12_, 1);
lean_inc_ref(v_arg_15_);
lean_dec_ref_known(v_e_12_, 2);
v___x_16_ = lean_array_push(v_todo_13_, v_arg_15_);
v_e_12_ = v_fn_14_;
v_todo_13_ = v___x_16_;
goto _start;
}
else
{
lean_dec_ref(v_e_12_);
return v_todo_13_;
}
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo___closed__0(void){
_start:
{
lean_object* v___x_18_; lean_object* v_dummyBVar_19_; 
v___x_18_ = lean_unsigned_to_nat(1000000u);
v_dummyBVar_19_ = l_Lean_Expr_bvar___override(v___x_18_);
return v_dummyBVar_19_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo(lean_object* v_infos_20_, lean_object* v_i_21_, lean_object* v_e_22_, lean_object* v_todo_23_){
_start:
{
if (lean_obj_tag(v_e_22_) == 5)
{
lean_object* v_fn_24_; lean_object* v_arg_25_; uint8_t v___x_26_; 
v_fn_24_ = lean_ctor_get(v_e_22_, 0);
lean_inc_ref(v_fn_24_);
v_arg_25_ = lean_ctor_get(v_e_22_, 1);
lean_inc_ref(v_arg_25_);
lean_dec_ref_known(v_e_22_, 2);
v___x_26_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_ignoreArg(v_infos_20_, v_i_21_);
if (v___x_26_ == 0)
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_27_ = lean_unsigned_to_nat(1u);
v___x_28_ = lean_nat_sub(v_i_21_, v___x_27_);
lean_dec(v_i_21_);
v___x_29_ = lean_array_push(v_todo_23_, v_arg_25_);
v_i_21_ = v___x_28_;
v_e_22_ = v_fn_24_;
v_todo_23_ = v___x_29_;
goto _start;
}
else
{
lean_object* v_dummyBVar_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
lean_dec_ref(v_arg_25_);
v_dummyBVar_31_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo___closed__0, &l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo___closed__0_once, _init_l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo___closed__0);
v___x_32_ = lean_unsigned_to_nat(1u);
v___x_33_ = lean_nat_sub(v_i_21_, v___x_32_);
lean_dec(v_i_21_);
v___x_34_ = lean_array_push(v_todo_23_, v_dummyBVar_31_);
v_i_21_ = v___x_33_;
v_e_22_ = v_fn_24_;
v_todo_23_ = v___x_34_;
goto _start;
}
}
else
{
lean_dec_ref(v_e_22_);
lean_dec(v_i_21_);
return v_todo_23_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo___boxed(lean_object* v_infos_36_, lean_object* v_i_37_, lean_object* v_e_38_, lean_object* v_todo_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo(v_infos_36_, v_i_37_, v_e_38_, v_todo_39_);
lean_dec_ref(v_infos_36_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0___redArg(lean_object* v_a_41_, lean_object* v_x_42_){
_start:
{
if (lean_obj_tag(v_x_42_) == 0)
{
lean_object* v___x_43_; 
v___x_43_ = lean_box(0);
return v___x_43_;
}
else
{
lean_object* v_key_44_; lean_object* v_value_45_; lean_object* v_tail_46_; uint8_t v___x_47_; 
v_key_44_ = lean_ctor_get(v_x_42_, 0);
v_value_45_ = lean_ctor_get(v_x_42_, 1);
v_tail_46_ = lean_ctor_get(v_x_42_, 2);
v___x_47_ = lean_name_eq(v_key_44_, v_a_41_);
if (v___x_47_ == 0)
{
v_x_42_ = v_tail_46_;
goto _start;
}
else
{
lean_object* v___x_49_; 
lean_inc(v_value_45_);
v___x_49_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_49_, 0, v_value_45_);
return v___x_49_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0___redArg___boxed(lean_object* v_a_50_, lean_object* v_x_51_){
_start:
{
lean_object* v_res_52_; 
v_res_52_ = l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0___redArg(v_a_50_, v_x_51_);
lean_dec(v_x_51_);
lean_dec(v_a_50_);
return v_res_52_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs(uint8_t v_root_53_, lean_object* v_fnInfos_54_, lean_object* v_todo_55_, lean_object* v_e_56_){
_start:
{
uint8_t v___x_57_; 
v___x_57_ = l_Lean_Meta_DiscrTree_hasNoindexAnnotation(v_e_56_);
if (v___x_57_ == 0)
{
lean_object* v_fn_58_; 
v_fn_58_ = l_Lean_Expr_getAppFn(v_e_56_);
switch(lean_obj_tag(v_fn_58_))
{
case 9:
{
lean_object* v_a_59_; lean_object* v___x_60_; lean_object* v___x_61_; 
lean_dec_ref(v_e_56_);
v_a_59_ = lean_ctor_get(v_fn_58_, 0);
lean_inc_ref(v_a_59_);
lean_dec_ref_known(v_fn_58_, 1);
v___x_60_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_60_, 0, v_a_59_);
v___x_61_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_61_, 0, v___x_60_);
lean_ctor_set(v___x_61_, 1, v_todo_55_);
return v___x_61_;
}
case 0:
{
lean_object* v___x_62_; lean_object* v___x_63_; 
lean_dec_ref_known(v_fn_58_, 1);
lean_dec_ref(v_e_56_);
v___x_62_ = lean_box(0);
v___x_63_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_62_);
lean_ctor_set(v___x_63_, 1, v_todo_55_);
return v___x_63_;
}
case 7:
{
lean_object* v_binderType_64_; lean_object* v_body_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
lean_dec_ref(v_e_56_);
v_binderType_64_ = lean_ctor_get(v_fn_58_, 1);
lean_inc_ref(v_binderType_64_);
v_body_65_ = lean_ctor_get(v_fn_58_, 2);
lean_inc_ref(v_body_65_);
lean_dec_ref_known(v_fn_58_, 3);
v___x_66_ = lean_box(5);
v___x_67_ = lean_array_push(v_todo_55_, v_body_65_);
v___x_68_ = lean_array_push(v___x_67_, v_binderType_64_);
v___x_69_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_69_, 0, v___x_66_);
lean_ctor_set(v___x_69_, 1, v___x_68_);
return v___x_69_;
}
case 4:
{
lean_object* v_declName_70_; lean_object* v___y_72_; lean_object* v___y_73_; 
v_declName_70_ = lean_ctor_get(v_fn_58_, 0);
lean_inc(v_declName_70_);
lean_dec_ref_known(v_fn_58_, 2);
if (v_root_53_ == 0)
{
uint8_t v___x_87_; 
v___x_87_ = l_Lean_Meta_Sym_isOffset_x27(v_declName_70_, v_e_56_);
if (v___x_87_ == 0)
{
uint8_t v___x_88_; 
v___x_88_ = l_Lean_Meta_Sym_isQuasiOffset(v_e_56_);
if (v___x_88_ == 0)
{
goto v___jp_76_;
}
else
{
lean_dec(v_declName_70_);
lean_dec_ref(v_e_56_);
goto v___jp_84_;
}
}
else
{
lean_dec(v_declName_70_);
lean_dec_ref(v_e_56_);
goto v___jp_84_;
}
v___jp_84_:
{
lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_85_ = lean_box(0);
v___x_86_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_86_, 0, v___x_85_);
lean_ctor_set(v___x_86_, 1, v_todo_55_);
return v___x_86_;
}
}
else
{
goto v___jp_76_;
}
v___jp_71_:
{
lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_74_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_74_, 0, v_declName_70_);
lean_ctor_set(v___x_74_, 1, v___y_72_);
v___x_75_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_75_, 0, v___x_74_);
lean_ctor_set(v___x_75_, 1, v___y_73_);
return v___x_75_;
}
v___jp_76_:
{
lean_object* v_numArgs_77_; lean_object* v___x_78_; 
v_numArgs_77_ = l_Lean_Expr_getAppNumArgs(v_e_56_);
v___x_78_ = l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0___redArg(v_declName_70_, v_fnInfos_54_);
if (lean_obj_tag(v___x_78_) == 1)
{
lean_object* v_val_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v_val_79_ = lean_ctor_get(v___x_78_, 0);
lean_inc(v_val_79_);
lean_dec_ref_known(v___x_78_, 1);
v___x_80_ = lean_unsigned_to_nat(1u);
v___x_81_ = lean_nat_sub(v_numArgs_77_, v___x_80_);
v___x_82_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsUsingInfo(v_val_79_, v___x_81_, v_e_56_, v_todo_55_);
lean_dec(v_val_79_);
v___y_72_ = v_numArgs_77_;
v___y_73_ = v___x_82_;
goto v___jp_71_;
}
else
{
lean_object* v___x_83_; 
lean_dec(v___x_78_);
v___x_83_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushAllArgs(v_e_56_, v_todo_55_);
v___y_72_ = v_numArgs_77_;
v___y_73_ = v___x_83_;
goto v___jp_71_;
}
}
}
case 1:
{
lean_object* v_fvarId_89_; lean_object* v_numArgs_90_; lean_object* v_todo_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
v_fvarId_89_ = lean_ctor_get(v_fn_58_, 0);
lean_inc(v_fvarId_89_);
lean_dec_ref_known(v_fn_58_, 1);
v_numArgs_90_ = l_Lean_Expr_getAppNumArgs(v_e_56_);
v_todo_91_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushAllArgs(v_e_56_, v_todo_55_);
v___x_92_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_92_, 0, v_fvarId_89_);
lean_ctor_set(v___x_92_, 1, v_numArgs_90_);
v___x_93_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_92_);
lean_ctor_set(v___x_93_, 1, v_todo_91_);
return v___x_93_;
}
default: 
{
lean_object* v___x_94_; lean_object* v___x_95_; 
lean_dec_ref(v_fn_58_);
lean_dec_ref(v_e_56_);
v___x_94_ = lean_box(1);
v___x_95_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_95_, 0, v___x_94_);
lean_ctor_set(v___x_95_, 1, v_todo_55_);
return v___x_95_;
}
}
}
else
{
lean_object* v___x_96_; lean_object* v___x_97_; 
lean_dec_ref(v_e_56_);
v___x_96_ = lean_box(0);
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v_todo_55_);
return v___x_97_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs___boxed(lean_object* v_root_98_, lean_object* v_fnInfos_99_, lean_object* v_todo_100_, lean_object* v_e_101_){
_start:
{
uint8_t v_root_boxed_102_; lean_object* v_res_103_; 
v_root_boxed_102_ = lean_unbox(v_root_98_);
v_res_103_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs(v_root_boxed_102_, v_fnInfos_99_, v_todo_100_, v_e_101_);
lean_dec(v_fnInfos_99_);
return v_res_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0(lean_object* v_00_u03b2_104_, lean_object* v_a_105_, lean_object* v_x_106_){
_start:
{
lean_object* v___x_107_; 
v___x_107_ = l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0___redArg(v_a_105_, v_x_106_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0___boxed(lean_object* v_00_u03b2_108_, lean_object* v_a_109_, lean_object* v_x_110_){
_start:
{
lean_object* v_res_111_; 
v_res_111_ = l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs_spec__0(v_00_u03b2_108_, v_a_109_, v_x_110_);
lean_dec(v_x_110_);
lean_dec(v_a_109_);
return v_res_111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_mkPathAux(uint8_t v_root_112_, lean_object* v_fnInfos_113_, lean_object* v_todo_114_, lean_object* v_keys_115_){
_start:
{
lean_object* v___x_116_; lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_116_ = lean_array_get_size(v_todo_114_);
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_nat_dec_eq(v___x_116_, v___x_117_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v_e_122_; lean_object* v_todo_123_; lean_object* v___x_124_; lean_object* v_fst_125_; lean_object* v_snd_126_; lean_object* v___x_127_; 
v___x_119_ = l_Lean_instInhabitedExpr;
v___x_120_ = lean_unsigned_to_nat(1u);
v___x_121_ = lean_nat_sub(v___x_116_, v___x_120_);
v_e_122_ = lean_array_get(v___x_119_, v_todo_114_, v___x_121_);
lean_dec(v___x_121_);
v_todo_123_ = lean_array_pop(v_todo_114_);
v___x_124_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgs(v_root_112_, v_fnInfos_113_, v_todo_123_, v_e_122_);
v_fst_125_ = lean_ctor_get(v___x_124_, 0);
lean_inc(v_fst_125_);
v_snd_126_ = lean_ctor_get(v___x_124_, 1);
lean_inc(v_snd_126_);
lean_dec_ref(v___x_124_);
v___x_127_ = lean_array_push(v_keys_115_, v_fst_125_);
v_root_112_ = v___x_118_;
v_todo_114_ = v_snd_126_;
v_keys_115_ = v___x_127_;
goto _start;
}
else
{
lean_dec_ref(v_todo_114_);
return v_keys_115_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_mkPathAux___boxed(lean_object* v_root_129_, lean_object* v_fnInfos_130_, lean_object* v_todo_131_, lean_object* v_keys_132_){
_start:
{
uint8_t v_root_boxed_133_; lean_object* v_res_134_; 
v_root_boxed_133_ = lean_unbox(v_root_129_);
v_res_134_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_mkPathAux(v_root_boxed_133_, v_fnInfos_130_, v_todo_131_, v_keys_132_);
lean_dec(v_fnInfos_130_);
return v_res_134_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_initCapacity(void){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = lean_unsigned_to_nat(8u);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Pattern_mkDiscrTreeKeys(lean_object* v_p_136_){
_start:
{
lean_object* v_pattern_137_; lean_object* v_fnInfos_138_; lean_object* v___x_139_; lean_object* v_todo_140_; uint8_t v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v_pattern_137_ = lean_ctor_get(v_p_136_, 3);
lean_inc_ref(v_pattern_137_);
v_fnInfos_138_ = lean_ctor_get(v_p_136_, 4);
lean_inc(v_fnInfos_138_);
lean_dec_ref(v_p_136_);
v___x_139_ = lean_unsigned_to_nat(8u);
v_todo_140_ = lean_mk_empty_array_with_capacity(v___x_139_);
v___x_141_ = 1;
lean_inc_ref(v_todo_140_);
v___x_142_ = lean_array_push(v_todo_140_, v_pattern_137_);
v___x_143_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_mkPathAux(v___x_141_, v_fnInfos_138_, v___x_142_, v_todo_140_);
lean_dec(v_fnInfos_138_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_insertPattern___redArg(lean_object* v_inst_144_, lean_object* v_d_145_, lean_object* v_p_146_, lean_object* v_v_147_){
_start:
{
lean_object* v_keys_148_; lean_object* v___x_149_; 
v_keys_148_ = l_Lean_Meta_Sym_Pattern_mkDiscrTreeKeys(v_p_146_);
v___x_149_ = l_Lean_Meta_DiscrTree_insertKeyValue___redArg(v_inst_144_, v_d_145_, v_keys_148_, v_v_147_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_insertPattern(lean_object* v_00_u03b1_150_, lean_object* v_inst_151_, lean_object* v_d_152_, lean_object* v_p_153_, lean_object* v_v_154_){
_start:
{
lean_object* v___x_155_; 
v___x_155_ = l_Lean_Meta_Sym_insertPattern___redArg(v_inst_151_, v_d_152_, v_p_153_, v_v_154_);
return v___x_155_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey(lean_object* v_e_156_){
_start:
{
lean_object* v___x_157_; 
v___x_157_ = l_Lean_Expr_getAppFn_x27(v_e_156_);
switch(lean_obj_tag(v___x_157_))
{
case 9:
{
lean_object* v_a_158_; lean_object* v___x_159_; 
v_a_158_ = lean_ctor_get(v___x_157_, 0);
lean_inc_ref(v_a_158_);
lean_dec_ref_known(v___x_157_, 1);
v___x_159_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_159_, 0, v_a_158_);
return v___x_159_;
}
case 4:
{
lean_object* v_declName_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v_declName_160_ = lean_ctor_get(v___x_157_, 0);
lean_inc(v_declName_160_);
lean_dec_ref_known(v___x_157_, 2);
v___x_161_ = l_Lean_Expr_getAppNumArgs_x27(v_e_156_);
v___x_162_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_162_, 0, v_declName_160_);
lean_ctor_set(v___x_162_, 1, v___x_161_);
return v___x_162_;
}
case 1:
{
lean_object* v_fvarId_163_; lean_object* v___x_164_; lean_object* v___x_165_; 
v_fvarId_163_ = lean_ctor_get(v___x_157_, 0);
lean_inc(v_fvarId_163_);
lean_dec_ref_known(v___x_157_, 1);
v___x_164_ = l_Lean_Expr_getAppNumArgs_x27(v_e_156_);
v___x_165_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_165_, 0, v_fvarId_163_);
lean_ctor_set(v___x_165_, 1, v___x_164_);
return v___x_165_;
}
case 7:
{
lean_object* v___x_166_; 
lean_dec_ref_known(v___x_157_, 3);
v___x_166_ = lean_box(5);
return v___x_166_;
}
default: 
{
lean_object* v___x_167_; 
lean_dec_ref(v___x_157_);
v___x_167_ = lean_box(1);
return v___x_167_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey___boxed(lean_object* v_e_168_){
_start:
{
lean_object* v_res_169_; 
v_res_169_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey(v_e_168_);
lean_dec_ref(v_e_168_);
return v_res_169_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars(lean_object* v_mctx_170_, lean_object* v_e_171_){
_start:
{
uint8_t v___x_172_; 
v___x_172_ = l_Lean_Expr_hasExprMVar(v_e_171_);
if (v___x_172_ == 0)
{
return v_e_171_;
}
else
{
lean_object* v___x_173_; 
v___x_173_ = l_Lean_Expr_getAppFn(v_e_171_);
if (lean_obj_tag(v___x_173_) == 2)
{
lean_object* v_mvarId_174_; lean_object* v___x_175_; 
v_mvarId_174_ = lean_ctor_get(v___x_173_, 0);
lean_inc(v_mvarId_174_);
lean_dec_ref_known(v___x_173_, 1);
v___x_175_ = l_Lean_MetavarContext_getExprAssignmentCore_x3f(v_mctx_170_, v_mvarId_174_);
lean_dec(v_mvarId_174_);
if (lean_obj_tag(v___x_175_) == 0)
{
return v_e_171_;
}
else
{
lean_object* v_val_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; uint8_t v___x_180_; lean_object* v___x_181_; 
v_val_176_ = lean_ctor_get(v___x_175_, 0);
lean_inc(v_val_176_);
lean_dec_ref_known(v___x_175_, 1);
v___x_177_ = l_Lean_Expr_getAppNumArgs(v_e_171_);
v___x_178_ = lean_mk_empty_array_with_capacity(v___x_177_);
lean_dec(v___x_177_);
v___x_179_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_e_171_, v___x_178_);
v___x_180_ = 0;
v___x_181_ = l_Lean_Expr_betaRev(v_val_176_, v___x_179_, v___x_180_, v___x_180_);
lean_dec_ref(v___x_179_);
v_e_171_ = v___x_181_;
goto _start;
}
}
else
{
lean_dec_ref(v___x_173_);
return v_e_171_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars___boxed(lean_object* v_mctx_183_, lean_object* v_e_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars(v_mctx_183_, v_e_184_);
lean_dec_ref(v_mctx_183_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsTodo(lean_object* v_todo_186_, lean_object* v_e_187_){
_start:
{
switch(lean_obj_tag(v_e_187_))
{
case 5:
{
lean_object* v_fn_188_; lean_object* v_arg_189_; lean_object* v___x_190_; 
v_fn_188_ = lean_ctor_get(v_e_187_, 0);
lean_inc_ref(v_fn_188_);
v_arg_189_ = lean_ctor_get(v_e_187_, 1);
lean_inc_ref(v_arg_189_);
lean_dec_ref_known(v_e_187_, 2);
v___x_190_ = lean_array_push(v_todo_186_, v_arg_189_);
v_todo_186_ = v___x_190_;
v_e_187_ = v_fn_188_;
goto _start;
}
case 7:
{
lean_object* v_binderType_192_; lean_object* v_body_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v_binderType_192_ = lean_ctor_get(v_e_187_, 1);
lean_inc_ref(v_binderType_192_);
v_body_193_ = lean_ctor_get(v_e_187_, 2);
lean_inc_ref(v_body_193_);
lean_dec_ref_known(v_e_187_, 3);
v___x_194_ = lean_array_push(v_todo_186_, v_body_193_);
v___x_195_ = lean_array_push(v___x_194_, v_binderType_192_);
return v___x_195_;
}
case 10:
{
lean_object* v_expr_196_; 
v_expr_196_ = lean_ctor_get(v_e_187_, 1);
lean_inc_ref(v_expr_196_);
lean_dec_ref_known(v_e_187_, 2);
v_e_187_ = v_expr_196_;
goto _start;
}
default: 
{
lean_dec_ref(v_e_187_);
return v_todo_186_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1___usize(lean_object* v_mctx_198_, lean_object* v_todo_199_, lean_object* v_ks_200_, size_t v_i_201_){
_start:
{
size_t v___x_202_; uint8_t v___x_203_; 
v___x_202_ = lean_array_size(v_ks_200_);
v___x_203_ = lean_usize_dec_lt(v_i_201_, v___x_202_);
if (v___x_203_ == 0)
{
lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; 
v___x_204_ = lean_array_get_size(v_todo_199_);
lean_dec_ref(v_todo_199_);
v___x_205_ = lean_unsigned_to_nat(0u);
v___x_206_ = lean_nat_dec_eq(v___x_204_, v___x_205_);
return v___x_206_;
}
else
{
lean_object* v___x_207_; lean_object* v___x_208_; uint8_t v___x_209_; 
v___x_207_ = lean_array_get_size(v_todo_199_);
v___x_208_ = lean_unsigned_to_nat(0u);
v___x_209_ = lean_nat_dec_eq(v___x_207_, v___x_208_);
if (v___x_209_ == 0)
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v_e_213_; lean_object* v_todo_214_; lean_object* v___x_215_; lean_object* v___x_216_; uint8_t v___x_217_; 
v___x_210_ = l_Lean_instInhabitedExpr;
v___x_211_ = lean_unsigned_to_nat(1u);
v___x_212_ = lean_nat_sub(v___x_207_, v___x_211_);
v_e_213_ = lean_array_get(v___x_210_, v_todo_199_, v___x_212_);
lean_dec(v___x_212_);
v_todo_214_ = lean_array_pop(v_todo_199_);
v___x_215_ = lean_array_uget_borrowed(v_ks_200_, v_i_201_);
v___x_216_ = lean_box(0);
v___x_217_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_215_, v___x_216_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; lean_object* v_e_219_; lean_object* v___x_220_; uint8_t v___x_221_; 
v___x_218_ = l_Lean_Meta_Sym_etaReduce(v_e_213_);
lean_dec(v_e_213_);
v_e_219_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars(v_mctx_198_, v___x_218_);
v___x_220_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey(v_e_219_);
v___x_221_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_215_, v___x_220_);
lean_dec(v___x_220_);
if (v___x_221_ == 0)
{
lean_dec_ref(v_e_219_);
lean_dec_ref(v_todo_214_);
return v___x_221_;
}
else
{
lean_object* v___x_222_; size_t v___x_223_; size_t v___x_224_; 
v___x_222_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsTodo(v_todo_214_, v_e_219_);
v___x_223_ = ((size_t)1ULL);
v___x_224_ = lean_usize_add(v_i_201_, v___x_223_);
v_todo_199_ = v___x_222_;
v_i_201_ = v___x_224_;
goto _start;
}
}
else
{
size_t v___x_226_; size_t v___x_227_; 
lean_dec(v_e_213_);
v___x_226_ = ((size_t)1ULL);
v___x_227_ = lean_usize_add(v_i_201_, v___x_226_);
v_todo_199_ = v_todo_214_;
v_i_201_ = v___x_227_;
goto _start;
}
}
else
{
uint8_t v___x_229_; 
lean_dec_ref(v_todo_199_);
v___x_229_ = 0;
return v___x_229_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1(lean_object* v_mctx_230_, lean_object* v_todo_231_, lean_object* v_ks_232_, lean_object* v_i_233_){
_start:
{
uint8_t v___x_234_; 
v___x_234_ = lean_is_scalar(v_i_233_);
if (v___x_234_ == 0)
{
lean_object* v___x_235_; uint8_t v___x_236_; 
v___x_235_ = lean_array_get_size(v_ks_232_);
v___x_236_ = lean_nat_dec_lt(v_i_233_, v___x_235_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; lean_object* v___x_238_; uint8_t v___x_239_; 
lean_dec(v_i_233_);
v___x_237_ = lean_array_get_size(v_todo_231_);
lean_dec_ref(v_todo_231_);
v___x_238_ = lean_unsigned_to_nat(0u);
v___x_239_ = lean_nat_dec_eq(v___x_237_, v___x_238_);
return v___x_239_;
}
else
{
lean_object* v___x_240_; lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_240_ = lean_array_get_size(v_todo_231_);
v___x_241_ = lean_unsigned_to_nat(0u);
v___x_242_ = lean_nat_dec_eq(v___x_240_, v___x_241_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v_e_246_; lean_object* v_todo_247_; lean_object* v___x_248_; lean_object* v___x_249_; uint8_t v___x_250_; 
v___x_243_ = l_Lean_instInhabitedExpr;
v___x_244_ = lean_unsigned_to_nat(1u);
v___x_245_ = lean_nat_sub(v___x_240_, v___x_244_);
v_e_246_ = lean_array_get(v___x_243_, v_todo_231_, v___x_245_);
lean_dec(v___x_245_);
v_todo_247_ = lean_array_pop(v_todo_231_);
v___x_248_ = lean_array_fget_borrowed(v_ks_232_, v_i_233_);
v___x_249_ = lean_box(0);
v___x_250_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_248_, v___x_249_);
if (v___x_250_ == 0)
{
lean_object* v___x_251_; lean_object* v_e_252_; lean_object* v___x_253_; uint8_t v___x_254_; 
v___x_251_ = l_Lean_Meta_Sym_etaReduce(v_e_246_);
lean_dec(v_e_246_);
v_e_252_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars(v_mctx_230_, v___x_251_);
v___x_253_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey(v_e_252_);
v___x_254_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_248_, v___x_253_);
lean_dec(v___x_253_);
if (v___x_254_ == 0)
{
lean_dec_ref(v_e_252_);
lean_dec_ref(v_todo_247_);
lean_dec(v_i_233_);
return v___x_254_;
}
else
{
lean_object* v___x_255_; lean_object* v___x_256_; 
v___x_255_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsTodo(v_todo_247_, v_e_252_);
v___x_256_ = lean_nat_add(v_i_233_, v___x_244_);
lean_dec(v_i_233_);
v_todo_231_ = v___x_255_;
v_i_233_ = v___x_256_;
goto _start;
}
}
else
{
lean_object* v___x_258_; 
lean_dec(v_e_246_);
v___x_258_ = lean_nat_add(v_i_233_, v___x_244_);
lean_dec(v_i_233_);
v_todo_231_ = v_todo_247_;
v_i_233_ = v___x_258_;
goto _start;
}
}
else
{
lean_dec(v_i_233_);
lean_dec_ref(v_todo_231_);
return v___x_234_;
}
}
}
else
{
size_t v___x_260_; uint8_t v___x_261_; 
v___x_260_ = lean_usize_of_nat(v_i_233_);
lean_dec(v_i_233_);
v___x_261_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1___usize(v_mctx_230_, v_todo_231_, v_ks_232_, v___x_260_);
return v___x_261_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1___usize___boxed(lean_object* v_mctx_262_, lean_object* v_todo_263_, lean_object* v_ks_264_, lean_object* v_i_265_){
_start:
{
size_t v_i_boxed_266_; uint8_t v_res_267_; lean_object* v_r_268_; 
v_i_boxed_266_ = lean_unbox_usize(v_i_265_);
lean_dec(v_i_265_);
v_res_267_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1___usize(v_mctx_262_, v_todo_263_, v_ks_264_, v_i_boxed_266_);
lean_dec_ref(v_ks_264_);
lean_dec_ref(v_mctx_262_);
v_r_268_ = lean_box(v_res_267_);
return v_r_268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1___boxed(lean_object* v_mctx_269_, lean_object* v_todo_270_, lean_object* v_ks_271_, lean_object* v_i_272_){
_start:
{
uint8_t v_res_273_; lean_object* v_r_274_; 
v_res_273_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1(v_mctx_269_, v_todo_270_, v_ks_271_, v_i_272_);
lean_dec_ref(v_ks_271_);
lean_dec_ref(v_mctx_269_);
v_r_274_ = lean_box(v_res_273_);
return v_r_274_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg___lam__0(lean_object* v_a_275_, lean_object* v_b_276_){
_start:
{
lean_object* v_fst_277_; lean_object* v_fst_278_; uint8_t v___x_279_; 
v_fst_277_ = lean_ctor_get(v_a_275_, 0);
v_fst_278_ = lean_ctor_get(v_b_276_, 0);
v___x_279_ = l_Lean_Meta_DiscrTree_Key_lt(v_fst_277_, v_fst_278_);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg___lam__0___boxed(lean_object* v_a_280_, lean_object* v_b_281_){
_start:
{
uint8_t v_res_282_; lean_object* v_r_283_; 
v_res_282_ = l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg___lam__0(v_a_280_, v_b_281_);
lean_dec_ref(v_b_281_);
lean_dec_ref(v_a_280_);
v_r_283_ = lean_box(v_res_282_);
return v_r_283_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg(lean_object* v_as_284_, lean_object* v_k_285_, lean_object* v_x_286_, lean_object* v_x_287_){
_start:
{
lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v_m_290_; lean_object* v_a_291_; uint8_t v___x_292_; 
v___x_288_ = lean_nat_add(v_x_286_, v_x_287_);
v___x_289_ = lean_unsigned_to_nat(1u);
v_m_290_ = lean_nat_shiftr(v___x_288_, v___x_289_);
lean_dec(v___x_288_);
v_a_291_ = lean_array_fget_borrowed(v_as_284_, v_m_290_);
v___x_292_ = l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg___lam__0(v_a_291_, v_k_285_);
if (v___x_292_ == 0)
{
uint8_t v___x_293_; 
lean_dec(v_x_287_);
v___x_293_ = l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg___lam__0(v_k_285_, v_a_291_);
if (v___x_293_ == 0)
{
lean_object* v___x_294_; 
lean_dec(v_m_290_);
lean_dec(v_x_286_);
lean_inc(v_a_291_);
v___x_294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_294_, 0, v_a_291_);
return v___x_294_;
}
else
{
lean_object* v___x_295_; uint8_t v___x_296_; 
v___x_295_ = lean_unsigned_to_nat(0u);
v___x_296_ = lean_nat_dec_eq(v_m_290_, v___x_295_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; uint8_t v___x_298_; 
v___x_297_ = lean_nat_sub(v_m_290_, v___x_289_);
lean_dec(v_m_290_);
v___x_298_ = lean_nat_dec_lt(v___x_297_, v_x_286_);
if (v___x_298_ == 0)
{
v_x_287_ = v___x_297_;
goto _start;
}
else
{
lean_object* v___x_300_; 
lean_dec(v___x_297_);
lean_dec(v_x_286_);
v___x_300_ = lean_box(0);
return v___x_300_;
}
}
else
{
lean_object* v___x_301_; 
lean_dec(v_m_290_);
lean_dec(v_x_286_);
v___x_301_ = lean_box(0);
return v___x_301_;
}
}
}
else
{
lean_object* v___x_302_; uint8_t v___x_303_; 
lean_dec(v_x_286_);
v___x_302_ = lean_nat_add(v_m_290_, v___x_289_);
lean_dec(v_m_290_);
v___x_303_ = lean_nat_dec_le(v___x_302_, v_x_287_);
if (v___x_303_ == 0)
{
lean_object* v___x_304_; 
lean_dec(v___x_302_);
lean_dec(v_x_287_);
v___x_304_ = lean_box(0);
return v___x_304_;
}
else
{
v_x_286_ = v___x_302_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg___boxed(lean_object* v_as_306_, lean_object* v_k_307_, lean_object* v_x_308_, lean_object* v_x_309_){
_start:
{
lean_object* v_res_310_; 
v_res_310_ = l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg(v_as_306_, v_k_307_, v_x_308_, v_x_309_);
lean_dec_ref(v_k_307_);
lean_dec_ref(v_as_306_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg(lean_object* v_mctx_315_, lean_object* v_todo_316_, lean_object* v_c_317_, lean_object* v_result_318_){
_start:
{
if (lean_obj_tag(v_c_317_) == 3)
{
lean_object* v_keys_319_; lean_object* v_i_320_; lean_object* v_v_321_; uint8_t v___x_322_; 
v_keys_319_ = lean_ctor_get(v_c_317_, 0);
lean_inc_ref(v_keys_319_);
v_i_320_ = lean_ctor_get(v_c_317_, 1);
lean_inc(v_i_320_);
v_v_321_ = lean_ctor_get(v_c_317_, 2);
lean_inc(v_v_321_);
lean_dec_ref_known(v_c_317_, 3);
v___x_322_ = l_Lean_Meta_DiscrTree_Trie_matchesSuffix___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__1(v_mctx_315_, v_todo_316_, v_keys_319_, v_i_320_);
lean_dec_ref(v_keys_319_);
if (v___x_322_ == 0)
{
lean_dec(v_v_321_);
return v_result_318_;
}
else
{
lean_object* v___x_323_; 
v___x_323_ = lean_array_push(v_result_318_, v_v_321_);
return v___x_323_;
}
}
else
{
lean_object* v___x_324_; lean_object* v___x_325_; uint8_t v___x_326_; 
v___x_324_ = lean_array_get_size(v_todo_316_);
v___x_325_ = lean_unsigned_to_nat(0u);
v___x_326_ = lean_nat_dec_eq(v___x_324_, v___x_325_);
if (v___x_326_ == 0)
{
lean_object* v___y_328_; lean_object* v___y_329_; lean_object* v___y_330_; lean_object* v_val_331_; lean_object* v___y_335_; lean_object* v___y_336_; lean_object* v___y_337_; lean_object* v___y_338_; lean_object* v___y_339_; lean_object* v_val_340_; lean_object* v___y_362_; lean_object* v___y_363_; lean_object* v___y_364_; lean_object* v___y_365_; lean_object* v_result_366_; lean_object* v___y_372_; lean_object* v___y_373_; lean_object* v___y_374_; lean_object* v___y_375_; lean_object* v_val_376_; lean_object* v___y_379_; lean_object* v___y_380_; lean_object* v___y_381_; lean_object* v___y_382_; lean_object* v_val_383_; lean_object* v___x_396_; lean_object* v_val_408_; 
v___x_396_ = l_Lean_instInhabitedExpr;
switch(lean_obj_tag(v_c_317_))
{
case 2:
{
lean_object* v___x_412_; 
lean_inc_ref(v_c_317_);
v___x_412_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_317_);
v_val_408_ = v___x_412_;
goto v___jp_407_;
}
case 3:
{
lean_object* v___x_413_; 
lean_inc_ref(v_c_317_);
v___x_413_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_317_);
v_val_408_ = v___x_413_;
goto v___jp_407_;
}
default: 
{
lean_inc_ref(v_c_317_);
v_val_408_ = v_c_317_;
goto v___jp_407_;
}
}
v___jp_327_:
{
lean_object* v___x_332_; 
v___x_332_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsTodo(v___y_330_, v___y_328_);
v_todo_316_ = v___x_332_;
v_c_317_ = v_val_331_;
v_result_318_ = v___y_329_;
goto _start;
}
v___jp_334_:
{
if (lean_obj_tag(v_val_340_) == 0)
{
lean_object* v_key_341_; lean_object* v_child_342_; uint8_t v___x_343_; 
v_key_341_ = lean_ctor_get(v_val_340_, 0);
lean_inc(v_key_341_);
v_child_342_ = lean_ctor_get(v_val_340_, 1);
lean_inc_ref(v_child_342_);
lean_dec_ref_known(v_val_340_, 2);
v___x_343_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_341_, v___y_339_);
lean_dec(v___y_339_);
lean_dec(v_key_341_);
if (v___x_343_ == 0)
{
lean_dec_ref(v_child_342_);
lean_dec_ref(v___y_337_);
lean_dec_ref(v___y_335_);
return v___y_336_;
}
else
{
v___y_328_ = v___y_335_;
v___y_329_ = v___y_336_;
v___y_330_ = v___y_337_;
v_val_331_ = v_child_342_;
goto v___jp_327_;
}
}
else
{
lean_object* v_children_344_; lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_359_; 
v_children_344_ = lean_ctor_get(v_val_340_, 1);
v_isSharedCheck_359_ = !lean_is_exclusive(v_val_340_);
if (v_isSharedCheck_359_ == 0)
{
lean_object* v_unused_360_; 
v_unused_360_ = lean_ctor_get(v_val_340_, 0);
lean_dec(v_unused_360_);
v___x_346_ = v_val_340_;
v_isShared_347_ = v_isSharedCheck_359_;
goto v_resetjp_345_;
}
else
{
lean_inc(v_children_344_);
lean_dec(v_val_340_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_359_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
lean_object* v___x_348_; uint8_t v___x_349_; 
v___x_348_ = lean_array_get_size(v_children_344_);
v___x_349_ = lean_nat_dec_lt(v___x_325_, v___x_348_);
if (v___x_349_ == 0)
{
lean_del_object(v___x_346_);
lean_dec_ref(v_children_344_);
lean_dec(v___y_339_);
lean_dec_ref(v___y_337_);
lean_dec_ref(v___y_335_);
return v___y_336_;
}
else
{
lean_object* v___x_350_; uint8_t v___x_351_; 
v___x_350_ = lean_nat_sub(v___x_348_, v___y_338_);
v___x_351_ = lean_nat_dec_le(v___x_325_, v___x_350_);
if (v___x_351_ == 0)
{
lean_dec(v___x_350_);
lean_del_object(v___x_346_);
lean_dec_ref(v_children_344_);
lean_dec(v___y_339_);
lean_dec_ref(v___y_337_);
lean_dec_ref(v___y_335_);
return v___y_336_;
}
else
{
lean_object* v___x_352_; lean_object* v___x_354_; 
v___x_352_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__1));
if (v_isShared_347_ == 0)
{
lean_ctor_set_tag(v___x_346_, 0);
lean_ctor_set(v___x_346_, 1, v___x_352_);
lean_ctor_set(v___x_346_, 0, v___y_339_);
v___x_354_ = v___x_346_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_358_; 
v_reuseFailAlloc_358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_358_, 0, v___y_339_);
lean_ctor_set(v_reuseFailAlloc_358_, 1, v___x_352_);
v___x_354_ = v_reuseFailAlloc_358_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
lean_object* v___x_355_; 
v___x_355_ = l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg(v_children_344_, v___x_354_, v___x_325_, v___x_350_);
lean_dec_ref(v___x_354_);
lean_dec_ref(v_children_344_);
if (lean_obj_tag(v___x_355_) == 0)
{
lean_dec_ref(v___y_337_);
lean_dec_ref(v___y_335_);
return v___y_336_;
}
else
{
lean_object* v_val_356_; lean_object* v_snd_357_; 
v_val_356_ = lean_ctor_get(v___x_355_, 0);
lean_inc(v_val_356_);
lean_dec_ref_known(v___x_355_, 1);
v_snd_357_ = lean_ctor_get(v_val_356_, 1);
lean_inc(v_snd_357_);
lean_dec(v_val_356_);
v___y_328_ = v___y_335_;
v___y_329_ = v___y_336_;
v___y_330_ = v___y_337_;
v_val_331_ = v_snd_357_;
goto v___jp_327_;
}
}
}
}
}
}
}
v___jp_361_:
{
lean_object* v___x_367_; uint8_t v___x_368_; 
v___x_367_ = lean_box(0);
v___x_368_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___y_365_, v___x_367_);
if (v___x_368_ == 0)
{
switch(lean_obj_tag(v_c_317_))
{
case 2:
{
lean_object* v___x_369_; 
v___x_369_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_317_);
v___y_335_ = v___y_362_;
v___y_336_ = v_result_366_;
v___y_337_ = v___y_363_;
v___y_338_ = v___y_364_;
v___y_339_ = v___y_365_;
v_val_340_ = v___x_369_;
goto v___jp_334_;
}
case 3:
{
lean_object* v___x_370_; 
v___x_370_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_317_);
v___y_335_ = v___y_362_;
v___y_336_ = v_result_366_;
v___y_337_ = v___y_363_;
v___y_338_ = v___y_364_;
v___y_339_ = v___y_365_;
v_val_340_ = v___x_370_;
goto v___jp_334_;
}
default: 
{
v___y_335_ = v___y_362_;
v___y_336_ = v_result_366_;
v___y_337_ = v___y_363_;
v___y_338_ = v___y_364_;
v___y_339_ = v___y_365_;
v_val_340_ = v_c_317_;
goto v___jp_334_;
}
}
}
else
{
lean_dec(v___y_365_);
lean_dec_ref(v___y_363_);
lean_dec_ref(v___y_362_);
lean_dec_ref(v_c_317_);
return v_result_366_;
}
}
v___jp_371_:
{
lean_object* v___x_377_; 
lean_inc_ref(v___y_373_);
v___x_377_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg(v_mctx_315_, v___y_373_, v_val_376_, v_result_318_);
v___y_362_ = v___y_372_;
v___y_363_ = v___y_373_;
v___y_364_ = v___y_374_;
v___y_365_ = v___y_375_;
v_result_366_ = v___x_377_;
goto v___jp_361_;
}
v___jp_378_:
{
if (lean_obj_tag(v_val_383_) == 0)
{
lean_object* v_key_384_; lean_object* v_child_385_; lean_object* v___x_386_; uint8_t v___x_387_; 
v_key_384_ = lean_ctor_get(v_val_383_, 0);
lean_inc(v_key_384_);
v_child_385_ = lean_ctor_get(v_val_383_, 1);
lean_inc_ref(v_child_385_);
lean_dec_ref_known(v_val_383_, 2);
v___x_386_ = lean_box(0);
v___x_387_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_384_, v___x_386_);
lean_dec(v_key_384_);
if (v___x_387_ == 0)
{
lean_dec_ref(v_child_385_);
v___y_362_ = v___y_379_;
v___y_363_ = v___y_380_;
v___y_364_ = v___y_381_;
v___y_365_ = v___y_382_;
v_result_366_ = v_result_318_;
goto v___jp_361_;
}
else
{
v___y_372_ = v___y_379_;
v___y_373_ = v___y_380_;
v___y_374_ = v___y_381_;
v___y_375_ = v___y_382_;
v_val_376_ = v_child_385_;
goto v___jp_371_;
}
}
else
{
lean_object* v_children_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v_children_388_ = lean_ctor_get(v_val_383_, 1);
lean_inc_ref(v_children_388_);
lean_dec_ref_known(v_val_383_, 2);
v___x_389_ = lean_array_get_size(v_children_388_);
v___x_390_ = lean_nat_dec_lt(v___x_325_, v___x_389_);
if (v___x_390_ == 0)
{
lean_dec_ref(v_children_388_);
v___y_362_ = v___y_379_;
v___y_363_ = v___y_380_;
v___y_364_ = v___y_381_;
v___y_365_ = v___y_382_;
v_result_366_ = v_result_318_;
goto v___jp_361_;
}
else
{
lean_object* v___x_391_; lean_object* v_fst_392_; lean_object* v_snd_393_; lean_object* v___x_394_; uint8_t v___x_395_; 
v___x_391_ = lean_array_fget(v_children_388_, v___x_325_);
lean_dec_ref(v_children_388_);
v_fst_392_ = lean_ctor_get(v___x_391_, 0);
lean_inc(v_fst_392_);
v_snd_393_ = lean_ctor_get(v___x_391_, 1);
lean_inc(v_snd_393_);
lean_dec(v___x_391_);
v___x_394_ = lean_box(0);
v___x_395_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_fst_392_, v___x_394_);
lean_dec(v_fst_392_);
if (v___x_395_ == 0)
{
lean_dec(v_snd_393_);
v___y_362_ = v___y_379_;
v___y_363_ = v___y_380_;
v___y_364_ = v___y_381_;
v___y_365_ = v___y_382_;
v_result_366_ = v_result_318_;
goto v___jp_361_;
}
else
{
v___y_372_ = v___y_379_;
v___y_373_ = v___y_380_;
v___y_374_ = v___y_381_;
v___y_375_ = v___y_382_;
v_val_376_ = v_snd_393_;
goto v___jp_371_;
}
}
}
}
v___jp_397_:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v_e_400_; lean_object* v_todo_401_; lean_object* v___x_402_; lean_object* v_e_403_; lean_object* v___x_404_; 
v___x_398_ = lean_unsigned_to_nat(1u);
v___x_399_ = lean_nat_sub(v___x_324_, v___x_398_);
v_e_400_ = lean_array_get(v___x_396_, v_todo_316_, v___x_399_);
lean_dec(v___x_399_);
v_todo_401_ = lean_array_pop(v_todo_316_);
v___x_402_ = l_Lean_Meta_Sym_etaReduce(v_e_400_);
lean_dec(v_e_400_);
v_e_403_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars(v_mctx_315_, v___x_402_);
v___x_404_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey(v_e_403_);
switch(lean_obj_tag(v_c_317_))
{
case 2:
{
lean_object* v___x_405_; 
lean_inc_ref(v_c_317_);
v___x_405_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_317_);
v___y_379_ = v_e_403_;
v___y_380_ = v_todo_401_;
v___y_381_ = v___x_398_;
v___y_382_ = v___x_404_;
v_val_383_ = v___x_405_;
goto v___jp_378_;
}
case 3:
{
lean_object* v___x_406_; 
lean_inc_ref(v_c_317_);
v___x_406_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_317_);
v___y_379_ = v_e_403_;
v___y_380_ = v_todo_401_;
v___y_381_ = v___x_398_;
v___y_382_ = v___x_404_;
v_val_383_ = v___x_406_;
goto v___jp_378_;
}
default: 
{
lean_inc_ref(v_c_317_);
v___y_379_ = v_e_403_;
v___y_380_ = v_todo_401_;
v___y_381_ = v___x_398_;
v___y_382_ = v___x_404_;
v_val_383_ = v_c_317_;
goto v___jp_378_;
}
}
}
v___jp_407_:
{
if (lean_obj_tag(v_val_408_) == 0)
{
lean_dec_ref_known(v_val_408_, 2);
goto v___jp_397_;
}
else
{
lean_object* v_children_409_; lean_object* v___x_410_; uint8_t v___x_411_; 
v_children_409_ = lean_ctor_get(v_val_408_, 1);
lean_inc_ref(v_children_409_);
lean_dec_ref_known(v_val_408_, 2);
v___x_410_ = lean_array_get_size(v_children_409_);
lean_dec_ref(v_children_409_);
v___x_411_ = lean_nat_dec_eq(v___x_410_, v___x_325_);
if (v___x_411_ == 0)
{
goto v___jp_397_;
}
else
{
lean_dec_ref(v_c_317_);
lean_dec_ref(v_todo_316_);
return v_result_318_;
}
}
}
}
else
{
lean_object* v_val_415_; 
lean_dec_ref(v_todo_316_);
switch(lean_obj_tag(v_c_317_))
{
case 2:
{
lean_object* v___x_420_; 
v___x_420_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_317_);
v_val_415_ = v___x_420_;
goto v___jp_414_;
}
case 3:
{
lean_object* v___x_421_; 
v___x_421_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_317_);
v_val_415_ = v___x_421_;
goto v___jp_414_;
}
default: 
{
v_val_415_ = v_c_317_;
goto v___jp_414_;
}
}
v___jp_414_:
{
if (lean_obj_tag(v_val_415_) == 0)
{
lean_object* v___x_416_; lean_object* v___x_417_; 
lean_dec_ref_known(v_val_415_, 2);
v___x_416_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__0));
v___x_417_ = l_Array_append___redArg(v_result_318_, v___x_416_);
return v___x_417_;
}
else
{
lean_object* v_vs_418_; lean_object* v___x_419_; 
v_vs_418_ = lean_ctor_get(v_val_415_, 0);
lean_inc_ref(v_vs_418_);
lean_dec_ref_known(v_val_415_, 2);
v___x_419_ = l_Array_append___redArg(v_result_318_, v_vs_418_);
lean_dec_ref(v_vs_418_);
return v___x_419_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___boxed(lean_object* v_mctx_422_, lean_object* v_todo_423_, lean_object* v_c_424_, lean_object* v_result_425_){
_start:
{
lean_object* v_res_426_; 
v_res_426_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg(v_mctx_422_, v_todo_423_, v_c_424_, v_result_425_);
lean_dec_ref(v_mctx_422_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop___redArg(lean_object* v_mctx_427_, lean_object* v_todo_428_, lean_object* v_c_429_, lean_object* v_result_430_){
_start:
{
lean_object* v___x_431_; 
v___x_431_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg(v_mctx_427_, v_todo_428_, v_c_429_, v_result_430_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop___redArg___boxed(lean_object* v_mctx_432_, lean_object* v_todo_433_, lean_object* v_c_434_, lean_object* v_result_435_){
_start:
{
lean_object* v_res_436_; 
v_res_436_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop___redArg(v_mctx_432_, v_todo_433_, v_c_434_, v_result_435_);
lean_dec_ref(v_mctx_432_);
return v_res_436_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop(lean_object* v_00_u03b1_437_, lean_object* v_mctx_438_, lean_object* v_todo_439_, lean_object* v_c_440_, lean_object* v_result_441_){
_start:
{
lean_object* v___x_442_; 
v___x_442_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg(v_mctx_438_, v_todo_439_, v_c_440_, v_result_441_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop___boxed(lean_object* v_00_u03b1_443_, lean_object* v_mctx_444_, lean_object* v_todo_445_, lean_object* v_c_446_, lean_object* v_result_447_){
_start:
{
lean_object* v_res_448_; 
v_res_448_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop(v_00_u03b1_443_, v_mctx_444_, v_todo_445_, v_c_446_, v_result_447_);
lean_dec_ref(v_mctx_444_);
return v_res_448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0(lean_object* v_mctx_449_, lean_object* v_00_u03b1_450_, lean_object* v_todo_451_, lean_object* v_c_452_, lean_object* v_result_453_){
_start:
{
lean_object* v___x_454_; 
v___x_454_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg(v_mctx_449_, v_todo_451_, v_c_452_, v_result_453_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___boxed(lean_object* v_mctx_455_, lean_object* v_00_u03b1_456_, lean_object* v_todo_457_, lean_object* v_c_458_, lean_object* v_result_459_){
_start:
{
lean_object* v_res_460_; 
v_res_460_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0(v_mctx_455_, v_00_u03b1_456_, v_todo_457_, v_c_458_, v_result_459_);
lean_dec_ref(v_mctx_455_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0(lean_object* v_00_u03b1_461_, lean_object* v_as_462_, lean_object* v_k_463_, lean_object* v_x_464_, lean_object* v_x_465_, lean_object* v_x_466_){
_start:
{
lean_object* v___x_467_; 
v___x_467_ = l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___redArg(v_as_462_, v_k_463_, v_x_464_, v_x_465_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0___boxed(lean_object* v_00_u03b1_468_, lean_object* v_as_469_, lean_object* v_k_470_, lean_object* v_x_471_, lean_object* v_x_472_, lean_object* v_x_473_){
_start:
{
lean_object* v_res_474_; 
v_res_474_ = l_Array_binSearchAux___at___00Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0_spec__0(v_00_u03b1_468_, v_as_469_, v_k_470_, v_x_471_, v_x_472_, v_x_473_);
lean_dec_ref(v_k_470_);
lean_dec_ref(v_as_469_);
return v_res_474_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_475_, lean_object* v_vals_476_, size_t v_i_477_, lean_object* v_k_478_){
_start:
{
size_t v___x_479_; uint8_t v___x_480_; 
v___x_479_ = lean_array_size(v_keys_475_);
v___x_480_ = lean_usize_dec_lt(v_i_477_, v___x_479_);
if (v___x_480_ == 0)
{
lean_object* v___x_481_; 
v___x_481_ = lean_box(0);
return v___x_481_;
}
else
{
lean_object* v_k_x27_482_; uint8_t v___x_483_; 
v_k_x27_482_ = lean_array_uget_borrowed(v_keys_475_, v_i_477_);
v___x_483_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_k_478_, v_k_x27_482_);
if (v___x_483_ == 0)
{
size_t v___x_484_; size_t v___x_485_; 
v___x_484_ = ((size_t)1ULL);
v___x_485_ = lean_usize_add(v_i_477_, v___x_484_);
v_i_477_ = v___x_485_;
goto _start;
}
else
{
lean_object* v___x_487_; lean_object* v___x_488_; 
v___x_487_ = lean_array_uget_borrowed(v_vals_476_, v_i_477_);
lean_inc(v___x_487_);
v___x_488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_488_, 0, v___x_487_);
return v___x_488_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_489_, lean_object* v_vals_490_, lean_object* v_i_491_, lean_object* v_k_492_){
_start:
{
uint8_t v___x_493_; 
v___x_493_ = lean_is_scalar(v_i_491_);
if (v___x_493_ == 0)
{
lean_object* v___x_494_; uint8_t v___x_495_; 
v___x_494_ = lean_array_get_size(v_keys_489_);
v___x_495_ = lean_nat_dec_lt(v_i_491_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; 
lean_dec(v_i_491_);
v___x_496_ = lean_box(0);
return v___x_496_;
}
else
{
lean_object* v_k_x27_497_; uint8_t v___x_498_; 
v_k_x27_497_ = lean_array_fget_borrowed(v_keys_489_, v_i_491_);
v___x_498_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_k_492_, v_k_x27_497_);
if (v___x_498_ == 0)
{
lean_object* v___x_499_; lean_object* v___x_500_; 
v___x_499_ = lean_unsigned_to_nat(1u);
v___x_500_ = lean_nat_add(v_i_491_, v___x_499_);
lean_dec(v_i_491_);
v_i_491_ = v___x_500_;
goto _start;
}
else
{
lean_object* v___x_502_; lean_object* v___x_503_; 
v___x_502_ = lean_array_fget_borrowed(v_vals_490_, v_i_491_);
lean_dec(v_i_491_);
lean_inc(v___x_502_);
v___x_503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_503_, 0, v___x_502_);
return v___x_503_;
}
}
}
else
{
size_t v___x_504_; lean_object* v___x_505_; 
v___x_504_ = lean_usize_of_nat(v_i_491_);
lean_dec(v_i_491_);
v___x_505_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg___usize(v_keys_489_, v_vals_490_, v___x_504_, v_k_492_);
return v___x_505_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_506_, lean_object* v_vals_507_, lean_object* v_i_508_, lean_object* v_k_509_){
_start:
{
size_t v_i_boxed_510_; lean_object* v_res_511_; 
v_i_boxed_510_ = lean_unbox_usize(v_i_508_);
lean_dec(v_i_508_);
v_res_511_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg___usize(v_keys_506_, v_vals_507_, v_i_boxed_510_, v_k_509_);
lean_dec(v_k_509_);
lean_dec_ref(v_vals_507_);
lean_dec_ref(v_keys_506_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_512_, lean_object* v_vals_513_, lean_object* v_i_514_, lean_object* v_k_515_){
_start:
{
lean_object* v_res_516_; 
v_res_516_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg(v_keys_512_, v_vals_513_, v_i_514_, v_k_515_);
lean_dec(v_k_515_);
lean_dec_ref(v_vals_513_);
lean_dec_ref(v_keys_512_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0___redArg(lean_object* v_x_517_, size_t v_x_518_, lean_object* v_x_519_){
_start:
{
if (lean_obj_tag(v_x_517_) == 0)
{
lean_object* v_es_520_; lean_object* v___x_521_; size_t v___x_522_; size_t v___x_523_; lean_object* v_j_524_; lean_object* v___x_525_; 
v_es_520_ = lean_ctor_get(v_x_517_, 0);
v___x_521_ = lean_box(2);
v___x_522_ = ((size_t)31ULL);
v___x_523_ = lean_usize_land(v_x_518_, v___x_522_);
v_j_524_ = lean_usize_to_nat(v___x_523_);
v___x_525_ = lean_array_get_borrowed(v___x_521_, v_es_520_, v_j_524_);
lean_dec(v_j_524_);
switch(lean_obj_tag(v___x_525_))
{
case 0:
{
lean_object* v_key_526_; lean_object* v_val_527_; uint8_t v___x_528_; 
v_key_526_ = lean_ctor_get(v___x_525_, 0);
v_val_527_ = lean_ctor_get(v___x_525_, 1);
v___x_528_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_x_519_, v_key_526_);
if (v___x_528_ == 0)
{
lean_object* v___x_529_; 
v___x_529_ = lean_box(0);
return v___x_529_;
}
else
{
lean_object* v___x_530_; 
lean_inc(v_val_527_);
v___x_530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_530_, 0, v_val_527_);
return v___x_530_;
}
}
case 1:
{
lean_object* v_node_531_; size_t v___x_532_; size_t v___x_533_; 
v_node_531_ = lean_ctor_get(v___x_525_, 0);
v___x_532_ = ((size_t)5ULL);
v___x_533_ = lean_usize_shift_right(v_x_518_, v___x_532_);
v_x_517_ = v_node_531_;
v_x_518_ = v___x_533_;
goto _start;
}
default: 
{
lean_object* v___x_535_; 
v___x_535_ = lean_box(0);
return v___x_535_;
}
}
}
else
{
lean_object* v_ks_536_; lean_object* v_vs_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
v_ks_536_ = lean_ctor_get(v_x_517_, 0);
v_vs_537_ = lean_ctor_get(v_x_517_, 1);
v___x_538_ = lean_unsigned_to_nat(0u);
v___x_539_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg(v_ks_536_, v_vs_537_, v___x_538_, v_x_519_);
return v___x_539_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0___redArg___boxed(lean_object* v_x_540_, lean_object* v_x_541_, lean_object* v_x_542_){
_start:
{
size_t v_x_278__boxed_543_; lean_object* v_res_544_; 
v_x_278__boxed_543_ = lean_unbox_usize(v_x_541_);
lean_dec(v_x_541_);
v_res_544_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0___redArg(v_x_540_, v_x_278__boxed_543_, v_x_542_);
lean_dec(v_x_542_);
lean_dec_ref(v_x_540_);
return v_res_544_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___redArg(lean_object* v_x_545_, lean_object* v_x_546_){
_start:
{
uint64_t v___x_547_; size_t v___x_548_; lean_object* v___x_549_; 
v___x_547_ = l_Lean_Meta_DiscrTree_Key_hash(v_x_546_);
v___x_548_ = lean_uint64_to_usize(v___x_547_);
v___x_549_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0___redArg(v_x_545_, v___x_548_, v_x_546_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___redArg___boxed(lean_object* v_x_550_, lean_object* v_x_551_){
_start:
{
lean_object* v_res_552_; 
v_res_552_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___redArg(v_x_550_, v_x_551_);
lean_dec(v_x_551_);
lean_dec_ref(v_x_550_);
return v_res_552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatch___redArg(lean_object* v_mctx_555_, lean_object* v_d_556_, lean_object* v_e_557_){
_start:
{
lean_object* v___y_559_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_568_ = lean_box(0);
v___x_569_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___redArg(v_d_556_, v___x_568_);
if (lean_obj_tag(v___x_569_) == 0)
{
lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_570_ = lean_unsigned_to_nat(8u);
v___x_571_ = lean_mk_empty_array_with_capacity(v___x_570_);
v___y_559_ = v___x_571_;
goto v___jp_558_;
}
else
{
lean_object* v_val_572_; lean_object* v_val_574_; 
v_val_572_ = lean_ctor_get(v___x_569_, 0);
lean_inc(v_val_572_);
lean_dec_ref_known(v___x_569_, 1);
switch(lean_obj_tag(v_val_572_))
{
case 2:
{
lean_object* v___x_577_; 
v___x_577_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_val_572_);
v_val_574_ = v___x_577_;
goto v___jp_573_;
}
case 3:
{
lean_object* v___x_578_; 
v___x_578_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_val_572_);
v_val_574_ = v___x_578_;
goto v___jp_573_;
}
default: 
{
v_val_574_ = v_val_572_;
goto v___jp_573_;
}
}
v___jp_573_:
{
if (lean_obj_tag(v_val_574_) == 0)
{
lean_object* v___x_575_; 
lean_dec_ref_known(v_val_574_, 2);
v___x_575_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg___closed__0));
v___y_559_ = v___x_575_;
goto v___jp_558_;
}
else
{
lean_object* v_vs_576_; 
v_vs_576_ = lean_ctor_get(v_val_574_, 0);
lean_inc_ref(v_vs_576_);
lean_dec_ref_known(v_val_574_, 2);
v___y_559_ = v_vs_576_;
goto v___jp_558_;
}
}
}
v___jp_558_:
{
lean_object* v___x_560_; lean_object* v_e_561_; lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_560_ = l_Lean_Meta_Sym_etaReduce(v_e_557_);
v_e_561_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars(v_mctx_555_, v___x_560_);
v___x_562_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey(v_e_561_);
v___x_563_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___redArg(v_d_556_, v___x_562_);
lean_dec(v___x_562_);
if (lean_obj_tag(v___x_563_) == 0)
{
lean_dec_ref(v_e_561_);
return v___y_559_;
}
else
{
lean_object* v_val_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; 
v_val_564_ = lean_ctor_get(v___x_563_, 0);
lean_inc(v_val_564_);
lean_dec_ref_known(v___x_563_, 1);
v___x_565_ = ((lean_object*)(l_Lean_Meta_Sym_getMatch___redArg___closed__0));
v___x_566_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_pushArgsTodo(v___x_565_, v_e_561_);
v___x_567_ = l_Lean_Meta_DiscrTree_Trie_getMatchLoop___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchLoop_spec__0___redArg(v_mctx_555_, v___x_566_, v_val_564_, v___y_559_);
return v___x_567_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatch___redArg___boxed(lean_object* v_mctx_579_, lean_object* v_d_580_, lean_object* v_e_581_){
_start:
{
lean_object* v_res_582_; 
v_res_582_ = l_Lean_Meta_Sym_getMatch___redArg(v_mctx_579_, v_d_580_, v_e_581_);
lean_dec_ref(v_e_581_);
lean_dec_ref(v_d_580_);
lean_dec_ref(v_mctx_579_);
return v_res_582_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatch(lean_object* v_00_u03b1_583_, lean_object* v_mctx_584_, lean_object* v_d_585_, lean_object* v_e_586_){
_start:
{
lean_object* v___x_587_; 
v___x_587_ = l_Lean_Meta_Sym_getMatch___redArg(v_mctx_584_, v_d_585_, v_e_586_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatch___boxed(lean_object* v_00_u03b1_588_, lean_object* v_mctx_589_, lean_object* v_d_590_, lean_object* v_e_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l_Lean_Meta_Sym_getMatch(v_00_u03b1_588_, v_mctx_589_, v_d_590_, v_e_591_);
lean_dec_ref(v_e_591_);
lean_dec_ref(v_d_590_);
lean_dec_ref(v_mctx_589_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0(lean_object* v_00_u03b2_593_, lean_object* v_x_594_, lean_object* v_x_595_){
_start:
{
lean_object* v___x_596_; 
v___x_596_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___redArg(v_x_594_, v_x_595_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___boxed(lean_object* v_00_u03b2_597_, lean_object* v_x_598_, lean_object* v_x_599_){
_start:
{
lean_object* v_res_600_; 
v_res_600_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0(v_00_u03b2_597_, v_x_598_, v_x_599_);
lean_dec(v_x_599_);
lean_dec_ref(v_x_598_);
return v_res_600_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0(lean_object* v_00_u03b2_601_, lean_object* v_x_602_, size_t v_x_603_, lean_object* v_x_604_){
_start:
{
lean_object* v___x_605_; 
v___x_605_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0___redArg(v_x_602_, v_x_603_, v_x_604_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0___boxed(lean_object* v_00_u03b2_606_, lean_object* v_x_607_, lean_object* v_x_608_, lean_object* v_x_609_){
_start:
{
size_t v_x_402__boxed_610_; lean_object* v_res_611_; 
v_x_402__boxed_610_ = lean_unbox_usize(v_x_608_);
lean_dec(v_x_608_);
v_res_611_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0(v_00_u03b2_606_, v_x_607_, v_x_402__boxed_610_, v_x_609_);
lean_dec(v_x_609_);
lean_dec_ref(v_x_607_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_612_, lean_object* v_keys_613_, lean_object* v_vals_614_, lean_object* v_heq_615_, lean_object* v_i_616_, lean_object* v_k_617_){
_start:
{
lean_object* v___x_618_; 
v___x_618_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___redArg(v_keys_613_, v_vals_614_, v_i_616_, v_k_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_619_, lean_object* v_keys_620_, lean_object* v_vals_621_, lean_object* v_heq_622_, lean_object* v_i_623_, lean_object* v_k_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0_spec__0_spec__1(v_00_u03b2_619_, v_keys_620_, v_vals_621_, v_heq_622_, v_i_623_, v_k_624_);
lean_dec(v_k_624_);
lean_dec_ref(v_vals_621_);
lean_dec_ref(v_keys_620_);
return v_res_625_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix___redArg(lean_object* v_d_626_, lean_object* v_k_627_){
_start:
{
lean_object* v_k_629_; 
switch(lean_obj_tag(v_k_627_))
{
case 4:
{
lean_object* v_a_633_; lean_object* v_a_634_; lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_646_; 
v_a_633_ = lean_ctor_get(v_k_627_, 0);
v_a_634_ = lean_ctor_get(v_k_627_, 1);
v_isSharedCheck_646_ = !lean_is_exclusive(v_k_627_);
if (v_isSharedCheck_646_ == 0)
{
v___x_636_ = v_k_627_;
v_isShared_637_ = v_isSharedCheck_646_;
goto v_resetjp_635_;
}
else
{
lean_inc(v_a_634_);
lean_inc(v_a_633_);
lean_dec(v_k_627_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_646_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v_zero_638_; uint8_t v_isZero_639_; 
v_zero_638_ = lean_unsigned_to_nat(0u);
v_isZero_639_ = lean_nat_dec_eq(v_a_634_, v_zero_638_);
if (v_isZero_639_ == 0)
{
lean_object* v_one_640_; lean_object* v_n_641_; lean_object* v___x_643_; 
v_one_640_ = lean_unsigned_to_nat(1u);
v_n_641_ = lean_nat_sub(v_a_634_, v_one_640_);
lean_dec(v_a_634_);
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v_n_641_);
v___x_643_ = v___x_636_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v_a_633_);
lean_ctor_set(v_reuseFailAlloc_644_, 1, v_n_641_);
v___x_643_ = v_reuseFailAlloc_644_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
v_k_629_ = v___x_643_;
goto v___jp_628_;
}
}
else
{
uint8_t v___x_645_; 
lean_del_object(v___x_636_);
lean_dec(v_a_634_);
lean_dec(v_a_633_);
v___x_645_ = 0;
return v___x_645_;
}
}
}
case 3:
{
lean_object* v_a_647_; lean_object* v_a_648_; lean_object* v___x_650_; uint8_t v_isShared_651_; uint8_t v_isSharedCheck_660_; 
v_a_647_ = lean_ctor_get(v_k_627_, 0);
v_a_648_ = lean_ctor_get(v_k_627_, 1);
v_isSharedCheck_660_ = !lean_is_exclusive(v_k_627_);
if (v_isSharedCheck_660_ == 0)
{
v___x_650_ = v_k_627_;
v_isShared_651_ = v_isSharedCheck_660_;
goto v_resetjp_649_;
}
else
{
lean_inc(v_a_648_);
lean_inc(v_a_647_);
lean_dec(v_k_627_);
v___x_650_ = lean_box(0);
v_isShared_651_ = v_isSharedCheck_660_;
goto v_resetjp_649_;
}
v_resetjp_649_:
{
lean_object* v_zero_652_; uint8_t v_isZero_653_; 
v_zero_652_ = lean_unsigned_to_nat(0u);
v_isZero_653_ = lean_nat_dec_eq(v_a_648_, v_zero_652_);
if (v_isZero_653_ == 0)
{
lean_object* v_one_654_; lean_object* v_n_655_; lean_object* v___x_657_; 
v_one_654_ = lean_unsigned_to_nat(1u);
v_n_655_ = lean_nat_sub(v_a_648_, v_one_654_);
lean_dec(v_a_648_);
if (v_isShared_651_ == 0)
{
lean_ctor_set(v___x_650_, 1, v_n_655_);
v___x_657_ = v___x_650_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v_a_647_);
lean_ctor_set(v_reuseFailAlloc_658_, 1, v_n_655_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
v_k_629_ = v___x_657_;
goto v___jp_628_;
}
}
else
{
uint8_t v___x_659_; 
lean_del_object(v___x_650_);
lean_dec(v_a_648_);
lean_dec(v_a_647_);
v___x_659_ = 0;
return v___x_659_;
}
}
}
default: 
{
uint8_t v___x_661_; 
lean_dec(v_k_627_);
v___x_661_ = 0;
return v___x_661_;
}
}
v___jp_628_:
{
lean_object* v___x_630_; 
v___x_630_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMatch_spec__0___redArg(v_d_626_, v_k_629_);
if (lean_obj_tag(v___x_630_) == 0)
{
v_k_627_ = v_k_629_;
goto _start;
}
else
{
uint8_t v___x_632_; 
lean_dec_ref_known(v___x_630_, 1);
lean_dec(v_k_629_);
v___x_632_ = 1;
return v___x_632_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix___redArg___boxed(lean_object* v_d_662_, lean_object* v_k_663_){
_start:
{
uint8_t v_res_664_; lean_object* v_r_665_; 
v_res_664_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix___redArg(v_d_662_, v_k_663_);
lean_dec_ref(v_d_662_);
v_r_665_ = lean_box(v_res_664_);
return v_r_665_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix(lean_object* v_00_u03b1_666_, lean_object* v_d_667_, lean_object* v_k_668_){
_start:
{
uint8_t v___x_669_; 
v___x_669_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix___redArg(v_d_667_, v_k_668_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix___boxed(lean_object* v_00_u03b1_670_, lean_object* v_d_671_, lean_object* v_k_672_){
_start:
{
uint8_t v_res_673_; lean_object* v_r_674_; 
v_res_673_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix(v_00_u03b1_670_, v_d_671_, v_k_672_);
lean_dec_ref(v_d_671_);
v_r_674_ = lean_box(v_res_673_);
return v_r_674_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0___redArg(lean_object* v_numExtra_675_, size_t v_sz_676_, size_t v_i_677_, lean_object* v_bs_678_){
_start:
{
uint8_t v___x_679_; 
v___x_679_ = lean_usize_dec_lt(v_i_677_, v_sz_676_);
if (v___x_679_ == 0)
{
lean_dec(v_numExtra_675_);
return v_bs_678_;
}
else
{
lean_object* v_v_680_; lean_object* v___x_681_; lean_object* v_bs_x27_682_; lean_object* v___x_683_; size_t v___x_684_; size_t v___x_685_; lean_object* v___x_686_; 
v_v_680_ = lean_array_uget(v_bs_678_, v_i_677_);
v___x_681_ = lean_unsigned_to_nat(0u);
v_bs_x27_682_ = lean_array_uset(v_bs_678_, v_i_677_, v___x_681_);
lean_inc(v_numExtra_675_);
v___x_683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_683_, 0, v_v_680_);
lean_ctor_set(v___x_683_, 1, v_numExtra_675_);
v___x_684_ = ((size_t)1ULL);
v___x_685_ = lean_usize_add(v_i_677_, v___x_684_);
v___x_686_ = lean_array_uset(v_bs_x27_682_, v_i_677_, v___x_683_);
v_i_677_ = v___x_685_;
v_bs_678_ = v___x_686_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0___redArg___boxed(lean_object* v_numExtra_688_, lean_object* v_sz_689_, lean_object* v_i_690_, lean_object* v_bs_691_){
_start:
{
size_t v_sz_boxed_692_; size_t v_i_boxed_693_; lean_object* v_res_694_; 
v_sz_boxed_692_ = lean_unbox_usize(v_sz_689_);
lean_dec(v_sz_689_);
v_i_boxed_693_ = lean_unbox_usize(v_i_690_);
lean_dec(v_i_690_);
v_res_694_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0___redArg(v_numExtra_688_, v_sz_boxed_692_, v_i_boxed_693_, v_bs_691_);
return v_res_694_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go___redArg(lean_object* v_mctx_695_, lean_object* v_d_696_, lean_object* v_e_697_, lean_object* v_numExtra_698_, lean_object* v_result_699_){
_start:
{
lean_object* v___x_700_; size_t v_sz_701_; size_t v___x_702_; lean_object* v___x_703_; lean_object* v_result_704_; lean_object* v_e_705_; uint8_t v___x_706_; 
v___x_700_ = l_Lean_Meta_Sym_getMatch___redArg(v_mctx_695_, v_d_696_, v_e_697_);
v_sz_701_ = lean_array_size(v___x_700_);
v___x_702_ = ((size_t)0ULL);
lean_inc(v_numExtra_698_);
v___x_703_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0___redArg(v_numExtra_698_, v_sz_701_, v___x_702_, v___x_700_);
v_result_704_ = l_Array_append___redArg(v_result_699_, v___x_703_);
lean_dec_ref(v___x_703_);
v_e_705_ = l_Lean_Expr_consumeMData(v_e_697_);
lean_dec_ref(v_e_697_);
v___x_706_ = l_Lean_Expr_isApp(v_e_705_);
if (v___x_706_ == 0)
{
lean_dec_ref(v_e_705_);
lean_dec(v_numExtra_698_);
return v_result_704_;
}
else
{
lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; 
v___x_707_ = l_Lean_Expr_appFn_x21(v_e_705_);
lean_dec_ref(v_e_705_);
v___x_708_ = lean_unsigned_to_nat(1u);
v___x_709_ = lean_nat_add(v_numExtra_698_, v___x_708_);
lean_dec(v_numExtra_698_);
v_e_697_ = v___x_707_;
v_numExtra_698_ = v___x_709_;
v_result_699_ = v_result_704_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go___redArg___boxed(lean_object* v_mctx_711_, lean_object* v_d_712_, lean_object* v_e_713_, lean_object* v_numExtra_714_, lean_object* v_result_715_){
_start:
{
lean_object* v_res_716_; 
v_res_716_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go___redArg(v_mctx_711_, v_d_712_, v_e_713_, v_numExtra_714_, v_result_715_);
lean_dec_ref(v_d_712_);
lean_dec_ref(v_mctx_711_);
return v_res_716_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go(lean_object* v_00_u03b1_717_, lean_object* v_mctx_718_, lean_object* v_d_719_, lean_object* v_e_720_, lean_object* v_numExtra_721_, lean_object* v_result_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go___redArg(v_mctx_718_, v_d_719_, v_e_720_, v_numExtra_721_, v_result_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go___boxed(lean_object* v_00_u03b1_724_, lean_object* v_mctx_725_, lean_object* v_d_726_, lean_object* v_e_727_, lean_object* v_numExtra_728_, lean_object* v_result_729_){
_start:
{
lean_object* v_res_730_; 
v_res_730_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go(v_00_u03b1_724_, v_mctx_725_, v_d_726_, v_e_727_, v_numExtra_728_, v_result_729_);
lean_dec_ref(v_d_726_);
lean_dec_ref(v_mctx_725_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0(lean_object* v_00_u03b1_731_, lean_object* v_numExtra_732_, size_t v_sz_733_, size_t v_i_734_, lean_object* v_bs_735_){
_start:
{
lean_object* v___x_736_; 
v___x_736_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0___redArg(v_numExtra_732_, v_sz_733_, v_i_734_, v_bs_735_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0___boxed(lean_object* v_00_u03b1_737_, lean_object* v_numExtra_738_, lean_object* v_sz_739_, lean_object* v_i_740_, lean_object* v_bs_741_){
_start:
{
size_t v_sz_boxed_742_; size_t v_i_boxed_743_; lean_object* v_res_744_; 
v_sz_boxed_742_ = lean_unbox_usize(v_sz_739_);
lean_dec(v_sz_739_);
v_i_boxed_743_ = lean_unbox_usize(v_i_740_);
lean_dec(v_i_740_);
v_res_744_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go_spec__0(v_00_u03b1_737_, v_numExtra_738_, v_sz_boxed_742_, v_i_boxed_743_, v_bs_741_);
return v_res_744_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0___redArg(size_t v_sz_745_, size_t v_i_746_, lean_object* v_bs_747_){
_start:
{
uint8_t v___x_748_; 
v___x_748_ = lean_usize_dec_lt(v_i_746_, v_sz_745_);
if (v___x_748_ == 0)
{
return v_bs_747_;
}
else
{
lean_object* v_v_749_; lean_object* v___x_750_; lean_object* v_bs_x27_751_; lean_object* v___x_752_; size_t v___x_753_; size_t v___x_754_; lean_object* v___x_755_; 
v_v_749_ = lean_array_uget(v_bs_747_, v_i_746_);
v___x_750_ = lean_unsigned_to_nat(0u);
v_bs_x27_751_ = lean_array_uset(v_bs_747_, v_i_746_, v___x_750_);
v___x_752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_752_, 0, v_v_749_);
lean_ctor_set(v___x_752_, 1, v___x_750_);
v___x_753_ = ((size_t)1ULL);
v___x_754_ = lean_usize_add(v_i_746_, v___x_753_);
v___x_755_ = lean_array_uset(v_bs_x27_751_, v_i_746_, v___x_752_);
v_i_746_ = v___x_754_;
v_bs_747_ = v___x_755_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0___redArg___boxed(lean_object* v_sz_757_, lean_object* v_i_758_, lean_object* v_bs_759_){
_start:
{
size_t v_sz_boxed_760_; size_t v_i_boxed_761_; lean_object* v_res_762_; 
v_sz_boxed_760_ = lean_unbox_usize(v_sz_757_);
lean_dec(v_sz_757_);
v_i_boxed_761_ = lean_unbox_usize(v_i_758_);
lean_dec(v_i_758_);
v_res_762_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0___redArg(v_sz_boxed_760_, v_i_boxed_761_, v_bs_759_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatchWithExtra___redArg(lean_object* v_mctx_763_, lean_object* v_d_764_, lean_object* v_e_765_){
_start:
{
lean_object* v___x_766_; lean_object* v_e_767_; lean_object* v_e_768_; lean_object* v_result_769_; size_t v_sz_770_; size_t v___x_771_; lean_object* v_result_772_; uint8_t v___x_773_; 
v___x_766_ = l_Lean_Meta_Sym_etaReduce(v_e_765_);
v_e_767_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_resolveAssignedMVars(v_mctx_763_, v___x_766_);
v_e_768_ = l_Lean_Expr_consumeMData(v_e_767_);
lean_dec_ref(v_e_767_);
v_result_769_ = l_Lean_Meta_Sym_getMatch___redArg(v_mctx_763_, v_d_764_, v_e_768_);
v_sz_770_ = lean_array_size(v_result_769_);
v___x_771_ = ((size_t)0ULL);
v_result_772_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0___redArg(v_sz_770_, v___x_771_, v_result_769_);
v___x_773_ = l_Lean_Expr_isApp(v_e_768_);
if (v___x_773_ == 0)
{
lean_dec_ref(v_e_768_);
return v_result_772_;
}
else
{
lean_object* v___x_774_; uint8_t v___x_775_; 
v___x_774_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getKey(v_e_768_);
v___x_775_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_mayMatchPrefix___redArg(v_d_764_, v___x_774_);
if (v___x_775_ == 0)
{
lean_dec_ref(v_e_768_);
return v_result_772_;
}
else
{
lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; 
v___x_776_ = l_Lean_Expr_appFn_x21(v_e_768_);
lean_dec_ref(v_e_768_);
v___x_777_ = lean_unsigned_to_nat(1u);
v___x_778_ = l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_getMatchWithExtra_go___redArg(v_mctx_763_, v_d_764_, v___x_776_, v___x_777_, v_result_772_);
return v___x_778_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatchWithExtra___redArg___boxed(lean_object* v_mctx_779_, lean_object* v_d_780_, lean_object* v_e_781_){
_start:
{
lean_object* v_res_782_; 
v_res_782_ = l_Lean_Meta_Sym_getMatchWithExtra___redArg(v_mctx_779_, v_d_780_, v_e_781_);
lean_dec_ref(v_e_781_);
lean_dec_ref(v_d_780_);
lean_dec_ref(v_mctx_779_);
return v_res_782_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatchWithExtra(lean_object* v_00_u03b1_783_, lean_object* v_mctx_784_, lean_object* v_d_785_, lean_object* v_e_786_){
_start:
{
lean_object* v___x_787_; 
v___x_787_ = l_Lean_Meta_Sym_getMatchWithExtra___redArg(v_mctx_784_, v_d_785_, v_e_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMatchWithExtra___boxed(lean_object* v_00_u03b1_788_, lean_object* v_mctx_789_, lean_object* v_d_790_, lean_object* v_e_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l_Lean_Meta_Sym_getMatchWithExtra(v_00_u03b1_788_, v_mctx_789_, v_d_790_, v_e_791_);
lean_dec_ref(v_e_791_);
lean_dec_ref(v_d_790_);
lean_dec_ref(v_mctx_789_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0(lean_object* v_00_u03b1_793_, size_t v_sz_794_, size_t v_i_795_, lean_object* v_bs_796_){
_start:
{
lean_object* v___x_797_; 
v___x_797_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0___redArg(v_sz_794_, v_i_795_, v_bs_796_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0___boxed(lean_object* v_00_u03b1_798_, lean_object* v_sz_799_, lean_object* v_i_800_, lean_object* v_bs_801_){
_start:
{
size_t v_sz_boxed_802_; size_t v_i_boxed_803_; lean_object* v_res_804_; 
v_sz_boxed_802_ = lean_unbox_usize(v_sz_799_);
lean_dec(v_sz_799_);
v_i_boxed_803_ = lean_unbox_usize(v_i_800_);
lean_dec(v_i_800_);
v_res_804_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Sym_getMatchWithExtra_spec__0(v_00_u03b1_798_, v_sz_boxed_802_, v_i_boxed_803_, v_bs_801_);
return v_res_804_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_Pattern(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_DiscrTree_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Offset(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Eta(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_Simp_DiscrTree(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_DiscrTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Offset(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Eta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_initCapacity = _init_l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_initCapacity();
lean_mark_persistent(l___private_Lean_Meta_Sym_Simp_DiscrTree_0__Lean_Meta_Sym_initCapacity);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_Simp_DiscrTree(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_Pattern(uint8_t builtin);
lean_object* initialize_Lean_Meta_DiscrTree_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Offset(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Eta(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_Simp_DiscrTree(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_DiscrTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Offset(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Eta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_DiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_Simp_DiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_Simp_DiscrTree(builtin);
}
#ifdef __cplusplus
}
#endif
