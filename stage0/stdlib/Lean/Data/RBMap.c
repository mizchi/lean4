// Lean compiler output
// Module: Lean.Data.RBMap
// Imports: public import Init.Data.Ord.Basic public import Init.Data.Nat.Internal.Linear public import Init.Data.Array.Basic import Init.WFTactics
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_red_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_red_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_red_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_red_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_black_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_black_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_black_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_black_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorIdx___impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorIdx___impl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_leaf_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_leaf_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_node_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_node_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_depth___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_depth___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_depth(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_depth___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_min___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_min___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_min(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_min___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_max___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_max___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_max(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_max___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_forM___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_forM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_forM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_forM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_revFold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_revFold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_any(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_singleton___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_singleton(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_isSingleton___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_isSingleton___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_isSingleton(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_isSingleton___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_balance1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_balance1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_balance2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_balance2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_isRed___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_isRed___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_isRed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_isRed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_isBlack___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_isBlack___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_isBlack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_isBlack___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ins(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_setBlack___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_setBlack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_setRed___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_setRed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_balLeft___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_balLeft(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_balRight___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_balRight(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_size(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_size___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_depth_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_depth_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_appendTrees___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_appendTrees(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_appendTrees_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_appendTrees_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_isRed_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_isRed_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_del___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_del(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_findCore___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_findCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_find___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_find(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_lowerBound___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_lowerBound(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__3(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_RBNode_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_RBNode_toArray___redArg___closed__0 = (const lean_object*)&l_Lean_RBNode_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_RBNode_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_toArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_toArray___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lean_RBNode_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_instEmptyCollection(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkRBMap___redArg();
LEAN_EXPORT lean_object* l_Lean_mkRBMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkRBMap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkRBMap___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_RBMap_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBMap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBMap___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBMap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBMap___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_depth___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_depth___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_depth(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_depth___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_isSingleton___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_isSingleton___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_isSingleton(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_isSingleton___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_revFold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_revFold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_revFold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_foldM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_RBMap_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_RBMap_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_toList___redArg___closed__0 = (const lean_object*)&l_Lean_RBMap_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_RBMap_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_RBMap_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_RBMap_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_toArray___redArg___closed__0 = (const lean_object*)&l_Lean_RBMap_toArray___redArg___closed__0_value;
static const lean_array_object l_Lean_RBMap_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_RBMap_toArray___redArg___closed__1 = (const lean_object*)&l_Lean_RBMap_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_RBMap_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_min___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_min___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_min(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_min___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_max___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_max___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_max(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_max___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_RBMap_instRepr___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.rbmapOf "};
static const lean_object* l_Lean_RBMap_instRepr___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_RBMap_instRepr___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_RBMap_instRepr___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_RBMap_instRepr___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_RBMap_instRepr___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_RBMap_instRepr___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_findCore_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_findCore_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_findD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_findD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_findD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_findD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_lowerBound___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_lowerBound(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_fromList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_fromList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_fromList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_fromArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_RBMap_fromArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__0 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__0_value;
static const lean_closure_object l_Lean_RBMap_fromArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__1 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__1_value;
static const lean_closure_object l_Lean_RBMap_fromArray___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__2 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__2_value;
static const lean_closure_object l_Lean_RBMap_fromArray___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__3 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__3_value;
static const lean_closure_object l_Lean_RBMap_fromArray___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__4 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__4_value;
static const lean_closure_object l_Lean_RBMap_fromArray___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__5 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__5_value;
static const lean_closure_object l_Lean_RBMap_fromArray___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__6 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__6_value;
static const lean_ctor_object l_Lean_RBMap_fromArray___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__0_value),((lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__1_value)}};
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__7 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__7_value;
static const lean_ctor_object l_Lean_RBMap_fromArray___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__7_value),((lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__2_value),((lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__3_value),((lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__4_value),((lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__5_value)}};
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__8 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__8_value;
static const lean_ctor_object l_Lean_RBMap_fromArray___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__8_value),((lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__6_value)}};
static const lean_object* l_Lean_RBMap_fromArray___redArg___closed__9 = (const lean_object*)&l_Lean_RBMap_fromArray___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_RBMap_fromArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_fromArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBMap_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_size(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_RBMap_maxDepth___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_RBMap_maxDepth___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBMap_maxDepth___redArg___closed__0 = (const lean_object*)&l_Lean_RBMap_maxDepth___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_RBMap_min_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.Data.RBMap"};
static const lean_object* l_Lean_RBMap_min_x21___redArg___closed__0 = (const lean_object*)&l_Lean_RBMap_min_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_RBMap_min_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.RBMap.min!"};
static const lean_object* l_Lean_RBMap_min_x21___redArg___closed__1 = (const lean_object*)&l_Lean_RBMap_min_x21___redArg___closed__1_value;
static const lean_string_object l_Lean_RBMap_min_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "map is empty"};
static const lean_object* l_Lean_RBMap_min_x21___redArg___closed__2 = (const lean_object*)&l_Lean_RBMap_min_x21___redArg___closed__2_value;
static lean_once_cell_t l_Lean_RBMap_min_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_RBMap_min_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_RBMap_min_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_min_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_min_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_min_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_RBMap_max_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.RBMap.max!"};
static const lean_object* l_Lean_RBMap_max_x21___redArg___closed__0 = (const lean_object*)&l_Lean_RBMap_max_x21___redArg___closed__0_value;
static lean_once_cell_t l_Lean_RBMap_max_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_RBMap_max_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_RBMap_max_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_max_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_max_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_max_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_RBMap_find_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.RBMap.find!"};
static const lean_object* l_Lean_RBMap_find_x21___redArg___closed__0 = (const lean_object*)&l_Lean_RBMap_find_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_RBMap_find_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "key is not in the map"};
static const lean_object* l_Lean_RBMap_find_x21___redArg___closed__1 = (const lean_object*)&l_Lean_RBMap_find_x21___redArg___closed__1_value;
static lean_once_cell_t l_Lean_RBMap_find_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_RBMap_find_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_find___at___00Lean_RBMap_mergeBy_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_mergeBy_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_mergeBy___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_mergeBy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_find___at___00Lean_RBMap_mergeBy_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_mergeBy_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_intersectBy_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_intersectBy___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_intersectBy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_intersectBy_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_filter_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_filter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_filter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_filterMap_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_filterMap___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBMap_filterMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_filterMap_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_rbmapOf_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_rbmapOf___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_rbmapOf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_rbmapOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_RBColor_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_RBColor_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_RBColor_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_red_elim___redArg(lean_object* v_red_22_){
_start:
{
lean_inc(v_red_22_);
return v_red_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_red_elim___redArg___boxed(lean_object* v_red_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_RBColor_red_elim___redArg(v_red_23_);
lean_dec(v_red_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_red_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_red_28_){
_start:
{
lean_inc(v_red_28_);
return v_red_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_red_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_red_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_RBColor_red_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_red_32_);
lean_dec(v_red_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_black_elim___redArg(lean_object* v_black_35_){
_start:
{
lean_inc(v_black_35_);
return v_black_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_black_elim___redArg___boxed(lean_object* v_black_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_RBColor_black_elim___redArg(v_black_36_);
lean_dec(v_black_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_black_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_black_41_){
_start:
{
lean_inc(v_black_41_);
return v_black_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBColor_black_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_black_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_RBColor_black_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_black_45_);
lean_dec(v_black_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorIdx___impl___redArg(lean_object* v_x_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = lean_obj_tag_nat(v_x_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorIdx___impl___redArg___boxed(lean_object* v_x_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_Lean_RBNode_ctorIdx___impl___redArg(v_x_50_);
lean_dec(v_x_50_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorIdx___impl(lean_object* v_00_u03b1_52_, lean_object* v_00_u03b2_53_, lean_object* v_x_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = lean_obj_tag_nat(v_x_54_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorIdx___impl___boxed(lean_object* v_00_u03b1_56_, lean_object* v_00_u03b2_57_, lean_object* v_x_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l_Lean_RBNode_ctorIdx___impl(v_00_u03b1_56_, v_00_u03b2_57_, v_x_58_);
lean_dec(v_x_58_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorElim___redArg(lean_object* v_t_60_, lean_object* v_k_61_){
_start:
{
if (lean_obj_tag(v_t_60_) == 0)
{
return v_k_61_;
}
else
{
uint8_t v_color_62_; lean_object* v_lchild_63_; lean_object* v_key_64_; lean_object* v_val_65_; lean_object* v_rchild_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v_color_62_ = lean_ctor_get_uint8(v_t_60_, sizeof(void*)*4);
v_lchild_63_ = lean_ctor_get(v_t_60_, 0);
lean_inc(v_lchild_63_);
v_key_64_ = lean_ctor_get(v_t_60_, 1);
lean_inc(v_key_64_);
v_val_65_ = lean_ctor_get(v_t_60_, 2);
lean_inc(v_val_65_);
v_rchild_66_ = lean_ctor_get(v_t_60_, 3);
lean_inc(v_rchild_66_);
lean_dec_ref_known(v_t_60_, 4);
v___x_67_ = lean_box(v_color_62_);
v___x_68_ = lean_apply_5(v_k_61_, v___x_67_, v_lchild_63_, v_key_64_, v_val_65_, v_rchild_66_);
return v___x_68_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorElim(lean_object* v_00_u03b1_69_, lean_object* v_00_u03b2_70_, lean_object* v_motive_71_, lean_object* v_ctorIdx_72_, lean_object* v_t_73_, lean_object* v_h_74_, lean_object* v_k_75_){
_start:
{
lean_object* v___x_76_; 
v___x_76_ = l_Lean_RBNode_ctorElim___redArg(v_t_73_, v_k_75_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ctorElim___boxed(lean_object* v_00_u03b1_77_, lean_object* v_00_u03b2_78_, lean_object* v_motive_79_, lean_object* v_ctorIdx_80_, lean_object* v_t_81_, lean_object* v_h_82_, lean_object* v_k_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Lean_RBNode_ctorElim(v_00_u03b1_77_, v_00_u03b2_78_, v_motive_79_, v_ctorIdx_80_, v_t_81_, v_h_82_, v_k_83_);
lean_dec(v_ctorIdx_80_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_leaf_elim___redArg(lean_object* v_t_85_, lean_object* v_leaf_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l_Lean_RBNode_ctorElim___redArg(v_t_85_, v_leaf_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_leaf_elim(lean_object* v_00_u03b1_88_, lean_object* v_00_u03b2_89_, lean_object* v_motive_90_, lean_object* v_t_91_, lean_object* v_h_92_, lean_object* v_leaf_93_){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = l_Lean_RBNode_ctorElim___redArg(v_t_91_, v_leaf_93_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_node_elim___redArg(lean_object* v_t_95_, lean_object* v_node_96_){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = l_Lean_RBNode_ctorElim___redArg(v_t_95_, v_node_96_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_node_elim(lean_object* v_00_u03b1_98_, lean_object* v_00_u03b2_99_, lean_object* v_motive_100_, lean_object* v_t_101_, lean_object* v_h_102_, lean_object* v_node_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l_Lean_RBNode_ctorElim___redArg(v_t_101_, v_node_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_depth___redArg(lean_object* v_f_105_, lean_object* v_x_106_){
_start:
{
if (lean_obj_tag(v_x_106_) == 0)
{
lean_object* v___x_107_; 
lean_dec_ref(v_f_105_);
v___x_107_ = lean_unsigned_to_nat(0u);
return v___x_107_;
}
else
{
lean_object* v_lchild_108_; lean_object* v_rchild_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v_lchild_108_ = lean_ctor_get(v_x_106_, 0);
v_rchild_109_ = lean_ctor_get(v_x_106_, 3);
lean_inc_ref_n(v_f_105_, 2);
v___x_110_ = l_Lean_RBNode_depth___redArg(v_f_105_, v_lchild_108_);
v___x_111_ = l_Lean_RBNode_depth___redArg(v_f_105_, v_rchild_109_);
v___x_112_ = lean_apply_2(v_f_105_, v___x_110_, v___x_111_);
v___x_113_ = lean_unsigned_to_nat(1u);
v___x_114_ = lean_nat_add(v___x_112_, v___x_113_);
lean_dec(v___x_112_);
return v___x_114_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_depth___redArg___boxed(lean_object* v_f_115_, lean_object* v_x_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l_Lean_RBNode_depth___redArg(v_f_115_, v_x_116_);
lean_dec(v_x_116_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_depth(lean_object* v_00_u03b1_118_, lean_object* v_00_u03b2_119_, lean_object* v_f_120_, lean_object* v_x_121_){
_start:
{
lean_object* v___x_122_; 
v___x_122_ = l_Lean_RBNode_depth___redArg(v_f_120_, v_x_121_);
return v___x_122_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_depth___boxed(lean_object* v_00_u03b1_123_, lean_object* v_00_u03b2_124_, lean_object* v_f_125_, lean_object* v_x_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = l_Lean_RBNode_depth(v_00_u03b1_123_, v_00_u03b2_124_, v_f_125_, v_x_126_);
lean_dec(v_x_126_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_min___redArg(lean_object* v_x_128_){
_start:
{
if (lean_obj_tag(v_x_128_) == 0)
{
lean_object* v___x_129_; 
v___x_129_ = lean_box(0);
return v___x_129_;
}
else
{
lean_object* v_lchild_130_; 
v_lchild_130_ = lean_ctor_get(v_x_128_, 0);
if (lean_obj_tag(v_lchild_130_) == 0)
{
lean_object* v_key_131_; lean_object* v_val_132_; lean_object* v___x_133_; lean_object* v___x_134_; 
v_key_131_ = lean_ctor_get(v_x_128_, 1);
v_val_132_ = lean_ctor_get(v_x_128_, 2);
lean_inc(v_val_132_);
lean_inc(v_key_131_);
v___x_133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_133_, 0, v_key_131_);
lean_ctor_set(v___x_133_, 1, v_val_132_);
v___x_134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_134_, 0, v___x_133_);
return v___x_134_;
}
else
{
v_x_128_ = v_lchild_130_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_min___redArg___boxed(lean_object* v_x_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_Lean_RBNode_min___redArg(v_x_136_);
lean_dec(v_x_136_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_min(lean_object* v_00_u03b1_138_, lean_object* v_00_u03b2_139_, lean_object* v_x_140_){
_start:
{
lean_object* v___x_141_; 
v___x_141_ = l_Lean_RBNode_min___redArg(v_x_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_min___boxed(lean_object* v_00_u03b1_142_, lean_object* v_00_u03b2_143_, lean_object* v_x_144_){
_start:
{
lean_object* v_res_145_; 
v_res_145_ = l_Lean_RBNode_min(v_00_u03b1_142_, v_00_u03b2_143_, v_x_144_);
lean_dec(v_x_144_);
return v_res_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_max___redArg(lean_object* v_x_146_){
_start:
{
if (lean_obj_tag(v_x_146_) == 0)
{
lean_object* v___x_147_; 
v___x_147_ = lean_box(0);
return v___x_147_;
}
else
{
lean_object* v_rchild_148_; 
v_rchild_148_ = lean_ctor_get(v_x_146_, 3);
if (lean_obj_tag(v_rchild_148_) == 0)
{
lean_object* v_key_149_; lean_object* v_val_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v_key_149_ = lean_ctor_get(v_x_146_, 1);
v_val_150_ = lean_ctor_get(v_x_146_, 2);
lean_inc(v_val_150_);
lean_inc(v_key_149_);
v___x_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_151_, 0, v_key_149_);
lean_ctor_set(v___x_151_, 1, v_val_150_);
v___x_152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_152_, 0, v___x_151_);
return v___x_152_;
}
else
{
v_x_146_ = v_rchild_148_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_max___redArg___boxed(lean_object* v_x_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l_Lean_RBNode_max___redArg(v_x_154_);
lean_dec(v_x_154_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_max(lean_object* v_00_u03b1_156_, lean_object* v_00_u03b2_157_, lean_object* v_x_158_){
_start:
{
lean_object* v___x_159_; 
v___x_159_ = l_Lean_RBNode_max___redArg(v_x_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_max___boxed(lean_object* v_00_u03b1_160_, lean_object* v_00_u03b2_161_, lean_object* v_x_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = l_Lean_RBNode_max(v_00_u03b1_160_, v_00_u03b2_161_, v_x_162_);
lean_dec(v_x_162_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___redArg(lean_object* v_f_164_, lean_object* v_x_165_, lean_object* v_x_166_){
_start:
{
if (lean_obj_tag(v_x_166_) == 0)
{
lean_dec(v_f_164_);
return v_x_165_;
}
else
{
lean_object* v_lchild_167_; lean_object* v_key_168_; lean_object* v_val_169_; lean_object* v_rchild_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v_lchild_167_ = lean_ctor_get(v_x_166_, 0);
lean_inc(v_lchild_167_);
v_key_168_ = lean_ctor_get(v_x_166_, 1);
lean_inc(v_key_168_);
v_val_169_ = lean_ctor_get(v_x_166_, 2);
lean_inc(v_val_169_);
v_rchild_170_ = lean_ctor_get(v_x_166_, 3);
lean_inc(v_rchild_170_);
lean_dec_ref_known(v_x_166_, 4);
lean_inc_n(v_f_164_, 2);
v___x_171_ = l_Lean_RBNode_fold___redArg(v_f_164_, v_x_165_, v_lchild_167_);
v___x_172_ = lean_apply_3(v_f_164_, v___x_171_, v_key_168_, v_val_169_);
v_x_165_ = v___x_172_;
v_x_166_ = v_rchild_170_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold(lean_object* v_00_u03b1_174_, lean_object* v_00_u03b2_175_, lean_object* v_00_u03c3_176_, lean_object* v_f_177_, lean_object* v_x_178_, lean_object* v_x_179_){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = l_Lean_RBNode_fold___redArg(v_f_177_, v_x_178_, v_x_179_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_forM___flat___redArg___lam__1(lean_object* v_f_181_, lean_object* v_key_182_, lean_object* v_val_183_, lean_object* v_toBind_184_, lean_object* v___f_185_, lean_object* v_____r_186_){
_start:
{
lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_187_ = lean_apply_2(v_f_181_, v_key_182_, v_val_183_);
v___x_188_ = lean_apply_4(v_toBind_184_, lean_box(0), lean_box(0), v___x_187_, v___f_185_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_forM___flat___redArg(lean_object* v_toFunctor_189_, lean_object* v_toPure_190_, lean_object* v_toSeq_191_, lean_object* v_toSeqLeft_192_, lean_object* v_toSeqRight_193_, lean_object* v_toBind_194_, lean_object* v_f_195_, lean_object* v_x_196_){
_start:
{
if (lean_obj_tag(v_x_196_) == 0)
{
lean_object* v___x_197_; lean_object* v___x_198_; 
lean_dec(v_f_195_);
lean_dec(v_toBind_194_);
lean_dec(v_toSeqRight_193_);
lean_dec(v_toSeqLeft_192_);
lean_dec(v_toSeq_191_);
lean_dec_ref(v_toFunctor_189_);
v___x_197_ = lean_box(0);
v___x_198_ = lean_apply_2(v_toPure_190_, lean_box(0), v___x_197_);
return v___x_198_;
}
else
{
lean_object* v_lchild_199_; lean_object* v_key_200_; lean_object* v_val_201_; lean_object* v_rchild_202_; lean_object* v___f_203_; lean_object* v___f_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v_lchild_199_ = lean_ctor_get(v_x_196_, 0);
lean_inc(v_lchild_199_);
v_key_200_ = lean_ctor_get(v_x_196_, 1);
lean_inc(v_key_200_);
v_val_201_ = lean_ctor_get(v_x_196_, 2);
lean_inc(v_val_201_);
v_rchild_202_ = lean_ctor_get(v_x_196_, 3);
lean_inc(v_rchild_202_);
lean_dec_ref_known(v_x_196_, 4);
lean_inc_n(v_f_195_, 2);
lean_inc_n(v_toBind_194_, 3);
lean_inc(v_toSeqRight_193_);
lean_inc(v_toSeqLeft_192_);
lean_inc(v_toSeq_191_);
lean_inc(v_toPure_190_);
lean_inc_ref(v_toFunctor_189_);
v___f_203_ = lean_alloc_closure((void*)(l_Lean_RBNode_forM___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_203_, 0, v_toFunctor_189_);
lean_closure_set(v___f_203_, 1, v_toPure_190_);
lean_closure_set(v___f_203_, 2, v_toSeq_191_);
lean_closure_set(v___f_203_, 3, v_toSeqLeft_192_);
lean_closure_set(v___f_203_, 4, v_toSeqRight_193_);
lean_closure_set(v___f_203_, 5, v_toBind_194_);
lean_closure_set(v___f_203_, 6, v_f_195_);
lean_closure_set(v___f_203_, 7, v_rchild_202_);
v___f_204_ = lean_alloc_closure((void*)(l_Lean_RBNode_forM___flat___redArg___lam__1), 6, 5);
lean_closure_set(v___f_204_, 0, v_f_195_);
lean_closure_set(v___f_204_, 1, v_key_200_);
lean_closure_set(v___f_204_, 2, v_val_201_);
lean_closure_set(v___f_204_, 3, v_toBind_194_);
lean_closure_set(v___f_204_, 4, v___f_203_);
v___x_205_ = l_Lean_RBNode_forM___flat___redArg(v_toFunctor_189_, v_toPure_190_, v_toSeq_191_, v_toSeqLeft_192_, v_toSeqRight_193_, v_toBind_194_, v_f_195_, v_lchild_199_);
v___x_206_ = lean_apply_4(v_toBind_194_, lean_box(0), lean_box(0), v___x_205_, v___f_204_);
return v___x_206_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_forM___flat___redArg___lam__0(lean_object* v_toFunctor_207_, lean_object* v_toPure_208_, lean_object* v_toSeq_209_, lean_object* v_toSeqLeft_210_, lean_object* v_toSeqRight_211_, lean_object* v_toBind_212_, lean_object* v_f_213_, lean_object* v_rchild_214_, lean_object* v_____r_215_){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = l_Lean_RBNode_forM___flat___redArg(v_toFunctor_207_, v_toPure_208_, v_toSeq_209_, v_toSeqLeft_210_, v_toSeqRight_211_, v_toBind_212_, v_f_213_, v_rchild_214_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_forM___flat(lean_object* v_00_u03b1_217_, lean_object* v_00_u03b2_218_, lean_object* v_m_219_, lean_object* v_toFunctor_220_, lean_object* v_toPure_221_, lean_object* v_toSeq_222_, lean_object* v_toSeqLeft_223_, lean_object* v_toSeqRight_224_, lean_object* v_toBind_225_, lean_object* v_f_226_, lean_object* v_x_227_){
_start:
{
lean_object* v___x_228_; 
v___x_228_ = l_Lean_RBNode_forM___flat___redArg(v_toFunctor_220_, v_toPure_221_, v_toSeq_222_, v_toSeqLeft_223_, v_toSeqRight_224_, v_toBind_225_, v_f_226_, v_x_227_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_forM(lean_object* v_00_u03b1_229_, lean_object* v_00_u03b2_230_, lean_object* v_m_231_, lean_object* v_inst_232_, lean_object* v_f_233_, lean_object* v_x_234_){
_start:
{
lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___f_237_; lean_object* v___f_238_; lean_object* v___f_239_; lean_object* v___f_240_; lean_object* v___f_241_; lean_object* v___x_242_; 
v___f_235_ = lean_ctor_get(v_inst_232_, 0);
lean_inc_ref(v___f_235_);
v___f_236_ = lean_ctor_get(v_inst_232_, 1);
lean_inc(v___f_236_);
lean_dec_ref(v_inst_232_);
v___f_237_ = lean_ctor_get(v___f_235_, 0);
lean_inc_ref(v___f_237_);
v___f_238_ = lean_ctor_get(v___f_235_, 1);
lean_inc(v___f_238_);
v___f_239_ = lean_ctor_get(v___f_235_, 2);
lean_inc(v___f_239_);
v___f_240_ = lean_ctor_get(v___f_235_, 3);
lean_inc(v___f_240_);
v___f_241_ = lean_ctor_get(v___f_235_, 4);
lean_inc(v___f_241_);
lean_dec_ref(v___f_235_);
v___x_242_ = l_Lean_RBNode_forM___flat___redArg(v___f_237_, v___f_238_, v___f_239_, v___f_240_, v___f_241_, v___f_236_, v_f_233_, v_x_234_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM___flat___redArg___lam__1(lean_object* v_f_243_, lean_object* v_key_244_, lean_object* v_val_245_, lean_object* v_toBind_246_, lean_object* v___f_247_, lean_object* v_b_248_){
_start:
{
lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_249_ = lean_apply_3(v_f_243_, v_b_248_, v_key_244_, v_val_245_);
v___x_250_ = lean_apply_4(v_toBind_246_, lean_box(0), lean_box(0), v___x_249_, v___f_247_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM___flat___redArg(lean_object* v_toFunctor_251_, lean_object* v_toPure_252_, lean_object* v_toSeq_253_, lean_object* v_toSeqLeft_254_, lean_object* v_toSeqRight_255_, lean_object* v_toBind_256_, lean_object* v_f_257_, lean_object* v_x_258_, lean_object* v_x_259_){
_start:
{
if (lean_obj_tag(v_x_259_) == 0)
{
lean_object* v___x_260_; 
lean_dec(v_f_257_);
lean_dec(v_toBind_256_);
lean_dec(v_toSeqRight_255_);
lean_dec(v_toSeqLeft_254_);
lean_dec(v_toSeq_253_);
lean_dec_ref(v_toFunctor_251_);
v___x_260_ = lean_apply_2(v_toPure_252_, lean_box(0), v_x_258_);
return v___x_260_;
}
else
{
lean_object* v_lchild_261_; lean_object* v_key_262_; lean_object* v_val_263_; lean_object* v_rchild_264_; lean_object* v___f_265_; lean_object* v___f_266_; lean_object* v___x_267_; lean_object* v___x_268_; 
v_lchild_261_ = lean_ctor_get(v_x_259_, 0);
lean_inc(v_lchild_261_);
v_key_262_ = lean_ctor_get(v_x_259_, 1);
lean_inc(v_key_262_);
v_val_263_ = lean_ctor_get(v_x_259_, 2);
lean_inc(v_val_263_);
v_rchild_264_ = lean_ctor_get(v_x_259_, 3);
lean_inc(v_rchild_264_);
lean_dec_ref_known(v_x_259_, 4);
lean_inc_n(v_f_257_, 2);
lean_inc_n(v_toBind_256_, 3);
lean_inc(v_toSeqRight_255_);
lean_inc(v_toSeqLeft_254_);
lean_inc(v_toSeq_253_);
lean_inc(v_toPure_252_);
lean_inc_ref(v_toFunctor_251_);
v___f_265_ = lean_alloc_closure((void*)(l_Lean_RBNode_foldM___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_265_, 0, v_toFunctor_251_);
lean_closure_set(v___f_265_, 1, v_toPure_252_);
lean_closure_set(v___f_265_, 2, v_toSeq_253_);
lean_closure_set(v___f_265_, 3, v_toSeqLeft_254_);
lean_closure_set(v___f_265_, 4, v_toSeqRight_255_);
lean_closure_set(v___f_265_, 5, v_toBind_256_);
lean_closure_set(v___f_265_, 6, v_f_257_);
lean_closure_set(v___f_265_, 7, v_rchild_264_);
v___f_266_ = lean_alloc_closure((void*)(l_Lean_RBNode_foldM___flat___redArg___lam__1), 6, 5);
lean_closure_set(v___f_266_, 0, v_f_257_);
lean_closure_set(v___f_266_, 1, v_key_262_);
lean_closure_set(v___f_266_, 2, v_val_263_);
lean_closure_set(v___f_266_, 3, v_toBind_256_);
lean_closure_set(v___f_266_, 4, v___f_265_);
v___x_267_ = l_Lean_RBNode_foldM___flat___redArg(v_toFunctor_251_, v_toPure_252_, v_toSeq_253_, v_toSeqLeft_254_, v_toSeqRight_255_, v_toBind_256_, v_f_257_, v_x_258_, v_lchild_261_);
v___x_268_ = lean_apply_4(v_toBind_256_, lean_box(0), lean_box(0), v___x_267_, v___f_266_);
return v___x_268_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM___flat___redArg___lam__0(lean_object* v_toFunctor_269_, lean_object* v_toPure_270_, lean_object* v_toSeq_271_, lean_object* v_toSeqLeft_272_, lean_object* v_toSeqRight_273_, lean_object* v_toBind_274_, lean_object* v_f_275_, lean_object* v_rchild_276_, lean_object* v_b_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l_Lean_RBNode_foldM___flat___redArg(v_toFunctor_269_, v_toPure_270_, v_toSeq_271_, v_toSeqLeft_272_, v_toSeqRight_273_, v_toBind_274_, v_f_275_, v_b_277_, v_rchild_276_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM___flat(lean_object* v_00_u03b1_279_, lean_object* v_00_u03b2_280_, lean_object* v_00_u03c3_281_, lean_object* v_m_282_, lean_object* v_toFunctor_283_, lean_object* v_toPure_284_, lean_object* v_toSeq_285_, lean_object* v_toSeqLeft_286_, lean_object* v_toSeqRight_287_, lean_object* v_toBind_288_, lean_object* v_f_289_, lean_object* v_x_290_, lean_object* v_x_291_){
_start:
{
lean_object* v___x_292_; 
v___x_292_ = l_Lean_RBNode_foldM___flat___redArg(v_toFunctor_283_, v_toPure_284_, v_toSeq_285_, v_toSeqLeft_286_, v_toSeqRight_287_, v_toBind_288_, v_f_289_, v_x_290_, v_x_291_);
return v___x_292_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_foldM(lean_object* v_00_u03b1_293_, lean_object* v_00_u03b2_294_, lean_object* v_00_u03c3_295_, lean_object* v_m_296_, lean_object* v_inst_297_, lean_object* v_f_298_, lean_object* v_x_299_, lean_object* v_x_300_){
_start:
{
lean_object* v___f_301_; lean_object* v___f_302_; lean_object* v___f_303_; lean_object* v___f_304_; lean_object* v___f_305_; lean_object* v___f_306_; lean_object* v___f_307_; lean_object* v___x_308_; 
v___f_301_ = lean_ctor_get(v_inst_297_, 0);
lean_inc_ref(v___f_301_);
v___f_302_ = lean_ctor_get(v_inst_297_, 1);
lean_inc(v___f_302_);
lean_dec_ref(v_inst_297_);
v___f_303_ = lean_ctor_get(v___f_301_, 0);
lean_inc_ref(v___f_303_);
v___f_304_ = lean_ctor_get(v___f_301_, 1);
lean_inc(v___f_304_);
v___f_305_ = lean_ctor_get(v___f_301_, 2);
lean_inc(v___f_305_);
v___f_306_ = lean_ctor_get(v___f_301_, 3);
lean_inc(v___f_306_);
v___f_307_ = lean_ctor_get(v___f_301_, 4);
lean_inc(v___f_307_);
lean_dec_ref(v___f_301_);
v___x_308_ = l_Lean_RBNode_foldM___flat___redArg(v___f_303_, v___f_304_, v___f_305_, v___f_306_, v___f_307_, v___f_302_, v_f_298_, v_x_299_, v_x_300_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg___lam__1(lean_object* v_toPure_309_, lean_object* v_f_310_, lean_object* v_key_311_, lean_object* v_val_312_, lean_object* v_toBind_313_, lean_object* v___f_314_, lean_object* v_____do__lift_315_){
_start:
{
if (lean_obj_tag(v_____do__lift_315_) == 0)
{
lean_object* v___x_316_; 
lean_dec(v___f_314_);
lean_dec(v_toBind_313_);
lean_dec(v_val_312_);
lean_dec(v_key_311_);
lean_dec(v_f_310_);
v___x_316_ = lean_apply_2(v_toPure_309_, lean_box(0), v_____do__lift_315_);
return v___x_316_;
}
else
{
lean_object* v_a_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
lean_dec(v_toPure_309_);
v_a_317_ = lean_ctor_get(v_____do__lift_315_, 0);
lean_inc(v_a_317_);
lean_dec_ref_known(v_____do__lift_315_, 1);
v___x_318_ = lean_apply_3(v_f_310_, v_key_311_, v_val_312_, v_a_317_);
v___x_319_ = lean_apply_4(v_toBind_313_, lean_box(0), lean_box(0), v___x_318_, v___f_314_);
return v___x_319_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(lean_object* v_toFunctor_320_, lean_object* v_toPure_321_, lean_object* v_toSeq_322_, lean_object* v_toSeqLeft_323_, lean_object* v_toSeqRight_324_, lean_object* v_toBind_325_, lean_object* v_f_326_, lean_object* v_a_327_, lean_object* v_a_328_){
_start:
{
if (lean_obj_tag(v_a_327_) == 0)
{
lean_object* v___x_329_; lean_object* v___x_330_; 
lean_dec(v_f_326_);
lean_dec(v_toBind_325_);
lean_dec(v_toSeqRight_324_);
lean_dec(v_toSeqLeft_323_);
lean_dec(v_toSeq_322_);
lean_dec_ref(v_toFunctor_320_);
v___x_329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_329_, 0, v_a_328_);
v___x_330_ = lean_apply_2(v_toPure_321_, lean_box(0), v___x_329_);
return v___x_330_;
}
else
{
lean_object* v_lchild_331_; lean_object* v_key_332_; lean_object* v_val_333_; lean_object* v_rchild_334_; lean_object* v___f_335_; lean_object* v___f_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v_lchild_331_ = lean_ctor_get(v_a_327_, 0);
lean_inc(v_lchild_331_);
v_key_332_ = lean_ctor_get(v_a_327_, 1);
lean_inc(v_key_332_);
v_val_333_ = lean_ctor_get(v_a_327_, 2);
lean_inc(v_val_333_);
v_rchild_334_ = lean_ctor_get(v_a_327_, 3);
lean_inc(v_rchild_334_);
lean_dec_ref_known(v_a_327_, 4);
lean_inc_n(v_f_326_, 2);
lean_inc_n(v_toBind_325_, 3);
lean_inc(v_toSeqRight_324_);
lean_inc(v_toSeqLeft_323_);
lean_inc(v_toSeq_322_);
lean_inc_ref(v_toFunctor_320_);
lean_inc_n(v_toPure_321_, 2);
v___f_335_ = lean_alloc_closure((void*)(l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_335_, 0, v_toPure_321_);
lean_closure_set(v___f_335_, 1, v_toFunctor_320_);
lean_closure_set(v___f_335_, 2, v_toSeq_322_);
lean_closure_set(v___f_335_, 3, v_toSeqLeft_323_);
lean_closure_set(v___f_335_, 4, v_toSeqRight_324_);
lean_closure_set(v___f_335_, 5, v_toBind_325_);
lean_closure_set(v___f_335_, 6, v_f_326_);
lean_closure_set(v___f_335_, 7, v_rchild_334_);
v___f_336_ = lean_alloc_closure((void*)(l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg___lam__1), 7, 6);
lean_closure_set(v___f_336_, 0, v_toPure_321_);
lean_closure_set(v___f_336_, 1, v_f_326_);
lean_closure_set(v___f_336_, 2, v_key_332_);
lean_closure_set(v___f_336_, 3, v_val_333_);
lean_closure_set(v___f_336_, 4, v_toBind_325_);
lean_closure_set(v___f_336_, 5, v___f_335_);
v___x_337_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(v_toFunctor_320_, v_toPure_321_, v_toSeq_322_, v_toSeqLeft_323_, v_toSeqRight_324_, v_toBind_325_, v_f_326_, v_lchild_331_, v_a_328_);
v___x_338_ = lean_apply_4(v_toBind_325_, lean_box(0), lean_box(0), v___x_337_, v___f_336_);
return v___x_338_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg___lam__0(lean_object* v_toPure_339_, lean_object* v_toFunctor_340_, lean_object* v_toSeq_341_, lean_object* v_toSeqLeft_342_, lean_object* v_toSeqRight_343_, lean_object* v_toBind_344_, lean_object* v_f_345_, lean_object* v_rchild_346_, lean_object* v_____do__lift_347_){
_start:
{
if (lean_obj_tag(v_____do__lift_347_) == 0)
{
lean_object* v___x_348_; 
lean_dec(v_rchild_346_);
lean_dec(v_f_345_);
lean_dec(v_toBind_344_);
lean_dec(v_toSeqRight_343_);
lean_dec(v_toSeqLeft_342_);
lean_dec(v_toSeq_341_);
lean_dec_ref(v_toFunctor_340_);
v___x_348_ = lean_apply_2(v_toPure_339_, lean_box(0), v_____do__lift_347_);
return v___x_348_;
}
else
{
lean_object* v_a_349_; lean_object* v___x_350_; 
v_a_349_ = lean_ctor_get(v_____do__lift_347_, 0);
lean_inc(v_a_349_);
lean_dec_ref_known(v_____do__lift_347_, 1);
v___x_350_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(v_toFunctor_340_, v_toPure_339_, v_toSeq_341_, v_toSeqLeft_342_, v_toSeqRight_343_, v_toBind_344_, v_f_345_, v_rchild_346_, v_a_349_);
return v___x_350_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat(lean_object* v_00_u03b1_351_, lean_object* v_00_u03b2_352_, lean_object* v_00_u03c3_353_, lean_object* v_m_354_, lean_object* v_toFunctor_355_, lean_object* v_toPure_356_, lean_object* v_toSeq_357_, lean_object* v_toSeqLeft_358_, lean_object* v_toSeqRight_359_, lean_object* v_toBind_360_, lean_object* v_f_361_, lean_object* v_a_362_, lean_object* v_a_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(v_toFunctor_355_, v_toPure_356_, v_toSeq_357_, v_toSeqLeft_358_, v_toSeqRight_359_, v_toBind_360_, v_f_361_, v_a_362_, v_a_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit(lean_object* v_00_u03b1_365_, lean_object* v_00_u03b2_366_, lean_object* v_00_u03c3_367_, lean_object* v_m_368_, lean_object* v_inst_369_, lean_object* v_f_370_, lean_object* v_a_371_, lean_object* v_a_372_){
_start:
{
lean_object* v___f_373_; lean_object* v___f_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___f_377_; lean_object* v___f_378_; lean_object* v___f_379_; lean_object* v___x_380_; 
v___f_373_ = lean_ctor_get(v_inst_369_, 0);
lean_inc_ref(v___f_373_);
v___f_374_ = lean_ctor_get(v_inst_369_, 1);
lean_inc(v___f_374_);
lean_dec_ref(v_inst_369_);
v___f_375_ = lean_ctor_get(v___f_373_, 0);
lean_inc_ref(v___f_375_);
v___f_376_ = lean_ctor_get(v___f_373_, 1);
lean_inc(v___f_376_);
v___f_377_ = lean_ctor_get(v___f_373_, 2);
lean_inc(v___f_377_);
v___f_378_ = lean_ctor_get(v___f_373_, 3);
lean_inc(v___f_378_);
v___f_379_ = lean_ctor_get(v___f_373_, 4);
lean_inc(v___f_379_);
lean_dec_ref(v___f_373_);
v___x_380_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(v___f_375_, v___f_376_, v___f_377_, v___f_378_, v___f_379_, v___f_374_, v_f_370_, v_a_371_, v_a_372_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_forIn___redArg___lam__0(lean_object* v___f_381_, lean_object* v_____do__lift_382_){
_start:
{
lean_object* v_a_383_; lean_object* v___x_384_; 
v_a_383_ = lean_ctor_get(v_____do__lift_382_, 0);
lean_inc(v_a_383_);
lean_dec_ref(v_____do__lift_382_);
v___x_384_ = lean_apply_2(v___f_381_, lean_box(0), v_a_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_forIn___redArg(lean_object* v_inst_385_, lean_object* v_as_386_, lean_object* v_init_387_, lean_object* v_f_388_){
_start:
{
lean_object* v_toApplicative_389_; lean_object* v_toBind_390_; lean_object* v___f_391_; lean_object* v___f_392_; lean_object* v___f_393_; lean_object* v___f_394_; lean_object* v___f_395_; lean_object* v___f_396_; lean_object* v___x_397_; lean_object* v___x_398_; 
v_toApplicative_389_ = lean_ctor_get(v_inst_385_, 0);
lean_inc_ref(v_toApplicative_389_);
v_toBind_390_ = lean_ctor_get(v_inst_385_, 1);
lean_inc_n(v_toBind_390_, 2);
lean_dec_ref(v_inst_385_);
v___f_391_ = lean_ctor_get(v_toApplicative_389_, 0);
lean_inc_ref(v___f_391_);
v___f_392_ = lean_ctor_get(v_toApplicative_389_, 1);
lean_inc_n(v___f_392_, 2);
v___f_393_ = lean_ctor_get(v_toApplicative_389_, 2);
lean_inc(v___f_393_);
v___f_394_ = lean_ctor_get(v_toApplicative_389_, 3);
lean_inc(v___f_394_);
v___f_395_ = lean_ctor_get(v_toApplicative_389_, 4);
lean_inc(v___f_395_);
lean_dec_ref(v_toApplicative_389_);
v___f_396_ = lean_alloc_closure((void*)(l_Lean_RBNode_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_396_, 0, v___f_392_);
v___x_397_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(v___f_391_, v___f_392_, v___f_393_, v___f_394_, v___f_395_, v_toBind_390_, v_f_388_, v_as_386_, v_init_387_);
v___x_398_ = lean_apply_4(v_toBind_390_, lean_box(0), lean_box(0), v___x_397_, v___f_396_);
return v___x_398_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_forIn(lean_object* v_00_u03b1_399_, lean_object* v_00_u03b2_400_, lean_object* v_00_u03c3_401_, lean_object* v_m_402_, lean_object* v_inst_403_, lean_object* v_as_404_, lean_object* v_init_405_, lean_object* v_f_406_){
_start:
{
lean_object* v_toApplicative_407_; lean_object* v_toBind_408_; lean_object* v___f_409_; lean_object* v___f_410_; lean_object* v___f_411_; lean_object* v___f_412_; lean_object* v___f_413_; lean_object* v___f_414_; lean_object* v___x_415_; lean_object* v___x_416_; 
v_toApplicative_407_ = lean_ctor_get(v_inst_403_, 0);
lean_inc_ref(v_toApplicative_407_);
v_toBind_408_ = lean_ctor_get(v_inst_403_, 1);
lean_inc_n(v_toBind_408_, 2);
lean_dec_ref(v_inst_403_);
v___f_409_ = lean_ctor_get(v_toApplicative_407_, 0);
lean_inc_ref(v___f_409_);
v___f_410_ = lean_ctor_get(v_toApplicative_407_, 1);
lean_inc_n(v___f_410_, 2);
v___f_411_ = lean_ctor_get(v_toApplicative_407_, 2);
lean_inc(v___f_411_);
v___f_412_ = lean_ctor_get(v_toApplicative_407_, 3);
lean_inc(v___f_412_);
v___f_413_ = lean_ctor_get(v_toApplicative_407_, 4);
lean_inc(v___f_413_);
lean_dec_ref(v_toApplicative_407_);
v___f_414_ = lean_alloc_closure((void*)(l_Lean_RBNode_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_414_, 0, v___f_410_);
v___x_415_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(v___f_409_, v___f_410_, v___f_411_, v___f_412_, v___f_413_, v_toBind_408_, v_f_406_, v_as_404_, v_init_405_);
v___x_416_ = lean_apply_4(v_toBind_408_, lean_box(0), lean_box(0), v___x_415_, v___f_414_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_revFold___redArg(lean_object* v_f_417_, lean_object* v_x_418_, lean_object* v_x_419_){
_start:
{
if (lean_obj_tag(v_x_419_) == 0)
{
lean_dec(v_f_417_);
return v_x_418_;
}
else
{
lean_object* v_lchild_420_; lean_object* v_key_421_; lean_object* v_val_422_; lean_object* v_rchild_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
v_lchild_420_ = lean_ctor_get(v_x_419_, 0);
lean_inc(v_lchild_420_);
v_key_421_ = lean_ctor_get(v_x_419_, 1);
lean_inc(v_key_421_);
v_val_422_ = lean_ctor_get(v_x_419_, 2);
lean_inc(v_val_422_);
v_rchild_423_ = lean_ctor_get(v_x_419_, 3);
lean_inc(v_rchild_423_);
lean_dec_ref_known(v_x_419_, 4);
lean_inc_n(v_f_417_, 2);
v___x_424_ = l_Lean_RBNode_revFold___redArg(v_f_417_, v_x_418_, v_rchild_423_);
v___x_425_ = lean_apply_3(v_f_417_, v___x_424_, v_key_421_, v_val_422_);
v_x_418_ = v___x_425_;
v_x_419_ = v_lchild_420_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_revFold(lean_object* v_00_u03b1_427_, lean_object* v_00_u03b2_428_, lean_object* v_00_u03c3_429_, lean_object* v_f_430_, lean_object* v_x_431_, lean_object* v_x_432_){
_start:
{
lean_object* v___x_433_; 
v___x_433_ = l_Lean_RBNode_revFold___redArg(v_f_430_, v_x_431_, v_x_432_);
return v___x_433_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_all___redArg(lean_object* v_p_434_, lean_object* v_x_435_){
_start:
{
if (lean_obj_tag(v_x_435_) == 0)
{
uint8_t v___x_436_; 
lean_dec_ref(v_p_434_);
v___x_436_ = 1;
return v___x_436_;
}
else
{
lean_object* v_lchild_437_; lean_object* v_key_438_; lean_object* v_val_439_; lean_object* v_rchild_440_; lean_object* v___x_441_; uint8_t v___x_442_; 
v_lchild_437_ = lean_ctor_get(v_x_435_, 0);
lean_inc(v_lchild_437_);
v_key_438_ = lean_ctor_get(v_x_435_, 1);
lean_inc(v_key_438_);
v_val_439_ = lean_ctor_get(v_x_435_, 2);
lean_inc(v_val_439_);
v_rchild_440_ = lean_ctor_get(v_x_435_, 3);
lean_inc(v_rchild_440_);
lean_dec_ref_known(v_x_435_, 4);
lean_inc_ref(v_p_434_);
v___x_441_ = lean_apply_2(v_p_434_, v_key_438_, v_val_439_);
v___x_442_ = lean_unbox(v___x_441_);
if (v___x_442_ == 0)
{
uint8_t v___x_443_; 
lean_dec(v_rchild_440_);
lean_dec(v_lchild_437_);
lean_dec_ref(v_p_434_);
v___x_443_ = lean_unbox(v___x_441_);
return v___x_443_;
}
else
{
uint8_t v___x_444_; 
lean_inc_ref(v_p_434_);
v___x_444_ = l_Lean_RBNode_all___redArg(v_p_434_, v_lchild_437_);
if (v___x_444_ == 0)
{
lean_dec(v_rchild_440_);
lean_dec_ref(v_p_434_);
return v___x_444_;
}
else
{
v_x_435_ = v_rchild_440_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_all___redArg___boxed(lean_object* v_p_446_, lean_object* v_x_447_){
_start:
{
uint8_t v_res_448_; lean_object* v_r_449_; 
v_res_448_ = l_Lean_RBNode_all___redArg(v_p_446_, v_x_447_);
v_r_449_ = lean_box(v_res_448_);
return v_r_449_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_all(lean_object* v_00_u03b1_450_, lean_object* v_00_u03b2_451_, lean_object* v_p_452_, lean_object* v_x_453_){
_start:
{
uint8_t v___x_454_; 
v___x_454_ = l_Lean_RBNode_all___redArg(v_p_452_, v_x_453_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_all___boxed(lean_object* v_00_u03b1_455_, lean_object* v_00_u03b2_456_, lean_object* v_p_457_, lean_object* v_x_458_){
_start:
{
uint8_t v_res_459_; lean_object* v_r_460_; 
v_res_459_ = l_Lean_RBNode_all(v_00_u03b1_455_, v_00_u03b2_456_, v_p_457_, v_x_458_);
v_r_460_ = lean_box(v_res_459_);
return v_r_460_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_any___redArg(lean_object* v_p_461_, lean_object* v_x_462_){
_start:
{
if (lean_obj_tag(v_x_462_) == 0)
{
uint8_t v___x_463_; 
lean_dec_ref(v_p_461_);
v___x_463_ = 0;
return v___x_463_;
}
else
{
lean_object* v_lchild_464_; lean_object* v_key_465_; lean_object* v_val_466_; lean_object* v_rchild_467_; lean_object* v___x_468_; uint8_t v___x_469_; 
v_lchild_464_ = lean_ctor_get(v_x_462_, 0);
lean_inc(v_lchild_464_);
v_key_465_ = lean_ctor_get(v_x_462_, 1);
lean_inc(v_key_465_);
v_val_466_ = lean_ctor_get(v_x_462_, 2);
lean_inc(v_val_466_);
v_rchild_467_ = lean_ctor_get(v_x_462_, 3);
lean_inc(v_rchild_467_);
lean_dec_ref_known(v_x_462_, 4);
lean_inc_ref(v_p_461_);
v___x_468_ = lean_apply_2(v_p_461_, v_key_465_, v_val_466_);
v___x_469_ = lean_unbox(v___x_468_);
if (v___x_469_ == 0)
{
uint8_t v___x_470_; 
lean_inc_ref(v_p_461_);
v___x_470_ = l_Lean_RBNode_any___redArg(v_p_461_, v_lchild_464_);
if (v___x_470_ == 0)
{
v_x_462_ = v_rchild_467_;
goto _start;
}
else
{
lean_dec(v_rchild_467_);
lean_dec_ref(v_p_461_);
return v___x_470_;
}
}
else
{
uint8_t v___x_472_; 
lean_dec(v_rchild_467_);
lean_dec(v_lchild_464_);
lean_dec_ref(v_p_461_);
v___x_472_ = lean_unbox(v___x_468_);
return v___x_472_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_any___redArg___boxed(lean_object* v_p_473_, lean_object* v_x_474_){
_start:
{
uint8_t v_res_475_; lean_object* v_r_476_; 
v_res_475_ = l_Lean_RBNode_any___redArg(v_p_473_, v_x_474_);
v_r_476_ = lean_box(v_res_475_);
return v_r_476_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_any(lean_object* v_00_u03b1_477_, lean_object* v_00_u03b2_478_, lean_object* v_p_479_, lean_object* v_x_480_){
_start:
{
uint8_t v___x_481_; 
v___x_481_ = l_Lean_RBNode_any___redArg(v_p_479_, v_x_480_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_any___boxed(lean_object* v_00_u03b1_482_, lean_object* v_00_u03b2_483_, lean_object* v_p_484_, lean_object* v_x_485_){
_start:
{
uint8_t v_res_486_; lean_object* v_r_487_; 
v_res_486_ = l_Lean_RBNode_any(v_00_u03b1_482_, v_00_u03b2_483_, v_p_484_, v_x_485_);
v_r_487_ = lean_box(v_res_486_);
return v_r_487_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_singleton___redArg(lean_object* v_k_488_, lean_object* v_v_489_){
_start:
{
uint8_t v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; 
v___x_490_ = 0;
v___x_491_ = lean_box(0);
v___x_492_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_492_, 0, v___x_491_);
lean_ctor_set(v___x_492_, 1, v_k_488_);
lean_ctor_set(v___x_492_, 2, v_v_489_);
lean_ctor_set(v___x_492_, 3, v___x_491_);
lean_ctor_set_uint8(v___x_492_, sizeof(void*)*4, v___x_490_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_singleton(lean_object* v_00_u03b1_493_, lean_object* v_00_u03b2_494_, lean_object* v_k_495_, lean_object* v_v_496_){
_start:
{
lean_object* v___x_497_; 
v___x_497_ = l_Lean_RBNode_singleton___redArg(v_k_495_, v_v_496_);
return v___x_497_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_isSingleton___redArg(lean_object* v_x_498_){
_start:
{
if (lean_obj_tag(v_x_498_) == 1)
{
lean_object* v_lchild_499_; 
v_lchild_499_ = lean_ctor_get(v_x_498_, 0);
if (lean_obj_tag(v_lchild_499_) == 0)
{
lean_object* v_rchild_500_; 
v_rchild_500_ = lean_ctor_get(v_x_498_, 3);
if (lean_obj_tag(v_rchild_500_) == 0)
{
uint8_t v___x_501_; 
v___x_501_ = 1;
return v___x_501_;
}
else
{
uint8_t v___x_502_; 
v___x_502_ = 0;
return v___x_502_;
}
}
else
{
uint8_t v___x_503_; 
v___x_503_ = 0;
return v___x_503_;
}
}
else
{
uint8_t v___x_504_; 
v___x_504_ = 0;
return v___x_504_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_isSingleton___redArg___boxed(lean_object* v_x_505_){
_start:
{
uint8_t v_res_506_; lean_object* v_r_507_; 
v_res_506_ = l_Lean_RBNode_isSingleton___redArg(v_x_505_);
lean_dec(v_x_505_);
v_r_507_ = lean_box(v_res_506_);
return v_r_507_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_isSingleton(lean_object* v_00_u03b1_508_, lean_object* v_00_u03b2_509_, lean_object* v_x_510_){
_start:
{
uint8_t v___x_511_; 
v___x_511_ = l_Lean_RBNode_isSingleton___redArg(v_x_510_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_isSingleton___boxed(lean_object* v_00_u03b1_512_, lean_object* v_00_u03b2_513_, lean_object* v_x_514_){
_start:
{
uint8_t v_res_515_; lean_object* v_r_516_; 
v_res_515_ = l_Lean_RBNode_isSingleton(v_00_u03b1_512_, v_00_u03b2_513_, v_x_514_);
lean_dec(v_x_514_);
v_r_516_ = lean_box(v_res_515_);
return v_r_516_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_balance1___redArg(lean_object* v_x_517_, lean_object* v_x_518_, lean_object* v_x_519_, lean_object* v_x_520_){
_start:
{
lean_object* v_a_522_; lean_object* v_kx_523_; lean_object* v_vx_524_; lean_object* v_b_525_; 
if (lean_obj_tag(v_x_517_) == 1)
{
uint8_t v_color_528_; 
v_color_528_ = lean_ctor_get_uint8(v_x_517_, sizeof(void*)*4);
if (v_color_528_ == 0)
{
lean_object* v_lchild_529_; lean_object* v_key_530_; lean_object* v_val_531_; lean_object* v_rchild_532_; lean_object* v_a_534_; lean_object* v_kx_535_; lean_object* v_vx_536_; lean_object* v_b_537_; lean_object* v_ky_538_; lean_object* v_vy_539_; lean_object* v_c_540_; lean_object* v_kz_541_; lean_object* v_vz_542_; lean_object* v_d_543_; 
v_lchild_529_ = lean_ctor_get(v_x_517_, 0);
v_key_530_ = lean_ctor_get(v_x_517_, 1);
v_val_531_ = lean_ctor_get(v_x_517_, 2);
v_rchild_532_ = lean_ctor_get(v_x_517_, 3);
if (lean_obj_tag(v_lchild_529_) == 1)
{
uint8_t v_color_548_; 
v_color_548_ = lean_ctor_get_uint8(v_lchild_529_, sizeof(void*)*4);
if (v_color_548_ == 0)
{
lean_object* v_lchild_549_; lean_object* v_key_550_; lean_object* v_val_551_; lean_object* v_rchild_552_; 
lean_inc_ref(v_lchild_529_);
lean_inc(v_rchild_532_);
lean_inc(v_val_531_);
lean_inc(v_key_530_);
lean_dec_ref_known(v_x_517_, 4);
v_lchild_549_ = lean_ctor_get(v_lchild_529_, 0);
lean_inc(v_lchild_549_);
v_key_550_ = lean_ctor_get(v_lchild_529_, 1);
lean_inc(v_key_550_);
v_val_551_ = lean_ctor_get(v_lchild_529_, 2);
lean_inc(v_val_551_);
v_rchild_552_ = lean_ctor_get(v_lchild_529_, 3);
lean_inc(v_rchild_552_);
lean_dec_ref_known(v_lchild_529_, 4);
v_a_534_ = v_lchild_549_;
v_kx_535_ = v_key_550_;
v_vx_536_ = v_val_551_;
v_b_537_ = v_rchild_552_;
v_ky_538_ = v_key_530_;
v_vy_539_ = v_val_531_;
v_c_540_ = v_rchild_532_;
v_kz_541_ = v_x_518_;
v_vz_542_ = v_x_519_;
v_d_543_ = v_x_520_;
goto v___jp_533_;
}
else
{
if (lean_obj_tag(v_rchild_532_) == 1)
{
uint8_t v_color_553_; 
v_color_553_ = lean_ctor_get_uint8(v_rchild_532_, sizeof(void*)*4);
if (v_color_553_ == 0)
{
lean_object* v_lchild_554_; lean_object* v_key_555_; lean_object* v_val_556_; lean_object* v_rchild_557_; 
lean_inc_ref(v_rchild_532_);
lean_inc_ref(v_lchild_529_);
lean_inc(v_val_531_);
lean_inc(v_key_530_);
lean_dec_ref_known(v_x_517_, 4);
v_lchild_554_ = lean_ctor_get(v_rchild_532_, 0);
lean_inc(v_lchild_554_);
v_key_555_ = lean_ctor_get(v_rchild_532_, 1);
lean_inc(v_key_555_);
v_val_556_ = lean_ctor_get(v_rchild_532_, 2);
lean_inc(v_val_556_);
v_rchild_557_ = lean_ctor_get(v_rchild_532_, 3);
lean_inc(v_rchild_557_);
lean_dec_ref_known(v_rchild_532_, 4);
v_a_534_ = v_lchild_529_;
v_kx_535_ = v_key_530_;
v_vx_536_ = v_val_531_;
v_b_537_ = v_lchild_554_;
v_ky_538_ = v_key_555_;
v_vy_539_ = v_val_556_;
v_c_540_ = v_rchild_557_;
v_kz_541_ = v_x_518_;
v_vz_542_ = v_x_519_;
v_d_543_ = v_x_520_;
goto v___jp_533_;
}
else
{
v_a_522_ = v_x_517_;
v_kx_523_ = v_x_518_;
v_vx_524_ = v_x_519_;
v_b_525_ = v_x_520_;
goto v___jp_521_;
}
}
else
{
v_a_522_ = v_x_517_;
v_kx_523_ = v_x_518_;
v_vx_524_ = v_x_519_;
v_b_525_ = v_x_520_;
goto v___jp_521_;
}
}
}
else
{
if (lean_obj_tag(v_rchild_532_) == 1)
{
uint8_t v_color_558_; 
v_color_558_ = lean_ctor_get_uint8(v_rchild_532_, sizeof(void*)*4);
if (v_color_558_ == 0)
{
lean_object* v_lchild_559_; lean_object* v_key_560_; lean_object* v_val_561_; lean_object* v_rchild_562_; 
lean_inc_ref(v_rchild_532_);
lean_inc(v_val_531_);
lean_inc(v_key_530_);
lean_inc(v_lchild_529_);
lean_dec_ref_known(v_x_517_, 4);
v_lchild_559_ = lean_ctor_get(v_rchild_532_, 0);
lean_inc(v_lchild_559_);
v_key_560_ = lean_ctor_get(v_rchild_532_, 1);
lean_inc(v_key_560_);
v_val_561_ = lean_ctor_get(v_rchild_532_, 2);
lean_inc(v_val_561_);
v_rchild_562_ = lean_ctor_get(v_rchild_532_, 3);
lean_inc(v_rchild_562_);
lean_dec_ref_known(v_rchild_532_, 4);
v_a_534_ = v_lchild_529_;
v_kx_535_ = v_key_530_;
v_vx_536_ = v_val_531_;
v_b_537_ = v_lchild_559_;
v_ky_538_ = v_key_560_;
v_vy_539_ = v_val_561_;
v_c_540_ = v_rchild_562_;
v_kz_541_ = v_x_518_;
v_vz_542_ = v_x_519_;
v_d_543_ = v_x_520_;
goto v___jp_533_;
}
else
{
v_a_522_ = v_x_517_;
v_kx_523_ = v_x_518_;
v_vx_524_ = v_x_519_;
v_b_525_ = v_x_520_;
goto v___jp_521_;
}
}
else
{
v_a_522_ = v_x_517_;
v_kx_523_ = v_x_518_;
v_vx_524_ = v_x_519_;
v_b_525_ = v_x_520_;
goto v___jp_521_;
}
}
v___jp_533_:
{
uint8_t v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; 
v___x_544_ = 1;
v___x_545_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_545_, 0, v_a_534_);
lean_ctor_set(v___x_545_, 1, v_kx_535_);
lean_ctor_set(v___x_545_, 2, v_vx_536_);
lean_ctor_set(v___x_545_, 3, v_b_537_);
lean_ctor_set_uint8(v___x_545_, sizeof(void*)*4, v___x_544_);
v___x_546_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_546_, 0, v_c_540_);
lean_ctor_set(v___x_546_, 1, v_kz_541_);
lean_ctor_set(v___x_546_, 2, v_vz_542_);
lean_ctor_set(v___x_546_, 3, v_d_543_);
lean_ctor_set_uint8(v___x_546_, sizeof(void*)*4, v___x_544_);
v___x_547_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_547_, 0, v___x_545_);
lean_ctor_set(v___x_547_, 1, v_ky_538_);
lean_ctor_set(v___x_547_, 2, v_vy_539_);
lean_ctor_set(v___x_547_, 3, v___x_546_);
lean_ctor_set_uint8(v___x_547_, sizeof(void*)*4, v_color_528_);
return v___x_547_;
}
}
else
{
v_a_522_ = v_x_517_;
v_kx_523_ = v_x_518_;
v_vx_524_ = v_x_519_;
v_b_525_ = v_x_520_;
goto v___jp_521_;
}
}
else
{
v_a_522_ = v_x_517_;
v_kx_523_ = v_x_518_;
v_vx_524_ = v_x_519_;
v_b_525_ = v_x_520_;
goto v___jp_521_;
}
v___jp_521_:
{
uint8_t v___x_526_; lean_object* v___x_527_; 
v___x_526_ = 1;
v___x_527_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_527_, 0, v_a_522_);
lean_ctor_set(v___x_527_, 1, v_kx_523_);
lean_ctor_set(v___x_527_, 2, v_vx_524_);
lean_ctor_set(v___x_527_, 3, v_b_525_);
lean_ctor_set_uint8(v___x_527_, sizeof(void*)*4, v___x_526_);
return v___x_527_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_balance1(lean_object* v_00_u03b1_563_, lean_object* v_00_u03b2_564_, lean_object* v_x_565_, lean_object* v_x_566_, lean_object* v_x_567_, lean_object* v_x_568_){
_start:
{
lean_object* v_a_570_; lean_object* v_kx_571_; lean_object* v_vx_572_; lean_object* v_b_573_; 
if (lean_obj_tag(v_x_565_) == 1)
{
uint8_t v_color_576_; 
v_color_576_ = lean_ctor_get_uint8(v_x_565_, sizeof(void*)*4);
if (v_color_576_ == 0)
{
lean_object* v_lchild_577_; lean_object* v_key_578_; lean_object* v_val_579_; lean_object* v_rchild_580_; lean_object* v_a_582_; lean_object* v_kx_583_; lean_object* v_vx_584_; lean_object* v_b_585_; lean_object* v_ky_586_; lean_object* v_vy_587_; lean_object* v_c_588_; lean_object* v_kz_589_; lean_object* v_vz_590_; lean_object* v_d_591_; 
v_lchild_577_ = lean_ctor_get(v_x_565_, 0);
v_key_578_ = lean_ctor_get(v_x_565_, 1);
v_val_579_ = lean_ctor_get(v_x_565_, 2);
v_rchild_580_ = lean_ctor_get(v_x_565_, 3);
if (lean_obj_tag(v_lchild_577_) == 1)
{
uint8_t v_color_596_; 
v_color_596_ = lean_ctor_get_uint8(v_lchild_577_, sizeof(void*)*4);
if (v_color_596_ == 0)
{
lean_object* v_lchild_597_; lean_object* v_key_598_; lean_object* v_val_599_; lean_object* v_rchild_600_; 
lean_inc_ref(v_lchild_577_);
lean_inc(v_rchild_580_);
lean_inc(v_val_579_);
lean_inc(v_key_578_);
lean_dec_ref_known(v_x_565_, 4);
v_lchild_597_ = lean_ctor_get(v_lchild_577_, 0);
lean_inc(v_lchild_597_);
v_key_598_ = lean_ctor_get(v_lchild_577_, 1);
lean_inc(v_key_598_);
v_val_599_ = lean_ctor_get(v_lchild_577_, 2);
lean_inc(v_val_599_);
v_rchild_600_ = lean_ctor_get(v_lchild_577_, 3);
lean_inc(v_rchild_600_);
lean_dec_ref_known(v_lchild_577_, 4);
v_a_582_ = v_lchild_597_;
v_kx_583_ = v_key_598_;
v_vx_584_ = v_val_599_;
v_b_585_ = v_rchild_600_;
v_ky_586_ = v_key_578_;
v_vy_587_ = v_val_579_;
v_c_588_ = v_rchild_580_;
v_kz_589_ = v_x_566_;
v_vz_590_ = v_x_567_;
v_d_591_ = v_x_568_;
goto v___jp_581_;
}
else
{
if (lean_obj_tag(v_rchild_580_) == 1)
{
uint8_t v_color_601_; 
v_color_601_ = lean_ctor_get_uint8(v_rchild_580_, sizeof(void*)*4);
if (v_color_601_ == 0)
{
lean_object* v_lchild_602_; lean_object* v_key_603_; lean_object* v_val_604_; lean_object* v_rchild_605_; 
lean_inc_ref(v_rchild_580_);
lean_inc_ref(v_lchild_577_);
lean_inc(v_val_579_);
lean_inc(v_key_578_);
lean_dec_ref_known(v_x_565_, 4);
v_lchild_602_ = lean_ctor_get(v_rchild_580_, 0);
lean_inc(v_lchild_602_);
v_key_603_ = lean_ctor_get(v_rchild_580_, 1);
lean_inc(v_key_603_);
v_val_604_ = lean_ctor_get(v_rchild_580_, 2);
lean_inc(v_val_604_);
v_rchild_605_ = lean_ctor_get(v_rchild_580_, 3);
lean_inc(v_rchild_605_);
lean_dec_ref_known(v_rchild_580_, 4);
v_a_582_ = v_lchild_577_;
v_kx_583_ = v_key_578_;
v_vx_584_ = v_val_579_;
v_b_585_ = v_lchild_602_;
v_ky_586_ = v_key_603_;
v_vy_587_ = v_val_604_;
v_c_588_ = v_rchild_605_;
v_kz_589_ = v_x_566_;
v_vz_590_ = v_x_567_;
v_d_591_ = v_x_568_;
goto v___jp_581_;
}
else
{
v_a_570_ = v_x_565_;
v_kx_571_ = v_x_566_;
v_vx_572_ = v_x_567_;
v_b_573_ = v_x_568_;
goto v___jp_569_;
}
}
else
{
v_a_570_ = v_x_565_;
v_kx_571_ = v_x_566_;
v_vx_572_ = v_x_567_;
v_b_573_ = v_x_568_;
goto v___jp_569_;
}
}
}
else
{
if (lean_obj_tag(v_rchild_580_) == 1)
{
uint8_t v_color_606_; 
v_color_606_ = lean_ctor_get_uint8(v_rchild_580_, sizeof(void*)*4);
if (v_color_606_ == 0)
{
lean_object* v_lchild_607_; lean_object* v_key_608_; lean_object* v_val_609_; lean_object* v_rchild_610_; 
lean_inc_ref(v_rchild_580_);
lean_inc(v_val_579_);
lean_inc(v_key_578_);
lean_inc(v_lchild_577_);
lean_dec_ref_known(v_x_565_, 4);
v_lchild_607_ = lean_ctor_get(v_rchild_580_, 0);
lean_inc(v_lchild_607_);
v_key_608_ = lean_ctor_get(v_rchild_580_, 1);
lean_inc(v_key_608_);
v_val_609_ = lean_ctor_get(v_rchild_580_, 2);
lean_inc(v_val_609_);
v_rchild_610_ = lean_ctor_get(v_rchild_580_, 3);
lean_inc(v_rchild_610_);
lean_dec_ref_known(v_rchild_580_, 4);
v_a_582_ = v_lchild_577_;
v_kx_583_ = v_key_578_;
v_vx_584_ = v_val_579_;
v_b_585_ = v_lchild_607_;
v_ky_586_ = v_key_608_;
v_vy_587_ = v_val_609_;
v_c_588_ = v_rchild_610_;
v_kz_589_ = v_x_566_;
v_vz_590_ = v_x_567_;
v_d_591_ = v_x_568_;
goto v___jp_581_;
}
else
{
v_a_570_ = v_x_565_;
v_kx_571_ = v_x_566_;
v_vx_572_ = v_x_567_;
v_b_573_ = v_x_568_;
goto v___jp_569_;
}
}
else
{
v_a_570_ = v_x_565_;
v_kx_571_ = v_x_566_;
v_vx_572_ = v_x_567_;
v_b_573_ = v_x_568_;
goto v___jp_569_;
}
}
v___jp_581_:
{
uint8_t v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; 
v___x_592_ = 1;
v___x_593_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_593_, 0, v_a_582_);
lean_ctor_set(v___x_593_, 1, v_kx_583_);
lean_ctor_set(v___x_593_, 2, v_vx_584_);
lean_ctor_set(v___x_593_, 3, v_b_585_);
lean_ctor_set_uint8(v___x_593_, sizeof(void*)*4, v___x_592_);
v___x_594_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_594_, 0, v_c_588_);
lean_ctor_set(v___x_594_, 1, v_kz_589_);
lean_ctor_set(v___x_594_, 2, v_vz_590_);
lean_ctor_set(v___x_594_, 3, v_d_591_);
lean_ctor_set_uint8(v___x_594_, sizeof(void*)*4, v___x_592_);
v___x_595_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_595_, 0, v___x_593_);
lean_ctor_set(v___x_595_, 1, v_ky_586_);
lean_ctor_set(v___x_595_, 2, v_vy_587_);
lean_ctor_set(v___x_595_, 3, v___x_594_);
lean_ctor_set_uint8(v___x_595_, sizeof(void*)*4, v_color_576_);
return v___x_595_;
}
}
else
{
v_a_570_ = v_x_565_;
v_kx_571_ = v_x_566_;
v_vx_572_ = v_x_567_;
v_b_573_ = v_x_568_;
goto v___jp_569_;
}
}
else
{
v_a_570_ = v_x_565_;
v_kx_571_ = v_x_566_;
v_vx_572_ = v_x_567_;
v_b_573_ = v_x_568_;
goto v___jp_569_;
}
v___jp_569_:
{
uint8_t v___x_574_; lean_object* v___x_575_; 
v___x_574_ = 1;
v___x_575_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_575_, 0, v_a_570_);
lean_ctor_set(v___x_575_, 1, v_kx_571_);
lean_ctor_set(v___x_575_, 2, v_vx_572_);
lean_ctor_set(v___x_575_, 3, v_b_573_);
lean_ctor_set_uint8(v___x_575_, sizeof(void*)*4, v___x_574_);
return v___x_575_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_balance2___redArg(lean_object* v_x_611_, lean_object* v_x_612_, lean_object* v_x_613_, lean_object* v_x_614_){
_start:
{
lean_object* v_a_616_; lean_object* v_kx_617_; lean_object* v_vx_618_; lean_object* v_b_619_; 
if (lean_obj_tag(v_x_614_) == 1)
{
uint8_t v_color_622_; 
v_color_622_ = lean_ctor_get_uint8(v_x_614_, sizeof(void*)*4);
if (v_color_622_ == 0)
{
lean_object* v_lchild_623_; lean_object* v_key_624_; lean_object* v_val_625_; lean_object* v_rchild_626_; lean_object* v_a_628_; lean_object* v_kx_629_; lean_object* v_vx_630_; lean_object* v_b_631_; lean_object* v_ky_632_; lean_object* v_vy_633_; lean_object* v_c_634_; lean_object* v_kz_635_; lean_object* v_vz_636_; lean_object* v_d_637_; 
v_lchild_623_ = lean_ctor_get(v_x_614_, 0);
v_key_624_ = lean_ctor_get(v_x_614_, 1);
v_val_625_ = lean_ctor_get(v_x_614_, 2);
v_rchild_626_ = lean_ctor_get(v_x_614_, 3);
if (lean_obj_tag(v_lchild_623_) == 1)
{
uint8_t v_color_642_; 
v_color_642_ = lean_ctor_get_uint8(v_lchild_623_, sizeof(void*)*4);
if (v_color_642_ == 0)
{
lean_object* v_lchild_643_; lean_object* v_key_644_; lean_object* v_val_645_; lean_object* v_rchild_646_; 
lean_inc_ref(v_lchild_623_);
lean_inc(v_rchild_626_);
lean_inc(v_val_625_);
lean_inc(v_key_624_);
lean_dec_ref_known(v_x_614_, 4);
v_lchild_643_ = lean_ctor_get(v_lchild_623_, 0);
lean_inc(v_lchild_643_);
v_key_644_ = lean_ctor_get(v_lchild_623_, 1);
lean_inc(v_key_644_);
v_val_645_ = lean_ctor_get(v_lchild_623_, 2);
lean_inc(v_val_645_);
v_rchild_646_ = lean_ctor_get(v_lchild_623_, 3);
lean_inc(v_rchild_646_);
lean_dec_ref_known(v_lchild_623_, 4);
v_a_628_ = v_x_611_;
v_kx_629_ = v_x_612_;
v_vx_630_ = v_x_613_;
v_b_631_ = v_lchild_643_;
v_ky_632_ = v_key_644_;
v_vy_633_ = v_val_645_;
v_c_634_ = v_rchild_646_;
v_kz_635_ = v_key_624_;
v_vz_636_ = v_val_625_;
v_d_637_ = v_rchild_626_;
goto v___jp_627_;
}
else
{
if (lean_obj_tag(v_rchild_626_) == 1)
{
uint8_t v_color_647_; 
v_color_647_ = lean_ctor_get_uint8(v_rchild_626_, sizeof(void*)*4);
if (v_color_647_ == 0)
{
lean_object* v_lchild_648_; lean_object* v_key_649_; lean_object* v_val_650_; lean_object* v_rchild_651_; 
lean_inc_ref(v_rchild_626_);
lean_inc_ref(v_lchild_623_);
lean_inc(v_val_625_);
lean_inc(v_key_624_);
lean_dec_ref_known(v_x_614_, 4);
v_lchild_648_ = lean_ctor_get(v_rchild_626_, 0);
lean_inc(v_lchild_648_);
v_key_649_ = lean_ctor_get(v_rchild_626_, 1);
lean_inc(v_key_649_);
v_val_650_ = lean_ctor_get(v_rchild_626_, 2);
lean_inc(v_val_650_);
v_rchild_651_ = lean_ctor_get(v_rchild_626_, 3);
lean_inc(v_rchild_651_);
lean_dec_ref_known(v_rchild_626_, 4);
v_a_628_ = v_x_611_;
v_kx_629_ = v_x_612_;
v_vx_630_ = v_x_613_;
v_b_631_ = v_lchild_623_;
v_ky_632_ = v_key_624_;
v_vy_633_ = v_val_625_;
v_c_634_ = v_lchild_648_;
v_kz_635_ = v_key_649_;
v_vz_636_ = v_val_650_;
v_d_637_ = v_rchild_651_;
goto v___jp_627_;
}
else
{
v_a_616_ = v_x_611_;
v_kx_617_ = v_x_612_;
v_vx_618_ = v_x_613_;
v_b_619_ = v_x_614_;
goto v___jp_615_;
}
}
else
{
v_a_616_ = v_x_611_;
v_kx_617_ = v_x_612_;
v_vx_618_ = v_x_613_;
v_b_619_ = v_x_614_;
goto v___jp_615_;
}
}
}
else
{
if (lean_obj_tag(v_rchild_626_) == 1)
{
uint8_t v_color_652_; 
v_color_652_ = lean_ctor_get_uint8(v_rchild_626_, sizeof(void*)*4);
if (v_color_652_ == 0)
{
lean_object* v_lchild_653_; lean_object* v_key_654_; lean_object* v_val_655_; lean_object* v_rchild_656_; 
lean_inc_ref(v_rchild_626_);
lean_inc(v_val_625_);
lean_inc(v_key_624_);
lean_inc(v_lchild_623_);
lean_dec_ref_known(v_x_614_, 4);
v_lchild_653_ = lean_ctor_get(v_rchild_626_, 0);
lean_inc(v_lchild_653_);
v_key_654_ = lean_ctor_get(v_rchild_626_, 1);
lean_inc(v_key_654_);
v_val_655_ = lean_ctor_get(v_rchild_626_, 2);
lean_inc(v_val_655_);
v_rchild_656_ = lean_ctor_get(v_rchild_626_, 3);
lean_inc(v_rchild_656_);
lean_dec_ref_known(v_rchild_626_, 4);
v_a_628_ = v_x_611_;
v_kx_629_ = v_x_612_;
v_vx_630_ = v_x_613_;
v_b_631_ = v_lchild_623_;
v_ky_632_ = v_key_624_;
v_vy_633_ = v_val_625_;
v_c_634_ = v_lchild_653_;
v_kz_635_ = v_key_654_;
v_vz_636_ = v_val_655_;
v_d_637_ = v_rchild_656_;
goto v___jp_627_;
}
else
{
v_a_616_ = v_x_611_;
v_kx_617_ = v_x_612_;
v_vx_618_ = v_x_613_;
v_b_619_ = v_x_614_;
goto v___jp_615_;
}
}
else
{
v_a_616_ = v_x_611_;
v_kx_617_ = v_x_612_;
v_vx_618_ = v_x_613_;
v_b_619_ = v_x_614_;
goto v___jp_615_;
}
}
v___jp_627_:
{
uint8_t v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; 
v___x_638_ = 1;
v___x_639_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_639_, 0, v_a_628_);
lean_ctor_set(v___x_639_, 1, v_kx_629_);
lean_ctor_set(v___x_639_, 2, v_vx_630_);
lean_ctor_set(v___x_639_, 3, v_b_631_);
lean_ctor_set_uint8(v___x_639_, sizeof(void*)*4, v___x_638_);
v___x_640_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_640_, 0, v_c_634_);
lean_ctor_set(v___x_640_, 1, v_kz_635_);
lean_ctor_set(v___x_640_, 2, v_vz_636_);
lean_ctor_set(v___x_640_, 3, v_d_637_);
lean_ctor_set_uint8(v___x_640_, sizeof(void*)*4, v___x_638_);
v___x_641_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_641_, 0, v___x_639_);
lean_ctor_set(v___x_641_, 1, v_ky_632_);
lean_ctor_set(v___x_641_, 2, v_vy_633_);
lean_ctor_set(v___x_641_, 3, v___x_640_);
lean_ctor_set_uint8(v___x_641_, sizeof(void*)*4, v_color_622_);
return v___x_641_;
}
}
else
{
v_a_616_ = v_x_611_;
v_kx_617_ = v_x_612_;
v_vx_618_ = v_x_613_;
v_b_619_ = v_x_614_;
goto v___jp_615_;
}
}
else
{
v_a_616_ = v_x_611_;
v_kx_617_ = v_x_612_;
v_vx_618_ = v_x_613_;
v_b_619_ = v_x_614_;
goto v___jp_615_;
}
v___jp_615_:
{
uint8_t v___x_620_; lean_object* v___x_621_; 
v___x_620_ = 1;
v___x_621_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_621_, 0, v_a_616_);
lean_ctor_set(v___x_621_, 1, v_kx_617_);
lean_ctor_set(v___x_621_, 2, v_vx_618_);
lean_ctor_set(v___x_621_, 3, v_b_619_);
lean_ctor_set_uint8(v___x_621_, sizeof(void*)*4, v___x_620_);
return v___x_621_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_balance2(lean_object* v_00_u03b1_657_, lean_object* v_00_u03b2_658_, lean_object* v_x_659_, lean_object* v_x_660_, lean_object* v_x_661_, lean_object* v_x_662_){
_start:
{
lean_object* v_a_664_; lean_object* v_kx_665_; lean_object* v_vx_666_; lean_object* v_b_667_; 
if (lean_obj_tag(v_x_662_) == 1)
{
uint8_t v_color_670_; 
v_color_670_ = lean_ctor_get_uint8(v_x_662_, sizeof(void*)*4);
if (v_color_670_ == 0)
{
lean_object* v_lchild_671_; lean_object* v_key_672_; lean_object* v_val_673_; lean_object* v_rchild_674_; lean_object* v_a_676_; lean_object* v_kx_677_; lean_object* v_vx_678_; lean_object* v_b_679_; lean_object* v_ky_680_; lean_object* v_vy_681_; lean_object* v_c_682_; lean_object* v_kz_683_; lean_object* v_vz_684_; lean_object* v_d_685_; 
v_lchild_671_ = lean_ctor_get(v_x_662_, 0);
v_key_672_ = lean_ctor_get(v_x_662_, 1);
v_val_673_ = lean_ctor_get(v_x_662_, 2);
v_rchild_674_ = lean_ctor_get(v_x_662_, 3);
if (lean_obj_tag(v_lchild_671_) == 1)
{
uint8_t v_color_690_; 
v_color_690_ = lean_ctor_get_uint8(v_lchild_671_, sizeof(void*)*4);
if (v_color_690_ == 0)
{
lean_object* v_lchild_691_; lean_object* v_key_692_; lean_object* v_val_693_; lean_object* v_rchild_694_; 
lean_inc_ref(v_lchild_671_);
lean_inc(v_rchild_674_);
lean_inc(v_val_673_);
lean_inc(v_key_672_);
lean_dec_ref_known(v_x_662_, 4);
v_lchild_691_ = lean_ctor_get(v_lchild_671_, 0);
lean_inc(v_lchild_691_);
v_key_692_ = lean_ctor_get(v_lchild_671_, 1);
lean_inc(v_key_692_);
v_val_693_ = lean_ctor_get(v_lchild_671_, 2);
lean_inc(v_val_693_);
v_rchild_694_ = lean_ctor_get(v_lchild_671_, 3);
lean_inc(v_rchild_694_);
lean_dec_ref_known(v_lchild_671_, 4);
v_a_676_ = v_x_659_;
v_kx_677_ = v_x_660_;
v_vx_678_ = v_x_661_;
v_b_679_ = v_lchild_691_;
v_ky_680_ = v_key_692_;
v_vy_681_ = v_val_693_;
v_c_682_ = v_rchild_694_;
v_kz_683_ = v_key_672_;
v_vz_684_ = v_val_673_;
v_d_685_ = v_rchild_674_;
goto v___jp_675_;
}
else
{
if (lean_obj_tag(v_rchild_674_) == 1)
{
uint8_t v_color_695_; 
v_color_695_ = lean_ctor_get_uint8(v_rchild_674_, sizeof(void*)*4);
if (v_color_695_ == 0)
{
lean_object* v_lchild_696_; lean_object* v_key_697_; lean_object* v_val_698_; lean_object* v_rchild_699_; 
lean_inc_ref(v_rchild_674_);
lean_inc_ref(v_lchild_671_);
lean_inc(v_val_673_);
lean_inc(v_key_672_);
lean_dec_ref_known(v_x_662_, 4);
v_lchild_696_ = lean_ctor_get(v_rchild_674_, 0);
lean_inc(v_lchild_696_);
v_key_697_ = lean_ctor_get(v_rchild_674_, 1);
lean_inc(v_key_697_);
v_val_698_ = lean_ctor_get(v_rchild_674_, 2);
lean_inc(v_val_698_);
v_rchild_699_ = lean_ctor_get(v_rchild_674_, 3);
lean_inc(v_rchild_699_);
lean_dec_ref_known(v_rchild_674_, 4);
v_a_676_ = v_x_659_;
v_kx_677_ = v_x_660_;
v_vx_678_ = v_x_661_;
v_b_679_ = v_lchild_671_;
v_ky_680_ = v_key_672_;
v_vy_681_ = v_val_673_;
v_c_682_ = v_lchild_696_;
v_kz_683_ = v_key_697_;
v_vz_684_ = v_val_698_;
v_d_685_ = v_rchild_699_;
goto v___jp_675_;
}
else
{
v_a_664_ = v_x_659_;
v_kx_665_ = v_x_660_;
v_vx_666_ = v_x_661_;
v_b_667_ = v_x_662_;
goto v___jp_663_;
}
}
else
{
v_a_664_ = v_x_659_;
v_kx_665_ = v_x_660_;
v_vx_666_ = v_x_661_;
v_b_667_ = v_x_662_;
goto v___jp_663_;
}
}
}
else
{
if (lean_obj_tag(v_rchild_674_) == 1)
{
uint8_t v_color_700_; 
v_color_700_ = lean_ctor_get_uint8(v_rchild_674_, sizeof(void*)*4);
if (v_color_700_ == 0)
{
lean_object* v_lchild_701_; lean_object* v_key_702_; lean_object* v_val_703_; lean_object* v_rchild_704_; 
lean_inc_ref(v_rchild_674_);
lean_inc(v_val_673_);
lean_inc(v_key_672_);
lean_inc(v_lchild_671_);
lean_dec_ref_known(v_x_662_, 4);
v_lchild_701_ = lean_ctor_get(v_rchild_674_, 0);
lean_inc(v_lchild_701_);
v_key_702_ = lean_ctor_get(v_rchild_674_, 1);
lean_inc(v_key_702_);
v_val_703_ = lean_ctor_get(v_rchild_674_, 2);
lean_inc(v_val_703_);
v_rchild_704_ = lean_ctor_get(v_rchild_674_, 3);
lean_inc(v_rchild_704_);
lean_dec_ref_known(v_rchild_674_, 4);
v_a_676_ = v_x_659_;
v_kx_677_ = v_x_660_;
v_vx_678_ = v_x_661_;
v_b_679_ = v_lchild_671_;
v_ky_680_ = v_key_672_;
v_vy_681_ = v_val_673_;
v_c_682_ = v_lchild_701_;
v_kz_683_ = v_key_702_;
v_vz_684_ = v_val_703_;
v_d_685_ = v_rchild_704_;
goto v___jp_675_;
}
else
{
v_a_664_ = v_x_659_;
v_kx_665_ = v_x_660_;
v_vx_666_ = v_x_661_;
v_b_667_ = v_x_662_;
goto v___jp_663_;
}
}
else
{
v_a_664_ = v_x_659_;
v_kx_665_ = v_x_660_;
v_vx_666_ = v_x_661_;
v_b_667_ = v_x_662_;
goto v___jp_663_;
}
}
v___jp_675_:
{
uint8_t v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; 
v___x_686_ = 1;
v___x_687_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_687_, 0, v_a_676_);
lean_ctor_set(v___x_687_, 1, v_kx_677_);
lean_ctor_set(v___x_687_, 2, v_vx_678_);
lean_ctor_set(v___x_687_, 3, v_b_679_);
lean_ctor_set_uint8(v___x_687_, sizeof(void*)*4, v___x_686_);
v___x_688_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_688_, 0, v_c_682_);
lean_ctor_set(v___x_688_, 1, v_kz_683_);
lean_ctor_set(v___x_688_, 2, v_vz_684_);
lean_ctor_set(v___x_688_, 3, v_d_685_);
lean_ctor_set_uint8(v___x_688_, sizeof(void*)*4, v___x_686_);
v___x_689_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_689_, 0, v___x_687_);
lean_ctor_set(v___x_689_, 1, v_ky_680_);
lean_ctor_set(v___x_689_, 2, v_vy_681_);
lean_ctor_set(v___x_689_, 3, v___x_688_);
lean_ctor_set_uint8(v___x_689_, sizeof(void*)*4, v_color_670_);
return v___x_689_;
}
}
else
{
v_a_664_ = v_x_659_;
v_kx_665_ = v_x_660_;
v_vx_666_ = v_x_661_;
v_b_667_ = v_x_662_;
goto v___jp_663_;
}
}
else
{
v_a_664_ = v_x_659_;
v_kx_665_ = v_x_660_;
v_vx_666_ = v_x_661_;
v_b_667_ = v_x_662_;
goto v___jp_663_;
}
v___jp_663_:
{
uint8_t v___x_668_; lean_object* v___x_669_; 
v___x_668_ = 1;
v___x_669_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_669_, 0, v_a_664_);
lean_ctor_set(v___x_669_, 1, v_kx_665_);
lean_ctor_set(v___x_669_, 2, v_vx_666_);
lean_ctor_set(v___x_669_, 3, v_b_667_);
lean_ctor_set_uint8(v___x_669_, sizeof(void*)*4, v___x_668_);
return v___x_669_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_isRed___redArg(lean_object* v_x_705_){
_start:
{
if (lean_obj_tag(v_x_705_) == 1)
{
uint8_t v_color_706_; 
v_color_706_ = lean_ctor_get_uint8(v_x_705_, sizeof(void*)*4);
if (v_color_706_ == 0)
{
uint8_t v___x_707_; 
v___x_707_ = 1;
return v___x_707_;
}
else
{
uint8_t v___x_708_; 
v___x_708_ = 0;
return v___x_708_;
}
}
else
{
uint8_t v___x_709_; 
v___x_709_ = 0;
return v___x_709_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_isRed___redArg___boxed(lean_object* v_x_710_){
_start:
{
uint8_t v_res_711_; lean_object* v_r_712_; 
v_res_711_ = l_Lean_RBNode_isRed___redArg(v_x_710_);
lean_dec(v_x_710_);
v_r_712_ = lean_box(v_res_711_);
return v_r_712_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_isRed(lean_object* v_00_u03b1_713_, lean_object* v_00_u03b2_714_, lean_object* v_x_715_){
_start:
{
uint8_t v___x_716_; 
v___x_716_ = l_Lean_RBNode_isRed___redArg(v_x_715_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_isRed___boxed(lean_object* v_00_u03b1_717_, lean_object* v_00_u03b2_718_, lean_object* v_x_719_){
_start:
{
uint8_t v_res_720_; lean_object* v_r_721_; 
v_res_720_ = l_Lean_RBNode_isRed(v_00_u03b1_717_, v_00_u03b2_718_, v_x_719_);
lean_dec(v_x_719_);
v_r_721_ = lean_box(v_res_720_);
return v_r_721_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_isBlack___redArg(lean_object* v_x_722_){
_start:
{
if (lean_obj_tag(v_x_722_) == 1)
{
uint8_t v_color_723_; 
v_color_723_ = lean_ctor_get_uint8(v_x_722_, sizeof(void*)*4);
if (v_color_723_ == 1)
{
uint8_t v___x_724_; 
v___x_724_ = 1;
return v___x_724_;
}
else
{
uint8_t v___x_725_; 
v___x_725_ = 0;
return v___x_725_;
}
}
else
{
uint8_t v___x_726_; 
v___x_726_ = 0;
return v___x_726_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_isBlack___redArg___boxed(lean_object* v_x_727_){
_start:
{
uint8_t v_res_728_; lean_object* v_r_729_; 
v_res_728_ = l_Lean_RBNode_isBlack___redArg(v_x_727_);
lean_dec(v_x_727_);
v_r_729_ = lean_box(v_res_728_);
return v_r_729_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_isBlack(lean_object* v_00_u03b1_730_, lean_object* v_00_u03b2_731_, lean_object* v_x_732_){
_start:
{
uint8_t v___x_733_; 
v___x_733_ = l_Lean_RBNode_isBlack___redArg(v_x_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_isBlack___boxed(lean_object* v_00_u03b1_734_, lean_object* v_00_u03b2_735_, lean_object* v_x_736_){
_start:
{
uint8_t v_res_737_; lean_object* v_r_738_; 
v_res_737_ = l_Lean_RBNode_isBlack(v_00_u03b1_734_, v_00_u03b2_735_, v_x_736_);
lean_dec(v_x_736_);
v_r_738_ = lean_box(v_res_737_);
return v_r_738_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___redArg(lean_object* v_cmp_739_, lean_object* v_x_740_, lean_object* v_x_741_, lean_object* v_x_742_){
_start:
{
if (lean_obj_tag(v_x_740_) == 0)
{
uint8_t v___x_743_; lean_object* v___x_744_; 
lean_dec_ref(v_cmp_739_);
v___x_743_ = 0;
v___x_744_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_744_, 0, v_x_740_);
lean_ctor_set(v___x_744_, 1, v_x_741_);
lean_ctor_set(v___x_744_, 2, v_x_742_);
lean_ctor_set(v___x_744_, 3, v_x_740_);
lean_ctor_set_uint8(v___x_744_, sizeof(void*)*4, v___x_743_);
return v___x_744_;
}
else
{
uint8_t v_color_745_; 
v_color_745_ = lean_ctor_get_uint8(v_x_740_, sizeof(void*)*4);
if (v_color_745_ == 0)
{
lean_object* v_lchild_746_; lean_object* v_key_747_; lean_object* v_val_748_; lean_object* v_rchild_749_; lean_object* v___x_751_; uint8_t v_isShared_752_; uint8_t v_isSharedCheck_766_; 
v_lchild_746_ = lean_ctor_get(v_x_740_, 0);
v_key_747_ = lean_ctor_get(v_x_740_, 1);
v_val_748_ = lean_ctor_get(v_x_740_, 2);
v_rchild_749_ = lean_ctor_get(v_x_740_, 3);
v_isSharedCheck_766_ = !lean_is_exclusive(v_x_740_);
if (v_isSharedCheck_766_ == 0)
{
v___x_751_ = v_x_740_;
v_isShared_752_ = v_isSharedCheck_766_;
goto v_resetjp_750_;
}
else
{
lean_inc(v_rchild_749_);
lean_inc(v_val_748_);
lean_inc(v_key_747_);
lean_inc(v_lchild_746_);
lean_dec(v_x_740_);
v___x_751_ = lean_box(0);
v_isShared_752_ = v_isSharedCheck_766_;
goto v_resetjp_750_;
}
v_resetjp_750_:
{
lean_object* v___x_753_; uint8_t v___x_754_; 
lean_inc_ref(v_cmp_739_);
lean_inc(v_key_747_);
lean_inc(v_x_741_);
v___x_753_ = lean_apply_2(v_cmp_739_, v_x_741_, v_key_747_);
v___x_754_ = lean_unbox(v___x_753_);
switch(v___x_754_)
{
case 0:
{
lean_object* v___x_755_; lean_object* v___x_757_; 
v___x_755_ = l_Lean_RBNode_ins___redArg(v_cmp_739_, v_lchild_746_, v_x_741_, v_x_742_);
if (v_isShared_752_ == 0)
{
lean_ctor_set(v___x_751_, 0, v___x_755_);
v___x_757_ = v___x_751_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v___x_755_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v_key_747_);
lean_ctor_set(v_reuseFailAlloc_758_, 2, v_val_748_);
lean_ctor_set(v_reuseFailAlloc_758_, 3, v_rchild_749_);
lean_ctor_set_uint8(v_reuseFailAlloc_758_, sizeof(void*)*4, v_color_745_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
return v___x_757_;
}
}
case 1:
{
lean_object* v___x_760_; 
lean_dec(v_val_748_);
lean_dec(v_key_747_);
lean_dec_ref(v_cmp_739_);
if (v_isShared_752_ == 0)
{
lean_ctor_set(v___x_751_, 2, v_x_742_);
lean_ctor_set(v___x_751_, 1, v_x_741_);
v___x_760_ = v___x_751_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_761_; 
v_reuseFailAlloc_761_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_761_, 0, v_lchild_746_);
lean_ctor_set(v_reuseFailAlloc_761_, 1, v_x_741_);
lean_ctor_set(v_reuseFailAlloc_761_, 2, v_x_742_);
lean_ctor_set(v_reuseFailAlloc_761_, 3, v_rchild_749_);
lean_ctor_set_uint8(v_reuseFailAlloc_761_, sizeof(void*)*4, v_color_745_);
v___x_760_ = v_reuseFailAlloc_761_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
return v___x_760_;
}
}
default: 
{
lean_object* v___x_762_; lean_object* v___x_764_; 
v___x_762_ = l_Lean_RBNode_ins___redArg(v_cmp_739_, v_rchild_749_, v_x_741_, v_x_742_);
if (v_isShared_752_ == 0)
{
lean_ctor_set(v___x_751_, 3, v___x_762_);
v___x_764_ = v___x_751_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v_lchild_746_);
lean_ctor_set(v_reuseFailAlloc_765_, 1, v_key_747_);
lean_ctor_set(v_reuseFailAlloc_765_, 2, v_val_748_);
lean_ctor_set(v_reuseFailAlloc_765_, 3, v___x_762_);
lean_ctor_set_uint8(v_reuseFailAlloc_765_, sizeof(void*)*4, v_color_745_);
v___x_764_ = v_reuseFailAlloc_765_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
return v___x_764_;
}
}
}
}
}
else
{
lean_object* v_lchild_767_; lean_object* v_key_768_; lean_object* v_val_769_; lean_object* v_rchild_770_; lean_object* v___x_772_; uint8_t v_isShared_773_; uint8_t v_isSharedCheck_933_; 
v_lchild_767_ = lean_ctor_get(v_x_740_, 0);
v_key_768_ = lean_ctor_get(v_x_740_, 1);
v_val_769_ = lean_ctor_get(v_x_740_, 2);
v_rchild_770_ = lean_ctor_get(v_x_740_, 3);
v_isSharedCheck_933_ = !lean_is_exclusive(v_x_740_);
if (v_isSharedCheck_933_ == 0)
{
v___x_772_ = v_x_740_;
v_isShared_773_ = v_isSharedCheck_933_;
goto v_resetjp_771_;
}
else
{
lean_inc(v_rchild_770_);
lean_inc(v_val_769_);
lean_inc(v_key_768_);
lean_inc(v_lchild_767_);
lean_dec(v_x_740_);
v___x_772_ = lean_box(0);
v_isShared_773_ = v_isSharedCheck_933_;
goto v_resetjp_771_;
}
v_resetjp_771_:
{
lean_object* v___x_774_; uint8_t v___x_775_; 
lean_inc_ref(v_cmp_739_);
lean_inc(v_key_768_);
lean_inc(v_x_741_);
v___x_774_ = lean_apply_2(v_cmp_739_, v_x_741_, v_key_768_);
v___x_775_ = lean_unbox(v___x_774_);
switch(v___x_775_)
{
case 0:
{
lean_object* v___x_776_; 
v___x_776_ = l_Lean_RBNode_ins___redArg(v_cmp_739_, v_lchild_767_, v_x_741_, v_x_742_);
if (lean_obj_tag(v___x_776_) == 1)
{
uint8_t v_color_777_; 
v_color_777_ = lean_ctor_get_uint8(v___x_776_, sizeof(void*)*4);
if (v_color_777_ == 0)
{
lean_object* v_lchild_778_; lean_object* v_key_779_; lean_object* v_val_780_; lean_object* v_rchild_781_; lean_object* v_a_783_; lean_object* v_kx_784_; lean_object* v_vx_785_; lean_object* v_b_786_; lean_object* v_ky_787_; lean_object* v_vy_788_; lean_object* v_c_789_; lean_object* v_kz_790_; lean_object* v_vz_791_; lean_object* v_d_792_; 
v_lchild_778_ = lean_ctor_get(v___x_776_, 0);
lean_inc(v_lchild_778_);
v_key_779_ = lean_ctor_get(v___x_776_, 1);
v_val_780_ = lean_ctor_get(v___x_776_, 2);
v_rchild_781_ = lean_ctor_get(v___x_776_, 3);
lean_inc(v_rchild_781_);
if (lean_obj_tag(v_lchild_778_) == 1)
{
uint8_t v_color_798_; 
v_color_798_ = lean_ctor_get_uint8(v_lchild_778_, sizeof(void*)*4);
if (v_color_798_ == 0)
{
lean_object* v_lchild_799_; lean_object* v_key_800_; lean_object* v_val_801_; lean_object* v_rchild_802_; 
lean_inc(v_val_780_);
lean_inc(v_key_779_);
lean_dec_ref_known(v___x_776_, 4);
v_lchild_799_ = lean_ctor_get(v_lchild_778_, 0);
lean_inc(v_lchild_799_);
v_key_800_ = lean_ctor_get(v_lchild_778_, 1);
lean_inc(v_key_800_);
v_val_801_ = lean_ctor_get(v_lchild_778_, 2);
lean_inc(v_val_801_);
v_rchild_802_ = lean_ctor_get(v_lchild_778_, 3);
lean_inc(v_rchild_802_);
lean_dec_ref_known(v_lchild_778_, 4);
v_a_783_ = v_lchild_799_;
v_kx_784_ = v_key_800_;
v_vx_785_ = v_val_801_;
v_b_786_ = v_rchild_802_;
v_ky_787_ = v_key_779_;
v_vy_788_ = v_val_780_;
v_c_789_ = v_rchild_781_;
v_kz_790_ = v_key_768_;
v_vz_791_ = v_val_769_;
v_d_792_ = v_rchild_770_;
goto v___jp_782_;
}
else
{
if (lean_obj_tag(v_rchild_781_) == 1)
{
uint8_t v_color_803_; 
v_color_803_ = lean_ctor_get_uint8(v_rchild_781_, sizeof(void*)*4);
if (v_color_803_ == 0)
{
lean_object* v_lchild_804_; lean_object* v_key_805_; lean_object* v_val_806_; lean_object* v_rchild_807_; 
lean_inc(v_val_780_);
lean_inc(v_key_779_);
lean_dec_ref_known(v___x_776_, 4);
v_lchild_804_ = lean_ctor_get(v_rchild_781_, 0);
lean_inc(v_lchild_804_);
v_key_805_ = lean_ctor_get(v_rchild_781_, 1);
lean_inc(v_key_805_);
v_val_806_ = lean_ctor_get(v_rchild_781_, 2);
lean_inc(v_val_806_);
v_rchild_807_ = lean_ctor_get(v_rchild_781_, 3);
lean_inc(v_rchild_807_);
lean_dec_ref_known(v_rchild_781_, 4);
v_a_783_ = v_lchild_778_;
v_kx_784_ = v_key_779_;
v_vx_785_ = v_val_780_;
v_b_786_ = v_lchild_804_;
v_ky_787_ = v_key_805_;
v_vy_788_ = v_val_806_;
v_c_789_ = v_rchild_807_;
v_kz_790_ = v_key_768_;
v_vz_791_ = v_val_769_;
v_d_792_ = v_rchild_770_;
goto v___jp_782_;
}
else
{
lean_object* v___x_809_; uint8_t v_isShared_810_; uint8_t v_isSharedCheck_814_; 
lean_dec_ref_known(v_lchild_778_, 4);
lean_del_object(v___x_772_);
v_isSharedCheck_814_ = !lean_is_exclusive(v_rchild_781_);
if (v_isSharedCheck_814_ == 0)
{
lean_object* v_unused_815_; lean_object* v_unused_816_; lean_object* v_unused_817_; lean_object* v_unused_818_; 
v_unused_815_ = lean_ctor_get(v_rchild_781_, 3);
lean_dec(v_unused_815_);
v_unused_816_ = lean_ctor_get(v_rchild_781_, 2);
lean_dec(v_unused_816_);
v_unused_817_ = lean_ctor_get(v_rchild_781_, 1);
lean_dec(v_unused_817_);
v_unused_818_ = lean_ctor_get(v_rchild_781_, 0);
lean_dec(v_unused_818_);
v___x_809_ = v_rchild_781_;
v_isShared_810_ = v_isSharedCheck_814_;
goto v_resetjp_808_;
}
else
{
lean_dec(v_rchild_781_);
v___x_809_ = lean_box(0);
v_isShared_810_ = v_isSharedCheck_814_;
goto v_resetjp_808_;
}
v_resetjp_808_:
{
lean_object* v___x_812_; 
if (v_isShared_810_ == 0)
{
lean_ctor_set(v___x_809_, 3, v_rchild_770_);
lean_ctor_set(v___x_809_, 2, v_val_769_);
lean_ctor_set(v___x_809_, 1, v_key_768_);
lean_ctor_set(v___x_809_, 0, v___x_776_);
v___x_812_ = v___x_809_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v___x_776_);
lean_ctor_set(v_reuseFailAlloc_813_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_813_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_813_, 3, v_rchild_770_);
v___x_812_ = v_reuseFailAlloc_813_;
goto v_reusejp_811_;
}
v_reusejp_811_:
{
lean_ctor_set_uint8(v___x_812_, sizeof(void*)*4, v_color_745_);
return v___x_812_;
}
}
}
}
else
{
lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_825_; 
lean_dec(v_rchild_781_);
lean_del_object(v___x_772_);
v_isSharedCheck_825_ = !lean_is_exclusive(v_lchild_778_);
if (v_isSharedCheck_825_ == 0)
{
lean_object* v_unused_826_; lean_object* v_unused_827_; lean_object* v_unused_828_; lean_object* v_unused_829_; 
v_unused_826_ = lean_ctor_get(v_lchild_778_, 3);
lean_dec(v_unused_826_);
v_unused_827_ = lean_ctor_get(v_lchild_778_, 2);
lean_dec(v_unused_827_);
v_unused_828_ = lean_ctor_get(v_lchild_778_, 1);
lean_dec(v_unused_828_);
v_unused_829_ = lean_ctor_get(v_lchild_778_, 0);
lean_dec(v_unused_829_);
v___x_820_ = v_lchild_778_;
v_isShared_821_ = v_isSharedCheck_825_;
goto v_resetjp_819_;
}
else
{
lean_dec(v_lchild_778_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_825_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v___x_823_; 
if (v_isShared_821_ == 0)
{
lean_ctor_set(v___x_820_, 3, v_rchild_770_);
lean_ctor_set(v___x_820_, 2, v_val_769_);
lean_ctor_set(v___x_820_, 1, v_key_768_);
lean_ctor_set(v___x_820_, 0, v___x_776_);
v___x_823_ = v___x_820_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_824_; 
v_reuseFailAlloc_824_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_824_, 0, v___x_776_);
lean_ctor_set(v_reuseFailAlloc_824_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_824_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_824_, 3, v_rchild_770_);
v___x_823_ = v_reuseFailAlloc_824_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
lean_ctor_set_uint8(v___x_823_, sizeof(void*)*4, v_color_745_);
return v___x_823_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_rchild_781_) == 1)
{
uint8_t v_color_830_; 
v_color_830_ = lean_ctor_get_uint8(v_rchild_781_, sizeof(void*)*4);
if (v_color_830_ == 0)
{
lean_object* v_lchild_831_; lean_object* v_key_832_; lean_object* v_val_833_; lean_object* v_rchild_834_; 
lean_inc(v_val_780_);
lean_inc(v_key_779_);
lean_dec_ref_known(v___x_776_, 4);
v_lchild_831_ = lean_ctor_get(v_rchild_781_, 0);
lean_inc(v_lchild_831_);
v_key_832_ = lean_ctor_get(v_rchild_781_, 1);
lean_inc(v_key_832_);
v_val_833_ = lean_ctor_get(v_rchild_781_, 2);
lean_inc(v_val_833_);
v_rchild_834_ = lean_ctor_get(v_rchild_781_, 3);
lean_inc(v_rchild_834_);
lean_dec_ref_known(v_rchild_781_, 4);
v_a_783_ = v_lchild_778_;
v_kx_784_ = v_key_779_;
v_vx_785_ = v_val_780_;
v_b_786_ = v_lchild_831_;
v_ky_787_ = v_key_832_;
v_vy_788_ = v_val_833_;
v_c_789_ = v_rchild_834_;
v_kz_790_ = v_key_768_;
v_vz_791_ = v_val_769_;
v_d_792_ = v_rchild_770_;
goto v___jp_782_;
}
else
{
lean_object* v___x_836_; uint8_t v_isShared_837_; uint8_t v_isSharedCheck_841_; 
lean_dec(v_lchild_778_);
lean_del_object(v___x_772_);
v_isSharedCheck_841_ = !lean_is_exclusive(v_rchild_781_);
if (v_isSharedCheck_841_ == 0)
{
lean_object* v_unused_842_; lean_object* v_unused_843_; lean_object* v_unused_844_; lean_object* v_unused_845_; 
v_unused_842_ = lean_ctor_get(v_rchild_781_, 3);
lean_dec(v_unused_842_);
v_unused_843_ = lean_ctor_get(v_rchild_781_, 2);
lean_dec(v_unused_843_);
v_unused_844_ = lean_ctor_get(v_rchild_781_, 1);
lean_dec(v_unused_844_);
v_unused_845_ = lean_ctor_get(v_rchild_781_, 0);
lean_dec(v_unused_845_);
v___x_836_ = v_rchild_781_;
v_isShared_837_ = v_isSharedCheck_841_;
goto v_resetjp_835_;
}
else
{
lean_dec(v_rchild_781_);
v___x_836_ = lean_box(0);
v_isShared_837_ = v_isSharedCheck_841_;
goto v_resetjp_835_;
}
v_resetjp_835_:
{
lean_object* v___x_839_; 
if (v_isShared_837_ == 0)
{
lean_ctor_set(v___x_836_, 3, v_rchild_770_);
lean_ctor_set(v___x_836_, 2, v_val_769_);
lean_ctor_set(v___x_836_, 1, v_key_768_);
lean_ctor_set(v___x_836_, 0, v___x_776_);
v___x_839_ = v___x_836_;
goto v_reusejp_838_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v___x_776_);
lean_ctor_set(v_reuseFailAlloc_840_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_840_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_840_, 3, v_rchild_770_);
v___x_839_ = v_reuseFailAlloc_840_;
goto v_reusejp_838_;
}
v_reusejp_838_:
{
lean_ctor_set_uint8(v___x_839_, sizeof(void*)*4, v_color_745_);
return v___x_839_;
}
}
}
}
else
{
lean_object* v___x_846_; 
lean_dec(v_rchild_781_);
lean_dec(v_lchild_778_);
lean_del_object(v___x_772_);
v___x_846_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_846_, 0, v___x_776_);
lean_ctor_set(v___x_846_, 1, v_key_768_);
lean_ctor_set(v___x_846_, 2, v_val_769_);
lean_ctor_set(v___x_846_, 3, v_rchild_770_);
lean_ctor_set_uint8(v___x_846_, sizeof(void*)*4, v_color_745_);
return v___x_846_;
}
}
v___jp_782_:
{
lean_object* v___x_794_; 
if (v_isShared_773_ == 0)
{
lean_ctor_set(v___x_772_, 3, v_b_786_);
lean_ctor_set(v___x_772_, 2, v_vx_785_);
lean_ctor_set(v___x_772_, 1, v_kx_784_);
lean_ctor_set(v___x_772_, 0, v_a_783_);
v___x_794_ = v___x_772_;
goto v_reusejp_793_;
}
else
{
lean_object* v_reuseFailAlloc_797_; 
v_reuseFailAlloc_797_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_797_, 0, v_a_783_);
lean_ctor_set(v_reuseFailAlloc_797_, 1, v_kx_784_);
lean_ctor_set(v_reuseFailAlloc_797_, 2, v_vx_785_);
lean_ctor_set(v_reuseFailAlloc_797_, 3, v_b_786_);
lean_ctor_set_uint8(v_reuseFailAlloc_797_, sizeof(void*)*4, v_color_745_);
v___x_794_ = v_reuseFailAlloc_797_;
goto v_reusejp_793_;
}
v_reusejp_793_:
{
lean_object* v___x_795_; lean_object* v___x_796_; 
v___x_795_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_795_, 0, v_c_789_);
lean_ctor_set(v___x_795_, 1, v_kz_790_);
lean_ctor_set(v___x_795_, 2, v_vz_791_);
lean_ctor_set(v___x_795_, 3, v_d_792_);
lean_ctor_set_uint8(v___x_795_, sizeof(void*)*4, v_color_745_);
v___x_796_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_796_, 0, v___x_794_);
lean_ctor_set(v___x_796_, 1, v_ky_787_);
lean_ctor_set(v___x_796_, 2, v_vy_788_);
lean_ctor_set(v___x_796_, 3, v___x_795_);
lean_ctor_set_uint8(v___x_796_, sizeof(void*)*4, v_color_777_);
return v___x_796_;
}
}
}
else
{
lean_object* v___x_848_; 
if (v_isShared_773_ == 0)
{
lean_ctor_set(v___x_772_, 0, v___x_776_);
v___x_848_ = v___x_772_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_849_; 
v_reuseFailAlloc_849_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_849_, 0, v___x_776_);
lean_ctor_set(v_reuseFailAlloc_849_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_849_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_849_, 3, v_rchild_770_);
lean_ctor_set_uint8(v_reuseFailAlloc_849_, sizeof(void*)*4, v_color_745_);
v___x_848_ = v_reuseFailAlloc_849_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
return v___x_848_;
}
}
}
else
{
lean_object* v___x_851_; 
if (v_isShared_773_ == 0)
{
lean_ctor_set(v___x_772_, 0, v___x_776_);
v___x_851_ = v___x_772_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v___x_776_);
lean_ctor_set(v_reuseFailAlloc_852_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_852_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_852_, 3, v_rchild_770_);
lean_ctor_set_uint8(v_reuseFailAlloc_852_, sizeof(void*)*4, v_color_745_);
v___x_851_ = v_reuseFailAlloc_852_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
return v___x_851_;
}
}
}
case 1:
{
lean_object* v___x_854_; 
lean_dec(v_val_769_);
lean_dec(v_key_768_);
lean_dec_ref(v_cmp_739_);
if (v_isShared_773_ == 0)
{
lean_ctor_set(v___x_772_, 2, v_x_742_);
lean_ctor_set(v___x_772_, 1, v_x_741_);
v___x_854_ = v___x_772_;
goto v_reusejp_853_;
}
else
{
lean_object* v_reuseFailAlloc_855_; 
v_reuseFailAlloc_855_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_855_, 0, v_lchild_767_);
lean_ctor_set(v_reuseFailAlloc_855_, 1, v_x_741_);
lean_ctor_set(v_reuseFailAlloc_855_, 2, v_x_742_);
lean_ctor_set(v_reuseFailAlloc_855_, 3, v_rchild_770_);
lean_ctor_set_uint8(v_reuseFailAlloc_855_, sizeof(void*)*4, v_color_745_);
v___x_854_ = v_reuseFailAlloc_855_;
goto v_reusejp_853_;
}
v_reusejp_853_:
{
return v___x_854_;
}
}
default: 
{
lean_object* v___x_856_; 
v___x_856_ = l_Lean_RBNode_ins___redArg(v_cmp_739_, v_rchild_770_, v_x_741_, v_x_742_);
if (lean_obj_tag(v___x_856_) == 1)
{
uint8_t v_color_857_; 
v_color_857_ = lean_ctor_get_uint8(v___x_856_, sizeof(void*)*4);
if (v_color_857_ == 0)
{
lean_object* v_lchild_858_; lean_object* v_key_859_; lean_object* v_val_860_; lean_object* v_rchild_861_; lean_object* v_a_863_; lean_object* v_kx_864_; lean_object* v_vx_865_; lean_object* v_b_866_; lean_object* v_ky_867_; lean_object* v_vy_868_; lean_object* v_c_869_; lean_object* v_kz_870_; lean_object* v_vz_871_; lean_object* v_d_872_; 
v_lchild_858_ = lean_ctor_get(v___x_856_, 0);
lean_inc(v_lchild_858_);
v_key_859_ = lean_ctor_get(v___x_856_, 1);
v_val_860_ = lean_ctor_get(v___x_856_, 2);
v_rchild_861_ = lean_ctor_get(v___x_856_, 3);
lean_inc(v_rchild_861_);
if (lean_obj_tag(v_lchild_858_) == 1)
{
uint8_t v_color_878_; 
v_color_878_ = lean_ctor_get_uint8(v_lchild_858_, sizeof(void*)*4);
if (v_color_878_ == 0)
{
lean_object* v_lchild_879_; lean_object* v_key_880_; lean_object* v_val_881_; lean_object* v_rchild_882_; 
lean_inc(v_val_860_);
lean_inc(v_key_859_);
lean_dec_ref_known(v___x_856_, 4);
v_lchild_879_ = lean_ctor_get(v_lchild_858_, 0);
lean_inc(v_lchild_879_);
v_key_880_ = lean_ctor_get(v_lchild_858_, 1);
lean_inc(v_key_880_);
v_val_881_ = lean_ctor_get(v_lchild_858_, 2);
lean_inc(v_val_881_);
v_rchild_882_ = lean_ctor_get(v_lchild_858_, 3);
lean_inc(v_rchild_882_);
lean_dec_ref_known(v_lchild_858_, 4);
v_a_863_ = v_lchild_767_;
v_kx_864_ = v_key_768_;
v_vx_865_ = v_val_769_;
v_b_866_ = v_lchild_879_;
v_ky_867_ = v_key_880_;
v_vy_868_ = v_val_881_;
v_c_869_ = v_rchild_882_;
v_kz_870_ = v_key_859_;
v_vz_871_ = v_val_860_;
v_d_872_ = v_rchild_861_;
goto v___jp_862_;
}
else
{
if (lean_obj_tag(v_rchild_861_) == 1)
{
uint8_t v_color_883_; 
v_color_883_ = lean_ctor_get_uint8(v_rchild_861_, sizeof(void*)*4);
if (v_color_883_ == 0)
{
lean_object* v_lchild_884_; lean_object* v_key_885_; lean_object* v_val_886_; lean_object* v_rchild_887_; 
lean_inc(v_val_860_);
lean_inc(v_key_859_);
lean_dec_ref_known(v___x_856_, 4);
v_lchild_884_ = lean_ctor_get(v_rchild_861_, 0);
lean_inc(v_lchild_884_);
v_key_885_ = lean_ctor_get(v_rchild_861_, 1);
lean_inc(v_key_885_);
v_val_886_ = lean_ctor_get(v_rchild_861_, 2);
lean_inc(v_val_886_);
v_rchild_887_ = lean_ctor_get(v_rchild_861_, 3);
lean_inc(v_rchild_887_);
lean_dec_ref_known(v_rchild_861_, 4);
v_a_863_ = v_lchild_767_;
v_kx_864_ = v_key_768_;
v_vx_865_ = v_val_769_;
v_b_866_ = v_lchild_858_;
v_ky_867_ = v_key_859_;
v_vy_868_ = v_val_860_;
v_c_869_ = v_lchild_884_;
v_kz_870_ = v_key_885_;
v_vz_871_ = v_val_886_;
v_d_872_ = v_rchild_887_;
goto v___jp_862_;
}
else
{
lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_894_; 
lean_dec_ref_known(v_lchild_858_, 4);
lean_del_object(v___x_772_);
v_isSharedCheck_894_ = !lean_is_exclusive(v_rchild_861_);
if (v_isSharedCheck_894_ == 0)
{
lean_object* v_unused_895_; lean_object* v_unused_896_; lean_object* v_unused_897_; lean_object* v_unused_898_; 
v_unused_895_ = lean_ctor_get(v_rchild_861_, 3);
lean_dec(v_unused_895_);
v_unused_896_ = lean_ctor_get(v_rchild_861_, 2);
lean_dec(v_unused_896_);
v_unused_897_ = lean_ctor_get(v_rchild_861_, 1);
lean_dec(v_unused_897_);
v_unused_898_ = lean_ctor_get(v_rchild_861_, 0);
lean_dec(v_unused_898_);
v___x_889_ = v_rchild_861_;
v_isShared_890_ = v_isSharedCheck_894_;
goto v_resetjp_888_;
}
else
{
lean_dec(v_rchild_861_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_894_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v___x_892_; 
if (v_isShared_890_ == 0)
{
lean_ctor_set(v___x_889_, 3, v___x_856_);
lean_ctor_set(v___x_889_, 2, v_val_769_);
lean_ctor_set(v___x_889_, 1, v_key_768_);
lean_ctor_set(v___x_889_, 0, v_lchild_767_);
v___x_892_ = v___x_889_;
goto v_reusejp_891_;
}
else
{
lean_object* v_reuseFailAlloc_893_; 
v_reuseFailAlloc_893_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_893_, 0, v_lchild_767_);
lean_ctor_set(v_reuseFailAlloc_893_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_893_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_893_, 3, v___x_856_);
v___x_892_ = v_reuseFailAlloc_893_;
goto v_reusejp_891_;
}
v_reusejp_891_:
{
lean_ctor_set_uint8(v___x_892_, sizeof(void*)*4, v_color_745_);
return v___x_892_;
}
}
}
}
else
{
lean_object* v___x_900_; uint8_t v_isShared_901_; uint8_t v_isSharedCheck_905_; 
lean_dec(v_rchild_861_);
lean_del_object(v___x_772_);
v_isSharedCheck_905_ = !lean_is_exclusive(v_lchild_858_);
if (v_isSharedCheck_905_ == 0)
{
lean_object* v_unused_906_; lean_object* v_unused_907_; lean_object* v_unused_908_; lean_object* v_unused_909_; 
v_unused_906_ = lean_ctor_get(v_lchild_858_, 3);
lean_dec(v_unused_906_);
v_unused_907_ = lean_ctor_get(v_lchild_858_, 2);
lean_dec(v_unused_907_);
v_unused_908_ = lean_ctor_get(v_lchild_858_, 1);
lean_dec(v_unused_908_);
v_unused_909_ = lean_ctor_get(v_lchild_858_, 0);
lean_dec(v_unused_909_);
v___x_900_ = v_lchild_858_;
v_isShared_901_ = v_isSharedCheck_905_;
goto v_resetjp_899_;
}
else
{
lean_dec(v_lchild_858_);
v___x_900_ = lean_box(0);
v_isShared_901_ = v_isSharedCheck_905_;
goto v_resetjp_899_;
}
v_resetjp_899_:
{
lean_object* v___x_903_; 
if (v_isShared_901_ == 0)
{
lean_ctor_set(v___x_900_, 3, v___x_856_);
lean_ctor_set(v___x_900_, 2, v_val_769_);
lean_ctor_set(v___x_900_, 1, v_key_768_);
lean_ctor_set(v___x_900_, 0, v_lchild_767_);
v___x_903_ = v___x_900_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_904_; 
v_reuseFailAlloc_904_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_904_, 0, v_lchild_767_);
lean_ctor_set(v_reuseFailAlloc_904_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_904_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_904_, 3, v___x_856_);
v___x_903_ = v_reuseFailAlloc_904_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
lean_ctor_set_uint8(v___x_903_, sizeof(void*)*4, v_color_745_);
return v___x_903_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_rchild_861_) == 1)
{
uint8_t v_color_910_; 
v_color_910_ = lean_ctor_get_uint8(v_rchild_861_, sizeof(void*)*4);
if (v_color_910_ == 0)
{
lean_object* v_lchild_911_; lean_object* v_key_912_; lean_object* v_val_913_; lean_object* v_rchild_914_; 
lean_inc(v_val_860_);
lean_inc(v_key_859_);
lean_dec_ref_known(v___x_856_, 4);
v_lchild_911_ = lean_ctor_get(v_rchild_861_, 0);
lean_inc(v_lchild_911_);
v_key_912_ = lean_ctor_get(v_rchild_861_, 1);
lean_inc(v_key_912_);
v_val_913_ = lean_ctor_get(v_rchild_861_, 2);
lean_inc(v_val_913_);
v_rchild_914_ = lean_ctor_get(v_rchild_861_, 3);
lean_inc(v_rchild_914_);
lean_dec_ref_known(v_rchild_861_, 4);
v_a_863_ = v_lchild_767_;
v_kx_864_ = v_key_768_;
v_vx_865_ = v_val_769_;
v_b_866_ = v_lchild_858_;
v_ky_867_ = v_key_859_;
v_vy_868_ = v_val_860_;
v_c_869_ = v_lchild_911_;
v_kz_870_ = v_key_912_;
v_vz_871_ = v_val_913_;
v_d_872_ = v_rchild_914_;
goto v___jp_862_;
}
else
{
lean_object* v___x_916_; uint8_t v_isShared_917_; uint8_t v_isSharedCheck_921_; 
lean_dec(v_lchild_858_);
lean_del_object(v___x_772_);
v_isSharedCheck_921_ = !lean_is_exclusive(v_rchild_861_);
if (v_isSharedCheck_921_ == 0)
{
lean_object* v_unused_922_; lean_object* v_unused_923_; lean_object* v_unused_924_; lean_object* v_unused_925_; 
v_unused_922_ = lean_ctor_get(v_rchild_861_, 3);
lean_dec(v_unused_922_);
v_unused_923_ = lean_ctor_get(v_rchild_861_, 2);
lean_dec(v_unused_923_);
v_unused_924_ = lean_ctor_get(v_rchild_861_, 1);
lean_dec(v_unused_924_);
v_unused_925_ = lean_ctor_get(v_rchild_861_, 0);
lean_dec(v_unused_925_);
v___x_916_ = v_rchild_861_;
v_isShared_917_ = v_isSharedCheck_921_;
goto v_resetjp_915_;
}
else
{
lean_dec(v_rchild_861_);
v___x_916_ = lean_box(0);
v_isShared_917_ = v_isSharedCheck_921_;
goto v_resetjp_915_;
}
v_resetjp_915_:
{
lean_object* v___x_919_; 
if (v_isShared_917_ == 0)
{
lean_ctor_set(v___x_916_, 3, v___x_856_);
lean_ctor_set(v___x_916_, 2, v_val_769_);
lean_ctor_set(v___x_916_, 1, v_key_768_);
lean_ctor_set(v___x_916_, 0, v_lchild_767_);
v___x_919_ = v___x_916_;
goto v_reusejp_918_;
}
else
{
lean_object* v_reuseFailAlloc_920_; 
v_reuseFailAlloc_920_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_920_, 0, v_lchild_767_);
lean_ctor_set(v_reuseFailAlloc_920_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_920_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_920_, 3, v___x_856_);
v___x_919_ = v_reuseFailAlloc_920_;
goto v_reusejp_918_;
}
v_reusejp_918_:
{
lean_ctor_set_uint8(v___x_919_, sizeof(void*)*4, v_color_745_);
return v___x_919_;
}
}
}
}
else
{
lean_object* v___x_926_; 
lean_dec(v_rchild_861_);
lean_dec(v_lchild_858_);
lean_del_object(v___x_772_);
v___x_926_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_926_, 0, v_lchild_767_);
lean_ctor_set(v___x_926_, 1, v_key_768_);
lean_ctor_set(v___x_926_, 2, v_val_769_);
lean_ctor_set(v___x_926_, 3, v___x_856_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*4, v_color_745_);
return v___x_926_;
}
}
v___jp_862_:
{
lean_object* v___x_874_; 
if (v_isShared_773_ == 0)
{
lean_ctor_set(v___x_772_, 3, v_b_866_);
lean_ctor_set(v___x_772_, 2, v_vx_865_);
lean_ctor_set(v___x_772_, 1, v_kx_864_);
lean_ctor_set(v___x_772_, 0, v_a_863_);
v___x_874_ = v___x_772_;
goto v_reusejp_873_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v_a_863_);
lean_ctor_set(v_reuseFailAlloc_877_, 1, v_kx_864_);
lean_ctor_set(v_reuseFailAlloc_877_, 2, v_vx_865_);
lean_ctor_set(v_reuseFailAlloc_877_, 3, v_b_866_);
lean_ctor_set_uint8(v_reuseFailAlloc_877_, sizeof(void*)*4, v_color_745_);
v___x_874_ = v_reuseFailAlloc_877_;
goto v_reusejp_873_;
}
v_reusejp_873_:
{
lean_object* v___x_875_; lean_object* v___x_876_; 
v___x_875_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_875_, 0, v_c_869_);
lean_ctor_set(v___x_875_, 1, v_kz_870_);
lean_ctor_set(v___x_875_, 2, v_vz_871_);
lean_ctor_set(v___x_875_, 3, v_d_872_);
lean_ctor_set_uint8(v___x_875_, sizeof(void*)*4, v_color_745_);
v___x_876_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_876_, 0, v___x_874_);
lean_ctor_set(v___x_876_, 1, v_ky_867_);
lean_ctor_set(v___x_876_, 2, v_vy_868_);
lean_ctor_set(v___x_876_, 3, v___x_875_);
lean_ctor_set_uint8(v___x_876_, sizeof(void*)*4, v_color_857_);
return v___x_876_;
}
}
}
else
{
lean_object* v___x_928_; 
if (v_isShared_773_ == 0)
{
lean_ctor_set(v___x_772_, 3, v___x_856_);
v___x_928_ = v___x_772_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v_lchild_767_);
lean_ctor_set(v_reuseFailAlloc_929_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_929_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_929_, 3, v___x_856_);
lean_ctor_set_uint8(v_reuseFailAlloc_929_, sizeof(void*)*4, v_color_745_);
v___x_928_ = v_reuseFailAlloc_929_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
return v___x_928_;
}
}
}
else
{
lean_object* v___x_931_; 
if (v_isShared_773_ == 0)
{
lean_ctor_set(v___x_772_, 3, v___x_856_);
v___x_931_ = v___x_772_;
goto v_reusejp_930_;
}
else
{
lean_object* v_reuseFailAlloc_932_; 
v_reuseFailAlloc_932_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_932_, 0, v_lchild_767_);
lean_ctor_set(v_reuseFailAlloc_932_, 1, v_key_768_);
lean_ctor_set(v_reuseFailAlloc_932_, 2, v_val_769_);
lean_ctor_set(v_reuseFailAlloc_932_, 3, v___x_856_);
lean_ctor_set_uint8(v_reuseFailAlloc_932_, sizeof(void*)*4, v_color_745_);
v___x_931_ = v_reuseFailAlloc_932_;
goto v_reusejp_930_;
}
v_reusejp_930_:
{
return v___x_931_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ins(lean_object* v_00_u03b1_934_, lean_object* v_00_u03b2_935_, lean_object* v_cmp_936_, lean_object* v_x_937_, lean_object* v_x_938_, lean_object* v_x_939_){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = l_Lean_RBNode_ins___redArg(v_cmp_936_, v_x_937_, v_x_938_, v_x_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_setBlack___redArg(lean_object* v_x_941_){
_start:
{
if (lean_obj_tag(v_x_941_) == 1)
{
lean_object* v_lchild_942_; lean_object* v_key_943_; lean_object* v_val_944_; lean_object* v_rchild_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_953_; 
v_lchild_942_ = lean_ctor_get(v_x_941_, 0);
v_key_943_ = lean_ctor_get(v_x_941_, 1);
v_val_944_ = lean_ctor_get(v_x_941_, 2);
v_rchild_945_ = lean_ctor_get(v_x_941_, 3);
v_isSharedCheck_953_ = !lean_is_exclusive(v_x_941_);
if (v_isSharedCheck_953_ == 0)
{
v___x_947_ = v_x_941_;
v_isShared_948_ = v_isSharedCheck_953_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_rchild_945_);
lean_inc(v_val_944_);
lean_inc(v_key_943_);
lean_inc(v_lchild_942_);
lean_dec(v_x_941_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_953_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
uint8_t v___x_949_; lean_object* v___x_951_; 
v___x_949_ = 1;
if (v_isShared_948_ == 0)
{
v___x_951_ = v___x_947_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v_lchild_942_);
lean_ctor_set(v_reuseFailAlloc_952_, 1, v_key_943_);
lean_ctor_set(v_reuseFailAlloc_952_, 2, v_val_944_);
lean_ctor_set(v_reuseFailAlloc_952_, 3, v_rchild_945_);
v___x_951_ = v_reuseFailAlloc_952_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
lean_ctor_set_uint8(v___x_951_, sizeof(void*)*4, v___x_949_);
return v___x_951_;
}
}
}
else
{
return v_x_941_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_setBlack(lean_object* v_00_u03b1_954_, lean_object* v_00_u03b2_955_, lean_object* v_x_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = l_Lean_RBNode_setBlack___redArg(v_x_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___redArg(lean_object* v_cmp_958_, lean_object* v_t_959_, lean_object* v_k_960_, lean_object* v_v_961_){
_start:
{
uint8_t v___x_962_; 
v___x_962_ = l_Lean_RBNode_isRed___redArg(v_t_959_);
if (v___x_962_ == 0)
{
lean_object* v___x_963_; 
v___x_963_ = l_Lean_RBNode_ins___redArg(v_cmp_958_, v_t_959_, v_k_960_, v_v_961_);
return v___x_963_;
}
else
{
lean_object* v___x_964_; lean_object* v___x_965_; 
v___x_964_ = l_Lean_RBNode_ins___redArg(v_cmp_958_, v_t_959_, v_k_960_, v_v_961_);
v___x_965_ = l_Lean_RBNode_setBlack___redArg(v___x_964_);
return v___x_965_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_insert(lean_object* v_00_u03b1_966_, lean_object* v_00_u03b2_967_, lean_object* v_cmp_968_, lean_object* v_t_969_, lean_object* v_k_970_, lean_object* v_v_971_){
_start:
{
lean_object* v___x_972_; 
v___x_972_ = l_Lean_RBNode_insert___redArg(v_cmp_968_, v_t_969_, v_k_970_, v_v_971_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_setRed___redArg(lean_object* v_x_973_){
_start:
{
if (lean_obj_tag(v_x_973_) == 1)
{
lean_object* v_lchild_974_; lean_object* v_key_975_; lean_object* v_val_976_; lean_object* v_rchild_977_; lean_object* v___x_979_; uint8_t v_isShared_980_; uint8_t v_isSharedCheck_985_; 
v_lchild_974_ = lean_ctor_get(v_x_973_, 0);
v_key_975_ = lean_ctor_get(v_x_973_, 1);
v_val_976_ = lean_ctor_get(v_x_973_, 2);
v_rchild_977_ = lean_ctor_get(v_x_973_, 3);
v_isSharedCheck_985_ = !lean_is_exclusive(v_x_973_);
if (v_isSharedCheck_985_ == 0)
{
v___x_979_ = v_x_973_;
v_isShared_980_ = v_isSharedCheck_985_;
goto v_resetjp_978_;
}
else
{
lean_inc(v_rchild_977_);
lean_inc(v_val_976_);
lean_inc(v_key_975_);
lean_inc(v_lchild_974_);
lean_dec(v_x_973_);
v___x_979_ = lean_box(0);
v_isShared_980_ = v_isSharedCheck_985_;
goto v_resetjp_978_;
}
v_resetjp_978_:
{
uint8_t v___x_981_; lean_object* v___x_983_; 
v___x_981_ = 0;
if (v_isShared_980_ == 0)
{
v___x_983_ = v___x_979_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v_lchild_974_);
lean_ctor_set(v_reuseFailAlloc_984_, 1, v_key_975_);
lean_ctor_set(v_reuseFailAlloc_984_, 2, v_val_976_);
lean_ctor_set(v_reuseFailAlloc_984_, 3, v_rchild_977_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
lean_ctor_set_uint8(v___x_983_, sizeof(void*)*4, v___x_981_);
return v___x_983_;
}
}
}
else
{
return v_x_973_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_setRed(lean_object* v_00_u03b1_986_, lean_object* v_00_u03b2_987_, lean_object* v_x_988_){
_start:
{
lean_object* v___x_989_; 
v___x_989_ = l_Lean_RBNode_setRed___redArg(v_x_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_balLeft___redArg(lean_object* v_x_990_, lean_object* v_x_991_, lean_object* v_x_992_, lean_object* v_x_993_){
_start:
{
lean_object* v_a_995_; lean_object* v_kx_996_; lean_object* v_vx_997_; lean_object* v_b_998_; lean_object* v_a_1002_; lean_object* v_kx_1003_; lean_object* v_vx_1004_; lean_object* v_b_1005_; lean_object* v_ky_1006_; lean_object* v_vy_1007_; lean_object* v_c_1008_; lean_object* v_kz_1009_; lean_object* v_vz_1010_; lean_object* v_d_1011_; lean_object* v_l_1018_; lean_object* v_k_1019_; lean_object* v_v_1020_; lean_object* v_a_1021_; lean_object* v_ky_1022_; lean_object* v_vy_1023_; lean_object* v_b_1024_; lean_object* v___y_1043_; lean_object* v___y_1044_; uint8_t v___y_1045_; uint8_t v___y_1046_; lean_object* v___y_1047_; lean_object* v_a_1048_; lean_object* v_kx_1049_; lean_object* v_vx_1050_; lean_object* v_b_1051_; lean_object* v_ky_1052_; lean_object* v_vy_1053_; lean_object* v_c_1054_; lean_object* v_kz_1055_; lean_object* v_vz_1056_; lean_object* v_d_1057_; lean_object* v___y_1063_; lean_object* v___y_1064_; uint8_t v___y_1065_; uint8_t v___y_1066_; lean_object* v___y_1067_; lean_object* v_a_1068_; lean_object* v_kx_1069_; lean_object* v_vx_1070_; lean_object* v_b_1071_; lean_object* v_l_1075_; lean_object* v_k_1076_; lean_object* v_v_1077_; lean_object* v_a_1078_; lean_object* v_ky_1079_; lean_object* v_vy_1080_; lean_object* v_b_1081_; lean_object* v_kz_1082_; lean_object* v_vz_1083_; lean_object* v_c_1084_; lean_object* v_l_1116_; lean_object* v_k_1117_; lean_object* v_v_1118_; lean_object* v_r_1119_; 
if (lean_obj_tag(v_x_990_) == 1)
{
uint8_t v_color_1122_; 
v_color_1122_ = lean_ctor_get_uint8(v_x_990_, sizeof(void*)*4);
if (v_color_1122_ == 0)
{
lean_object* v_lchild_1123_; lean_object* v_key_1124_; lean_object* v_val_1125_; lean_object* v_rchild_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1135_; 
v_lchild_1123_ = lean_ctor_get(v_x_990_, 0);
v_key_1124_ = lean_ctor_get(v_x_990_, 1);
v_val_1125_ = lean_ctor_get(v_x_990_, 2);
v_rchild_1126_ = lean_ctor_get(v_x_990_, 3);
v_isSharedCheck_1135_ = !lean_is_exclusive(v_x_990_);
if (v_isSharedCheck_1135_ == 0)
{
v___x_1128_ = v_x_990_;
v_isShared_1129_ = v_isSharedCheck_1135_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_rchild_1126_);
lean_inc(v_val_1125_);
lean_inc(v_key_1124_);
lean_inc(v_lchild_1123_);
lean_dec(v_x_990_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1135_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
uint8_t v___x_1130_; lean_object* v___x_1132_; 
v___x_1130_ = 1;
if (v_isShared_1129_ == 0)
{
v___x_1132_ = v___x_1128_;
goto v_reusejp_1131_;
}
else
{
lean_object* v_reuseFailAlloc_1134_; 
v_reuseFailAlloc_1134_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1134_, 0, v_lchild_1123_);
lean_ctor_set(v_reuseFailAlloc_1134_, 1, v_key_1124_);
lean_ctor_set(v_reuseFailAlloc_1134_, 2, v_val_1125_);
lean_ctor_set(v_reuseFailAlloc_1134_, 3, v_rchild_1126_);
v___x_1132_ = v_reuseFailAlloc_1134_;
goto v_reusejp_1131_;
}
v_reusejp_1131_:
{
lean_object* v___x_1133_; 
lean_ctor_set_uint8(v___x_1132_, sizeof(void*)*4, v___x_1130_);
v___x_1133_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1133_, 0, v___x_1132_);
lean_ctor_set(v___x_1133_, 1, v_x_991_);
lean_ctor_set(v___x_1133_, 2, v_x_992_);
lean_ctor_set(v___x_1133_, 3, v_x_993_);
lean_ctor_set_uint8(v___x_1133_, sizeof(void*)*4, v_color_1122_);
return v___x_1133_;
}
}
}
else
{
if (lean_obj_tag(v_x_993_) == 1)
{
uint8_t v_color_1136_; 
v_color_1136_ = lean_ctor_get_uint8(v_x_993_, sizeof(void*)*4);
if (v_color_1136_ == 0)
{
lean_object* v_lchild_1137_; 
v_lchild_1137_ = lean_ctor_get(v_x_993_, 0);
if (lean_obj_tag(v_lchild_1137_) == 1)
{
uint8_t v_color_1138_; 
v_color_1138_ = lean_ctor_get_uint8(v_lchild_1137_, sizeof(void*)*4);
if (v_color_1138_ == 1)
{
lean_object* v_key_1139_; lean_object* v_val_1140_; lean_object* v_rchild_1141_; lean_object* v_lchild_1142_; lean_object* v_key_1143_; lean_object* v_val_1144_; lean_object* v_rchild_1145_; 
lean_inc_ref(v_lchild_1137_);
v_key_1139_ = lean_ctor_get(v_x_993_, 1);
lean_inc(v_key_1139_);
v_val_1140_ = lean_ctor_get(v_x_993_, 2);
lean_inc(v_val_1140_);
v_rchild_1141_ = lean_ctor_get(v_x_993_, 3);
lean_inc(v_rchild_1141_);
lean_dec_ref_known(v_x_993_, 4);
v_lchild_1142_ = lean_ctor_get(v_lchild_1137_, 0);
lean_inc(v_lchild_1142_);
v_key_1143_ = lean_ctor_get(v_lchild_1137_, 1);
lean_inc(v_key_1143_);
v_val_1144_ = lean_ctor_get(v_lchild_1137_, 2);
lean_inc(v_val_1144_);
v_rchild_1145_ = lean_ctor_get(v_lchild_1137_, 3);
lean_inc(v_rchild_1145_);
lean_dec_ref_known(v_lchild_1137_, 4);
v_l_1075_ = v_x_990_;
v_k_1076_ = v_x_991_;
v_v_1077_ = v_x_992_;
v_a_1078_ = v_lchild_1142_;
v_ky_1079_ = v_key_1143_;
v_vy_1080_ = v_val_1144_;
v_b_1081_ = v_rchild_1145_;
v_kz_1082_ = v_key_1139_;
v_vz_1083_ = v_val_1140_;
v_c_1084_ = v_rchild_1141_;
goto v___jp_1074_;
}
else
{
v_l_1116_ = v_x_990_;
v_k_1117_ = v_x_991_;
v_v_1118_ = v_x_992_;
v_r_1119_ = v_x_993_;
goto v___jp_1115_;
}
}
else
{
v_l_1116_ = v_x_990_;
v_k_1117_ = v_x_991_;
v_v_1118_ = v_x_992_;
v_r_1119_ = v_x_993_;
goto v___jp_1115_;
}
}
else
{
lean_object* v_lchild_1146_; lean_object* v_key_1147_; lean_object* v_val_1148_; lean_object* v_rchild_1149_; 
v_lchild_1146_ = lean_ctor_get(v_x_993_, 0);
lean_inc(v_lchild_1146_);
v_key_1147_ = lean_ctor_get(v_x_993_, 1);
lean_inc(v_key_1147_);
v_val_1148_ = lean_ctor_get(v_x_993_, 2);
lean_inc(v_val_1148_);
v_rchild_1149_ = lean_ctor_get(v_x_993_, 3);
lean_inc(v_rchild_1149_);
lean_dec_ref_known(v_x_993_, 4);
v_l_1018_ = v_x_990_;
v_k_1019_ = v_x_991_;
v_v_1020_ = v_x_992_;
v_a_1021_ = v_lchild_1146_;
v_ky_1022_ = v_key_1147_;
v_vy_1023_ = v_val_1148_;
v_b_1024_ = v_rchild_1149_;
goto v___jp_1017_;
}
}
else
{
v_l_1116_ = v_x_990_;
v_k_1117_ = v_x_991_;
v_v_1118_ = v_x_992_;
v_r_1119_ = v_x_993_;
goto v___jp_1115_;
}
}
}
else
{
if (lean_obj_tag(v_x_993_) == 1)
{
uint8_t v_color_1150_; 
v_color_1150_ = lean_ctor_get_uint8(v_x_993_, sizeof(void*)*4);
if (v_color_1150_ == 0)
{
lean_object* v_lchild_1151_; 
v_lchild_1151_ = lean_ctor_get(v_x_993_, 0);
if (lean_obj_tag(v_lchild_1151_) == 1)
{
uint8_t v_color_1152_; 
v_color_1152_ = lean_ctor_get_uint8(v_lchild_1151_, sizeof(void*)*4);
if (v_color_1152_ == 1)
{
lean_object* v_key_1153_; lean_object* v_val_1154_; lean_object* v_rchild_1155_; lean_object* v_lchild_1156_; lean_object* v_key_1157_; lean_object* v_val_1158_; lean_object* v_rchild_1159_; 
lean_inc_ref(v_lchild_1151_);
v_key_1153_ = lean_ctor_get(v_x_993_, 1);
lean_inc(v_key_1153_);
v_val_1154_ = lean_ctor_get(v_x_993_, 2);
lean_inc(v_val_1154_);
v_rchild_1155_ = lean_ctor_get(v_x_993_, 3);
lean_inc(v_rchild_1155_);
lean_dec_ref_known(v_x_993_, 4);
v_lchild_1156_ = lean_ctor_get(v_lchild_1151_, 0);
lean_inc(v_lchild_1156_);
v_key_1157_ = lean_ctor_get(v_lchild_1151_, 1);
lean_inc(v_key_1157_);
v_val_1158_ = lean_ctor_get(v_lchild_1151_, 2);
lean_inc(v_val_1158_);
v_rchild_1159_ = lean_ctor_get(v_lchild_1151_, 3);
lean_inc(v_rchild_1159_);
lean_dec_ref_known(v_lchild_1151_, 4);
v_l_1075_ = v_x_990_;
v_k_1076_ = v_x_991_;
v_v_1077_ = v_x_992_;
v_a_1078_ = v_lchild_1156_;
v_ky_1079_ = v_key_1157_;
v_vy_1080_ = v_val_1158_;
v_b_1081_ = v_rchild_1159_;
v_kz_1082_ = v_key_1153_;
v_vz_1083_ = v_val_1154_;
v_c_1084_ = v_rchild_1155_;
goto v___jp_1074_;
}
else
{
v_l_1116_ = v_x_990_;
v_k_1117_ = v_x_991_;
v_v_1118_ = v_x_992_;
v_r_1119_ = v_x_993_;
goto v___jp_1115_;
}
}
else
{
v_l_1116_ = v_x_990_;
v_k_1117_ = v_x_991_;
v_v_1118_ = v_x_992_;
v_r_1119_ = v_x_993_;
goto v___jp_1115_;
}
}
else
{
lean_object* v_lchild_1160_; lean_object* v_key_1161_; lean_object* v_val_1162_; lean_object* v_rchild_1163_; 
v_lchild_1160_ = lean_ctor_get(v_x_993_, 0);
lean_inc(v_lchild_1160_);
v_key_1161_ = lean_ctor_get(v_x_993_, 1);
lean_inc(v_key_1161_);
v_val_1162_ = lean_ctor_get(v_x_993_, 2);
lean_inc(v_val_1162_);
v_rchild_1163_ = lean_ctor_get(v_x_993_, 3);
lean_inc(v_rchild_1163_);
lean_dec_ref_known(v_x_993_, 4);
v_l_1018_ = v_x_990_;
v_k_1019_ = v_x_991_;
v_v_1020_ = v_x_992_;
v_a_1021_ = v_lchild_1160_;
v_ky_1022_ = v_key_1161_;
v_vy_1023_ = v_val_1162_;
v_b_1024_ = v_rchild_1163_;
goto v___jp_1017_;
}
}
else
{
v_l_1116_ = v_x_990_;
v_k_1117_ = v_x_991_;
v_v_1118_ = v_x_992_;
v_r_1119_ = v_x_993_;
goto v___jp_1115_;
}
}
v___jp_994_:
{
uint8_t v___x_999_; lean_object* v___x_1000_; 
v___x_999_ = 1;
v___x_1000_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1000_, 0, v_a_995_);
lean_ctor_set(v___x_1000_, 1, v_kx_996_);
lean_ctor_set(v___x_1000_, 2, v_vx_997_);
lean_ctor_set(v___x_1000_, 3, v_b_998_);
lean_ctor_set_uint8(v___x_1000_, sizeof(void*)*4, v___x_999_);
return v___x_1000_;
}
v___jp_1001_:
{
uint8_t v___x_1012_; uint8_t v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1012_ = 0;
v___x_1013_ = 1;
v___x_1014_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1014_, 0, v_a_1002_);
lean_ctor_set(v___x_1014_, 1, v_kx_1003_);
lean_ctor_set(v___x_1014_, 2, v_vx_1004_);
lean_ctor_set(v___x_1014_, 3, v_b_1005_);
lean_ctor_set_uint8(v___x_1014_, sizeof(void*)*4, v___x_1013_);
v___x_1015_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1015_, 0, v_c_1008_);
lean_ctor_set(v___x_1015_, 1, v_kz_1009_);
lean_ctor_set(v___x_1015_, 2, v_vz_1010_);
lean_ctor_set(v___x_1015_, 3, v_d_1011_);
lean_ctor_set_uint8(v___x_1015_, sizeof(void*)*4, v___x_1013_);
v___x_1016_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1016_, 0, v___x_1014_);
lean_ctor_set(v___x_1016_, 1, v_ky_1006_);
lean_ctor_set(v___x_1016_, 2, v_vy_1007_);
lean_ctor_set(v___x_1016_, 3, v___x_1015_);
lean_ctor_set_uint8(v___x_1016_, sizeof(void*)*4, v___x_1012_);
return v___x_1016_;
}
v___jp_1017_:
{
uint8_t v___x_1025_; lean_object* v___x_1026_; 
v___x_1025_ = 0;
lean_inc(v_b_1024_);
lean_inc(v_vy_1023_);
lean_inc(v_ky_1022_);
lean_inc(v_a_1021_);
v___x_1026_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1026_, 0, v_a_1021_);
lean_ctor_set(v___x_1026_, 1, v_ky_1022_);
lean_ctor_set(v___x_1026_, 2, v_vy_1023_);
lean_ctor_set(v___x_1026_, 3, v_b_1024_);
lean_ctor_set_uint8(v___x_1026_, sizeof(void*)*4, v___x_1025_);
if (lean_obj_tag(v_a_1021_) == 1)
{
uint8_t v_color_1027_; 
v_color_1027_ = lean_ctor_get_uint8(v_a_1021_, sizeof(void*)*4);
if (v_color_1027_ == 0)
{
lean_object* v_lchild_1028_; lean_object* v_key_1029_; lean_object* v_val_1030_; lean_object* v_rchild_1031_; 
lean_dec_ref_known(v___x_1026_, 4);
v_lchild_1028_ = lean_ctor_get(v_a_1021_, 0);
lean_inc(v_lchild_1028_);
v_key_1029_ = lean_ctor_get(v_a_1021_, 1);
lean_inc(v_key_1029_);
v_val_1030_ = lean_ctor_get(v_a_1021_, 2);
lean_inc(v_val_1030_);
v_rchild_1031_ = lean_ctor_get(v_a_1021_, 3);
lean_inc(v_rchild_1031_);
lean_dec_ref_known(v_a_1021_, 4);
v_a_1002_ = v_l_1018_;
v_kx_1003_ = v_k_1019_;
v_vx_1004_ = v_v_1020_;
v_b_1005_ = v_lchild_1028_;
v_ky_1006_ = v_key_1029_;
v_vy_1007_ = v_val_1030_;
v_c_1008_ = v_rchild_1031_;
v_kz_1009_ = v_ky_1022_;
v_vz_1010_ = v_vy_1023_;
v_d_1011_ = v_b_1024_;
goto v___jp_1001_;
}
else
{
if (lean_obj_tag(v_b_1024_) == 1)
{
uint8_t v_color_1032_; 
v_color_1032_ = lean_ctor_get_uint8(v_b_1024_, sizeof(void*)*4);
if (v_color_1032_ == 0)
{
lean_object* v_lchild_1033_; lean_object* v_key_1034_; lean_object* v_val_1035_; lean_object* v_rchild_1036_; 
lean_dec_ref_known(v___x_1026_, 4);
v_lchild_1033_ = lean_ctor_get(v_b_1024_, 0);
lean_inc(v_lchild_1033_);
v_key_1034_ = lean_ctor_get(v_b_1024_, 1);
lean_inc(v_key_1034_);
v_val_1035_ = lean_ctor_get(v_b_1024_, 2);
lean_inc(v_val_1035_);
v_rchild_1036_ = lean_ctor_get(v_b_1024_, 3);
lean_inc(v_rchild_1036_);
lean_dec_ref_known(v_b_1024_, 4);
v_a_1002_ = v_l_1018_;
v_kx_1003_ = v_k_1019_;
v_vx_1004_ = v_v_1020_;
v_b_1005_ = v_a_1021_;
v_ky_1006_ = v_ky_1022_;
v_vy_1007_ = v_vy_1023_;
v_c_1008_ = v_lchild_1033_;
v_kz_1009_ = v_key_1034_;
v_vz_1010_ = v_val_1035_;
v_d_1011_ = v_rchild_1036_;
goto v___jp_1001_;
}
else
{
lean_dec_ref_known(v_b_1024_, 4);
lean_dec_ref_known(v_a_1021_, 4);
lean_dec(v_vy_1023_);
lean_dec(v_ky_1022_);
v_a_995_ = v_l_1018_;
v_kx_996_ = v_k_1019_;
v_vx_997_ = v_v_1020_;
v_b_998_ = v___x_1026_;
goto v___jp_994_;
}
}
else
{
lean_dec_ref_known(v_a_1021_, 4);
lean_dec(v_b_1024_);
lean_dec(v_vy_1023_);
lean_dec(v_ky_1022_);
v_a_995_ = v_l_1018_;
v_kx_996_ = v_k_1019_;
v_vx_997_ = v_v_1020_;
v_b_998_ = v___x_1026_;
goto v___jp_994_;
}
}
}
else
{
if (lean_obj_tag(v_b_1024_) == 1)
{
uint8_t v_color_1037_; 
v_color_1037_ = lean_ctor_get_uint8(v_b_1024_, sizeof(void*)*4);
if (v_color_1037_ == 0)
{
lean_object* v_lchild_1038_; lean_object* v_key_1039_; lean_object* v_val_1040_; lean_object* v_rchild_1041_; 
lean_dec_ref_known(v___x_1026_, 4);
v_lchild_1038_ = lean_ctor_get(v_b_1024_, 0);
lean_inc(v_lchild_1038_);
v_key_1039_ = lean_ctor_get(v_b_1024_, 1);
lean_inc(v_key_1039_);
v_val_1040_ = lean_ctor_get(v_b_1024_, 2);
lean_inc(v_val_1040_);
v_rchild_1041_ = lean_ctor_get(v_b_1024_, 3);
lean_inc(v_rchild_1041_);
lean_dec_ref_known(v_b_1024_, 4);
v_a_1002_ = v_l_1018_;
v_kx_1003_ = v_k_1019_;
v_vx_1004_ = v_v_1020_;
v_b_1005_ = v_a_1021_;
v_ky_1006_ = v_ky_1022_;
v_vy_1007_ = v_vy_1023_;
v_c_1008_ = v_lchild_1038_;
v_kz_1009_ = v_key_1039_;
v_vz_1010_ = v_val_1040_;
v_d_1011_ = v_rchild_1041_;
goto v___jp_1001_;
}
else
{
lean_dec_ref_known(v_b_1024_, 4);
lean_dec(v_vy_1023_);
lean_dec(v_ky_1022_);
lean_dec(v_a_1021_);
v_a_995_ = v_l_1018_;
v_kx_996_ = v_k_1019_;
v_vx_997_ = v_v_1020_;
v_b_998_ = v___x_1026_;
goto v___jp_994_;
}
}
else
{
lean_dec(v_b_1024_);
lean_dec(v_vy_1023_);
lean_dec(v_ky_1022_);
lean_dec(v_a_1021_);
v_a_995_ = v_l_1018_;
v_kx_996_ = v_k_1019_;
v_vx_997_ = v_v_1020_;
v_b_998_ = v___x_1026_;
goto v___jp_994_;
}
}
}
v___jp_1042_:
{
lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; 
v___x_1058_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1058_, 0, v_a_1048_);
lean_ctor_set(v___x_1058_, 1, v_kx_1049_);
lean_ctor_set(v___x_1058_, 2, v_vx_1050_);
lean_ctor_set(v___x_1058_, 3, v_b_1051_);
lean_ctor_set_uint8(v___x_1058_, sizeof(void*)*4, v___y_1045_);
v___x_1059_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1059_, 0, v_c_1054_);
lean_ctor_set(v___x_1059_, 1, v_kz_1055_);
lean_ctor_set(v___x_1059_, 2, v_vz_1056_);
lean_ctor_set(v___x_1059_, 3, v_d_1057_);
lean_ctor_set_uint8(v___x_1059_, sizeof(void*)*4, v___y_1045_);
v___x_1060_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1060_, 0, v___x_1058_);
lean_ctor_set(v___x_1060_, 1, v_ky_1052_);
lean_ctor_set(v___x_1060_, 2, v_vy_1053_);
lean_ctor_set(v___x_1060_, 3, v___x_1059_);
lean_ctor_set_uint8(v___x_1060_, sizeof(void*)*4, v___y_1046_);
v___x_1061_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1061_, 0, v___y_1043_);
lean_ctor_set(v___x_1061_, 1, v___y_1044_);
lean_ctor_set(v___x_1061_, 2, v___y_1047_);
lean_ctor_set(v___x_1061_, 3, v___x_1060_);
lean_ctor_set_uint8(v___x_1061_, sizeof(void*)*4, v___y_1046_);
return v___x_1061_;
}
v___jp_1062_:
{
lean_object* v___x_1072_; lean_object* v___x_1073_; 
v___x_1072_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1072_, 0, v_a_1068_);
lean_ctor_set(v___x_1072_, 1, v_kx_1069_);
lean_ctor_set(v___x_1072_, 2, v_vx_1070_);
lean_ctor_set(v___x_1072_, 3, v_b_1071_);
lean_ctor_set_uint8(v___x_1072_, sizeof(void*)*4, v___y_1065_);
v___x_1073_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1073_, 0, v___y_1063_);
lean_ctor_set(v___x_1073_, 1, v___y_1064_);
lean_ctor_set(v___x_1073_, 2, v___y_1067_);
lean_ctor_set(v___x_1073_, 3, v___x_1072_);
lean_ctor_set_uint8(v___x_1073_, sizeof(void*)*4, v___y_1066_);
return v___x_1073_;
}
v___jp_1074_:
{
uint8_t v___x_1085_; uint8_t v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1085_ = 0;
v___x_1086_ = 1;
v___x_1087_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1087_, 0, v_l_1075_);
lean_ctor_set(v___x_1087_, 1, v_k_1076_);
lean_ctor_set(v___x_1087_, 2, v_v_1077_);
lean_ctor_set(v___x_1087_, 3, v_a_1078_);
lean_ctor_set_uint8(v___x_1087_, sizeof(void*)*4, v___x_1086_);
v___x_1088_ = l_Lean_RBNode_setRed___redArg(v_c_1084_);
if (lean_obj_tag(v___x_1088_) == 1)
{
uint8_t v_color_1089_; 
v_color_1089_ = lean_ctor_get_uint8(v___x_1088_, sizeof(void*)*4);
if (v_color_1089_ == 0)
{
lean_object* v_lchild_1090_; 
v_lchild_1090_ = lean_ctor_get(v___x_1088_, 0);
if (lean_obj_tag(v_lchild_1090_) == 1)
{
uint8_t v_color_1091_; 
v_color_1091_ = lean_ctor_get_uint8(v_lchild_1090_, sizeof(void*)*4);
if (v_color_1091_ == 0)
{
lean_object* v_key_1092_; lean_object* v_val_1093_; lean_object* v_rchild_1094_; lean_object* v_lchild_1095_; lean_object* v_key_1096_; lean_object* v_val_1097_; lean_object* v_rchild_1098_; 
lean_inc_ref(v_lchild_1090_);
v_key_1092_ = lean_ctor_get(v___x_1088_, 1);
lean_inc(v_key_1092_);
v_val_1093_ = lean_ctor_get(v___x_1088_, 2);
lean_inc(v_val_1093_);
v_rchild_1094_ = lean_ctor_get(v___x_1088_, 3);
lean_inc(v_rchild_1094_);
lean_dec_ref_known(v___x_1088_, 4);
v_lchild_1095_ = lean_ctor_get(v_lchild_1090_, 0);
lean_inc(v_lchild_1095_);
v_key_1096_ = lean_ctor_get(v_lchild_1090_, 1);
lean_inc(v_key_1096_);
v_val_1097_ = lean_ctor_get(v_lchild_1090_, 2);
lean_inc(v_val_1097_);
v_rchild_1098_ = lean_ctor_get(v_lchild_1090_, 3);
lean_inc(v_rchild_1098_);
lean_dec_ref_known(v_lchild_1090_, 4);
v___y_1043_ = v___x_1087_;
v___y_1044_ = v_ky_1079_;
v___y_1045_ = v___x_1086_;
v___y_1046_ = v___x_1085_;
v___y_1047_ = v_vy_1080_;
v_a_1048_ = v_b_1081_;
v_kx_1049_ = v_kz_1082_;
v_vx_1050_ = v_vz_1083_;
v_b_1051_ = v_lchild_1095_;
v_ky_1052_ = v_key_1096_;
v_vy_1053_ = v_val_1097_;
v_c_1054_ = v_rchild_1098_;
v_kz_1055_ = v_key_1092_;
v_vz_1056_ = v_val_1093_;
v_d_1057_ = v_rchild_1094_;
goto v___jp_1042_;
}
else
{
lean_object* v_rchild_1099_; 
v_rchild_1099_ = lean_ctor_get(v___x_1088_, 3);
if (lean_obj_tag(v_rchild_1099_) == 1)
{
uint8_t v_color_1100_; 
v_color_1100_ = lean_ctor_get_uint8(v_rchild_1099_, sizeof(void*)*4);
if (v_color_1100_ == 0)
{
lean_object* v_key_1101_; lean_object* v_val_1102_; lean_object* v_lchild_1103_; lean_object* v_key_1104_; lean_object* v_val_1105_; lean_object* v_rchild_1106_; 
lean_inc_ref(v_rchild_1099_);
lean_inc_ref(v_lchild_1090_);
v_key_1101_ = lean_ctor_get(v___x_1088_, 1);
lean_inc(v_key_1101_);
v_val_1102_ = lean_ctor_get(v___x_1088_, 2);
lean_inc(v_val_1102_);
lean_dec_ref_known(v___x_1088_, 4);
v_lchild_1103_ = lean_ctor_get(v_rchild_1099_, 0);
lean_inc(v_lchild_1103_);
v_key_1104_ = lean_ctor_get(v_rchild_1099_, 1);
lean_inc(v_key_1104_);
v_val_1105_ = lean_ctor_get(v_rchild_1099_, 2);
lean_inc(v_val_1105_);
v_rchild_1106_ = lean_ctor_get(v_rchild_1099_, 3);
lean_inc(v_rchild_1106_);
lean_dec_ref_known(v_rchild_1099_, 4);
v___y_1043_ = v___x_1087_;
v___y_1044_ = v_ky_1079_;
v___y_1045_ = v___x_1086_;
v___y_1046_ = v___x_1085_;
v___y_1047_ = v_vy_1080_;
v_a_1048_ = v_b_1081_;
v_kx_1049_ = v_kz_1082_;
v_vx_1050_ = v_vz_1083_;
v_b_1051_ = v_lchild_1090_;
v_ky_1052_ = v_key_1101_;
v_vy_1053_ = v_val_1102_;
v_c_1054_ = v_lchild_1103_;
v_kz_1055_ = v_key_1104_;
v_vz_1056_ = v_val_1105_;
v_d_1057_ = v_rchild_1106_;
goto v___jp_1042_;
}
else
{
v___y_1063_ = v___x_1087_;
v___y_1064_ = v_ky_1079_;
v___y_1065_ = v___x_1086_;
v___y_1066_ = v___x_1085_;
v___y_1067_ = v_vy_1080_;
v_a_1068_ = v_b_1081_;
v_kx_1069_ = v_kz_1082_;
v_vx_1070_ = v_vz_1083_;
v_b_1071_ = v___x_1088_;
goto v___jp_1062_;
}
}
else
{
v___y_1063_ = v___x_1087_;
v___y_1064_ = v_ky_1079_;
v___y_1065_ = v___x_1086_;
v___y_1066_ = v___x_1085_;
v___y_1067_ = v_vy_1080_;
v_a_1068_ = v_b_1081_;
v_kx_1069_ = v_kz_1082_;
v_vx_1070_ = v_vz_1083_;
v_b_1071_ = v___x_1088_;
goto v___jp_1062_;
}
}
}
else
{
lean_object* v_rchild_1107_; 
v_rchild_1107_ = lean_ctor_get(v___x_1088_, 3);
if (lean_obj_tag(v_rchild_1107_) == 1)
{
uint8_t v_color_1108_; 
v_color_1108_ = lean_ctor_get_uint8(v_rchild_1107_, sizeof(void*)*4);
if (v_color_1108_ == 0)
{
lean_object* v_key_1109_; lean_object* v_val_1110_; lean_object* v_lchild_1111_; lean_object* v_key_1112_; lean_object* v_val_1113_; lean_object* v_rchild_1114_; 
lean_inc_ref(v_rchild_1107_);
lean_inc(v_lchild_1090_);
v_key_1109_ = lean_ctor_get(v___x_1088_, 1);
lean_inc(v_key_1109_);
v_val_1110_ = lean_ctor_get(v___x_1088_, 2);
lean_inc(v_val_1110_);
lean_dec_ref_known(v___x_1088_, 4);
v_lchild_1111_ = lean_ctor_get(v_rchild_1107_, 0);
lean_inc(v_lchild_1111_);
v_key_1112_ = lean_ctor_get(v_rchild_1107_, 1);
lean_inc(v_key_1112_);
v_val_1113_ = lean_ctor_get(v_rchild_1107_, 2);
lean_inc(v_val_1113_);
v_rchild_1114_ = lean_ctor_get(v_rchild_1107_, 3);
lean_inc(v_rchild_1114_);
lean_dec_ref_known(v_rchild_1107_, 4);
v___y_1043_ = v___x_1087_;
v___y_1044_ = v_ky_1079_;
v___y_1045_ = v___x_1086_;
v___y_1046_ = v___x_1085_;
v___y_1047_ = v_vy_1080_;
v_a_1048_ = v_b_1081_;
v_kx_1049_ = v_kz_1082_;
v_vx_1050_ = v_vz_1083_;
v_b_1051_ = v_lchild_1090_;
v_ky_1052_ = v_key_1109_;
v_vy_1053_ = v_val_1110_;
v_c_1054_ = v_lchild_1111_;
v_kz_1055_ = v_key_1112_;
v_vz_1056_ = v_val_1113_;
v_d_1057_ = v_rchild_1114_;
goto v___jp_1042_;
}
else
{
v___y_1063_ = v___x_1087_;
v___y_1064_ = v_ky_1079_;
v___y_1065_ = v___x_1086_;
v___y_1066_ = v___x_1085_;
v___y_1067_ = v_vy_1080_;
v_a_1068_ = v_b_1081_;
v_kx_1069_ = v_kz_1082_;
v_vx_1070_ = v_vz_1083_;
v_b_1071_ = v___x_1088_;
goto v___jp_1062_;
}
}
else
{
v___y_1063_ = v___x_1087_;
v___y_1064_ = v_ky_1079_;
v___y_1065_ = v___x_1086_;
v___y_1066_ = v___x_1085_;
v___y_1067_ = v_vy_1080_;
v_a_1068_ = v_b_1081_;
v_kx_1069_ = v_kz_1082_;
v_vx_1070_ = v_vz_1083_;
v_b_1071_ = v___x_1088_;
goto v___jp_1062_;
}
}
}
else
{
v___y_1063_ = v___x_1087_;
v___y_1064_ = v_ky_1079_;
v___y_1065_ = v___x_1086_;
v___y_1066_ = v___x_1085_;
v___y_1067_ = v_vy_1080_;
v_a_1068_ = v_b_1081_;
v_kx_1069_ = v_kz_1082_;
v_vx_1070_ = v_vz_1083_;
v_b_1071_ = v___x_1088_;
goto v___jp_1062_;
}
}
else
{
v___y_1063_ = v___x_1087_;
v___y_1064_ = v_ky_1079_;
v___y_1065_ = v___x_1086_;
v___y_1066_ = v___x_1085_;
v___y_1067_ = v_vy_1080_;
v_a_1068_ = v_b_1081_;
v_kx_1069_ = v_kz_1082_;
v_vx_1070_ = v_vz_1083_;
v_b_1071_ = v___x_1088_;
goto v___jp_1062_;
}
}
v___jp_1115_:
{
uint8_t v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = 0;
v___x_1121_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1121_, 0, v_l_1116_);
lean_ctor_set(v___x_1121_, 1, v_k_1117_);
lean_ctor_set(v___x_1121_, 2, v_v_1118_);
lean_ctor_set(v___x_1121_, 3, v_r_1119_);
lean_ctor_set_uint8(v___x_1121_, sizeof(void*)*4, v___x_1120_);
return v___x_1121_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_balLeft(lean_object* v_00_u03b1_1164_, lean_object* v_00_u03b2_1165_, lean_object* v_x_1166_, lean_object* v_x_1167_, lean_object* v_x_1168_, lean_object* v_x_1169_){
_start:
{
lean_object* v___x_1170_; 
v___x_1170_ = l_Lean_RBNode_balLeft___redArg(v_x_1166_, v_x_1167_, v_x_1168_, v_x_1169_);
return v___x_1170_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_balRight___redArg(lean_object* v_l_1171_, lean_object* v_k_1172_, lean_object* v_v_1173_, lean_object* v_r_1174_){
_start:
{
uint8_t v___y_1179_; lean_object* v_a_1180_; lean_object* v_kx_1181_; lean_object* v_vx_1182_; lean_object* v_b_1183_; lean_object* v_ky_1184_; lean_object* v_vy_1185_; lean_object* v_c_1186_; lean_object* v_kz_1187_; lean_object* v_vz_1188_; lean_object* v_d_1189_; lean_object* v___y_1195_; uint8_t v___y_1196_; uint8_t v___y_1197_; lean_object* v___y_1198_; lean_object* v___y_1199_; lean_object* v___y_1200_; lean_object* v___y_1204_; uint8_t v___y_1205_; uint8_t v___y_1206_; lean_object* v___y_1207_; lean_object* v___y_1208_; lean_object* v_a_1209_; lean_object* v_kx_1210_; lean_object* v_vx_1211_; lean_object* v_b_1212_; lean_object* v_ky_1213_; lean_object* v_vy_1214_; lean_object* v_c_1215_; lean_object* v_kz_1216_; lean_object* v_vz_1217_; lean_object* v_d_1218_; lean_object* v___y_1223_; uint8_t v___y_1224_; uint8_t v___y_1225_; lean_object* v___y_1226_; lean_object* v___y_1227_; lean_object* v_a_1228_; lean_object* v_kx_1229_; lean_object* v_vx_1230_; lean_object* v_b_1231_; 
if (lean_obj_tag(v_r_1174_) == 1)
{
uint8_t v_color_1332_; 
v_color_1332_ = lean_ctor_get_uint8(v_r_1174_, sizeof(void*)*4);
if (v_color_1332_ == 0)
{
lean_object* v_lchild_1333_; lean_object* v_key_1334_; lean_object* v_val_1335_; lean_object* v_rchild_1336_; lean_object* v___x_1338_; uint8_t v_isShared_1339_; uint8_t v_isSharedCheck_1345_; 
v_lchild_1333_ = lean_ctor_get(v_r_1174_, 0);
v_key_1334_ = lean_ctor_get(v_r_1174_, 1);
v_val_1335_ = lean_ctor_get(v_r_1174_, 2);
v_rchild_1336_ = lean_ctor_get(v_r_1174_, 3);
v_isSharedCheck_1345_ = !lean_is_exclusive(v_r_1174_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1338_ = v_r_1174_;
v_isShared_1339_ = v_isSharedCheck_1345_;
goto v_resetjp_1337_;
}
else
{
lean_inc(v_rchild_1336_);
lean_inc(v_val_1335_);
lean_inc(v_key_1334_);
lean_inc(v_lchild_1333_);
lean_dec(v_r_1174_);
v___x_1338_ = lean_box(0);
v_isShared_1339_ = v_isSharedCheck_1345_;
goto v_resetjp_1337_;
}
v_resetjp_1337_:
{
uint8_t v___x_1340_; lean_object* v___x_1342_; 
v___x_1340_ = 1;
if (v_isShared_1339_ == 0)
{
v___x_1342_ = v___x_1338_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v_lchild_1333_);
lean_ctor_set(v_reuseFailAlloc_1344_, 1, v_key_1334_);
lean_ctor_set(v_reuseFailAlloc_1344_, 2, v_val_1335_);
lean_ctor_set(v_reuseFailAlloc_1344_, 3, v_rchild_1336_);
v___x_1342_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
lean_object* v___x_1343_; 
lean_ctor_set_uint8(v___x_1342_, sizeof(void*)*4, v___x_1340_);
v___x_1343_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1343_, 0, v_l_1171_);
lean_ctor_set(v___x_1343_, 1, v_k_1172_);
lean_ctor_set(v___x_1343_, 2, v_v_1173_);
lean_ctor_set(v___x_1343_, 3, v___x_1342_);
lean_ctor_set_uint8(v___x_1343_, sizeof(void*)*4, v_color_1332_);
return v___x_1343_;
}
}
}
else
{
goto v___jp_1233_;
}
}
else
{
goto v___jp_1233_;
}
v___jp_1175_:
{
uint8_t v___x_1176_; lean_object* v___x_1177_; 
v___x_1176_ = 0;
v___x_1177_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1177_, 0, v_l_1171_);
lean_ctor_set(v___x_1177_, 1, v_k_1172_);
lean_ctor_set(v___x_1177_, 2, v_v_1173_);
lean_ctor_set(v___x_1177_, 3, v_r_1174_);
lean_ctor_set_uint8(v___x_1177_, sizeof(void*)*4, v___x_1176_);
return v___x_1177_;
}
v___jp_1178_:
{
uint8_t v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; 
v___x_1190_ = 0;
v___x_1191_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1191_, 0, v_a_1180_);
lean_ctor_set(v___x_1191_, 1, v_kx_1181_);
lean_ctor_set(v___x_1191_, 2, v_vx_1182_);
lean_ctor_set(v___x_1191_, 3, v_b_1183_);
lean_ctor_set_uint8(v___x_1191_, sizeof(void*)*4, v___y_1179_);
v___x_1192_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1192_, 0, v_c_1186_);
lean_ctor_set(v___x_1192_, 1, v_kz_1187_);
lean_ctor_set(v___x_1192_, 2, v_vz_1188_);
lean_ctor_set(v___x_1192_, 3, v_d_1189_);
lean_ctor_set_uint8(v___x_1192_, sizeof(void*)*4, v___y_1179_);
v___x_1193_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1193_, 0, v___x_1191_);
lean_ctor_set(v___x_1193_, 1, v_ky_1184_);
lean_ctor_set(v___x_1193_, 2, v_vy_1185_);
lean_ctor_set(v___x_1193_, 3, v___x_1192_);
lean_ctor_set_uint8(v___x_1193_, sizeof(void*)*4, v___x_1190_);
return v___x_1193_;
}
v___jp_1194_:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; 
v___x_1201_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1201_, 0, v___y_1195_);
lean_ctor_set(v___x_1201_, 1, v_k_1172_);
lean_ctor_set(v___x_1201_, 2, v_v_1173_);
lean_ctor_set(v___x_1201_, 3, v_r_1174_);
lean_ctor_set_uint8(v___x_1201_, sizeof(void*)*4, v___y_1197_);
v___x_1202_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1202_, 0, v___y_1200_);
lean_ctor_set(v___x_1202_, 1, v___y_1198_);
lean_ctor_set(v___x_1202_, 2, v___y_1199_);
lean_ctor_set(v___x_1202_, 3, v___x_1201_);
lean_ctor_set_uint8(v___x_1202_, sizeof(void*)*4, v___y_1196_);
return v___x_1202_;
}
v___jp_1203_:
{
lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; 
v___x_1219_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1219_, 0, v_a_1209_);
lean_ctor_set(v___x_1219_, 1, v_kx_1210_);
lean_ctor_set(v___x_1219_, 2, v_vx_1211_);
lean_ctor_set(v___x_1219_, 3, v_b_1212_);
lean_ctor_set_uint8(v___x_1219_, sizeof(void*)*4, v___y_1206_);
v___x_1220_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1220_, 0, v_c_1215_);
lean_ctor_set(v___x_1220_, 1, v_kz_1216_);
lean_ctor_set(v___x_1220_, 2, v_vz_1217_);
lean_ctor_set(v___x_1220_, 3, v_d_1218_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*4, v___y_1206_);
v___x_1221_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1221_, 0, v___x_1219_);
lean_ctor_set(v___x_1221_, 1, v_ky_1213_);
lean_ctor_set(v___x_1221_, 2, v_vy_1214_);
lean_ctor_set(v___x_1221_, 3, v___x_1220_);
lean_ctor_set_uint8(v___x_1221_, sizeof(void*)*4, v___y_1205_);
v___y_1195_ = v___y_1204_;
v___y_1196_ = v___y_1205_;
v___y_1197_ = v___y_1206_;
v___y_1198_ = v___y_1207_;
v___y_1199_ = v___y_1208_;
v___y_1200_ = v___x_1221_;
goto v___jp_1194_;
}
v___jp_1222_:
{
lean_object* v___x_1232_; 
v___x_1232_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1232_, 0, v_a_1228_);
lean_ctor_set(v___x_1232_, 1, v_kx_1229_);
lean_ctor_set(v___x_1232_, 2, v_vx_1230_);
lean_ctor_set(v___x_1232_, 3, v_b_1231_);
lean_ctor_set_uint8(v___x_1232_, sizeof(void*)*4, v___y_1225_);
v___y_1195_ = v___y_1223_;
v___y_1196_ = v___y_1224_;
v___y_1197_ = v___y_1225_;
v___y_1198_ = v___y_1226_;
v___y_1199_ = v___y_1227_;
v___y_1200_ = v___x_1232_;
goto v___jp_1194_;
}
v___jp_1233_:
{
if (lean_obj_tag(v_l_1171_) == 1)
{
uint8_t v_color_1234_; 
v_color_1234_ = lean_ctor_get_uint8(v_l_1171_, sizeof(void*)*4);
if (v_color_1234_ == 0)
{
lean_object* v_rchild_1235_; 
v_rchild_1235_ = lean_ctor_get(v_l_1171_, 3);
if (lean_obj_tag(v_rchild_1235_) == 1)
{
uint8_t v_color_1236_; 
v_color_1236_ = lean_ctor_get_uint8(v_rchild_1235_, sizeof(void*)*4);
if (v_color_1236_ == 1)
{
lean_object* v_lchild_1237_; lean_object* v_key_1238_; lean_object* v_val_1239_; lean_object* v_lchild_1240_; lean_object* v_key_1241_; lean_object* v_val_1242_; lean_object* v_rchild_1243_; lean_object* v___x_1244_; 
lean_inc_ref(v_rchild_1235_);
v_lchild_1237_ = lean_ctor_get(v_l_1171_, 0);
lean_inc(v_lchild_1237_);
v_key_1238_ = lean_ctor_get(v_l_1171_, 1);
lean_inc(v_key_1238_);
v_val_1239_ = lean_ctor_get(v_l_1171_, 2);
lean_inc(v_val_1239_);
lean_dec_ref_known(v_l_1171_, 4);
v_lchild_1240_ = lean_ctor_get(v_rchild_1235_, 0);
lean_inc(v_lchild_1240_);
v_key_1241_ = lean_ctor_get(v_rchild_1235_, 1);
lean_inc(v_key_1241_);
v_val_1242_ = lean_ctor_get(v_rchild_1235_, 2);
lean_inc(v_val_1242_);
v_rchild_1243_ = lean_ctor_get(v_rchild_1235_, 3);
lean_inc(v_rchild_1243_);
lean_dec_ref_known(v_rchild_1235_, 4);
v___x_1244_ = l_Lean_RBNode_setRed___redArg(v_lchild_1237_);
if (lean_obj_tag(v___x_1244_) == 1)
{
uint8_t v_color_1245_; 
v_color_1245_ = lean_ctor_get_uint8(v___x_1244_, sizeof(void*)*4);
if (v_color_1245_ == 0)
{
lean_object* v_lchild_1246_; 
v_lchild_1246_ = lean_ctor_get(v___x_1244_, 0);
if (lean_obj_tag(v_lchild_1246_) == 1)
{
uint8_t v_color_1247_; 
v_color_1247_ = lean_ctor_get_uint8(v_lchild_1246_, sizeof(void*)*4);
if (v_color_1247_ == 0)
{
lean_object* v_key_1248_; lean_object* v_val_1249_; lean_object* v_rchild_1250_; lean_object* v_lchild_1251_; lean_object* v_key_1252_; lean_object* v_val_1253_; lean_object* v_rchild_1254_; 
lean_inc_ref(v_lchild_1246_);
v_key_1248_ = lean_ctor_get(v___x_1244_, 1);
lean_inc(v_key_1248_);
v_val_1249_ = lean_ctor_get(v___x_1244_, 2);
lean_inc(v_val_1249_);
v_rchild_1250_ = lean_ctor_get(v___x_1244_, 3);
lean_inc(v_rchild_1250_);
lean_dec_ref_known(v___x_1244_, 4);
v_lchild_1251_ = lean_ctor_get(v_lchild_1246_, 0);
lean_inc(v_lchild_1251_);
v_key_1252_ = lean_ctor_get(v_lchild_1246_, 1);
lean_inc(v_key_1252_);
v_val_1253_ = lean_ctor_get(v_lchild_1246_, 2);
lean_inc(v_val_1253_);
v_rchild_1254_ = lean_ctor_get(v_lchild_1246_, 3);
lean_inc(v_rchild_1254_);
lean_dec_ref_known(v_lchild_1246_, 4);
v___y_1204_ = v_rchild_1243_;
v___y_1205_ = v_color_1234_;
v___y_1206_ = v_color_1236_;
v___y_1207_ = v_key_1241_;
v___y_1208_ = v_val_1242_;
v_a_1209_ = v_lchild_1251_;
v_kx_1210_ = v_key_1252_;
v_vx_1211_ = v_val_1253_;
v_b_1212_ = v_rchild_1254_;
v_ky_1213_ = v_key_1248_;
v_vy_1214_ = v_val_1249_;
v_c_1215_ = v_rchild_1250_;
v_kz_1216_ = v_key_1238_;
v_vz_1217_ = v_val_1239_;
v_d_1218_ = v_lchild_1240_;
goto v___jp_1203_;
}
else
{
lean_object* v_rchild_1255_; 
v_rchild_1255_ = lean_ctor_get(v___x_1244_, 3);
if (lean_obj_tag(v_rchild_1255_) == 1)
{
uint8_t v_color_1256_; 
v_color_1256_ = lean_ctor_get_uint8(v_rchild_1255_, sizeof(void*)*4);
if (v_color_1256_ == 0)
{
lean_object* v_key_1257_; lean_object* v_val_1258_; lean_object* v_lchild_1259_; lean_object* v_key_1260_; lean_object* v_val_1261_; lean_object* v_rchild_1262_; 
lean_inc_ref(v_rchild_1255_);
lean_inc_ref(v_lchild_1246_);
v_key_1257_ = lean_ctor_get(v___x_1244_, 1);
lean_inc(v_key_1257_);
v_val_1258_ = lean_ctor_get(v___x_1244_, 2);
lean_inc(v_val_1258_);
lean_dec_ref_known(v___x_1244_, 4);
v_lchild_1259_ = lean_ctor_get(v_rchild_1255_, 0);
lean_inc(v_lchild_1259_);
v_key_1260_ = lean_ctor_get(v_rchild_1255_, 1);
lean_inc(v_key_1260_);
v_val_1261_ = lean_ctor_get(v_rchild_1255_, 2);
lean_inc(v_val_1261_);
v_rchild_1262_ = lean_ctor_get(v_rchild_1255_, 3);
lean_inc(v_rchild_1262_);
lean_dec_ref_known(v_rchild_1255_, 4);
v___y_1204_ = v_rchild_1243_;
v___y_1205_ = v_color_1234_;
v___y_1206_ = v_color_1236_;
v___y_1207_ = v_key_1241_;
v___y_1208_ = v_val_1242_;
v_a_1209_ = v_lchild_1246_;
v_kx_1210_ = v_key_1257_;
v_vx_1211_ = v_val_1258_;
v_b_1212_ = v_lchild_1259_;
v_ky_1213_ = v_key_1260_;
v_vy_1214_ = v_val_1261_;
v_c_1215_ = v_rchild_1262_;
v_kz_1216_ = v_key_1238_;
v_vz_1217_ = v_val_1239_;
v_d_1218_ = v_lchild_1240_;
goto v___jp_1203_;
}
else
{
v___y_1223_ = v_rchild_1243_;
v___y_1224_ = v_color_1234_;
v___y_1225_ = v_color_1236_;
v___y_1226_ = v_key_1241_;
v___y_1227_ = v_val_1242_;
v_a_1228_ = v___x_1244_;
v_kx_1229_ = v_key_1238_;
v_vx_1230_ = v_val_1239_;
v_b_1231_ = v_lchild_1240_;
goto v___jp_1222_;
}
}
else
{
v___y_1223_ = v_rchild_1243_;
v___y_1224_ = v_color_1234_;
v___y_1225_ = v_color_1236_;
v___y_1226_ = v_key_1241_;
v___y_1227_ = v_val_1242_;
v_a_1228_ = v___x_1244_;
v_kx_1229_ = v_key_1238_;
v_vx_1230_ = v_val_1239_;
v_b_1231_ = v_lchild_1240_;
goto v___jp_1222_;
}
}
}
else
{
lean_object* v_rchild_1263_; 
v_rchild_1263_ = lean_ctor_get(v___x_1244_, 3);
if (lean_obj_tag(v_rchild_1263_) == 1)
{
uint8_t v_color_1264_; 
v_color_1264_ = lean_ctor_get_uint8(v_rchild_1263_, sizeof(void*)*4);
if (v_color_1264_ == 0)
{
lean_object* v_key_1265_; lean_object* v_val_1266_; lean_object* v_lchild_1267_; lean_object* v_key_1268_; lean_object* v_val_1269_; lean_object* v_rchild_1270_; 
lean_inc_ref(v_rchild_1263_);
lean_inc(v_lchild_1246_);
v_key_1265_ = lean_ctor_get(v___x_1244_, 1);
lean_inc(v_key_1265_);
v_val_1266_ = lean_ctor_get(v___x_1244_, 2);
lean_inc(v_val_1266_);
lean_dec_ref_known(v___x_1244_, 4);
v_lchild_1267_ = lean_ctor_get(v_rchild_1263_, 0);
lean_inc(v_lchild_1267_);
v_key_1268_ = lean_ctor_get(v_rchild_1263_, 1);
lean_inc(v_key_1268_);
v_val_1269_ = lean_ctor_get(v_rchild_1263_, 2);
lean_inc(v_val_1269_);
v_rchild_1270_ = lean_ctor_get(v_rchild_1263_, 3);
lean_inc(v_rchild_1270_);
lean_dec_ref_known(v_rchild_1263_, 4);
v___y_1204_ = v_rchild_1243_;
v___y_1205_ = v_color_1234_;
v___y_1206_ = v_color_1236_;
v___y_1207_ = v_key_1241_;
v___y_1208_ = v_val_1242_;
v_a_1209_ = v_lchild_1246_;
v_kx_1210_ = v_key_1265_;
v_vx_1211_ = v_val_1266_;
v_b_1212_ = v_lchild_1267_;
v_ky_1213_ = v_key_1268_;
v_vy_1214_ = v_val_1269_;
v_c_1215_ = v_rchild_1270_;
v_kz_1216_ = v_key_1238_;
v_vz_1217_ = v_val_1239_;
v_d_1218_ = v_lchild_1240_;
goto v___jp_1203_;
}
else
{
v___y_1223_ = v_rchild_1243_;
v___y_1224_ = v_color_1234_;
v___y_1225_ = v_color_1236_;
v___y_1226_ = v_key_1241_;
v___y_1227_ = v_val_1242_;
v_a_1228_ = v___x_1244_;
v_kx_1229_ = v_key_1238_;
v_vx_1230_ = v_val_1239_;
v_b_1231_ = v_lchild_1240_;
goto v___jp_1222_;
}
}
else
{
v___y_1223_ = v_rchild_1243_;
v___y_1224_ = v_color_1234_;
v___y_1225_ = v_color_1236_;
v___y_1226_ = v_key_1241_;
v___y_1227_ = v_val_1242_;
v_a_1228_ = v___x_1244_;
v_kx_1229_ = v_key_1238_;
v_vx_1230_ = v_val_1239_;
v_b_1231_ = v_lchild_1240_;
goto v___jp_1222_;
}
}
}
else
{
v___y_1223_ = v_rchild_1243_;
v___y_1224_ = v_color_1234_;
v___y_1225_ = v_color_1236_;
v___y_1226_ = v_key_1241_;
v___y_1227_ = v_val_1242_;
v_a_1228_ = v___x_1244_;
v_kx_1229_ = v_key_1238_;
v_vx_1230_ = v_val_1239_;
v_b_1231_ = v_lchild_1240_;
goto v___jp_1222_;
}
}
else
{
v___y_1223_ = v_rchild_1243_;
v___y_1224_ = v_color_1234_;
v___y_1225_ = v_color_1236_;
v___y_1226_ = v_key_1241_;
v___y_1227_ = v_val_1242_;
v_a_1228_ = v___x_1244_;
v_kx_1229_ = v_key_1238_;
v_vx_1230_ = v_val_1239_;
v_b_1231_ = v_lchild_1240_;
goto v___jp_1222_;
}
}
else
{
goto v___jp_1175_;
}
}
else
{
goto v___jp_1175_;
}
}
else
{
lean_object* v_lchild_1271_; lean_object* v_key_1272_; lean_object* v_val_1273_; lean_object* v_rchild_1274_; lean_object* v___x_1276_; uint8_t v_isShared_1277_; uint8_t v_isSharedCheck_1331_; 
v_lchild_1271_ = lean_ctor_get(v_l_1171_, 0);
v_key_1272_ = lean_ctor_get(v_l_1171_, 1);
v_val_1273_ = lean_ctor_get(v_l_1171_, 2);
v_rchild_1274_ = lean_ctor_get(v_l_1171_, 3);
v_isSharedCheck_1331_ = !lean_is_exclusive(v_l_1171_);
if (v_isSharedCheck_1331_ == 0)
{
v___x_1276_ = v_l_1171_;
v_isShared_1277_ = v_isSharedCheck_1331_;
goto v_resetjp_1275_;
}
else
{
lean_inc(v_rchild_1274_);
lean_inc(v_val_1273_);
lean_inc(v_key_1272_);
lean_inc(v_lchild_1271_);
lean_dec(v_l_1171_);
v___x_1276_ = lean_box(0);
v_isShared_1277_ = v_isSharedCheck_1331_;
goto v_resetjp_1275_;
}
v_resetjp_1275_:
{
uint8_t v___x_1278_; lean_object* v___x_1280_; 
v___x_1278_ = 0;
lean_inc(v_rchild_1274_);
lean_inc(v_val_1273_);
lean_inc(v_key_1272_);
lean_inc(v_lchild_1271_);
if (v_isShared_1277_ == 0)
{
v___x_1280_ = v___x_1276_;
goto v_reusejp_1279_;
}
else
{
lean_object* v_reuseFailAlloc_1330_; 
v_reuseFailAlloc_1330_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1330_, 0, v_lchild_1271_);
lean_ctor_set(v_reuseFailAlloc_1330_, 1, v_key_1272_);
lean_ctor_set(v_reuseFailAlloc_1330_, 2, v_val_1273_);
lean_ctor_set(v_reuseFailAlloc_1330_, 3, v_rchild_1274_);
v___x_1280_ = v_reuseFailAlloc_1330_;
goto v_reusejp_1279_;
}
v_reusejp_1279_:
{
lean_ctor_set_uint8(v___x_1280_, sizeof(void*)*4, v___x_1278_);
if (lean_obj_tag(v_lchild_1271_) == 1)
{
uint8_t v_color_1281_; 
v_color_1281_ = lean_ctor_get_uint8(v_lchild_1271_, sizeof(void*)*4);
if (v_color_1281_ == 0)
{
lean_object* v_lchild_1282_; lean_object* v_key_1283_; lean_object* v_val_1284_; lean_object* v_rchild_1285_; 
lean_dec_ref(v___x_1280_);
v_lchild_1282_ = lean_ctor_get(v_lchild_1271_, 0);
lean_inc(v_lchild_1282_);
v_key_1283_ = lean_ctor_get(v_lchild_1271_, 1);
lean_inc(v_key_1283_);
v_val_1284_ = lean_ctor_get(v_lchild_1271_, 2);
lean_inc(v_val_1284_);
v_rchild_1285_ = lean_ctor_get(v_lchild_1271_, 3);
lean_inc(v_rchild_1285_);
lean_dec_ref_known(v_lchild_1271_, 4);
v___y_1179_ = v_color_1234_;
v_a_1180_ = v_lchild_1282_;
v_kx_1181_ = v_key_1283_;
v_vx_1182_ = v_val_1284_;
v_b_1183_ = v_rchild_1285_;
v_ky_1184_ = v_key_1272_;
v_vy_1185_ = v_val_1273_;
v_c_1186_ = v_rchild_1274_;
v_kz_1187_ = v_k_1172_;
v_vz_1188_ = v_v_1173_;
v_d_1189_ = v_r_1174_;
goto v___jp_1178_;
}
else
{
if (lean_obj_tag(v_rchild_1274_) == 1)
{
uint8_t v_color_1286_; 
v_color_1286_ = lean_ctor_get_uint8(v_rchild_1274_, sizeof(void*)*4);
if (v_color_1286_ == 0)
{
lean_object* v_lchild_1287_; lean_object* v_key_1288_; lean_object* v_val_1289_; lean_object* v_rchild_1290_; 
lean_dec_ref(v___x_1280_);
v_lchild_1287_ = lean_ctor_get(v_rchild_1274_, 0);
lean_inc(v_lchild_1287_);
v_key_1288_ = lean_ctor_get(v_rchild_1274_, 1);
lean_inc(v_key_1288_);
v_val_1289_ = lean_ctor_get(v_rchild_1274_, 2);
lean_inc(v_val_1289_);
v_rchild_1290_ = lean_ctor_get(v_rchild_1274_, 3);
lean_inc(v_rchild_1290_);
lean_dec_ref_known(v_rchild_1274_, 4);
v___y_1179_ = v_color_1234_;
v_a_1180_ = v_lchild_1271_;
v_kx_1181_ = v_key_1272_;
v_vx_1182_ = v_val_1273_;
v_b_1183_ = v_lchild_1287_;
v_ky_1184_ = v_key_1288_;
v_vy_1185_ = v_val_1289_;
v_c_1186_ = v_rchild_1290_;
v_kz_1187_ = v_k_1172_;
v_vz_1188_ = v_v_1173_;
v_d_1189_ = v_r_1174_;
goto v___jp_1178_;
}
else
{
lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1297_; 
lean_dec_ref_known(v_lchild_1271_, 4);
lean_dec(v_val_1273_);
lean_dec(v_key_1272_);
v_isSharedCheck_1297_ = !lean_is_exclusive(v_rchild_1274_);
if (v_isSharedCheck_1297_ == 0)
{
lean_object* v_unused_1298_; lean_object* v_unused_1299_; lean_object* v_unused_1300_; lean_object* v_unused_1301_; 
v_unused_1298_ = lean_ctor_get(v_rchild_1274_, 3);
lean_dec(v_unused_1298_);
v_unused_1299_ = lean_ctor_get(v_rchild_1274_, 2);
lean_dec(v_unused_1299_);
v_unused_1300_ = lean_ctor_get(v_rchild_1274_, 1);
lean_dec(v_unused_1300_);
v_unused_1301_ = lean_ctor_get(v_rchild_1274_, 0);
lean_dec(v_unused_1301_);
v___x_1292_ = v_rchild_1274_;
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
else
{
lean_dec(v_rchild_1274_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1295_; 
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 3, v_r_1174_);
lean_ctor_set(v___x_1292_, 2, v_v_1173_);
lean_ctor_set(v___x_1292_, 1, v_k_1172_);
lean_ctor_set(v___x_1292_, 0, v___x_1280_);
v___x_1295_ = v___x_1292_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1280_);
lean_ctor_set(v_reuseFailAlloc_1296_, 1, v_k_1172_);
lean_ctor_set(v_reuseFailAlloc_1296_, 2, v_v_1173_);
lean_ctor_set(v_reuseFailAlloc_1296_, 3, v_r_1174_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
lean_ctor_set_uint8(v___x_1295_, sizeof(void*)*4, v_color_1234_);
return v___x_1295_;
}
}
}
}
else
{
lean_object* v___x_1303_; uint8_t v_isShared_1304_; uint8_t v_isSharedCheck_1308_; 
lean_dec(v_rchild_1274_);
lean_dec(v_val_1273_);
lean_dec(v_key_1272_);
v_isSharedCheck_1308_ = !lean_is_exclusive(v_lchild_1271_);
if (v_isSharedCheck_1308_ == 0)
{
lean_object* v_unused_1309_; lean_object* v_unused_1310_; lean_object* v_unused_1311_; lean_object* v_unused_1312_; 
v_unused_1309_ = lean_ctor_get(v_lchild_1271_, 3);
lean_dec(v_unused_1309_);
v_unused_1310_ = lean_ctor_get(v_lchild_1271_, 2);
lean_dec(v_unused_1310_);
v_unused_1311_ = lean_ctor_get(v_lchild_1271_, 1);
lean_dec(v_unused_1311_);
v_unused_1312_ = lean_ctor_get(v_lchild_1271_, 0);
lean_dec(v_unused_1312_);
v___x_1303_ = v_lchild_1271_;
v_isShared_1304_ = v_isSharedCheck_1308_;
goto v_resetjp_1302_;
}
else
{
lean_dec(v_lchild_1271_);
v___x_1303_ = lean_box(0);
v_isShared_1304_ = v_isSharedCheck_1308_;
goto v_resetjp_1302_;
}
v_resetjp_1302_:
{
lean_object* v___x_1306_; 
if (v_isShared_1304_ == 0)
{
lean_ctor_set(v___x_1303_, 3, v_r_1174_);
lean_ctor_set(v___x_1303_, 2, v_v_1173_);
lean_ctor_set(v___x_1303_, 1, v_k_1172_);
lean_ctor_set(v___x_1303_, 0, v___x_1280_);
v___x_1306_ = v___x_1303_;
goto v_reusejp_1305_;
}
else
{
lean_object* v_reuseFailAlloc_1307_; 
v_reuseFailAlloc_1307_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1307_, 0, v___x_1280_);
lean_ctor_set(v_reuseFailAlloc_1307_, 1, v_k_1172_);
lean_ctor_set(v_reuseFailAlloc_1307_, 2, v_v_1173_);
lean_ctor_set(v_reuseFailAlloc_1307_, 3, v_r_1174_);
v___x_1306_ = v_reuseFailAlloc_1307_;
goto v_reusejp_1305_;
}
v_reusejp_1305_:
{
lean_ctor_set_uint8(v___x_1306_, sizeof(void*)*4, v_color_1234_);
return v___x_1306_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_rchild_1274_) == 1)
{
uint8_t v_color_1313_; 
v_color_1313_ = lean_ctor_get_uint8(v_rchild_1274_, sizeof(void*)*4);
if (v_color_1313_ == 0)
{
lean_object* v_lchild_1314_; lean_object* v_key_1315_; lean_object* v_val_1316_; lean_object* v_rchild_1317_; 
lean_dec_ref(v___x_1280_);
v_lchild_1314_ = lean_ctor_get(v_rchild_1274_, 0);
lean_inc(v_lchild_1314_);
v_key_1315_ = lean_ctor_get(v_rchild_1274_, 1);
lean_inc(v_key_1315_);
v_val_1316_ = lean_ctor_get(v_rchild_1274_, 2);
lean_inc(v_val_1316_);
v_rchild_1317_ = lean_ctor_get(v_rchild_1274_, 3);
lean_inc(v_rchild_1317_);
lean_dec_ref_known(v_rchild_1274_, 4);
v___y_1179_ = v_color_1234_;
v_a_1180_ = v_lchild_1271_;
v_kx_1181_ = v_key_1272_;
v_vx_1182_ = v_val_1273_;
v_b_1183_ = v_lchild_1314_;
v_ky_1184_ = v_key_1315_;
v_vy_1185_ = v_val_1316_;
v_c_1186_ = v_rchild_1317_;
v_kz_1187_ = v_k_1172_;
v_vz_1188_ = v_v_1173_;
v_d_1189_ = v_r_1174_;
goto v___jp_1178_;
}
else
{
lean_object* v___x_1319_; uint8_t v_isShared_1320_; uint8_t v_isSharedCheck_1324_; 
lean_dec(v_val_1273_);
lean_dec(v_key_1272_);
lean_dec(v_lchild_1271_);
v_isSharedCheck_1324_ = !lean_is_exclusive(v_rchild_1274_);
if (v_isSharedCheck_1324_ == 0)
{
lean_object* v_unused_1325_; lean_object* v_unused_1326_; lean_object* v_unused_1327_; lean_object* v_unused_1328_; 
v_unused_1325_ = lean_ctor_get(v_rchild_1274_, 3);
lean_dec(v_unused_1325_);
v_unused_1326_ = lean_ctor_get(v_rchild_1274_, 2);
lean_dec(v_unused_1326_);
v_unused_1327_ = lean_ctor_get(v_rchild_1274_, 1);
lean_dec(v_unused_1327_);
v_unused_1328_ = lean_ctor_get(v_rchild_1274_, 0);
lean_dec(v_unused_1328_);
v___x_1319_ = v_rchild_1274_;
v_isShared_1320_ = v_isSharedCheck_1324_;
goto v_resetjp_1318_;
}
else
{
lean_dec(v_rchild_1274_);
v___x_1319_ = lean_box(0);
v_isShared_1320_ = v_isSharedCheck_1324_;
goto v_resetjp_1318_;
}
v_resetjp_1318_:
{
lean_object* v___x_1322_; 
if (v_isShared_1320_ == 0)
{
lean_ctor_set(v___x_1319_, 3, v_r_1174_);
lean_ctor_set(v___x_1319_, 2, v_v_1173_);
lean_ctor_set(v___x_1319_, 1, v_k_1172_);
lean_ctor_set(v___x_1319_, 0, v___x_1280_);
v___x_1322_ = v___x_1319_;
goto v_reusejp_1321_;
}
else
{
lean_object* v_reuseFailAlloc_1323_; 
v_reuseFailAlloc_1323_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1323_, 0, v___x_1280_);
lean_ctor_set(v_reuseFailAlloc_1323_, 1, v_k_1172_);
lean_ctor_set(v_reuseFailAlloc_1323_, 2, v_v_1173_);
lean_ctor_set(v_reuseFailAlloc_1323_, 3, v_r_1174_);
v___x_1322_ = v_reuseFailAlloc_1323_;
goto v_reusejp_1321_;
}
v_reusejp_1321_:
{
lean_ctor_set_uint8(v___x_1322_, sizeof(void*)*4, v_color_1234_);
return v___x_1322_;
}
}
}
}
else
{
lean_object* v___x_1329_; 
lean_dec(v_rchild_1274_);
lean_dec(v_val_1273_);
lean_dec(v_key_1272_);
lean_dec(v_lchild_1271_);
v___x_1329_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1329_, 0, v___x_1280_);
lean_ctor_set(v___x_1329_, 1, v_k_1172_);
lean_ctor_set(v___x_1329_, 2, v_v_1173_);
lean_ctor_set(v___x_1329_, 3, v_r_1174_);
lean_ctor_set_uint8(v___x_1329_, sizeof(void*)*4, v_color_1234_);
return v___x_1329_;
}
}
}
}
}
}
else
{
goto v___jp_1175_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_balRight(lean_object* v_00_u03b1_1346_, lean_object* v_00_u03b2_1347_, lean_object* v_l_1348_, lean_object* v_k_1349_, lean_object* v_v_1350_, lean_object* v_r_1351_){
_start:
{
lean_object* v___x_1352_; 
v___x_1352_ = l_Lean_RBNode_balRight___redArg(v_l_1348_, v_k_1349_, v_v_1350_, v_r_1351_);
return v___x_1352_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_size___redArg(lean_object* v_x_1353_){
_start:
{
if (lean_obj_tag(v_x_1353_) == 0)
{
lean_object* v___x_1354_; 
v___x_1354_ = lean_unsigned_to_nat(0u);
return v___x_1354_;
}
else
{
lean_object* v_lchild_1355_; lean_object* v_rchild_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; 
v_lchild_1355_ = lean_ctor_get(v_x_1353_, 0);
v_rchild_1356_ = lean_ctor_get(v_x_1353_, 3);
v___x_1357_ = l_Lean_RBNode_size___redArg(v_lchild_1355_);
v___x_1358_ = l_Lean_RBNode_size___redArg(v_rchild_1356_);
v___x_1359_ = lean_nat_add(v___x_1357_, v___x_1358_);
lean_dec(v___x_1358_);
lean_dec(v___x_1357_);
v___x_1360_ = lean_unsigned_to_nat(1u);
v___x_1361_ = lean_nat_add(v___x_1359_, v___x_1360_);
lean_dec(v___x_1359_);
return v___x_1361_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_size___redArg___boxed(lean_object* v_x_1362_){
_start:
{
lean_object* v_res_1363_; 
v_res_1363_ = l_Lean_RBNode_size___redArg(v_x_1362_);
lean_dec(v_x_1362_);
return v_res_1363_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_size(lean_object* v_00_u03b1_1364_, lean_object* v_00_u03b2_1365_, lean_object* v_x_1366_){
_start:
{
lean_object* v___x_1367_; 
v___x_1367_ = l_Lean_RBNode_size___redArg(v_x_1366_);
return v___x_1367_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_size___boxed(lean_object* v_00_u03b1_1368_, lean_object* v_00_u03b2_1369_, lean_object* v_x_1370_){
_start:
{
lean_object* v_res_1371_; 
v_res_1371_ = l_Lean_RBNode_size(v_00_u03b1_1368_, v_00_u03b2_1369_, v_x_1370_);
lean_dec(v_x_1370_);
return v_res_1371_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_depth_match__1_splitter___redArg(lean_object* v_x_1372_, lean_object* v_h__1_1373_, lean_object* v_h__2_1374_){
_start:
{
if (lean_obj_tag(v_x_1372_) == 0)
{
lean_object* v___x_1375_; lean_object* v___x_1376_; 
lean_dec(v_h__2_1374_);
v___x_1375_ = lean_box(0);
v___x_1376_ = lean_apply_1(v_h__1_1373_, v___x_1375_);
return v___x_1376_;
}
else
{
uint8_t v_color_1377_; lean_object* v_lchild_1378_; lean_object* v_key_1379_; lean_object* v_val_1380_; lean_object* v_rchild_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; 
lean_dec(v_h__1_1373_);
v_color_1377_ = lean_ctor_get_uint8(v_x_1372_, sizeof(void*)*4);
v_lchild_1378_ = lean_ctor_get(v_x_1372_, 0);
lean_inc(v_lchild_1378_);
v_key_1379_ = lean_ctor_get(v_x_1372_, 1);
lean_inc(v_key_1379_);
v_val_1380_ = lean_ctor_get(v_x_1372_, 2);
lean_inc(v_val_1380_);
v_rchild_1381_ = lean_ctor_get(v_x_1372_, 3);
lean_inc(v_rchild_1381_);
lean_dec_ref_known(v_x_1372_, 4);
v___x_1382_ = lean_box(v_color_1377_);
v___x_1383_ = lean_apply_5(v_h__2_1374_, v___x_1382_, v_lchild_1378_, v_key_1379_, v_val_1380_, v_rchild_1381_);
return v___x_1383_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_depth_match__1_splitter(lean_object* v_00_u03b1_1384_, lean_object* v_00_u03b2_1385_, lean_object* v_motive_1386_, lean_object* v_x_1387_, lean_object* v_h__1_1388_, lean_object* v_h__2_1389_){
_start:
{
if (lean_obj_tag(v_x_1387_) == 0)
{
lean_object* v___x_1390_; lean_object* v___x_1391_; 
lean_dec(v_h__2_1389_);
v___x_1390_ = lean_box(0);
v___x_1391_ = lean_apply_1(v_h__1_1388_, v___x_1390_);
return v___x_1391_;
}
else
{
uint8_t v_color_1392_; lean_object* v_lchild_1393_; lean_object* v_key_1394_; lean_object* v_val_1395_; lean_object* v_rchild_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; 
lean_dec(v_h__1_1388_);
v_color_1392_ = lean_ctor_get_uint8(v_x_1387_, sizeof(void*)*4);
v_lchild_1393_ = lean_ctor_get(v_x_1387_, 0);
lean_inc(v_lchild_1393_);
v_key_1394_ = lean_ctor_get(v_x_1387_, 1);
lean_inc(v_key_1394_);
v_val_1395_ = lean_ctor_get(v_x_1387_, 2);
lean_inc(v_val_1395_);
v_rchild_1396_ = lean_ctor_get(v_x_1387_, 3);
lean_inc(v_rchild_1396_);
lean_dec_ref_known(v_x_1387_, 4);
v___x_1397_ = lean_box(v_color_1392_);
v___x_1398_ = lean_apply_5(v_h__2_1389_, v___x_1397_, v_lchild_1393_, v_key_1394_, v_val_1395_, v_rchild_1396_);
return v___x_1398_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_appendTrees___redArg(lean_object* v_x_1399_, lean_object* v_x_1400_){
_start:
{
if (lean_obj_tag(v_x_1399_) == 0)
{
return v_x_1400_;
}
else
{
if (lean_obj_tag(v_x_1400_) == 0)
{
return v_x_1399_;
}
else
{
uint8_t v_color_1401_; 
v_color_1401_ = lean_ctor_get_uint8(v_x_1400_, sizeof(void*)*4);
if (v_color_1401_ == 0)
{
uint8_t v_color_1402_; 
v_color_1402_ = lean_ctor_get_uint8(v_x_1399_, sizeof(void*)*4);
if (v_color_1402_ == 0)
{
lean_object* v_lchild_1403_; lean_object* v_key_1404_; lean_object* v_val_1405_; lean_object* v_rchild_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1441_; 
v_lchild_1403_ = lean_ctor_get(v_x_1399_, 0);
v_key_1404_ = lean_ctor_get(v_x_1399_, 1);
v_val_1405_ = lean_ctor_get(v_x_1399_, 2);
v_rchild_1406_ = lean_ctor_get(v_x_1399_, 3);
v_isSharedCheck_1441_ = !lean_is_exclusive(v_x_1399_);
if (v_isSharedCheck_1441_ == 0)
{
v___x_1408_ = v_x_1399_;
v_isShared_1409_ = v_isSharedCheck_1441_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_rchild_1406_);
lean_inc(v_val_1405_);
lean_inc(v_key_1404_);
lean_inc(v_lchild_1403_);
lean_dec(v_x_1399_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1441_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
lean_object* v_lchild_1410_; lean_object* v_key_1411_; lean_object* v_val_1412_; lean_object* v_rchild_1413_; lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1440_; 
v_lchild_1410_ = lean_ctor_get(v_x_1400_, 0);
v_key_1411_ = lean_ctor_get(v_x_1400_, 1);
v_val_1412_ = lean_ctor_get(v_x_1400_, 2);
v_rchild_1413_ = lean_ctor_get(v_x_1400_, 3);
v_isSharedCheck_1440_ = !lean_is_exclusive(v_x_1400_);
if (v_isSharedCheck_1440_ == 0)
{
v___x_1415_ = v_x_1400_;
v_isShared_1416_ = v_isSharedCheck_1440_;
goto v_resetjp_1414_;
}
else
{
lean_inc(v_rchild_1413_);
lean_inc(v_val_1412_);
lean_inc(v_key_1411_);
lean_inc(v_lchild_1410_);
lean_dec(v_x_1400_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1440_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
lean_object* v_bc_1418_; lean_object* v___x_1425_; 
v___x_1425_ = l_Lean_RBNode_appendTrees___redArg(v_rchild_1406_, v_lchild_1410_);
if (lean_obj_tag(v___x_1425_) == 1)
{
uint8_t v_color_1426_; 
v_color_1426_ = lean_ctor_get_uint8(v___x_1425_, sizeof(void*)*4);
if (v_color_1426_ == 0)
{
lean_object* v_lchild_1427_; lean_object* v_key_1428_; lean_object* v_val_1429_; lean_object* v_rchild_1430_; lean_object* v___x_1432_; uint8_t v_isShared_1433_; uint8_t v_isSharedCheck_1439_; 
lean_del_object(v___x_1415_);
lean_del_object(v___x_1408_);
v_lchild_1427_ = lean_ctor_get(v___x_1425_, 0);
v_key_1428_ = lean_ctor_get(v___x_1425_, 1);
v_val_1429_ = lean_ctor_get(v___x_1425_, 2);
v_rchild_1430_ = lean_ctor_get(v___x_1425_, 3);
v_isSharedCheck_1439_ = !lean_is_exclusive(v___x_1425_);
if (v_isSharedCheck_1439_ == 0)
{
v___x_1432_ = v___x_1425_;
v_isShared_1433_ = v_isSharedCheck_1439_;
goto v_resetjp_1431_;
}
else
{
lean_inc(v_rchild_1430_);
lean_inc(v_val_1429_);
lean_inc(v_key_1428_);
lean_inc(v_lchild_1427_);
lean_dec(v___x_1425_);
v___x_1432_ = lean_box(0);
v_isShared_1433_ = v_isSharedCheck_1439_;
goto v_resetjp_1431_;
}
v_resetjp_1431_:
{
lean_object* v___x_1435_; 
if (v_isShared_1433_ == 0)
{
lean_ctor_set(v___x_1432_, 3, v_lchild_1427_);
lean_ctor_set(v___x_1432_, 2, v_val_1405_);
lean_ctor_set(v___x_1432_, 1, v_key_1404_);
lean_ctor_set(v___x_1432_, 0, v_lchild_1403_);
v___x_1435_ = v___x_1432_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1438_; 
v_reuseFailAlloc_1438_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1438_, 0, v_lchild_1403_);
lean_ctor_set(v_reuseFailAlloc_1438_, 1, v_key_1404_);
lean_ctor_set(v_reuseFailAlloc_1438_, 2, v_val_1405_);
lean_ctor_set(v_reuseFailAlloc_1438_, 3, v_lchild_1427_);
lean_ctor_set_uint8(v_reuseFailAlloc_1438_, sizeof(void*)*4, v_color_1426_);
v___x_1435_ = v_reuseFailAlloc_1438_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; 
v___x_1436_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1436_, 0, v_rchild_1430_);
lean_ctor_set(v___x_1436_, 1, v_key_1411_);
lean_ctor_set(v___x_1436_, 2, v_val_1412_);
lean_ctor_set(v___x_1436_, 3, v_rchild_1413_);
lean_ctor_set_uint8(v___x_1436_, sizeof(void*)*4, v_color_1426_);
v___x_1437_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1437_, 0, v___x_1435_);
lean_ctor_set(v___x_1437_, 1, v_key_1428_);
lean_ctor_set(v___x_1437_, 2, v_val_1429_);
lean_ctor_set(v___x_1437_, 3, v___x_1436_);
lean_ctor_set_uint8(v___x_1437_, sizeof(void*)*4, v_color_1426_);
return v___x_1437_;
}
}
}
else
{
v_bc_1418_ = v___x_1425_;
goto v___jp_1417_;
}
}
else
{
v_bc_1418_ = v___x_1425_;
goto v___jp_1417_;
}
v___jp_1417_:
{
lean_object* v___x_1420_; 
if (v_isShared_1416_ == 0)
{
lean_ctor_set(v___x_1415_, 0, v_bc_1418_);
v___x_1420_ = v___x_1415_;
goto v_reusejp_1419_;
}
else
{
lean_object* v_reuseFailAlloc_1424_; 
v_reuseFailAlloc_1424_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1424_, 0, v_bc_1418_);
lean_ctor_set(v_reuseFailAlloc_1424_, 1, v_key_1411_);
lean_ctor_set(v_reuseFailAlloc_1424_, 2, v_val_1412_);
lean_ctor_set(v_reuseFailAlloc_1424_, 3, v_rchild_1413_);
v___x_1420_ = v_reuseFailAlloc_1424_;
goto v_reusejp_1419_;
}
v_reusejp_1419_:
{
lean_object* v___x_1422_; 
lean_ctor_set_uint8(v___x_1420_, sizeof(void*)*4, v_color_1402_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 3, v___x_1420_);
v___x_1422_ = v___x_1408_;
goto v_reusejp_1421_;
}
else
{
lean_object* v_reuseFailAlloc_1423_; 
v_reuseFailAlloc_1423_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1423_, 0, v_lchild_1403_);
lean_ctor_set(v_reuseFailAlloc_1423_, 1, v_key_1404_);
lean_ctor_set(v_reuseFailAlloc_1423_, 2, v_val_1405_);
lean_ctor_set(v_reuseFailAlloc_1423_, 3, v___x_1420_);
lean_ctor_set_uint8(v_reuseFailAlloc_1423_, sizeof(void*)*4, v_color_1402_);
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
}
else
{
lean_object* v_lchild_1442_; lean_object* v_key_1443_; lean_object* v_val_1444_; lean_object* v_rchild_1445_; lean_object* v___x_1447_; uint8_t v_isShared_1448_; uint8_t v_isSharedCheck_1453_; 
v_lchild_1442_ = lean_ctor_get(v_x_1400_, 0);
v_key_1443_ = lean_ctor_get(v_x_1400_, 1);
v_val_1444_ = lean_ctor_get(v_x_1400_, 2);
v_rchild_1445_ = lean_ctor_get(v_x_1400_, 3);
v_isSharedCheck_1453_ = !lean_is_exclusive(v_x_1400_);
if (v_isSharedCheck_1453_ == 0)
{
v___x_1447_ = v_x_1400_;
v_isShared_1448_ = v_isSharedCheck_1453_;
goto v_resetjp_1446_;
}
else
{
lean_inc(v_rchild_1445_);
lean_inc(v_val_1444_);
lean_inc(v_key_1443_);
lean_inc(v_lchild_1442_);
lean_dec(v_x_1400_);
v___x_1447_ = lean_box(0);
v_isShared_1448_ = v_isSharedCheck_1453_;
goto v_resetjp_1446_;
}
v_resetjp_1446_:
{
lean_object* v___x_1449_; lean_object* v___x_1451_; 
v___x_1449_ = l_Lean_RBNode_appendTrees___redArg(v_x_1399_, v_lchild_1442_);
if (v_isShared_1448_ == 0)
{
lean_ctor_set(v___x_1447_, 0, v___x_1449_);
v___x_1451_ = v___x_1447_;
goto v_reusejp_1450_;
}
else
{
lean_object* v_reuseFailAlloc_1452_; 
v_reuseFailAlloc_1452_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1452_, 0, v___x_1449_);
lean_ctor_set(v_reuseFailAlloc_1452_, 1, v_key_1443_);
lean_ctor_set(v_reuseFailAlloc_1452_, 2, v_val_1444_);
lean_ctor_set(v_reuseFailAlloc_1452_, 3, v_rchild_1445_);
lean_ctor_set_uint8(v_reuseFailAlloc_1452_, sizeof(void*)*4, v_color_1401_);
v___x_1451_ = v_reuseFailAlloc_1452_;
goto v_reusejp_1450_;
}
v_reusejp_1450_:
{
return v___x_1451_;
}
}
}
}
else
{
uint8_t v_color_1454_; 
v_color_1454_ = lean_ctor_get_uint8(v_x_1399_, sizeof(void*)*4);
if (v_color_1454_ == 0)
{
lean_object* v_lchild_1455_; lean_object* v_key_1456_; lean_object* v_val_1457_; lean_object* v_rchild_1458_; lean_object* v___x_1460_; uint8_t v_isShared_1461_; uint8_t v_isSharedCheck_1466_; 
v_lchild_1455_ = lean_ctor_get(v_x_1399_, 0);
v_key_1456_ = lean_ctor_get(v_x_1399_, 1);
v_val_1457_ = lean_ctor_get(v_x_1399_, 2);
v_rchild_1458_ = lean_ctor_get(v_x_1399_, 3);
v_isSharedCheck_1466_ = !lean_is_exclusive(v_x_1399_);
if (v_isSharedCheck_1466_ == 0)
{
v___x_1460_ = v_x_1399_;
v_isShared_1461_ = v_isSharedCheck_1466_;
goto v_resetjp_1459_;
}
else
{
lean_inc(v_rchild_1458_);
lean_inc(v_val_1457_);
lean_inc(v_key_1456_);
lean_inc(v_lchild_1455_);
lean_dec(v_x_1399_);
v___x_1460_ = lean_box(0);
v_isShared_1461_ = v_isSharedCheck_1466_;
goto v_resetjp_1459_;
}
v_resetjp_1459_:
{
lean_object* v___x_1462_; lean_object* v___x_1464_; 
v___x_1462_ = l_Lean_RBNode_appendTrees___redArg(v_rchild_1458_, v_x_1400_);
if (v_isShared_1461_ == 0)
{
lean_ctor_set(v___x_1460_, 3, v___x_1462_);
v___x_1464_ = v___x_1460_;
goto v_reusejp_1463_;
}
else
{
lean_object* v_reuseFailAlloc_1465_; 
v_reuseFailAlloc_1465_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1465_, 0, v_lchild_1455_);
lean_ctor_set(v_reuseFailAlloc_1465_, 1, v_key_1456_);
lean_ctor_set(v_reuseFailAlloc_1465_, 2, v_val_1457_);
lean_ctor_set(v_reuseFailAlloc_1465_, 3, v___x_1462_);
lean_ctor_set_uint8(v_reuseFailAlloc_1465_, sizeof(void*)*4, v_color_1454_);
v___x_1464_ = v_reuseFailAlloc_1465_;
goto v_reusejp_1463_;
}
v_reusejp_1463_:
{
return v___x_1464_;
}
}
}
else
{
lean_object* v_lchild_1467_; lean_object* v_key_1468_; lean_object* v_val_1469_; lean_object* v_rchild_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1505_; 
v_lchild_1467_ = lean_ctor_get(v_x_1399_, 0);
v_key_1468_ = lean_ctor_get(v_x_1399_, 1);
v_val_1469_ = lean_ctor_get(v_x_1399_, 2);
v_rchild_1470_ = lean_ctor_get(v_x_1399_, 3);
v_isSharedCheck_1505_ = !lean_is_exclusive(v_x_1399_);
if (v_isSharedCheck_1505_ == 0)
{
v___x_1472_ = v_x_1399_;
v_isShared_1473_ = v_isSharedCheck_1505_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_rchild_1470_);
lean_inc(v_val_1469_);
lean_inc(v_key_1468_);
lean_inc(v_lchild_1467_);
lean_dec(v_x_1399_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1505_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
lean_object* v_lchild_1474_; lean_object* v_key_1475_; lean_object* v_val_1476_; lean_object* v_rchild_1477_; lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1504_; 
v_lchild_1474_ = lean_ctor_get(v_x_1400_, 0);
v_key_1475_ = lean_ctor_get(v_x_1400_, 1);
v_val_1476_ = lean_ctor_get(v_x_1400_, 2);
v_rchild_1477_ = lean_ctor_get(v_x_1400_, 3);
v_isSharedCheck_1504_ = !lean_is_exclusive(v_x_1400_);
if (v_isSharedCheck_1504_ == 0)
{
v___x_1479_ = v_x_1400_;
v_isShared_1480_ = v_isSharedCheck_1504_;
goto v_resetjp_1478_;
}
else
{
lean_inc(v_rchild_1477_);
lean_inc(v_val_1476_);
lean_inc(v_key_1475_);
lean_inc(v_lchild_1474_);
lean_dec(v_x_1400_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1504_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
lean_object* v_bc_1482_; lean_object* v___x_1487_; 
v___x_1487_ = l_Lean_RBNode_appendTrees___redArg(v_rchild_1470_, v_lchild_1474_);
if (lean_obj_tag(v___x_1487_) == 1)
{
uint8_t v_color_1488_; 
v_color_1488_ = lean_ctor_get_uint8(v___x_1487_, sizeof(void*)*4);
if (v_color_1488_ == 0)
{
lean_object* v_lchild_1489_; lean_object* v_key_1490_; lean_object* v_val_1491_; lean_object* v_rchild_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1503_; 
lean_del_object(v___x_1479_);
v_lchild_1489_ = lean_ctor_get(v___x_1487_, 0);
v_key_1490_ = lean_ctor_get(v___x_1487_, 1);
v_val_1491_ = lean_ctor_get(v___x_1487_, 2);
v_rchild_1492_ = lean_ctor_get(v___x_1487_, 3);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1487_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1494_ = v___x_1487_;
v_isShared_1495_ = v_isSharedCheck_1503_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_rchild_1492_);
lean_inc(v_val_1491_);
lean_inc(v_key_1490_);
lean_inc(v_lchild_1489_);
lean_dec(v___x_1487_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1503_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1497_; 
if (v_isShared_1495_ == 0)
{
lean_ctor_set(v___x_1494_, 3, v_lchild_1489_);
lean_ctor_set(v___x_1494_, 2, v_val_1469_);
lean_ctor_set(v___x_1494_, 1, v_key_1468_);
lean_ctor_set(v___x_1494_, 0, v_lchild_1467_);
v___x_1497_ = v___x_1494_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_lchild_1467_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v_key_1468_);
lean_ctor_set(v_reuseFailAlloc_1502_, 2, v_val_1469_);
lean_ctor_set(v_reuseFailAlloc_1502_, 3, v_lchild_1489_);
v___x_1497_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
lean_object* v___x_1499_; 
lean_ctor_set_uint8(v___x_1497_, sizeof(void*)*4, v_color_1454_);
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 3, v_rchild_1477_);
lean_ctor_set(v___x_1472_, 2, v_val_1476_);
lean_ctor_set(v___x_1472_, 1, v_key_1475_);
lean_ctor_set(v___x_1472_, 0, v_rchild_1492_);
v___x_1499_ = v___x_1472_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v_rchild_1492_);
lean_ctor_set(v_reuseFailAlloc_1501_, 1, v_key_1475_);
lean_ctor_set(v_reuseFailAlloc_1501_, 2, v_val_1476_);
lean_ctor_set(v_reuseFailAlloc_1501_, 3, v_rchild_1477_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*4, v_color_1454_);
v___x_1499_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
lean_object* v___x_1500_; 
v___x_1500_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1500_, 0, v___x_1497_);
lean_ctor_set(v___x_1500_, 1, v_key_1490_);
lean_ctor_set(v___x_1500_, 2, v_val_1491_);
lean_ctor_set(v___x_1500_, 3, v___x_1499_);
lean_ctor_set_uint8(v___x_1500_, sizeof(void*)*4, v_color_1488_);
return v___x_1500_;
}
}
}
}
else
{
lean_del_object(v___x_1472_);
v_bc_1482_ = v___x_1487_;
goto v___jp_1481_;
}
}
else
{
lean_del_object(v___x_1472_);
v_bc_1482_ = v___x_1487_;
goto v___jp_1481_;
}
v___jp_1481_:
{
lean_object* v___x_1484_; 
if (v_isShared_1480_ == 0)
{
lean_ctor_set(v___x_1479_, 0, v_bc_1482_);
v___x_1484_ = v___x_1479_;
goto v_reusejp_1483_;
}
else
{
lean_object* v_reuseFailAlloc_1486_; 
v_reuseFailAlloc_1486_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1486_, 0, v_bc_1482_);
lean_ctor_set(v_reuseFailAlloc_1486_, 1, v_key_1475_);
lean_ctor_set(v_reuseFailAlloc_1486_, 2, v_val_1476_);
lean_ctor_set(v_reuseFailAlloc_1486_, 3, v_rchild_1477_);
v___x_1484_ = v_reuseFailAlloc_1486_;
goto v_reusejp_1483_;
}
v_reusejp_1483_:
{
lean_object* v___x_1485_; 
lean_ctor_set_uint8(v___x_1484_, sizeof(void*)*4, v_color_1454_);
v___x_1485_ = l_Lean_RBNode_balLeft___redArg(v_lchild_1467_, v_key_1468_, v_val_1469_, v___x_1484_);
return v___x_1485_;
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
LEAN_EXPORT lean_object* l_Lean_RBNode_appendTrees(lean_object* v_00_u03b1_1506_, lean_object* v_00_u03b2_1507_, lean_object* v_x_1508_, lean_object* v_x_1509_){
_start:
{
lean_object* v___x_1510_; 
v___x_1510_ = l_Lean_RBNode_appendTrees___redArg(v_x_1508_, v_x_1509_);
return v___x_1510_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_appendTrees_match__1_splitter___redArg(lean_object* v_x_1511_, lean_object* v_x_1512_, lean_object* v_h__1_1513_, lean_object* v_h__2_1514_, lean_object* v_h__3_1515_, lean_object* v_h__4_1516_, lean_object* v_h__5_1517_, lean_object* v_h__6_1518_){
_start:
{
if (lean_obj_tag(v_x_1511_) == 0)
{
lean_object* v___x_1519_; 
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
v___x_1519_ = lean_apply_1(v_h__1_1513_, v_x_1512_);
return v___x_1519_;
}
else
{
lean_dec(v_h__1_1513_);
if (lean_obj_tag(v_x_1512_) == 0)
{
lean_object* v___x_1520_; 
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
v___x_1520_ = lean_apply_2(v_h__2_1514_, v_x_1511_, lean_box(0));
return v___x_1520_;
}
else
{
uint8_t v_color_1521_; 
lean_dec(v_h__2_1514_);
v_color_1521_ = lean_ctor_get_uint8(v_x_1512_, sizeof(void*)*4);
if (v_color_1521_ == 0)
{
uint8_t v_color_1522_; 
lean_dec(v_h__6_1518_);
lean_dec(v_h__4_1516_);
v_color_1522_ = lean_ctor_get_uint8(v_x_1511_, sizeof(void*)*4);
if (v_color_1522_ == 0)
{
lean_object* v_lchild_1523_; lean_object* v_key_1524_; lean_object* v_val_1525_; lean_object* v_rchild_1526_; lean_object* v_lchild_1527_; lean_object* v_key_1528_; lean_object* v_val_1529_; lean_object* v_rchild_1530_; lean_object* v___x_1531_; 
lean_dec(v_h__5_1517_);
v_lchild_1523_ = lean_ctor_get(v_x_1511_, 0);
lean_inc(v_lchild_1523_);
v_key_1524_ = lean_ctor_get(v_x_1511_, 1);
lean_inc(v_key_1524_);
v_val_1525_ = lean_ctor_get(v_x_1511_, 2);
lean_inc(v_val_1525_);
v_rchild_1526_ = lean_ctor_get(v_x_1511_, 3);
lean_inc(v_rchild_1526_);
lean_dec_ref_known(v_x_1511_, 4);
v_lchild_1527_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_lchild_1527_);
v_key_1528_ = lean_ctor_get(v_x_1512_, 1);
lean_inc(v_key_1528_);
v_val_1529_ = lean_ctor_get(v_x_1512_, 2);
lean_inc(v_val_1529_);
v_rchild_1530_ = lean_ctor_get(v_x_1512_, 3);
lean_inc(v_rchild_1530_);
lean_dec_ref_known(v_x_1512_, 4);
v___x_1531_ = lean_apply_8(v_h__3_1515_, v_lchild_1523_, v_key_1524_, v_val_1525_, v_rchild_1526_, v_lchild_1527_, v_key_1528_, v_val_1529_, v_rchild_1530_);
return v___x_1531_;
}
else
{
lean_object* v_lchild_1532_; lean_object* v_key_1533_; lean_object* v_val_1534_; lean_object* v_rchild_1535_; lean_object* v___x_1536_; 
lean_dec(v_h__3_1515_);
v_lchild_1532_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_lchild_1532_);
v_key_1533_ = lean_ctor_get(v_x_1512_, 1);
lean_inc(v_key_1533_);
v_val_1534_ = lean_ctor_get(v_x_1512_, 2);
lean_inc(v_val_1534_);
v_rchild_1535_ = lean_ctor_get(v_x_1512_, 3);
lean_inc(v_rchild_1535_);
lean_dec_ref_known(v_x_1512_, 4);
v___x_1536_ = lean_apply_7(v_h__5_1517_, v_x_1511_, v_lchild_1532_, v_key_1533_, v_val_1534_, v_rchild_1535_, lean_box(0), lean_box(0));
return v___x_1536_;
}
}
else
{
uint8_t v_color_1537_; 
lean_dec(v_h__5_1517_);
lean_dec(v_h__3_1515_);
v_color_1537_ = lean_ctor_get_uint8(v_x_1511_, sizeof(void*)*4);
if (v_color_1537_ == 0)
{
lean_object* v_lchild_1538_; lean_object* v_key_1539_; lean_object* v_val_1540_; lean_object* v_rchild_1541_; lean_object* v___x_1542_; 
lean_dec(v_h__4_1516_);
v_lchild_1538_ = lean_ctor_get(v_x_1511_, 0);
lean_inc(v_lchild_1538_);
v_key_1539_ = lean_ctor_get(v_x_1511_, 1);
lean_inc(v_key_1539_);
v_val_1540_ = lean_ctor_get(v_x_1511_, 2);
lean_inc(v_val_1540_);
v_rchild_1541_ = lean_ctor_get(v_x_1511_, 3);
lean_inc(v_rchild_1541_);
lean_dec_ref_known(v_x_1511_, 4);
v___x_1542_ = lean_apply_7(v_h__6_1518_, v_lchild_1538_, v_key_1539_, v_val_1540_, v_rchild_1541_, v_x_1512_, lean_box(0), lean_box(0));
return v___x_1542_;
}
else
{
lean_object* v_lchild_1543_; lean_object* v_key_1544_; lean_object* v_val_1545_; lean_object* v_rchild_1546_; lean_object* v_lchild_1547_; lean_object* v_key_1548_; lean_object* v_val_1549_; lean_object* v_rchild_1550_; lean_object* v___x_1551_; 
lean_dec(v_h__6_1518_);
v_lchild_1543_ = lean_ctor_get(v_x_1511_, 0);
lean_inc(v_lchild_1543_);
v_key_1544_ = lean_ctor_get(v_x_1511_, 1);
lean_inc(v_key_1544_);
v_val_1545_ = lean_ctor_get(v_x_1511_, 2);
lean_inc(v_val_1545_);
v_rchild_1546_ = lean_ctor_get(v_x_1511_, 3);
lean_inc(v_rchild_1546_);
lean_dec_ref_known(v_x_1511_, 4);
v_lchild_1547_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_lchild_1547_);
v_key_1548_ = lean_ctor_get(v_x_1512_, 1);
lean_inc(v_key_1548_);
v_val_1549_ = lean_ctor_get(v_x_1512_, 2);
lean_inc(v_val_1549_);
v_rchild_1550_ = lean_ctor_get(v_x_1512_, 3);
lean_inc(v_rchild_1550_);
lean_dec_ref_known(v_x_1512_, 4);
v___x_1551_ = lean_apply_8(v_h__4_1516_, v_lchild_1543_, v_key_1544_, v_val_1545_, v_rchild_1546_, v_lchild_1547_, v_key_1548_, v_val_1549_, v_rchild_1550_);
return v___x_1551_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_appendTrees_match__1_splitter(lean_object* v_00_u03b1_1552_, lean_object* v_00_u03b2_1553_, lean_object* v_motive_1554_, lean_object* v_x_1555_, lean_object* v_x_1556_, lean_object* v_h__1_1557_, lean_object* v_h__2_1558_, lean_object* v_h__3_1559_, lean_object* v_h__4_1560_, lean_object* v_h__5_1561_, lean_object* v_h__6_1562_){
_start:
{
if (lean_obj_tag(v_x_1555_) == 0)
{
lean_object* v___x_1563_; 
lean_dec(v_h__6_1562_);
lean_dec(v_h__5_1561_);
lean_dec(v_h__4_1560_);
lean_dec(v_h__3_1559_);
lean_dec(v_h__2_1558_);
v___x_1563_ = lean_apply_1(v_h__1_1557_, v_x_1556_);
return v___x_1563_;
}
else
{
lean_dec(v_h__1_1557_);
if (lean_obj_tag(v_x_1556_) == 0)
{
lean_object* v___x_1564_; 
lean_dec(v_h__6_1562_);
lean_dec(v_h__5_1561_);
lean_dec(v_h__4_1560_);
lean_dec(v_h__3_1559_);
v___x_1564_ = lean_apply_2(v_h__2_1558_, v_x_1555_, lean_box(0));
return v___x_1564_;
}
else
{
uint8_t v_color_1565_; 
lean_dec(v_h__2_1558_);
v_color_1565_ = lean_ctor_get_uint8(v_x_1556_, sizeof(void*)*4);
if (v_color_1565_ == 0)
{
uint8_t v_color_1566_; 
lean_dec(v_h__6_1562_);
lean_dec(v_h__4_1560_);
v_color_1566_ = lean_ctor_get_uint8(v_x_1555_, sizeof(void*)*4);
if (v_color_1566_ == 0)
{
lean_object* v_lchild_1567_; lean_object* v_key_1568_; lean_object* v_val_1569_; lean_object* v_rchild_1570_; lean_object* v_lchild_1571_; lean_object* v_key_1572_; lean_object* v_val_1573_; lean_object* v_rchild_1574_; lean_object* v___x_1575_; 
lean_dec(v_h__5_1561_);
v_lchild_1567_ = lean_ctor_get(v_x_1555_, 0);
lean_inc(v_lchild_1567_);
v_key_1568_ = lean_ctor_get(v_x_1555_, 1);
lean_inc(v_key_1568_);
v_val_1569_ = lean_ctor_get(v_x_1555_, 2);
lean_inc(v_val_1569_);
v_rchild_1570_ = lean_ctor_get(v_x_1555_, 3);
lean_inc(v_rchild_1570_);
lean_dec_ref_known(v_x_1555_, 4);
v_lchild_1571_ = lean_ctor_get(v_x_1556_, 0);
lean_inc(v_lchild_1571_);
v_key_1572_ = lean_ctor_get(v_x_1556_, 1);
lean_inc(v_key_1572_);
v_val_1573_ = lean_ctor_get(v_x_1556_, 2);
lean_inc(v_val_1573_);
v_rchild_1574_ = lean_ctor_get(v_x_1556_, 3);
lean_inc(v_rchild_1574_);
lean_dec_ref_known(v_x_1556_, 4);
v___x_1575_ = lean_apply_8(v_h__3_1559_, v_lchild_1567_, v_key_1568_, v_val_1569_, v_rchild_1570_, v_lchild_1571_, v_key_1572_, v_val_1573_, v_rchild_1574_);
return v___x_1575_;
}
else
{
lean_object* v_lchild_1576_; lean_object* v_key_1577_; lean_object* v_val_1578_; lean_object* v_rchild_1579_; lean_object* v___x_1580_; 
lean_dec(v_h__3_1559_);
v_lchild_1576_ = lean_ctor_get(v_x_1556_, 0);
lean_inc(v_lchild_1576_);
v_key_1577_ = lean_ctor_get(v_x_1556_, 1);
lean_inc(v_key_1577_);
v_val_1578_ = lean_ctor_get(v_x_1556_, 2);
lean_inc(v_val_1578_);
v_rchild_1579_ = lean_ctor_get(v_x_1556_, 3);
lean_inc(v_rchild_1579_);
lean_dec_ref_known(v_x_1556_, 4);
v___x_1580_ = lean_apply_7(v_h__5_1561_, v_x_1555_, v_lchild_1576_, v_key_1577_, v_val_1578_, v_rchild_1579_, lean_box(0), lean_box(0));
return v___x_1580_;
}
}
else
{
uint8_t v_color_1581_; 
lean_dec(v_h__5_1561_);
lean_dec(v_h__3_1559_);
v_color_1581_ = lean_ctor_get_uint8(v_x_1555_, sizeof(void*)*4);
if (v_color_1581_ == 0)
{
lean_object* v_lchild_1582_; lean_object* v_key_1583_; lean_object* v_val_1584_; lean_object* v_rchild_1585_; lean_object* v___x_1586_; 
lean_dec(v_h__4_1560_);
v_lchild_1582_ = lean_ctor_get(v_x_1555_, 0);
lean_inc(v_lchild_1582_);
v_key_1583_ = lean_ctor_get(v_x_1555_, 1);
lean_inc(v_key_1583_);
v_val_1584_ = lean_ctor_get(v_x_1555_, 2);
lean_inc(v_val_1584_);
v_rchild_1585_ = lean_ctor_get(v_x_1555_, 3);
lean_inc(v_rchild_1585_);
lean_dec_ref_known(v_x_1555_, 4);
v___x_1586_ = lean_apply_7(v_h__6_1562_, v_lchild_1582_, v_key_1583_, v_val_1584_, v_rchild_1585_, v_x_1556_, lean_box(0), lean_box(0));
return v___x_1586_;
}
else
{
lean_object* v_lchild_1587_; lean_object* v_key_1588_; lean_object* v_val_1589_; lean_object* v_rchild_1590_; lean_object* v_lchild_1591_; lean_object* v_key_1592_; lean_object* v_val_1593_; lean_object* v_rchild_1594_; lean_object* v___x_1595_; 
lean_dec(v_h__6_1562_);
v_lchild_1587_ = lean_ctor_get(v_x_1555_, 0);
lean_inc(v_lchild_1587_);
v_key_1588_ = lean_ctor_get(v_x_1555_, 1);
lean_inc(v_key_1588_);
v_val_1589_ = lean_ctor_get(v_x_1555_, 2);
lean_inc(v_val_1589_);
v_rchild_1590_ = lean_ctor_get(v_x_1555_, 3);
lean_inc(v_rchild_1590_);
lean_dec_ref_known(v_x_1555_, 4);
v_lchild_1591_ = lean_ctor_get(v_x_1556_, 0);
lean_inc(v_lchild_1591_);
v_key_1592_ = lean_ctor_get(v_x_1556_, 1);
lean_inc(v_key_1592_);
v_val_1593_ = lean_ctor_get(v_x_1556_, 2);
lean_inc(v_val_1593_);
v_rchild_1594_ = lean_ctor_get(v_x_1556_, 3);
lean_inc(v_rchild_1594_);
lean_dec_ref_known(v_x_1556_, 4);
v___x_1595_ = lean_apply_8(v_h__4_1560_, v_lchild_1587_, v_key_1588_, v_val_1589_, v_rchild_1590_, v_lchild_1591_, v_key_1592_, v_val_1593_, v_rchild_1594_);
return v___x_1595_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_isRed_match__1_splitter___redArg(lean_object* v_x_1596_, lean_object* v_h__1_1597_, lean_object* v_h__2_1598_){
_start:
{
if (lean_obj_tag(v_x_1596_) == 1)
{
uint8_t v_color_1599_; 
v_color_1599_ = lean_ctor_get_uint8(v_x_1596_, sizeof(void*)*4);
if (v_color_1599_ == 0)
{
lean_object* v_lchild_1600_; lean_object* v_key_1601_; lean_object* v_val_1602_; lean_object* v_rchild_1603_; lean_object* v___x_1604_; 
lean_dec(v_h__2_1598_);
v_lchild_1600_ = lean_ctor_get(v_x_1596_, 0);
lean_inc(v_lchild_1600_);
v_key_1601_ = lean_ctor_get(v_x_1596_, 1);
lean_inc(v_key_1601_);
v_val_1602_ = lean_ctor_get(v_x_1596_, 2);
lean_inc(v_val_1602_);
v_rchild_1603_ = lean_ctor_get(v_x_1596_, 3);
lean_inc(v_rchild_1603_);
lean_dec_ref_known(v_x_1596_, 4);
v___x_1604_ = lean_apply_4(v_h__1_1597_, v_lchild_1600_, v_key_1601_, v_val_1602_, v_rchild_1603_);
return v___x_1604_;
}
else
{
lean_object* v___x_1605_; 
lean_dec(v_h__1_1597_);
v___x_1605_ = lean_apply_2(v_h__2_1598_, v_x_1596_, lean_box(0));
return v___x_1605_;
}
}
else
{
lean_object* v___x_1606_; 
lean_dec(v_h__1_1597_);
v___x_1606_ = lean_apply_2(v_h__2_1598_, v_x_1596_, lean_box(0));
return v___x_1606_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_isRed_match__1_splitter(lean_object* v_00_u03b1_1607_, lean_object* v_00_u03b2_1608_, lean_object* v_motive_1609_, lean_object* v_x_1610_, lean_object* v_h__1_1611_, lean_object* v_h__2_1612_){
_start:
{
if (lean_obj_tag(v_x_1610_) == 1)
{
uint8_t v_color_1613_; 
v_color_1613_ = lean_ctor_get_uint8(v_x_1610_, sizeof(void*)*4);
if (v_color_1613_ == 0)
{
lean_object* v_lchild_1614_; lean_object* v_key_1615_; lean_object* v_val_1616_; lean_object* v_rchild_1617_; lean_object* v___x_1618_; 
lean_dec(v_h__2_1612_);
v_lchild_1614_ = lean_ctor_get(v_x_1610_, 0);
lean_inc(v_lchild_1614_);
v_key_1615_ = lean_ctor_get(v_x_1610_, 1);
lean_inc(v_key_1615_);
v_val_1616_ = lean_ctor_get(v_x_1610_, 2);
lean_inc(v_val_1616_);
v_rchild_1617_ = lean_ctor_get(v_x_1610_, 3);
lean_inc(v_rchild_1617_);
lean_dec_ref_known(v_x_1610_, 4);
v___x_1618_ = lean_apply_4(v_h__1_1611_, v_lchild_1614_, v_key_1615_, v_val_1616_, v_rchild_1617_);
return v___x_1618_;
}
else
{
lean_object* v___x_1619_; 
lean_dec(v_h__1_1611_);
v___x_1619_ = lean_apply_2(v_h__2_1612_, v_x_1610_, lean_box(0));
return v___x_1619_;
}
}
else
{
lean_object* v___x_1620_; 
lean_dec(v_h__1_1611_);
v___x_1620_ = lean_apply_2(v_h__2_1612_, v_x_1610_, lean_box(0));
return v___x_1620_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_del___redArg(lean_object* v_cmp_1621_, lean_object* v_x_1622_, lean_object* v_x_1623_){
_start:
{
if (lean_obj_tag(v_x_1623_) == 0)
{
lean_dec(v_x_1622_);
lean_dec_ref(v_cmp_1621_);
return v_x_1623_;
}
else
{
lean_object* v_lchild_1624_; lean_object* v_key_1625_; lean_object* v_val_1626_; lean_object* v_rchild_1627_; lean_object* v___x_1629_; uint8_t v_isShared_1630_; uint8_t v_isSharedCheck_1650_; 
v_lchild_1624_ = lean_ctor_get(v_x_1623_, 0);
v_key_1625_ = lean_ctor_get(v_x_1623_, 1);
v_val_1626_ = lean_ctor_get(v_x_1623_, 2);
v_rchild_1627_ = lean_ctor_get(v_x_1623_, 3);
v_isSharedCheck_1650_ = !lean_is_exclusive(v_x_1623_);
if (v_isSharedCheck_1650_ == 0)
{
v___x_1629_ = v_x_1623_;
v_isShared_1630_ = v_isSharedCheck_1650_;
goto v_resetjp_1628_;
}
else
{
lean_inc(v_rchild_1627_);
lean_inc(v_val_1626_);
lean_inc(v_key_1625_);
lean_inc(v_lchild_1624_);
lean_dec(v_x_1623_);
v___x_1629_ = lean_box(0);
v_isShared_1630_ = v_isSharedCheck_1650_;
goto v_resetjp_1628_;
}
v_resetjp_1628_:
{
lean_object* v___x_1631_; uint8_t v___x_1632_; 
lean_inc_ref(v_cmp_1621_);
lean_inc(v_key_1625_);
lean_inc(v_x_1622_);
v___x_1631_ = lean_apply_2(v_cmp_1621_, v_x_1622_, v_key_1625_);
v___x_1632_ = lean_unbox(v___x_1631_);
switch(v___x_1632_)
{
case 0:
{
uint8_t v___x_1633_; 
v___x_1633_ = l_Lean_RBNode_isBlack___redArg(v_lchild_1624_);
if (v___x_1633_ == 0)
{
uint8_t v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1637_; 
v___x_1634_ = 0;
v___x_1635_ = l_Lean_RBNode_del___redArg(v_cmp_1621_, v_x_1622_, v_lchild_1624_);
if (v_isShared_1630_ == 0)
{
lean_ctor_set(v___x_1629_, 0, v___x_1635_);
v___x_1637_ = v___x_1629_;
goto v_reusejp_1636_;
}
else
{
lean_object* v_reuseFailAlloc_1638_; 
v_reuseFailAlloc_1638_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1638_, 0, v___x_1635_);
lean_ctor_set(v_reuseFailAlloc_1638_, 1, v_key_1625_);
lean_ctor_set(v_reuseFailAlloc_1638_, 2, v_val_1626_);
lean_ctor_set(v_reuseFailAlloc_1638_, 3, v_rchild_1627_);
v___x_1637_ = v_reuseFailAlloc_1638_;
goto v_reusejp_1636_;
}
v_reusejp_1636_:
{
lean_ctor_set_uint8(v___x_1637_, sizeof(void*)*4, v___x_1634_);
return v___x_1637_;
}
}
else
{
lean_object* v___x_1639_; lean_object* v___x_1640_; 
lean_del_object(v___x_1629_);
v___x_1639_ = l_Lean_RBNode_del___redArg(v_cmp_1621_, v_x_1622_, v_lchild_1624_);
v___x_1640_ = l_Lean_RBNode_balLeft___redArg(v___x_1639_, v_key_1625_, v_val_1626_, v_rchild_1627_);
return v___x_1640_;
}
}
case 1:
{
lean_object* v___x_1641_; 
lean_del_object(v___x_1629_);
lean_dec(v_val_1626_);
lean_dec(v_key_1625_);
lean_dec(v_x_1622_);
lean_dec_ref(v_cmp_1621_);
v___x_1641_ = l_Lean_RBNode_appendTrees___redArg(v_lchild_1624_, v_rchild_1627_);
return v___x_1641_;
}
default: 
{
uint8_t v___x_1642_; 
v___x_1642_ = l_Lean_RBNode_isBlack___redArg(v_rchild_1627_);
if (v___x_1642_ == 0)
{
uint8_t v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1646_; 
v___x_1643_ = 0;
v___x_1644_ = l_Lean_RBNode_del___redArg(v_cmp_1621_, v_x_1622_, v_rchild_1627_);
if (v_isShared_1630_ == 0)
{
lean_ctor_set(v___x_1629_, 3, v___x_1644_);
v___x_1646_ = v___x_1629_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1647_; 
v_reuseFailAlloc_1647_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1647_, 0, v_lchild_1624_);
lean_ctor_set(v_reuseFailAlloc_1647_, 1, v_key_1625_);
lean_ctor_set(v_reuseFailAlloc_1647_, 2, v_val_1626_);
lean_ctor_set(v_reuseFailAlloc_1647_, 3, v___x_1644_);
v___x_1646_ = v_reuseFailAlloc_1647_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
lean_ctor_set_uint8(v___x_1646_, sizeof(void*)*4, v___x_1643_);
return v___x_1646_;
}
}
else
{
lean_object* v___x_1648_; lean_object* v___x_1649_; 
lean_del_object(v___x_1629_);
v___x_1648_ = l_Lean_RBNode_del___redArg(v_cmp_1621_, v_x_1622_, v_rchild_1627_);
v___x_1649_ = l_Lean_RBNode_balRight___redArg(v_lchild_1624_, v_key_1625_, v_val_1626_, v___x_1648_);
return v___x_1649_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_del(lean_object* v_00_u03b1_1651_, lean_object* v_00_u03b2_1652_, lean_object* v_cmp_1653_, lean_object* v_x_1654_, lean_object* v_x_1655_){
_start:
{
lean_object* v___x_1656_; 
v___x_1656_ = l_Lean_RBNode_del___redArg(v_cmp_1653_, v_x_1654_, v_x_1655_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_erase___redArg(lean_object* v_cmp_1657_, lean_object* v_x_1658_, lean_object* v_t_1659_){
_start:
{
lean_object* v_t_1660_; lean_object* v___x_1661_; 
v_t_1660_ = l_Lean_RBNode_del___redArg(v_cmp_1657_, v_x_1658_, v_t_1659_);
v___x_1661_ = l_Lean_RBNode_setBlack___redArg(v_t_1660_);
return v___x_1661_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_erase(lean_object* v_00_u03b1_1662_, lean_object* v_00_u03b2_1663_, lean_object* v_cmp_1664_, lean_object* v_x_1665_, lean_object* v_t_1666_){
_start:
{
lean_object* v___x_1667_; 
v___x_1667_ = l_Lean_RBNode_erase___redArg(v_cmp_1664_, v_x_1665_, v_t_1666_);
return v___x_1667_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_findCore___redArg(lean_object* v_cmp_1668_, lean_object* v_x_1669_, lean_object* v_x_1670_){
_start:
{
if (lean_obj_tag(v_x_1669_) == 0)
{
lean_object* v___x_1671_; 
lean_dec(v_x_1670_);
lean_dec_ref(v_cmp_1668_);
v___x_1671_ = lean_box(0);
return v___x_1671_;
}
else
{
lean_object* v_lchild_1672_; lean_object* v_key_1673_; lean_object* v_val_1674_; lean_object* v_rchild_1675_; lean_object* v___x_1676_; uint8_t v___x_1677_; 
v_lchild_1672_ = lean_ctor_get(v_x_1669_, 0);
lean_inc(v_lchild_1672_);
v_key_1673_ = lean_ctor_get(v_x_1669_, 1);
lean_inc_n(v_key_1673_, 2);
v_val_1674_ = lean_ctor_get(v_x_1669_, 2);
lean_inc(v_val_1674_);
v_rchild_1675_ = lean_ctor_get(v_x_1669_, 3);
lean_inc(v_rchild_1675_);
lean_dec_ref_known(v_x_1669_, 4);
lean_inc_ref(v_cmp_1668_);
lean_inc(v_x_1670_);
v___x_1676_ = lean_apply_2(v_cmp_1668_, v_x_1670_, v_key_1673_);
v___x_1677_ = lean_unbox(v___x_1676_);
switch(v___x_1677_)
{
case 0:
{
lean_dec(v_rchild_1675_);
lean_dec(v_val_1674_);
lean_dec(v_key_1673_);
v_x_1669_ = v_lchild_1672_;
goto _start;
}
case 1:
{
lean_object* v___x_1679_; lean_object* v___x_1680_; 
lean_dec(v_rchild_1675_);
lean_dec(v_lchild_1672_);
lean_dec(v_x_1670_);
lean_dec_ref(v_cmp_1668_);
v___x_1679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1679_, 0, v_key_1673_);
lean_ctor_set(v___x_1679_, 1, v_val_1674_);
v___x_1680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1680_, 0, v___x_1679_);
return v___x_1680_;
}
default: 
{
lean_dec(v_val_1674_);
lean_dec(v_key_1673_);
lean_dec(v_lchild_1672_);
v_x_1669_ = v_rchild_1675_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_findCore(lean_object* v_00_u03b1_1682_, lean_object* v_00_u03b2_1683_, lean_object* v_cmp_1684_, lean_object* v_x_1685_, lean_object* v_x_1686_){
_start:
{
lean_object* v___x_1687_; 
v___x_1687_ = l_Lean_RBNode_findCore___redArg(v_cmp_1684_, v_x_1685_, v_x_1686_);
return v___x_1687_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_find___redArg(lean_object* v_cmp_1688_, lean_object* v_x_1689_, lean_object* v_x_1690_){
_start:
{
if (lean_obj_tag(v_x_1689_) == 0)
{
lean_object* v___x_1691_; 
lean_dec(v_x_1690_);
lean_dec_ref(v_cmp_1688_);
v___x_1691_ = lean_box(0);
return v___x_1691_;
}
else
{
lean_object* v_lchild_1692_; lean_object* v_key_1693_; lean_object* v_val_1694_; lean_object* v_rchild_1695_; lean_object* v___x_1696_; uint8_t v___x_1697_; 
v_lchild_1692_ = lean_ctor_get(v_x_1689_, 0);
lean_inc(v_lchild_1692_);
v_key_1693_ = lean_ctor_get(v_x_1689_, 1);
lean_inc(v_key_1693_);
v_val_1694_ = lean_ctor_get(v_x_1689_, 2);
lean_inc(v_val_1694_);
v_rchild_1695_ = lean_ctor_get(v_x_1689_, 3);
lean_inc(v_rchild_1695_);
lean_dec_ref_known(v_x_1689_, 4);
lean_inc_ref(v_cmp_1688_);
lean_inc(v_x_1690_);
v___x_1696_ = lean_apply_2(v_cmp_1688_, v_x_1690_, v_key_1693_);
v___x_1697_ = lean_unbox(v___x_1696_);
switch(v___x_1697_)
{
case 0:
{
lean_dec(v_rchild_1695_);
lean_dec(v_val_1694_);
v_x_1689_ = v_lchild_1692_;
goto _start;
}
case 1:
{
lean_object* v___x_1699_; 
lean_dec(v_rchild_1695_);
lean_dec(v_lchild_1692_);
lean_dec(v_x_1690_);
lean_dec_ref(v_cmp_1688_);
v___x_1699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1699_, 0, v_val_1694_);
return v___x_1699_;
}
default: 
{
lean_dec(v_val_1694_);
lean_dec(v_lchild_1692_);
v_x_1689_ = v_rchild_1695_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_find(lean_object* v_00_u03b1_1701_, lean_object* v_cmp_1702_, lean_object* v_00_u03b2_1703_, lean_object* v_x_1704_, lean_object* v_x_1705_){
_start:
{
lean_object* v___x_1706_; 
v___x_1706_ = l_Lean_RBNode_find___redArg(v_cmp_1702_, v_x_1704_, v_x_1705_);
return v___x_1706_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_lowerBound___redArg(lean_object* v_cmp_1707_, lean_object* v_x_1708_, lean_object* v_x_1709_, lean_object* v_x_1710_){
_start:
{
if (lean_obj_tag(v_x_1708_) == 0)
{
lean_dec(v_x_1709_);
lean_dec_ref(v_cmp_1707_);
return v_x_1710_;
}
else
{
lean_object* v_lchild_1711_; lean_object* v_key_1712_; lean_object* v_val_1713_; lean_object* v_rchild_1714_; lean_object* v___x_1715_; uint8_t v___x_1716_; 
v_lchild_1711_ = lean_ctor_get(v_x_1708_, 0);
lean_inc(v_lchild_1711_);
v_key_1712_ = lean_ctor_get(v_x_1708_, 1);
lean_inc_n(v_key_1712_, 2);
v_val_1713_ = lean_ctor_get(v_x_1708_, 2);
lean_inc(v_val_1713_);
v_rchild_1714_ = lean_ctor_get(v_x_1708_, 3);
lean_inc(v_rchild_1714_);
lean_dec_ref_known(v_x_1708_, 4);
lean_inc_ref(v_cmp_1707_);
lean_inc(v_x_1709_);
v___x_1715_ = lean_apply_2(v_cmp_1707_, v_x_1709_, v_key_1712_);
v___x_1716_ = lean_unbox(v___x_1715_);
switch(v___x_1716_)
{
case 0:
{
lean_dec(v_rchild_1714_);
lean_dec(v_val_1713_);
lean_dec(v_key_1712_);
v_x_1708_ = v_lchild_1711_;
goto _start;
}
case 1:
{
lean_object* v___x_1718_; lean_object* v___x_1719_; 
lean_dec(v_rchild_1714_);
lean_dec(v_lchild_1711_);
lean_dec(v_x_1710_);
lean_dec(v_x_1709_);
lean_dec_ref(v_cmp_1707_);
v___x_1718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1718_, 0, v_key_1712_);
lean_ctor_set(v___x_1718_, 1, v_val_1713_);
v___x_1719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1719_, 0, v___x_1718_);
return v___x_1719_;
}
default: 
{
lean_object* v___x_1720_; lean_object* v___x_1721_; 
lean_dec(v_lchild_1711_);
lean_dec(v_x_1710_);
v___x_1720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1720_, 0, v_key_1712_);
lean_ctor_set(v___x_1720_, 1, v_val_1713_);
v___x_1721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1721_, 0, v___x_1720_);
v_x_1708_ = v_rchild_1714_;
v_x_1710_ = v___x_1721_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_lowerBound(lean_object* v_00_u03b1_1723_, lean_object* v_00_u03b2_1724_, lean_object* v_cmp_1725_, lean_object* v_x_1726_, lean_object* v_x_1727_, lean_object* v_x_1728_){
_start:
{
lean_object* v___x_1729_; 
v___x_1729_ = l_Lean_RBNode_lowerBound___redArg(v_cmp_1725_, v_x_1726_, v_x_1727_, v_x_1728_);
return v___x_1729_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__1(lean_object* v_f_1730_, lean_object* v_key_1731_, lean_object* v_val_1732_, lean_object* v_x_1733_){
_start:
{
lean_object* v___x_1734_; 
v___x_1734_ = lean_apply_2(v_f_1730_, v_key_1731_, v_val_1732_);
return v___x_1734_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__3(uint8_t v_color_1735_, lean_object* v_key_1736_, lean_object* v_x1_1737_, lean_object* v_x2_1738_, lean_object* v_x3_1739_){
_start:
{
lean_object* v___x_1740_; 
v___x_1740_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_1740_, 0, v_x1_1737_);
lean_ctor_set(v___x_1740_, 1, v_key_1736_);
lean_ctor_set(v___x_1740_, 2, v_x2_1738_);
lean_ctor_set(v___x_1740_, 3, v_x3_1739_);
lean_ctor_set_uint8(v___x_1740_, sizeof(void*)*4, v_color_1735_);
return v___x_1740_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__3___boxed(lean_object* v_color_1741_, lean_object* v_key_1742_, lean_object* v_x1_1743_, lean_object* v_x2_1744_, lean_object* v_x3_1745_){
_start:
{
uint8_t v_color_101__boxed_1746_; lean_object* v_res_1747_; 
v_color_101__boxed_1746_ = lean_unbox(v_color_1741_);
v_res_1747_ = l_Lean_RBNode_mapM___flat___redArg___lam__3(v_color_101__boxed_1746_, v_key_1742_, v_x1_1743_, v_x2_1744_, v_x3_1745_);
return v_res_1747_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__2(lean_object* v_toFunctor_1748_, lean_object* v_toPure_1749_, lean_object* v_toSeq_1750_, lean_object* v_toSeqLeft_1751_, lean_object* v_toSeqRight_1752_, lean_object* v_f_1753_, lean_object* v_lchild_1754_, lean_object* v_x_1755_){
_start:
{
lean_object* v___x_1756_; 
v___x_1756_ = l_Lean_RBNode_mapM___flat___redArg(v_toFunctor_1748_, v_toPure_1749_, v_toSeq_1750_, v_toSeqLeft_1751_, v_toSeqRight_1752_, v_f_1753_, v_lchild_1754_);
return v___x_1756_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg(lean_object* v_toFunctor_1757_, lean_object* v_toPure_1758_, lean_object* v_toSeq_1759_, lean_object* v_toSeqLeft_1760_, lean_object* v_toSeqRight_1761_, lean_object* v_f_1762_, lean_object* v_x_1763_){
_start:
{
if (lean_obj_tag(v_x_1763_) == 0)
{
lean_object* v___x_1764_; lean_object* v___x_1765_; 
lean_dec(v_f_1762_);
lean_dec(v_toSeqRight_1761_);
lean_dec(v_toSeqLeft_1760_);
lean_dec(v_toSeq_1759_);
lean_dec_ref(v_toFunctor_1757_);
v___x_1764_ = lean_box(0);
v___x_1765_ = lean_apply_2(v_toPure_1758_, lean_box(0), v___x_1764_);
return v___x_1765_;
}
else
{
uint8_t v_color_1766_; lean_object* v_lchild_1767_; lean_object* v_key_1768_; lean_object* v_val_1769_; lean_object* v_rchild_1770_; lean_object* v___f_1771_; lean_object* v___f_1772_; lean_object* v___f_1773_; lean_object* v___x_1774_; lean_object* v___f_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; 
v_color_1766_ = lean_ctor_get_uint8(v_x_1763_, sizeof(void*)*4);
v_lchild_1767_ = lean_ctor_get(v_x_1763_, 0);
lean_inc(v_lchild_1767_);
v_key_1768_ = lean_ctor_get(v_x_1763_, 1);
lean_inc_n(v_key_1768_, 2);
v_val_1769_ = lean_ctor_get(v_x_1763_, 2);
lean_inc(v_val_1769_);
v_rchild_1770_ = lean_ctor_get(v_x_1763_, 3);
lean_inc(v_rchild_1770_);
lean_dec_ref_known(v_x_1763_, 4);
lean_inc_n(v_f_1762_, 2);
lean_inc(v_toSeqRight_1761_);
lean_inc(v_toSeqLeft_1760_);
lean_inc_n(v_toSeq_1759_, 4);
lean_inc_n(v_toPure_1758_, 2);
lean_inc_ref(v_toFunctor_1757_);
v___f_1771_ = lean_alloc_closure((void*)(l_Lean_RBNode_mapM___flat___redArg___lam__0), 8, 7);
lean_closure_set(v___f_1771_, 0, v_toFunctor_1757_);
lean_closure_set(v___f_1771_, 1, v_toPure_1758_);
lean_closure_set(v___f_1771_, 2, v_toSeq_1759_);
lean_closure_set(v___f_1771_, 3, v_toSeqLeft_1760_);
lean_closure_set(v___f_1771_, 4, v_toSeqRight_1761_);
lean_closure_set(v___f_1771_, 5, v_f_1762_);
lean_closure_set(v___f_1771_, 6, v_rchild_1770_);
v___f_1772_ = lean_alloc_closure((void*)(l_Lean_RBNode_mapM___flat___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1772_, 0, v_f_1762_);
lean_closure_set(v___f_1772_, 1, v_key_1768_);
lean_closure_set(v___f_1772_, 2, v_val_1769_);
v___f_1773_ = lean_alloc_closure((void*)(l_Lean_RBNode_mapM___flat___redArg___lam__2), 8, 7);
lean_closure_set(v___f_1773_, 0, v_toFunctor_1757_);
lean_closure_set(v___f_1773_, 1, v_toPure_1758_);
lean_closure_set(v___f_1773_, 2, v_toSeq_1759_);
lean_closure_set(v___f_1773_, 3, v_toSeqLeft_1760_);
lean_closure_set(v___f_1773_, 4, v_toSeqRight_1761_);
lean_closure_set(v___f_1773_, 5, v_f_1762_);
lean_closure_set(v___f_1773_, 6, v_lchild_1767_);
v___x_1774_ = lean_box(v_color_1766_);
v___f_1775_ = lean_alloc_closure((void*)(l_Lean_RBNode_mapM___flat___redArg___lam__3___boxed), 5, 2);
lean_closure_set(v___f_1775_, 0, v___x_1774_);
lean_closure_set(v___f_1775_, 1, v_key_1768_);
v___x_1776_ = lean_apply_2(v_toPure_1758_, lean_box(0), v___f_1775_);
v___x_1777_ = lean_apply_4(v_toSeq_1759_, lean_box(0), lean_box(0), v___x_1776_, v___f_1773_);
v___x_1778_ = lean_apply_4(v_toSeq_1759_, lean_box(0), lean_box(0), v___x_1777_, v___f_1772_);
v___x_1779_ = lean_apply_4(v_toSeq_1759_, lean_box(0), lean_box(0), v___x_1778_, v___f_1771_);
return v___x_1779_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat___redArg___lam__0(lean_object* v_toFunctor_1780_, lean_object* v_toPure_1781_, lean_object* v_toSeq_1782_, lean_object* v_toSeqLeft_1783_, lean_object* v_toSeqRight_1784_, lean_object* v_f_1785_, lean_object* v_rchild_1786_, lean_object* v_x_1787_){
_start:
{
lean_object* v___x_1788_; 
v___x_1788_ = l_Lean_RBNode_mapM___flat___redArg(v_toFunctor_1780_, v_toPure_1781_, v_toSeq_1782_, v_toSeqLeft_1783_, v_toSeqRight_1784_, v_f_1785_, v_rchild_1786_);
return v___x_1788_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM___flat(lean_object* v_00_u03b1_1789_, lean_object* v_00_u03b2_1790_, lean_object* v_00_u03b3_1791_, lean_object* v_M_1792_, lean_object* v_toFunctor_1793_, lean_object* v_toPure_1794_, lean_object* v_toSeq_1795_, lean_object* v_toSeqLeft_1796_, lean_object* v_toSeqRight_1797_, lean_object* v_f_1798_, lean_object* v_x_1799_){
_start:
{
lean_object* v___x_1800_; 
v___x_1800_ = l_Lean_RBNode_mapM___flat___redArg(v_toFunctor_1793_, v_toPure_1794_, v_toSeq_1795_, v_toSeqLeft_1796_, v_toSeqRight_1797_, v_f_1798_, v_x_1799_);
return v___x_1800_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_mapM(lean_object* v_00_u03b1_1801_, lean_object* v_00_u03b2_1802_, lean_object* v_00_u03b3_1803_, lean_object* v_M_1804_, lean_object* v_inst_1805_, lean_object* v_f_1806_, lean_object* v_x_1807_){
_start:
{
lean_object* v___f_1808_; lean_object* v___f_1809_; lean_object* v___f_1810_; lean_object* v___f_1811_; lean_object* v___f_1812_; lean_object* v___x_1813_; 
v___f_1808_ = lean_ctor_get(v_inst_1805_, 0);
lean_inc_ref(v___f_1808_);
v___f_1809_ = lean_ctor_get(v_inst_1805_, 1);
lean_inc(v___f_1809_);
v___f_1810_ = lean_ctor_get(v_inst_1805_, 2);
lean_inc(v___f_1810_);
v___f_1811_ = lean_ctor_get(v_inst_1805_, 3);
lean_inc(v___f_1811_);
v___f_1812_ = lean_ctor_get(v_inst_1805_, 4);
lean_inc(v___f_1812_);
lean_dec_ref(v_inst_1805_);
v___x_1813_ = l_Lean_RBNode_mapM___flat___redArg(v___f_1808_, v___f_1809_, v___f_1810_, v___f_1811_, v___f_1812_, v_f_1806_, v_x_1807_);
return v___x_1813_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_map___redArg(lean_object* v_f_1814_, lean_object* v_x_1815_){
_start:
{
if (lean_obj_tag(v_x_1815_) == 0)
{
lean_object* v___x_1816_; 
lean_dec(v_f_1814_);
v___x_1816_ = lean_box(0);
return v___x_1816_;
}
else
{
uint8_t v_color_1817_; lean_object* v_lchild_1818_; lean_object* v_key_1819_; lean_object* v_val_1820_; lean_object* v_rchild_1821_; lean_object* v___x_1823_; uint8_t v_isShared_1824_; uint8_t v_isSharedCheck_1831_; 
v_color_1817_ = lean_ctor_get_uint8(v_x_1815_, sizeof(void*)*4);
v_lchild_1818_ = lean_ctor_get(v_x_1815_, 0);
v_key_1819_ = lean_ctor_get(v_x_1815_, 1);
v_val_1820_ = lean_ctor_get(v_x_1815_, 2);
v_rchild_1821_ = lean_ctor_get(v_x_1815_, 3);
v_isSharedCheck_1831_ = !lean_is_exclusive(v_x_1815_);
if (v_isSharedCheck_1831_ == 0)
{
v___x_1823_ = v_x_1815_;
v_isShared_1824_ = v_isSharedCheck_1831_;
goto v_resetjp_1822_;
}
else
{
lean_inc(v_rchild_1821_);
lean_inc(v_val_1820_);
lean_inc(v_key_1819_);
lean_inc(v_lchild_1818_);
lean_dec(v_x_1815_);
v___x_1823_ = lean_box(0);
v_isShared_1824_ = v_isSharedCheck_1831_;
goto v_resetjp_1822_;
}
v_resetjp_1822_:
{
lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1829_; 
lean_inc_n(v_f_1814_, 2);
v___x_1825_ = l_Lean_RBNode_map___redArg(v_f_1814_, v_lchild_1818_);
lean_inc(v_key_1819_);
v___x_1826_ = lean_apply_2(v_f_1814_, v_key_1819_, v_val_1820_);
v___x_1827_ = l_Lean_RBNode_map___redArg(v_f_1814_, v_rchild_1821_);
if (v_isShared_1824_ == 0)
{
lean_ctor_set(v___x_1823_, 3, v___x_1827_);
lean_ctor_set(v___x_1823_, 2, v___x_1826_);
lean_ctor_set(v___x_1823_, 0, v___x_1825_);
v___x_1829_ = v___x_1823_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v___x_1825_);
lean_ctor_set(v_reuseFailAlloc_1830_, 1, v_key_1819_);
lean_ctor_set(v_reuseFailAlloc_1830_, 2, v___x_1826_);
lean_ctor_set(v_reuseFailAlloc_1830_, 3, v___x_1827_);
lean_ctor_set_uint8(v_reuseFailAlloc_1830_, sizeof(void*)*4, v_color_1817_);
v___x_1829_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
return v___x_1829_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_map(lean_object* v_00_u03b1_1832_, lean_object* v_00_u03b2_1833_, lean_object* v_00_u03b3_1834_, lean_object* v_f_1835_, lean_object* v_x_1836_){
_start:
{
lean_object* v___x_1837_; 
v___x_1837_ = l_Lean_RBNode_map___redArg(v_f_1835_, v_x_1836_);
return v___x_1837_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___redArg(lean_object* v_x_1838_, lean_object* v_x_1839_){
_start:
{
if (lean_obj_tag(v_x_1839_) == 0)
{
return v_x_1838_;
}
else
{
lean_object* v_lchild_1840_; lean_object* v_key_1841_; lean_object* v_val_1842_; lean_object* v_rchild_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; 
v_lchild_1840_ = lean_ctor_get(v_x_1839_, 0);
v_key_1841_ = lean_ctor_get(v_x_1839_, 1);
v_val_1842_ = lean_ctor_get(v_x_1839_, 2);
v_rchild_1843_ = lean_ctor_get(v_x_1839_, 3);
v___x_1844_ = l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___redArg(v_x_1838_, v_lchild_1840_);
lean_inc(v_val_1842_);
lean_inc(v_key_1841_);
v___x_1845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1845_, 0, v_key_1841_);
lean_ctor_set(v___x_1845_, 1, v_val_1842_);
v___x_1846_ = lean_array_push(v___x_1844_, v___x_1845_);
v_x_1838_ = v___x_1846_;
v_x_1839_ = v_rchild_1843_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___redArg___boxed(lean_object* v_x_1848_, lean_object* v_x_1849_){
_start:
{
lean_object* v_res_1850_; 
v_res_1850_ = l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___redArg(v_x_1848_, v_x_1849_);
lean_dec(v_x_1849_);
return v_res_1850_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_toArray___redArg(lean_object* v_n_1853_){
_start:
{
lean_object* v___x_1854_; lean_object* v___x_1855_; 
v___x_1854_ = ((lean_object*)(l_Lean_RBNode_toArray___redArg___closed__0));
v___x_1855_ = l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___redArg(v___x_1854_, v_n_1853_);
return v___x_1855_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_toArray___redArg___boxed(lean_object* v_n_1856_){
_start:
{
lean_object* v_res_1857_; 
v_res_1857_ = l_Lean_RBNode_toArray___redArg(v_n_1856_);
lean_dec(v_n_1856_);
return v_res_1857_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_toArray(lean_object* v_00_u03b1_1858_, lean_object* v_00_u03b2_1859_, lean_object* v_n_1860_){
_start:
{
lean_object* v___x_1861_; 
v___x_1861_ = l_Lean_RBNode_toArray___redArg(v_n_1860_);
return v___x_1861_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_toArray___boxed(lean_object* v_00_u03b1_1862_, lean_object* v_00_u03b2_1863_, lean_object* v_n_1864_){
_start:
{
lean_object* v_res_1865_; 
v_res_1865_ = l_Lean_RBNode_toArray(v_00_u03b1_1862_, v_00_u03b2_1863_, v_n_1864_);
lean_dec(v_n_1864_);
return v_res_1865_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0(lean_object* v_00_u03b1_1866_, lean_object* v_00_u03b2_1867_, lean_object* v_x_1868_, lean_object* v_x_1869_){
_start:
{
lean_object* v___x_1870_; 
v___x_1870_ = l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___redArg(v_x_1868_, v_x_1869_);
return v___x_1870_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0___boxed(lean_object* v_00_u03b1_1871_, lean_object* v_00_u03b2_1872_, lean_object* v_x_1873_, lean_object* v_x_1874_){
_start:
{
lean_object* v_res_1875_; 
v_res_1875_ = l_Lean_RBNode_fold___at___00Lean_RBNode_toArray_spec__0(v_00_u03b1_1871_, v_00_u03b2_1872_, v_x_1873_, v_x_1874_);
lean_dec(v_x_1874_);
return v_res_1875_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_1877_; 
v___x_1877_ = lean_box(0);
return v___x_1877_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_instEmptyCollection___redArg___boxed(lean_object* v___dummy_1878_){
_start:
{
lean_object* v_res_1879_; 
v_res_1879_ = l_Lean_RBNode_instEmptyCollection___redArg();
return v_res_1879_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_instEmptyCollection(lean_object* v_00_u03b1_1880_, lean_object* v_00_u03b2_1881_){
_start:
{
lean_object* v___x_1882_; 
v___x_1882_ = lean_box(0);
return v___x_1882_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRBMap___redArg(){
_start:
{
lean_object* v___x_1884_; 
v___x_1884_ = lean_box(0);
return v___x_1884_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRBMap___redArg___boxed(lean_object* v___dummy_1885_){
_start:
{
lean_object* v_res_1886_; 
v_res_1886_ = l_Lean_mkRBMap___redArg();
return v_res_1886_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRBMap(lean_object* v_00_u03b1_1887_, lean_object* v_00_u03b2_1888_, lean_object* v_cmp_1889_){
_start:
{
lean_object* v___x_1890_; 
v___x_1890_ = lean_box(0);
return v___x_1890_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRBMap___boxed(lean_object* v_00_u03b1_1891_, lean_object* v_00_u03b2_1892_, lean_object* v_cmp_1893_){
_start:
{
lean_object* v_res_1894_; 
v_res_1894_ = l_Lean_mkRBMap(v_00_u03b1_1891_, v_00_u03b2_1892_, v_cmp_1893_);
lean_dec_ref(v_cmp_1893_);
return v_res_1894_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_empty___redArg(){
_start:
{
lean_object* v___x_1896_; 
v___x_1896_ = lean_box(0);
return v___x_1896_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_empty___redArg___boxed(lean_object* v___dummy_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l_Lean_RBMap_empty___redArg();
return v_res_1898_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_empty(lean_object* v___y_1899_, lean_object* v___y_1900_, lean_object* v___y_1901_){
_start:
{
lean_object* v___x_1902_; 
v___x_1902_ = lean_box(0);
return v___x_1902_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_empty___boxed(lean_object* v___y_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_){
_start:
{
lean_object* v_res_1906_; 
v_res_1906_ = l_Lean_RBMap_empty(v___y_1903_, v___y_1904_, v___y_1905_);
lean_dec_ref(v___y_1905_);
return v_res_1906_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBMap___redArg(){
_start:
{
lean_object* v___x_1908_; 
v___x_1908_ = lean_box(0);
return v___x_1908_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBMap___redArg___boxed(lean_object* v___dummy_1909_){
_start:
{
lean_object* v_res_1910_; 
v_res_1910_ = l_Lean_instEmptyCollectionRBMap___redArg();
return v_res_1910_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBMap(lean_object* v_00_u03b1_1911_, lean_object* v_00_u03b2_1912_, lean_object* v_cmp_1913_){
_start:
{
lean_object* v___x_1914_; 
v___x_1914_ = lean_box(0);
return v___x_1914_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBMap___boxed(lean_object* v_00_u03b1_1915_, lean_object* v_00_u03b2_1916_, lean_object* v_cmp_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l_Lean_instEmptyCollectionRBMap(v_00_u03b1_1915_, v_00_u03b2_1916_, v_cmp_1917_);
lean_dec_ref(v_cmp_1917_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBMap___redArg(){
_start:
{
lean_object* v___x_1920_; 
v___x_1920_ = lean_box(0);
return v___x_1920_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBMap___redArg___boxed(lean_object* v___dummy_1921_){
_start:
{
lean_object* v_res_1922_; 
v_res_1922_ = l_Lean_instInhabitedRBMap___redArg();
return v_res_1922_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBMap(lean_object* v_00_u03b1_1923_, lean_object* v_00_u03b2_1924_, lean_object* v_cmp_1925_){
_start:
{
lean_object* v___x_1926_; 
v___x_1926_ = lean_box(0);
return v___x_1926_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBMap___boxed(lean_object* v_00_u03b1_1927_, lean_object* v_00_u03b2_1928_, lean_object* v_cmp_1929_){
_start:
{
lean_object* v_res_1930_; 
v_res_1930_ = l_Lean_instInhabitedRBMap(v_00_u03b1_1927_, v_00_u03b2_1928_, v_cmp_1929_);
lean_dec_ref(v_cmp_1929_);
return v_res_1930_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_depth___redArg(lean_object* v_f_1931_, lean_object* v_t_1932_){
_start:
{
lean_object* v___x_1933_; 
v___x_1933_ = l_Lean_RBNode_depth___redArg(v_f_1931_, v_t_1932_);
return v___x_1933_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_depth___redArg___boxed(lean_object* v_f_1934_, lean_object* v_t_1935_){
_start:
{
lean_object* v_res_1936_; 
v_res_1936_ = l_Lean_RBMap_depth___redArg(v_f_1934_, v_t_1935_);
lean_dec(v_t_1935_);
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_depth(lean_object* v_00_u03b1_1937_, lean_object* v_00_u03b2_1938_, lean_object* v_cmp_1939_, lean_object* v_f_1940_, lean_object* v_t_1941_){
_start:
{
lean_object* v___x_1942_; 
v___x_1942_ = l_Lean_RBNode_depth___redArg(v_f_1940_, v_t_1941_);
return v___x_1942_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_depth___boxed(lean_object* v_00_u03b1_1943_, lean_object* v_00_u03b2_1944_, lean_object* v_cmp_1945_, lean_object* v_f_1946_, lean_object* v_t_1947_){
_start:
{
lean_object* v_res_1948_; 
v_res_1948_ = l_Lean_RBMap_depth(v_00_u03b1_1943_, v_00_u03b2_1944_, v_cmp_1945_, v_f_1946_, v_t_1947_);
lean_dec(v_t_1947_);
lean_dec_ref(v_cmp_1945_);
return v_res_1948_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_isSingleton___redArg(lean_object* v_t_1949_){
_start:
{
uint8_t v___x_1950_; 
v___x_1950_ = l_Lean_RBNode_isSingleton___redArg(v_t_1949_);
return v___x_1950_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_isSingleton___redArg___boxed(lean_object* v_t_1951_){
_start:
{
uint8_t v_res_1952_; lean_object* v_r_1953_; 
v_res_1952_ = l_Lean_RBMap_isSingleton___redArg(v_t_1951_);
lean_dec(v_t_1951_);
v_r_1953_ = lean_box(v_res_1952_);
return v_r_1953_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_isSingleton(lean_object* v_00_u03b1_1954_, lean_object* v_00_u03b2_1955_, lean_object* v_cmp_1956_, lean_object* v_t_1957_){
_start:
{
uint8_t v___x_1958_; 
v___x_1958_ = l_Lean_RBNode_isSingleton___redArg(v_t_1957_);
return v___x_1958_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_isSingleton___boxed(lean_object* v_00_u03b1_1959_, lean_object* v_00_u03b2_1960_, lean_object* v_cmp_1961_, lean_object* v_t_1962_){
_start:
{
uint8_t v_res_1963_; lean_object* v_r_1964_; 
v_res_1963_ = l_Lean_RBMap_isSingleton(v_00_u03b1_1959_, v_00_u03b2_1960_, v_cmp_1961_, v_t_1962_);
lean_dec(v_t_1962_);
lean_dec_ref(v_cmp_1961_);
v_r_1964_ = lean_box(v_res_1963_);
return v_r_1964_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_fold___redArg(lean_object* v_f_1965_, lean_object* v_x_1966_, lean_object* v_x_1967_){
_start:
{
lean_object* v___x_1968_; 
v___x_1968_ = l_Lean_RBNode_fold___redArg(v_f_1965_, v_x_1966_, v_x_1967_);
return v___x_1968_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_fold(lean_object* v_00_u03b1_1969_, lean_object* v_00_u03b2_1970_, lean_object* v_00_u03c3_1971_, lean_object* v_cmp_1972_, lean_object* v_f_1973_, lean_object* v_x_1974_, lean_object* v_x_1975_){
_start:
{
lean_object* v___x_1976_; 
v___x_1976_ = l_Lean_RBNode_fold___redArg(v_f_1973_, v_x_1974_, v_x_1975_);
return v___x_1976_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_fold___boxed(lean_object* v_00_u03b1_1977_, lean_object* v_00_u03b2_1978_, lean_object* v_00_u03c3_1979_, lean_object* v_cmp_1980_, lean_object* v_f_1981_, lean_object* v_x_1982_, lean_object* v_x_1983_){
_start:
{
lean_object* v_res_1984_; 
v_res_1984_ = l_Lean_RBMap_fold(v_00_u03b1_1977_, v_00_u03b2_1978_, v_00_u03c3_1979_, v_cmp_1980_, v_f_1981_, v_x_1982_, v_x_1983_);
lean_dec_ref(v_cmp_1980_);
return v_res_1984_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_revFold___redArg(lean_object* v_f_1985_, lean_object* v_x_1986_, lean_object* v_x_1987_){
_start:
{
lean_object* v___x_1988_; 
v___x_1988_ = l_Lean_RBNode_revFold___redArg(v_f_1985_, v_x_1986_, v_x_1987_);
return v___x_1988_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_revFold(lean_object* v_00_u03b1_1989_, lean_object* v_00_u03b2_1990_, lean_object* v_00_u03c3_1991_, lean_object* v_cmp_1992_, lean_object* v_f_1993_, lean_object* v_x_1994_, lean_object* v_x_1995_){
_start:
{
lean_object* v___x_1996_; 
v___x_1996_ = l_Lean_RBNode_revFold___redArg(v_f_1993_, v_x_1994_, v_x_1995_);
return v___x_1996_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_revFold___boxed(lean_object* v_00_u03b1_1997_, lean_object* v_00_u03b2_1998_, lean_object* v_00_u03c3_1999_, lean_object* v_cmp_2000_, lean_object* v_f_2001_, lean_object* v_x_2002_, lean_object* v_x_2003_){
_start:
{
lean_object* v_res_2004_; 
v_res_2004_ = l_Lean_RBMap_revFold(v_00_u03b1_1997_, v_00_u03b2_1998_, v_00_u03c3_1999_, v_cmp_2000_, v_f_2001_, v_x_2002_, v_x_2003_);
lean_dec_ref(v_cmp_2000_);
return v_res_2004_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_foldM___redArg(lean_object* v_inst_2005_, lean_object* v_f_2006_, lean_object* v_x_2007_, lean_object* v_x_2008_){
_start:
{
lean_object* v___f_2009_; lean_object* v___f_2010_; lean_object* v___f_2011_; lean_object* v___f_2012_; lean_object* v___f_2013_; lean_object* v___f_2014_; lean_object* v___f_2015_; lean_object* v___x_2016_; 
v___f_2009_ = lean_ctor_get(v_inst_2005_, 0);
lean_inc_ref(v___f_2009_);
v___f_2010_ = lean_ctor_get(v_inst_2005_, 1);
lean_inc(v___f_2010_);
lean_dec_ref(v_inst_2005_);
v___f_2011_ = lean_ctor_get(v___f_2009_, 0);
lean_inc_ref(v___f_2011_);
v___f_2012_ = lean_ctor_get(v___f_2009_, 1);
lean_inc(v___f_2012_);
v___f_2013_ = lean_ctor_get(v___f_2009_, 2);
lean_inc(v___f_2013_);
v___f_2014_ = lean_ctor_get(v___f_2009_, 3);
lean_inc(v___f_2014_);
v___f_2015_ = lean_ctor_get(v___f_2009_, 4);
lean_inc(v___f_2015_);
lean_dec_ref(v___f_2009_);
v___x_2016_ = l_Lean_RBNode_foldM___flat___redArg(v___f_2011_, v___f_2012_, v___f_2013_, v___f_2014_, v___f_2015_, v___f_2010_, v_f_2006_, v_x_2007_, v_x_2008_);
return v___x_2016_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_foldM(lean_object* v_00_u03b1_2017_, lean_object* v_00_u03b2_2018_, lean_object* v_00_u03c3_2019_, lean_object* v_cmp_2020_, lean_object* v_m_2021_, lean_object* v_inst_2022_, lean_object* v_f_2023_, lean_object* v_x_2024_, lean_object* v_x_2025_){
_start:
{
lean_object* v___f_2026_; lean_object* v___f_2027_; lean_object* v___f_2028_; lean_object* v___f_2029_; lean_object* v___f_2030_; lean_object* v___f_2031_; lean_object* v___f_2032_; lean_object* v___x_2033_; 
v___f_2026_ = lean_ctor_get(v_inst_2022_, 0);
lean_inc_ref(v___f_2026_);
v___f_2027_ = lean_ctor_get(v_inst_2022_, 1);
lean_inc(v___f_2027_);
lean_dec_ref(v_inst_2022_);
v___f_2028_ = lean_ctor_get(v___f_2026_, 0);
lean_inc_ref(v___f_2028_);
v___f_2029_ = lean_ctor_get(v___f_2026_, 1);
lean_inc(v___f_2029_);
v___f_2030_ = lean_ctor_get(v___f_2026_, 2);
lean_inc(v___f_2030_);
v___f_2031_ = lean_ctor_get(v___f_2026_, 3);
lean_inc(v___f_2031_);
v___f_2032_ = lean_ctor_get(v___f_2026_, 4);
lean_inc(v___f_2032_);
lean_dec_ref(v___f_2026_);
v___x_2033_ = l_Lean_RBNode_foldM___flat___redArg(v___f_2028_, v___f_2029_, v___f_2030_, v___f_2031_, v___f_2032_, v___f_2027_, v_f_2023_, v_x_2024_, v_x_2025_);
return v___x_2033_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_foldM___boxed(lean_object* v_00_u03b1_2034_, lean_object* v_00_u03b2_2035_, lean_object* v_00_u03c3_2036_, lean_object* v_cmp_2037_, lean_object* v_m_2038_, lean_object* v_inst_2039_, lean_object* v_f_2040_, lean_object* v_x_2041_, lean_object* v_x_2042_){
_start:
{
lean_object* v_res_2043_; 
v_res_2043_ = l_Lean_RBMap_foldM(v_00_u03b1_2034_, v_00_u03b2_2035_, v_00_u03c3_2036_, v_cmp_2037_, v_m_2038_, v_inst_2039_, v_f_2040_, v_x_2041_, v_x_2042_);
lean_dec_ref(v_cmp_2037_);
return v_res_2043_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_forM___redArg___lam__0(lean_object* v_f_2044_, lean_object* v_x_2045_, lean_object* v_k_2046_, lean_object* v_v_2047_){
_start:
{
lean_object* v___x_2048_; 
v___x_2048_ = lean_apply_2(v_f_2044_, v_k_2046_, v_v_2047_);
return v___x_2048_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_forM___redArg(lean_object* v_inst_2049_, lean_object* v_f_2050_, lean_object* v_t_2051_){
_start:
{
lean_object* v___f_2052_; lean_object* v___f_2053_; lean_object* v___f_2054_; lean_object* v___f_2055_; lean_object* v___f_2056_; lean_object* v___f_2057_; lean_object* v___f_2058_; lean_object* v___f_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; 
v___f_2052_ = lean_ctor_get(v_inst_2049_, 0);
lean_inc_ref(v___f_2052_);
v___f_2053_ = lean_ctor_get(v_inst_2049_, 1);
lean_inc(v___f_2053_);
lean_dec_ref(v_inst_2049_);
v___f_2054_ = lean_ctor_get(v___f_2052_, 0);
lean_inc_ref(v___f_2054_);
v___f_2055_ = lean_ctor_get(v___f_2052_, 1);
lean_inc(v___f_2055_);
v___f_2056_ = lean_ctor_get(v___f_2052_, 2);
lean_inc(v___f_2056_);
v___f_2057_ = lean_ctor_get(v___f_2052_, 3);
lean_inc(v___f_2057_);
v___f_2058_ = lean_ctor_get(v___f_2052_, 4);
lean_inc(v___f_2058_);
lean_dec_ref(v___f_2052_);
v___f_2059_ = lean_alloc_closure((void*)(l_Lean_RBMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2059_, 0, v_f_2050_);
v___x_2060_ = lean_box(0);
v___x_2061_ = l_Lean_RBNode_foldM___flat___redArg(v___f_2054_, v___f_2055_, v___f_2056_, v___f_2057_, v___f_2058_, v___f_2053_, v___f_2059_, v___x_2060_, v_t_2051_);
return v___x_2061_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_forM(lean_object* v_00_u03b1_2062_, lean_object* v_00_u03b2_2063_, lean_object* v_cmp_2064_, lean_object* v_m_2065_, lean_object* v_inst_2066_, lean_object* v_f_2067_, lean_object* v_t_2068_){
_start:
{
lean_object* v___f_2069_; lean_object* v___f_2070_; lean_object* v___f_2071_; lean_object* v___f_2072_; lean_object* v___f_2073_; lean_object* v___f_2074_; lean_object* v___f_2075_; lean_object* v___f_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; 
v___f_2069_ = lean_ctor_get(v_inst_2066_, 0);
lean_inc_ref(v___f_2069_);
v___f_2070_ = lean_ctor_get(v_inst_2066_, 1);
lean_inc(v___f_2070_);
lean_dec_ref(v_inst_2066_);
v___f_2071_ = lean_ctor_get(v___f_2069_, 0);
lean_inc_ref(v___f_2071_);
v___f_2072_ = lean_ctor_get(v___f_2069_, 1);
lean_inc(v___f_2072_);
v___f_2073_ = lean_ctor_get(v___f_2069_, 2);
lean_inc(v___f_2073_);
v___f_2074_ = lean_ctor_get(v___f_2069_, 3);
lean_inc(v___f_2074_);
v___f_2075_ = lean_ctor_get(v___f_2069_, 4);
lean_inc(v___f_2075_);
lean_dec_ref(v___f_2069_);
v___f_2076_ = lean_alloc_closure((void*)(l_Lean_RBMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2076_, 0, v_f_2067_);
v___x_2077_ = lean_box(0);
v___x_2078_ = l_Lean_RBNode_foldM___flat___redArg(v___f_2071_, v___f_2072_, v___f_2073_, v___f_2074_, v___f_2075_, v___f_2070_, v___f_2076_, v___x_2077_, v_t_2068_);
return v___x_2078_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_forM___boxed(lean_object* v_00_u03b1_2079_, lean_object* v_00_u03b2_2080_, lean_object* v_cmp_2081_, lean_object* v_m_2082_, lean_object* v_inst_2083_, lean_object* v_f_2084_, lean_object* v_t_2085_){
_start:
{
lean_object* v_res_2086_; 
v_res_2086_ = l_Lean_RBMap_forM(v_00_u03b1_2079_, v_00_u03b2_2080_, v_cmp_2081_, v_m_2082_, v_inst_2083_, v_f_2084_, v_t_2085_);
lean_dec_ref(v_cmp_2081_);
return v_res_2086_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_forIn___redArg___lam__0(lean_object* v_f_2087_, lean_object* v_a_2088_, lean_object* v_b_2089_, lean_object* v_acc_2090_){
_start:
{
lean_object* v___x_2091_; lean_object* v___x_2092_; 
v___x_2091_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2091_, 0, v_a_2088_);
lean_ctor_set(v___x_2091_, 1, v_b_2089_);
v___x_2092_ = lean_apply_2(v_f_2087_, v___x_2091_, v_acc_2090_);
return v___x_2092_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_forIn___redArg(lean_object* v_inst_2093_, lean_object* v_t_2094_, lean_object* v_init_2095_, lean_object* v_f_2096_){
_start:
{
lean_object* v_toApplicative_2097_; lean_object* v_toBind_2098_; lean_object* v___f_2099_; lean_object* v___f_2100_; lean_object* v___f_2101_; lean_object* v___f_2102_; lean_object* v___f_2103_; lean_object* v___f_2104_; lean_object* v___f_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; 
v_toApplicative_2097_ = lean_ctor_get(v_inst_2093_, 0);
lean_inc_ref(v_toApplicative_2097_);
v_toBind_2098_ = lean_ctor_get(v_inst_2093_, 1);
lean_inc_n(v_toBind_2098_, 2);
lean_dec_ref(v_inst_2093_);
v___f_2099_ = lean_ctor_get(v_toApplicative_2097_, 0);
lean_inc_ref(v___f_2099_);
v___f_2100_ = lean_ctor_get(v_toApplicative_2097_, 1);
lean_inc_n(v___f_2100_, 2);
v___f_2101_ = lean_ctor_get(v_toApplicative_2097_, 2);
lean_inc(v___f_2101_);
v___f_2102_ = lean_ctor_get(v_toApplicative_2097_, 3);
lean_inc(v___f_2102_);
v___f_2103_ = lean_ctor_get(v_toApplicative_2097_, 4);
lean_inc(v___f_2103_);
lean_dec_ref(v_toApplicative_2097_);
v___f_2104_ = lean_alloc_closure((void*)(l_Lean_RBMap_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2104_, 0, v_f_2096_);
v___f_2105_ = lean_alloc_closure((void*)(l_Lean_RBNode_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2105_, 0, v___f_2100_);
v___x_2106_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(v___f_2099_, v___f_2100_, v___f_2101_, v___f_2102_, v___f_2103_, v_toBind_2098_, v___f_2104_, v_t_2094_, v_init_2095_);
v___x_2107_ = lean_apply_4(v_toBind_2098_, lean_box(0), lean_box(0), v___x_2106_, v___f_2105_);
return v___x_2107_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_forIn(lean_object* v_00_u03b1_2108_, lean_object* v_00_u03b2_2109_, lean_object* v_00_u03c3_2110_, lean_object* v_cmp_2111_, lean_object* v_m_2112_, lean_object* v_inst_2113_, lean_object* v_t_2114_, lean_object* v_init_2115_, lean_object* v_f_2116_){
_start:
{
lean_object* v_toApplicative_2117_; lean_object* v_toBind_2118_; lean_object* v___f_2119_; lean_object* v___f_2120_; lean_object* v___f_2121_; lean_object* v___f_2122_; lean_object* v___f_2123_; lean_object* v___f_2124_; lean_object* v___f_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; 
v_toApplicative_2117_ = lean_ctor_get(v_inst_2113_, 0);
lean_inc_ref(v_toApplicative_2117_);
v_toBind_2118_ = lean_ctor_get(v_inst_2113_, 1);
lean_inc_n(v_toBind_2118_, 2);
lean_dec_ref(v_inst_2113_);
v___f_2119_ = lean_ctor_get(v_toApplicative_2117_, 0);
lean_inc_ref(v___f_2119_);
v___f_2120_ = lean_ctor_get(v_toApplicative_2117_, 1);
lean_inc_n(v___f_2120_, 2);
v___f_2121_ = lean_ctor_get(v_toApplicative_2117_, 2);
lean_inc(v___f_2121_);
v___f_2122_ = lean_ctor_get(v_toApplicative_2117_, 3);
lean_inc(v___f_2122_);
v___f_2123_ = lean_ctor_get(v_toApplicative_2117_, 4);
lean_inc(v___f_2123_);
lean_dec_ref(v_toApplicative_2117_);
v___f_2124_ = lean_alloc_closure((void*)(l_Lean_RBMap_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2124_, 0, v_f_2116_);
v___f_2125_ = lean_alloc_closure((void*)(l_Lean_RBNode_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2125_, 0, v___f_2120_);
v___x_2126_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(v___f_2119_, v___f_2120_, v___f_2121_, v___f_2122_, v___f_2123_, v_toBind_2118_, v___f_2124_, v_t_2114_, v_init_2115_);
v___x_2127_ = lean_apply_4(v_toBind_2118_, lean_box(0), lean_box(0), v___x_2126_, v___f_2125_);
return v___x_2127_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_forIn___boxed(lean_object* v_00_u03b1_2128_, lean_object* v_00_u03b2_2129_, lean_object* v_00_u03c3_2130_, lean_object* v_cmp_2131_, lean_object* v_m_2132_, lean_object* v_inst_2133_, lean_object* v_t_2134_, lean_object* v_init_2135_, lean_object* v_f_2136_){
_start:
{
lean_object* v_res_2137_; 
v_res_2137_ = l_Lean_RBMap_forIn(v_00_u03b1_2128_, v_00_u03b2_2129_, v_00_u03c3_2130_, v_cmp_2131_, v_m_2132_, v_inst_2133_, v_t_2134_, v_init_2135_, v_f_2136_);
lean_dec_ref(v_cmp_2131_);
return v_res_2137_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad___redArg___lam__0(lean_object* v___y_2138_, lean_object* v_a_2139_, lean_object* v_b_2140_, lean_object* v_acc_2141_){
_start:
{
lean_object* v___x_2142_; lean_object* v___x_2143_; 
v___x_2142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2142_, 0, v_a_2139_);
lean_ctor_set(v___x_2142_, 1, v_b_2140_);
v___x_2143_ = lean_apply_2(v___y_2138_, v___x_2142_, v_acc_2141_);
return v___x_2143_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad___redArg___lam__2(lean_object* v_inst_2144_, lean_object* v_00_u03b2_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_, lean_object* v___y_2148_){
_start:
{
lean_object* v_toApplicative_2149_; lean_object* v_toBind_2150_; lean_object* v___f_2151_; lean_object* v___f_2152_; lean_object* v___f_2153_; lean_object* v___f_2154_; lean_object* v___f_2155_; lean_object* v___f_2156_; lean_object* v___f_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; 
v_toApplicative_2149_ = lean_ctor_get(v_inst_2144_, 0);
lean_inc_ref(v_toApplicative_2149_);
v_toBind_2150_ = lean_ctor_get(v_inst_2144_, 1);
lean_inc_n(v_toBind_2150_, 2);
lean_dec_ref(v_inst_2144_);
v___f_2151_ = lean_ctor_get(v_toApplicative_2149_, 0);
lean_inc_ref(v___f_2151_);
v___f_2152_ = lean_ctor_get(v_toApplicative_2149_, 1);
lean_inc_n(v___f_2152_, 2);
v___f_2153_ = lean_ctor_get(v_toApplicative_2149_, 2);
lean_inc(v___f_2153_);
v___f_2154_ = lean_ctor_get(v_toApplicative_2149_, 3);
lean_inc(v___f_2154_);
v___f_2155_ = lean_ctor_get(v_toApplicative_2149_, 4);
lean_inc(v___f_2155_);
lean_dec_ref(v_toApplicative_2149_);
v___f_2156_ = lean_alloc_closure((void*)(l_Lean_RBMap_instForInProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2156_, 0, v___y_2148_);
v___f_2157_ = lean_alloc_closure((void*)(l_Lean_RBNode_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2157_, 0, v___f_2152_);
v___x_2158_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit___flat___redArg(v___f_2151_, v___f_2152_, v___f_2153_, v___f_2154_, v___f_2155_, v_toBind_2150_, v___f_2156_, v___y_2146_, v___y_2147_);
v___x_2159_ = lean_apply_4(v_toBind_2150_, lean_box(0), lean_box(0), v___x_2158_, v___f_2157_);
return v___x_2159_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad___redArg(lean_object* v_inst_2160_){
_start:
{
lean_object* v___f_2161_; 
v___f_2161_ = lean_alloc_closure((void*)(l_Lean_RBMap_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2161_, 0, v_inst_2160_);
return v___f_2161_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad(lean_object* v_00_u03b1_2162_, lean_object* v_00_u03b2_2163_, lean_object* v_cmp_2164_, lean_object* v_m_2165_, lean_object* v_inst_2166_){
_start:
{
lean_object* v___f_2167_; 
v___f_2167_ = lean_alloc_closure((void*)(l_Lean_RBMap_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2167_, 0, v_inst_2166_);
return v___f_2167_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instForInProdOfMonad___boxed(lean_object* v_00_u03b1_2168_, lean_object* v_00_u03b2_2169_, lean_object* v_cmp_2170_, lean_object* v_m_2171_, lean_object* v_inst_2172_){
_start:
{
lean_object* v_res_2173_; 
v_res_2173_ = l_Lean_RBMap_instForInProdOfMonad(v_00_u03b1_2168_, v_00_u03b2_2169_, v_cmp_2170_, v_m_2171_, v_inst_2172_);
lean_dec_ref(v_cmp_2170_);
return v_res_2173_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_isEmpty___redArg(lean_object* v_x_2174_){
_start:
{
if (lean_obj_tag(v_x_2174_) == 0)
{
uint8_t v___x_2175_; 
v___x_2175_ = 1;
return v___x_2175_;
}
else
{
uint8_t v___x_2176_; 
v___x_2176_ = 0;
return v___x_2176_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_isEmpty___redArg___boxed(lean_object* v_x_2177_){
_start:
{
uint8_t v_res_2178_; lean_object* v_r_2179_; 
v_res_2178_ = l_Lean_RBMap_isEmpty___redArg(v_x_2177_);
lean_dec(v_x_2177_);
v_r_2179_ = lean_box(v_res_2178_);
return v_r_2179_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_isEmpty(lean_object* v_00_u03b1_2180_, lean_object* v_00_u03b2_2181_, lean_object* v_cmp_2182_, lean_object* v_x_2183_){
_start:
{
if (lean_obj_tag(v_x_2183_) == 0)
{
uint8_t v___x_2184_; 
v___x_2184_ = 1;
return v___x_2184_;
}
else
{
uint8_t v___x_2185_; 
v___x_2185_ = 0;
return v___x_2185_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_isEmpty___boxed(lean_object* v_00_u03b1_2186_, lean_object* v_00_u03b2_2187_, lean_object* v_cmp_2188_, lean_object* v_x_2189_){
_start:
{
uint8_t v_res_2190_; lean_object* v_r_2191_; 
v_res_2190_ = l_Lean_RBMap_isEmpty(v_00_u03b1_2186_, v_00_u03b2_2187_, v_cmp_2188_, v_x_2189_);
lean_dec(v_x_2189_);
lean_dec_ref(v_cmp_2188_);
v_r_2191_ = lean_box(v_res_2190_);
return v_r_2191_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_toList___redArg___lam__0(lean_object* v_ps_2192_, lean_object* v_k_2193_, lean_object* v_v_2194_){
_start:
{
lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2195_, 0, v_k_2193_);
lean_ctor_set(v___x_2195_, 1, v_v_2194_);
v___x_2196_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2196_, 0, v___x_2195_);
lean_ctor_set(v___x_2196_, 1, v_ps_2192_);
return v___x_2196_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_toList___redArg(lean_object* v_x_2198_){
_start:
{
lean_object* v___f_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; 
v___f_2199_ = ((lean_object*)(l_Lean_RBMap_toList___redArg___closed__0));
v___x_2200_ = lean_box(0);
v___x_2201_ = l_Lean_RBNode_revFold___redArg(v___f_2199_, v___x_2200_, v_x_2198_);
return v___x_2201_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_toList(lean_object* v_00_u03b1_2202_, lean_object* v_00_u03b2_2203_, lean_object* v_cmp_2204_, lean_object* v_x_2205_){
_start:
{
lean_object* v___x_2206_; 
v___x_2206_ = l_Lean_RBMap_toList___redArg(v_x_2205_);
return v___x_2206_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_toList___boxed(lean_object* v_00_u03b1_2207_, lean_object* v_00_u03b2_2208_, lean_object* v_cmp_2209_, lean_object* v_x_2210_){
_start:
{
lean_object* v_res_2211_; 
v_res_2211_ = l_Lean_RBMap_toList(v_00_u03b1_2207_, v_00_u03b2_2208_, v_cmp_2209_, v_x_2210_);
lean_dec_ref(v_cmp_2209_);
return v_res_2211_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_toArray___redArg___lam__0(lean_object* v_ps_2212_, lean_object* v_k_2213_, lean_object* v_v_2214_){
_start:
{
lean_object* v___x_2215_; lean_object* v___x_2216_; 
v___x_2215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2215_, 0, v_k_2213_);
lean_ctor_set(v___x_2215_, 1, v_v_2214_);
v___x_2216_ = lean_array_push(v_ps_2212_, v___x_2215_);
return v___x_2216_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_toArray___redArg(lean_object* v_x_2220_){
_start:
{
lean_object* v___f_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; 
v___f_2221_ = ((lean_object*)(l_Lean_RBMap_toArray___redArg___closed__0));
v___x_2222_ = ((lean_object*)(l_Lean_RBMap_toArray___redArg___closed__1));
v___x_2223_ = l_Lean_RBNode_fold___redArg(v___f_2221_, v___x_2222_, v_x_2220_);
return v___x_2223_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_toArray(lean_object* v_00_u03b1_2224_, lean_object* v_00_u03b2_2225_, lean_object* v_cmp_2226_, lean_object* v_x_2227_){
_start:
{
lean_object* v___x_2228_; 
v___x_2228_ = l_Lean_RBMap_toArray___redArg(v_x_2227_);
return v___x_2228_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_toArray___boxed(lean_object* v_00_u03b1_2229_, lean_object* v_00_u03b2_2230_, lean_object* v_cmp_2231_, lean_object* v_x_2232_){
_start:
{
lean_object* v_res_2233_; 
v_res_2233_ = l_Lean_RBMap_toArray(v_00_u03b1_2229_, v_00_u03b2_2230_, v_cmp_2231_, v_x_2232_);
lean_dec_ref(v_cmp_2231_);
return v_res_2233_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_min___redArg(lean_object* v_x_2234_){
_start:
{
lean_object* v___x_2235_; 
v___x_2235_ = l_Lean_RBNode_min___redArg(v_x_2234_);
if (lean_obj_tag(v___x_2235_) == 0)
{
lean_object* v___x_2236_; 
v___x_2236_ = lean_box(0);
return v___x_2236_;
}
else
{
lean_object* v_val_2237_; lean_object* v___x_2239_; uint8_t v_isShared_2240_; uint8_t v_isSharedCheck_2253_; 
v_val_2237_ = lean_ctor_get(v___x_2235_, 0);
v_isSharedCheck_2253_ = !lean_is_exclusive(v___x_2235_);
if (v_isSharedCheck_2253_ == 0)
{
v___x_2239_ = v___x_2235_;
v_isShared_2240_ = v_isSharedCheck_2253_;
goto v_resetjp_2238_;
}
else
{
lean_inc(v_val_2237_);
lean_dec(v___x_2235_);
v___x_2239_ = lean_box(0);
v_isShared_2240_ = v_isSharedCheck_2253_;
goto v_resetjp_2238_;
}
v_resetjp_2238_:
{
lean_object* v_fst_2241_; lean_object* v_snd_2242_; lean_object* v___x_2244_; uint8_t v_isShared_2245_; uint8_t v_isSharedCheck_2252_; 
v_fst_2241_ = lean_ctor_get(v_val_2237_, 0);
v_snd_2242_ = lean_ctor_get(v_val_2237_, 1);
v_isSharedCheck_2252_ = !lean_is_exclusive(v_val_2237_);
if (v_isSharedCheck_2252_ == 0)
{
v___x_2244_ = v_val_2237_;
v_isShared_2245_ = v_isSharedCheck_2252_;
goto v_resetjp_2243_;
}
else
{
lean_inc(v_snd_2242_);
lean_inc(v_fst_2241_);
lean_dec(v_val_2237_);
v___x_2244_ = lean_box(0);
v_isShared_2245_ = v_isSharedCheck_2252_;
goto v_resetjp_2243_;
}
v_resetjp_2243_:
{
lean_object* v___x_2247_; 
if (v_isShared_2245_ == 0)
{
v___x_2247_ = v___x_2244_;
goto v_reusejp_2246_;
}
else
{
lean_object* v_reuseFailAlloc_2251_; 
v_reuseFailAlloc_2251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2251_, 0, v_fst_2241_);
lean_ctor_set(v_reuseFailAlloc_2251_, 1, v_snd_2242_);
v___x_2247_ = v_reuseFailAlloc_2251_;
goto v_reusejp_2246_;
}
v_reusejp_2246_:
{
lean_object* v___x_2249_; 
if (v_isShared_2240_ == 0)
{
lean_ctor_set(v___x_2239_, 0, v___x_2247_);
v___x_2249_ = v___x_2239_;
goto v_reusejp_2248_;
}
else
{
lean_object* v_reuseFailAlloc_2250_; 
v_reuseFailAlloc_2250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2250_, 0, v___x_2247_);
v___x_2249_ = v_reuseFailAlloc_2250_;
goto v_reusejp_2248_;
}
v_reusejp_2248_:
{
return v___x_2249_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_min___redArg___boxed(lean_object* v_x_2254_){
_start:
{
lean_object* v_res_2255_; 
v_res_2255_ = l_Lean_RBMap_min___redArg(v_x_2254_);
lean_dec(v_x_2254_);
return v_res_2255_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_min(lean_object* v_00_u03b1_2256_, lean_object* v_00_u03b2_2257_, lean_object* v_cmp_2258_, lean_object* v_x_2259_){
_start:
{
lean_object* v___x_2260_; 
v___x_2260_ = l_Lean_RBNode_min___redArg(v_x_2259_);
if (lean_obj_tag(v___x_2260_) == 0)
{
lean_object* v___x_2261_; 
v___x_2261_ = lean_box(0);
return v___x_2261_;
}
else
{
lean_object* v_val_2262_; lean_object* v___x_2264_; uint8_t v_isShared_2265_; uint8_t v_isSharedCheck_2278_; 
v_val_2262_ = lean_ctor_get(v___x_2260_, 0);
v_isSharedCheck_2278_ = !lean_is_exclusive(v___x_2260_);
if (v_isSharedCheck_2278_ == 0)
{
v___x_2264_ = v___x_2260_;
v_isShared_2265_ = v_isSharedCheck_2278_;
goto v_resetjp_2263_;
}
else
{
lean_inc(v_val_2262_);
lean_dec(v___x_2260_);
v___x_2264_ = lean_box(0);
v_isShared_2265_ = v_isSharedCheck_2278_;
goto v_resetjp_2263_;
}
v_resetjp_2263_:
{
lean_object* v_fst_2266_; lean_object* v_snd_2267_; lean_object* v___x_2269_; uint8_t v_isShared_2270_; uint8_t v_isSharedCheck_2277_; 
v_fst_2266_ = lean_ctor_get(v_val_2262_, 0);
v_snd_2267_ = lean_ctor_get(v_val_2262_, 1);
v_isSharedCheck_2277_ = !lean_is_exclusive(v_val_2262_);
if (v_isSharedCheck_2277_ == 0)
{
v___x_2269_ = v_val_2262_;
v_isShared_2270_ = v_isSharedCheck_2277_;
goto v_resetjp_2268_;
}
else
{
lean_inc(v_snd_2267_);
lean_inc(v_fst_2266_);
lean_dec(v_val_2262_);
v___x_2269_ = lean_box(0);
v_isShared_2270_ = v_isSharedCheck_2277_;
goto v_resetjp_2268_;
}
v_resetjp_2268_:
{
lean_object* v___x_2272_; 
if (v_isShared_2270_ == 0)
{
v___x_2272_ = v___x_2269_;
goto v_reusejp_2271_;
}
else
{
lean_object* v_reuseFailAlloc_2276_; 
v_reuseFailAlloc_2276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2276_, 0, v_fst_2266_);
lean_ctor_set(v_reuseFailAlloc_2276_, 1, v_snd_2267_);
v___x_2272_ = v_reuseFailAlloc_2276_;
goto v_reusejp_2271_;
}
v_reusejp_2271_:
{
lean_object* v___x_2274_; 
if (v_isShared_2265_ == 0)
{
lean_ctor_set(v___x_2264_, 0, v___x_2272_);
v___x_2274_ = v___x_2264_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2275_; 
v_reuseFailAlloc_2275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2275_, 0, v___x_2272_);
v___x_2274_ = v_reuseFailAlloc_2275_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
return v___x_2274_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_min___boxed(lean_object* v_00_u03b1_2279_, lean_object* v_00_u03b2_2280_, lean_object* v_cmp_2281_, lean_object* v_x_2282_){
_start:
{
lean_object* v_res_2283_; 
v_res_2283_ = l_Lean_RBMap_min(v_00_u03b1_2279_, v_00_u03b2_2280_, v_cmp_2281_, v_x_2282_);
lean_dec(v_x_2282_);
lean_dec_ref(v_cmp_2281_);
return v_res_2283_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_max___redArg(lean_object* v_x_2284_){
_start:
{
lean_object* v___x_2285_; 
v___x_2285_ = l_Lean_RBNode_max___redArg(v_x_2284_);
if (lean_obj_tag(v___x_2285_) == 0)
{
lean_object* v___x_2286_; 
v___x_2286_ = lean_box(0);
return v___x_2286_;
}
else
{
lean_object* v_val_2287_; lean_object* v___x_2289_; uint8_t v_isShared_2290_; uint8_t v_isSharedCheck_2303_; 
v_val_2287_ = lean_ctor_get(v___x_2285_, 0);
v_isSharedCheck_2303_ = !lean_is_exclusive(v___x_2285_);
if (v_isSharedCheck_2303_ == 0)
{
v___x_2289_ = v___x_2285_;
v_isShared_2290_ = v_isSharedCheck_2303_;
goto v_resetjp_2288_;
}
else
{
lean_inc(v_val_2287_);
lean_dec(v___x_2285_);
v___x_2289_ = lean_box(0);
v_isShared_2290_ = v_isSharedCheck_2303_;
goto v_resetjp_2288_;
}
v_resetjp_2288_:
{
lean_object* v_fst_2291_; lean_object* v_snd_2292_; lean_object* v___x_2294_; uint8_t v_isShared_2295_; uint8_t v_isSharedCheck_2302_; 
v_fst_2291_ = lean_ctor_get(v_val_2287_, 0);
v_snd_2292_ = lean_ctor_get(v_val_2287_, 1);
v_isSharedCheck_2302_ = !lean_is_exclusive(v_val_2287_);
if (v_isSharedCheck_2302_ == 0)
{
v___x_2294_ = v_val_2287_;
v_isShared_2295_ = v_isSharedCheck_2302_;
goto v_resetjp_2293_;
}
else
{
lean_inc(v_snd_2292_);
lean_inc(v_fst_2291_);
lean_dec(v_val_2287_);
v___x_2294_ = lean_box(0);
v_isShared_2295_ = v_isSharedCheck_2302_;
goto v_resetjp_2293_;
}
v_resetjp_2293_:
{
lean_object* v___x_2297_; 
if (v_isShared_2295_ == 0)
{
v___x_2297_ = v___x_2294_;
goto v_reusejp_2296_;
}
else
{
lean_object* v_reuseFailAlloc_2301_; 
v_reuseFailAlloc_2301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2301_, 0, v_fst_2291_);
lean_ctor_set(v_reuseFailAlloc_2301_, 1, v_snd_2292_);
v___x_2297_ = v_reuseFailAlloc_2301_;
goto v_reusejp_2296_;
}
v_reusejp_2296_:
{
lean_object* v___x_2299_; 
if (v_isShared_2290_ == 0)
{
lean_ctor_set(v___x_2289_, 0, v___x_2297_);
v___x_2299_ = v___x_2289_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v___x_2297_);
v___x_2299_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
return v___x_2299_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_max___redArg___boxed(lean_object* v_x_2304_){
_start:
{
lean_object* v_res_2305_; 
v_res_2305_ = l_Lean_RBMap_max___redArg(v_x_2304_);
lean_dec(v_x_2304_);
return v_res_2305_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_max(lean_object* v_00_u03b1_2306_, lean_object* v_00_u03b2_2307_, lean_object* v_cmp_2308_, lean_object* v_x_2309_){
_start:
{
lean_object* v___x_2310_; 
v___x_2310_ = l_Lean_RBNode_max___redArg(v_x_2309_);
if (lean_obj_tag(v___x_2310_) == 0)
{
lean_object* v___x_2311_; 
v___x_2311_ = lean_box(0);
return v___x_2311_;
}
else
{
lean_object* v_val_2312_; lean_object* v___x_2314_; uint8_t v_isShared_2315_; uint8_t v_isSharedCheck_2328_; 
v_val_2312_ = lean_ctor_get(v___x_2310_, 0);
v_isSharedCheck_2328_ = !lean_is_exclusive(v___x_2310_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2314_ = v___x_2310_;
v_isShared_2315_ = v_isSharedCheck_2328_;
goto v_resetjp_2313_;
}
else
{
lean_inc(v_val_2312_);
lean_dec(v___x_2310_);
v___x_2314_ = lean_box(0);
v_isShared_2315_ = v_isSharedCheck_2328_;
goto v_resetjp_2313_;
}
v_resetjp_2313_:
{
lean_object* v_fst_2316_; lean_object* v_snd_2317_; lean_object* v___x_2319_; uint8_t v_isShared_2320_; uint8_t v_isSharedCheck_2327_; 
v_fst_2316_ = lean_ctor_get(v_val_2312_, 0);
v_snd_2317_ = lean_ctor_get(v_val_2312_, 1);
v_isSharedCheck_2327_ = !lean_is_exclusive(v_val_2312_);
if (v_isSharedCheck_2327_ == 0)
{
v___x_2319_ = v_val_2312_;
v_isShared_2320_ = v_isSharedCheck_2327_;
goto v_resetjp_2318_;
}
else
{
lean_inc(v_snd_2317_);
lean_inc(v_fst_2316_);
lean_dec(v_val_2312_);
v___x_2319_ = lean_box(0);
v_isShared_2320_ = v_isSharedCheck_2327_;
goto v_resetjp_2318_;
}
v_resetjp_2318_:
{
lean_object* v___x_2322_; 
if (v_isShared_2320_ == 0)
{
v___x_2322_ = v___x_2319_;
goto v_reusejp_2321_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_fst_2316_);
lean_ctor_set(v_reuseFailAlloc_2326_, 1, v_snd_2317_);
v___x_2322_ = v_reuseFailAlloc_2326_;
goto v_reusejp_2321_;
}
v_reusejp_2321_:
{
lean_object* v___x_2324_; 
if (v_isShared_2315_ == 0)
{
lean_ctor_set(v___x_2314_, 0, v___x_2322_);
v___x_2324_ = v___x_2314_;
goto v_reusejp_2323_;
}
else
{
lean_object* v_reuseFailAlloc_2325_; 
v_reuseFailAlloc_2325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2325_, 0, v___x_2322_);
v___x_2324_ = v_reuseFailAlloc_2325_;
goto v_reusejp_2323_;
}
v_reusejp_2323_:
{
return v___x_2324_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_max___boxed(lean_object* v_00_u03b1_2329_, lean_object* v_00_u03b2_2330_, lean_object* v_cmp_2331_, lean_object* v_x_2332_){
_start:
{
lean_object* v_res_2333_; 
v_res_2333_ = l_Lean_RBMap_max(v_00_u03b1_2329_, v_00_u03b2_2330_, v_cmp_2331_, v_x_2332_);
lean_dec(v_x_2332_);
lean_dec_ref(v_cmp_2331_);
return v_res_2333_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr___redArg___lam__0(lean_object* v___x_2337_, lean_object* v_m_2338_, lean_object* v_prec_2339_){
_start:
{
lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; 
v___x_2340_ = ((lean_object*)(l_Lean_RBMap_instRepr___redArg___lam__0___closed__1));
v___x_2341_ = l_Lean_RBMap_toList___redArg(v_m_2338_);
v___x_2342_ = l_List_repr___redArg(v___x_2337_, v___x_2341_);
v___x_2343_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2343_, 0, v___x_2340_);
lean_ctor_set(v___x_2343_, 1, v___x_2342_);
v___x_2344_ = l_Repr_addAppParen(v___x_2343_, v_prec_2339_);
return v___x_2344_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr___redArg___lam__0___boxed(lean_object* v___x_2345_, lean_object* v_m_2346_, lean_object* v_prec_2347_){
_start:
{
lean_object* v_res_2348_; 
v_res_2348_ = l_Lean_RBMap_instRepr___redArg___lam__0(v___x_2345_, v_m_2346_, v_prec_2347_);
lean_dec(v_prec_2347_);
return v_res_2348_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr___redArg(lean_object* v_inst_2349_, lean_object* v_inst_2350_){
_start:
{
lean_object* v___f_2351_; lean_object* v___x_2352_; lean_object* v___f_2353_; 
v___f_2351_ = lean_alloc_closure((void*)(l_instReprTupleOfRepr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2351_, 0, v_inst_2350_);
v___x_2352_ = lean_alloc_closure((void*)(l_Prod_repr___boxed), 6, 4);
lean_closure_set(v___x_2352_, 0, lean_box(0));
lean_closure_set(v___x_2352_, 1, lean_box(0));
lean_closure_set(v___x_2352_, 2, v_inst_2349_);
lean_closure_set(v___x_2352_, 3, v___f_2351_);
v___f_2353_ = lean_alloc_closure((void*)(l_Lean_RBMap_instRepr___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2353_, 0, v___x_2352_);
return v___f_2353_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr(lean_object* v_00_u03b1_2354_, lean_object* v_00_u03b2_2355_, lean_object* v_cmp_2356_, lean_object* v_inst_2357_, lean_object* v_inst_2358_){
_start:
{
lean_object* v___x_2359_; 
v___x_2359_ = l_Lean_RBMap_instRepr___redArg(v_inst_2357_, v_inst_2358_);
return v___x_2359_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_instRepr___boxed(lean_object* v_00_u03b1_2360_, lean_object* v_00_u03b2_2361_, lean_object* v_cmp_2362_, lean_object* v_inst_2363_, lean_object* v_inst_2364_){
_start:
{
lean_object* v_res_2365_; 
v_res_2365_ = l_Lean_RBMap_instRepr(v_00_u03b1_2360_, v_00_u03b2_2361_, v_cmp_2362_, v_inst_2363_, v_inst_2364_);
lean_dec_ref(v_cmp_2362_);
return v_res_2365_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_insert___redArg(lean_object* v_cmp_2366_, lean_object* v_x_2367_, lean_object* v_x_2368_, lean_object* v_x_2369_){
_start:
{
lean_object* v___x_2370_; 
v___x_2370_ = l_Lean_RBNode_insert___redArg(v_cmp_2366_, v_x_2367_, v_x_2368_, v_x_2369_);
return v___x_2370_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_insert(lean_object* v_00_u03b1_2371_, lean_object* v_00_u03b2_2372_, lean_object* v_cmp_2373_, lean_object* v_x_2374_, lean_object* v_x_2375_, lean_object* v_x_2376_){
_start:
{
lean_object* v___x_2377_; 
v___x_2377_ = l_Lean_RBNode_insert___redArg(v_cmp_2373_, v_x_2374_, v_x_2375_, v_x_2376_);
return v___x_2377_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_erase___redArg(lean_object* v_cmp_2378_, lean_object* v_x_2379_, lean_object* v_x_2380_){
_start:
{
lean_object* v___x_2381_; 
v___x_2381_ = l_Lean_RBNode_erase___redArg(v_cmp_2378_, v_x_2380_, v_x_2379_);
return v___x_2381_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_erase(lean_object* v_00_u03b1_2382_, lean_object* v_00_u03b2_2383_, lean_object* v_cmp_2384_, lean_object* v_x_2385_, lean_object* v_x_2386_){
_start:
{
lean_object* v___x_2387_; 
v___x_2387_ = l_Lean_RBNode_erase___redArg(v_cmp_2384_, v_x_2386_, v_x_2385_);
return v___x_2387_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_ofList___redArg(lean_object* v_cmp_2388_, lean_object* v_x_2389_){
_start:
{
if (lean_obj_tag(v_x_2389_) == 0)
{
lean_object* v___x_2390_; 
lean_dec_ref(v_cmp_2388_);
v___x_2390_ = lean_box(0);
return v___x_2390_;
}
else
{
lean_object* v_head_2391_; lean_object* v_tail_2392_; lean_object* v_fst_2393_; lean_object* v_snd_2394_; lean_object* v_val_2395_; lean_object* v___x_2396_; 
v_head_2391_ = lean_ctor_get(v_x_2389_, 0);
lean_inc(v_head_2391_);
v_tail_2392_ = lean_ctor_get(v_x_2389_, 1);
lean_inc(v_tail_2392_);
lean_dec_ref_known(v_x_2389_, 2);
v_fst_2393_ = lean_ctor_get(v_head_2391_, 0);
lean_inc(v_fst_2393_);
v_snd_2394_ = lean_ctor_get(v_head_2391_, 1);
lean_inc(v_snd_2394_);
lean_dec(v_head_2391_);
lean_inc_ref(v_cmp_2388_);
v_val_2395_ = l_Lean_RBMap_ofList___redArg(v_cmp_2388_, v_tail_2392_);
v___x_2396_ = l_Lean_RBNode_insert___redArg(v_cmp_2388_, v_val_2395_, v_fst_2393_, v_snd_2394_);
return v___x_2396_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_ofList(lean_object* v_00_u03b1_2397_, lean_object* v_00_u03b2_2398_, lean_object* v_cmp_2399_, lean_object* v_x_2400_){
_start:
{
lean_object* v___x_2401_; 
v___x_2401_ = l_Lean_RBMap_ofList___redArg(v_cmp_2399_, v_x_2400_);
return v___x_2401_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_findCore_x3f___redArg(lean_object* v_cmp_2402_, lean_object* v_x_2403_, lean_object* v_x_2404_){
_start:
{
lean_object* v___x_2405_; 
v___x_2405_ = l_Lean_RBNode_findCore___redArg(v_cmp_2402_, v_x_2403_, v_x_2404_);
return v___x_2405_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_findCore_x3f(lean_object* v_00_u03b1_2406_, lean_object* v_00_u03b2_2407_, lean_object* v_cmp_2408_, lean_object* v_x_2409_, lean_object* v_x_2410_){
_start:
{
lean_object* v___x_2411_; 
v___x_2411_ = l_Lean_RBNode_findCore___redArg(v_cmp_2408_, v_x_2409_, v_x_2410_);
return v___x_2411_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x3f___redArg(lean_object* v_cmp_2412_, lean_object* v_x_2413_, lean_object* v_x_2414_){
_start:
{
lean_object* v___x_2415_; 
v___x_2415_ = l_Lean_RBNode_find___redArg(v_cmp_2412_, v_x_2413_, v_x_2414_);
return v___x_2415_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x3f(lean_object* v_00_u03b1_2416_, lean_object* v_00_u03b2_2417_, lean_object* v_cmp_2418_, lean_object* v_x_2419_, lean_object* v_x_2420_){
_start:
{
lean_object* v___x_2421_; 
v___x_2421_ = l_Lean_RBNode_find___redArg(v_cmp_2418_, v_x_2419_, v_x_2420_);
return v___x_2421_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_findD___redArg(lean_object* v_cmp_2422_, lean_object* v_t_2423_, lean_object* v_k_2424_, lean_object* v_v_u2080_2425_){
_start:
{
lean_object* v___x_2426_; 
v___x_2426_ = l_Lean_RBNode_find___redArg(v_cmp_2422_, v_t_2423_, v_k_2424_);
if (lean_obj_tag(v___x_2426_) == 0)
{
lean_inc(v_v_u2080_2425_);
return v_v_u2080_2425_;
}
else
{
lean_object* v_val_2427_; 
v_val_2427_ = lean_ctor_get(v___x_2426_, 0);
lean_inc(v_val_2427_);
lean_dec_ref_known(v___x_2426_, 1);
return v_val_2427_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_findD___redArg___boxed(lean_object* v_cmp_2428_, lean_object* v_t_2429_, lean_object* v_k_2430_, lean_object* v_v_u2080_2431_){
_start:
{
lean_object* v_res_2432_; 
v_res_2432_ = l_Lean_RBMap_findD___redArg(v_cmp_2428_, v_t_2429_, v_k_2430_, v_v_u2080_2431_);
lean_dec(v_v_u2080_2431_);
return v_res_2432_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_findD(lean_object* v_00_u03b1_2433_, lean_object* v_00_u03b2_2434_, lean_object* v_cmp_2435_, lean_object* v_t_2436_, lean_object* v_k_2437_, lean_object* v_v_u2080_2438_){
_start:
{
lean_object* v___x_2439_; 
v___x_2439_ = l_Lean_RBNode_find___redArg(v_cmp_2435_, v_t_2436_, v_k_2437_);
if (lean_obj_tag(v___x_2439_) == 0)
{
lean_inc(v_v_u2080_2438_);
return v_v_u2080_2438_;
}
else
{
lean_object* v_val_2440_; 
v_val_2440_ = lean_ctor_get(v___x_2439_, 0);
lean_inc(v_val_2440_);
lean_dec_ref_known(v___x_2439_, 1);
return v_val_2440_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_findD___boxed(lean_object* v_00_u03b1_2441_, lean_object* v_00_u03b2_2442_, lean_object* v_cmp_2443_, lean_object* v_t_2444_, lean_object* v_k_2445_, lean_object* v_v_u2080_2446_){
_start:
{
lean_object* v_res_2447_; 
v_res_2447_ = l_Lean_RBMap_findD(v_00_u03b1_2441_, v_00_u03b2_2442_, v_cmp_2443_, v_t_2444_, v_k_2445_, v_v_u2080_2446_);
lean_dec(v_v_u2080_2446_);
return v_res_2447_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_lowerBound___redArg(lean_object* v_cmp_2448_, lean_object* v_x_2449_, lean_object* v_x_2450_){
_start:
{
lean_object* v___x_2451_; lean_object* v___x_2452_; 
v___x_2451_ = lean_box(0);
v___x_2452_ = l_Lean_RBNode_lowerBound___redArg(v_cmp_2448_, v_x_2449_, v_x_2450_, v___x_2451_);
return v___x_2452_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_lowerBound(lean_object* v_00_u03b1_2453_, lean_object* v_00_u03b2_2454_, lean_object* v_cmp_2455_, lean_object* v_x_2456_, lean_object* v_x_2457_){
_start:
{
lean_object* v___x_2458_; lean_object* v___x_2459_; 
v___x_2458_ = lean_box(0);
v___x_2459_ = l_Lean_RBNode_lowerBound___redArg(v_cmp_2455_, v_x_2456_, v_x_2457_, v___x_2458_);
return v___x_2459_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_contains___redArg(lean_object* v_cmp_2460_, lean_object* v_t_2461_, lean_object* v_a_2462_){
_start:
{
lean_object* v___x_2463_; 
v___x_2463_ = l_Lean_RBNode_find___redArg(v_cmp_2460_, v_t_2461_, v_a_2462_);
if (lean_obj_tag(v___x_2463_) == 0)
{
uint8_t v___x_2464_; 
v___x_2464_ = 0;
return v___x_2464_;
}
else
{
uint8_t v___x_2465_; 
lean_dec_ref_known(v___x_2463_, 1);
v___x_2465_ = 1;
return v___x_2465_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_contains___redArg___boxed(lean_object* v_cmp_2466_, lean_object* v_t_2467_, lean_object* v_a_2468_){
_start:
{
uint8_t v_res_2469_; lean_object* v_r_2470_; 
v_res_2469_ = l_Lean_RBMap_contains___redArg(v_cmp_2466_, v_t_2467_, v_a_2468_);
v_r_2470_ = lean_box(v_res_2469_);
return v_r_2470_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_contains(lean_object* v_00_u03b1_2471_, lean_object* v_00_u03b2_2472_, lean_object* v_cmp_2473_, lean_object* v_t_2474_, lean_object* v_a_2475_){
_start:
{
lean_object* v___x_2476_; 
v___x_2476_ = l_Lean_RBNode_find___redArg(v_cmp_2473_, v_t_2474_, v_a_2475_);
if (lean_obj_tag(v___x_2476_) == 0)
{
uint8_t v___x_2477_; 
v___x_2477_ = 0;
return v___x_2477_;
}
else
{
uint8_t v___x_2478_; 
lean_dec_ref_known(v___x_2476_, 1);
v___x_2478_ = 1;
return v___x_2478_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_contains___boxed(lean_object* v_00_u03b1_2479_, lean_object* v_00_u03b2_2480_, lean_object* v_cmp_2481_, lean_object* v_t_2482_, lean_object* v_a_2483_){
_start:
{
uint8_t v_res_2484_; lean_object* v_r_2485_; 
v_res_2484_ = l_Lean_RBMap_contains(v_00_u03b1_2479_, v_00_u03b2_2480_, v_cmp_2481_, v_t_2482_, v_a_2483_);
v_r_2485_ = lean_box(v_res_2484_);
return v_r_2485_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_fromList___redArg___lam__0(lean_object* v_cmp_2486_, lean_object* v_r_2487_, lean_object* v_p_2488_){
_start:
{
lean_object* v_fst_2489_; lean_object* v_snd_2490_; lean_object* v___x_2491_; 
v_fst_2489_ = lean_ctor_get(v_p_2488_, 0);
lean_inc(v_fst_2489_);
v_snd_2490_ = lean_ctor_get(v_p_2488_, 1);
lean_inc(v_snd_2490_);
lean_dec_ref(v_p_2488_);
v___x_2491_ = l_Lean_RBNode_insert___redArg(v_cmp_2486_, v_r_2487_, v_fst_2489_, v_snd_2490_);
return v___x_2491_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_fromList___redArg(lean_object* v_l_2492_, lean_object* v_cmp_2493_){
_start:
{
lean_object* v___f_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; 
v___f_2494_ = lean_alloc_closure((void*)(l_Lean_RBMap_fromList___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2494_, 0, v_cmp_2493_);
v___x_2495_ = lean_box(0);
v___x_2496_ = l_List_foldl___redArg(v___f_2494_, v___x_2495_, v_l_2492_);
return v___x_2496_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_fromList(lean_object* v_00_u03b1_2497_, lean_object* v_00_u03b2_2498_, lean_object* v_l_2499_, lean_object* v_cmp_2500_){
_start:
{
lean_object* v___f_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; 
v___f_2501_ = lean_alloc_closure((void*)(l_Lean_RBMap_fromList___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2501_, 0, v_cmp_2500_);
v___x_2502_ = lean_box(0);
v___x_2503_ = l_List_foldl___redArg(v___f_2501_, v___x_2502_, v_l_2499_);
return v___x_2503_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_fromArray___redArg___lam__0(lean_object* v_cmp_2504_, lean_object* v_x1_2505_, lean_object* v_x2_2506_){
_start:
{
lean_object* v_fst_2507_; lean_object* v_snd_2508_; lean_object* v___x_2509_; 
v_fst_2507_ = lean_ctor_get(v_x2_2506_, 0);
lean_inc(v_fst_2507_);
v_snd_2508_ = lean_ctor_get(v_x2_2506_, 1);
lean_inc(v_snd_2508_);
lean_dec_ref(v_x2_2506_);
v___x_2509_ = l_Lean_RBNode_insert___redArg(v_cmp_2504_, v_x1_2505_, v_fst_2507_, v_snd_2508_);
return v___x_2509_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_fromArray___redArg(lean_object* v_l_2529_, lean_object* v_cmp_2530_){
_start:
{
lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; uint8_t v___x_2535_; 
v___x_2531_ = lean_box(0);
v___x_2532_ = lean_unsigned_to_nat(0u);
v___x_2533_ = lean_array_get_size(v_l_2529_);
v___x_2534_ = ((lean_object*)(l_Lean_RBMap_fromArray___redArg___closed__9));
v___x_2535_ = lean_nat_dec_lt(v___x_2532_, v___x_2533_);
if (v___x_2535_ == 0)
{
lean_dec_ref(v_cmp_2530_);
lean_dec_ref(v_l_2529_);
return v___x_2531_;
}
else
{
lean_object* v___f_2536_; size_t v___x_2537_; size_t v___x_2538_; lean_object* v___x_2539_; 
v___f_2536_ = lean_alloc_closure((void*)(l_Lean_RBMap_fromArray___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2536_, 0, v_cmp_2530_);
v___x_2537_ = ((size_t)0ULL);
v___x_2538_ = lean_usize_of_nat(v___x_2533_);
v___x_2539_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2534_, v___f_2536_, v_l_2529_, v___x_2537_, v___x_2538_, v___x_2531_);
return v___x_2539_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_fromArray(lean_object* v_00_u03b1_2540_, lean_object* v_00_u03b2_2541_, lean_object* v_l_2542_, lean_object* v_cmp_2543_){
_start:
{
lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; uint8_t v___x_2548_; 
v___x_2544_ = lean_box(0);
v___x_2545_ = lean_unsigned_to_nat(0u);
v___x_2546_ = lean_array_get_size(v_l_2542_);
v___x_2547_ = ((lean_object*)(l_Lean_RBMap_fromArray___redArg___closed__9));
v___x_2548_ = lean_nat_dec_lt(v___x_2545_, v___x_2546_);
if (v___x_2548_ == 0)
{
lean_dec_ref(v_cmp_2543_);
lean_dec_ref(v_l_2542_);
return v___x_2544_;
}
else
{
lean_object* v___f_2549_; size_t v___x_2550_; size_t v___x_2551_; lean_object* v___x_2552_; 
v___f_2549_ = lean_alloc_closure((void*)(l_Lean_RBMap_fromArray___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2549_, 0, v_cmp_2543_);
v___x_2550_ = ((size_t)0ULL);
v___x_2551_ = lean_usize_of_nat(v___x_2546_);
v___x_2552_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2547_, v___f_2549_, v_l_2542_, v___x_2550_, v___x_2551_, v___x_2544_);
return v___x_2552_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_all___redArg(lean_object* v_x_2553_, lean_object* v_x_2554_){
_start:
{
uint8_t v___x_2555_; 
v___x_2555_ = l_Lean_RBNode_all___redArg(v_x_2554_, v_x_2553_);
return v___x_2555_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_all___redArg___boxed(lean_object* v_x_2556_, lean_object* v_x_2557_){
_start:
{
uint8_t v_res_2558_; lean_object* v_r_2559_; 
v_res_2558_ = l_Lean_RBMap_all___redArg(v_x_2556_, v_x_2557_);
v_r_2559_ = lean_box(v_res_2558_);
return v_r_2559_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_all(lean_object* v_00_u03b1_2560_, lean_object* v_00_u03b2_2561_, lean_object* v_cmp_2562_, lean_object* v_x_2563_, lean_object* v_x_2564_){
_start:
{
uint8_t v___x_2565_; 
v___x_2565_ = l_Lean_RBNode_all___redArg(v_x_2564_, v_x_2563_);
return v___x_2565_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_all___boxed(lean_object* v_00_u03b1_2566_, lean_object* v_00_u03b2_2567_, lean_object* v_cmp_2568_, lean_object* v_x_2569_, lean_object* v_x_2570_){
_start:
{
uint8_t v_res_2571_; lean_object* v_r_2572_; 
v_res_2571_ = l_Lean_RBMap_all(v_00_u03b1_2566_, v_00_u03b2_2567_, v_cmp_2568_, v_x_2569_, v_x_2570_);
lean_dec_ref(v_cmp_2568_);
v_r_2572_ = lean_box(v_res_2571_);
return v_r_2572_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_any___redArg(lean_object* v_x_2573_, lean_object* v_x_2574_){
_start:
{
uint8_t v___x_2575_; 
v___x_2575_ = l_Lean_RBNode_any___redArg(v_x_2574_, v_x_2573_);
return v___x_2575_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_any___redArg___boxed(lean_object* v_x_2576_, lean_object* v_x_2577_){
_start:
{
uint8_t v_res_2578_; lean_object* v_r_2579_; 
v_res_2578_ = l_Lean_RBMap_any___redArg(v_x_2576_, v_x_2577_);
v_r_2579_ = lean_box(v_res_2578_);
return v_r_2579_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBMap_any(lean_object* v_00_u03b1_2580_, lean_object* v_00_u03b2_2581_, lean_object* v_cmp_2582_, lean_object* v_x_2583_, lean_object* v_x_2584_){
_start:
{
uint8_t v___x_2585_; 
v___x_2585_ = l_Lean_RBNode_any___redArg(v_x_2584_, v_x_2583_);
return v___x_2585_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_any___boxed(lean_object* v_00_u03b1_2586_, lean_object* v_00_u03b2_2587_, lean_object* v_cmp_2588_, lean_object* v_x_2589_, lean_object* v_x_2590_){
_start:
{
uint8_t v_res_2591_; lean_object* v_r_2592_; 
v_res_2591_ = l_Lean_RBMap_any(v_00_u03b1_2586_, v_00_u03b2_2587_, v_cmp_2588_, v_x_2589_, v_x_2590_);
lean_dec_ref(v_cmp_2588_);
v_r_2592_ = lean_box(v_res_2591_);
return v_r_2592_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___redArg(lean_object* v_x_2593_, lean_object* v_x_2594_){
_start:
{
if (lean_obj_tag(v_x_2594_) == 0)
{
return v_x_2593_;
}
else
{
lean_object* v_lchild_2595_; lean_object* v_rchild_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; 
v_lchild_2595_ = lean_ctor_get(v_x_2594_, 0);
v_rchild_2596_ = lean_ctor_get(v_x_2594_, 3);
v___x_2597_ = l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___redArg(v_x_2593_, v_lchild_2595_);
v___x_2598_ = lean_unsigned_to_nat(1u);
v___x_2599_ = lean_nat_add(v___x_2597_, v___x_2598_);
lean_dec(v___x_2597_);
v_x_2593_ = v___x_2599_;
v_x_2594_ = v_rchild_2596_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___redArg___boxed(lean_object* v_x_2601_, lean_object* v_x_2602_){
_start:
{
lean_object* v_res_2603_; 
v_res_2603_ = l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___redArg(v_x_2601_, v_x_2602_);
lean_dec(v_x_2602_);
return v_res_2603_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_size___redArg(lean_object* v_m_2604_){
_start:
{
lean_object* v___x_2605_; lean_object* v___x_2606_; 
v___x_2605_ = lean_unsigned_to_nat(0u);
v___x_2606_ = l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___redArg(v___x_2605_, v_m_2604_);
return v___x_2606_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_size___redArg___boxed(lean_object* v_m_2607_){
_start:
{
lean_object* v_res_2608_; 
v_res_2608_ = l_Lean_RBMap_size___redArg(v_m_2607_);
lean_dec(v_m_2607_);
return v_res_2608_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_size(lean_object* v_00_u03b1_2609_, lean_object* v_00_u03b2_2610_, lean_object* v_cmp_2611_, lean_object* v_m_2612_){
_start:
{
lean_object* v___x_2613_; 
v___x_2613_ = l_Lean_RBMap_size___redArg(v_m_2612_);
return v___x_2613_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_size___boxed(lean_object* v_00_u03b1_2614_, lean_object* v_00_u03b2_2615_, lean_object* v_cmp_2616_, lean_object* v_m_2617_){
_start:
{
lean_object* v_res_2618_; 
v_res_2618_ = l_Lean_RBMap_size(v_00_u03b1_2614_, v_00_u03b2_2615_, v_cmp_2616_, v_m_2617_);
lean_dec(v_m_2617_);
lean_dec_ref(v_cmp_2616_);
return v_res_2618_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0(lean_object* v_00_u03b1_2619_, lean_object* v_00_u03b2_2620_, lean_object* v_x_2621_, lean_object* v_x_2622_){
_start:
{
lean_object* v___x_2623_; 
v___x_2623_ = l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___redArg(v_x_2621_, v_x_2622_);
return v___x_2623_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0___boxed(lean_object* v_00_u03b1_2624_, lean_object* v_00_u03b2_2625_, lean_object* v_x_2626_, lean_object* v_x_2627_){
_start:
{
lean_object* v_res_2628_; 
v_res_2628_ = l_Lean_RBNode_fold___at___00Lean_RBMap_size_spec__0(v_00_u03b1_2624_, v_00_u03b2_2625_, v_x_2626_, v_x_2627_);
lean_dec(v_x_2627_);
return v_res_2628_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___redArg___lam__0(lean_object* v___y_2629_, lean_object* v___y_2630_){
_start:
{
uint8_t v___x_2631_; 
v___x_2631_ = lean_nat_dec_le(v___y_2629_, v___y_2630_);
if (v___x_2631_ == 0)
{
lean_inc(v___y_2629_);
return v___y_2629_;
}
else
{
lean_inc(v___y_2630_);
return v___y_2630_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___redArg___lam__0___boxed(lean_object* v___y_2632_, lean_object* v___y_2633_){
_start:
{
lean_object* v_res_2634_; 
v_res_2634_ = l_Lean_RBMap_maxDepth___redArg___lam__0(v___y_2632_, v___y_2633_);
lean_dec(v___y_2633_);
lean_dec(v___y_2632_);
return v_res_2634_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___redArg(lean_object* v_t_2636_){
_start:
{
lean_object* v___f_2637_; lean_object* v___x_2638_; 
v___f_2637_ = ((lean_object*)(l_Lean_RBMap_maxDepth___redArg___closed__0));
v___x_2638_ = l_Lean_RBNode_depth___redArg(v___f_2637_, v_t_2636_);
return v___x_2638_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___redArg___boxed(lean_object* v_t_2639_){
_start:
{
lean_object* v_res_2640_; 
v_res_2640_ = l_Lean_RBMap_maxDepth___redArg(v_t_2639_);
lean_dec(v_t_2639_);
return v_res_2640_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth(lean_object* v_00_u03b1_2641_, lean_object* v_00_u03b2_2642_, lean_object* v_cmp_2643_, lean_object* v_t_2644_){
_start:
{
lean_object* v___x_2645_; 
v___x_2645_ = l_Lean_RBMap_maxDepth___redArg(v_t_2644_);
return v___x_2645_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_maxDepth___boxed(lean_object* v_00_u03b1_2646_, lean_object* v_00_u03b2_2647_, lean_object* v_cmp_2648_, lean_object* v_t_2649_){
_start:
{
lean_object* v_res_2650_; 
v_res_2650_ = l_Lean_RBMap_maxDepth(v_00_u03b1_2646_, v_00_u03b2_2647_, v_cmp_2648_, v_t_2649_);
lean_dec(v_t_2649_);
lean_dec_ref(v_cmp_2648_);
return v_res_2650_;
}
}
static lean_object* _init_l_Lean_RBMap_min_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; 
v___x_2654_ = ((lean_object*)(l_Lean_RBMap_min_x21___redArg___closed__2));
v___x_2655_ = lean_unsigned_to_nat(14u);
v___x_2656_ = lean_unsigned_to_nat(386u);
v___x_2657_ = ((lean_object*)(l_Lean_RBMap_min_x21___redArg___closed__1));
v___x_2658_ = ((lean_object*)(l_Lean_RBMap_min_x21___redArg___closed__0));
v___x_2659_ = l_mkPanicMessageWithDecl(v___x_2658_, v___x_2657_, v___x_2656_, v___x_2655_, v___x_2654_);
return v___x_2659_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_min_x21___redArg(lean_object* v_inst_2660_, lean_object* v_inst_2661_, lean_object* v_t_2662_){
_start:
{
lean_object* v___x_2663_; 
v___x_2663_ = l_Lean_RBNode_min___redArg(v_t_2662_);
if (lean_obj_tag(v___x_2663_) == 0)
{
lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; 
v___x_2664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2664_, 0, v_inst_2660_);
lean_ctor_set(v___x_2664_, 1, v_inst_2661_);
v___x_2665_ = lean_obj_once(&l_Lean_RBMap_min_x21___redArg___closed__3, &l_Lean_RBMap_min_x21___redArg___closed__3_once, _init_l_Lean_RBMap_min_x21___redArg___closed__3);
v___x_2666_ = l_panic___redArg(v___x_2664_, v___x_2665_);
lean_dec_ref_known(v___x_2664_, 2);
return v___x_2666_;
}
else
{
lean_object* v_val_2667_; lean_object* v_fst_2668_; lean_object* v_snd_2669_; lean_object* v___x_2671_; uint8_t v_isShared_2672_; uint8_t v_isSharedCheck_2676_; 
lean_dec(v_inst_2661_);
lean_dec(v_inst_2660_);
v_val_2667_ = lean_ctor_get(v___x_2663_, 0);
lean_inc(v_val_2667_);
lean_dec_ref_known(v___x_2663_, 1);
v_fst_2668_ = lean_ctor_get(v_val_2667_, 0);
v_snd_2669_ = lean_ctor_get(v_val_2667_, 1);
v_isSharedCheck_2676_ = !lean_is_exclusive(v_val_2667_);
if (v_isSharedCheck_2676_ == 0)
{
v___x_2671_ = v_val_2667_;
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
else
{
lean_inc(v_snd_2669_);
lean_inc(v_fst_2668_);
lean_dec(v_val_2667_);
v___x_2671_ = lean_box(0);
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
v_resetjp_2670_:
{
lean_object* v___x_2674_; 
if (v_isShared_2672_ == 0)
{
v___x_2674_ = v___x_2671_;
goto v_reusejp_2673_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v_fst_2668_);
lean_ctor_set(v_reuseFailAlloc_2675_, 1, v_snd_2669_);
v___x_2674_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2673_;
}
v_reusejp_2673_:
{
return v___x_2674_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_min_x21___redArg___boxed(lean_object* v_inst_2677_, lean_object* v_inst_2678_, lean_object* v_t_2679_){
_start:
{
lean_object* v_res_2680_; 
v_res_2680_ = l_Lean_RBMap_min_x21___redArg(v_inst_2677_, v_inst_2678_, v_t_2679_);
lean_dec(v_t_2679_);
return v_res_2680_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_min_x21(lean_object* v_00_u03b1_2681_, lean_object* v_00_u03b2_2682_, lean_object* v_cmp_2683_, lean_object* v_inst_2684_, lean_object* v_inst_2685_, lean_object* v_t_2686_){
_start:
{
lean_object* v___x_2687_; 
v___x_2687_ = l_Lean_RBNode_min___redArg(v_t_2686_);
if (lean_obj_tag(v___x_2687_) == 0)
{
lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; 
v___x_2688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2688_, 0, v_inst_2684_);
lean_ctor_set(v___x_2688_, 1, v_inst_2685_);
v___x_2689_ = lean_obj_once(&l_Lean_RBMap_min_x21___redArg___closed__3, &l_Lean_RBMap_min_x21___redArg___closed__3_once, _init_l_Lean_RBMap_min_x21___redArg___closed__3);
v___x_2690_ = l_panic___redArg(v___x_2688_, v___x_2689_);
lean_dec_ref_known(v___x_2688_, 2);
return v___x_2690_;
}
else
{
lean_object* v_val_2691_; lean_object* v_fst_2692_; lean_object* v_snd_2693_; lean_object* v___x_2695_; uint8_t v_isShared_2696_; uint8_t v_isSharedCheck_2700_; 
lean_dec(v_inst_2685_);
lean_dec(v_inst_2684_);
v_val_2691_ = lean_ctor_get(v___x_2687_, 0);
lean_inc(v_val_2691_);
lean_dec_ref_known(v___x_2687_, 1);
v_fst_2692_ = lean_ctor_get(v_val_2691_, 0);
v_snd_2693_ = lean_ctor_get(v_val_2691_, 1);
v_isSharedCheck_2700_ = !lean_is_exclusive(v_val_2691_);
if (v_isSharedCheck_2700_ == 0)
{
v___x_2695_ = v_val_2691_;
v_isShared_2696_ = v_isSharedCheck_2700_;
goto v_resetjp_2694_;
}
else
{
lean_inc(v_snd_2693_);
lean_inc(v_fst_2692_);
lean_dec(v_val_2691_);
v___x_2695_ = lean_box(0);
v_isShared_2696_ = v_isSharedCheck_2700_;
goto v_resetjp_2694_;
}
v_resetjp_2694_:
{
lean_object* v___x_2698_; 
if (v_isShared_2696_ == 0)
{
v___x_2698_ = v___x_2695_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2699_; 
v_reuseFailAlloc_2699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2699_, 0, v_fst_2692_);
lean_ctor_set(v_reuseFailAlloc_2699_, 1, v_snd_2693_);
v___x_2698_ = v_reuseFailAlloc_2699_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
return v___x_2698_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_min_x21___boxed(lean_object* v_00_u03b1_2701_, lean_object* v_00_u03b2_2702_, lean_object* v_cmp_2703_, lean_object* v_inst_2704_, lean_object* v_inst_2705_, lean_object* v_t_2706_){
_start:
{
lean_object* v_res_2707_; 
v_res_2707_ = l_Lean_RBMap_min_x21(v_00_u03b1_2701_, v_00_u03b2_2702_, v_cmp_2703_, v_inst_2704_, v_inst_2705_, v_t_2706_);
lean_dec(v_t_2706_);
lean_dec_ref(v_cmp_2703_);
return v_res_2707_;
}
}
static lean_object* _init_l_Lean_RBMap_max_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; 
v___x_2709_ = ((lean_object*)(l_Lean_RBMap_min_x21___redArg___closed__2));
v___x_2710_ = lean_unsigned_to_nat(14u);
v___x_2711_ = lean_unsigned_to_nat(391u);
v___x_2712_ = ((lean_object*)(l_Lean_RBMap_max_x21___redArg___closed__0));
v___x_2713_ = ((lean_object*)(l_Lean_RBMap_min_x21___redArg___closed__0));
v___x_2714_ = l_mkPanicMessageWithDecl(v___x_2713_, v___x_2712_, v___x_2711_, v___x_2710_, v___x_2709_);
return v___x_2714_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_max_x21___redArg(lean_object* v_inst_2715_, lean_object* v_inst_2716_, lean_object* v_t_2717_){
_start:
{
lean_object* v___x_2718_; 
v___x_2718_ = l_Lean_RBNode_max___redArg(v_t_2717_);
if (lean_obj_tag(v___x_2718_) == 0)
{
lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; 
v___x_2719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2719_, 0, v_inst_2715_);
lean_ctor_set(v___x_2719_, 1, v_inst_2716_);
v___x_2720_ = lean_obj_once(&l_Lean_RBMap_max_x21___redArg___closed__1, &l_Lean_RBMap_max_x21___redArg___closed__1_once, _init_l_Lean_RBMap_max_x21___redArg___closed__1);
v___x_2721_ = l_panic___redArg(v___x_2719_, v___x_2720_);
lean_dec_ref_known(v___x_2719_, 2);
return v___x_2721_;
}
else
{
lean_object* v_val_2722_; lean_object* v_fst_2723_; lean_object* v_snd_2724_; lean_object* v___x_2726_; uint8_t v_isShared_2727_; uint8_t v_isSharedCheck_2731_; 
lean_dec(v_inst_2716_);
lean_dec(v_inst_2715_);
v_val_2722_ = lean_ctor_get(v___x_2718_, 0);
lean_inc(v_val_2722_);
lean_dec_ref_known(v___x_2718_, 1);
v_fst_2723_ = lean_ctor_get(v_val_2722_, 0);
v_snd_2724_ = lean_ctor_get(v_val_2722_, 1);
v_isSharedCheck_2731_ = !lean_is_exclusive(v_val_2722_);
if (v_isSharedCheck_2731_ == 0)
{
v___x_2726_ = v_val_2722_;
v_isShared_2727_ = v_isSharedCheck_2731_;
goto v_resetjp_2725_;
}
else
{
lean_inc(v_snd_2724_);
lean_inc(v_fst_2723_);
lean_dec(v_val_2722_);
v___x_2726_ = lean_box(0);
v_isShared_2727_ = v_isSharedCheck_2731_;
goto v_resetjp_2725_;
}
v_resetjp_2725_:
{
lean_object* v___x_2729_; 
if (v_isShared_2727_ == 0)
{
v___x_2729_ = v___x_2726_;
goto v_reusejp_2728_;
}
else
{
lean_object* v_reuseFailAlloc_2730_; 
v_reuseFailAlloc_2730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2730_, 0, v_fst_2723_);
lean_ctor_set(v_reuseFailAlloc_2730_, 1, v_snd_2724_);
v___x_2729_ = v_reuseFailAlloc_2730_;
goto v_reusejp_2728_;
}
v_reusejp_2728_:
{
return v___x_2729_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_max_x21___redArg___boxed(lean_object* v_inst_2732_, lean_object* v_inst_2733_, lean_object* v_t_2734_){
_start:
{
lean_object* v_res_2735_; 
v_res_2735_ = l_Lean_RBMap_max_x21___redArg(v_inst_2732_, v_inst_2733_, v_t_2734_);
lean_dec(v_t_2734_);
return v_res_2735_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_max_x21(lean_object* v_00_u03b1_2736_, lean_object* v_00_u03b2_2737_, lean_object* v_cmp_2738_, lean_object* v_inst_2739_, lean_object* v_inst_2740_, lean_object* v_t_2741_){
_start:
{
lean_object* v___x_2742_; 
v___x_2742_ = l_Lean_RBNode_max___redArg(v_t_2741_);
if (lean_obj_tag(v___x_2742_) == 0)
{
lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; 
v___x_2743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2743_, 0, v_inst_2739_);
lean_ctor_set(v___x_2743_, 1, v_inst_2740_);
v___x_2744_ = lean_obj_once(&l_Lean_RBMap_max_x21___redArg___closed__1, &l_Lean_RBMap_max_x21___redArg___closed__1_once, _init_l_Lean_RBMap_max_x21___redArg___closed__1);
v___x_2745_ = l_panic___redArg(v___x_2743_, v___x_2744_);
lean_dec_ref_known(v___x_2743_, 2);
return v___x_2745_;
}
else
{
lean_object* v_val_2746_; lean_object* v_fst_2747_; lean_object* v_snd_2748_; lean_object* v___x_2750_; uint8_t v_isShared_2751_; uint8_t v_isSharedCheck_2755_; 
lean_dec(v_inst_2740_);
lean_dec(v_inst_2739_);
v_val_2746_ = lean_ctor_get(v___x_2742_, 0);
lean_inc(v_val_2746_);
lean_dec_ref_known(v___x_2742_, 1);
v_fst_2747_ = lean_ctor_get(v_val_2746_, 0);
v_snd_2748_ = lean_ctor_get(v_val_2746_, 1);
v_isSharedCheck_2755_ = !lean_is_exclusive(v_val_2746_);
if (v_isSharedCheck_2755_ == 0)
{
v___x_2750_ = v_val_2746_;
v_isShared_2751_ = v_isSharedCheck_2755_;
goto v_resetjp_2749_;
}
else
{
lean_inc(v_snd_2748_);
lean_inc(v_fst_2747_);
lean_dec(v_val_2746_);
v___x_2750_ = lean_box(0);
v_isShared_2751_ = v_isSharedCheck_2755_;
goto v_resetjp_2749_;
}
v_resetjp_2749_:
{
lean_object* v___x_2753_; 
if (v_isShared_2751_ == 0)
{
v___x_2753_ = v___x_2750_;
goto v_reusejp_2752_;
}
else
{
lean_object* v_reuseFailAlloc_2754_; 
v_reuseFailAlloc_2754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2754_, 0, v_fst_2747_);
lean_ctor_set(v_reuseFailAlloc_2754_, 1, v_snd_2748_);
v___x_2753_ = v_reuseFailAlloc_2754_;
goto v_reusejp_2752_;
}
v_reusejp_2752_:
{
return v___x_2753_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_max_x21___boxed(lean_object* v_00_u03b1_2756_, lean_object* v_00_u03b2_2757_, lean_object* v_cmp_2758_, lean_object* v_inst_2759_, lean_object* v_inst_2760_, lean_object* v_t_2761_){
_start:
{
lean_object* v_res_2762_; 
v_res_2762_ = l_Lean_RBMap_max_x21(v_00_u03b1_2756_, v_00_u03b2_2757_, v_cmp_2758_, v_inst_2759_, v_inst_2760_, v_t_2761_);
lean_dec(v_t_2761_);
lean_dec_ref(v_cmp_2758_);
return v_res_2762_;
}
}
static lean_object* _init_l_Lean_RBMap_find_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; 
v___x_2765_ = ((lean_object*)(l_Lean_RBMap_find_x21___redArg___closed__1));
v___x_2766_ = lean_unsigned_to_nat(14u);
v___x_2767_ = lean_unsigned_to_nat(397u);
v___x_2768_ = ((lean_object*)(l_Lean_RBMap_find_x21___redArg___closed__0));
v___x_2769_ = ((lean_object*)(l_Lean_RBMap_min_x21___redArg___closed__0));
v___x_2770_ = l_mkPanicMessageWithDecl(v___x_2769_, v___x_2768_, v___x_2767_, v___x_2766_, v___x_2765_);
return v___x_2770_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x21___redArg(lean_object* v_cmp_2771_, lean_object* v_inst_2772_, lean_object* v_t_2773_, lean_object* v_k_2774_){
_start:
{
lean_object* v___x_2775_; 
v___x_2775_ = l_Lean_RBNode_find___redArg(v_cmp_2771_, v_t_2773_, v_k_2774_);
if (lean_obj_tag(v___x_2775_) == 0)
{
lean_object* v___x_2776_; lean_object* v___x_2777_; 
v___x_2776_ = lean_obj_once(&l_Lean_RBMap_find_x21___redArg___closed__2, &l_Lean_RBMap_find_x21___redArg___closed__2_once, _init_l_Lean_RBMap_find_x21___redArg___closed__2);
v___x_2777_ = l_panic___redArg(v_inst_2772_, v___x_2776_);
return v___x_2777_;
}
else
{
lean_object* v_val_2778_; 
v_val_2778_ = lean_ctor_get(v___x_2775_, 0);
lean_inc(v_val_2778_);
lean_dec_ref_known(v___x_2775_, 1);
return v_val_2778_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x21___redArg___boxed(lean_object* v_cmp_2779_, lean_object* v_inst_2780_, lean_object* v_t_2781_, lean_object* v_k_2782_){
_start:
{
lean_object* v_res_2783_; 
v_res_2783_ = l_Lean_RBMap_find_x21___redArg(v_cmp_2779_, v_inst_2780_, v_t_2781_, v_k_2782_);
lean_dec(v_inst_2780_);
return v_res_2783_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x21(lean_object* v_00_u03b1_2784_, lean_object* v_00_u03b2_2785_, lean_object* v_cmp_2786_, lean_object* v_inst_2787_, lean_object* v_t_2788_, lean_object* v_k_2789_){
_start:
{
lean_object* v___x_2790_; 
v___x_2790_ = l_Lean_RBNode_find___redArg(v_cmp_2786_, v_t_2788_, v_k_2789_);
if (lean_obj_tag(v___x_2790_) == 0)
{
lean_object* v___x_2791_; lean_object* v___x_2792_; 
v___x_2791_ = lean_obj_once(&l_Lean_RBMap_find_x21___redArg___closed__2, &l_Lean_RBMap_find_x21___redArg___closed__2_once, _init_l_Lean_RBMap_find_x21___redArg___closed__2);
v___x_2792_ = l_panic___redArg(v_inst_2787_, v___x_2791_);
return v___x_2792_;
}
else
{
lean_object* v_val_2793_; 
v_val_2793_ = lean_ctor_get(v___x_2790_, 0);
lean_inc(v_val_2793_);
lean_dec_ref_known(v___x_2790_, 1);
return v_val_2793_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_find_x21___boxed(lean_object* v_00_u03b1_2794_, lean_object* v_00_u03b2_2795_, lean_object* v_cmp_2796_, lean_object* v_inst_2797_, lean_object* v_t_2798_, lean_object* v_k_2799_){
_start:
{
lean_object* v_res_2800_; 
v_res_2800_ = l_Lean_RBMap_find_x21(v_00_u03b1_2794_, v_00_u03b2_2795_, v_cmp_2796_, v_inst_2797_, v_t_2798_, v_k_2799_);
lean_dec(v_inst_2797_);
return v_res_2800_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0___redArg(lean_object* v_cmp_2801_, lean_object* v_x_2802_, lean_object* v_x_2803_, lean_object* v_x_2804_){
_start:
{
if (lean_obj_tag(v_x_2802_) == 0)
{
uint8_t v___x_2805_; lean_object* v___x_2806_; 
lean_dec_ref(v_cmp_2801_);
v___x_2805_ = 0;
v___x_2806_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_2806_, 0, v_x_2802_);
lean_ctor_set(v___x_2806_, 1, v_x_2803_);
lean_ctor_set(v___x_2806_, 2, v_x_2804_);
lean_ctor_set(v___x_2806_, 3, v_x_2802_);
lean_ctor_set_uint8(v___x_2806_, sizeof(void*)*4, v___x_2805_);
return v___x_2806_;
}
else
{
uint8_t v_color_2807_; 
v_color_2807_ = lean_ctor_get_uint8(v_x_2802_, sizeof(void*)*4);
if (v_color_2807_ == 0)
{
lean_object* v_lchild_2808_; lean_object* v_key_2809_; lean_object* v_val_2810_; lean_object* v_rchild_2811_; lean_object* v___x_2813_; uint8_t v_isShared_2814_; uint8_t v_isSharedCheck_2828_; 
v_lchild_2808_ = lean_ctor_get(v_x_2802_, 0);
v_key_2809_ = lean_ctor_get(v_x_2802_, 1);
v_val_2810_ = lean_ctor_get(v_x_2802_, 2);
v_rchild_2811_ = lean_ctor_get(v_x_2802_, 3);
v_isSharedCheck_2828_ = !lean_is_exclusive(v_x_2802_);
if (v_isSharedCheck_2828_ == 0)
{
v___x_2813_ = v_x_2802_;
v_isShared_2814_ = v_isSharedCheck_2828_;
goto v_resetjp_2812_;
}
else
{
lean_inc(v_rchild_2811_);
lean_inc(v_val_2810_);
lean_inc(v_key_2809_);
lean_inc(v_lchild_2808_);
lean_dec(v_x_2802_);
v___x_2813_ = lean_box(0);
v_isShared_2814_ = v_isSharedCheck_2828_;
goto v_resetjp_2812_;
}
v_resetjp_2812_:
{
lean_object* v___x_2815_; uint8_t v___x_2816_; 
lean_inc_ref(v_cmp_2801_);
lean_inc(v_key_2809_);
lean_inc(v_x_2803_);
v___x_2815_ = lean_apply_2(v_cmp_2801_, v_x_2803_, v_key_2809_);
v___x_2816_ = lean_unbox(v___x_2815_);
switch(v___x_2816_)
{
case 0:
{
lean_object* v___x_2817_; lean_object* v___x_2819_; 
v___x_2817_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0___redArg(v_cmp_2801_, v_lchild_2808_, v_x_2803_, v_x_2804_);
if (v_isShared_2814_ == 0)
{
lean_ctor_set(v___x_2813_, 0, v___x_2817_);
v___x_2819_ = v___x_2813_;
goto v_reusejp_2818_;
}
else
{
lean_object* v_reuseFailAlloc_2820_; 
v_reuseFailAlloc_2820_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2820_, 0, v___x_2817_);
lean_ctor_set(v_reuseFailAlloc_2820_, 1, v_key_2809_);
lean_ctor_set(v_reuseFailAlloc_2820_, 2, v_val_2810_);
lean_ctor_set(v_reuseFailAlloc_2820_, 3, v_rchild_2811_);
lean_ctor_set_uint8(v_reuseFailAlloc_2820_, sizeof(void*)*4, v_color_2807_);
v___x_2819_ = v_reuseFailAlloc_2820_;
goto v_reusejp_2818_;
}
v_reusejp_2818_:
{
return v___x_2819_;
}
}
case 1:
{
lean_object* v___x_2822_; 
lean_dec(v_val_2810_);
lean_dec(v_key_2809_);
lean_dec_ref(v_cmp_2801_);
if (v_isShared_2814_ == 0)
{
lean_ctor_set(v___x_2813_, 2, v_x_2804_);
lean_ctor_set(v___x_2813_, 1, v_x_2803_);
v___x_2822_ = v___x_2813_;
goto v_reusejp_2821_;
}
else
{
lean_object* v_reuseFailAlloc_2823_; 
v_reuseFailAlloc_2823_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2823_, 0, v_lchild_2808_);
lean_ctor_set(v_reuseFailAlloc_2823_, 1, v_x_2803_);
lean_ctor_set(v_reuseFailAlloc_2823_, 2, v_x_2804_);
lean_ctor_set(v_reuseFailAlloc_2823_, 3, v_rchild_2811_);
lean_ctor_set_uint8(v_reuseFailAlloc_2823_, sizeof(void*)*4, v_color_2807_);
v___x_2822_ = v_reuseFailAlloc_2823_;
goto v_reusejp_2821_;
}
v_reusejp_2821_:
{
return v___x_2822_;
}
}
default: 
{
lean_object* v___x_2824_; lean_object* v___x_2826_; 
v___x_2824_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0___redArg(v_cmp_2801_, v_rchild_2811_, v_x_2803_, v_x_2804_);
if (v_isShared_2814_ == 0)
{
lean_ctor_set(v___x_2813_, 3, v___x_2824_);
v___x_2826_ = v___x_2813_;
goto v_reusejp_2825_;
}
else
{
lean_object* v_reuseFailAlloc_2827_; 
v_reuseFailAlloc_2827_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2827_, 0, v_lchild_2808_);
lean_ctor_set(v_reuseFailAlloc_2827_, 1, v_key_2809_);
lean_ctor_set(v_reuseFailAlloc_2827_, 2, v_val_2810_);
lean_ctor_set(v_reuseFailAlloc_2827_, 3, v___x_2824_);
lean_ctor_set_uint8(v_reuseFailAlloc_2827_, sizeof(void*)*4, v_color_2807_);
v___x_2826_ = v_reuseFailAlloc_2827_;
goto v_reusejp_2825_;
}
v_reusejp_2825_:
{
return v___x_2826_;
}
}
}
}
}
else
{
lean_object* v_lchild_2829_; lean_object* v_key_2830_; lean_object* v_val_2831_; lean_object* v_rchild_2832_; lean_object* v___x_2834_; uint8_t v_isShared_2835_; uint8_t v_isSharedCheck_2995_; 
v_lchild_2829_ = lean_ctor_get(v_x_2802_, 0);
v_key_2830_ = lean_ctor_get(v_x_2802_, 1);
v_val_2831_ = lean_ctor_get(v_x_2802_, 2);
v_rchild_2832_ = lean_ctor_get(v_x_2802_, 3);
v_isSharedCheck_2995_ = !lean_is_exclusive(v_x_2802_);
if (v_isSharedCheck_2995_ == 0)
{
v___x_2834_ = v_x_2802_;
v_isShared_2835_ = v_isSharedCheck_2995_;
goto v_resetjp_2833_;
}
else
{
lean_inc(v_rchild_2832_);
lean_inc(v_val_2831_);
lean_inc(v_key_2830_);
lean_inc(v_lchild_2829_);
lean_dec(v_x_2802_);
v___x_2834_ = lean_box(0);
v_isShared_2835_ = v_isSharedCheck_2995_;
goto v_resetjp_2833_;
}
v_resetjp_2833_:
{
lean_object* v___x_2836_; uint8_t v___x_2837_; 
lean_inc_ref(v_cmp_2801_);
lean_inc(v_key_2830_);
lean_inc(v_x_2803_);
v___x_2836_ = lean_apply_2(v_cmp_2801_, v_x_2803_, v_key_2830_);
v___x_2837_ = lean_unbox(v___x_2836_);
switch(v___x_2837_)
{
case 0:
{
lean_object* v___x_2838_; 
v___x_2838_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0___redArg(v_cmp_2801_, v_lchild_2829_, v_x_2803_, v_x_2804_);
if (lean_obj_tag(v___x_2838_) == 1)
{
uint8_t v_color_2839_; 
v_color_2839_ = lean_ctor_get_uint8(v___x_2838_, sizeof(void*)*4);
if (v_color_2839_ == 0)
{
lean_object* v_lchild_2840_; lean_object* v_key_2841_; lean_object* v_val_2842_; lean_object* v_rchild_2843_; lean_object* v_a_2845_; lean_object* v_kx_2846_; lean_object* v_vx_2847_; lean_object* v_b_2848_; lean_object* v_ky_2849_; lean_object* v_vy_2850_; lean_object* v_c_2851_; lean_object* v_kz_2852_; lean_object* v_vz_2853_; lean_object* v_d_2854_; 
v_lchild_2840_ = lean_ctor_get(v___x_2838_, 0);
lean_inc(v_lchild_2840_);
v_key_2841_ = lean_ctor_get(v___x_2838_, 1);
v_val_2842_ = lean_ctor_get(v___x_2838_, 2);
v_rchild_2843_ = lean_ctor_get(v___x_2838_, 3);
lean_inc(v_rchild_2843_);
if (lean_obj_tag(v_lchild_2840_) == 1)
{
uint8_t v_color_2860_; 
v_color_2860_ = lean_ctor_get_uint8(v_lchild_2840_, sizeof(void*)*4);
if (v_color_2860_ == 0)
{
lean_object* v_lchild_2861_; lean_object* v_key_2862_; lean_object* v_val_2863_; lean_object* v_rchild_2864_; 
lean_inc(v_val_2842_);
lean_inc(v_key_2841_);
lean_dec_ref_known(v___x_2838_, 4);
v_lchild_2861_ = lean_ctor_get(v_lchild_2840_, 0);
lean_inc(v_lchild_2861_);
v_key_2862_ = lean_ctor_get(v_lchild_2840_, 1);
lean_inc(v_key_2862_);
v_val_2863_ = lean_ctor_get(v_lchild_2840_, 2);
lean_inc(v_val_2863_);
v_rchild_2864_ = lean_ctor_get(v_lchild_2840_, 3);
lean_inc(v_rchild_2864_);
lean_dec_ref_known(v_lchild_2840_, 4);
v_a_2845_ = v_lchild_2861_;
v_kx_2846_ = v_key_2862_;
v_vx_2847_ = v_val_2863_;
v_b_2848_ = v_rchild_2864_;
v_ky_2849_ = v_key_2841_;
v_vy_2850_ = v_val_2842_;
v_c_2851_ = v_rchild_2843_;
v_kz_2852_ = v_key_2830_;
v_vz_2853_ = v_val_2831_;
v_d_2854_ = v_rchild_2832_;
goto v___jp_2844_;
}
else
{
if (lean_obj_tag(v_rchild_2843_) == 1)
{
uint8_t v_color_2865_; 
v_color_2865_ = lean_ctor_get_uint8(v_rchild_2843_, sizeof(void*)*4);
if (v_color_2865_ == 0)
{
lean_object* v_lchild_2866_; lean_object* v_key_2867_; lean_object* v_val_2868_; lean_object* v_rchild_2869_; 
lean_inc(v_val_2842_);
lean_inc(v_key_2841_);
lean_dec_ref_known(v___x_2838_, 4);
v_lchild_2866_ = lean_ctor_get(v_rchild_2843_, 0);
lean_inc(v_lchild_2866_);
v_key_2867_ = lean_ctor_get(v_rchild_2843_, 1);
lean_inc(v_key_2867_);
v_val_2868_ = lean_ctor_get(v_rchild_2843_, 2);
lean_inc(v_val_2868_);
v_rchild_2869_ = lean_ctor_get(v_rchild_2843_, 3);
lean_inc(v_rchild_2869_);
lean_dec_ref_known(v_rchild_2843_, 4);
v_a_2845_ = v_lchild_2840_;
v_kx_2846_ = v_key_2841_;
v_vx_2847_ = v_val_2842_;
v_b_2848_ = v_lchild_2866_;
v_ky_2849_ = v_key_2867_;
v_vy_2850_ = v_val_2868_;
v_c_2851_ = v_rchild_2869_;
v_kz_2852_ = v_key_2830_;
v_vz_2853_ = v_val_2831_;
v_d_2854_ = v_rchild_2832_;
goto v___jp_2844_;
}
else
{
lean_object* v___x_2871_; uint8_t v_isShared_2872_; uint8_t v_isSharedCheck_2876_; 
lean_dec_ref_known(v_lchild_2840_, 4);
lean_del_object(v___x_2834_);
v_isSharedCheck_2876_ = !lean_is_exclusive(v_rchild_2843_);
if (v_isSharedCheck_2876_ == 0)
{
lean_object* v_unused_2877_; lean_object* v_unused_2878_; lean_object* v_unused_2879_; lean_object* v_unused_2880_; 
v_unused_2877_ = lean_ctor_get(v_rchild_2843_, 3);
lean_dec(v_unused_2877_);
v_unused_2878_ = lean_ctor_get(v_rchild_2843_, 2);
lean_dec(v_unused_2878_);
v_unused_2879_ = lean_ctor_get(v_rchild_2843_, 1);
lean_dec(v_unused_2879_);
v_unused_2880_ = lean_ctor_get(v_rchild_2843_, 0);
lean_dec(v_unused_2880_);
v___x_2871_ = v_rchild_2843_;
v_isShared_2872_ = v_isSharedCheck_2876_;
goto v_resetjp_2870_;
}
else
{
lean_dec(v_rchild_2843_);
v___x_2871_ = lean_box(0);
v_isShared_2872_ = v_isSharedCheck_2876_;
goto v_resetjp_2870_;
}
v_resetjp_2870_:
{
lean_object* v___x_2874_; 
if (v_isShared_2872_ == 0)
{
lean_ctor_set(v___x_2871_, 3, v_rchild_2832_);
lean_ctor_set(v___x_2871_, 2, v_val_2831_);
lean_ctor_set(v___x_2871_, 1, v_key_2830_);
lean_ctor_set(v___x_2871_, 0, v___x_2838_);
v___x_2874_ = v___x_2871_;
goto v_reusejp_2873_;
}
else
{
lean_object* v_reuseFailAlloc_2875_; 
v_reuseFailAlloc_2875_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2875_, 0, v___x_2838_);
lean_ctor_set(v_reuseFailAlloc_2875_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2875_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2875_, 3, v_rchild_2832_);
v___x_2874_ = v_reuseFailAlloc_2875_;
goto v_reusejp_2873_;
}
v_reusejp_2873_:
{
lean_ctor_set_uint8(v___x_2874_, sizeof(void*)*4, v_color_2807_);
return v___x_2874_;
}
}
}
}
else
{
lean_object* v___x_2882_; uint8_t v_isShared_2883_; uint8_t v_isSharedCheck_2887_; 
lean_dec(v_rchild_2843_);
lean_del_object(v___x_2834_);
v_isSharedCheck_2887_ = !lean_is_exclusive(v_lchild_2840_);
if (v_isSharedCheck_2887_ == 0)
{
lean_object* v_unused_2888_; lean_object* v_unused_2889_; lean_object* v_unused_2890_; lean_object* v_unused_2891_; 
v_unused_2888_ = lean_ctor_get(v_lchild_2840_, 3);
lean_dec(v_unused_2888_);
v_unused_2889_ = lean_ctor_get(v_lchild_2840_, 2);
lean_dec(v_unused_2889_);
v_unused_2890_ = lean_ctor_get(v_lchild_2840_, 1);
lean_dec(v_unused_2890_);
v_unused_2891_ = lean_ctor_get(v_lchild_2840_, 0);
lean_dec(v_unused_2891_);
v___x_2882_ = v_lchild_2840_;
v_isShared_2883_ = v_isSharedCheck_2887_;
goto v_resetjp_2881_;
}
else
{
lean_dec(v_lchild_2840_);
v___x_2882_ = lean_box(0);
v_isShared_2883_ = v_isSharedCheck_2887_;
goto v_resetjp_2881_;
}
v_resetjp_2881_:
{
lean_object* v___x_2885_; 
if (v_isShared_2883_ == 0)
{
lean_ctor_set(v___x_2882_, 3, v_rchild_2832_);
lean_ctor_set(v___x_2882_, 2, v_val_2831_);
lean_ctor_set(v___x_2882_, 1, v_key_2830_);
lean_ctor_set(v___x_2882_, 0, v___x_2838_);
v___x_2885_ = v___x_2882_;
goto v_reusejp_2884_;
}
else
{
lean_object* v_reuseFailAlloc_2886_; 
v_reuseFailAlloc_2886_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2886_, 0, v___x_2838_);
lean_ctor_set(v_reuseFailAlloc_2886_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2886_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2886_, 3, v_rchild_2832_);
v___x_2885_ = v_reuseFailAlloc_2886_;
goto v_reusejp_2884_;
}
v_reusejp_2884_:
{
lean_ctor_set_uint8(v___x_2885_, sizeof(void*)*4, v_color_2807_);
return v___x_2885_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_rchild_2843_) == 1)
{
uint8_t v_color_2892_; 
v_color_2892_ = lean_ctor_get_uint8(v_rchild_2843_, sizeof(void*)*4);
if (v_color_2892_ == 0)
{
lean_object* v_lchild_2893_; lean_object* v_key_2894_; lean_object* v_val_2895_; lean_object* v_rchild_2896_; 
lean_inc(v_val_2842_);
lean_inc(v_key_2841_);
lean_dec_ref_known(v___x_2838_, 4);
v_lchild_2893_ = lean_ctor_get(v_rchild_2843_, 0);
lean_inc(v_lchild_2893_);
v_key_2894_ = lean_ctor_get(v_rchild_2843_, 1);
lean_inc(v_key_2894_);
v_val_2895_ = lean_ctor_get(v_rchild_2843_, 2);
lean_inc(v_val_2895_);
v_rchild_2896_ = lean_ctor_get(v_rchild_2843_, 3);
lean_inc(v_rchild_2896_);
lean_dec_ref_known(v_rchild_2843_, 4);
v_a_2845_ = v_lchild_2840_;
v_kx_2846_ = v_key_2841_;
v_vx_2847_ = v_val_2842_;
v_b_2848_ = v_lchild_2893_;
v_ky_2849_ = v_key_2894_;
v_vy_2850_ = v_val_2895_;
v_c_2851_ = v_rchild_2896_;
v_kz_2852_ = v_key_2830_;
v_vz_2853_ = v_val_2831_;
v_d_2854_ = v_rchild_2832_;
goto v___jp_2844_;
}
else
{
lean_object* v___x_2898_; uint8_t v_isShared_2899_; uint8_t v_isSharedCheck_2903_; 
lean_dec(v_lchild_2840_);
lean_del_object(v___x_2834_);
v_isSharedCheck_2903_ = !lean_is_exclusive(v_rchild_2843_);
if (v_isSharedCheck_2903_ == 0)
{
lean_object* v_unused_2904_; lean_object* v_unused_2905_; lean_object* v_unused_2906_; lean_object* v_unused_2907_; 
v_unused_2904_ = lean_ctor_get(v_rchild_2843_, 3);
lean_dec(v_unused_2904_);
v_unused_2905_ = lean_ctor_get(v_rchild_2843_, 2);
lean_dec(v_unused_2905_);
v_unused_2906_ = lean_ctor_get(v_rchild_2843_, 1);
lean_dec(v_unused_2906_);
v_unused_2907_ = lean_ctor_get(v_rchild_2843_, 0);
lean_dec(v_unused_2907_);
v___x_2898_ = v_rchild_2843_;
v_isShared_2899_ = v_isSharedCheck_2903_;
goto v_resetjp_2897_;
}
else
{
lean_dec(v_rchild_2843_);
v___x_2898_ = lean_box(0);
v_isShared_2899_ = v_isSharedCheck_2903_;
goto v_resetjp_2897_;
}
v_resetjp_2897_:
{
lean_object* v___x_2901_; 
if (v_isShared_2899_ == 0)
{
lean_ctor_set(v___x_2898_, 3, v_rchild_2832_);
lean_ctor_set(v___x_2898_, 2, v_val_2831_);
lean_ctor_set(v___x_2898_, 1, v_key_2830_);
lean_ctor_set(v___x_2898_, 0, v___x_2838_);
v___x_2901_ = v___x_2898_;
goto v_reusejp_2900_;
}
else
{
lean_object* v_reuseFailAlloc_2902_; 
v_reuseFailAlloc_2902_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2902_, 0, v___x_2838_);
lean_ctor_set(v_reuseFailAlloc_2902_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2902_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2902_, 3, v_rchild_2832_);
v___x_2901_ = v_reuseFailAlloc_2902_;
goto v_reusejp_2900_;
}
v_reusejp_2900_:
{
lean_ctor_set_uint8(v___x_2901_, sizeof(void*)*4, v_color_2807_);
return v___x_2901_;
}
}
}
}
else
{
lean_object* v___x_2908_; 
lean_dec(v_rchild_2843_);
lean_dec(v_lchild_2840_);
lean_del_object(v___x_2834_);
v___x_2908_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_2908_, 0, v___x_2838_);
lean_ctor_set(v___x_2908_, 1, v_key_2830_);
lean_ctor_set(v___x_2908_, 2, v_val_2831_);
lean_ctor_set(v___x_2908_, 3, v_rchild_2832_);
lean_ctor_set_uint8(v___x_2908_, sizeof(void*)*4, v_color_2807_);
return v___x_2908_;
}
}
v___jp_2844_:
{
lean_object* v___x_2856_; 
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 3, v_b_2848_);
lean_ctor_set(v___x_2834_, 2, v_vx_2847_);
lean_ctor_set(v___x_2834_, 1, v_kx_2846_);
lean_ctor_set(v___x_2834_, 0, v_a_2845_);
v___x_2856_ = v___x_2834_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_a_2845_);
lean_ctor_set(v_reuseFailAlloc_2859_, 1, v_kx_2846_);
lean_ctor_set(v_reuseFailAlloc_2859_, 2, v_vx_2847_);
lean_ctor_set(v_reuseFailAlloc_2859_, 3, v_b_2848_);
lean_ctor_set_uint8(v_reuseFailAlloc_2859_, sizeof(void*)*4, v_color_2807_);
v___x_2856_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
lean_object* v___x_2857_; lean_object* v___x_2858_; 
v___x_2857_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_2857_, 0, v_c_2851_);
lean_ctor_set(v___x_2857_, 1, v_kz_2852_);
lean_ctor_set(v___x_2857_, 2, v_vz_2853_);
lean_ctor_set(v___x_2857_, 3, v_d_2854_);
lean_ctor_set_uint8(v___x_2857_, sizeof(void*)*4, v_color_2807_);
v___x_2858_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_2858_, 0, v___x_2856_);
lean_ctor_set(v___x_2858_, 1, v_ky_2849_);
lean_ctor_set(v___x_2858_, 2, v_vy_2850_);
lean_ctor_set(v___x_2858_, 3, v___x_2857_);
lean_ctor_set_uint8(v___x_2858_, sizeof(void*)*4, v_color_2839_);
return v___x_2858_;
}
}
}
else
{
lean_object* v___x_2910_; 
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 0, v___x_2838_);
v___x_2910_ = v___x_2834_;
goto v_reusejp_2909_;
}
else
{
lean_object* v_reuseFailAlloc_2911_; 
v_reuseFailAlloc_2911_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2911_, 0, v___x_2838_);
lean_ctor_set(v_reuseFailAlloc_2911_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2911_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2911_, 3, v_rchild_2832_);
lean_ctor_set_uint8(v_reuseFailAlloc_2911_, sizeof(void*)*4, v_color_2807_);
v___x_2910_ = v_reuseFailAlloc_2911_;
goto v_reusejp_2909_;
}
v_reusejp_2909_:
{
return v___x_2910_;
}
}
}
else
{
lean_object* v___x_2913_; 
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 0, v___x_2838_);
v___x_2913_ = v___x_2834_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v___x_2838_);
lean_ctor_set(v_reuseFailAlloc_2914_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2914_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2914_, 3, v_rchild_2832_);
lean_ctor_set_uint8(v_reuseFailAlloc_2914_, sizeof(void*)*4, v_color_2807_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
}
case 1:
{
lean_object* v___x_2916_; 
lean_dec(v_val_2831_);
lean_dec(v_key_2830_);
lean_dec_ref(v_cmp_2801_);
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 2, v_x_2804_);
lean_ctor_set(v___x_2834_, 1, v_x_2803_);
v___x_2916_ = v___x_2834_;
goto v_reusejp_2915_;
}
else
{
lean_object* v_reuseFailAlloc_2917_; 
v_reuseFailAlloc_2917_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2917_, 0, v_lchild_2829_);
lean_ctor_set(v_reuseFailAlloc_2917_, 1, v_x_2803_);
lean_ctor_set(v_reuseFailAlloc_2917_, 2, v_x_2804_);
lean_ctor_set(v_reuseFailAlloc_2917_, 3, v_rchild_2832_);
lean_ctor_set_uint8(v_reuseFailAlloc_2917_, sizeof(void*)*4, v_color_2807_);
v___x_2916_ = v_reuseFailAlloc_2917_;
goto v_reusejp_2915_;
}
v_reusejp_2915_:
{
return v___x_2916_;
}
}
default: 
{
lean_object* v___x_2918_; 
v___x_2918_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0___redArg(v_cmp_2801_, v_rchild_2832_, v_x_2803_, v_x_2804_);
if (lean_obj_tag(v___x_2918_) == 1)
{
uint8_t v_color_2919_; 
v_color_2919_ = lean_ctor_get_uint8(v___x_2918_, sizeof(void*)*4);
if (v_color_2919_ == 0)
{
lean_object* v_lchild_2920_; lean_object* v_key_2921_; lean_object* v_val_2922_; lean_object* v_rchild_2923_; lean_object* v_a_2925_; lean_object* v_kx_2926_; lean_object* v_vx_2927_; lean_object* v_b_2928_; lean_object* v_ky_2929_; lean_object* v_vy_2930_; lean_object* v_c_2931_; lean_object* v_kz_2932_; lean_object* v_vz_2933_; lean_object* v_d_2934_; 
v_lchild_2920_ = lean_ctor_get(v___x_2918_, 0);
lean_inc(v_lchild_2920_);
v_key_2921_ = lean_ctor_get(v___x_2918_, 1);
v_val_2922_ = lean_ctor_get(v___x_2918_, 2);
v_rchild_2923_ = lean_ctor_get(v___x_2918_, 3);
lean_inc(v_rchild_2923_);
if (lean_obj_tag(v_lchild_2920_) == 1)
{
uint8_t v_color_2940_; 
v_color_2940_ = lean_ctor_get_uint8(v_lchild_2920_, sizeof(void*)*4);
if (v_color_2940_ == 0)
{
lean_object* v_lchild_2941_; lean_object* v_key_2942_; lean_object* v_val_2943_; lean_object* v_rchild_2944_; 
lean_inc(v_val_2922_);
lean_inc(v_key_2921_);
lean_dec_ref_known(v___x_2918_, 4);
v_lchild_2941_ = lean_ctor_get(v_lchild_2920_, 0);
lean_inc(v_lchild_2941_);
v_key_2942_ = lean_ctor_get(v_lchild_2920_, 1);
lean_inc(v_key_2942_);
v_val_2943_ = lean_ctor_get(v_lchild_2920_, 2);
lean_inc(v_val_2943_);
v_rchild_2944_ = lean_ctor_get(v_lchild_2920_, 3);
lean_inc(v_rchild_2944_);
lean_dec_ref_known(v_lchild_2920_, 4);
v_a_2925_ = v_lchild_2829_;
v_kx_2926_ = v_key_2830_;
v_vx_2927_ = v_val_2831_;
v_b_2928_ = v_lchild_2941_;
v_ky_2929_ = v_key_2942_;
v_vy_2930_ = v_val_2943_;
v_c_2931_ = v_rchild_2944_;
v_kz_2932_ = v_key_2921_;
v_vz_2933_ = v_val_2922_;
v_d_2934_ = v_rchild_2923_;
goto v___jp_2924_;
}
else
{
if (lean_obj_tag(v_rchild_2923_) == 1)
{
uint8_t v_color_2945_; 
v_color_2945_ = lean_ctor_get_uint8(v_rchild_2923_, sizeof(void*)*4);
if (v_color_2945_ == 0)
{
lean_object* v_lchild_2946_; lean_object* v_key_2947_; lean_object* v_val_2948_; lean_object* v_rchild_2949_; 
lean_inc(v_val_2922_);
lean_inc(v_key_2921_);
lean_dec_ref_known(v___x_2918_, 4);
v_lchild_2946_ = lean_ctor_get(v_rchild_2923_, 0);
lean_inc(v_lchild_2946_);
v_key_2947_ = lean_ctor_get(v_rchild_2923_, 1);
lean_inc(v_key_2947_);
v_val_2948_ = lean_ctor_get(v_rchild_2923_, 2);
lean_inc(v_val_2948_);
v_rchild_2949_ = lean_ctor_get(v_rchild_2923_, 3);
lean_inc(v_rchild_2949_);
lean_dec_ref_known(v_rchild_2923_, 4);
v_a_2925_ = v_lchild_2829_;
v_kx_2926_ = v_key_2830_;
v_vx_2927_ = v_val_2831_;
v_b_2928_ = v_lchild_2920_;
v_ky_2929_ = v_key_2921_;
v_vy_2930_ = v_val_2922_;
v_c_2931_ = v_lchild_2946_;
v_kz_2932_ = v_key_2947_;
v_vz_2933_ = v_val_2948_;
v_d_2934_ = v_rchild_2949_;
goto v___jp_2924_;
}
else
{
lean_object* v___x_2951_; uint8_t v_isShared_2952_; uint8_t v_isSharedCheck_2956_; 
lean_dec_ref_known(v_lchild_2920_, 4);
lean_del_object(v___x_2834_);
v_isSharedCheck_2956_ = !lean_is_exclusive(v_rchild_2923_);
if (v_isSharedCheck_2956_ == 0)
{
lean_object* v_unused_2957_; lean_object* v_unused_2958_; lean_object* v_unused_2959_; lean_object* v_unused_2960_; 
v_unused_2957_ = lean_ctor_get(v_rchild_2923_, 3);
lean_dec(v_unused_2957_);
v_unused_2958_ = lean_ctor_get(v_rchild_2923_, 2);
lean_dec(v_unused_2958_);
v_unused_2959_ = lean_ctor_get(v_rchild_2923_, 1);
lean_dec(v_unused_2959_);
v_unused_2960_ = lean_ctor_get(v_rchild_2923_, 0);
lean_dec(v_unused_2960_);
v___x_2951_ = v_rchild_2923_;
v_isShared_2952_ = v_isSharedCheck_2956_;
goto v_resetjp_2950_;
}
else
{
lean_dec(v_rchild_2923_);
v___x_2951_ = lean_box(0);
v_isShared_2952_ = v_isSharedCheck_2956_;
goto v_resetjp_2950_;
}
v_resetjp_2950_:
{
lean_object* v___x_2954_; 
if (v_isShared_2952_ == 0)
{
lean_ctor_set(v___x_2951_, 3, v___x_2918_);
lean_ctor_set(v___x_2951_, 2, v_val_2831_);
lean_ctor_set(v___x_2951_, 1, v_key_2830_);
lean_ctor_set(v___x_2951_, 0, v_lchild_2829_);
v___x_2954_ = v___x_2951_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2955_; 
v_reuseFailAlloc_2955_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2955_, 0, v_lchild_2829_);
lean_ctor_set(v_reuseFailAlloc_2955_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2955_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2955_, 3, v___x_2918_);
v___x_2954_ = v_reuseFailAlloc_2955_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
lean_ctor_set_uint8(v___x_2954_, sizeof(void*)*4, v_color_2807_);
return v___x_2954_;
}
}
}
}
else
{
lean_object* v___x_2962_; uint8_t v_isShared_2963_; uint8_t v_isSharedCheck_2967_; 
lean_dec(v_rchild_2923_);
lean_del_object(v___x_2834_);
v_isSharedCheck_2967_ = !lean_is_exclusive(v_lchild_2920_);
if (v_isSharedCheck_2967_ == 0)
{
lean_object* v_unused_2968_; lean_object* v_unused_2969_; lean_object* v_unused_2970_; lean_object* v_unused_2971_; 
v_unused_2968_ = lean_ctor_get(v_lchild_2920_, 3);
lean_dec(v_unused_2968_);
v_unused_2969_ = lean_ctor_get(v_lchild_2920_, 2);
lean_dec(v_unused_2969_);
v_unused_2970_ = lean_ctor_get(v_lchild_2920_, 1);
lean_dec(v_unused_2970_);
v_unused_2971_ = lean_ctor_get(v_lchild_2920_, 0);
lean_dec(v_unused_2971_);
v___x_2962_ = v_lchild_2920_;
v_isShared_2963_ = v_isSharedCheck_2967_;
goto v_resetjp_2961_;
}
else
{
lean_dec(v_lchild_2920_);
v___x_2962_ = lean_box(0);
v_isShared_2963_ = v_isSharedCheck_2967_;
goto v_resetjp_2961_;
}
v_resetjp_2961_:
{
lean_object* v___x_2965_; 
if (v_isShared_2963_ == 0)
{
lean_ctor_set(v___x_2962_, 3, v___x_2918_);
lean_ctor_set(v___x_2962_, 2, v_val_2831_);
lean_ctor_set(v___x_2962_, 1, v_key_2830_);
lean_ctor_set(v___x_2962_, 0, v_lchild_2829_);
v___x_2965_ = v___x_2962_;
goto v_reusejp_2964_;
}
else
{
lean_object* v_reuseFailAlloc_2966_; 
v_reuseFailAlloc_2966_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2966_, 0, v_lchild_2829_);
lean_ctor_set(v_reuseFailAlloc_2966_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2966_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2966_, 3, v___x_2918_);
v___x_2965_ = v_reuseFailAlloc_2966_;
goto v_reusejp_2964_;
}
v_reusejp_2964_:
{
lean_ctor_set_uint8(v___x_2965_, sizeof(void*)*4, v_color_2807_);
return v___x_2965_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_rchild_2923_) == 1)
{
uint8_t v_color_2972_; 
v_color_2972_ = lean_ctor_get_uint8(v_rchild_2923_, sizeof(void*)*4);
if (v_color_2972_ == 0)
{
lean_object* v_lchild_2973_; lean_object* v_key_2974_; lean_object* v_val_2975_; lean_object* v_rchild_2976_; 
lean_inc(v_val_2922_);
lean_inc(v_key_2921_);
lean_dec_ref_known(v___x_2918_, 4);
v_lchild_2973_ = lean_ctor_get(v_rchild_2923_, 0);
lean_inc(v_lchild_2973_);
v_key_2974_ = lean_ctor_get(v_rchild_2923_, 1);
lean_inc(v_key_2974_);
v_val_2975_ = lean_ctor_get(v_rchild_2923_, 2);
lean_inc(v_val_2975_);
v_rchild_2976_ = lean_ctor_get(v_rchild_2923_, 3);
lean_inc(v_rchild_2976_);
lean_dec_ref_known(v_rchild_2923_, 4);
v_a_2925_ = v_lchild_2829_;
v_kx_2926_ = v_key_2830_;
v_vx_2927_ = v_val_2831_;
v_b_2928_ = v_lchild_2920_;
v_ky_2929_ = v_key_2921_;
v_vy_2930_ = v_val_2922_;
v_c_2931_ = v_lchild_2973_;
v_kz_2932_ = v_key_2974_;
v_vz_2933_ = v_val_2975_;
v_d_2934_ = v_rchild_2976_;
goto v___jp_2924_;
}
else
{
lean_object* v___x_2978_; uint8_t v_isShared_2979_; uint8_t v_isSharedCheck_2983_; 
lean_dec(v_lchild_2920_);
lean_del_object(v___x_2834_);
v_isSharedCheck_2983_ = !lean_is_exclusive(v_rchild_2923_);
if (v_isSharedCheck_2983_ == 0)
{
lean_object* v_unused_2984_; lean_object* v_unused_2985_; lean_object* v_unused_2986_; lean_object* v_unused_2987_; 
v_unused_2984_ = lean_ctor_get(v_rchild_2923_, 3);
lean_dec(v_unused_2984_);
v_unused_2985_ = lean_ctor_get(v_rchild_2923_, 2);
lean_dec(v_unused_2985_);
v_unused_2986_ = lean_ctor_get(v_rchild_2923_, 1);
lean_dec(v_unused_2986_);
v_unused_2987_ = lean_ctor_get(v_rchild_2923_, 0);
lean_dec(v_unused_2987_);
v___x_2978_ = v_rchild_2923_;
v_isShared_2979_ = v_isSharedCheck_2983_;
goto v_resetjp_2977_;
}
else
{
lean_dec(v_rchild_2923_);
v___x_2978_ = lean_box(0);
v_isShared_2979_ = v_isSharedCheck_2983_;
goto v_resetjp_2977_;
}
v_resetjp_2977_:
{
lean_object* v___x_2981_; 
if (v_isShared_2979_ == 0)
{
lean_ctor_set(v___x_2978_, 3, v___x_2918_);
lean_ctor_set(v___x_2978_, 2, v_val_2831_);
lean_ctor_set(v___x_2978_, 1, v_key_2830_);
lean_ctor_set(v___x_2978_, 0, v_lchild_2829_);
v___x_2981_ = v___x_2978_;
goto v_reusejp_2980_;
}
else
{
lean_object* v_reuseFailAlloc_2982_; 
v_reuseFailAlloc_2982_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2982_, 0, v_lchild_2829_);
lean_ctor_set(v_reuseFailAlloc_2982_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2982_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2982_, 3, v___x_2918_);
v___x_2981_ = v_reuseFailAlloc_2982_;
goto v_reusejp_2980_;
}
v_reusejp_2980_:
{
lean_ctor_set_uint8(v___x_2981_, sizeof(void*)*4, v_color_2807_);
return v___x_2981_;
}
}
}
}
else
{
lean_object* v___x_2988_; 
lean_dec(v_rchild_2923_);
lean_dec(v_lchild_2920_);
lean_del_object(v___x_2834_);
v___x_2988_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_2988_, 0, v_lchild_2829_);
lean_ctor_set(v___x_2988_, 1, v_key_2830_);
lean_ctor_set(v___x_2988_, 2, v_val_2831_);
lean_ctor_set(v___x_2988_, 3, v___x_2918_);
lean_ctor_set_uint8(v___x_2988_, sizeof(void*)*4, v_color_2807_);
return v___x_2988_;
}
}
v___jp_2924_:
{
lean_object* v___x_2936_; 
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 3, v_b_2928_);
lean_ctor_set(v___x_2834_, 2, v_vx_2927_);
lean_ctor_set(v___x_2834_, 1, v_kx_2926_);
lean_ctor_set(v___x_2834_, 0, v_a_2925_);
v___x_2936_ = v___x_2834_;
goto v_reusejp_2935_;
}
else
{
lean_object* v_reuseFailAlloc_2939_; 
v_reuseFailAlloc_2939_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2939_, 0, v_a_2925_);
lean_ctor_set(v_reuseFailAlloc_2939_, 1, v_kx_2926_);
lean_ctor_set(v_reuseFailAlloc_2939_, 2, v_vx_2927_);
lean_ctor_set(v_reuseFailAlloc_2939_, 3, v_b_2928_);
lean_ctor_set_uint8(v_reuseFailAlloc_2939_, sizeof(void*)*4, v_color_2807_);
v___x_2936_ = v_reuseFailAlloc_2939_;
goto v_reusejp_2935_;
}
v_reusejp_2935_:
{
lean_object* v___x_2937_; lean_object* v___x_2938_; 
v___x_2937_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_2937_, 0, v_c_2931_);
lean_ctor_set(v___x_2937_, 1, v_kz_2932_);
lean_ctor_set(v___x_2937_, 2, v_vz_2933_);
lean_ctor_set(v___x_2937_, 3, v_d_2934_);
lean_ctor_set_uint8(v___x_2937_, sizeof(void*)*4, v_color_2807_);
v___x_2938_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_2938_, 0, v___x_2936_);
lean_ctor_set(v___x_2938_, 1, v_ky_2929_);
lean_ctor_set(v___x_2938_, 2, v_vy_2930_);
lean_ctor_set(v___x_2938_, 3, v___x_2937_);
lean_ctor_set_uint8(v___x_2938_, sizeof(void*)*4, v_color_2919_);
return v___x_2938_;
}
}
}
else
{
lean_object* v___x_2990_; 
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 3, v___x_2918_);
v___x_2990_ = v___x_2834_;
goto v_reusejp_2989_;
}
else
{
lean_object* v_reuseFailAlloc_2991_; 
v_reuseFailAlloc_2991_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2991_, 0, v_lchild_2829_);
lean_ctor_set(v_reuseFailAlloc_2991_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2991_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2991_, 3, v___x_2918_);
lean_ctor_set_uint8(v_reuseFailAlloc_2991_, sizeof(void*)*4, v_color_2807_);
v___x_2990_ = v_reuseFailAlloc_2991_;
goto v_reusejp_2989_;
}
v_reusejp_2989_:
{
return v___x_2990_;
}
}
}
else
{
lean_object* v___x_2993_; 
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 3, v___x_2918_);
v___x_2993_ = v___x_2834_;
goto v_reusejp_2992_;
}
else
{
lean_object* v_reuseFailAlloc_2994_; 
v_reuseFailAlloc_2994_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2994_, 0, v_lchild_2829_);
lean_ctor_set(v_reuseFailAlloc_2994_, 1, v_key_2830_);
lean_ctor_set(v_reuseFailAlloc_2994_, 2, v_val_2831_);
lean_ctor_set(v_reuseFailAlloc_2994_, 3, v___x_2918_);
lean_ctor_set_uint8(v_reuseFailAlloc_2994_, sizeof(void*)*4, v_color_2807_);
v___x_2993_ = v_reuseFailAlloc_2994_;
goto v_reusejp_2992_;
}
v_reusejp_2992_:
{
return v___x_2993_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0___redArg(lean_object* v_cmp_2996_, lean_object* v_t_2997_, lean_object* v_k_2998_, lean_object* v_v_2999_){
_start:
{
uint8_t v___x_3000_; 
v___x_3000_ = l_Lean_RBNode_isRed___redArg(v_t_2997_);
if (v___x_3000_ == 0)
{
lean_object* v___x_3001_; 
v___x_3001_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0___redArg(v_cmp_2996_, v_t_2997_, v_k_2998_, v_v_2999_);
return v___x_3001_;
}
else
{
lean_object* v___x_3002_; lean_object* v___x_3003_; 
v___x_3002_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0___redArg(v_cmp_2996_, v_t_2997_, v_k_2998_, v_v_2999_);
v___x_3003_ = l_Lean_RBNode_setBlack___redArg(v___x_3002_);
return v___x_3003_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_find___at___00Lean_RBMap_mergeBy_spec__1___redArg(lean_object* v_cmp_3004_, lean_object* v_x_3005_, lean_object* v_x_3006_){
_start:
{
if (lean_obj_tag(v_x_3005_) == 0)
{
lean_object* v___x_3007_; 
lean_dec(v_x_3006_);
lean_dec_ref(v_cmp_3004_);
v___x_3007_ = lean_box(0);
return v___x_3007_;
}
else
{
lean_object* v_lchild_3008_; lean_object* v_key_3009_; lean_object* v_val_3010_; lean_object* v_rchild_3011_; lean_object* v___x_3012_; uint8_t v___x_3013_; 
v_lchild_3008_ = lean_ctor_get(v_x_3005_, 0);
lean_inc(v_lchild_3008_);
v_key_3009_ = lean_ctor_get(v_x_3005_, 1);
lean_inc(v_key_3009_);
v_val_3010_ = lean_ctor_get(v_x_3005_, 2);
lean_inc(v_val_3010_);
v_rchild_3011_ = lean_ctor_get(v_x_3005_, 3);
lean_inc(v_rchild_3011_);
lean_dec_ref_known(v_x_3005_, 4);
lean_inc_ref(v_cmp_3004_);
lean_inc(v_x_3006_);
v___x_3012_ = lean_apply_2(v_cmp_3004_, v_x_3006_, v_key_3009_);
v___x_3013_ = lean_unbox(v___x_3012_);
switch(v___x_3013_)
{
case 0:
{
lean_dec(v_rchild_3011_);
lean_dec(v_val_3010_);
v_x_3005_ = v_lchild_3008_;
goto _start;
}
case 1:
{
lean_object* v___x_3015_; 
lean_dec(v_rchild_3011_);
lean_dec(v_lchild_3008_);
lean_dec(v_x_3006_);
lean_dec_ref(v_cmp_3004_);
v___x_3015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3015_, 0, v_val_3010_);
return v___x_3015_;
}
default: 
{
lean_dec(v_val_3010_);
lean_dec(v_lchild_3008_);
v_x_3005_ = v_rchild_3011_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_mergeBy_spec__2___redArg(lean_object* v_cmp_3017_, lean_object* v_mergeFn_3018_, lean_object* v_x_3019_, lean_object* v_x_3020_){
_start:
{
if (lean_obj_tag(v_x_3020_) == 0)
{
lean_dec(v_mergeFn_3018_);
lean_dec_ref(v_cmp_3017_);
return v_x_3019_;
}
else
{
lean_object* v_lchild_3021_; lean_object* v_key_3022_; lean_object* v_val_3023_; lean_object* v_rchild_3024_; lean_object* v_val_3025_; lean_object* v___y_3027_; lean_object* v___x_3030_; 
v_lchild_3021_ = lean_ctor_get(v_x_3020_, 0);
lean_inc(v_lchild_3021_);
v_key_3022_ = lean_ctor_get(v_x_3020_, 1);
lean_inc_n(v_key_3022_, 2);
v_val_3023_ = lean_ctor_get(v_x_3020_, 2);
lean_inc(v_val_3023_);
v_rchild_3024_ = lean_ctor_get(v_x_3020_, 3);
lean_inc(v_rchild_3024_);
lean_dec_ref_known(v_x_3020_, 4);
lean_inc(v_mergeFn_3018_);
lean_inc_ref_n(v_cmp_3017_, 2);
v_val_3025_ = l_Lean_RBNode_fold___at___00Lean_RBMap_mergeBy_spec__2___redArg(v_cmp_3017_, v_mergeFn_3018_, v_x_3019_, v_lchild_3021_);
lean_inc(v_val_3025_);
v___x_3030_ = l_Lean_RBNode_find___at___00Lean_RBMap_mergeBy_spec__1___redArg(v_cmp_3017_, v_val_3025_, v_key_3022_);
if (lean_obj_tag(v___x_3030_) == 0)
{
v___y_3027_ = v_val_3023_;
goto v___jp_3026_;
}
else
{
lean_object* v_val_3031_; lean_object* v___x_3032_; 
v_val_3031_ = lean_ctor_get(v___x_3030_, 0);
lean_inc(v_val_3031_);
lean_dec_ref_known(v___x_3030_, 1);
lean_inc(v_mergeFn_3018_);
lean_inc(v_key_3022_);
v___x_3032_ = lean_apply_3(v_mergeFn_3018_, v_key_3022_, v_val_3031_, v_val_3023_);
v___y_3027_ = v___x_3032_;
goto v___jp_3026_;
}
v___jp_3026_:
{
lean_object* v___x_3028_; 
lean_inc_ref(v_cmp_3017_);
v___x_3028_ = l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0___redArg(v_cmp_3017_, v_val_3025_, v_key_3022_, v___y_3027_);
v_x_3019_ = v___x_3028_;
v_x_3020_ = v_rchild_3024_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_mergeBy___redArg(lean_object* v_cmp_3033_, lean_object* v_mergeFn_3034_, lean_object* v_t_u2081_3035_, lean_object* v_t_u2082_3036_){
_start:
{
lean_object* v___x_3037_; 
v___x_3037_ = l_Lean_RBNode_fold___at___00Lean_RBMap_mergeBy_spec__2___redArg(v_cmp_3033_, v_mergeFn_3034_, v_t_u2081_3035_, v_t_u2082_3036_);
return v___x_3037_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_mergeBy(lean_object* v_00_u03b1_3038_, lean_object* v_00_u03b2_3039_, lean_object* v_cmp_3040_, lean_object* v_mergeFn_3041_, lean_object* v_t_u2081_3042_, lean_object* v_t_u2082_3043_){
_start:
{
lean_object* v___x_3044_; 
v___x_3044_ = l_Lean_RBNode_fold___at___00Lean_RBMap_mergeBy_spec__2___redArg(v_cmp_3040_, v_mergeFn_3041_, v_t_u2081_3042_, v_t_u2082_3043_);
return v___x_3044_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0(lean_object* v_00_u03b1_3045_, lean_object* v_cmp_3046_, lean_object* v_00_u03b2_3047_, lean_object* v_t_3048_, lean_object* v_k_3049_, lean_object* v_v_3050_){
_start:
{
lean_object* v___x_3051_; 
v___x_3051_ = l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0___redArg(v_cmp_3046_, v_t_3048_, v_k_3049_, v_v_3050_);
return v___x_3051_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_find___at___00Lean_RBMap_mergeBy_spec__1(lean_object* v_00_u03b1_3052_, lean_object* v_cmp_3053_, lean_object* v_00_u03b2_3054_, lean_object* v_x_3055_, lean_object* v_x_3056_){
_start:
{
lean_object* v___x_3057_; 
v___x_3057_ = l_Lean_RBNode_find___at___00Lean_RBMap_mergeBy_spec__1___redArg(v_cmp_3053_, v_x_3055_, v_x_3056_);
return v___x_3057_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_mergeBy_spec__2(lean_object* v_00_u03b1_3058_, lean_object* v_00_u03b2_3059_, lean_object* v_cmp_3060_, lean_object* v_mergeFn_3061_, lean_object* v_x_3062_, lean_object* v_x_3063_){
_start:
{
lean_object* v___x_3064_; 
v___x_3064_ = l_Lean_RBNode_fold___at___00Lean_RBMap_mergeBy_spec__2___redArg(v_cmp_3060_, v_mergeFn_3061_, v_x_3062_, v_x_3063_);
return v___x_3064_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0(lean_object* v_00_u03b1_3065_, lean_object* v_cmp_3066_, lean_object* v_00_u03b2_3067_, lean_object* v_x_3068_, lean_object* v_x_3069_, lean_object* v_x_3070_){
_start:
{
lean_object* v___x_3071_; 
v___x_3071_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0_spec__0___redArg(v_cmp_3066_, v_x_3068_, v_x_3069_, v_x_3070_);
return v___x_3071_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_intersectBy_spec__0___redArg(lean_object* v_t_u2082_3072_, lean_object* v_cmp_3073_, lean_object* v_mergeFn_3074_, lean_object* v_x_3075_, lean_object* v_x_3076_){
_start:
{
if (lean_obj_tag(v_x_3076_) == 0)
{
lean_dec(v_mergeFn_3074_);
lean_dec_ref(v_cmp_3073_);
lean_dec(v_t_u2082_3072_);
return v_x_3075_;
}
else
{
lean_object* v_lchild_3077_; lean_object* v_key_3078_; lean_object* v_val_3079_; lean_object* v_rchild_3080_; lean_object* v_val_3081_; lean_object* v___x_3082_; 
v_lchild_3077_ = lean_ctor_get(v_x_3076_, 0);
lean_inc(v_lchild_3077_);
v_key_3078_ = lean_ctor_get(v_x_3076_, 1);
lean_inc_n(v_key_3078_, 2);
v_val_3079_ = lean_ctor_get(v_x_3076_, 2);
lean_inc(v_val_3079_);
v_rchild_3080_ = lean_ctor_get(v_x_3076_, 3);
lean_inc(v_rchild_3080_);
lean_dec_ref_known(v_x_3076_, 4);
lean_inc(v_mergeFn_3074_);
lean_inc_ref_n(v_cmp_3073_, 2);
lean_inc_n(v_t_u2082_3072_, 2);
v_val_3081_ = l_Lean_RBNode_fold___at___00Lean_RBMap_intersectBy_spec__0___redArg(v_t_u2082_3072_, v_cmp_3073_, v_mergeFn_3074_, v_x_3075_, v_lchild_3077_);
v___x_3082_ = l_Lean_RBNode_find___at___00Lean_RBMap_mergeBy_spec__1___redArg(v_cmp_3073_, v_t_u2082_3072_, v_key_3078_);
if (lean_obj_tag(v___x_3082_) == 0)
{
lean_dec(v_val_3079_);
lean_dec(v_key_3078_);
v_x_3075_ = v_val_3081_;
v_x_3076_ = v_rchild_3080_;
goto _start;
}
else
{
lean_object* v_val_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; 
v_val_3084_ = lean_ctor_get(v___x_3082_, 0);
lean_inc(v_val_3084_);
lean_dec_ref_known(v___x_3082_, 1);
lean_inc(v_mergeFn_3074_);
lean_inc(v_key_3078_);
v___x_3085_ = lean_apply_3(v_mergeFn_3074_, v_key_3078_, v_val_3079_, v_val_3084_);
lean_inc_ref(v_cmp_3073_);
v___x_3086_ = l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0___redArg(v_cmp_3073_, v_val_3081_, v_key_3078_, v___x_3085_);
v_x_3075_ = v___x_3086_;
v_x_3076_ = v_rchild_3080_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_intersectBy___redArg(lean_object* v_cmp_3088_, lean_object* v_mergeFn_3089_, lean_object* v_t_u2081_3090_, lean_object* v_t_u2082_3091_){
_start:
{
lean_object* v___x_3092_; lean_object* v___x_3093_; 
v___x_3092_ = lean_box(0);
v___x_3093_ = l_Lean_RBNode_fold___at___00Lean_RBMap_intersectBy_spec__0___redArg(v_t_u2082_3091_, v_cmp_3088_, v_mergeFn_3089_, v___x_3092_, v_t_u2081_3090_);
return v___x_3093_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_intersectBy(lean_object* v_00_u03b1_3094_, lean_object* v_00_u03b2_3095_, lean_object* v_cmp_3096_, lean_object* v_00_u03b3_3097_, lean_object* v_00_u03b4_3098_, lean_object* v_mergeFn_3099_, lean_object* v_t_u2081_3100_, lean_object* v_t_u2082_3101_){
_start:
{
lean_object* v___x_3102_; 
v___x_3102_ = l_Lean_RBMap_intersectBy___redArg(v_cmp_3096_, v_mergeFn_3099_, v_t_u2081_3100_, v_t_u2082_3101_);
return v___x_3102_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_intersectBy_spec__0(lean_object* v_00_u03b1_3103_, lean_object* v_00_u03b2_3104_, lean_object* v_00_u03b4_3105_, lean_object* v_00_u03b3_3106_, lean_object* v_t_u2082_3107_, lean_object* v_cmp_3108_, lean_object* v_mergeFn_3109_, lean_object* v_x_3110_, lean_object* v_x_3111_){
_start:
{
lean_object* v___x_3112_; 
v___x_3112_ = l_Lean_RBNode_fold___at___00Lean_RBMap_intersectBy_spec__0___redArg(v_t_u2082_3107_, v_cmp_3108_, v_mergeFn_3109_, v_x_3110_, v_x_3111_);
return v___x_3112_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_filter_spec__0___redArg(lean_object* v_f_3113_, lean_object* v_cmp_3114_, lean_object* v_x_3115_, lean_object* v_x_3116_){
_start:
{
if (lean_obj_tag(v_x_3116_) == 0)
{
lean_dec_ref(v_cmp_3114_);
lean_dec_ref(v_f_3113_);
return v_x_3115_;
}
else
{
lean_object* v_lchild_3117_; lean_object* v_key_3118_; lean_object* v_val_3119_; lean_object* v_rchild_3120_; lean_object* v_val_3121_; lean_object* v___x_3122_; uint8_t v___x_3123_; 
v_lchild_3117_ = lean_ctor_get(v_x_3116_, 0);
lean_inc(v_lchild_3117_);
v_key_3118_ = lean_ctor_get(v_x_3116_, 1);
lean_inc_n(v_key_3118_, 2);
v_val_3119_ = lean_ctor_get(v_x_3116_, 2);
lean_inc_n(v_val_3119_, 2);
v_rchild_3120_ = lean_ctor_get(v_x_3116_, 3);
lean_inc(v_rchild_3120_);
lean_dec_ref_known(v_x_3116_, 4);
lean_inc_ref(v_cmp_3114_);
lean_inc_ref_n(v_f_3113_, 2);
v_val_3121_ = l_Lean_RBNode_fold___at___00Lean_RBMap_filter_spec__0___redArg(v_f_3113_, v_cmp_3114_, v_x_3115_, v_lchild_3117_);
v___x_3122_ = lean_apply_2(v_f_3113_, v_key_3118_, v_val_3119_);
v___x_3123_ = lean_unbox(v___x_3122_);
if (v___x_3123_ == 0)
{
lean_dec(v_val_3119_);
lean_dec(v_key_3118_);
v_x_3115_ = v_val_3121_;
v_x_3116_ = v_rchild_3120_;
goto _start;
}
else
{
lean_object* v___x_3125_; 
lean_inc_ref(v_cmp_3114_);
v___x_3125_ = l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0___redArg(v_cmp_3114_, v_val_3121_, v_key_3118_, v_val_3119_);
v_x_3115_ = v___x_3125_;
v_x_3116_ = v_rchild_3120_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_filter___redArg(lean_object* v_cmp_3127_, lean_object* v_f_3128_, lean_object* v_m_3129_){
_start:
{
lean_object* v___x_3130_; lean_object* v___x_3131_; 
v___x_3130_ = lean_box(0);
v___x_3131_ = l_Lean_RBNode_fold___at___00Lean_RBMap_filter_spec__0___redArg(v_f_3128_, v_cmp_3127_, v___x_3130_, v_m_3129_);
return v___x_3131_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_filter(lean_object* v_00_u03b1_3132_, lean_object* v_00_u03b2_3133_, lean_object* v_cmp_3134_, lean_object* v_f_3135_, lean_object* v_m_3136_){
_start:
{
lean_object* v___x_3137_; 
v___x_3137_ = l_Lean_RBMap_filter___redArg(v_cmp_3134_, v_f_3135_, v_m_3136_);
return v___x_3137_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_filter_spec__0(lean_object* v_00_u03b1_3138_, lean_object* v_00_u03b2_3139_, lean_object* v_f_3140_, lean_object* v_cmp_3141_, lean_object* v_x_3142_, lean_object* v_x_3143_){
_start:
{
lean_object* v___x_3144_; 
v___x_3144_ = l_Lean_RBNode_fold___at___00Lean_RBMap_filter_spec__0___redArg(v_f_3140_, v_cmp_3141_, v_x_3142_, v_x_3143_);
return v___x_3144_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_filterMap_spec__0___redArg(lean_object* v_f_3145_, lean_object* v_cmp_3146_, lean_object* v_x_3147_, lean_object* v_x_3148_){
_start:
{
if (lean_obj_tag(v_x_3148_) == 0)
{
lean_dec_ref(v_cmp_3146_);
lean_dec_ref(v_f_3145_);
return v_x_3147_;
}
else
{
lean_object* v_lchild_3149_; lean_object* v_key_3150_; lean_object* v_val_3151_; lean_object* v_rchild_3152_; lean_object* v_val_3153_; lean_object* v___x_3154_; 
v_lchild_3149_ = lean_ctor_get(v_x_3148_, 0);
lean_inc(v_lchild_3149_);
v_key_3150_ = lean_ctor_get(v_x_3148_, 1);
lean_inc_n(v_key_3150_, 2);
v_val_3151_ = lean_ctor_get(v_x_3148_, 2);
lean_inc(v_val_3151_);
v_rchild_3152_ = lean_ctor_get(v_x_3148_, 3);
lean_inc(v_rchild_3152_);
lean_dec_ref_known(v_x_3148_, 4);
lean_inc_ref(v_cmp_3146_);
lean_inc_ref_n(v_f_3145_, 2);
v_val_3153_ = l_Lean_RBNode_fold___at___00Lean_RBMap_filterMap_spec__0___redArg(v_f_3145_, v_cmp_3146_, v_x_3147_, v_lchild_3149_);
v___x_3154_ = lean_apply_2(v_f_3145_, v_key_3150_, v_val_3151_);
if (lean_obj_tag(v___x_3154_) == 0)
{
lean_dec(v_key_3150_);
v_x_3147_ = v_val_3153_;
v_x_3148_ = v_rchild_3152_;
goto _start;
}
else
{
lean_object* v_val_3156_; lean_object* v___x_3157_; 
v_val_3156_ = lean_ctor_get(v___x_3154_, 0);
lean_inc(v_val_3156_);
lean_dec_ref_known(v___x_3154_, 1);
lean_inc_ref(v_cmp_3146_);
v___x_3157_ = l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0___redArg(v_cmp_3146_, v_val_3153_, v_key_3150_, v_val_3156_);
v_x_3147_ = v___x_3157_;
v_x_3148_ = v_rchild_3152_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_filterMap___redArg(lean_object* v_cmp_3159_, lean_object* v_f_3160_, lean_object* v_m_3161_){
_start:
{
lean_object* v___x_3162_; lean_object* v___x_3163_; 
v___x_3162_ = lean_box(0);
v___x_3163_ = l_Lean_RBNode_fold___at___00Lean_RBMap_filterMap_spec__0___redArg(v_f_3160_, v_cmp_3159_, v___x_3162_, v_m_3161_);
return v___x_3163_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBMap_filterMap(lean_object* v_00_u03b1_3164_, lean_object* v_00_u03b2_3165_, lean_object* v_cmp_3166_, lean_object* v_00_u03b3_3167_, lean_object* v_f_3168_, lean_object* v_m_3169_){
_start:
{
lean_object* v___x_3170_; 
v___x_3170_ = l_Lean_RBMap_filterMap___redArg(v_cmp_3166_, v_f_3168_, v_m_3169_);
return v___x_3170_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBMap_filterMap_spec__0(lean_object* v_00_u03b1_3171_, lean_object* v_00_u03b2_3172_, lean_object* v_00_u03b3_3173_, lean_object* v_f_3174_, lean_object* v_cmp_3175_, lean_object* v_x_3176_, lean_object* v_x_3177_){
_start:
{
lean_object* v___x_3178_; 
v___x_3178_ = l_Lean_RBNode_fold___at___00Lean_RBMap_filterMap_spec__0___redArg(v_f_3174_, v_cmp_3175_, v_x_3176_, v_x_3177_);
return v___x_3178_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_rbmapOf_spec__0___redArg(lean_object* v_cmp_3179_, lean_object* v_x_3180_, lean_object* v_x_3181_){
_start:
{
if (lean_obj_tag(v_x_3181_) == 0)
{
lean_dec_ref(v_cmp_3179_);
return v_x_3180_;
}
else
{
lean_object* v_head_3182_; lean_object* v_tail_3183_; lean_object* v_fst_3184_; lean_object* v_snd_3185_; lean_object* v___x_3186_; 
v_head_3182_ = lean_ctor_get(v_x_3181_, 0);
lean_inc(v_head_3182_);
v_tail_3183_ = lean_ctor_get(v_x_3181_, 1);
lean_inc(v_tail_3183_);
lean_dec_ref_known(v_x_3181_, 2);
v_fst_3184_ = lean_ctor_get(v_head_3182_, 0);
lean_inc(v_fst_3184_);
v_snd_3185_ = lean_ctor_get(v_head_3182_, 1);
lean_inc(v_snd_3185_);
lean_dec(v_head_3182_);
lean_inc_ref(v_cmp_3179_);
v___x_3186_ = l_Lean_RBNode_insert___at___00Lean_RBMap_mergeBy_spec__0___redArg(v_cmp_3179_, v_x_3180_, v_fst_3184_, v_snd_3185_);
v_x_3180_ = v___x_3186_;
v_x_3181_ = v_tail_3183_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_rbmapOf___redArg(lean_object* v_l_3188_, lean_object* v_cmp_3189_){
_start:
{
lean_object* v___x_3190_; lean_object* v___x_3191_; 
v___x_3190_ = lean_box(0);
v___x_3191_ = l_List_foldl___at___00Lean_rbmapOf_spec__0___redArg(v_cmp_3189_, v___x_3190_, v_l_3188_);
return v___x_3191_;
}
}
LEAN_EXPORT lean_object* l_Lean_rbmapOf(lean_object* v_00_u03b1_3192_, lean_object* v_00_u03b2_3193_, lean_object* v_l_3194_, lean_object* v_cmp_3195_){
_start:
{
lean_object* v___x_3196_; 
v___x_3196_ = l_Lean_rbmapOf___redArg(v_l_3194_, v_cmp_3195_);
return v___x_3196_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_rbmapOf_spec__0(lean_object* v_00_u03b1_3197_, lean_object* v_00_u03b2_3198_, lean_object* v_cmp_3199_, lean_object* v_x_3200_, lean_object* v_x_3201_){
_start:
{
lean_object* v___x_3202_; 
v___x_3202_ = l_List_foldl___at___00Lean_rbmapOf_spec__0___redArg(v_cmp_3199_, v_x_3200_, v_x_3201_);
return v___x_3202_;
}
}
lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_RBMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_RBMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_RBMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_RBMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_RBMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_RBMap(builtin);
}
#ifdef __cplusplus
}
#endif
