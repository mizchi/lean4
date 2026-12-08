// Lean compiler output
// Module: Lean.Data.RBTree
// Imports: public import Lean.Data.RBMap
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
lean_object* l_Lean_RBNode_findCore___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_RBNode_min___redArg(lean_object*);
lean_object* l_Lean_RBNode_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_RBNode_isRed___redArg(lean_object*);
lean_object* l_Lean_RBNode_setBlack___redArg(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_RBNode_revFold___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t l_Lean_RBNode_any___redArg(lean_object*, lean_object*);
lean_object* l_Lean_RBNode_depth___redArg(lean_object*, lean_object*);
lean_object* l_Lean_RBNode_foldM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_RBNode_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_RBNode_fold___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_RBNode_isBlack___redArg(lean_object*);
lean_object* l_Lean_RBNode_balLeft___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_RBNode_appendTrees___redArg(lean_object*, lean_object*);
lean_object* l_Lean_RBNode_balRight___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_RBMap_filter___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l_Lean_RBNode_all___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_RBNode_max___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBTree___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBTree___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBTree(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBTree___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkRBTree___redArg();
LEAN_EXPORT lean_object* l_Lean_mkRBTree___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkRBTree(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkRBTree___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBTree___redArg();
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBTree___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBTree(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBTree___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_RBTree_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_empty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_empty___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_depth___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_depth___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_depth(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_depth___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_revFold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_revFold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_revFold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_foldM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_RBTree_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_RBTree_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBTree_toList___redArg___closed__0 = (const lean_object*)&l_Lean_RBTree_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_RBTree_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_toList___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_RBTree_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_RBTree_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_RBTree_toArray___redArg___closed__0 = (const lean_object*)&l_Lean_RBTree_toArray___redArg___closed__0_value;
static const lean_array_object l_Lean_RBTree_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_RBTree_toArray___redArg___closed__1 = (const lean_object*)&l_Lean_RBTree_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_RBTree_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_toArray___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_min___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_min___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_min(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_min___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_max___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_max___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_max(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_max___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_RBTree_instRepr___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.rbtreeOf "};
static const lean_object* l_Lean_RBTree_instRepr___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_RBTree_instRepr___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_RBTree_instRepr___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_RBTree_instRepr___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_RBTree_instRepr___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_RBTree_instRepr___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_erase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_ofList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_find_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_contains(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_RBTree_fromList_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fromList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fromList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_RBTree_fromList_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fromArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fromArray___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fromArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_fromArray___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_all___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_any(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_findCore___at___00Lean_RBTree_subset_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_subset___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_subset___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_subset(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_subset___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_findCore___at___00Lean_RBTree_subset_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_seteq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_seteq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_seteq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_seteq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBTree_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_union(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBTree_union_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBTree_diff_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_diff(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBTree_diff_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_RBTree_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_filter___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_filter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RBTree_filter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_rbtreeOf___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_rbtreeOf(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBTree___redArg(){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(0);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBTree___redArg___boxed(lean_object* v___dummy_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_instInhabitedRBTree___redArg();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBTree(lean_object* v_00_u03b1_5_, lean_object* v_p_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_box(0);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedRBTree___boxed(lean_object* v_00_u03b1_8_, lean_object* v_p_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_instInhabitedRBTree(v_00_u03b1_8_, v_p_9_);
lean_dec_ref(v_p_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRBTree___redArg(){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_box(0);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRBTree___redArg___boxed(lean_object* v___dummy_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = l_Lean_mkRBTree___redArg();
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRBTree(lean_object* v_00_u03b1_15_, lean_object* v_cmp_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = lean_box(0);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRBTree___boxed(lean_object* v_00_u03b1_18_, lean_object* v_cmp_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lean_mkRBTree(v_00_u03b1_18_, v_cmp_19_);
lean_dec_ref(v_cmp_19_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBTree___redArg(){
_start:
{
lean_object* v___x_22_; 
v___x_22_ = lean_box(0);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBTree___redArg___boxed(lean_object* v___dummy_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_instEmptyCollectionRBTree___redArg();
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBTree(lean_object* v_00_u03b1_25_, lean_object* v_cmp_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = lean_box(0);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionRBTree___boxed(lean_object* v_00_u03b1_28_, lean_object* v_cmp_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Lean_instEmptyCollectionRBTree(v_00_u03b1_28_, v_cmp_29_);
lean_dec_ref(v_cmp_29_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_empty___redArg(){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = lean_box(0);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_empty___redArg___boxed(lean_object* v___dummy_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lean_RBTree_empty___redArg();
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_empty(lean_object* v_00_u03b1_35_, lean_object* v_cmp_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lean_box(0);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_empty___boxed(lean_object* v_00_u03b1_38_, lean_object* v_cmp_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Lean_RBTree_empty(v_00_u03b1_38_, v_cmp_39_);
lean_dec_ref(v_cmp_39_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_depth___redArg(lean_object* v_f_41_, lean_object* v_t_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_RBNode_depth___redArg(v_f_41_, v_t_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_depth___redArg___boxed(lean_object* v_f_44_, lean_object* v_t_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lean_RBTree_depth___redArg(v_f_44_, v_t_45_);
lean_dec(v_t_45_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_depth(lean_object* v_00_u03b1_47_, lean_object* v_cmp_48_, lean_object* v_f_49_, lean_object* v_t_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_RBNode_depth___redArg(v_f_49_, v_t_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_depth___boxed(lean_object* v_00_u03b1_52_, lean_object* v_cmp_53_, lean_object* v_f_54_, lean_object* v_t_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lean_RBTree_depth(v_00_u03b1_52_, v_cmp_53_, v_f_54_, v_t_55_);
lean_dec(v_t_55_);
lean_dec_ref(v_cmp_53_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fold___redArg___lam__0(lean_object* v_f_57_, lean_object* v_r_58_, lean_object* v_a_59_, lean_object* v_x_60_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = lean_apply_2(v_f_57_, v_r_58_, v_a_59_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fold___redArg(lean_object* v_f_62_, lean_object* v_init_63_, lean_object* v_t_64_){
_start:
{
lean_object* v___f_65_; lean_object* v___x_66_; 
v___f_65_ = lean_alloc_closure((void*)(l_Lean_RBTree_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_65_, 0, v_f_62_);
v___x_66_ = l_Lean_RBNode_fold___redArg(v___f_65_, v_init_63_, v_t_64_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fold(lean_object* v_00_u03b1_67_, lean_object* v_00_u03b2_68_, lean_object* v_cmp_69_, lean_object* v_f_70_, lean_object* v_init_71_, lean_object* v_t_72_){
_start:
{
lean_object* v___f_73_; lean_object* v___x_74_; 
v___f_73_ = lean_alloc_closure((void*)(l_Lean_RBTree_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_73_, 0, v_f_70_);
v___x_74_ = l_Lean_RBNode_fold___redArg(v___f_73_, v_init_71_, v_t_72_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fold___boxed(lean_object* v_00_u03b1_75_, lean_object* v_00_u03b2_76_, lean_object* v_cmp_77_, lean_object* v_f_78_, lean_object* v_init_79_, lean_object* v_t_80_){
_start:
{
lean_object* v_res_81_; 
v_res_81_ = l_Lean_RBTree_fold(v_00_u03b1_75_, v_00_u03b2_76_, v_cmp_77_, v_f_78_, v_init_79_, v_t_80_);
lean_dec_ref(v_cmp_77_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_revFold___redArg(lean_object* v_f_82_, lean_object* v_init_83_, lean_object* v_t_84_){
_start:
{
lean_object* v___f_85_; lean_object* v___x_86_; 
v___f_85_ = lean_alloc_closure((void*)(l_Lean_RBTree_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_85_, 0, v_f_82_);
v___x_86_ = l_Lean_RBNode_revFold___redArg(v___f_85_, v_init_83_, v_t_84_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_revFold(lean_object* v_00_u03b1_87_, lean_object* v_00_u03b2_88_, lean_object* v_cmp_89_, lean_object* v_f_90_, lean_object* v_init_91_, lean_object* v_t_92_){
_start:
{
lean_object* v___f_93_; lean_object* v___x_94_; 
v___f_93_ = lean_alloc_closure((void*)(l_Lean_RBTree_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_93_, 0, v_f_90_);
v___x_94_ = l_Lean_RBNode_revFold___redArg(v___f_93_, v_init_91_, v_t_92_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_revFold___boxed(lean_object* v_00_u03b1_95_, lean_object* v_00_u03b2_96_, lean_object* v_cmp_97_, lean_object* v_f_98_, lean_object* v_init_99_, lean_object* v_t_100_){
_start:
{
lean_object* v_res_101_; 
v_res_101_ = l_Lean_RBTree_revFold(v_00_u03b1_95_, v_00_u03b2_96_, v_cmp_97_, v_f_98_, v_init_99_, v_t_100_);
lean_dec_ref(v_cmp_97_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_foldM___redArg(lean_object* v_inst_102_, lean_object* v_f_103_, lean_object* v_init_104_, lean_object* v_t_105_){
_start:
{
lean_object* v___f_106_; lean_object* v___f_107_; lean_object* v___f_108_; lean_object* v___f_109_; lean_object* v___f_110_; lean_object* v___f_111_; lean_object* v___f_112_; lean_object* v___f_113_; lean_object* v___x_114_; 
v___f_106_ = lean_ctor_get(v_inst_102_, 0);
lean_inc_ref(v___f_106_);
v___f_107_ = lean_ctor_get(v_inst_102_, 1);
lean_inc(v___f_107_);
lean_dec_ref(v_inst_102_);
v___f_108_ = lean_ctor_get(v___f_106_, 0);
lean_inc_ref(v___f_108_);
v___f_109_ = lean_ctor_get(v___f_106_, 1);
lean_inc(v___f_109_);
v___f_110_ = lean_ctor_get(v___f_106_, 2);
lean_inc(v___f_110_);
v___f_111_ = lean_ctor_get(v___f_106_, 3);
lean_inc(v___f_111_);
v___f_112_ = lean_ctor_get(v___f_106_, 4);
lean_inc(v___f_112_);
lean_dec_ref(v___f_106_);
v___f_113_ = lean_alloc_closure((void*)(l_Lean_RBTree_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_113_, 0, v_f_103_);
v___x_114_ = l_Lean_RBNode_foldM___flat___redArg(v___f_108_, v___f_109_, v___f_110_, v___f_111_, v___f_112_, v___f_107_, v___f_113_, v_init_104_, v_t_105_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_foldM(lean_object* v_00_u03b1_115_, lean_object* v_00_u03b2_116_, lean_object* v_cmp_117_, lean_object* v_m_118_, lean_object* v_inst_119_, lean_object* v_f_120_, lean_object* v_init_121_, lean_object* v_t_122_){
_start:
{
lean_object* v___f_123_; lean_object* v___f_124_; lean_object* v___f_125_; lean_object* v___f_126_; lean_object* v___f_127_; lean_object* v___f_128_; lean_object* v___f_129_; lean_object* v___f_130_; lean_object* v___x_131_; 
v___f_123_ = lean_ctor_get(v_inst_119_, 0);
lean_inc_ref(v___f_123_);
v___f_124_ = lean_ctor_get(v_inst_119_, 1);
lean_inc(v___f_124_);
lean_dec_ref(v_inst_119_);
v___f_125_ = lean_ctor_get(v___f_123_, 0);
lean_inc_ref(v___f_125_);
v___f_126_ = lean_ctor_get(v___f_123_, 1);
lean_inc(v___f_126_);
v___f_127_ = lean_ctor_get(v___f_123_, 2);
lean_inc(v___f_127_);
v___f_128_ = lean_ctor_get(v___f_123_, 3);
lean_inc(v___f_128_);
v___f_129_ = lean_ctor_get(v___f_123_, 4);
lean_inc(v___f_129_);
lean_dec_ref(v___f_123_);
v___f_130_ = lean_alloc_closure((void*)(l_Lean_RBTree_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_130_, 0, v_f_120_);
v___x_131_ = l_Lean_RBNode_foldM___flat___redArg(v___f_125_, v___f_126_, v___f_127_, v___f_128_, v___f_129_, v___f_124_, v___f_130_, v_init_121_, v_t_122_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_foldM___boxed(lean_object* v_00_u03b1_132_, lean_object* v_00_u03b2_133_, lean_object* v_cmp_134_, lean_object* v_m_135_, lean_object* v_inst_136_, lean_object* v_f_137_, lean_object* v_init_138_, lean_object* v_t_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Lean_RBTree_foldM(v_00_u03b1_132_, v_00_u03b2_133_, v_cmp_134_, v_m_135_, v_inst_136_, v_f_137_, v_init_138_, v_t_139_);
lean_dec_ref(v_cmp_134_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_forM___redArg___lam__0(lean_object* v_f_141_, lean_object* v_r_142_, lean_object* v_a_143_, lean_object* v_x_144_){
_start:
{
lean_object* v___x_145_; 
v___x_145_ = lean_apply_1(v_f_141_, v_a_143_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_forM___redArg(lean_object* v_inst_146_, lean_object* v_f_147_, lean_object* v_t_148_){
_start:
{
lean_object* v___f_149_; lean_object* v___f_150_; lean_object* v___f_151_; lean_object* v___f_152_; lean_object* v___f_153_; lean_object* v___f_154_; lean_object* v___f_155_; lean_object* v___f_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___f_149_ = lean_ctor_get(v_inst_146_, 0);
lean_inc_ref(v___f_149_);
v___f_150_ = lean_ctor_get(v_inst_146_, 1);
lean_inc(v___f_150_);
lean_dec_ref(v_inst_146_);
v___f_151_ = lean_ctor_get(v___f_149_, 0);
lean_inc_ref(v___f_151_);
v___f_152_ = lean_ctor_get(v___f_149_, 1);
lean_inc(v___f_152_);
v___f_153_ = lean_ctor_get(v___f_149_, 2);
lean_inc(v___f_153_);
v___f_154_ = lean_ctor_get(v___f_149_, 3);
lean_inc(v___f_154_);
v___f_155_ = lean_ctor_get(v___f_149_, 4);
lean_inc(v___f_155_);
lean_dec_ref(v___f_149_);
v___f_156_ = lean_alloc_closure((void*)(l_Lean_RBTree_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_156_, 0, v_f_147_);
v___x_157_ = lean_box(0);
v___x_158_ = l_Lean_RBNode_foldM___flat___redArg(v___f_151_, v___f_152_, v___f_153_, v___f_154_, v___f_155_, v___f_150_, v___f_156_, v___x_157_, v_t_148_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_forM(lean_object* v_00_u03b1_159_, lean_object* v_cmp_160_, lean_object* v_m_161_, lean_object* v_inst_162_, lean_object* v_f_163_, lean_object* v_t_164_){
_start:
{
lean_object* v___f_165_; lean_object* v___f_166_; lean_object* v___f_167_; lean_object* v___f_168_; lean_object* v___f_169_; lean_object* v___f_170_; lean_object* v___f_171_; lean_object* v___f_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v___f_165_ = lean_ctor_get(v_inst_162_, 0);
lean_inc_ref(v___f_165_);
v___f_166_ = lean_ctor_get(v_inst_162_, 1);
lean_inc(v___f_166_);
lean_dec_ref(v_inst_162_);
v___f_167_ = lean_ctor_get(v___f_165_, 0);
lean_inc_ref(v___f_167_);
v___f_168_ = lean_ctor_get(v___f_165_, 1);
lean_inc(v___f_168_);
v___f_169_ = lean_ctor_get(v___f_165_, 2);
lean_inc(v___f_169_);
v___f_170_ = lean_ctor_get(v___f_165_, 3);
lean_inc(v___f_170_);
v___f_171_ = lean_ctor_get(v___f_165_, 4);
lean_inc(v___f_171_);
lean_dec_ref(v___f_165_);
v___f_172_ = lean_alloc_closure((void*)(l_Lean_RBTree_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_172_, 0, v_f_163_);
v___x_173_ = lean_box(0);
v___x_174_ = l_Lean_RBNode_foldM___flat___redArg(v___f_167_, v___f_168_, v___f_169_, v___f_170_, v___f_171_, v___f_166_, v___f_172_, v___x_173_, v_t_164_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_forM___boxed(lean_object* v_00_u03b1_175_, lean_object* v_cmp_176_, lean_object* v_m_177_, lean_object* v_inst_178_, lean_object* v_f_179_, lean_object* v_t_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = l_Lean_RBTree_forM(v_00_u03b1_175_, v_cmp_176_, v_m_177_, v_inst_178_, v_f_179_, v_t_180_);
lean_dec_ref(v_cmp_176_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn___redArg___lam__0(lean_object* v_f_182_, lean_object* v_a_183_, lean_object* v_x_184_, lean_object* v_acc_185_){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = lean_apply_2(v_f_182_, v_a_183_, v_acc_185_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn___redArg___lam__1(lean_object* v_toPure_187_, lean_object* v_____do__lift_188_){
_start:
{
lean_object* v_a_189_; lean_object* v___x_190_; 
v_a_189_ = lean_ctor_get(v_____do__lift_188_, 0);
lean_inc(v_a_189_);
lean_dec_ref(v_____do__lift_188_);
v___x_190_ = lean_apply_2(v_toPure_187_, lean_box(0), v_a_189_);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn___redArg(lean_object* v_inst_191_, lean_object* v_t_192_, lean_object* v_init_193_, lean_object* v_f_194_){
_start:
{
lean_object* v_toApplicative_195_; lean_object* v_toBind_196_; lean_object* v_toPure_197_; lean_object* v___f_198_; lean_object* v___x_199_; lean_object* v___f_200_; lean_object* v___x_201_; 
v_toApplicative_195_ = lean_ctor_get(v_inst_191_, 0);
v_toBind_196_ = lean_ctor_get(v_inst_191_, 1);
lean_inc(v_toBind_196_);
v_toPure_197_ = lean_ctor_get(v_toApplicative_195_, 1);
lean_inc(v_toPure_197_);
v___f_198_ = lean_alloc_closure((void*)(l_Lean_RBTree_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_198_, 0, v_f_194_);
v___x_199_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_191_, v___f_198_, v_t_192_, v_init_193_);
v___f_200_ = lean_alloc_closure((void*)(l_Lean_RBTree_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_200_, 0, v_toPure_197_);
v___x_201_ = lean_apply_4(v_toBind_196_, lean_box(0), lean_box(0), v___x_199_, v___f_200_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn(lean_object* v_00_u03b1_202_, lean_object* v_cmp_203_, lean_object* v_m_204_, lean_object* v_00_u03c3_205_, lean_object* v_inst_206_, lean_object* v_t_207_, lean_object* v_init_208_, lean_object* v_f_209_){
_start:
{
lean_object* v_toApplicative_210_; lean_object* v_toBind_211_; lean_object* v_toPure_212_; lean_object* v___f_213_; lean_object* v___x_214_; lean_object* v___f_215_; lean_object* v___x_216_; 
v_toApplicative_210_ = lean_ctor_get(v_inst_206_, 0);
v_toBind_211_ = lean_ctor_get(v_inst_206_, 1);
lean_inc(v_toBind_211_);
v_toPure_212_ = lean_ctor_get(v_toApplicative_210_, 1);
lean_inc(v_toPure_212_);
v___f_213_ = lean_alloc_closure((void*)(l_Lean_RBTree_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_213_, 0, v_f_209_);
v___x_214_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_206_, v___f_213_, v_t_207_, v_init_208_);
v___f_215_ = lean_alloc_closure((void*)(l_Lean_RBTree_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_215_, 0, v_toPure_212_);
v___x_216_ = lean_apply_4(v_toBind_211_, lean_box(0), lean_box(0), v___x_214_, v___f_215_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_forIn___boxed(lean_object* v_00_u03b1_217_, lean_object* v_cmp_218_, lean_object* v_m_219_, lean_object* v_00_u03c3_220_, lean_object* v_inst_221_, lean_object* v_t_222_, lean_object* v_init_223_, lean_object* v_f_224_){
_start:
{
lean_object* v_res_225_; 
v_res_225_ = l_Lean_RBTree_forIn(v_00_u03b1_217_, v_cmp_218_, v_m_219_, v_00_u03c3_220_, v_inst_221_, v_t_222_, v_init_223_, v_f_224_);
lean_dec_ref(v_cmp_218_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad___redArg___lam__0(lean_object* v___y_226_, lean_object* v_a_227_, lean_object* v_x_228_, lean_object* v_acc_229_){
_start:
{
lean_object* v___x_230_; 
v___x_230_ = lean_apply_2(v___y_226_, v_a_227_, v_acc_229_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad___redArg___lam__2(lean_object* v_inst_231_, lean_object* v_00_u03b2_232_, lean_object* v___y_233_, lean_object* v___y_234_, lean_object* v___y_235_){
_start:
{
lean_object* v_toApplicative_236_; lean_object* v_toBind_237_; lean_object* v_toPure_238_; lean_object* v___f_239_; lean_object* v___x_240_; lean_object* v___f_241_; lean_object* v___x_242_; 
v_toApplicative_236_ = lean_ctor_get(v_inst_231_, 0);
v_toBind_237_ = lean_ctor_get(v_inst_231_, 1);
lean_inc(v_toBind_237_);
v_toPure_238_ = lean_ctor_get(v_toApplicative_236_, 1);
lean_inc(v_toPure_238_);
v___f_239_ = lean_alloc_closure((void*)(l_Lean_RBTree_instForInOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_239_, 0, v___y_235_);
v___x_240_ = l___private_Lean_Data_RBMap_0__Lean_RBNode_forIn_visit(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_231_, v___f_239_, v___y_233_, v___y_234_);
v___f_241_ = lean_alloc_closure((void*)(l_Lean_RBTree_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_241_, 0, v_toPure_238_);
v___x_242_ = lean_apply_4(v_toBind_237_, lean_box(0), lean_box(0), v___x_240_, v___f_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad___redArg(lean_object* v_inst_243_){
_start:
{
lean_object* v___f_244_; 
v___f_244_ = lean_alloc_closure((void*)(l_Lean_RBTree_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_244_, 0, v_inst_243_);
return v___f_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad(lean_object* v_00_u03b1_245_, lean_object* v_cmp_246_, lean_object* v_m_247_, lean_object* v_inst_248_){
_start:
{
lean_object* v___f_249_; 
v___f_249_ = lean_alloc_closure((void*)(l_Lean_RBTree_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_249_, 0, v_inst_248_);
return v___f_249_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instForInOfMonad___boxed(lean_object* v_00_u03b1_250_, lean_object* v_cmp_251_, lean_object* v_m_252_, lean_object* v_inst_253_){
_start:
{
lean_object* v_res_254_; 
v_res_254_ = l_Lean_RBTree_instForInOfMonad(v_00_u03b1_250_, v_cmp_251_, v_m_252_, v_inst_253_);
lean_dec_ref(v_cmp_251_);
return v_res_254_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_isEmpty___redArg(lean_object* v_t_255_){
_start:
{
if (lean_obj_tag(v_t_255_) == 0)
{
uint8_t v___x_256_; 
v___x_256_ = 1;
return v___x_256_;
}
else
{
uint8_t v___x_257_; 
v___x_257_ = 0;
return v___x_257_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_isEmpty___redArg___boxed(lean_object* v_t_258_){
_start:
{
uint8_t v_res_259_; lean_object* v_r_260_; 
v_res_259_ = l_Lean_RBTree_isEmpty___redArg(v_t_258_);
lean_dec(v_t_258_);
v_r_260_ = lean_box(v_res_259_);
return v_r_260_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_isEmpty(lean_object* v_00_u03b1_261_, lean_object* v_cmp_262_, lean_object* v_t_263_){
_start:
{
if (lean_obj_tag(v_t_263_) == 0)
{
uint8_t v___x_264_; 
v___x_264_ = 1;
return v___x_264_;
}
else
{
uint8_t v___x_265_; 
v___x_265_ = 0;
return v___x_265_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_isEmpty___boxed(lean_object* v_00_u03b1_266_, lean_object* v_cmp_267_, lean_object* v_t_268_){
_start:
{
uint8_t v_res_269_; lean_object* v_r_270_; 
v_res_269_ = l_Lean_RBTree_isEmpty(v_00_u03b1_266_, v_cmp_267_, v_t_268_);
lean_dec(v_t_268_);
lean_dec_ref(v_cmp_267_);
v_r_270_ = lean_box(v_res_269_);
return v_r_270_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_toList___redArg___lam__0(lean_object* v_r_271_, lean_object* v_a_272_, lean_object* v_x_273_){
_start:
{
lean_object* v___x_274_; 
v___x_274_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_274_, 0, v_a_272_);
lean_ctor_set(v___x_274_, 1, v_r_271_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_toList___redArg(lean_object* v_t_276_){
_start:
{
lean_object* v___f_277_; lean_object* v___x_278_; lean_object* v___x_279_; 
v___f_277_ = ((lean_object*)(l_Lean_RBTree_toList___redArg___closed__0));
v___x_278_ = lean_box(0);
v___x_279_ = l_Lean_RBNode_revFold___redArg(v___f_277_, v___x_278_, v_t_276_);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_toList(lean_object* v_00_u03b1_280_, lean_object* v_cmp_281_, lean_object* v_t_282_){
_start:
{
lean_object* v___x_283_; 
v___x_283_ = l_Lean_RBTree_toList___redArg(v_t_282_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_toList___boxed(lean_object* v_00_u03b1_284_, lean_object* v_cmp_285_, lean_object* v_t_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l_Lean_RBTree_toList(v_00_u03b1_284_, v_cmp_285_, v_t_286_);
lean_dec_ref(v_cmp_285_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_toArray___redArg___lam__0(lean_object* v_r_288_, lean_object* v_a_289_, lean_object* v_x_290_){
_start:
{
lean_object* v___x_291_; 
v___x_291_ = lean_array_push(v_r_288_, v_a_289_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_toArray___redArg(lean_object* v_t_295_){
_start:
{
lean_object* v___f_296_; lean_object* v___x_297_; lean_object* v___x_298_; 
v___f_296_ = ((lean_object*)(l_Lean_RBTree_toArray___redArg___closed__0));
v___x_297_ = ((lean_object*)(l_Lean_RBTree_toArray___redArg___closed__1));
v___x_298_ = l_Lean_RBNode_fold___redArg(v___f_296_, v___x_297_, v_t_295_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_toArray(lean_object* v_00_u03b1_299_, lean_object* v_cmp_300_, lean_object* v_t_301_){
_start:
{
lean_object* v___x_302_; 
v___x_302_ = l_Lean_RBTree_toArray___redArg(v_t_301_);
return v___x_302_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_toArray___boxed(lean_object* v_00_u03b1_303_, lean_object* v_cmp_304_, lean_object* v_t_305_){
_start:
{
lean_object* v_res_306_; 
v_res_306_ = l_Lean_RBTree_toArray(v_00_u03b1_303_, v_cmp_304_, v_t_305_);
lean_dec_ref(v_cmp_304_);
return v_res_306_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_min___redArg(lean_object* v_t_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = l_Lean_RBNode_min___redArg(v_t_307_);
if (lean_obj_tag(v___x_308_) == 0)
{
lean_object* v___x_309_; 
v___x_309_ = lean_box(0);
return v___x_309_;
}
else
{
lean_object* v_val_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_318_; 
v_val_310_ = lean_ctor_get(v___x_308_, 0);
v_isSharedCheck_318_ = !lean_is_exclusive(v___x_308_);
if (v_isSharedCheck_318_ == 0)
{
v___x_312_ = v___x_308_;
v_isShared_313_ = v_isSharedCheck_318_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_val_310_);
lean_dec(v___x_308_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_318_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v_fst_314_; lean_object* v___x_316_; 
v_fst_314_ = lean_ctor_get(v_val_310_, 0);
lean_inc(v_fst_314_);
lean_dec(v_val_310_);
if (v_isShared_313_ == 0)
{
lean_ctor_set(v___x_312_, 0, v_fst_314_);
v___x_316_ = v___x_312_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v_fst_314_);
v___x_316_ = v_reuseFailAlloc_317_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
return v___x_316_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_min___redArg___boxed(lean_object* v_t_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = l_Lean_RBTree_min___redArg(v_t_319_);
lean_dec(v_t_319_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_min(lean_object* v_00_u03b1_321_, lean_object* v_cmp_322_, lean_object* v_t_323_){
_start:
{
lean_object* v___x_324_; 
v___x_324_ = l_Lean_RBNode_min___redArg(v_t_323_);
if (lean_obj_tag(v___x_324_) == 0)
{
lean_object* v___x_325_; 
v___x_325_ = lean_box(0);
return v___x_325_;
}
else
{
lean_object* v_val_326_; lean_object* v___x_328_; uint8_t v_isShared_329_; uint8_t v_isSharedCheck_334_; 
v_val_326_ = lean_ctor_get(v___x_324_, 0);
v_isSharedCheck_334_ = !lean_is_exclusive(v___x_324_);
if (v_isSharedCheck_334_ == 0)
{
v___x_328_ = v___x_324_;
v_isShared_329_ = v_isSharedCheck_334_;
goto v_resetjp_327_;
}
else
{
lean_inc(v_val_326_);
lean_dec(v___x_324_);
v___x_328_ = lean_box(0);
v_isShared_329_ = v_isSharedCheck_334_;
goto v_resetjp_327_;
}
v_resetjp_327_:
{
lean_object* v_fst_330_; lean_object* v___x_332_; 
v_fst_330_ = lean_ctor_get(v_val_326_, 0);
lean_inc(v_fst_330_);
lean_dec(v_val_326_);
if (v_isShared_329_ == 0)
{
lean_ctor_set(v___x_328_, 0, v_fst_330_);
v___x_332_ = v___x_328_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v_fst_330_);
v___x_332_ = v_reuseFailAlloc_333_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
return v___x_332_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_min___boxed(lean_object* v_00_u03b1_335_, lean_object* v_cmp_336_, lean_object* v_t_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Lean_RBTree_min(v_00_u03b1_335_, v_cmp_336_, v_t_337_);
lean_dec(v_t_337_);
lean_dec_ref(v_cmp_336_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_max___redArg(lean_object* v_t_339_){
_start:
{
lean_object* v___x_340_; 
v___x_340_ = l_Lean_RBNode_max___redArg(v_t_339_);
if (lean_obj_tag(v___x_340_) == 0)
{
lean_object* v___x_341_; 
v___x_341_ = lean_box(0);
return v___x_341_;
}
else
{
lean_object* v_val_342_; lean_object* v___x_344_; uint8_t v_isShared_345_; uint8_t v_isSharedCheck_350_; 
v_val_342_ = lean_ctor_get(v___x_340_, 0);
v_isSharedCheck_350_ = !lean_is_exclusive(v___x_340_);
if (v_isSharedCheck_350_ == 0)
{
v___x_344_ = v___x_340_;
v_isShared_345_ = v_isSharedCheck_350_;
goto v_resetjp_343_;
}
else
{
lean_inc(v_val_342_);
lean_dec(v___x_340_);
v___x_344_ = lean_box(0);
v_isShared_345_ = v_isSharedCheck_350_;
goto v_resetjp_343_;
}
v_resetjp_343_:
{
lean_object* v_fst_346_; lean_object* v___x_348_; 
v_fst_346_ = lean_ctor_get(v_val_342_, 0);
lean_inc(v_fst_346_);
lean_dec(v_val_342_);
if (v_isShared_345_ == 0)
{
lean_ctor_set(v___x_344_, 0, v_fst_346_);
v___x_348_ = v___x_344_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v_fst_346_);
v___x_348_ = v_reuseFailAlloc_349_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
return v___x_348_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_max___redArg___boxed(lean_object* v_t_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l_Lean_RBTree_max___redArg(v_t_351_);
lean_dec(v_t_351_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_max(lean_object* v_00_u03b1_353_, lean_object* v_cmp_354_, lean_object* v_t_355_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_Lean_RBNode_max___redArg(v_t_355_);
if (lean_obj_tag(v___x_356_) == 0)
{
lean_object* v___x_357_; 
v___x_357_ = lean_box(0);
return v___x_357_;
}
else
{
lean_object* v_val_358_; lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_366_; 
v_val_358_ = lean_ctor_get(v___x_356_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_356_);
if (v_isSharedCheck_366_ == 0)
{
v___x_360_ = v___x_356_;
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
else
{
lean_inc(v_val_358_);
lean_dec(v___x_356_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
lean_object* v_fst_362_; lean_object* v___x_364_; 
v_fst_362_ = lean_ctor_get(v_val_358_, 0);
lean_inc(v_fst_362_);
lean_dec(v_val_358_);
if (v_isShared_361_ == 0)
{
lean_ctor_set(v___x_360_, 0, v_fst_362_);
v___x_364_ = v___x_360_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_fst_362_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_max___boxed(lean_object* v_00_u03b1_367_, lean_object* v_cmp_368_, lean_object* v_t_369_){
_start:
{
lean_object* v_res_370_; 
v_res_370_ = l_Lean_RBTree_max(v_00_u03b1_367_, v_cmp_368_, v_t_369_);
lean_dec(v_t_369_);
lean_dec_ref(v_cmp_368_);
return v_res_370_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr___redArg___lam__0(lean_object* v_inst_374_, lean_object* v_t_375_, lean_object* v_prec_376_){
_start:
{
lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_377_ = ((lean_object*)(l_Lean_RBTree_instRepr___redArg___lam__0___closed__1));
v___x_378_ = l_Lean_RBTree_toList___redArg(v_t_375_);
v___x_379_ = l_List_repr___redArg(v_inst_374_, v___x_378_);
v___x_380_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_380_, 0, v___x_377_);
lean_ctor_set(v___x_380_, 1, v___x_379_);
v___x_381_ = l_Repr_addAppParen(v___x_380_, v_prec_376_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr___redArg___lam__0___boxed(lean_object* v_inst_382_, lean_object* v_t_383_, lean_object* v_prec_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l_Lean_RBTree_instRepr___redArg___lam__0(v_inst_382_, v_t_383_, v_prec_384_);
lean_dec(v_prec_384_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr___redArg(lean_object* v_inst_386_){
_start:
{
lean_object* v___f_387_; 
v___f_387_ = lean_alloc_closure((void*)(l_Lean_RBTree_instRepr___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_387_, 0, v_inst_386_);
return v___f_387_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr(lean_object* v_00_u03b1_388_, lean_object* v_cmp_389_, lean_object* v_inst_390_){
_start:
{
lean_object* v___f_391_; 
v___f_391_ = lean_alloc_closure((void*)(l_Lean_RBTree_instRepr___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_391_, 0, v_inst_390_);
return v___f_391_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_instRepr___boxed(lean_object* v_00_u03b1_392_, lean_object* v_cmp_393_, lean_object* v_inst_394_){
_start:
{
lean_object* v_res_395_; 
v_res_395_ = l_Lean_RBTree_instRepr(v_00_u03b1_392_, v_cmp_393_, v_inst_394_);
lean_dec_ref(v_cmp_393_);
return v_res_395_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_insert___redArg(lean_object* v_cmp_396_, lean_object* v_t_397_, lean_object* v_a_398_){
_start:
{
lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_399_ = lean_box(0);
v___x_400_ = l_Lean_RBNode_insert___redArg(v_cmp_396_, v_t_397_, v_a_398_, v___x_399_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_insert(lean_object* v_00_u03b1_401_, lean_object* v_cmp_402_, lean_object* v_t_403_, lean_object* v_a_404_){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_405_ = lean_box(0);
v___x_406_ = l_Lean_RBNode_insert___redArg(v_cmp_402_, v_t_403_, v_a_404_, v___x_405_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_erase___redArg(lean_object* v_cmp_407_, lean_object* v_t_408_, lean_object* v_a_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Lean_RBNode_erase___redArg(v_cmp_407_, v_a_409_, v_t_408_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_erase(lean_object* v_00_u03b1_411_, lean_object* v_cmp_412_, lean_object* v_t_413_, lean_object* v_a_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l_Lean_RBNode_erase___redArg(v_cmp_412_, v_a_414_, v_t_413_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_ofList___redArg(lean_object* v_cmp_416_, lean_object* v_x_417_){
_start:
{
if (lean_obj_tag(v_x_417_) == 0)
{
lean_object* v___x_418_; 
lean_dec_ref(v_cmp_416_);
v___x_418_ = lean_box(0);
return v___x_418_;
}
else
{
lean_object* v_head_419_; lean_object* v_tail_420_; lean_object* v_val_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v_head_419_ = lean_ctor_get(v_x_417_, 0);
lean_inc(v_head_419_);
v_tail_420_ = lean_ctor_get(v_x_417_, 1);
lean_inc(v_tail_420_);
lean_dec_ref_known(v_x_417_, 2);
lean_inc_ref(v_cmp_416_);
v_val_421_ = l_Lean_RBTree_ofList___redArg(v_cmp_416_, v_tail_420_);
v___x_422_ = lean_box(0);
v___x_423_ = l_Lean_RBNode_insert___redArg(v_cmp_416_, v_val_421_, v_head_419_, v___x_422_);
return v___x_423_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_ofList(lean_object* v_00_u03b1_424_, lean_object* v_cmp_425_, lean_object* v_x_426_){
_start:
{
lean_object* v___x_427_; 
v___x_427_ = l_Lean_RBTree_ofList___redArg(v_cmp_425_, v_x_426_);
return v___x_427_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_find_x3f___redArg(lean_object* v_cmp_428_, lean_object* v_t_429_, lean_object* v_a_430_){
_start:
{
lean_object* v___x_431_; 
v___x_431_ = l_Lean_RBNode_findCore___redArg(v_cmp_428_, v_t_429_, v_a_430_);
if (lean_obj_tag(v___x_431_) == 0)
{
lean_object* v___x_432_; 
v___x_432_ = lean_box(0);
return v___x_432_;
}
else
{
lean_object* v_val_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_441_; 
v_val_433_ = lean_ctor_get(v___x_431_, 0);
v_isSharedCheck_441_ = !lean_is_exclusive(v___x_431_);
if (v_isSharedCheck_441_ == 0)
{
v___x_435_ = v___x_431_;
v_isShared_436_ = v_isSharedCheck_441_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_val_433_);
lean_dec(v___x_431_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_441_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
lean_object* v_fst_437_; lean_object* v___x_439_; 
v_fst_437_ = lean_ctor_get(v_val_433_, 0);
lean_inc(v_fst_437_);
lean_dec(v_val_433_);
if (v_isShared_436_ == 0)
{
lean_ctor_set(v___x_435_, 0, v_fst_437_);
v___x_439_ = v___x_435_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_440_; 
v_reuseFailAlloc_440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_440_, 0, v_fst_437_);
v___x_439_ = v_reuseFailAlloc_440_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
return v___x_439_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_find_x3f(lean_object* v_00_u03b1_442_, lean_object* v_cmp_443_, lean_object* v_t_444_, lean_object* v_a_445_){
_start:
{
lean_object* v___x_446_; 
v___x_446_ = l_Lean_RBNode_findCore___redArg(v_cmp_443_, v_t_444_, v_a_445_);
if (lean_obj_tag(v___x_446_) == 0)
{
lean_object* v___x_447_; 
v___x_447_ = lean_box(0);
return v___x_447_;
}
else
{
lean_object* v_val_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_456_; 
v_val_448_ = lean_ctor_get(v___x_446_, 0);
v_isSharedCheck_456_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_456_ == 0)
{
v___x_450_ = v___x_446_;
v_isShared_451_ = v_isSharedCheck_456_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_val_448_);
lean_dec(v___x_446_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_456_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v_fst_452_; lean_object* v___x_454_; 
v_fst_452_ = lean_ctor_get(v_val_448_, 0);
lean_inc(v_fst_452_);
lean_dec(v_val_448_);
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 0, v_fst_452_);
v___x_454_ = v___x_450_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v_fst_452_);
v___x_454_ = v_reuseFailAlloc_455_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
return v___x_454_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_contains___redArg(lean_object* v_cmp_457_, lean_object* v_t_458_, lean_object* v_a_459_){
_start:
{
lean_object* v___x_460_; 
v___x_460_ = l_Lean_RBNode_findCore___redArg(v_cmp_457_, v_t_458_, v_a_459_);
if (lean_obj_tag(v___x_460_) == 0)
{
uint8_t v___x_461_; 
v___x_461_ = 0;
return v___x_461_;
}
else
{
uint8_t v___x_462_; 
lean_dec_ref_known(v___x_460_, 1);
v___x_462_ = 1;
return v___x_462_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_contains___redArg___boxed(lean_object* v_cmp_463_, lean_object* v_t_464_, lean_object* v_a_465_){
_start:
{
uint8_t v_res_466_; lean_object* v_r_467_; 
v_res_466_ = l_Lean_RBTree_contains___redArg(v_cmp_463_, v_t_464_, v_a_465_);
v_r_467_ = lean_box(v_res_466_);
return v_r_467_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_contains(lean_object* v_00_u03b1_468_, lean_object* v_cmp_469_, lean_object* v_t_470_, lean_object* v_a_471_){
_start:
{
lean_object* v___x_472_; 
v___x_472_ = l_Lean_RBNode_findCore___redArg(v_cmp_469_, v_t_470_, v_a_471_);
if (lean_obj_tag(v___x_472_) == 0)
{
uint8_t v___x_473_; 
v___x_473_ = 0;
return v___x_473_;
}
else
{
uint8_t v___x_474_; 
lean_dec_ref_known(v___x_472_, 1);
v___x_474_ = 1;
return v___x_474_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_contains___boxed(lean_object* v_00_u03b1_475_, lean_object* v_cmp_476_, lean_object* v_t_477_, lean_object* v_a_478_){
_start:
{
uint8_t v_res_479_; lean_object* v_r_480_; 
v_res_479_ = l_Lean_RBTree_contains(v_00_u03b1_475_, v_cmp_476_, v_t_477_, v_a_478_);
v_r_480_ = lean_box(v_res_479_);
return v_r_480_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0___redArg(lean_object* v_cmp_481_, lean_object* v_x_482_, lean_object* v_x_483_, lean_object* v_x_484_){
_start:
{
if (lean_obj_tag(v_x_482_) == 0)
{
uint8_t v___x_485_; lean_object* v___x_486_; 
lean_dec_ref(v_cmp_481_);
v___x_485_ = 0;
v___x_486_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_486_, 0, v_x_482_);
lean_ctor_set(v___x_486_, 1, v_x_483_);
lean_ctor_set(v___x_486_, 2, v_x_484_);
lean_ctor_set(v___x_486_, 3, v_x_482_);
lean_ctor_set_uint8(v___x_486_, sizeof(void*)*4, v___x_485_);
return v___x_486_;
}
else
{
uint8_t v_color_487_; 
v_color_487_ = lean_ctor_get_uint8(v_x_482_, sizeof(void*)*4);
if (v_color_487_ == 0)
{
lean_object* v_lchild_488_; lean_object* v_key_489_; lean_object* v_val_490_; lean_object* v_rchild_491_; lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_508_; 
v_lchild_488_ = lean_ctor_get(v_x_482_, 0);
v_key_489_ = lean_ctor_get(v_x_482_, 1);
v_val_490_ = lean_ctor_get(v_x_482_, 2);
v_rchild_491_ = lean_ctor_get(v_x_482_, 3);
v_isSharedCheck_508_ = !lean_is_exclusive(v_x_482_);
if (v_isSharedCheck_508_ == 0)
{
v___x_493_ = v_x_482_;
v_isShared_494_ = v_isSharedCheck_508_;
goto v_resetjp_492_;
}
else
{
lean_inc(v_rchild_491_);
lean_inc(v_val_490_);
lean_inc(v_key_489_);
lean_inc(v_lchild_488_);
lean_dec(v_x_482_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_508_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v___x_495_; uint8_t v___x_496_; 
lean_inc_ref(v_cmp_481_);
lean_inc(v_key_489_);
lean_inc(v_x_483_);
v___x_495_ = lean_apply_2(v_cmp_481_, v_x_483_, v_key_489_);
v___x_496_ = lean_unbox(v___x_495_);
switch(v___x_496_)
{
case 0:
{
lean_object* v___x_497_; lean_object* v___x_499_; 
v___x_497_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0___redArg(v_cmp_481_, v_lchild_488_, v_x_483_, v_x_484_);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 0, v___x_497_);
v___x_499_ = v___x_493_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_497_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_key_489_);
lean_ctor_set(v_reuseFailAlloc_500_, 2, v_val_490_);
lean_ctor_set(v_reuseFailAlloc_500_, 3, v_rchild_491_);
lean_ctor_set_uint8(v_reuseFailAlloc_500_, sizeof(void*)*4, v_color_487_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
case 1:
{
lean_object* v___x_502_; 
lean_dec(v_val_490_);
lean_dec(v_key_489_);
lean_dec_ref(v_cmp_481_);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 2, v_x_484_);
lean_ctor_set(v___x_493_, 1, v_x_483_);
v___x_502_ = v___x_493_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v_lchild_488_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v_x_483_);
lean_ctor_set(v_reuseFailAlloc_503_, 2, v_x_484_);
lean_ctor_set(v_reuseFailAlloc_503_, 3, v_rchild_491_);
lean_ctor_set_uint8(v_reuseFailAlloc_503_, sizeof(void*)*4, v_color_487_);
v___x_502_ = v_reuseFailAlloc_503_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
return v___x_502_;
}
}
default: 
{
lean_object* v___x_504_; lean_object* v___x_506_; 
v___x_504_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0___redArg(v_cmp_481_, v_rchild_491_, v_x_483_, v_x_484_);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 3, v___x_504_);
v___x_506_ = v___x_493_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v_lchild_488_);
lean_ctor_set(v_reuseFailAlloc_507_, 1, v_key_489_);
lean_ctor_set(v_reuseFailAlloc_507_, 2, v_val_490_);
lean_ctor_set(v_reuseFailAlloc_507_, 3, v___x_504_);
lean_ctor_set_uint8(v_reuseFailAlloc_507_, sizeof(void*)*4, v_color_487_);
v___x_506_ = v_reuseFailAlloc_507_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
return v___x_506_;
}
}
}
}
}
else
{
lean_object* v_lchild_509_; lean_object* v_key_510_; lean_object* v_val_511_; lean_object* v_rchild_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_675_; 
v_lchild_509_ = lean_ctor_get(v_x_482_, 0);
v_key_510_ = lean_ctor_get(v_x_482_, 1);
v_val_511_ = lean_ctor_get(v_x_482_, 2);
v_rchild_512_ = lean_ctor_get(v_x_482_, 3);
v_isSharedCheck_675_ = !lean_is_exclusive(v_x_482_);
if (v_isSharedCheck_675_ == 0)
{
v___x_514_ = v_x_482_;
v_isShared_515_ = v_isSharedCheck_675_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_rchild_512_);
lean_inc(v_val_511_);
lean_inc(v_key_510_);
lean_inc(v_lchild_509_);
lean_dec(v_x_482_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_675_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_516_; uint8_t v___x_517_; 
lean_inc_ref(v_cmp_481_);
lean_inc(v_key_510_);
lean_inc(v_x_483_);
v___x_516_ = lean_apply_2(v_cmp_481_, v_x_483_, v_key_510_);
v___x_517_ = lean_unbox(v___x_516_);
switch(v___x_517_)
{
case 0:
{
lean_object* v___x_518_; 
v___x_518_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0___redArg(v_cmp_481_, v_lchild_509_, v_x_483_, v_x_484_);
if (lean_obj_tag(v___x_518_) == 1)
{
uint8_t v_color_519_; 
v_color_519_ = lean_ctor_get_uint8(v___x_518_, sizeof(void*)*4);
if (v_color_519_ == 0)
{
lean_object* v_lchild_520_; lean_object* v_key_521_; lean_object* v_val_522_; lean_object* v_rchild_523_; lean_object* v_a_525_; lean_object* v_kx_526_; lean_object* v_vx_527_; lean_object* v_b_528_; lean_object* v_ky_529_; lean_object* v_vy_530_; lean_object* v_c_531_; lean_object* v_kz_532_; lean_object* v_vz_533_; lean_object* v_d_534_; 
v_lchild_520_ = lean_ctor_get(v___x_518_, 0);
lean_inc(v_lchild_520_);
v_key_521_ = lean_ctor_get(v___x_518_, 1);
v_val_522_ = lean_ctor_get(v___x_518_, 2);
v_rchild_523_ = lean_ctor_get(v___x_518_, 3);
lean_inc(v_rchild_523_);
if (lean_obj_tag(v_lchild_520_) == 1)
{
uint8_t v_color_540_; 
v_color_540_ = lean_ctor_get_uint8(v_lchild_520_, sizeof(void*)*4);
if (v_color_540_ == 0)
{
lean_object* v_lchild_541_; lean_object* v_key_542_; lean_object* v_val_543_; lean_object* v_rchild_544_; 
lean_inc(v_val_522_);
lean_inc(v_key_521_);
lean_dec_ref_known(v___x_518_, 4);
v_lchild_541_ = lean_ctor_get(v_lchild_520_, 0);
lean_inc(v_lchild_541_);
v_key_542_ = lean_ctor_get(v_lchild_520_, 1);
lean_inc(v_key_542_);
v_val_543_ = lean_ctor_get(v_lchild_520_, 2);
lean_inc(v_val_543_);
v_rchild_544_ = lean_ctor_get(v_lchild_520_, 3);
lean_inc(v_rchild_544_);
lean_dec_ref_known(v_lchild_520_, 4);
v_a_525_ = v_lchild_541_;
v_kx_526_ = v_key_542_;
v_vx_527_ = v_val_543_;
v_b_528_ = v_rchild_544_;
v_ky_529_ = v_key_521_;
v_vy_530_ = v_val_522_;
v_c_531_ = v_rchild_523_;
v_kz_532_ = v_key_510_;
v_vz_533_ = v_val_511_;
v_d_534_ = v_rchild_512_;
goto v___jp_524_;
}
else
{
if (lean_obj_tag(v_rchild_523_) == 1)
{
uint8_t v_color_545_; 
v_color_545_ = lean_ctor_get_uint8(v_rchild_523_, sizeof(void*)*4);
if (v_color_545_ == 0)
{
lean_object* v_lchild_546_; lean_object* v_key_547_; lean_object* v_val_548_; lean_object* v_rchild_549_; 
lean_inc(v_val_522_);
lean_inc(v_key_521_);
lean_dec_ref_known(v___x_518_, 4);
v_lchild_546_ = lean_ctor_get(v_rchild_523_, 0);
lean_inc(v_lchild_546_);
v_key_547_ = lean_ctor_get(v_rchild_523_, 1);
lean_inc(v_key_547_);
v_val_548_ = lean_ctor_get(v_rchild_523_, 2);
lean_inc(v_val_548_);
v_rchild_549_ = lean_ctor_get(v_rchild_523_, 3);
lean_inc(v_rchild_549_);
lean_dec_ref_known(v_rchild_523_, 4);
v_a_525_ = v_lchild_520_;
v_kx_526_ = v_key_521_;
v_vx_527_ = v_val_522_;
v_b_528_ = v_lchild_546_;
v_ky_529_ = v_key_547_;
v_vy_530_ = v_val_548_;
v_c_531_ = v_rchild_549_;
v_kz_532_ = v_key_510_;
v_vz_533_ = v_val_511_;
v_d_534_ = v_rchild_512_;
goto v___jp_524_;
}
else
{
lean_object* v___x_551_; uint8_t v_isShared_552_; uint8_t v_isSharedCheck_556_; 
lean_dec_ref_known(v_lchild_520_, 4);
lean_del_object(v___x_514_);
v_isSharedCheck_556_ = !lean_is_exclusive(v_rchild_523_);
if (v_isSharedCheck_556_ == 0)
{
lean_object* v_unused_557_; lean_object* v_unused_558_; lean_object* v_unused_559_; lean_object* v_unused_560_; 
v_unused_557_ = lean_ctor_get(v_rchild_523_, 3);
lean_dec(v_unused_557_);
v_unused_558_ = lean_ctor_get(v_rchild_523_, 2);
lean_dec(v_unused_558_);
v_unused_559_ = lean_ctor_get(v_rchild_523_, 1);
lean_dec(v_unused_559_);
v_unused_560_ = lean_ctor_get(v_rchild_523_, 0);
lean_dec(v_unused_560_);
v___x_551_ = v_rchild_523_;
v_isShared_552_ = v_isSharedCheck_556_;
goto v_resetjp_550_;
}
else
{
lean_dec(v_rchild_523_);
v___x_551_ = lean_box(0);
v_isShared_552_ = v_isSharedCheck_556_;
goto v_resetjp_550_;
}
v_resetjp_550_:
{
lean_object* v___x_554_; 
if (v_isShared_552_ == 0)
{
lean_ctor_set(v___x_551_, 3, v_rchild_512_);
lean_ctor_set(v___x_551_, 2, v_val_511_);
lean_ctor_set(v___x_551_, 1, v_key_510_);
lean_ctor_set(v___x_551_, 0, v___x_518_);
v___x_554_ = v___x_551_;
goto v_reusejp_553_;
}
else
{
lean_object* v_reuseFailAlloc_555_; 
v_reuseFailAlloc_555_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_555_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_555_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_555_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_555_, 3, v_rchild_512_);
v___x_554_ = v_reuseFailAlloc_555_;
goto v_reusejp_553_;
}
v_reusejp_553_:
{
lean_ctor_set_uint8(v___x_554_, sizeof(void*)*4, v_color_487_);
return v___x_554_;
}
}
}
}
else
{
lean_object* v___x_562_; uint8_t v_isShared_563_; uint8_t v_isSharedCheck_567_; 
lean_dec(v_rchild_523_);
lean_del_object(v___x_514_);
v_isSharedCheck_567_ = !lean_is_exclusive(v_lchild_520_);
if (v_isSharedCheck_567_ == 0)
{
lean_object* v_unused_568_; lean_object* v_unused_569_; lean_object* v_unused_570_; lean_object* v_unused_571_; 
v_unused_568_ = lean_ctor_get(v_lchild_520_, 3);
lean_dec(v_unused_568_);
v_unused_569_ = lean_ctor_get(v_lchild_520_, 2);
lean_dec(v_unused_569_);
v_unused_570_ = lean_ctor_get(v_lchild_520_, 1);
lean_dec(v_unused_570_);
v_unused_571_ = lean_ctor_get(v_lchild_520_, 0);
lean_dec(v_unused_571_);
v___x_562_ = v_lchild_520_;
v_isShared_563_ = v_isSharedCheck_567_;
goto v_resetjp_561_;
}
else
{
lean_dec(v_lchild_520_);
v___x_562_ = lean_box(0);
v_isShared_563_ = v_isSharedCheck_567_;
goto v_resetjp_561_;
}
v_resetjp_561_:
{
lean_object* v___x_565_; 
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 3, v_rchild_512_);
lean_ctor_set(v___x_562_, 2, v_val_511_);
lean_ctor_set(v___x_562_, 1, v_key_510_);
lean_ctor_set(v___x_562_, 0, v___x_518_);
v___x_565_ = v___x_562_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_566_; 
v_reuseFailAlloc_566_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_566_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_566_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_566_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_566_, 3, v_rchild_512_);
v___x_565_ = v_reuseFailAlloc_566_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
lean_ctor_set_uint8(v___x_565_, sizeof(void*)*4, v_color_487_);
return v___x_565_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_rchild_523_) == 1)
{
uint8_t v_color_572_; 
v_color_572_ = lean_ctor_get_uint8(v_rchild_523_, sizeof(void*)*4);
if (v_color_572_ == 0)
{
lean_object* v_lchild_573_; lean_object* v_key_574_; lean_object* v_val_575_; lean_object* v_rchild_576_; 
lean_inc(v_val_522_);
lean_inc(v_key_521_);
lean_dec_ref_known(v___x_518_, 4);
v_lchild_573_ = lean_ctor_get(v_rchild_523_, 0);
lean_inc(v_lchild_573_);
v_key_574_ = lean_ctor_get(v_rchild_523_, 1);
lean_inc(v_key_574_);
v_val_575_ = lean_ctor_get(v_rchild_523_, 2);
lean_inc(v_val_575_);
v_rchild_576_ = lean_ctor_get(v_rchild_523_, 3);
lean_inc(v_rchild_576_);
lean_dec_ref_known(v_rchild_523_, 4);
v_a_525_ = v_lchild_520_;
v_kx_526_ = v_key_521_;
v_vx_527_ = v_val_522_;
v_b_528_ = v_lchild_573_;
v_ky_529_ = v_key_574_;
v_vy_530_ = v_val_575_;
v_c_531_ = v_rchild_576_;
v_kz_532_ = v_key_510_;
v_vz_533_ = v_val_511_;
v_d_534_ = v_rchild_512_;
goto v___jp_524_;
}
else
{
lean_object* v___x_578_; uint8_t v_isShared_579_; uint8_t v_isSharedCheck_583_; 
lean_dec(v_lchild_520_);
lean_del_object(v___x_514_);
v_isSharedCheck_583_ = !lean_is_exclusive(v_rchild_523_);
if (v_isSharedCheck_583_ == 0)
{
lean_object* v_unused_584_; lean_object* v_unused_585_; lean_object* v_unused_586_; lean_object* v_unused_587_; 
v_unused_584_ = lean_ctor_get(v_rchild_523_, 3);
lean_dec(v_unused_584_);
v_unused_585_ = lean_ctor_get(v_rchild_523_, 2);
lean_dec(v_unused_585_);
v_unused_586_ = lean_ctor_get(v_rchild_523_, 1);
lean_dec(v_unused_586_);
v_unused_587_ = lean_ctor_get(v_rchild_523_, 0);
lean_dec(v_unused_587_);
v___x_578_ = v_rchild_523_;
v_isShared_579_ = v_isSharedCheck_583_;
goto v_resetjp_577_;
}
else
{
lean_dec(v_rchild_523_);
v___x_578_ = lean_box(0);
v_isShared_579_ = v_isSharedCheck_583_;
goto v_resetjp_577_;
}
v_resetjp_577_:
{
lean_object* v___x_581_; 
if (v_isShared_579_ == 0)
{
lean_ctor_set(v___x_578_, 3, v_rchild_512_);
lean_ctor_set(v___x_578_, 2, v_val_511_);
lean_ctor_set(v___x_578_, 1, v_key_510_);
lean_ctor_set(v___x_578_, 0, v___x_518_);
v___x_581_ = v___x_578_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_582_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_582_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_582_, 3, v_rchild_512_);
v___x_581_ = v_reuseFailAlloc_582_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
lean_ctor_set_uint8(v___x_581_, sizeof(void*)*4, v_color_487_);
return v___x_581_;
}
}
}
}
else
{
lean_object* v___x_588_; 
lean_dec(v_rchild_523_);
lean_dec(v_lchild_520_);
lean_del_object(v___x_514_);
v___x_588_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_588_, 0, v___x_518_);
lean_ctor_set(v___x_588_, 1, v_key_510_);
lean_ctor_set(v___x_588_, 2, v_val_511_);
lean_ctor_set(v___x_588_, 3, v_rchild_512_);
lean_ctor_set_uint8(v___x_588_, sizeof(void*)*4, v_color_487_);
return v___x_588_;
}
}
v___jp_524_:
{
lean_object* v___x_536_; 
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 3, v_b_528_);
lean_ctor_set(v___x_514_, 2, v_vx_527_);
lean_ctor_set(v___x_514_, 1, v_kx_526_);
lean_ctor_set(v___x_514_, 0, v_a_525_);
v___x_536_ = v___x_514_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v_a_525_);
lean_ctor_set(v_reuseFailAlloc_539_, 1, v_kx_526_);
lean_ctor_set(v_reuseFailAlloc_539_, 2, v_vx_527_);
lean_ctor_set(v_reuseFailAlloc_539_, 3, v_b_528_);
lean_ctor_set_uint8(v_reuseFailAlloc_539_, sizeof(void*)*4, v_color_487_);
v___x_536_ = v_reuseFailAlloc_539_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_537_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_537_, 0, v_c_531_);
lean_ctor_set(v___x_537_, 1, v_kz_532_);
lean_ctor_set(v___x_537_, 2, v_vz_533_);
lean_ctor_set(v___x_537_, 3, v_d_534_);
lean_ctor_set_uint8(v___x_537_, sizeof(void*)*4, v_color_487_);
v___x_538_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_538_, 0, v___x_536_);
lean_ctor_set(v___x_538_, 1, v_ky_529_);
lean_ctor_set(v___x_538_, 2, v_vy_530_);
lean_ctor_set(v___x_538_, 3, v___x_537_);
lean_ctor_set_uint8(v___x_538_, sizeof(void*)*4, v_color_519_);
return v___x_538_;
}
}
}
else
{
lean_object* v___x_590_; 
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 0, v___x_518_);
v___x_590_ = v___x_514_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_591_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_591_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_591_, 3, v_rchild_512_);
lean_ctor_set_uint8(v_reuseFailAlloc_591_, sizeof(void*)*4, v_color_487_);
v___x_590_ = v_reuseFailAlloc_591_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
return v___x_590_;
}
}
}
else
{
lean_object* v___x_593_; 
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 0, v___x_518_);
v___x_593_ = v___x_514_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_594_; 
v_reuseFailAlloc_594_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_594_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_594_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_594_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_594_, 3, v_rchild_512_);
lean_ctor_set_uint8(v_reuseFailAlloc_594_, sizeof(void*)*4, v_color_487_);
v___x_593_ = v_reuseFailAlloc_594_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
return v___x_593_;
}
}
}
case 1:
{
lean_object* v___x_596_; 
lean_dec(v_val_511_);
lean_dec(v_key_510_);
lean_dec_ref(v_cmp_481_);
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 2, v_x_484_);
lean_ctor_set(v___x_514_, 1, v_x_483_);
v___x_596_ = v___x_514_;
goto v_reusejp_595_;
}
else
{
lean_object* v_reuseFailAlloc_597_; 
v_reuseFailAlloc_597_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_597_, 0, v_lchild_509_);
lean_ctor_set(v_reuseFailAlloc_597_, 1, v_x_483_);
lean_ctor_set(v_reuseFailAlloc_597_, 2, v_x_484_);
lean_ctor_set(v_reuseFailAlloc_597_, 3, v_rchild_512_);
lean_ctor_set_uint8(v_reuseFailAlloc_597_, sizeof(void*)*4, v_color_487_);
v___x_596_ = v_reuseFailAlloc_597_;
goto v_reusejp_595_;
}
v_reusejp_595_:
{
return v___x_596_;
}
}
default: 
{
lean_object* v___x_598_; 
v___x_598_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0___redArg(v_cmp_481_, v_rchild_512_, v_x_483_, v_x_484_);
if (lean_obj_tag(v___x_598_) == 1)
{
uint8_t v_color_599_; 
v_color_599_ = lean_ctor_get_uint8(v___x_598_, sizeof(void*)*4);
if (v_color_599_ == 0)
{
lean_object* v_lchild_600_; lean_object* v_key_601_; lean_object* v_val_602_; lean_object* v_rchild_603_; lean_object* v_a_605_; lean_object* v_kx_606_; lean_object* v_vx_607_; lean_object* v_b_608_; lean_object* v_ky_609_; lean_object* v_vy_610_; lean_object* v_c_611_; lean_object* v_kz_612_; lean_object* v_vz_613_; lean_object* v_d_614_; 
v_lchild_600_ = lean_ctor_get(v___x_598_, 0);
lean_inc(v_lchild_600_);
v_key_601_ = lean_ctor_get(v___x_598_, 1);
v_val_602_ = lean_ctor_get(v___x_598_, 2);
v_rchild_603_ = lean_ctor_get(v___x_598_, 3);
lean_inc(v_rchild_603_);
if (lean_obj_tag(v_lchild_600_) == 1)
{
uint8_t v_color_620_; 
v_color_620_ = lean_ctor_get_uint8(v_lchild_600_, sizeof(void*)*4);
if (v_color_620_ == 0)
{
lean_object* v_lchild_621_; lean_object* v_key_622_; lean_object* v_val_623_; lean_object* v_rchild_624_; 
lean_inc(v_val_602_);
lean_inc(v_key_601_);
lean_dec_ref_known(v___x_598_, 4);
v_lchild_621_ = lean_ctor_get(v_lchild_600_, 0);
lean_inc(v_lchild_621_);
v_key_622_ = lean_ctor_get(v_lchild_600_, 1);
lean_inc(v_key_622_);
v_val_623_ = lean_ctor_get(v_lchild_600_, 2);
lean_inc(v_val_623_);
v_rchild_624_ = lean_ctor_get(v_lchild_600_, 3);
lean_inc(v_rchild_624_);
lean_dec_ref_known(v_lchild_600_, 4);
v_a_605_ = v_lchild_509_;
v_kx_606_ = v_key_510_;
v_vx_607_ = v_val_511_;
v_b_608_ = v_lchild_621_;
v_ky_609_ = v_key_622_;
v_vy_610_ = v_val_623_;
v_c_611_ = v_rchild_624_;
v_kz_612_ = v_key_601_;
v_vz_613_ = v_val_602_;
v_d_614_ = v_rchild_603_;
goto v___jp_604_;
}
else
{
if (lean_obj_tag(v_rchild_603_) == 1)
{
uint8_t v_color_625_; 
v_color_625_ = lean_ctor_get_uint8(v_rchild_603_, sizeof(void*)*4);
if (v_color_625_ == 0)
{
lean_object* v_lchild_626_; lean_object* v_key_627_; lean_object* v_val_628_; lean_object* v_rchild_629_; 
lean_inc(v_val_602_);
lean_inc(v_key_601_);
lean_dec_ref_known(v___x_598_, 4);
v_lchild_626_ = lean_ctor_get(v_rchild_603_, 0);
lean_inc(v_lchild_626_);
v_key_627_ = lean_ctor_get(v_rchild_603_, 1);
lean_inc(v_key_627_);
v_val_628_ = lean_ctor_get(v_rchild_603_, 2);
lean_inc(v_val_628_);
v_rchild_629_ = lean_ctor_get(v_rchild_603_, 3);
lean_inc(v_rchild_629_);
lean_dec_ref_known(v_rchild_603_, 4);
v_a_605_ = v_lchild_509_;
v_kx_606_ = v_key_510_;
v_vx_607_ = v_val_511_;
v_b_608_ = v_lchild_600_;
v_ky_609_ = v_key_601_;
v_vy_610_ = v_val_602_;
v_c_611_ = v_lchild_626_;
v_kz_612_ = v_key_627_;
v_vz_613_ = v_val_628_;
v_d_614_ = v_rchild_629_;
goto v___jp_604_;
}
else
{
lean_object* v___x_631_; uint8_t v_isShared_632_; uint8_t v_isSharedCheck_636_; 
lean_dec_ref_known(v_lchild_600_, 4);
lean_del_object(v___x_514_);
v_isSharedCheck_636_ = !lean_is_exclusive(v_rchild_603_);
if (v_isSharedCheck_636_ == 0)
{
lean_object* v_unused_637_; lean_object* v_unused_638_; lean_object* v_unused_639_; lean_object* v_unused_640_; 
v_unused_637_ = lean_ctor_get(v_rchild_603_, 3);
lean_dec(v_unused_637_);
v_unused_638_ = lean_ctor_get(v_rchild_603_, 2);
lean_dec(v_unused_638_);
v_unused_639_ = lean_ctor_get(v_rchild_603_, 1);
lean_dec(v_unused_639_);
v_unused_640_ = lean_ctor_get(v_rchild_603_, 0);
lean_dec(v_unused_640_);
v___x_631_ = v_rchild_603_;
v_isShared_632_ = v_isSharedCheck_636_;
goto v_resetjp_630_;
}
else
{
lean_dec(v_rchild_603_);
v___x_631_ = lean_box(0);
v_isShared_632_ = v_isSharedCheck_636_;
goto v_resetjp_630_;
}
v_resetjp_630_:
{
lean_object* v___x_634_; 
if (v_isShared_632_ == 0)
{
lean_ctor_set(v___x_631_, 3, v___x_598_);
lean_ctor_set(v___x_631_, 2, v_val_511_);
lean_ctor_set(v___x_631_, 1, v_key_510_);
lean_ctor_set(v___x_631_, 0, v_lchild_509_);
v___x_634_ = v___x_631_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_635_; 
v_reuseFailAlloc_635_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_635_, 0, v_lchild_509_);
lean_ctor_set(v_reuseFailAlloc_635_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_635_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_635_, 3, v___x_598_);
v___x_634_ = v_reuseFailAlloc_635_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
lean_ctor_set_uint8(v___x_634_, sizeof(void*)*4, v_color_487_);
return v___x_634_;
}
}
}
}
else
{
lean_object* v___x_642_; uint8_t v_isShared_643_; uint8_t v_isSharedCheck_647_; 
lean_dec(v_rchild_603_);
lean_del_object(v___x_514_);
v_isSharedCheck_647_ = !lean_is_exclusive(v_lchild_600_);
if (v_isSharedCheck_647_ == 0)
{
lean_object* v_unused_648_; lean_object* v_unused_649_; lean_object* v_unused_650_; lean_object* v_unused_651_; 
v_unused_648_ = lean_ctor_get(v_lchild_600_, 3);
lean_dec(v_unused_648_);
v_unused_649_ = lean_ctor_get(v_lchild_600_, 2);
lean_dec(v_unused_649_);
v_unused_650_ = lean_ctor_get(v_lchild_600_, 1);
lean_dec(v_unused_650_);
v_unused_651_ = lean_ctor_get(v_lchild_600_, 0);
lean_dec(v_unused_651_);
v___x_642_ = v_lchild_600_;
v_isShared_643_ = v_isSharedCheck_647_;
goto v_resetjp_641_;
}
else
{
lean_dec(v_lchild_600_);
v___x_642_ = lean_box(0);
v_isShared_643_ = v_isSharedCheck_647_;
goto v_resetjp_641_;
}
v_resetjp_641_:
{
lean_object* v___x_645_; 
if (v_isShared_643_ == 0)
{
lean_ctor_set(v___x_642_, 3, v___x_598_);
lean_ctor_set(v___x_642_, 2, v_val_511_);
lean_ctor_set(v___x_642_, 1, v_key_510_);
lean_ctor_set(v___x_642_, 0, v_lchild_509_);
v___x_645_ = v___x_642_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v_lchild_509_);
lean_ctor_set(v_reuseFailAlloc_646_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_646_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_646_, 3, v___x_598_);
v___x_645_ = v_reuseFailAlloc_646_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
lean_ctor_set_uint8(v___x_645_, sizeof(void*)*4, v_color_487_);
return v___x_645_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_rchild_603_) == 1)
{
uint8_t v_color_652_; 
v_color_652_ = lean_ctor_get_uint8(v_rchild_603_, sizeof(void*)*4);
if (v_color_652_ == 0)
{
lean_object* v_lchild_653_; lean_object* v_key_654_; lean_object* v_val_655_; lean_object* v_rchild_656_; 
lean_inc(v_val_602_);
lean_inc(v_key_601_);
lean_dec_ref_known(v___x_598_, 4);
v_lchild_653_ = lean_ctor_get(v_rchild_603_, 0);
lean_inc(v_lchild_653_);
v_key_654_ = lean_ctor_get(v_rchild_603_, 1);
lean_inc(v_key_654_);
v_val_655_ = lean_ctor_get(v_rchild_603_, 2);
lean_inc(v_val_655_);
v_rchild_656_ = lean_ctor_get(v_rchild_603_, 3);
lean_inc(v_rchild_656_);
lean_dec_ref_known(v_rchild_603_, 4);
v_a_605_ = v_lchild_509_;
v_kx_606_ = v_key_510_;
v_vx_607_ = v_val_511_;
v_b_608_ = v_lchild_600_;
v_ky_609_ = v_key_601_;
v_vy_610_ = v_val_602_;
v_c_611_ = v_lchild_653_;
v_kz_612_ = v_key_654_;
v_vz_613_ = v_val_655_;
v_d_614_ = v_rchild_656_;
goto v___jp_604_;
}
else
{
lean_object* v___x_658_; uint8_t v_isShared_659_; uint8_t v_isSharedCheck_663_; 
lean_dec(v_lchild_600_);
lean_del_object(v___x_514_);
v_isSharedCheck_663_ = !lean_is_exclusive(v_rchild_603_);
if (v_isSharedCheck_663_ == 0)
{
lean_object* v_unused_664_; lean_object* v_unused_665_; lean_object* v_unused_666_; lean_object* v_unused_667_; 
v_unused_664_ = lean_ctor_get(v_rchild_603_, 3);
lean_dec(v_unused_664_);
v_unused_665_ = lean_ctor_get(v_rchild_603_, 2);
lean_dec(v_unused_665_);
v_unused_666_ = lean_ctor_get(v_rchild_603_, 1);
lean_dec(v_unused_666_);
v_unused_667_ = lean_ctor_get(v_rchild_603_, 0);
lean_dec(v_unused_667_);
v___x_658_ = v_rchild_603_;
v_isShared_659_ = v_isSharedCheck_663_;
goto v_resetjp_657_;
}
else
{
lean_dec(v_rchild_603_);
v___x_658_ = lean_box(0);
v_isShared_659_ = v_isSharedCheck_663_;
goto v_resetjp_657_;
}
v_resetjp_657_:
{
lean_object* v___x_661_; 
if (v_isShared_659_ == 0)
{
lean_ctor_set(v___x_658_, 3, v___x_598_);
lean_ctor_set(v___x_658_, 2, v_val_511_);
lean_ctor_set(v___x_658_, 1, v_key_510_);
lean_ctor_set(v___x_658_, 0, v_lchild_509_);
v___x_661_ = v___x_658_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v_lchild_509_);
lean_ctor_set(v_reuseFailAlloc_662_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_662_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_662_, 3, v___x_598_);
v___x_661_ = v_reuseFailAlloc_662_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
lean_ctor_set_uint8(v___x_661_, sizeof(void*)*4, v_color_487_);
return v___x_661_;
}
}
}
}
else
{
lean_object* v___x_668_; 
lean_dec(v_rchild_603_);
lean_dec(v_lchild_600_);
lean_del_object(v___x_514_);
v___x_668_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_668_, 0, v_lchild_509_);
lean_ctor_set(v___x_668_, 1, v_key_510_);
lean_ctor_set(v___x_668_, 2, v_val_511_);
lean_ctor_set(v___x_668_, 3, v___x_598_);
lean_ctor_set_uint8(v___x_668_, sizeof(void*)*4, v_color_487_);
return v___x_668_;
}
}
v___jp_604_:
{
lean_object* v___x_616_; 
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 3, v_b_608_);
lean_ctor_set(v___x_514_, 2, v_vx_607_);
lean_ctor_set(v___x_514_, 1, v_kx_606_);
lean_ctor_set(v___x_514_, 0, v_a_605_);
v___x_616_ = v___x_514_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v_a_605_);
lean_ctor_set(v_reuseFailAlloc_619_, 1, v_kx_606_);
lean_ctor_set(v_reuseFailAlloc_619_, 2, v_vx_607_);
lean_ctor_set(v_reuseFailAlloc_619_, 3, v_b_608_);
lean_ctor_set_uint8(v_reuseFailAlloc_619_, sizeof(void*)*4, v_color_487_);
v___x_616_ = v_reuseFailAlloc_619_;
goto v_reusejp_615_;
}
v_reusejp_615_:
{
lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_617_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_617_, 0, v_c_611_);
lean_ctor_set(v___x_617_, 1, v_kz_612_);
lean_ctor_set(v___x_617_, 2, v_vz_613_);
lean_ctor_set(v___x_617_, 3, v_d_614_);
lean_ctor_set_uint8(v___x_617_, sizeof(void*)*4, v_color_487_);
v___x_618_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v___x_618_, 0, v___x_616_);
lean_ctor_set(v___x_618_, 1, v_ky_609_);
lean_ctor_set(v___x_618_, 2, v_vy_610_);
lean_ctor_set(v___x_618_, 3, v___x_617_);
lean_ctor_set_uint8(v___x_618_, sizeof(void*)*4, v_color_599_);
return v___x_618_;
}
}
}
else
{
lean_object* v___x_670_; 
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 3, v___x_598_);
v___x_670_ = v___x_514_;
goto v_reusejp_669_;
}
else
{
lean_object* v_reuseFailAlloc_671_; 
v_reuseFailAlloc_671_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_671_, 0, v_lchild_509_);
lean_ctor_set(v_reuseFailAlloc_671_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_671_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_671_, 3, v___x_598_);
lean_ctor_set_uint8(v_reuseFailAlloc_671_, sizeof(void*)*4, v_color_487_);
v___x_670_ = v_reuseFailAlloc_671_;
goto v_reusejp_669_;
}
v_reusejp_669_:
{
return v___x_670_;
}
}
}
else
{
lean_object* v___x_673_; 
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 3, v___x_598_);
v___x_673_ = v___x_514_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_674_; 
v_reuseFailAlloc_674_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_674_, 0, v_lchild_509_);
lean_ctor_set(v_reuseFailAlloc_674_, 1, v_key_510_);
lean_ctor_set(v_reuseFailAlloc_674_, 2, v_val_511_);
lean_ctor_set(v_reuseFailAlloc_674_, 3, v___x_598_);
lean_ctor_set_uint8(v_reuseFailAlloc_674_, sizeof(void*)*4, v_color_487_);
v___x_673_ = v_reuseFailAlloc_674_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
return v___x_673_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0___redArg(lean_object* v_cmp_676_, lean_object* v_t_677_, lean_object* v_k_678_, lean_object* v_v_679_){
_start:
{
uint8_t v___x_680_; 
v___x_680_ = l_Lean_RBNode_isRed___redArg(v_t_677_);
if (v___x_680_ == 0)
{
lean_object* v___x_681_; 
v___x_681_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0___redArg(v_cmp_676_, v_t_677_, v_k_678_, v_v_679_);
return v___x_681_;
}
else
{
lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_682_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0___redArg(v_cmp_676_, v_t_677_, v_k_678_, v_v_679_);
v___x_683_ = l_Lean_RBNode_setBlack___redArg(v___x_682_);
return v___x_683_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_RBTree_fromList_spec__1___redArg(lean_object* v_cmp_684_, lean_object* v_x_685_, lean_object* v_x_686_){
_start:
{
if (lean_obj_tag(v_x_686_) == 0)
{
lean_dec_ref(v_cmp_684_);
return v_x_685_;
}
else
{
lean_object* v_head_687_; lean_object* v_tail_688_; lean_object* v___x_689_; lean_object* v___x_690_; 
v_head_687_ = lean_ctor_get(v_x_686_, 0);
lean_inc(v_head_687_);
v_tail_688_ = lean_ctor_get(v_x_686_, 1);
lean_inc(v_tail_688_);
lean_dec_ref_known(v_x_686_, 2);
v___x_689_ = lean_box(0);
lean_inc_ref(v_cmp_684_);
v___x_690_ = l_Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0___redArg(v_cmp_684_, v_x_685_, v_head_687_, v___x_689_);
v_x_685_ = v___x_690_;
v_x_686_ = v_tail_688_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fromList___redArg(lean_object* v_l_692_, lean_object* v_cmp_693_){
_start:
{
lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_694_ = lean_box(0);
v___x_695_ = l_List_foldl___at___00Lean_RBTree_fromList_spec__1___redArg(v_cmp_693_, v___x_694_, v_l_692_);
return v___x_695_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fromList(lean_object* v_00_u03b1_696_, lean_object* v_l_697_, lean_object* v_cmp_698_){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = l_Lean_RBTree_fromList___redArg(v_l_697_, v_cmp_698_);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0(lean_object* v_00_u03b1_700_, lean_object* v_cmp_701_, lean_object* v_00_u03b2_702_, lean_object* v_t_703_, lean_object* v_k_704_, lean_object* v_v_705_){
_start:
{
lean_object* v___x_706_; 
v___x_706_ = l_Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0___redArg(v_cmp_701_, v_t_703_, v_k_704_, v_v_705_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_RBTree_fromList_spec__1(lean_object* v_00_u03b1_707_, lean_object* v_cmp_708_, lean_object* v_x_709_, lean_object* v_x_710_){
_start:
{
lean_object* v___x_711_; 
v___x_711_ = l_List_foldl___at___00Lean_RBTree_fromList_spec__1___redArg(v_cmp_708_, v_x_709_, v_x_710_);
return v___x_711_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0(lean_object* v_00_u03b1_712_, lean_object* v_cmp_713_, lean_object* v_00_u03b2_714_, lean_object* v_x_715_, lean_object* v_x_716_, lean_object* v_x_717_){
_start:
{
lean_object* v___x_718_; 
v___x_718_ = l_Lean_RBNode_ins___at___00Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0_spec__0___redArg(v_cmp_713_, v_x_715_, v_x_716_, v_x_717_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0___redArg(lean_object* v_cmp_719_, lean_object* v_as_720_, size_t v_i_721_, size_t v_stop_722_, lean_object* v_b_723_){
_start:
{
uint8_t v___x_724_; 
v___x_724_ = lean_usize_dec_eq(v_i_721_, v_stop_722_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; size_t v___x_728_; size_t v___x_729_; 
v___x_725_ = lean_array_uget_borrowed(v_as_720_, v_i_721_);
v___x_726_ = lean_box(0);
lean_inc(v___x_725_);
lean_inc_ref(v_cmp_719_);
v___x_727_ = l_Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0___redArg(v_cmp_719_, v_b_723_, v___x_725_, v___x_726_);
v___x_728_ = ((size_t)1ULL);
v___x_729_ = lean_usize_add(v_i_721_, v___x_728_);
v_i_721_ = v___x_729_;
v_b_723_ = v___x_727_;
goto _start;
}
else
{
lean_dec_ref(v_cmp_719_);
return v_b_723_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0___redArg___boxed(lean_object* v_cmp_731_, lean_object* v_as_732_, lean_object* v_i_733_, lean_object* v_stop_734_, lean_object* v_b_735_){
_start:
{
size_t v_i_boxed_736_; size_t v_stop_boxed_737_; lean_object* v_res_738_; 
v_i_boxed_736_ = lean_unbox_usize(v_i_733_);
lean_dec(v_i_733_);
v_stop_boxed_737_ = lean_unbox_usize(v_stop_734_);
lean_dec(v_stop_734_);
v_res_738_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0___redArg(v_cmp_731_, v_as_732_, v_i_boxed_736_, v_stop_boxed_737_, v_b_735_);
lean_dec_ref(v_as_732_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fromArray___redArg(lean_object* v_l_739_, lean_object* v_cmp_740_){
_start:
{
lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; uint8_t v___x_744_; 
v___x_741_ = lean_box(0);
v___x_742_ = lean_unsigned_to_nat(0u);
v___x_743_ = lean_array_get_size(v_l_739_);
v___x_744_ = lean_nat_dec_lt(v___x_742_, v___x_743_);
if (v___x_744_ == 0)
{
lean_dec_ref(v_cmp_740_);
return v___x_741_;
}
else
{
size_t v___x_745_; size_t v___x_746_; lean_object* v___x_747_; 
v___x_745_ = ((size_t)0ULL);
v___x_746_ = lean_usize_of_nat(v___x_743_);
v___x_747_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0___redArg(v_cmp_740_, v_l_739_, v___x_745_, v___x_746_, v___x_741_);
return v___x_747_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fromArray___redArg___boxed(lean_object* v_l_748_, lean_object* v_cmp_749_){
_start:
{
lean_object* v_res_750_; 
v_res_750_ = l_Lean_RBTree_fromArray___redArg(v_l_748_, v_cmp_749_);
lean_dec_ref(v_l_748_);
return v_res_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fromArray(lean_object* v_00_u03b1_751_, lean_object* v_l_752_, lean_object* v_cmp_753_){
_start:
{
lean_object* v___x_754_; 
v___x_754_ = l_Lean_RBTree_fromArray___redArg(v_l_752_, v_cmp_753_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_fromArray___boxed(lean_object* v_00_u03b1_755_, lean_object* v_l_756_, lean_object* v_cmp_757_){
_start:
{
lean_object* v_res_758_; 
v_res_758_ = l_Lean_RBTree_fromArray(v_00_u03b1_755_, v_l_756_, v_cmp_757_);
lean_dec_ref(v_l_756_);
return v_res_758_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0(lean_object* v_00_u03b1_759_, lean_object* v_cmp_760_, lean_object* v_as_761_, size_t v_i_762_, size_t v_stop_763_, lean_object* v_b_764_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0___redArg(v_cmp_760_, v_as_761_, v_i_762_, v_stop_763_, v_b_764_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0___boxed(lean_object* v_00_u03b1_766_, lean_object* v_cmp_767_, lean_object* v_as_768_, lean_object* v_i_769_, lean_object* v_stop_770_, lean_object* v_b_771_){
_start:
{
size_t v_i_boxed_772_; size_t v_stop_boxed_773_; lean_object* v_res_774_; 
v_i_boxed_772_ = lean_unbox_usize(v_i_769_);
lean_dec(v_i_769_);
v_stop_boxed_773_ = lean_unbox_usize(v_stop_770_);
lean_dec(v_stop_770_);
v_res_774_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_RBTree_fromArray_spec__0(v_00_u03b1_766_, v_cmp_767_, v_as_768_, v_i_boxed_772_, v_stop_boxed_773_, v_b_771_);
lean_dec_ref(v_as_768_);
return v_res_774_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_all___redArg___lam__0(lean_object* v_p_775_, lean_object* v_a_776_, lean_object* v_x_777_){
_start:
{
lean_object* v___x_778_; uint8_t v___x_779_; 
v___x_778_ = lean_apply_1(v_p_775_, v_a_776_);
v___x_779_ = lean_unbox(v___x_778_);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_all___redArg___lam__0___boxed(lean_object* v_p_780_, lean_object* v_a_781_, lean_object* v_x_782_){
_start:
{
uint8_t v_res_783_; lean_object* v_r_784_; 
v_res_783_ = l_Lean_RBTree_all___redArg___lam__0(v_p_780_, v_a_781_, v_x_782_);
v_r_784_ = lean_box(v_res_783_);
return v_r_784_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_all___redArg(lean_object* v_t_785_, lean_object* v_p_786_){
_start:
{
lean_object* v___f_787_; uint8_t v___x_788_; 
v___f_787_ = lean_alloc_closure((void*)(l_Lean_RBTree_all___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_787_, 0, v_p_786_);
v___x_788_ = l_Lean_RBNode_all___redArg(v___f_787_, v_t_785_);
return v___x_788_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_all___redArg___boxed(lean_object* v_t_789_, lean_object* v_p_790_){
_start:
{
uint8_t v_res_791_; lean_object* v_r_792_; 
v_res_791_ = l_Lean_RBTree_all___redArg(v_t_789_, v_p_790_);
v_r_792_ = lean_box(v_res_791_);
return v_r_792_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_all(lean_object* v_00_u03b1_793_, lean_object* v_cmp_794_, lean_object* v_t_795_, lean_object* v_p_796_){
_start:
{
lean_object* v___f_797_; uint8_t v___x_798_; 
v___f_797_ = lean_alloc_closure((void*)(l_Lean_RBTree_all___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_797_, 0, v_p_796_);
v___x_798_ = l_Lean_RBNode_all___redArg(v___f_797_, v_t_795_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_all___boxed(lean_object* v_00_u03b1_799_, lean_object* v_cmp_800_, lean_object* v_t_801_, lean_object* v_p_802_){
_start:
{
uint8_t v_res_803_; lean_object* v_r_804_; 
v_res_803_ = l_Lean_RBTree_all(v_00_u03b1_799_, v_cmp_800_, v_t_801_, v_p_802_);
lean_dec_ref(v_cmp_800_);
v_r_804_ = lean_box(v_res_803_);
return v_r_804_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_any___redArg(lean_object* v_t_805_, lean_object* v_p_806_){
_start:
{
lean_object* v___f_807_; uint8_t v___x_808_; 
v___f_807_ = lean_alloc_closure((void*)(l_Lean_RBTree_all___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_807_, 0, v_p_806_);
v___x_808_ = l_Lean_RBNode_any___redArg(v___f_807_, v_t_805_);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_any___redArg___boxed(lean_object* v_t_809_, lean_object* v_p_810_){
_start:
{
uint8_t v_res_811_; lean_object* v_r_812_; 
v_res_811_ = l_Lean_RBTree_any___redArg(v_t_809_, v_p_810_);
v_r_812_ = lean_box(v_res_811_);
return v_r_812_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_any(lean_object* v_00_u03b1_813_, lean_object* v_cmp_814_, lean_object* v_t_815_, lean_object* v_p_816_){
_start:
{
lean_object* v___f_817_; uint8_t v___x_818_; 
v___f_817_ = lean_alloc_closure((void*)(l_Lean_RBTree_all___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_817_, 0, v_p_816_);
v___x_818_ = l_Lean_RBNode_any___redArg(v___f_817_, v_t_815_);
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_any___boxed(lean_object* v_00_u03b1_819_, lean_object* v_cmp_820_, lean_object* v_t_821_, lean_object* v_p_822_){
_start:
{
uint8_t v_res_823_; lean_object* v_r_824_; 
v_res_823_ = l_Lean_RBTree_any(v_00_u03b1_819_, v_cmp_820_, v_t_821_, v_p_822_);
lean_dec_ref(v_cmp_820_);
v_r_824_ = lean_box(v_res_823_);
return v_r_824_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_findCore___at___00Lean_RBTree_subset_spec__0___redArg(lean_object* v_cmp_825_, lean_object* v_x_826_, lean_object* v_x_827_){
_start:
{
if (lean_obj_tag(v_x_826_) == 0)
{
lean_object* v___x_828_; 
lean_dec(v_x_827_);
lean_dec_ref(v_cmp_825_);
v___x_828_ = lean_box(0);
return v___x_828_;
}
else
{
lean_object* v_lchild_829_; lean_object* v_key_830_; lean_object* v_val_831_; lean_object* v_rchild_832_; lean_object* v___x_833_; uint8_t v___x_834_; 
v_lchild_829_ = lean_ctor_get(v_x_826_, 0);
lean_inc(v_lchild_829_);
v_key_830_ = lean_ctor_get(v_x_826_, 1);
lean_inc_n(v_key_830_, 2);
v_val_831_ = lean_ctor_get(v_x_826_, 2);
lean_inc(v_val_831_);
v_rchild_832_ = lean_ctor_get(v_x_826_, 3);
lean_inc(v_rchild_832_);
lean_dec_ref_known(v_x_826_, 4);
lean_inc_ref(v_cmp_825_);
lean_inc(v_x_827_);
v___x_833_ = lean_apply_2(v_cmp_825_, v_x_827_, v_key_830_);
v___x_834_ = lean_unbox(v___x_833_);
switch(v___x_834_)
{
case 0:
{
lean_dec(v_rchild_832_);
lean_dec(v_val_831_);
lean_dec(v_key_830_);
v_x_826_ = v_lchild_829_;
goto _start;
}
case 1:
{
lean_object* v___x_836_; lean_object* v___x_837_; 
lean_dec(v_rchild_832_);
lean_dec(v_lchild_829_);
lean_dec(v_x_827_);
lean_dec_ref(v_cmp_825_);
v___x_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_836_, 0, v_key_830_);
lean_ctor_set(v___x_836_, 1, v_val_831_);
v___x_837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_837_, 0, v___x_836_);
return v___x_837_;
}
default: 
{
lean_dec(v_val_831_);
lean_dec(v_key_830_);
lean_dec(v_lchild_829_);
v_x_826_ = v_rchild_832_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg(lean_object* v_t_u2082_839_, lean_object* v_cmp_840_, lean_object* v_x_841_){
_start:
{
if (lean_obj_tag(v_x_841_) == 0)
{
uint8_t v___x_842_; 
lean_dec_ref(v_cmp_840_);
lean_dec(v_t_u2082_839_);
v___x_842_ = 1;
return v___x_842_;
}
else
{
lean_object* v_lchild_843_; lean_object* v_key_844_; lean_object* v_rchild_845_; lean_object* v___x_846_; 
v_lchild_843_ = lean_ctor_get(v_x_841_, 0);
lean_inc(v_lchild_843_);
v_key_844_ = lean_ctor_get(v_x_841_, 1);
lean_inc(v_key_844_);
v_rchild_845_ = lean_ctor_get(v_x_841_, 3);
lean_inc(v_rchild_845_);
lean_dec_ref_known(v_x_841_, 4);
lean_inc(v_t_u2082_839_);
lean_inc_ref(v_cmp_840_);
v___x_846_ = l_Lean_RBNode_findCore___at___00Lean_RBTree_subset_spec__0___redArg(v_cmp_840_, v_t_u2082_839_, v_key_844_);
if (lean_obj_tag(v___x_846_) == 0)
{
uint8_t v___x_847_; 
lean_dec(v_rchild_845_);
lean_dec(v_lchild_843_);
lean_dec_ref(v_cmp_840_);
lean_dec(v_t_u2082_839_);
v___x_847_ = 0;
return v___x_847_;
}
else
{
uint8_t v___x_848_; 
lean_dec_ref_known(v___x_846_, 1);
lean_inc_ref(v_cmp_840_);
lean_inc(v_t_u2082_839_);
v___x_848_ = l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg(v_t_u2082_839_, v_cmp_840_, v_lchild_843_);
if (v___x_848_ == 0)
{
lean_dec(v_rchild_845_);
lean_dec_ref(v_cmp_840_);
lean_dec(v_t_u2082_839_);
return v___x_848_;
}
else
{
v_x_841_ = v_rchild_845_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg___boxed(lean_object* v_t_u2082_850_, lean_object* v_cmp_851_, lean_object* v_x_852_){
_start:
{
uint8_t v_res_853_; lean_object* v_r_854_; 
v_res_853_ = l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg(v_t_u2082_850_, v_cmp_851_, v_x_852_);
v_r_854_ = lean_box(v_res_853_);
return v_r_854_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_subset___redArg(lean_object* v_cmp_855_, lean_object* v_t_u2081_856_, lean_object* v_t_u2082_857_){
_start:
{
uint8_t v___x_858_; 
v___x_858_ = l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg(v_t_u2082_857_, v_cmp_855_, v_t_u2081_856_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_subset___redArg___boxed(lean_object* v_cmp_859_, lean_object* v_t_u2081_860_, lean_object* v_t_u2082_861_){
_start:
{
uint8_t v_res_862_; lean_object* v_r_863_; 
v_res_862_ = l_Lean_RBTree_subset___redArg(v_cmp_859_, v_t_u2081_860_, v_t_u2082_861_);
v_r_863_ = lean_box(v_res_862_);
return v_r_863_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_subset(lean_object* v_00_u03b1_864_, lean_object* v_cmp_865_, lean_object* v_t_u2081_866_, lean_object* v_t_u2082_867_){
_start:
{
uint8_t v___x_868_; 
v___x_868_ = l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg(v_t_u2082_867_, v_cmp_865_, v_t_u2081_866_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_subset___boxed(lean_object* v_00_u03b1_869_, lean_object* v_cmp_870_, lean_object* v_t_u2081_871_, lean_object* v_t_u2082_872_){
_start:
{
uint8_t v_res_873_; lean_object* v_r_874_; 
v_res_873_ = l_Lean_RBTree_subset(v_00_u03b1_869_, v_cmp_870_, v_t_u2081_871_, v_t_u2082_872_);
v_r_874_ = lean_box(v_res_873_);
return v_r_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_findCore___at___00Lean_RBTree_subset_spec__0(lean_object* v_00_u03b1_875_, lean_object* v_cmp_876_, lean_object* v_00_u03b2_877_, lean_object* v_x_878_, lean_object* v_x_879_){
_start:
{
lean_object* v___x_880_; 
v___x_880_ = l_Lean_RBNode_findCore___at___00Lean_RBTree_subset_spec__0___redArg(v_cmp_876_, v_x_878_, v_x_879_);
return v___x_880_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1(lean_object* v_00_u03b1_881_, lean_object* v_t_u2082_882_, lean_object* v_cmp_883_, lean_object* v_x_884_){
_start:
{
uint8_t v___x_885_; 
v___x_885_ = l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg(v_t_u2082_882_, v_cmp_883_, v_x_884_);
return v___x_885_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___boxed(lean_object* v_00_u03b1_886_, lean_object* v_t_u2082_887_, lean_object* v_cmp_888_, lean_object* v_x_889_){
_start:
{
uint8_t v_res_890_; lean_object* v_r_891_; 
v_res_890_ = l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1(v_00_u03b1_886_, v_t_u2082_887_, v_cmp_888_, v_x_889_);
v_r_891_ = lean_box(v_res_890_);
return v_r_891_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_seteq___redArg(lean_object* v_cmp_892_, lean_object* v_t_u2081_893_, lean_object* v_t_u2082_894_){
_start:
{
uint8_t v___x_895_; 
lean_inc(v_t_u2081_893_);
lean_inc_ref(v_cmp_892_);
lean_inc(v_t_u2082_894_);
v___x_895_ = l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg(v_t_u2082_894_, v_cmp_892_, v_t_u2081_893_);
if (v___x_895_ == 0)
{
lean_dec(v_t_u2082_894_);
lean_dec(v_t_u2081_893_);
lean_dec_ref(v_cmp_892_);
return v___x_895_;
}
else
{
uint8_t v___x_896_; 
v___x_896_ = l_Lean_RBNode_all___at___00Lean_RBTree_subset_spec__1___redArg(v_t_u2081_893_, v_cmp_892_, v_t_u2082_894_);
return v___x_896_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_seteq___redArg___boxed(lean_object* v_cmp_897_, lean_object* v_t_u2081_898_, lean_object* v_t_u2082_899_){
_start:
{
uint8_t v_res_900_; lean_object* v_r_901_; 
v_res_900_ = l_Lean_RBTree_seteq___redArg(v_cmp_897_, v_t_u2081_898_, v_t_u2082_899_);
v_r_901_ = lean_box(v_res_900_);
return v_r_901_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_seteq(lean_object* v_00_u03b1_902_, lean_object* v_cmp_903_, lean_object* v_t_u2081_904_, lean_object* v_t_u2082_905_){
_start:
{
uint8_t v___x_906_; 
v___x_906_ = l_Lean_RBTree_seteq___redArg(v_cmp_903_, v_t_u2081_904_, v_t_u2082_905_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_seteq___boxed(lean_object* v_00_u03b1_907_, lean_object* v_cmp_908_, lean_object* v_t_u2081_909_, lean_object* v_t_u2082_910_){
_start:
{
uint8_t v_res_911_; lean_object* v_r_912_; 
v_res_911_ = l_Lean_RBTree_seteq(v_00_u03b1_907_, v_cmp_908_, v_t_u2081_909_, v_t_u2082_910_);
v_r_912_ = lean_box(v_res_911_);
return v_r_912_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBTree_union_spec__0___redArg(lean_object* v_cmp_913_, lean_object* v_x_914_, lean_object* v_x_915_){
_start:
{
if (lean_obj_tag(v_x_915_) == 0)
{
lean_dec_ref(v_cmp_913_);
return v_x_914_;
}
else
{
lean_object* v_lchild_916_; lean_object* v_key_917_; lean_object* v_rchild_918_; lean_object* v_val_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
v_lchild_916_ = lean_ctor_get(v_x_915_, 0);
lean_inc(v_lchild_916_);
v_key_917_ = lean_ctor_get(v_x_915_, 1);
lean_inc(v_key_917_);
v_rchild_918_ = lean_ctor_get(v_x_915_, 3);
lean_inc(v_rchild_918_);
lean_dec_ref_known(v_x_915_, 4);
lean_inc_ref_n(v_cmp_913_, 2);
v_val_919_ = l_Lean_RBNode_fold___at___00Lean_RBTree_union_spec__0___redArg(v_cmp_913_, v_x_914_, v_lchild_916_);
v___x_920_ = lean_box(0);
v___x_921_ = l_Lean_RBNode_insert___at___00Lean_RBTree_fromList_spec__0___redArg(v_cmp_913_, v_val_919_, v_key_917_, v___x_920_);
v_x_914_ = v___x_921_;
v_x_915_ = v_rchild_918_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_union___redArg(lean_object* v_cmp_923_, lean_object* v_t_u2081_924_, lean_object* v_t_u2082_925_){
_start:
{
if (lean_obj_tag(v_t_u2081_924_) == 0)
{
lean_dec_ref(v_cmp_923_);
return v_t_u2082_925_;
}
else
{
lean_object* v___x_926_; 
v___x_926_ = l_Lean_RBNode_fold___at___00Lean_RBTree_union_spec__0___redArg(v_cmp_923_, v_t_u2081_924_, v_t_u2082_925_);
return v___x_926_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_union(lean_object* v_00_u03b1_927_, lean_object* v_cmp_928_, lean_object* v_t_u2081_929_, lean_object* v_t_u2082_930_){
_start:
{
lean_object* v___x_931_; 
v___x_931_ = l_Lean_RBTree_union___redArg(v_cmp_928_, v_t_u2081_929_, v_t_u2082_930_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBTree_union_spec__0(lean_object* v_00_u03b1_932_, lean_object* v_cmp_933_, lean_object* v_x_934_, lean_object* v_x_935_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = l_Lean_RBNode_fold___at___00Lean_RBTree_union_spec__0___redArg(v_cmp_933_, v_x_934_, v_x_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0___redArg(lean_object* v_cmp_937_, lean_object* v_x_938_, lean_object* v_x_939_){
_start:
{
if (lean_obj_tag(v_x_939_) == 0)
{
lean_dec(v_x_938_);
lean_dec_ref(v_cmp_937_);
return v_x_939_;
}
else
{
lean_object* v_lchild_940_; lean_object* v_key_941_; lean_object* v_val_942_; lean_object* v_rchild_943_; lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_966_; 
v_lchild_940_ = lean_ctor_get(v_x_939_, 0);
v_key_941_ = lean_ctor_get(v_x_939_, 1);
v_val_942_ = lean_ctor_get(v_x_939_, 2);
v_rchild_943_ = lean_ctor_get(v_x_939_, 3);
v_isSharedCheck_966_ = !lean_is_exclusive(v_x_939_);
if (v_isSharedCheck_966_ == 0)
{
v___x_945_ = v_x_939_;
v_isShared_946_ = v_isSharedCheck_966_;
goto v_resetjp_944_;
}
else
{
lean_inc(v_rchild_943_);
lean_inc(v_val_942_);
lean_inc(v_key_941_);
lean_inc(v_lchild_940_);
lean_dec(v_x_939_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_966_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
lean_object* v___x_947_; uint8_t v___x_948_; 
lean_inc_ref(v_cmp_937_);
lean_inc(v_key_941_);
lean_inc(v_x_938_);
v___x_947_ = lean_apply_2(v_cmp_937_, v_x_938_, v_key_941_);
v___x_948_ = lean_unbox(v___x_947_);
switch(v___x_948_)
{
case 0:
{
uint8_t v___x_949_; 
v___x_949_ = l_Lean_RBNode_isBlack___redArg(v_lchild_940_);
if (v___x_949_ == 0)
{
uint8_t v___x_950_; lean_object* v___x_951_; lean_object* v___x_953_; 
v___x_950_ = 0;
v___x_951_ = l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0___redArg(v_cmp_937_, v_x_938_, v_lchild_940_);
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 0, v___x_951_);
v___x_953_ = v___x_945_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v___x_951_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_key_941_);
lean_ctor_set(v_reuseFailAlloc_954_, 2, v_val_942_);
lean_ctor_set(v_reuseFailAlloc_954_, 3, v_rchild_943_);
v___x_953_ = v_reuseFailAlloc_954_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
lean_ctor_set_uint8(v___x_953_, sizeof(void*)*4, v___x_950_);
return v___x_953_;
}
}
else
{
lean_object* v___x_955_; lean_object* v___x_956_; 
lean_del_object(v___x_945_);
v___x_955_ = l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0___redArg(v_cmp_937_, v_x_938_, v_lchild_940_);
v___x_956_ = l_Lean_RBNode_balLeft___redArg(v___x_955_, v_key_941_, v_val_942_, v_rchild_943_);
return v___x_956_;
}
}
case 1:
{
lean_object* v___x_957_; 
lean_del_object(v___x_945_);
lean_dec(v_val_942_);
lean_dec(v_key_941_);
lean_dec(v_x_938_);
lean_dec_ref(v_cmp_937_);
v___x_957_ = l_Lean_RBNode_appendTrees___redArg(v_lchild_940_, v_rchild_943_);
return v___x_957_;
}
default: 
{
uint8_t v___x_958_; 
v___x_958_ = l_Lean_RBNode_isBlack___redArg(v_rchild_943_);
if (v___x_958_ == 0)
{
uint8_t v___x_959_; lean_object* v___x_960_; lean_object* v___x_962_; 
v___x_959_ = 0;
v___x_960_ = l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0___redArg(v_cmp_937_, v_x_938_, v_rchild_943_);
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 3, v___x_960_);
v___x_962_ = v___x_945_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v_lchild_940_);
lean_ctor_set(v_reuseFailAlloc_963_, 1, v_key_941_);
lean_ctor_set(v_reuseFailAlloc_963_, 2, v_val_942_);
lean_ctor_set(v_reuseFailAlloc_963_, 3, v___x_960_);
v___x_962_ = v_reuseFailAlloc_963_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
lean_ctor_set_uint8(v___x_962_, sizeof(void*)*4, v___x_959_);
return v___x_962_;
}
}
else
{
lean_object* v___x_964_; lean_object* v___x_965_; 
lean_del_object(v___x_945_);
v___x_964_ = l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0___redArg(v_cmp_937_, v_x_938_, v_rchild_943_);
v___x_965_ = l_Lean_RBNode_balRight___redArg(v_lchild_940_, v_key_941_, v_val_942_, v___x_964_);
return v___x_965_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0___redArg(lean_object* v_cmp_967_, lean_object* v_x_968_, lean_object* v_t_969_){
_start:
{
lean_object* v_t_970_; lean_object* v___x_971_; 
v_t_970_ = l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0___redArg(v_cmp_967_, v_x_968_, v_t_969_);
v___x_971_ = l_Lean_RBNode_setBlack___redArg(v_t_970_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBTree_diff_spec__1___redArg(lean_object* v_cmp_972_, lean_object* v_x_973_, lean_object* v_x_974_){
_start:
{
if (lean_obj_tag(v_x_974_) == 0)
{
lean_dec_ref(v_cmp_972_);
return v_x_973_;
}
else
{
lean_object* v_lchild_975_; lean_object* v_key_976_; lean_object* v_rchild_977_; lean_object* v_val_978_; lean_object* v___x_979_; 
v_lchild_975_ = lean_ctor_get(v_x_974_, 0);
lean_inc(v_lchild_975_);
v_key_976_ = lean_ctor_get(v_x_974_, 1);
lean_inc(v_key_976_);
v_rchild_977_ = lean_ctor_get(v_x_974_, 3);
lean_inc(v_rchild_977_);
lean_dec_ref_known(v_x_974_, 4);
lean_inc_ref_n(v_cmp_972_, 2);
v_val_978_ = l_Lean_RBNode_fold___at___00Lean_RBTree_diff_spec__1___redArg(v_cmp_972_, v_x_973_, v_lchild_975_);
v___x_979_ = l_Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0___redArg(v_cmp_972_, v_key_976_, v_val_978_);
v_x_973_ = v___x_979_;
v_x_974_ = v_rchild_977_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_diff___redArg(lean_object* v_cmp_981_, lean_object* v_t_u2081_982_, lean_object* v_t_u2082_983_){
_start:
{
lean_object* v___x_984_; 
v___x_984_ = l_Lean_RBNode_fold___at___00Lean_RBTree_diff_spec__1___redArg(v_cmp_981_, v_t_u2081_982_, v_t_u2082_983_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_diff(lean_object* v_00_u03b1_985_, lean_object* v_cmp_986_, lean_object* v_t_u2081_987_, lean_object* v_t_u2082_988_){
_start:
{
lean_object* v___x_989_; 
v___x_989_ = l_Lean_RBNode_fold___at___00Lean_RBTree_diff_spec__1___redArg(v_cmp_986_, v_t_u2081_987_, v_t_u2082_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0(lean_object* v_00_u03b1_990_, lean_object* v_cmp_991_, lean_object* v_00_u03b2_992_, lean_object* v_x_993_, lean_object* v_t_994_){
_start:
{
lean_object* v___x_995_; 
v___x_995_ = l_Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0___redArg(v_cmp_991_, v_x_993_, v_t_994_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_fold___at___00Lean_RBTree_diff_spec__1(lean_object* v_00_u03b1_996_, lean_object* v_cmp_997_, lean_object* v_x_998_, lean_object* v_x_999_){
_start:
{
lean_object* v___x_1000_; 
v___x_1000_ = l_Lean_RBNode_fold___at___00Lean_RBTree_diff_spec__1___redArg(v_cmp_997_, v_x_998_, v_x_999_);
return v___x_1000_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0(lean_object* v_00_u03b1_1001_, lean_object* v_cmp_1002_, lean_object* v_00_u03b2_1003_, lean_object* v_x_1004_, lean_object* v_x_1005_){
_start:
{
lean_object* v___x_1006_; 
v___x_1006_ = l_Lean_RBNode_del___at___00Lean_RBNode_erase___at___00Lean_RBTree_diff_spec__0_spec__0___redArg(v_cmp_1002_, v_x_1004_, v_x_1005_);
return v___x_1006_;
}
}
LEAN_EXPORT uint8_t l_Lean_RBTree_filter___redArg___lam__0(lean_object* v_f_1007_, lean_object* v_a_1008_, lean_object* v_x_1009_){
_start:
{
lean_object* v___x_1010_; uint8_t v___x_1011_; 
v___x_1010_ = lean_apply_1(v_f_1007_, v_a_1008_);
v___x_1011_ = lean_unbox(v___x_1010_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_filter___redArg___lam__0___boxed(lean_object* v_f_1012_, lean_object* v_a_1013_, lean_object* v_x_1014_){
_start:
{
uint8_t v_res_1015_; lean_object* v_r_1016_; 
v_res_1015_ = l_Lean_RBTree_filter___redArg___lam__0(v_f_1012_, v_a_1013_, v_x_1014_);
v_r_1016_ = lean_box(v_res_1015_);
return v_r_1016_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_filter___redArg(lean_object* v_cmp_1017_, lean_object* v_f_1018_, lean_object* v_m_1019_){
_start:
{
lean_object* v___f_1020_; lean_object* v___x_1021_; 
v___f_1020_ = lean_alloc_closure((void*)(l_Lean_RBTree_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1020_, 0, v_f_1018_);
v___x_1021_ = l_Lean_RBMap_filter___redArg(v_cmp_1017_, v___f_1020_, v_m_1019_);
return v___x_1021_;
}
}
LEAN_EXPORT lean_object* l_Lean_RBTree_filter(lean_object* v_00_u03b1_1022_, lean_object* v_cmp_1023_, lean_object* v_f_1024_, lean_object* v_m_1025_){
_start:
{
lean_object* v___x_1026_; 
v___x_1026_ = l_Lean_RBTree_filter___redArg(v_cmp_1023_, v_f_1024_, v_m_1025_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_Lean_rbtreeOf___redArg(lean_object* v_l_1027_, lean_object* v_cmp_1028_){
_start:
{
lean_object* v___x_1029_; 
v___x_1029_ = l_Lean_RBTree_fromList___redArg(v_l_1027_, v_cmp_1028_);
return v___x_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_rbtreeOf(lean_object* v_00_u03b1_1030_, lean_object* v_l_1031_, lean_object* v_cmp_1032_){
_start:
{
lean_object* v___x_1033_; 
v___x_1033_ = l_Lean_RBTree_fromList___redArg(v_l_1031_, v_cmp_1032_);
return v___x_1033_;
}
}
lean_object* runtime_initialize_Lean_Data_RBMap(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_RBTree(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_RBMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_RBTree(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_RBMap(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_RBTree(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_RBMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_RBTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_RBTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_RBTree(builtin);
}
#ifdef __cplusplus
}
#endif
