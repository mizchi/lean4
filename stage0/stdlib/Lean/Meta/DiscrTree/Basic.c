// Lean compiler output
// Module: Lean.Meta.DiscrTree.Basic
// Imports: public import Lean.Meta.DiscrTree.Types public import Lean.CoreM import Init.Data.Range.Polymorphic.Iterators import Init.Omega import Std.Data.HashMap.Basic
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
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_Meta_DiscrTree_Key_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_Meta_DiscrTree_instBEqKey_beq(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_paren(lean_object*);
lean_object* l_Lean_Environment_findConstVal_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Lean_Literal_lt(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Format_join(lean_object*);
lean_object* l_List_format___redArg(lean_object*, lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_mk_thunk(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_annotation_x3f(lean_object*, lean_object*);
lean_object* l_Array_binInsertM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAnnotation(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Meta_DiscrTree_instBEqKey_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_DiscrTree_Key_hash___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_lit___override(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l___private_Lean_ToExpr_0__Lean_Name_toExprAux(lean_object*);
lean_object* l_Lean_mkNatLit(lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_alterAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
static const lean_string_object l_Lean_Meta_DiscrTree_mkNoindexAnnotation___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "noindex"};
static const lean_object* l_Lean_Meta_DiscrTree_mkNoindexAnnotation___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_mkNoindexAnnotation___closed__0_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_mkNoindexAnnotation___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_mkNoindexAnnotation___closed__0_value),LEAN_SCALAR_PTR_LITERAL(176, 166, 27, 47, 207, 202, 99, 39)}};
static const lean_object* l_Lean_Meta_DiscrTree_mkNoindexAnnotation___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_mkNoindexAnnotation___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkNoindexAnnotation(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_hasNoindexAnnotation(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_hasNoindexAnnotation___boxed(lean_object*);
static const lean_array_object l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0_value),((lean_object*)&l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_DiscrTree_instInhabitedTrie___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instInhabitedTrie___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedTrie(lean_object*);
static lean_once_cell_t l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_DiscrTree_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_DiscrTree_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_empty(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_isForced___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_isForced___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_isForced(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_isForced___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedForced___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedForced___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_DiscrTree_instInhabitedForced___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instInhabitedForced___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedForced(lean_object*);
static const lean_array_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lean.Meta.DiscrTree.Basic"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "_private.Lean.Meta.DiscrTree.Basic.0.Lean.Meta.DiscrTree.Trie.forceSlow"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "merged discrimination tree node is lazy"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_force___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_force(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "DiscrTree"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Key"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "star"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__4 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(19, 99, 219, 73, 75, 134, 74, 174)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value_aux_2),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(160, 101, 12, 51, 56, 72, 50, 91)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value_aux_3),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(8, 3, 45, 254, 183, 37, 206, 62)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__6;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "other"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__7 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__7_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(19, 99, 219, 73, 75, 134, 74, 174)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value_aux_2),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(160, 101, 12, 51, 56, 72, 50, 91)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value_aux_3),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__7_value),LEAN_SCALAR_PTR_LITERAL(138, 126, 131, 170, 147, 7, 98, 166)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__9;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lit"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__10 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__10_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(19, 99, 219, 73, 75, 134, 74, 174)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value_aux_2),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(160, 101, 12, 51, 56, 72, 50, 91)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value_aux_3),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__10_value),LEAN_SCALAR_PTR_LITERAL(202, 151, 84, 78, 164, 133, 51, 209)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__12;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Literal"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__13 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__13_value;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "natVal"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__14 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__14_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__15_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__13_value),LEAN_SCALAR_PTR_LITERAL(39, 22, 220, 12, 129, 114, 43, 97)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__15_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__14_value),LEAN_SCALAR_PTR_LITERAL(64, 199, 201, 37, 137, 51, 1, 129)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__15 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__15_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__16;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "strVal"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__17 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__17_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__18_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__13_value),LEAN_SCALAR_PTR_LITERAL(39, 22, 220, 12, 129, 114, 43, 97)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__18_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__17_value),LEAN_SCALAR_PTR_LITERAL(68, 214, 249, 146, 84, 160, 212, 27)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__18 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__18_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__19;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "fvar"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__20 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__20_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(19, 99, 219, 73, 75, 134, 74, 174)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value_aux_2),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(160, 101, 12, 51, 56, 72, 50, 91)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value_aux_3),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__20_value),LEAN_SCALAR_PTR_LITERAL(191, 195, 92, 248, 246, 94, 216, 42)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__22;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "FVarId"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__23 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__23_value;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__24 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__24_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__25_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__23_value),LEAN_SCALAR_PTR_LITERAL(134, 80, 170, 214, 218, 146, 55, 86)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__25_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__24_value),LEAN_SCALAR_PTR_LITERAL(246, 212, 153, 136, 172, 214, 179, 96)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__25 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__25_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__26;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__27 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__27_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(19, 99, 219, 73, 75, 134, 74, 174)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value_aux_2),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(160, 101, 12, 51, 56, 72, 50, 91)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value_aux_3),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__27_value),LEAN_SCALAR_PTR_LITERAL(146, 102, 128, 62, 226, 52, 61, 241)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__29;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "arrow"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__30 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__30_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(19, 99, 219, 73, 75, 134, 74, 174)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value_aux_2),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(160, 101, 12, 51, 56, 72, 50, 91)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value_aux_3),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__30_value),LEAN_SCALAR_PTR_LITERAL(89, 115, 112, 17, 35, 166, 93, 117)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__32;
static const lean_string_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__33 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__33_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(19, 99, 219, 73, 75, 134, 74, 174)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value_aux_2),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(160, 101, 12, 51, 56, 72, 50, 91)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value_aux_3),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__33_value),LEAN_SCALAR_PTR_LITERAL(96, 241, 3, 72, 213, 31, 49, 170)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__35;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0(lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_instToExprKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_instToExprKey___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___closed__0_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(19, 99, 219, 73, 75, 134, 74, 174)}};
static const lean_ctor_object l_Lean_Meta_DiscrTree_instToExprKey___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___closed__1_value_aux_2),((lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(160, 101, 12, 51, 56, 72, 50, 91)}};
static const lean_object* l_Lean_Meta_DiscrTree_instToExprKey___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToExprKey___closed__1_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___closed__2;
static lean_once_cell_t l_Lean_Meta_DiscrTree_instToExprKey___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_instToExprKey___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToExprKey;
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Key_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instLTKey;
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_instDecidableLtKey(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instDecidableLtKey___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_DiscrTree_Key_format___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l_Lean_Meta_DiscrTree_Key_format___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__0_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Key_format___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__0_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Key_format___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__1_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Key_format___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "◾"};
static const lean_object* l_Lean_Meta_DiscrTree_Key_format___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__2_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Key_format___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__2_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Key_format___closed__3 = (const lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__3_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Key_format___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "∀"};
static const lean_object* l_Lean_Meta_DiscrTree_Key_format___closed__4 = (const lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__4_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Key_format___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__4_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Key_format___closed__5 = (const lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__5_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Key_format___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Meta_DiscrTree_Key_format___closed__6 = (const lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__6_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Key_format___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__6_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Key_format___closed__7 = (const lean_object*)&l_Lean_Meta_DiscrTree_Key_format___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_format(lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_instToFormatKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_Key_format, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_instToFormatKey___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_instToFormatKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_DiscrTree_instToFormatKey = (const lean_object*)&l_Lean_Meta_DiscrTree_instToFormatKey___closed__0_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " => "};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__1_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__2_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__3 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__3_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__4;
static lean_once_cell_t l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__2_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__6 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__6_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__3_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__7 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__7_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "chain "};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__1_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "node"};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__2_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__3_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__4_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__5_value;
static const lean_string_object l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__6_value)}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_format(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToFormatTrie___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToFormatTrie(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_format___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_DiscrTree_format___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_DiscrTree_format___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_format___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_format___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_format(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToFormat___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToFormat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__4;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__0 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__0_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__1;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__2 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__2_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__3;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__4 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__4_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__5;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__6 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__6_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__7;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__8 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__8_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__9;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "A declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__10 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__10_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__11;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "` exists in the private scope of `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__12 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__12_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__13;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "`, which is accessible here through `import all`, but `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__14 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__14_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__15;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "` does not export it, so it cannot be accessed in a public scope."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__16 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__16_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__17;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__18 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__18_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__19;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__20 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__20_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__21;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__1;
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__2 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN___closed__0_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__1 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__2;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<other>"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__3 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__3_value)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__4 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__5;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__6;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg___usize(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_keysAsPattern(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_keysAsPattern___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_createNodes___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_createNodes(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg___usize(lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__7 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__7_value;
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__6 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__6_value;
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__5 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__5_value;
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__4 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__4_value;
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__3 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__3_value;
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__2 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__1 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__1_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__2_value)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__8 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__8_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__8_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__3_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__4_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__5_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__6_value)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__9 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__9_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__9_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__7_value)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__10 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_format_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_format_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_instBEqKey_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_Key_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__1_value;
static const lean_string_object l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Meta.DiscrTree.insertKeyValue"};
static const lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__2_value;
static const lean_string_object l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid key sequence"};
static const lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertKeyValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "_private.Lean.Meta.DiscrTree.Basic.0.Lean.Meta.DiscrTree.Trie.unfold"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_weight_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_weight_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_weight_weights_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_weight_weights_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg___usize(size_t, size_t, size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__1;
static const lean_array_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__1(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__1;
static const lean_closure_object l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__2_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__3, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__3_value;
static const lean_closure_object l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__4, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__8_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__3_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__4_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__5_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__6_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__7_value),((lean_object*)&l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__3_value)} };
static const lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lean.Meta.DiscrTree.getEntriesWithKeys"};
static const lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkNoindexAnnotation(lean_object* v_e_4_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = ((lean_object*)(l_Lean_Meta_DiscrTree_mkNoindexAnnotation___closed__1));
v___x_6_ = l_Lean_mkAnnotation(v___x_5_, v_e_4_);
return v___x_6_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_hasNoindexAnnotation(lean_object* v_e_7_){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = ((lean_object*)(l_Lean_Meta_DiscrTree_mkNoindexAnnotation___closed__1));
v___x_9_ = l_Lean_annotation_x3f(v___x_8_, v_e_7_);
if (lean_obj_tag(v___x_9_) == 0)
{
uint8_t v___x_10_; 
v___x_10_ = 0;
return v___x_10_;
}
else
{
uint8_t v___x_11_; 
lean_dec_ref_known(v___x_9_, 1);
v___x_11_ = 1;
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_hasNoindexAnnotation___boxed(lean_object* v_e_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = l_Lean_Meta_DiscrTree_hasNoindexAnnotation(v_e_12_);
lean_dec_ref(v_e_12_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg(){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___boxed(lean_object* v___dummy_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg();
return v_res_22_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instInhabitedTrie___closed__0(void){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg();
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedTrie(lean_object* v_00_u03b1_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabitedTrie___closed__0, &l_Lean_Meta_DiscrTree_instInhabitedTrie___closed__0_once, _init_l_Lean_Meta_DiscrTree_instInhabitedTrie___closed__0);
return v___x_25_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__0(void){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_26_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__0, &l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__0_once, _init_l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__0);
v___x_28_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_28_, 0, v___x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabited___redArg(){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1, &l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1_once, _init_l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabited___redArg___boxed(lean_object* v___dummy_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Lean_Meta_DiscrTree_instInhabited___redArg();
return v_res_32_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_Lean_Meta_DiscrTree_instInhabited___redArg();
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabited(lean_object* v_00_u03b1_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabited___closed__0, &l_Lean_Meta_DiscrTree_instInhabited___closed__0_once, _init_l_Lean_Meta_DiscrTree_instInhabited___closed__0);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_empty___redArg(){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1, &l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1_once, _init_l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_empty___redArg___boxed(lean_object* v___dummy_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_Lean_Meta_DiscrTree_empty___redArg();
return v_res_39_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_empty___closed__0(void){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_Meta_DiscrTree_empty___redArg();
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_empty(lean_object* v_00_u03b1_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = lean_obj_once(&l_Lean_Meta_DiscrTree_empty___closed__0, &l_Lean_Meta_DiscrTree_empty___closed__0_once, _init_l_Lean_Meta_DiscrTree_empty___closed__0);
return v___x_42_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_isForced___redArg(lean_object* v_x_43_){
_start:
{
switch(lean_obj_tag(v_x_43_))
{
case 2:
{
uint8_t v___x_44_; 
v___x_44_ = 0;
return v___x_44_;
}
case 3:
{
uint8_t v___x_45_; 
v___x_45_ = 0;
return v___x_45_;
}
default: 
{
uint8_t v___x_46_; 
v___x_46_ = 1;
return v___x_46_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_isForced___redArg___boxed(lean_object* v_x_47_){
_start:
{
uint8_t v_res_48_; lean_object* v_r_49_; 
v_res_48_ = l_Lean_Meta_DiscrTree_Trie_isForced___redArg(v_x_47_);
lean_dec_ref(v_x_47_);
v_r_49_ = lean_box(v_res_48_);
return v_r_49_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Trie_isForced(lean_object* v_00_u03b1_50_, lean_object* v_x_51_){
_start:
{
switch(lean_obj_tag(v_x_51_))
{
case 2:
{
uint8_t v___x_52_; 
v___x_52_ = 0;
return v___x_52_;
}
case 3:
{
uint8_t v___x_53_; 
v___x_53_ = 0;
return v___x_53_;
}
default: 
{
uint8_t v___x_54_; 
v___x_54_ = 1;
return v___x_54_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_isForced___boxed(lean_object* v_00_u03b1_55_, lean_object* v_x_56_){
_start:
{
uint8_t v_res_57_; lean_object* v_r_58_; 
v_res_57_ = l_Lean_Meta_DiscrTree_Trie_isForced(v_00_u03b1_55_, v_x_56_);
lean_dec_ref(v_x_56_);
v_r_58_ = lean_box(v_res_57_);
return v_r_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedForced___redArg(){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedForced___redArg___boxed(lean_object* v___dummy_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Lean_Meta_DiscrTree_instInhabitedForced___redArg();
return v_res_62_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instInhabitedForced___closed__0(void){
_start:
{
lean_object* v___x_63_; 
v___x_63_ = l_Lean_Meta_DiscrTree_instInhabitedForced___redArg();
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instInhabitedForced(lean_object* v_00_u03b1_64_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabitedForced___closed__0, &l_Lean_Meta_DiscrTree_instInhabitedForced___closed__0_once, _init_l_Lean_Meta_DiscrTree_instInhabitedForced___closed__0);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg(lean_object* v_ks_68_, lean_object* v_i_69_, lean_object* v_v_70_){
_start:
{
lean_object* v___x_71_; uint8_t v___x_72_; 
v___x_71_ = lean_array_get_size(v_ks_68_);
v___x_72_ = lean_nat_dec_lt(v_i_69_, v___x_71_);
if (v___x_72_ == 0)
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
lean_dec_ref(v_ks_68_);
v___x_73_ = lean_unsigned_to_nat(1u);
v___x_74_ = lean_mk_empty_array_with_capacity(v___x_73_);
v___x_75_ = lean_array_push(v___x_74_, v_v_70_);
v___x_76_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg___closed__0));
v___x_77_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_77_, 0, v___x_75_);
lean_ctor_set(v___x_77_, 1, v___x_76_);
return v___x_77_;
}
else
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_78_ = lean_array_fget(v_ks_68_, v_i_69_);
v___x_79_ = lean_unsigned_to_nat(1u);
v___x_80_ = lean_nat_add(v_i_69_, v___x_79_);
v___x_81_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_81_, 0, v_ks_68_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
lean_ctor_set(v___x_81_, 2, v_v_70_);
v___x_82_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_82_, 0, v___x_78_);
lean_ctor_set(v___x_82_, 1, v___x_81_);
return v___x_82_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg___boxed(lean_object* v_ks_83_, lean_object* v_i_84_, lean_object* v_v_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg(v_ks_83_, v_i_84_, v_v_85_);
lean_dec(v_i_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix(lean_object* v_00_u03b1_87_, lean_object* v_ks_88_, lean_object* v_i_89_, lean_object* v_v_90_){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg(v_ks_88_, v_i_89_, v_v_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___boxed(lean_object* v_00_u03b1_92_, lean_object* v_ks_93_, lean_object* v_i_94_, lean_object* v_v_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix(v_00_u03b1_92_, v_ks_93_, v_i_94_, v_v_95_);
lean_dec(v_i_94_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow_spec__0___redArg(lean_object* v_msg_97_){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_98_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabitedForced___closed__0, &l_Lean_Meta_DiscrTree_instInhabitedForced___closed__0_once, _init_l_Lean_Meta_DiscrTree_instInhabitedForced___closed__0);
v___x_99_ = lean_panic_fn_borrowed(v___x_98_, v_msg_97_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow_spec__0(lean_object* v_00_u03b1_100_, lean_object* v_msg_101_){
_start:
{
lean_object* v___x_102_; 
v___x_102_ = l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow_spec__0___redArg(v_msg_101_);
return v___x_102_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__3(void){
_start:
{
lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_106_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__2));
v___x_107_ = lean_unsigned_to_nat(11u);
v___x_108_ = lean_unsigned_to_nat(51u);
v___x_109_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__1));
v___x_110_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__0));
v___x_111_ = l_mkPanicMessageWithDecl(v___x_110_, v___x_109_, v___x_108_, v___x_107_, v___x_106_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(lean_object* v_x_112_){
_start:
{
switch(lean_obj_tag(v_x_112_))
{
case 2:
{
lean_object* v_t_113_; lean_object* v_t_114_; 
v_t_113_ = lean_ctor_get(v_x_112_, 0);
lean_inc_ref(v_t_113_);
lean_dec_ref_known(v_x_112_, 1);
v_t_114_ = lean_thunk_get_own(v_t_113_);
lean_dec_ref(v_t_113_);
switch(lean_obj_tag(v_t_114_))
{
case 2:
{
goto v___jp_115_;
}
case 3:
{
goto v___jp_115_;
}
default: 
{
return v_t_114_;
}
}
v___jp_115_:
{
if (lean_obj_tag(v_t_114_) == 3)
{
lean_object* v_keys_116_; lean_object* v_i_117_; lean_object* v_v_118_; lean_object* v___x_119_; 
v_keys_116_ = lean_ctor_get(v_t_114_, 0);
lean_inc_ref(v_keys_116_);
v_i_117_ = lean_ctor_get(v_t_114_, 1);
lean_inc(v_i_117_);
v_v_118_ = lean_ctor_get(v_t_114_, 2);
lean_inc(v_v_118_);
lean_dec_ref_known(v_t_114_, 3);
v___x_119_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg(v_keys_116_, v_i_117_, v_v_118_);
lean_dec(v_i_117_);
return v___x_119_;
}
else
{
lean_object* v___x_120_; lean_object* v___x_121_; 
lean_dec(v_t_114_);
v___x_120_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__3, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__3_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__3);
v___x_121_ = l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow_spec__0___redArg(v___x_120_);
return v___x_121_;
}
}
}
case 3:
{
lean_object* v_keys_122_; lean_object* v_i_123_; lean_object* v_v_124_; lean_object* v___x_125_; 
v_keys_122_ = lean_ctor_get(v_x_112_, 0);
lean_inc_ref(v_keys_122_);
v_i_123_ = lean_ctor_get(v_x_112_, 1);
lean_inc(v_i_123_);
v_v_124_ = lean_ctor_get(v_x_112_, 2);
lean_inc(v_v_124_);
lean_dec_ref_known(v_x_112_, 3);
v___x_125_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg(v_keys_122_, v_i_123_, v_v_124_);
lean_dec(v_i_123_);
return v___x_125_;
}
default: 
{
switch(lean_obj_tag(v_x_112_))
{
case 2:
{
lean_dec_ref_known(v_x_112_, 1);
goto v___jp_126_;
}
case 3:
{
lean_dec_ref_known(v_x_112_, 3);
goto v___jp_126_;
}
default: 
{
return v_x_112_;
}
}
v___jp_126_:
{
lean_object* v___x_127_; 
v___x_127_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
return v___x_127_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_object* v_00_u03b1_128_, lean_object* v_x_129_){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_x_129_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_force___redArg(lean_object* v_t_131_){
_start:
{
switch(lean_obj_tag(v_t_131_))
{
case 2:
{
lean_object* v___x_132_; 
v___x_132_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_131_);
return v___x_132_;
}
case 3:
{
lean_object* v___x_133_; 
v___x_133_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_131_);
return v___x_133_;
}
default: 
{
return v_t_131_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_force(lean_object* v_00_u03b1_134_, lean_object* v_t_135_){
_start:
{
switch(lean_obj_tag(v_t_135_))
{
case 2:
{
lean_object* v___x_136_; 
v___x_136_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_135_);
return v___x_136_;
}
case 3:
{
lean_object* v___x_137_; 
v___x_137_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_135_);
return v___x_137_;
}
default: 
{
return v_t_135_;
}
}
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__6(void){
_start:
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_149_ = lean_box(0);
v___x_150_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__5));
v___x_151_ = l_Lean_mkConst(v___x_150_, v___x_149_);
return v___x_151_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__9(void){
_start:
{
lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; 
v___x_159_ = lean_box(0);
v___x_160_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__8));
v___x_161_ = l_Lean_mkConst(v___x_160_, v___x_159_);
return v___x_161_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__12(void){
_start:
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_169_ = lean_box(0);
v___x_170_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__11));
v___x_171_ = l_Lean_mkConst(v___x_170_, v___x_169_);
return v___x_171_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__16(void){
_start:
{
lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_178_ = lean_box(0);
v___x_179_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__15));
v___x_180_ = l_Lean_mkConst(v___x_179_, v___x_178_);
return v___x_180_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__19(void){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_186_ = lean_box(0);
v___x_187_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__18));
v___x_188_ = l_Lean_mkConst(v___x_187_, v___x_186_);
return v___x_188_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__22(void){
_start:
{
lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_196_ = lean_box(0);
v___x_197_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__21));
v___x_198_ = l_Lean_mkConst(v___x_197_, v___x_196_);
return v___x_198_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__26(void){
_start:
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_205_ = lean_box(0);
v___x_206_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__25));
v___x_207_ = l_Lean_mkConst(v___x_206_, v___x_205_);
return v___x_207_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__29(void){
_start:
{
lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_215_ = lean_box(0);
v___x_216_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__28));
v___x_217_ = l_Lean_mkConst(v___x_216_, v___x_215_);
return v___x_217_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__32(void){
_start:
{
lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_225_ = lean_box(0);
v___x_226_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__31));
v___x_227_ = l_Lean_mkConst(v___x_226_, v___x_225_);
return v___x_227_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__35(void){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_235_ = lean_box(0);
v___x_236_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__34));
v___x_237_ = l_Lean_mkConst(v___x_236_, v___x_235_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToExprKey___lam__0(lean_object* v_k_238_){
_start:
{
switch(lean_obj_tag(v_k_238_))
{
case 0:
{
lean_object* v___x_239_; 
v___x_239_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__6, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__6_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__6);
return v___x_239_;
}
case 1:
{
lean_object* v___x_240_; 
v___x_240_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__9, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__9_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__9);
return v___x_240_;
}
case 2:
{
lean_object* v_a_241_; lean_object* v___x_242_; 
v_a_241_ = lean_ctor_get(v_k_238_, 0);
lean_inc_ref(v_a_241_);
lean_dec_ref_known(v_k_238_, 1);
v___x_242_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__12, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__12_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__12);
if (lean_obj_tag(v_a_241_) == 0)
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_243_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__16, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__16_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__16);
v___x_244_ = l_Lean_Expr_lit___override(v_a_241_);
v___x_245_ = l_Lean_Expr_app___override(v___x_243_, v___x_244_);
v___x_246_ = l_Lean_Expr_app___override(v___x_242_, v___x_245_);
return v___x_246_;
}
else
{
lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_247_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__19, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__19_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__19);
v___x_248_ = l_Lean_Expr_lit___override(v_a_241_);
v___x_249_ = l_Lean_Expr_app___override(v___x_247_, v___x_248_);
v___x_250_ = l_Lean_Expr_app___override(v___x_242_, v___x_249_);
return v___x_250_;
}
}
case 3:
{
lean_object* v_a_251_; lean_object* v_a_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v_a_251_ = lean_ctor_get(v_k_238_, 0);
lean_inc(v_a_251_);
v_a_252_ = lean_ctor_get(v_k_238_, 1);
lean_inc(v_a_252_);
lean_dec_ref_known(v_k_238_, 2);
v___x_253_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__22, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__22_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__22);
v___x_254_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__26, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__26_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__26);
v___x_255_ = l___private_Lean_ToExpr_0__Lean_Name_toExprAux(v_a_251_);
v___x_256_ = l_Lean_Expr_app___override(v___x_254_, v___x_255_);
v___x_257_ = l_Lean_mkNatLit(v_a_252_);
v___x_258_ = l_Lean_mkAppB(v___x_253_, v___x_256_, v___x_257_);
return v___x_258_;
}
case 4:
{
lean_object* v_a_259_; lean_object* v_a_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v_a_259_ = lean_ctor_get(v_k_238_, 0);
lean_inc(v_a_259_);
v_a_260_ = lean_ctor_get(v_k_238_, 1);
lean_inc(v_a_260_);
lean_dec_ref_known(v_k_238_, 2);
v___x_261_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__29, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__29_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__29);
v___x_262_ = l___private_Lean_ToExpr_0__Lean_Name_toExprAux(v_a_259_);
v___x_263_ = l_Lean_mkNatLit(v_a_260_);
v___x_264_ = l_Lean_mkAppB(v___x_261_, v___x_262_, v___x_263_);
return v___x_264_;
}
case 5:
{
lean_object* v___x_265_; 
v___x_265_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__32, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__32_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__32);
return v___x_265_;
}
default: 
{
lean_object* v_a_266_; lean_object* v_a_267_; lean_object* v_a_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; 
v_a_266_ = lean_ctor_get(v_k_238_, 0);
lean_inc(v_a_266_);
v_a_267_ = lean_ctor_get(v_k_238_, 1);
lean_inc(v_a_267_);
v_a_268_ = lean_ctor_get(v_k_238_, 2);
lean_inc(v_a_268_);
lean_dec_ref_known(v_k_238_, 3);
v___x_269_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__35, &l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__35_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___lam__0___closed__35);
v___x_270_ = l___private_Lean_ToExpr_0__Lean_Name_toExprAux(v_a_266_);
v___x_271_ = l_Lean_mkNatLit(v_a_267_);
v___x_272_ = l_Lean_mkNatLit(v_a_268_);
v___x_273_ = l_Lean_mkApp3(v___x_269_, v___x_270_, v___x_271_, v___x_272_);
return v___x_273_;
}
}
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___closed__2(void){
_start:
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_280_ = lean_box(0);
v___x_281_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___closed__1));
v___x_282_ = l_Lean_mkConst(v___x_281_, v___x_280_);
return v___x_282_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey___closed__3(void){
_start:
{
lean_object* v___x_283_; lean_object* v___f_284_; lean_object* v___x_285_; 
v___x_283_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___closed__2, &l_Lean_Meta_DiscrTree_instToExprKey___closed__2_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___closed__2);
v___f_284_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instToExprKey___closed__0));
v___x_285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_285_, 0, v___f_284_);
lean_ctor_set(v___x_285_, 1, v___x_283_);
return v___x_285_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instToExprKey(void){
_start:
{
lean_object* v___x_286_; 
v___x_286_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instToExprKey___closed__3, &l_Lean_Meta_DiscrTree_instToExprKey___closed__3_once, _init_l_Lean_Meta_DiscrTree_instToExprKey___closed__3);
return v___x_286_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_Key_lt(lean_object* v_x_287_, lean_object* v_x_288_){
_start:
{
lean_object* v_k_u2081_290_; lean_object* v_k_u2082_291_; 
switch(lean_obj_tag(v_x_287_))
{
case 2:
{
if (lean_obj_tag(v_x_288_) == 2)
{
lean_object* v_a_295_; lean_object* v_a_296_; uint8_t v___x_297_; 
v_a_295_ = lean_ctor_get(v_x_287_, 0);
v_a_296_ = lean_ctor_get(v_x_288_, 0);
v___x_297_ = l_Lean_Literal_lt(v_a_295_, v_a_296_);
return v___x_297_;
}
else
{
v_k_u2081_290_ = v_x_287_;
v_k_u2082_291_ = v_x_288_;
goto v___jp_289_;
}
}
case 3:
{
if (lean_obj_tag(v_x_288_) == 3)
{
lean_object* v_a_298_; lean_object* v_a_299_; lean_object* v_a_300_; lean_object* v_a_301_; uint8_t v___x_302_; 
v_a_298_ = lean_ctor_get(v_x_287_, 0);
v_a_299_ = lean_ctor_get(v_x_287_, 1);
v_a_300_ = lean_ctor_get(v_x_288_, 0);
v_a_301_ = lean_ctor_get(v_x_288_, 1);
v___x_302_ = l_Lean_Name_quickLt(v_a_298_, v_a_300_);
if (v___x_302_ == 0)
{
uint8_t v___x_303_; 
v___x_303_ = l_Lean_instBEqFVarId_beq(v_a_298_, v_a_300_);
if (v___x_303_ == 0)
{
return v___x_303_;
}
else
{
uint8_t v___x_304_; 
v___x_304_ = lean_nat_dec_lt(v_a_299_, v_a_301_);
return v___x_304_;
}
}
else
{
return v___x_302_;
}
}
else
{
v_k_u2081_290_ = v_x_287_;
v_k_u2082_291_ = v_x_288_;
goto v___jp_289_;
}
}
case 4:
{
if (lean_obj_tag(v_x_288_) == 4)
{
lean_object* v_a_305_; lean_object* v_a_306_; lean_object* v_a_307_; lean_object* v_a_308_; uint8_t v___x_309_; 
v_a_305_ = lean_ctor_get(v_x_287_, 0);
v_a_306_ = lean_ctor_get(v_x_287_, 1);
v_a_307_ = lean_ctor_get(v_x_288_, 0);
v_a_308_ = lean_ctor_get(v_x_288_, 1);
v___x_309_ = l_Lean_Name_quickLt(v_a_305_, v_a_307_);
if (v___x_309_ == 0)
{
uint8_t v___x_310_; 
v___x_310_ = lean_name_eq(v_a_305_, v_a_307_);
if (v___x_310_ == 0)
{
return v___x_310_;
}
else
{
uint8_t v___x_311_; 
v___x_311_ = lean_nat_dec_lt(v_a_306_, v_a_308_);
return v___x_311_;
}
}
else
{
return v___x_309_;
}
}
else
{
v_k_u2081_290_ = v_x_287_;
v_k_u2082_291_ = v_x_288_;
goto v___jp_289_;
}
}
case 6:
{
if (lean_obj_tag(v_x_288_) == 6)
{
lean_object* v_a_312_; lean_object* v_a_313_; lean_object* v_a_314_; lean_object* v_a_315_; lean_object* v_a_316_; lean_object* v_a_317_; uint8_t v___x_318_; 
v_a_312_ = lean_ctor_get(v_x_287_, 0);
v_a_313_ = lean_ctor_get(v_x_287_, 1);
v_a_314_ = lean_ctor_get(v_x_287_, 2);
v_a_315_ = lean_ctor_get(v_x_288_, 0);
v_a_316_ = lean_ctor_get(v_x_288_, 1);
v_a_317_ = lean_ctor_get(v_x_288_, 2);
v___x_318_ = l_Lean_Name_quickLt(v_a_312_, v_a_315_);
if (v___x_318_ == 0)
{
uint8_t v___x_323_; 
v___x_323_ = lean_name_eq(v_a_312_, v_a_315_);
if (v___x_323_ == 0)
{
goto v___jp_319_;
}
else
{
uint8_t v___x_324_; 
v___x_324_ = lean_nat_dec_lt(v_a_313_, v_a_316_);
if (v___x_324_ == 0)
{
goto v___jp_319_;
}
else
{
return v___x_324_;
}
}
v___jp_319_:
{
uint8_t v___x_320_; 
v___x_320_ = lean_name_eq(v_a_312_, v_a_315_);
if (v___x_320_ == 0)
{
return v___x_320_;
}
else
{
uint8_t v___x_321_; 
v___x_321_ = lean_nat_dec_eq(v_a_313_, v_a_316_);
if (v___x_321_ == 0)
{
return v___x_321_;
}
else
{
uint8_t v___x_322_; 
v___x_322_ = lean_nat_dec_lt(v_a_314_, v_a_317_);
return v___x_322_;
}
}
}
}
else
{
return v___x_318_;
}
}
else
{
v_k_u2081_290_ = v_x_287_;
v_k_u2082_291_ = v_x_288_;
goto v___jp_289_;
}
}
default: 
{
v_k_u2081_290_ = v_x_287_;
v_k_u2082_291_ = v_x_288_;
goto v___jp_289_;
}
}
v___jp_289_:
{
lean_object* v___x_292_; lean_object* v___x_293_; uint8_t v___x_294_; 
v___x_292_ = lean_obj_tag_nat(v_k_u2081_290_);
v___x_293_ = lean_obj_tag_nat(v_k_u2082_291_);
v___x_294_ = lean_nat_dec_lt(v___x_292_, v___x_293_);
return v___x_294_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_lt___boxed(lean_object* v_x_325_, lean_object* v_x_326_){
_start:
{
uint8_t v_res_327_; lean_object* v_r_328_; 
v_res_327_ = l_Lean_Meta_DiscrTree_Key_lt(v_x_325_, v_x_326_);
lean_dec(v_x_326_);
lean_dec(v_x_325_);
v_r_328_ = lean_box(v_res_327_);
return v_r_328_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_instLTKey(void){
_start:
{
lean_object* v___x_329_; 
v___x_329_ = lean_box(0);
return v___x_329_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_instDecidableLtKey(lean_object* v_a_330_, lean_object* v_b_331_){
_start:
{
uint8_t v___x_332_; 
v___x_332_ = l_Lean_Meta_DiscrTree_Key_lt(v_a_330_, v_b_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instDecidableLtKey___boxed(lean_object* v_a_333_, lean_object* v_b_334_){
_start:
{
uint8_t v_res_335_; lean_object* v_r_336_; 
v_res_335_ = l_Lean_Meta_DiscrTree_instDecidableLtKey(v_a_333_, v_b_334_);
lean_dec(v_b_334_);
lean_dec(v_a_333_);
v_r_336_ = lean_box(v_res_335_);
return v_r_336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_format(lean_object* v_x_349_){
_start:
{
switch(lean_obj_tag(v_x_349_))
{
case 0:
{
lean_object* v___x_350_; 
v___x_350_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Key_format___closed__1));
return v___x_350_;
}
case 1:
{
lean_object* v___x_351_; 
v___x_351_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Key_format___closed__3));
return v___x_351_;
}
case 2:
{
lean_object* v_a_352_; 
v_a_352_ = lean_ctor_get(v_x_349_, 0);
lean_inc_ref(v_a_352_);
lean_dec_ref_known(v_x_349_, 1);
if (lean_obj_tag(v_a_352_) == 0)
{
lean_object* v_val_353_; lean_object* v___x_355_; uint8_t v_isShared_356_; uint8_t v_isSharedCheck_361_; 
v_val_353_ = lean_ctor_get(v_a_352_, 0);
v_isSharedCheck_361_ = !lean_is_exclusive(v_a_352_);
if (v_isSharedCheck_361_ == 0)
{
v___x_355_ = v_a_352_;
v_isShared_356_ = v_isSharedCheck_361_;
goto v_resetjp_354_;
}
else
{
lean_inc(v_val_353_);
lean_dec(v_a_352_);
v___x_355_ = lean_box(0);
v_isShared_356_ = v_isSharedCheck_361_;
goto v_resetjp_354_;
}
v_resetjp_354_:
{
lean_object* v___x_357_; lean_object* v___x_359_; 
v___x_357_ = l_Nat_reprFast(v_val_353_);
if (v_isShared_356_ == 0)
{
lean_ctor_set_tag(v___x_355_, 3);
lean_ctor_set(v___x_355_, 0, v___x_357_);
v___x_359_ = v___x_355_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v___x_357_);
v___x_359_ = v_reuseFailAlloc_360_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
return v___x_359_;
}
}
}
else
{
lean_object* v_val_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_370_; 
v_val_362_ = lean_ctor_get(v_a_352_, 0);
v_isSharedCheck_370_ = !lean_is_exclusive(v_a_352_);
if (v_isSharedCheck_370_ == 0)
{
v___x_364_ = v_a_352_;
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_val_362_);
lean_dec(v_a_352_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_366_ = l_String_quote(v_val_362_);
if (v_isShared_365_ == 0)
{
lean_ctor_set_tag(v___x_364_, 3);
lean_ctor_set(v___x_364_, 0, v___x_366_);
v___x_368_ = v___x_364_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_366_);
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
case 5:
{
lean_object* v___x_371_; 
v___x_371_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Key_format___closed__5));
return v___x_371_;
}
case 6:
{
lean_object* v_a_372_; lean_object* v_a_373_; uint8_t v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v_a_372_ = lean_ctor_get(v_x_349_, 0);
lean_inc(v_a_372_);
v_a_373_ = lean_ctor_get(v_x_349_, 1);
lean_inc(v_a_373_);
lean_dec_ref_known(v_x_349_, 3);
v___x_374_ = 1;
v___x_375_ = l_Lean_Name_toString(v_a_372_, v___x_374_);
v___x_376_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_376_, 0, v___x_375_);
v___x_377_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Key_format___closed__7));
v___x_378_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_378_, 0, v___x_376_);
lean_ctor_set(v___x_378_, 1, v___x_377_);
v___x_379_ = l_Nat_reprFast(v_a_373_);
v___x_380_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
v___x_381_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_381_, 0, v___x_378_);
lean_ctor_set(v___x_381_, 1, v___x_380_);
return v___x_381_;
}
default: 
{
lean_object* v_a_382_; uint8_t v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; 
v_a_382_ = lean_ctor_get(v_x_349_, 0);
lean_inc(v_a_382_);
lean_dec(v_x_349_);
v___x_383_ = 1;
v___x_384_ = l_Lean_Name_toString(v_a_382_, v___x_383_);
v___x_385_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_385_, 0, v___x_384_);
return v___x_385_;
}
}
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__4(void){
_start:
{
lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_393_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__2));
v___x_394_ = lean_string_length(v___x_393_);
return v___x_394_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5(void){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_395_ = lean_obj_once(&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__4, &l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__4_once, _init_l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__4);
v___x_396_ = lean_nat_to_int(v___x_395_);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg(lean_object* v_inst_413_, lean_object* v_x_414_){
_start:
{
switch(lean_obj_tag(v_x_414_))
{
case 0:
{
lean_object* v_key_415_; lean_object* v_child_416_; lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_438_; 
v_key_415_ = lean_ctor_get(v_x_414_, 0);
v_child_416_ = lean_ctor_get(v_x_414_, 1);
v_isSharedCheck_438_ = !lean_is_exclusive(v_x_414_);
if (v_isSharedCheck_438_ == 0)
{
v___x_418_ = v_x_414_;
v_isShared_419_ = v_isSharedCheck_438_;
goto v_resetjp_417_;
}
else
{
lean_inc(v_child_416_);
lean_inc(v_key_415_);
lean_dec(v_x_414_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_438_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_423_; 
v___x_420_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__1));
v___x_421_ = l_Lean_Meta_DiscrTree_Key_format(v_key_415_);
if (v_isShared_419_ == 0)
{
lean_ctor_set_tag(v___x_418_, 5);
lean_ctor_set(v___x_418_, 1, v___x_421_);
lean_ctor_set(v___x_418_, 0, v___x_420_);
v___x_423_ = v___x_418_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v___x_420_);
lean_ctor_set(v_reuseFailAlloc_437_, 1, v___x_421_);
v___x_423_ = v_reuseFailAlloc_437_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; uint8_t v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_424_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__1));
v___x_425_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_423_);
lean_ctor_set(v___x_425_, 1, v___x_424_);
v___x_426_ = l_Lean_Meta_DiscrTree_Trie_format___redArg(v_inst_413_, v_child_416_);
v___x_427_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_427_, 0, v___x_425_);
lean_ctor_set(v___x_427_, 1, v___x_426_);
v___x_428_ = lean_obj_once(&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5, &l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5_once, _init_l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5);
v___x_429_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__6));
v___x_430_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_430_, 0, v___x_429_);
lean_ctor_set(v___x_430_, 1, v___x_427_);
v___x_431_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__7));
v___x_432_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_432_, 0, v___x_430_);
lean_ctor_set(v___x_432_, 1, v___x_431_);
v___x_433_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_433_, 0, v___x_428_);
lean_ctor_set(v___x_433_, 1, v___x_432_);
v___x_434_ = 0;
v___x_435_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_435_, 0, v___x_433_);
lean_ctor_set_uint8(v___x_435_, sizeof(void*)*1, v___x_434_);
v___x_436_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_436_, 0, v___x_435_);
lean_ctor_set_uint8(v___x_436_, sizeof(void*)*1, v___x_434_);
return v___x_436_;
}
}
}
case 1:
{
lean_object* v_vs_439_; lean_object* v_children_440_; lean_object* v___x_442_; uint8_t v_isShared_443_; uint8_t v_isSharedCheck_475_; 
v_vs_439_ = lean_ctor_get(v_x_414_, 0);
v_children_440_ = lean_ctor_get(v_x_414_, 1);
v_isSharedCheck_475_ = !lean_is_exclusive(v_x_414_);
if (v_isSharedCheck_475_ == 0)
{
v___x_442_ = v_x_414_;
v_isShared_443_ = v_isSharedCheck_475_;
goto v_resetjp_441_;
}
else
{
lean_inc(v_children_440_);
lean_inc(v_vs_439_);
lean_dec(v_x_414_);
v___x_442_ = lean_box(0);
v_isShared_443_ = v_isSharedCheck_475_;
goto v_resetjp_441_;
}
v_resetjp_441_:
{
lean_object* v___f_444_; lean_object* v___x_445_; lean_object* v___y_447_; lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; 
lean_inc_ref(v_inst_413_);
v___f_444_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0), 2, 1);
lean_closure_set(v___f_444_, 0, v_inst_413_);
v___x_445_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__3));
v___x_465_ = lean_array_get_size(v_vs_439_);
v___x_466_ = lean_unsigned_to_nat(0u);
v___x_467_ = lean_nat_dec_eq(v___x_465_, v___x_466_);
if (v___x_467_ == 0)
{
lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v___x_468_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__5));
v___x_469_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___closed__7));
v___x_470_ = lean_array_to_list(v_vs_439_);
v___x_471_ = l_List_format___redArg(v_inst_413_, v___x_470_);
v___x_472_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_472_, 0, v___x_469_);
lean_ctor_set(v___x_472_, 1, v___x_471_);
v___x_473_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_473_, 0, v___x_468_);
lean_ctor_set(v___x_473_, 1, v___x_472_);
v___y_447_ = v___x_473_;
goto v___jp_446_;
}
else
{
lean_object* v___x_474_; 
lean_dec_ref(v_vs_439_);
lean_dec_ref(v_inst_413_);
v___x_474_ = lean_box(0);
v___y_447_ = v___x_474_;
goto v___jp_446_;
}
v___jp_446_:
{
lean_object* v___x_449_; 
if (v_isShared_443_ == 0)
{
lean_ctor_set_tag(v___x_442_, 5);
lean_ctor_set(v___x_442_, 1, v___y_447_);
lean_ctor_set(v___x_442_, 0, v___x_445_);
v___x_449_ = v___x_442_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v___x_445_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v___y_447_);
v___x_449_ = v_reuseFailAlloc_464_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; uint8_t v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_450_ = lean_array_to_list(v_children_440_);
v___x_451_ = lean_box(0);
v___x_452_ = l_List_mapTR_loop___redArg(v___f_444_, v___x_450_, v___x_451_);
v___x_453_ = l_Std_Format_join(v___x_452_);
v___x_454_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_454_, 0, v___x_449_);
lean_ctor_set(v___x_454_, 1, v___x_453_);
v___x_455_ = lean_obj_once(&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5, &l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5_once, _init_l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5);
v___x_456_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__6));
v___x_457_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_457_, 0, v___x_456_);
lean_ctor_set(v___x_457_, 1, v___x_454_);
v___x_458_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__7));
v___x_459_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_459_, 0, v___x_457_);
lean_ctor_set(v___x_459_, 1, v___x_458_);
v___x_460_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_460_, 0, v___x_455_);
lean_ctor_set(v___x_460_, 1, v___x_459_);
v___x_461_ = 0;
v___x_462_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_462_, 0, v___x_460_);
lean_ctor_set_uint8(v___x_462_, sizeof(void*)*1, v___x_461_);
v___x_463_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_463_, 0, v___x_462_);
lean_ctor_set_uint8(v___x_463_, sizeof(void*)*1, v___x_461_);
return v___x_463_;
}
}
}
}
case 2:
{
lean_object* v_t_476_; lean_object* v___x_477_; 
v_t_476_ = lean_ctor_get(v_x_414_, 0);
lean_inc_ref(v_t_476_);
lean_dec_ref_known(v_x_414_, 1);
v___x_477_ = lean_thunk_get_own(v_t_476_);
lean_dec_ref(v_t_476_);
v_x_414_ = v___x_477_;
goto _start;
}
default: 
{
lean_object* v___x_479_; 
v___x_479_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_x_414_);
v_x_414_ = v___x_479_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0(lean_object* v_inst_481_, lean_object* v_x_482_){
_start:
{
lean_object* v_fst_483_; lean_object* v_snd_484_; lean_object* v___x_486_; uint8_t v_isShared_487_; uint8_t v_isSharedCheck_505_; 
v_fst_483_ = lean_ctor_get(v_x_482_, 0);
v_snd_484_ = lean_ctor_get(v_x_482_, 1);
v_isSharedCheck_505_ = !lean_is_exclusive(v_x_482_);
if (v_isSharedCheck_505_ == 0)
{
v___x_486_ = v_x_482_;
v_isShared_487_ = v_isSharedCheck_505_;
goto v_resetjp_485_;
}
else
{
lean_inc(v_snd_484_);
lean_inc(v_fst_483_);
lean_dec(v_x_482_);
v___x_486_ = lean_box(0);
v_isShared_487_ = v_isSharedCheck_505_;
goto v_resetjp_485_;
}
v_resetjp_485_:
{
lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_492_; 
v___x_488_ = lean_box(1);
v___x_489_ = l_Lean_Meta_DiscrTree_Key_format(v_fst_483_);
v___x_490_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__1));
if (v_isShared_487_ == 0)
{
lean_ctor_set_tag(v___x_486_, 5);
lean_ctor_set(v___x_486_, 1, v___x_490_);
lean_ctor_set(v___x_486_, 0, v___x_489_);
v___x_492_ = v___x_486_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v___x_489_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v___x_490_);
v___x_492_ = v_reuseFailAlloc_504_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; uint8_t v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; 
v___x_493_ = l_Lean_Meta_DiscrTree_Trie_format___redArg(v_inst_481_, v_snd_484_);
v___x_494_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_494_, 0, v___x_492_);
lean_ctor_set(v___x_494_, 1, v___x_493_);
v___x_495_ = lean_obj_once(&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5, &l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5_once, _init_l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5);
v___x_496_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__6));
v___x_497_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_497_, 0, v___x_496_);
lean_ctor_set(v___x_497_, 1, v___x_494_);
v___x_498_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__7));
v___x_499_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_499_, 0, v___x_497_);
lean_ctor_set(v___x_499_, 1, v___x_498_);
v___x_500_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_500_, 0, v___x_495_);
lean_ctor_set(v___x_500_, 1, v___x_499_);
v___x_501_ = 0;
v___x_502_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_502_, 0, v___x_500_);
lean_ctor_set_uint8(v___x_502_, sizeof(void*)*1, v___x_501_);
v___x_503_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_503_, 0, v___x_488_);
lean_ctor_set(v___x_503_, 1, v___x_502_);
return v___x_503_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_format(lean_object* v_00_u03b1_506_, lean_object* v_inst_507_, lean_object* v_x_508_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = l_Lean_Meta_DiscrTree_Trie_format___redArg(v_inst_507_, v_x_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToFormatTrie___redArg(lean_object* v_inst_510_){
_start:
{
lean_object* v___x_511_; 
v___x_511_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_format), 3, 2);
lean_closure_set(v___x_511_, 0, lean_box(0));
lean_closure_set(v___x_511_, 1, v_inst_510_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToFormatTrie(lean_object* v_00_u03b1_512_, lean_object* v_inst_513_){
_start:
{
lean_object* v___x_514_; 
v___x_514_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_Trie_format), 3, 2);
lean_closure_set(v___x_514_, 0, lean_box(0));
lean_closure_set(v___x_514_, 1, v_inst_513_);
return v___x_514_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_format___redArg___lam__0(lean_object* v_inst_515_, lean_object* v_p_516_, lean_object* v_k_517_, lean_object* v_c_518_){
_start:
{
lean_object* v_fst_519_; lean_object* v_snd_520_; lean_object* v___x_522_; uint8_t v_isShared_523_; uint8_t v_isSharedCheck_549_; 
v_fst_519_ = lean_ctor_get(v_p_516_, 0);
v_snd_520_ = lean_ctor_get(v_p_516_, 1);
v_isSharedCheck_549_ = !lean_is_exclusive(v_p_516_);
if (v_isSharedCheck_549_ == 0)
{
v___x_522_ = v_p_516_;
v_isShared_523_ = v_isSharedCheck_549_;
goto v_resetjp_521_;
}
else
{
lean_inc(v_snd_520_);
lean_inc(v_fst_519_);
lean_dec(v_p_516_);
v___x_522_ = lean_box(0);
v_isShared_523_ = v_isSharedCheck_549_;
goto v_resetjp_521_;
}
v_resetjp_521_:
{
uint8_t v___x_524_; lean_object* v___y_526_; uint8_t v___x_546_; 
v___x_524_ = 0;
v___x_546_ = lean_unbox(v_fst_519_);
lean_dec(v_fst_519_);
if (v___x_546_ == 0)
{
lean_object* v___x_547_; 
v___x_547_ = lean_box(1);
v___y_526_ = v___x_547_;
goto v___jp_525_;
}
else
{
lean_object* v___x_548_; 
v___x_548_ = lean_box(0);
v___y_526_ = v___x_548_;
goto v___jp_525_;
}
v___jp_525_:
{
lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; uint8_t v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_544_; 
lean_inc(v___y_526_);
v___x_527_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_527_, 0, v_snd_520_);
lean_ctor_set(v___x_527_, 1, v___y_526_);
v___x_528_ = l_Lean_Meta_DiscrTree_Key_format(v_k_517_);
v___x_529_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__1));
v___x_530_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_530_, 0, v___x_528_);
lean_ctor_set(v___x_530_, 1, v___x_529_);
v___x_531_ = l_Lean_Meta_DiscrTree_Trie_format___redArg(v_inst_515_, v_c_518_);
v___x_532_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_532_, 0, v___x_530_);
lean_ctor_set(v___x_532_, 1, v___x_531_);
v___x_533_ = lean_obj_once(&l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5, &l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5_once, _init_l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__5);
v___x_534_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__6));
v___x_535_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
lean_ctor_set(v___x_535_, 1, v___x_532_);
v___x_536_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_format___redArg___lam__0___closed__7));
v___x_537_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_537_, 0, v___x_535_);
lean_ctor_set(v___x_537_, 1, v___x_536_);
v___x_538_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_533_);
lean_ctor_set(v___x_538_, 1, v___x_537_);
v___x_539_ = 0;
v___x_540_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_540_, 0, v___x_538_);
lean_ctor_set_uint8(v___x_540_, sizeof(void*)*1, v___x_539_);
v___x_541_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_541_, 0, v___x_527_);
lean_ctor_set(v___x_541_, 1, v___x_540_);
v___x_542_ = lean_box(v___x_524_);
if (v_isShared_523_ == 0)
{
lean_ctor_set(v___x_522_, 1, v___x_541_);
lean_ctor_set(v___x_522_, 0, v___x_542_);
v___x_544_ = v___x_522_;
goto v_reusejp_543_;
}
else
{
lean_object* v_reuseFailAlloc_545_; 
v_reuseFailAlloc_545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_545_, 0, v___x_542_);
lean_ctor_set(v_reuseFailAlloc_545_, 1, v___x_541_);
v___x_544_ = v_reuseFailAlloc_545_;
goto v_reusejp_543_;
}
v_reusejp_543_:
{
return v___x_544_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_format___redArg(lean_object* v_inst_554_, lean_object* v_d_555_){
_start:
{
lean_object* v___f_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v_snd_559_; uint8_t v___x_560_; lean_object* v___x_561_; 
v___f_556_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_format___redArg___lam__0), 4, 1);
lean_closure_set(v___f_556_, 0, v_inst_554_);
v___x_557_ = ((lean_object*)(l_Lean_Meta_DiscrTree_format___redArg___closed__0));
v___x_558_ = l_Lean_PersistentHashMap_foldl___redArg(v_d_555_, v___f_556_, v___x_557_);
v_snd_559_ = lean_ctor_get(v___x_558_, 1);
lean_inc(v_snd_559_);
lean_dec(v___x_558_);
v___x_560_ = 0;
v___x_561_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_561_, 0, v_snd_559_);
lean_ctor_set_uint8(v___x_561_, sizeof(void*)*1, v___x_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_format(lean_object* v_00_u03b1_562_, lean_object* v_inst_563_, lean_object* v_d_564_){
_start:
{
lean_object* v___x_565_; 
v___x_565_ = l_Lean_Meta_DiscrTree_format___redArg(v_inst_563_, v_d_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToFormat___redArg(lean_object* v_inst_566_){
_start:
{
lean_object* v___x_567_; 
v___x_567_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_format), 3, 2);
lean_closure_set(v___x_567_, 0, lean_box(0));
lean_closure_set(v___x_567_, 1, v_inst_566_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_instToFormat(lean_object* v_00_u03b1_568_, lean_object* v_inst_569_){
_start:
{
lean_object* v___x_570_; 
v___x_570_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_format), 3, 2);
lean_closure_set(v___x_570_, 0, lean_box(0));
lean_closure_set(v___x_570_, 1, v_inst_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f___redArg(lean_object* v_a_571_){
_start:
{
lean_object* v___x_573_; 
v___x_573_ = lean_st_ref_get(v_a_571_);
if (lean_obj_tag(v___x_573_) == 1)
{
lean_object* v_head_574_; lean_object* v_tail_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; 
v_head_574_ = lean_ctor_get(v___x_573_, 0);
lean_inc(v_head_574_);
v_tail_575_ = lean_ctor_get(v___x_573_, 1);
lean_inc(v_tail_575_);
lean_dec_ref_known(v___x_573_, 2);
v___x_576_ = lean_st_ref_swap(v_a_571_, v_tail_575_);
lean_dec(v___x_576_);
v___x_577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_577_, 0, v_head_574_);
v___x_578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
return v___x_578_;
}
else
{
lean_object* v___x_579_; lean_object* v___x_580_; 
lean_dec(v___x_573_);
v___x_579_ = lean_box(0);
v___x_580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_580_, 0, v___x_579_);
return v___x_580_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f___redArg___boxed(lean_object* v_a_581_, lean_object* v_a_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f___redArg(v_a_581_);
lean_dec(v_a_581_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f(lean_object* v_a_584_, lean_object* v_a_585_, lean_object* v_a_586_){
_start:
{
lean_object* v___x_588_; 
v___x_588_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f___redArg(v_a_584_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f___boxed(lean_object* v_a_589_, lean_object* v_a_590_, lean_object* v_a_591_, lean_object* v_a_592_){
_start:
{
lean_object* v_res_593_; 
v_res_593_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f(v_a_589_, v_a_590_, v_a_591_);
lean_dec(v_a_591_);
lean_dec_ref(v_a_590_);
lean_dec(v_a_589_);
return v_res_593_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_594_; lean_object* v___x_595_; 
v___x_594_ = lean_box(1);
v___x_595_ = l_Lean_MessageData_ofFormat(v___x_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg(lean_object* v_as_596_, size_t v_sz_597_, size_t v_i_598_, lean_object* v_b_599_){
_start:
{
uint8_t v___x_601_; 
v___x_601_ = lean_usize_dec_lt(v_i_598_, v_sz_597_);
if (v___x_601_ == 0)
{
lean_object* v___x_602_; 
v___x_602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_602_, 0, v_b_599_);
return v___x_602_;
}
else
{
lean_object* v_a_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; size_t v___x_607_; size_t v___x_608_; 
v_a_603_ = lean_array_uget_borrowed(v_as_596_, v_i_598_);
v___x_604_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg___closed__0);
v___x_605_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_605_, 0, v_b_599_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
lean_inc(v_a_603_);
v___x_606_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_606_, 0, v___x_605_);
lean_ctor_set(v___x_606_, 1, v_a_603_);
v___x_607_ = ((size_t)1ULL);
v___x_608_ = lean_usize_add(v_i_598_, v___x_607_);
v_i_598_ = v___x_608_;
v_b_599_ = v___x_606_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg___boxed(lean_object* v_as_610_, lean_object* v_sz_611_, lean_object* v_i_612_, lean_object* v_b_613_, lean_object* v___y_614_){
_start:
{
size_t v_sz_boxed_615_; size_t v_i_boxed_616_; lean_object* v_res_617_; 
v_sz_boxed_615_ = lean_unbox_usize(v_sz_611_);
lean_dec(v_sz_611_);
v_i_boxed_616_ = lean_unbox_usize(v_i_612_);
lean_dec(v_i_612_);
v_res_617_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg(v_as_610_, v_sz_boxed_615_, v_i_boxed_616_, v_b_613_);
lean_dec_ref(v_as_610_);
return v_res_617_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__1(void){
_start:
{
lean_object* v___x_619_; lean_object* v_r_620_; 
v___x_619_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__0));
v_r_620_ = l_Lean_stringToMessageData(v___x_619_);
return v_r_620_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp(lean_object* v_f_621_, lean_object* v_args_622_, uint8_t v_parenIfNonAtomic_623_, lean_object* v_a_624_, lean_object* v_a_625_){
_start:
{
lean_object* v___x_627_; lean_object* v___x_628_; uint8_t v___x_629_; 
v___x_627_ = lean_array_get_size(v_args_622_);
v___x_628_ = lean_unsigned_to_nat(0u);
v___x_629_ = lean_nat_dec_eq(v___x_627_, v___x_628_);
if (v___x_629_ == 0)
{
lean_object* v_r_630_; size_t v_sz_631_; size_t v___x_632_; lean_object* v___x_633_; 
v_r_630_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__1, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__1_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___closed__1);
v_sz_631_ = lean_array_size(v_args_622_);
v___x_632_ = ((size_t)0ULL);
v___x_633_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg(v_args_622_, v_sz_631_, v___x_632_, v_r_630_);
if (lean_obj_tag(v___x_633_) == 0)
{
lean_object* v_a_634_; lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_649_; 
v_a_634_ = lean_ctor_get(v___x_633_, 0);
v_isSharedCheck_649_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_649_ == 0)
{
v___x_636_ = v___x_633_;
v_isShared_637_ = v_isSharedCheck_649_;
goto v_resetjp_635_;
}
else
{
lean_inc(v_a_634_);
lean_dec(v___x_633_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_649_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_638_ = lean_unsigned_to_nat(2u);
v___x_639_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_638_);
lean_ctor_set(v___x_639_, 1, v_a_634_);
v___x_640_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_640_, 0, v_f_621_);
lean_ctor_set(v___x_640_, 1, v___x_639_);
if (v_parenIfNonAtomic_623_ == 0)
{
lean_object* v___x_641_; lean_object* v___x_643_; 
v___x_641_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_641_, 0, v___x_640_);
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 0, v___x_641_);
v___x_643_ = v___x_636_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v___x_641_);
v___x_643_ = v_reuseFailAlloc_644_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
return v___x_643_;
}
}
else
{
lean_object* v___x_645_; lean_object* v___x_647_; 
v___x_645_ = l_Lean_MessageData_paren(v___x_640_);
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 0, v___x_645_);
v___x_647_ = v___x_636_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v___x_645_);
v___x_647_ = v_reuseFailAlloc_648_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
return v___x_647_;
}
}
}
}
else
{
lean_dec_ref(v_f_621_);
return v___x_633_;
}
}
else
{
lean_object* v___x_650_; 
v___x_650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_650_, 0, v_f_621_);
return v___x_650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp___boxed(lean_object* v_f_651_, lean_object* v_args_652_, lean_object* v_parenIfNonAtomic_653_, lean_object* v_a_654_, lean_object* v_a_655_, lean_object* v_a_656_){
_start:
{
uint8_t v_parenIfNonAtomic_boxed_657_; lean_object* v_res_658_; 
v_parenIfNonAtomic_boxed_657_ = lean_unbox(v_parenIfNonAtomic_653_);
v_res_658_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp(v_f_651_, v_args_652_, v_parenIfNonAtomic_boxed_657_, v_a_654_, v_a_655_);
lean_dec(v_a_655_);
lean_dec_ref(v_a_654_);
lean_dec_ref(v_args_652_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0(lean_object* v_as_659_, size_t v_sz_660_, size_t v_i_661_, lean_object* v_b_662_, lean_object* v___y_663_, lean_object* v___y_664_){
_start:
{
lean_object* v___x_666_; 
v___x_666_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___redArg(v_as_659_, v_sz_660_, v_i_661_, v_b_662_);
return v___x_666_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0___boxed(lean_object* v_as_667_, lean_object* v_sz_668_, lean_object* v_i_669_, lean_object* v_b_670_, lean_object* v___y_671_, lean_object* v___y_672_, lean_object* v___y_673_){
_start:
{
size_t v_sz_boxed_674_; size_t v_i_boxed_675_; lean_object* v_res_676_; 
v_sz_boxed_674_ = lean_unbox_usize(v_sz_668_);
lean_dec(v_sz_668_);
v_i_boxed_675_ = lean_unbox_usize(v_i_669_);
lean_dec(v_i_669_);
v_res_676_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp_spec__0(v_as_667_, v_sz_boxed_674_, v_i_boxed_675_, v_b_670_, v___y_671_, v___y_672_);
lean_dec(v___y_672_);
lean_dec_ref(v___y_671_);
lean_dec_ref(v_as_667_);
return v_res_676_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__0(void){
_start:
{
lean_object* v___x_677_; lean_object* v___x_678_; 
v___x_677_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__0, &l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__0_once, _init_l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__0);
v___x_678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_678_, 0, v___x_677_);
return v___x_678_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__1(void){
_start:
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_679_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__0);
v___x_680_ = lean_unsigned_to_nat(0u);
v___x_681_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_681_, 0, v___x_680_);
lean_ctor_set(v___x_681_, 1, v___x_680_);
lean_ctor_set(v___x_681_, 2, v___x_680_);
lean_ctor_set(v___x_681_, 3, v___x_680_);
lean_ctor_set(v___x_681_, 4, v___x_679_);
lean_ctor_set(v___x_681_, 5, v___x_679_);
lean_ctor_set(v___x_681_, 6, v___x_679_);
lean_ctor_set(v___x_681_, 7, v___x_679_);
lean_ctor_set(v___x_681_, 8, v___x_679_);
lean_ctor_set(v___x_681_, 9, v___x_679_);
lean_ctor_set(v___x_681_, 10, v___x_679_);
return v___x_681_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__2(void){
_start:
{
lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_682_ = lean_unsigned_to_nat(32u);
v___x_683_ = lean_mk_empty_array_with_capacity(v___x_682_);
v___x_684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_684_, 0, v___x_683_);
return v___x_684_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__3(void){
_start:
{
size_t v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; 
v___x_685_ = ((size_t)5ULL);
v___x_686_ = lean_unsigned_to_nat(0u);
v___x_687_ = lean_unsigned_to_nat(32u);
v___x_688_ = lean_mk_empty_array_with_capacity(v___x_687_);
v___x_689_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__2);
v___x_690_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_690_, 0, v___x_689_);
lean_ctor_set(v___x_690_, 1, v___x_688_);
lean_ctor_set(v___x_690_, 2, v___x_686_);
lean_ctor_set(v___x_690_, 3, v___x_686_);
lean_ctor_set_usize(v___x_690_, 4, v___x_685_);
return v___x_690_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__4(void){
_start:
{
lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; 
v___x_691_ = lean_box(1);
v___x_692_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__3);
v___x_693_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__0);
v___x_694_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_694_, 0, v___x_693_);
lean_ctor_set(v___x_694_, 1, v___x_692_);
lean_ctor_set(v___x_694_, 2, v___x_691_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11(lean_object* v_msgData_695_, lean_object* v___y_696_, lean_object* v___y_697_){
_start:
{
lean_object* v___x_699_; lean_object* v_toCold_700_; lean_object* v_env_701_; lean_object* v_options_702_; uint8_t v___x_703_; lean_object* v_env_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; 
v___x_699_ = lean_st_ref_get(v___y_697_);
v_toCold_700_ = lean_ctor_get(v___y_696_, 0);
v_env_701_ = lean_ctor_get(v___x_699_, 0);
lean_inc_ref(v_env_701_);
lean_dec(v___x_699_);
v_options_702_ = lean_ctor_get(v_toCold_700_, 2);
v___x_703_ = 0;
v_env_704_ = l_Lean_Environment_setRecordingDeps(v_env_701_, v___x_703_);
v___x_705_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__1);
v___x_706_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__4);
lean_inc_ref(v_options_702_);
v___x_707_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_707_, 0, v_env_704_);
lean_ctor_set(v___x_707_, 1, v___x_705_);
lean_ctor_set(v___x_707_, 2, v___x_706_);
lean_ctor_set(v___x_707_, 3, v_options_702_);
v___x_708_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_708_, 0, v___x_707_);
lean_ctor_set(v___x_708_, 1, v_msgData_695_);
v___x_709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_709_, 0, v___x_708_);
return v___x_709_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___boxed(lean_object* v_msgData_710_, lean_object* v___y_711_, lean_object* v___y_712_, lean_object* v___y_713_){
_start:
{
lean_object* v_res_714_; 
v_res_714_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11(v_msgData_710_, v___y_711_, v___y_712_);
lean_dec(v___y_712_);
lean_dec_ref(v___y_711_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10___redArg(lean_object* v_msg_715_, lean_object* v___y_716_, lean_object* v___y_717_){
_start:
{
lean_object* v_ref_719_; lean_object* v___x_720_; lean_object* v_a_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_729_; 
v_ref_719_ = lean_ctor_get(v___y_716_, 2);
v___x_720_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11(v_msg_715_, v___y_716_, v___y_717_);
v_a_721_ = lean_ctor_get(v___x_720_, 0);
v_isSharedCheck_729_ = !lean_is_exclusive(v___x_720_);
if (v_isSharedCheck_729_ == 0)
{
v___x_723_ = v___x_720_;
v_isShared_724_ = v_isSharedCheck_729_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_a_721_);
lean_dec(v___x_720_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_729_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v___x_725_; lean_object* v___x_727_; 
lean_inc(v_ref_719_);
v___x_725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_725_, 0, v_ref_719_);
lean_ctor_set(v___x_725_, 1, v_a_721_);
if (v_isShared_724_ == 0)
{
lean_ctor_set_tag(v___x_723_, 1);
lean_ctor_set(v___x_723_, 0, v___x_725_);
v___x_727_ = v___x_723_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v___x_725_);
v___x_727_ = v_reuseFailAlloc_728_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
return v___x_727_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10___redArg___boxed(lean_object* v_msg_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_){
_start:
{
lean_object* v_res_734_; 
v_res_734_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10___redArg(v_msg_730_, v___y_731_, v___y_732_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8___redArg(lean_object* v_ref_735_, lean_object* v_msg_736_, lean_object* v___y_737_, lean_object* v___y_738_, lean_object* v___y_739_){
_start:
{
lean_object* v_toCold_741_; lean_object* v_currRecDepth_742_; lean_object* v_ref_743_; uint16_t v_optionFlags_744_; uint8_t v_suppressElabErrors_745_; uint8_t v_checkDeprecated_746_; uint8_t v_isRecordingDeps_747_; lean_object* v_ref_748_; lean_object* v___x_749_; lean_object* v___x_750_; 
v_toCold_741_ = lean_ctor_get(v___y_738_, 0);
v_currRecDepth_742_ = lean_ctor_get(v___y_738_, 1);
v_ref_743_ = lean_ctor_get(v___y_738_, 2);
v_optionFlags_744_ = lean_ctor_get_uint16(v___y_738_, sizeof(void*)*3);
v_suppressElabErrors_745_ = lean_ctor_get_uint8(v___y_738_, sizeof(void*)*3 + 2);
v_checkDeprecated_746_ = lean_ctor_get_uint8(v___y_738_, sizeof(void*)*3 + 3);
v_isRecordingDeps_747_ = lean_ctor_get_uint8(v___y_738_, sizeof(void*)*3 + 4);
v_ref_748_ = l_Lean_replaceRef(v_ref_735_, v_ref_743_);
lean_inc(v_currRecDepth_742_);
lean_inc_ref(v_toCold_741_);
v___x_749_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_749_, 0, v_toCold_741_);
lean_ctor_set(v___x_749_, 1, v_currRecDepth_742_);
lean_ctor_set(v___x_749_, 2, v_ref_748_);
lean_ctor_set_uint16(v___x_749_, sizeof(void*)*3, v_optionFlags_744_);
lean_ctor_set_uint8(v___x_749_, sizeof(void*)*3 + 2, v_suppressElabErrors_745_);
lean_ctor_set_uint8(v___x_749_, sizeof(void*)*3 + 3, v_checkDeprecated_746_);
lean_ctor_set_uint8(v___x_749_, sizeof(void*)*3 + 4, v_isRecordingDeps_747_);
v___x_750_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10___redArg(v_msg_736_, v___x_749_, v___y_739_);
lean_dec_ref_known(v___x_749_, 3);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8___redArg___boxed(lean_object* v_ref_751_, lean_object* v_msg_752_, lean_object* v___y_753_, lean_object* v___y_754_, lean_object* v___y_755_, lean_object* v___y_756_){
_start:
{
lean_object* v_res_757_; 
v_res_757_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8___redArg(v_ref_751_, v_msg_752_, v___y_753_, v___y_754_, v___y_755_);
lean_dec(v___y_755_);
lean_dec_ref(v___y_754_);
lean_dec(v___y_753_);
lean_dec(v_ref_751_);
return v_res_757_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__1(void){
_start:
{
lean_object* v___x_759_; lean_object* v___x_760_; 
v___x_759_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__0));
v___x_760_ = l_Lean_stringToMessageData(v___x_759_);
return v___x_760_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__3(void){
_start:
{
lean_object* v___x_762_; lean_object* v___x_763_; 
v___x_762_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__2));
v___x_763_ = l_Lean_stringToMessageData(v___x_762_);
return v___x_763_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__5(void){
_start:
{
lean_object* v___x_765_; lean_object* v___x_766_; 
v___x_765_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__4));
v___x_766_ = l_Lean_stringToMessageData(v___x_765_);
return v___x_766_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__7(void){
_start:
{
lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_768_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__6));
v___x_769_ = l_Lean_stringToMessageData(v___x_768_);
return v___x_769_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__9(void){
_start:
{
lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_771_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__8));
v___x_772_ = l_Lean_stringToMessageData(v___x_771_);
return v___x_772_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__11(void){
_start:
{
lean_object* v___x_774_; lean_object* v___x_775_; 
v___x_774_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__10));
v___x_775_ = l_Lean_stringToMessageData(v___x_774_);
return v___x_775_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__13(void){
_start:
{
lean_object* v___x_777_; lean_object* v___x_778_; 
v___x_777_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__12));
v___x_778_ = l_Lean_stringToMessageData(v___x_777_);
return v___x_778_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__15(void){
_start:
{
lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_780_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__14));
v___x_781_ = l_Lean_stringToMessageData(v___x_780_);
return v___x_781_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__17(void){
_start:
{
lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_783_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__16));
v___x_784_ = l_Lean_stringToMessageData(v___x_783_);
return v___x_784_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__19(void){
_start:
{
lean_object* v___x_786_; lean_object* v___x_787_; 
v___x_786_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__18));
v___x_787_ = l_Lean_stringToMessageData(v___x_786_);
return v___x_787_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__21(void){
_start:
{
lean_object* v___x_789_; lean_object* v___x_790_; 
v___x_789_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__20));
v___x_790_ = l_Lean_stringToMessageData(v___x_789_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg(lean_object* v_msg_791_, lean_object* v_declHint_792_, lean_object* v___y_793_){
_start:
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v_env_797_; uint8_t v___x_798_; 
v___x_795_ = lean_box(0);
v___x_796_ = lean_st_ref_get(v___y_793_);
v_env_797_ = lean_ctor_get(v___x_796_, 0);
lean_inc_ref(v_env_797_);
lean_dec(v___x_796_);
v___x_798_ = l_Lean_Name_isAnonymous(v_declHint_792_);
if (v___x_798_ == 0)
{
uint8_t v_isExporting_799_; 
v_isExporting_799_ = lean_ctor_get_uint8(v_env_797_, sizeof(void*)*13);
if (v_isExporting_799_ == 0)
{
lean_object* v___x_800_; 
lean_dec_ref(v_env_797_);
lean_dec(v_declHint_792_);
v___x_800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_800_, 0, v_msg_791_);
return v___x_800_;
}
else
{
lean_object* v___x_801_; uint8_t v___x_802_; 
lean_inc_ref(v_env_797_);
v___x_801_ = l_Lean_Environment_setExporting(v_env_797_, v___x_798_);
lean_inc(v_declHint_792_);
lean_inc_ref(v___x_801_);
v___x_802_ = l_Lean_Environment_contains(v___x_801_, v_declHint_792_, v_isExporting_799_);
if (v___x_802_ == 0)
{
lean_object* v___x_803_; 
lean_dec_ref(v___x_801_);
lean_dec_ref(v_env_797_);
lean_dec(v_declHint_792_);
v___x_803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_803_, 0, v_msg_791_);
return v___x_803_;
}
else
{
lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v_c_809_; lean_object* v___x_810_; 
v___x_804_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__1);
v___x_805_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10_spec__11___closed__4);
v___x_806_ = l_Lean_Options_empty;
lean_inc_ref(v___x_801_);
v___x_807_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_807_, 0, v___x_801_);
lean_ctor_set(v___x_807_, 1, v___x_804_);
lean_ctor_set(v___x_807_, 2, v___x_805_);
lean_ctor_set(v___x_807_, 3, v___x_806_);
lean_inc(v_declHint_792_);
v___x_808_ = l_Lean_MessageData_ofConstName(v_declHint_792_, v___x_798_);
v_c_809_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_809_, 0, v___x_807_);
lean_ctor_set(v_c_809_, 1, v___x_808_);
v___x_810_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_801_, v_declHint_792_);
lean_dec_ref(v___x_801_);
if (lean_obj_tag(v___x_810_) == 0)
{
lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
lean_dec_ref(v_env_797_);
lean_dec(v_declHint_792_);
v___x_811_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__1);
v___x_812_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_812_, 0, v___x_811_);
lean_ctor_set(v___x_812_, 1, v_c_809_);
v___x_813_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__3);
v___x_814_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_814_, 0, v___x_812_);
lean_ctor_set(v___x_814_, 1, v___x_813_);
v___x_815_ = l_Lean_MessageData_note(v___x_814_);
v___x_816_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_816_, 0, v_msg_791_);
lean_ctor_set(v___x_816_, 1, v___x_815_);
v___x_817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_817_, 0, v___x_816_);
return v___x_817_;
}
else
{
lean_object* v_val_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_873_; 
v_val_818_ = lean_ctor_get(v___x_810_, 0);
v_isSharedCheck_873_ = !lean_is_exclusive(v___x_810_);
if (v_isSharedCheck_873_ == 0)
{
v___x_820_ = v___x_810_;
v_isShared_821_ = v_isSharedCheck_873_;
goto v_resetjp_819_;
}
else
{
lean_inc(v_val_818_);
lean_dec(v___x_810_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_873_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v___x_822_; lean_object* v_modules_823_; lean_object* v_moduleNames_824_; lean_object* v_mod_825_; uint8_t v___x_826_; 
v___x_822_ = l_Lean_Environment_header(v_env_797_);
lean_dec_ref(v_env_797_);
v_modules_823_ = lean_ctor_get(v___x_822_, 3);
lean_inc_ref(v_modules_823_);
v_moduleNames_824_ = lean_ctor_get(v___x_822_, 4);
lean_inc_ref(v_moduleNames_824_);
lean_dec_ref(v___x_822_);
v_mod_825_ = lean_array_get(v___x_795_, v_moduleNames_824_, v_val_818_);
lean_dec_ref(v_moduleNames_824_);
v___x_826_ = l_Lean_isPrivateName(v_declHint_792_);
lean_dec(v_declHint_792_);
if (v___x_826_ == 0)
{
lean_object* v___x_841_; uint8_t v___x_842_; 
v___x_841_ = lean_array_get_size(v_modules_823_);
v___x_842_ = lean_nat_dec_lt(v_val_818_, v___x_841_);
if (v___x_842_ == 0)
{
lean_dec_ref(v_modules_823_);
lean_dec(v_val_818_);
goto v___jp_827_;
}
else
{
lean_object* v___x_843_; lean_object* v_toImport_844_; uint8_t v_isExported_845_; 
v___x_843_ = lean_array_fget(v_modules_823_, v_val_818_);
lean_dec(v_val_818_);
lean_dec_ref(v_modules_823_);
v_toImport_844_ = lean_ctor_get(v___x_843_, 0);
lean_inc_ref(v_toImport_844_);
lean_dec(v___x_843_);
v_isExported_845_ = lean_ctor_get_uint8(v_toImport_844_, sizeof(void*)*1 + 1);
lean_dec_ref(v_toImport_844_);
if (v_isExported_845_ == 0)
{
goto v___jp_827_;
}
else
{
lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; 
lean_del_object(v___x_820_);
v___x_846_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__11, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__11_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__11);
v___x_847_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_847_, 0, v___x_846_);
lean_ctor_set(v___x_847_, 1, v_c_809_);
v___x_848_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__13, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__13_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__13);
v___x_849_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_849_, 0, v___x_847_);
lean_ctor_set(v___x_849_, 1, v___x_848_);
v___x_850_ = l_Lean_MessageData_ofName(v_mod_825_);
lean_inc_ref(v___x_850_);
v___x_851_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_851_, 0, v___x_849_);
lean_ctor_set(v___x_851_, 1, v___x_850_);
v___x_852_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__15, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__15_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__15);
v___x_853_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_853_, 0, v___x_851_);
lean_ctor_set(v___x_853_, 1, v___x_852_);
v___x_854_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_854_, 0, v___x_853_);
lean_ctor_set(v___x_854_, 1, v___x_850_);
v___x_855_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__17, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__17_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__17);
v___x_856_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_856_, 0, v___x_854_);
lean_ctor_set(v___x_856_, 1, v___x_855_);
v___x_857_ = l_Lean_MessageData_note(v___x_856_);
v___x_858_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_858_, 0, v_msg_791_);
lean_ctor_set(v___x_858_, 1, v___x_857_);
v___x_859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_859_, 0, v___x_858_);
return v___x_859_;
}
}
v___jp_827_:
{
lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_839_; 
v___x_828_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__5, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__5_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__5);
v___x_829_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_829_, 0, v___x_828_);
lean_ctor_set(v___x_829_, 1, v_c_809_);
v___x_830_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__7);
v___x_831_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_831_, 0, v___x_829_);
lean_ctor_set(v___x_831_, 1, v___x_830_);
v___x_832_ = l_Lean_MessageData_ofName(v_mod_825_);
v___x_833_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_833_, 0, v___x_831_);
lean_ctor_set(v___x_833_, 1, v___x_832_);
v___x_834_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__9, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__9_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__9);
v___x_835_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_835_, 0, v___x_833_);
lean_ctor_set(v___x_835_, 1, v___x_834_);
v___x_836_ = l_Lean_MessageData_note(v___x_835_);
v___x_837_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_837_, 0, v_msg_791_);
lean_ctor_set(v___x_837_, 1, v___x_836_);
if (v_isShared_821_ == 0)
{
lean_ctor_set_tag(v___x_820_, 0);
lean_ctor_set(v___x_820_, 0, v___x_837_);
v___x_839_ = v___x_820_;
goto v_reusejp_838_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v___x_837_);
v___x_839_ = v_reuseFailAlloc_840_;
goto v_reusejp_838_;
}
v_reusejp_838_:
{
return v___x_839_;
}
}
}
else
{
lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_871_; 
lean_dec_ref(v_modules_823_);
lean_dec(v_val_818_);
v___x_860_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__1);
v___x_861_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_861_, 0, v___x_860_);
lean_ctor_set(v___x_861_, 1, v_c_809_);
v___x_862_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__19, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__19_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__19);
v___x_863_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_863_, 0, v___x_861_);
lean_ctor_set(v___x_863_, 1, v___x_862_);
v___x_864_ = l_Lean_MessageData_ofName(v_mod_825_);
v___x_865_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_865_, 0, v___x_863_);
lean_ctor_set(v___x_865_, 1, v___x_864_);
v___x_866_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__21, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__21_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___closed__21);
v___x_867_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_867_, 0, v___x_865_);
lean_ctor_set(v___x_867_, 1, v___x_866_);
v___x_868_ = l_Lean_MessageData_note(v___x_867_);
v___x_869_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_869_, 0, v_msg_791_);
lean_ctor_set(v___x_869_, 1, v___x_868_);
if (v_isShared_821_ == 0)
{
lean_ctor_set_tag(v___x_820_, 0);
lean_ctor_set(v___x_820_, 0, v___x_869_);
v___x_871_ = v___x_820_;
goto v_reusejp_870_;
}
else
{
lean_object* v_reuseFailAlloc_872_; 
v_reuseFailAlloc_872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_872_, 0, v___x_869_);
v___x_871_ = v_reuseFailAlloc_872_;
goto v_reusejp_870_;
}
v_reusejp_870_:
{
return v___x_871_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_874_; 
lean_dec_ref(v_env_797_);
lean_dec(v_declHint_792_);
v___x_874_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_874_, 0, v_msg_791_);
return v___x_874_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg___boxed(lean_object* v_msg_875_, lean_object* v_declHint_876_, lean_object* v___y_877_, lean_object* v___y_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg(v_msg_875_, v_declHint_876_, v___y_877_);
lean_dec(v___y_877_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7(lean_object* v_msg_880_, lean_object* v_declHint_881_, lean_object* v___y_882_, lean_object* v___y_883_, lean_object* v___y_884_){
_start:
{
lean_object* v___x_886_; lean_object* v_a_887_; lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_896_; 
v___x_886_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg(v_msg_880_, v_declHint_881_, v___y_884_);
v_a_887_ = lean_ctor_get(v___x_886_, 0);
v_isSharedCheck_896_ = !lean_is_exclusive(v___x_886_);
if (v_isSharedCheck_896_ == 0)
{
v___x_889_ = v___x_886_;
v_isShared_890_ = v_isSharedCheck_896_;
goto v_resetjp_888_;
}
else
{
lean_inc(v_a_887_);
lean_dec(v___x_886_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_896_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_894_; 
v___x_891_ = l_Lean_unknownIdentifierMessageTag;
v___x_892_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_892_, 0, v___x_891_);
lean_ctor_set(v___x_892_, 1, v_a_887_);
if (v_isShared_890_ == 0)
{
lean_ctor_set(v___x_889_, 0, v___x_892_);
v___x_894_ = v___x_889_;
goto v_reusejp_893_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v___x_892_);
v___x_894_ = v_reuseFailAlloc_895_;
goto v_reusejp_893_;
}
v_reusejp_893_:
{
return v___x_894_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7___boxed(lean_object* v_msg_897_, lean_object* v_declHint_898_, lean_object* v___y_899_, lean_object* v___y_900_, lean_object* v___y_901_, lean_object* v___y_902_){
_start:
{
lean_object* v_res_903_; 
v_res_903_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7(v_msg_897_, v_declHint_898_, v___y_899_, v___y_900_, v___y_901_);
lean_dec(v___y_901_);
lean_dec_ref(v___y_900_);
lean_dec(v___y_899_);
return v_res_903_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6___redArg(lean_object* v_ref_904_, lean_object* v_msg_905_, lean_object* v_declHint_906_, lean_object* v___y_907_, lean_object* v___y_908_, lean_object* v___y_909_){
_start:
{
lean_object* v___x_911_; lean_object* v_a_912_; lean_object* v___x_913_; 
v___x_911_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7(v_msg_905_, v_declHint_906_, v___y_907_, v___y_908_, v___y_909_);
v_a_912_ = lean_ctor_get(v___x_911_, 0);
lean_inc(v_a_912_);
lean_dec_ref(v___x_911_);
v___x_913_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8___redArg(v_ref_904_, v_a_912_, v___y_907_, v___y_908_, v___y_909_);
return v___x_913_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6___redArg___boxed(lean_object* v_ref_914_, lean_object* v_msg_915_, lean_object* v_declHint_916_, lean_object* v___y_917_, lean_object* v___y_918_, lean_object* v___y_919_, lean_object* v___y_920_){
_start:
{
lean_object* v_res_921_; 
v_res_921_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6___redArg(v_ref_914_, v_msg_915_, v_declHint_916_, v___y_917_, v___y_918_, v___y_919_);
lean_dec(v___y_919_);
lean_dec_ref(v___y_918_);
lean_dec(v___y_917_);
lean_dec(v_ref_914_);
return v_res_921_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__1(void){
_start:
{
lean_object* v___x_923_; lean_object* v___x_924_; 
v___x_923_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__0));
v___x_924_ = l_Lean_stringToMessageData(v___x_923_);
return v___x_924_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__3(void){
_start:
{
lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_926_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__2));
v___x_927_ = l_Lean_stringToMessageData(v___x_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg(lean_object* v_ref_928_, lean_object* v_constName_929_, lean_object* v___y_930_, lean_object* v___y_931_, lean_object* v___y_932_){
_start:
{
lean_object* v___x_934_; uint8_t v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
v___x_934_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__1);
v___x_935_ = 0;
lean_inc(v_constName_929_);
v___x_936_ = l_Lean_MessageData_ofConstName(v_constName_929_, v___x_935_);
v___x_937_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_934_);
lean_ctor_set(v___x_937_, 1, v___x_936_);
v___x_938_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__3, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__3_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___closed__3);
v___x_939_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_939_, 0, v___x_937_);
lean_ctor_set(v___x_939_, 1, v___x_938_);
v___x_940_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6___redArg(v_ref_928_, v___x_939_, v_constName_929_, v___y_930_, v___y_931_, v___y_932_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object* v_ref_941_, lean_object* v_constName_942_, lean_object* v___y_943_, lean_object* v___y_944_, lean_object* v___y_945_, lean_object* v___y_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg(v_ref_941_, v_constName_942_, v___y_943_, v___y_944_, v___y_945_);
lean_dec(v___y_945_);
lean_dec_ref(v___y_944_);
lean_dec(v___y_943_);
lean_dec(v_ref_941_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2___redArg(lean_object* v_constName_948_, lean_object* v___y_949_, lean_object* v___y_950_, lean_object* v___y_951_){
_start:
{
lean_object* v_ref_953_; lean_object* v___x_954_; 
v_ref_953_ = lean_ctor_get(v___y_950_, 2);
v___x_954_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg(v_ref_953_, v_constName_948_, v___y_949_, v___y_950_, v___y_951_);
return v___x_954_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_constName_955_, lean_object* v___y_956_, lean_object* v___y_957_, lean_object* v___y_958_, lean_object* v___y_959_){
_start:
{
lean_object* v_res_960_; 
v_res_960_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2___redArg(v_constName_955_, v___y_956_, v___y_957_, v___y_958_);
lean_dec(v___y_958_);
lean_dec_ref(v___y_957_);
lean_dec(v___y_956_);
return v_res_960_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0(lean_object* v_constName_961_, lean_object* v___y_962_, lean_object* v___y_963_, lean_object* v___y_964_){
_start:
{
lean_object* v___x_966_; lean_object* v_env_967_; uint8_t v___x_968_; lean_object* v___x_969_; 
v___x_966_ = lean_st_ref_get(v___y_964_);
v_env_967_ = lean_ctor_get(v___x_966_, 0);
lean_inc_ref(v_env_967_);
lean_dec(v___x_966_);
v___x_968_ = 0;
lean_inc(v_constName_961_);
v___x_969_ = l_Lean_Environment_findConstVal_x3f(v_env_967_, v_constName_961_, v___x_968_);
if (lean_obj_tag(v___x_969_) == 0)
{
lean_object* v___x_970_; 
v___x_970_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2___redArg(v_constName_961_, v___y_962_, v___y_963_, v___y_964_);
return v___x_970_;
}
else
{
lean_object* v_val_971_; lean_object* v___x_973_; uint8_t v_isShared_974_; uint8_t v_isSharedCheck_978_; 
lean_dec(v_constName_961_);
v_val_971_ = lean_ctor_get(v___x_969_, 0);
v_isSharedCheck_978_ = !lean_is_exclusive(v___x_969_);
if (v_isSharedCheck_978_ == 0)
{
v___x_973_ = v___x_969_;
v_isShared_974_ = v_isSharedCheck_978_;
goto v_resetjp_972_;
}
else
{
lean_inc(v_val_971_);
lean_dec(v___x_969_);
v___x_973_ = lean_box(0);
v_isShared_974_ = v_isSharedCheck_978_;
goto v_resetjp_972_;
}
v_resetjp_972_:
{
lean_object* v___x_976_; 
if (v_isShared_974_ == 0)
{
lean_ctor_set_tag(v___x_973_, 0);
v___x_976_ = v___x_973_;
goto v_reusejp_975_;
}
else
{
lean_object* v_reuseFailAlloc_977_; 
v_reuseFailAlloc_977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_977_, 0, v_val_971_);
v___x_976_ = v_reuseFailAlloc_977_;
goto v_reusejp_975_;
}
v_reusejp_975_:
{
return v___x_976_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0___boxed(lean_object* v_constName_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_, lean_object* v___y_983_){
_start:
{
lean_object* v_res_984_; 
v_res_984_ = l_Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0(v_constName_979_, v___y_980_, v___y_981_, v___y_982_);
lean_dec(v___y_982_);
lean_dec_ref(v___y_981_);
lean_dec(v___y_980_);
return v_res_984_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__1(lean_object* v_a_985_, lean_object* v_a_986_){
_start:
{
if (lean_obj_tag(v_a_985_) == 0)
{
lean_object* v___x_987_; 
v___x_987_ = l_List_reverse___redArg(v_a_986_);
return v___x_987_;
}
else
{
lean_object* v_head_988_; lean_object* v_tail_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_998_; 
v_head_988_ = lean_ctor_get(v_a_985_, 0);
v_tail_989_ = lean_ctor_get(v_a_985_, 1);
v_isSharedCheck_998_ = !lean_is_exclusive(v_a_985_);
if (v_isSharedCheck_998_ == 0)
{
v___x_991_ = v_a_985_;
v_isShared_992_ = v_isSharedCheck_998_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_tail_989_);
lean_inc(v_head_988_);
lean_dec(v_a_985_);
v___x_991_ = lean_box(0);
v_isShared_992_ = v_isSharedCheck_998_;
goto v_resetjp_990_;
}
v_resetjp_990_:
{
lean_object* v___x_993_; lean_object* v___x_995_; 
v___x_993_ = l_Lean_mkLevelParam(v_head_988_);
if (v_isShared_992_ == 0)
{
lean_ctor_set(v___x_991_, 1, v_a_986_);
lean_ctor_set(v___x_991_, 0, v___x_993_);
v___x_995_ = v___x_991_;
goto v_reusejp_994_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v___x_993_);
lean_ctor_set(v_reuseFailAlloc_997_, 1, v_a_986_);
v___x_995_ = v_reuseFailAlloc_997_;
goto v_reusejp_994_;
}
v_reusejp_994_:
{
v_a_985_ = v_tail_989_;
v_a_986_ = v___x_995_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0(lean_object* v_constName_999_, lean_object* v___y_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_){
_start:
{
lean_object* v___x_1004_; 
lean_inc(v_constName_999_);
v___x_1004_ = l_Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0(v_constName_999_, v___y_1000_, v___y_1001_, v___y_1002_);
if (lean_obj_tag(v___x_1004_) == 0)
{
lean_object* v_a_1005_; lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1016_; 
v_a_1005_ = lean_ctor_get(v___x_1004_, 0);
v_isSharedCheck_1016_ = !lean_is_exclusive(v___x_1004_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1007_ = v___x_1004_;
v_isShared_1008_ = v_isSharedCheck_1016_;
goto v_resetjp_1006_;
}
else
{
lean_inc(v_a_1005_);
lean_dec(v___x_1004_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1016_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
lean_object* v_levelParams_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1014_; 
v_levelParams_1009_ = lean_ctor_get(v_a_1005_, 1);
lean_inc(v_levelParams_1009_);
lean_dec(v_a_1005_);
v___x_1010_ = lean_box(0);
v___x_1011_ = l_List_mapTR_loop___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__1(v_levelParams_1009_, v___x_1010_);
v___x_1012_ = l_Lean_mkConst(v_constName_999_, v___x_1011_);
if (v_isShared_1008_ == 0)
{
lean_ctor_set(v___x_1007_, 0, v___x_1012_);
v___x_1014_ = v___x_1007_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v___x_1012_);
v___x_1014_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
return v___x_1014_;
}
}
}
else
{
lean_object* v_a_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1024_; 
lean_dec(v_constName_999_);
v_a_1017_ = lean_ctor_get(v___x_1004_, 0);
v_isSharedCheck_1024_ = !lean_is_exclusive(v___x_1004_);
if (v_isSharedCheck_1024_ == 0)
{
v___x_1019_ = v___x_1004_;
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_a_1017_);
lean_dec(v___x_1004_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1022_; 
if (v_isShared_1020_ == 0)
{
v___x_1022_ = v___x_1019_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v_a_1017_);
v___x_1022_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
return v___x_1022_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0___boxed(lean_object* v_constName_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_, lean_object* v___y_1028_, lean_object* v___y_1029_){
_start:
{
lean_object* v_res_1030_; 
v_res_1030_ = l_Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0(v_constName_1025_, v___y_1026_, v___y_1027_, v___y_1028_);
lean_dec(v___y_1028_);
lean_dec_ref(v___y_1027_);
lean_dec(v___y_1026_);
return v_res_1030_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__2(void){
_start:
{
lean_object* v___x_1036_; lean_object* v___x_1037_; 
v___x_1036_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__1));
v___x_1037_ = l_Lean_MessageData_ofFormat(v___x_1036_);
return v___x_1037_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__5(void){
_start:
{
lean_object* v___x_1041_; lean_object* v___x_1042_; 
v___x_1041_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__4));
v___x_1042_ = l_Lean_MessageData_ofFormat(v___x_1041_);
return v___x_1042_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__6(void){
_start:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1043_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Key_format___closed__4));
v___x_1044_ = l_Lean_stringToMessageData(v___x_1043_);
return v___x_1044_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__7(void){
_start:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1045_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Key_format___closed__6));
v___x_1046_ = l_Lean_stringToMessageData(v___x_1045_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go(uint8_t v_parenIfNonAtomic_1047_, lean_object* v_a_1048_, lean_object* v_a_1049_, lean_object* v_a_1050_){
_start:
{
lean_object* v___x_1052_; 
v___x_1052_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_next_x3f___redArg(v_a_1048_);
if (lean_obj_tag(v___x_1052_) == 0)
{
lean_object* v_a_1053_; lean_object* v___x_1055_; uint8_t v_isShared_1056_; uint8_t v_isSharedCheck_1172_; 
v_a_1053_ = lean_ctor_get(v___x_1052_, 0);
v_isSharedCheck_1172_ = !lean_is_exclusive(v___x_1052_);
if (v_isSharedCheck_1172_ == 0)
{
v___x_1055_ = v___x_1052_;
v_isShared_1056_ = v_isSharedCheck_1172_;
goto v_resetjp_1054_;
}
else
{
lean_inc(v_a_1053_);
lean_dec(v___x_1052_);
v___x_1055_ = lean_box(0);
v_isShared_1056_ = v_isSharedCheck_1172_;
goto v_resetjp_1054_;
}
v_resetjp_1054_:
{
if (lean_obj_tag(v_a_1053_) == 1)
{
lean_object* v_val_1057_; 
v_val_1057_ = lean_ctor_get(v_a_1053_, 0);
lean_inc(v_val_1057_);
lean_dec_ref_known(v_a_1053_, 1);
switch(lean_obj_tag(v_val_1057_))
{
case 0:
{
lean_object* v___x_1058_; lean_object* v___x_1060_; 
v___x_1058_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__2, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__2_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__2);
if (v_isShared_1056_ == 0)
{
lean_ctor_set(v___x_1055_, 0, v___x_1058_);
v___x_1060_ = v___x_1055_;
goto v_reusejp_1059_;
}
else
{
lean_object* v_reuseFailAlloc_1061_; 
v_reuseFailAlloc_1061_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1061_, 0, v___x_1058_);
v___x_1060_ = v_reuseFailAlloc_1061_;
goto v_reusejp_1059_;
}
v_reusejp_1059_:
{
return v___x_1060_;
}
}
case 1:
{
lean_object* v___x_1062_; lean_object* v___x_1064_; 
v___x_1062_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__5, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__5_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__5);
if (v_isShared_1056_ == 0)
{
lean_ctor_set(v___x_1055_, 0, v___x_1062_);
v___x_1064_ = v___x_1055_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v___x_1062_);
v___x_1064_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
return v___x_1064_;
}
}
case 2:
{
lean_object* v_a_1066_; 
v_a_1066_ = lean_ctor_get(v_val_1057_, 0);
lean_inc_ref(v_a_1066_);
lean_dec_ref_known(v_val_1057_, 1);
if (lean_obj_tag(v_a_1066_) == 0)
{
lean_object* v_val_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1079_; 
v_val_1067_ = lean_ctor_get(v_a_1066_, 0);
v_isSharedCheck_1079_ = !lean_is_exclusive(v_a_1066_);
if (v_isSharedCheck_1079_ == 0)
{
v___x_1069_ = v_a_1066_;
v_isShared_1070_ = v_isSharedCheck_1079_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_val_1067_);
lean_dec(v_a_1066_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1079_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1071_; lean_object* v___x_1073_; 
v___x_1071_ = l_Nat_reprFast(v_val_1067_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set_tag(v___x_1069_, 3);
lean_ctor_set(v___x_1069_, 0, v___x_1071_);
v___x_1073_ = v___x_1069_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v___x_1071_);
v___x_1073_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
lean_object* v___x_1074_; lean_object* v___x_1076_; 
v___x_1074_ = l_Lean_MessageData_ofFormat(v___x_1073_);
if (v_isShared_1056_ == 0)
{
lean_ctor_set(v___x_1055_, 0, v___x_1074_);
v___x_1076_ = v___x_1055_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v___x_1074_);
v___x_1076_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
return v___x_1076_;
}
}
}
}
else
{
lean_object* v_val_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1084_; 
v_val_1080_ = lean_ctor_get(v_a_1066_, 0);
lean_inc_ref(v_val_1080_);
lean_dec_ref_known(v_a_1066_, 1);
v___x_1081_ = l_String_quote(v_val_1080_);
v___x_1082_ = l_Lean_stringToMessageData(v___x_1081_);
if (v_isShared_1056_ == 0)
{
lean_ctor_set(v___x_1055_, 0, v___x_1082_);
v___x_1084_ = v___x_1055_;
goto v_reusejp_1083_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v___x_1082_);
v___x_1084_ = v_reuseFailAlloc_1085_;
goto v_reusejp_1083_;
}
v_reusejp_1083_:
{
return v___x_1084_;
}
}
}
case 3:
{
lean_object* v_a_1086_; lean_object* v_a_1087_; lean_object* v___x_1088_; 
lean_del_object(v___x_1055_);
v_a_1086_ = lean_ctor_get(v_val_1057_, 0);
lean_inc(v_a_1086_);
v_a_1087_ = lean_ctor_get(v_val_1057_, 1);
lean_inc(v_a_1087_);
lean_dec_ref_known(v_val_1057_, 2);
v___x_1088_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN(v_a_1087_, v_a_1048_, v_a_1049_, v_a_1050_);
lean_dec(v_a_1087_);
if (lean_obj_tag(v___x_1088_) == 0)
{
lean_object* v_a_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v_a_1089_ = lean_ctor_get(v___x_1088_, 0);
lean_inc(v_a_1089_);
lean_dec_ref_known(v___x_1088_, 1);
v___x_1090_ = l_Lean_mkFVar(v_a_1086_);
v___x_1091_ = l_Lean_MessageData_ofExpr(v___x_1090_);
v___x_1092_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp(v___x_1091_, v_a_1089_, v_parenIfNonAtomic_1047_, v_a_1049_, v_a_1050_);
lean_dec(v_a_1089_);
return v___x_1092_;
}
else
{
lean_object* v_a_1093_; lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1100_; 
lean_dec(v_a_1086_);
v_a_1093_ = lean_ctor_get(v___x_1088_, 0);
v_isSharedCheck_1100_ = !lean_is_exclusive(v___x_1088_);
if (v_isSharedCheck_1100_ == 0)
{
v___x_1095_ = v___x_1088_;
v_isShared_1096_ = v_isSharedCheck_1100_;
goto v_resetjp_1094_;
}
else
{
lean_inc(v_a_1093_);
lean_dec(v___x_1088_);
v___x_1095_ = lean_box(0);
v_isShared_1096_ = v_isSharedCheck_1100_;
goto v_resetjp_1094_;
}
v_resetjp_1094_:
{
lean_object* v___x_1098_; 
if (v_isShared_1096_ == 0)
{
v___x_1098_ = v___x_1095_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v_a_1093_);
v___x_1098_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
return v___x_1098_;
}
}
}
}
case 4:
{
lean_object* v_a_1101_; lean_object* v_a_1102_; lean_object* v___x_1103_; 
lean_del_object(v___x_1055_);
v_a_1101_ = lean_ctor_get(v_val_1057_, 0);
lean_inc(v_a_1101_);
v_a_1102_ = lean_ctor_get(v_val_1057_, 1);
lean_inc(v_a_1102_);
lean_dec_ref_known(v_val_1057_, 2);
v___x_1103_ = l_Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0(v_a_1101_, v_a_1048_, v_a_1049_, v_a_1050_);
if (lean_obj_tag(v___x_1103_) == 0)
{
lean_object* v_a_1104_; lean_object* v___x_1105_; 
v_a_1104_ = lean_ctor_get(v___x_1103_, 0);
lean_inc(v_a_1104_);
lean_dec_ref_known(v___x_1103_, 1);
v___x_1105_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN(v_a_1102_, v_a_1048_, v_a_1049_, v_a_1050_);
lean_dec(v_a_1102_);
if (lean_obj_tag(v___x_1105_) == 0)
{
lean_object* v_a_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
v_a_1106_ = lean_ctor_get(v___x_1105_, 0);
lean_inc(v_a_1106_);
lean_dec_ref_known(v___x_1105_, 1);
v___x_1107_ = l_Lean_MessageData_ofExpr(v_a_1104_);
v___x_1108_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp(v___x_1107_, v_a_1106_, v_parenIfNonAtomic_1047_, v_a_1049_, v_a_1050_);
lean_dec(v_a_1106_);
return v___x_1108_;
}
else
{
lean_object* v_a_1109_; lean_object* v___x_1111_; uint8_t v_isShared_1112_; uint8_t v_isSharedCheck_1116_; 
lean_dec(v_a_1104_);
v_a_1109_ = lean_ctor_get(v___x_1105_, 0);
v_isSharedCheck_1116_ = !lean_is_exclusive(v___x_1105_);
if (v_isSharedCheck_1116_ == 0)
{
v___x_1111_ = v___x_1105_;
v_isShared_1112_ = v_isSharedCheck_1116_;
goto v_resetjp_1110_;
}
else
{
lean_inc(v_a_1109_);
lean_dec(v___x_1105_);
v___x_1111_ = lean_box(0);
v_isShared_1112_ = v_isSharedCheck_1116_;
goto v_resetjp_1110_;
}
v_resetjp_1110_:
{
lean_object* v___x_1114_; 
if (v_isShared_1112_ == 0)
{
v___x_1114_ = v___x_1111_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1115_; 
v_reuseFailAlloc_1115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1115_, 0, v_a_1109_);
v___x_1114_ = v_reuseFailAlloc_1115_;
goto v_reusejp_1113_;
}
v_reusejp_1113_:
{
return v___x_1114_;
}
}
}
}
else
{
lean_object* v_a_1117_; lean_object* v___x_1119_; uint8_t v_isShared_1120_; uint8_t v_isSharedCheck_1124_; 
lean_dec(v_a_1102_);
v_a_1117_ = lean_ctor_get(v___x_1103_, 0);
v_isSharedCheck_1124_ = !lean_is_exclusive(v___x_1103_);
if (v_isSharedCheck_1124_ == 0)
{
v___x_1119_ = v___x_1103_;
v_isShared_1120_ = v_isSharedCheck_1124_;
goto v_resetjp_1118_;
}
else
{
lean_inc(v_a_1117_);
lean_dec(v___x_1103_);
v___x_1119_ = lean_box(0);
v_isShared_1120_ = v_isSharedCheck_1124_;
goto v_resetjp_1118_;
}
v_resetjp_1118_:
{
lean_object* v___x_1122_; 
if (v_isShared_1120_ == 0)
{
v___x_1122_ = v___x_1119_;
goto v_reusejp_1121_;
}
else
{
lean_object* v_reuseFailAlloc_1123_; 
v_reuseFailAlloc_1123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1123_, 0, v_a_1117_);
v___x_1122_ = v_reuseFailAlloc_1123_;
goto v_reusejp_1121_;
}
v_reusejp_1121_:
{
return v___x_1122_;
}
}
}
}
case 5:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
lean_del_object(v___x_1055_);
v___x_1125_ = lean_unsigned_to_nat(1u);
v___x_1126_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN(v___x_1125_, v_a_1048_, v_a_1049_, v_a_1050_);
if (lean_obj_tag(v___x_1126_) == 0)
{
lean_object* v_a_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; 
v_a_1127_ = lean_ctor_get(v___x_1126_, 0);
lean_inc(v_a_1127_);
lean_dec_ref_known(v___x_1126_, 1);
v___x_1128_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__6, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__6_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__6);
v___x_1129_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp(v___x_1128_, v_a_1127_, v_parenIfNonAtomic_1047_, v_a_1049_, v_a_1050_);
lean_dec(v_a_1127_);
return v___x_1129_;
}
else
{
lean_object* v_a_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1137_; 
v_a_1130_ = lean_ctor_get(v___x_1126_, 0);
v_isSharedCheck_1137_ = !lean_is_exclusive(v___x_1126_);
if (v_isSharedCheck_1137_ == 0)
{
v___x_1132_ = v___x_1126_;
v_isShared_1133_ = v_isSharedCheck_1137_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_a_1130_);
lean_dec(v___x_1126_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1137_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
lean_object* v___x_1135_; 
if (v_isShared_1133_ == 0)
{
v___x_1135_ = v___x_1132_;
goto v_reusejp_1134_;
}
else
{
lean_object* v_reuseFailAlloc_1136_; 
v_reuseFailAlloc_1136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1136_, 0, v_a_1130_);
v___x_1135_ = v_reuseFailAlloc_1136_;
goto v_reusejp_1134_;
}
v_reusejp_1134_:
{
return v___x_1135_;
}
}
}
}
default: 
{
lean_object* v_a_1138_; lean_object* v_a_1139_; lean_object* v___x_1140_; 
lean_del_object(v___x_1055_);
v_a_1138_ = lean_ctor_get(v_val_1057_, 1);
lean_inc(v_a_1138_);
v_a_1139_ = lean_ctor_get(v_val_1057_, 2);
lean_inc(v_a_1139_);
lean_dec_ref_known(v_val_1057_, 3);
v___x_1140_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN(v_a_1139_, v_a_1048_, v_a_1049_, v_a_1050_);
lean_dec(v_a_1139_);
if (lean_obj_tag(v___x_1140_) == 0)
{
lean_object* v_a_1141_; uint8_t v___x_1142_; lean_object* v___x_1143_; 
v_a_1141_ = lean_ctor_get(v___x_1140_, 0);
lean_inc(v_a_1141_);
lean_dec_ref_known(v___x_1140_, 1);
v___x_1142_ = 1;
v___x_1143_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go(v___x_1142_, v_a_1048_, v_a_1049_, v_a_1050_);
if (lean_obj_tag(v___x_1143_) == 0)
{
lean_object* v_a_1144_; lean_object* v___x_1146_; uint8_t v_isShared_1147_; uint8_t v_isSharedCheck_1159_; 
v_a_1144_ = lean_ctor_get(v___x_1143_, 0);
v_isSharedCheck_1159_ = !lean_is_exclusive(v___x_1143_);
if (v_isSharedCheck_1159_ == 0)
{
v___x_1146_ = v___x_1143_;
v_isShared_1147_ = v_isSharedCheck_1159_;
goto v_resetjp_1145_;
}
else
{
lean_inc(v_a_1144_);
lean_dec(v___x_1143_);
v___x_1146_ = lean_box(0);
v_isShared_1147_ = v_isSharedCheck_1159_;
goto v_resetjp_1145_;
}
v_resetjp_1145_:
{
lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1154_; 
v___x_1148_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__7, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__7_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___closed__7);
v___x_1149_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1149_, 0, v_a_1144_);
lean_ctor_set(v___x_1149_, 1, v___x_1148_);
v___x_1150_ = lean_unsigned_to_nat(1u);
v___x_1151_ = lean_nat_add(v_a_1138_, v___x_1150_);
lean_dec(v_a_1138_);
v___x_1152_ = l_Nat_reprFast(v___x_1151_);
if (v_isShared_1147_ == 0)
{
lean_ctor_set_tag(v___x_1146_, 3);
lean_ctor_set(v___x_1146_, 0, v___x_1152_);
v___x_1154_ = v___x_1146_;
goto v_reusejp_1153_;
}
else
{
lean_object* v_reuseFailAlloc_1158_; 
v_reuseFailAlloc_1158_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1158_, 0, v___x_1152_);
v___x_1154_ = v_reuseFailAlloc_1158_;
goto v_reusejp_1153_;
}
v_reusejp_1153_:
{
lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; 
v___x_1155_ = l_Lean_MessageData_ofFormat(v___x_1154_);
v___x_1156_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1156_, 0, v___x_1149_);
lean_ctor_set(v___x_1156_, 1, v___x_1155_);
v___x_1157_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_mkApp(v___x_1156_, v_a_1141_, v_parenIfNonAtomic_1047_, v_a_1049_, v_a_1050_);
lean_dec(v_a_1141_);
return v___x_1157_;
}
}
}
else
{
lean_dec(v_a_1141_);
lean_dec(v_a_1138_);
return v___x_1143_;
}
}
else
{
lean_object* v_a_1160_; lean_object* v___x_1162_; uint8_t v_isShared_1163_; uint8_t v_isSharedCheck_1167_; 
lean_dec(v_a_1138_);
v_a_1160_ = lean_ctor_get(v___x_1140_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v___x_1140_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1162_ = v___x_1140_;
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
else
{
lean_inc(v_a_1160_);
lean_dec(v___x_1140_);
v___x_1162_ = lean_box(0);
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
v_resetjp_1161_:
{
lean_object* v___x_1165_; 
if (v_isShared_1163_ == 0)
{
v___x_1165_ = v___x_1162_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v_a_1160_);
v___x_1165_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
return v___x_1165_;
}
}
}
}
}
}
else
{
lean_object* v___x_1168_; lean_object* v___x_1170_; 
lean_dec(v_a_1053_);
v___x_1168_ = l_Lean_MessageData_nil;
if (v_isShared_1056_ == 0)
{
lean_ctor_set(v___x_1055_, 0, v___x_1168_);
v___x_1170_ = v___x_1055_;
goto v_reusejp_1169_;
}
else
{
lean_object* v_reuseFailAlloc_1171_; 
v_reuseFailAlloc_1171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1171_, 0, v___x_1168_);
v___x_1170_ = v_reuseFailAlloc_1171_;
goto v_reusejp_1169_;
}
v_reusejp_1169_:
{
return v___x_1170_;
}
}
}
}
else
{
lean_object* v_a_1173_; lean_object* v___x_1175_; uint8_t v_isShared_1176_; uint8_t v_isSharedCheck_1180_; 
v_a_1173_ = lean_ctor_get(v___x_1052_, 0);
v_isSharedCheck_1180_ = !lean_is_exclusive(v___x_1052_);
if (v_isSharedCheck_1180_ == 0)
{
v___x_1175_ = v___x_1052_;
v_isShared_1176_ = v_isSharedCheck_1180_;
goto v_resetjp_1174_;
}
else
{
lean_inc(v_a_1173_);
lean_dec(v___x_1052_);
v___x_1175_ = lean_box(0);
v_isShared_1176_ = v_isSharedCheck_1180_;
goto v_resetjp_1174_;
}
v_resetjp_1174_:
{
lean_object* v___x_1178_; 
if (v_isShared_1176_ == 0)
{
v___x_1178_ = v___x_1175_;
goto v_reusejp_1177_;
}
else
{
lean_object* v_reuseFailAlloc_1179_; 
v_reuseFailAlloc_1179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1179_, 0, v_a_1173_);
v___x_1178_ = v_reuseFailAlloc_1179_;
goto v_reusejp_1177_;
}
v_reusejp_1177_:
{
return v___x_1178_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg___usize(size_t v_upperBound_1181_, size_t v_a_1182_, lean_object* v_b_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_){
_start:
{
uint8_t v___x_1188_; 
v___x_1188_ = lean_usize_dec_lt(v_a_1182_, v_upperBound_1181_);
if (v___x_1188_ == 0)
{
lean_object* v___x_1189_; 
v___x_1189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1189_, 0, v_b_1183_);
return v___x_1189_;
}
else
{
lean_object* v___x_1190_; 
v___x_1190_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go(v___x_1188_, v___y_1184_, v___y_1185_, v___y_1186_);
if (lean_obj_tag(v___x_1190_) == 0)
{
lean_object* v_a_1191_; lean_object* v___x_1192_; size_t v___x_1193_; size_t v___x_1194_; 
v_a_1191_ = lean_ctor_get(v___x_1190_, 0);
lean_inc(v_a_1191_);
lean_dec_ref_known(v___x_1190_, 1);
v___x_1192_ = lean_array_push(v_b_1183_, v_a_1191_);
v___x_1193_ = ((size_t)1ULL);
v___x_1194_ = lean_usize_add(v_a_1182_, v___x_1193_);
v_a_1182_ = v___x_1194_;
v_b_1183_ = v___x_1192_;
goto _start;
}
else
{
lean_object* v_a_1196_; lean_object* v___x_1198_; uint8_t v_isShared_1199_; uint8_t v_isSharedCheck_1203_; 
lean_dec_ref(v_b_1183_);
v_a_1196_ = lean_ctor_get(v___x_1190_, 0);
v_isSharedCheck_1203_ = !lean_is_exclusive(v___x_1190_);
if (v_isSharedCheck_1203_ == 0)
{
v___x_1198_ = v___x_1190_;
v_isShared_1199_ = v_isSharedCheck_1203_;
goto v_resetjp_1197_;
}
else
{
lean_inc(v_a_1196_);
lean_dec(v___x_1190_);
v___x_1198_ = lean_box(0);
v_isShared_1199_ = v_isSharedCheck_1203_;
goto v_resetjp_1197_;
}
v_resetjp_1197_:
{
lean_object* v___x_1201_; 
if (v_isShared_1199_ == 0)
{
v___x_1201_ = v___x_1198_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v_a_1196_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
return v___x_1201_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg(lean_object* v_upperBound_1204_, lean_object* v_a_1205_, lean_object* v_b_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_){
_start:
{
uint8_t v___x_1228_; 
v___x_1228_ = lean_is_scalar(v_upperBound_1204_);
if (v___x_1228_ == 0)
{
goto v___jp_1211_;
}
else
{
uint8_t v___x_1229_; 
v___x_1229_ = lean_is_scalar(v_a_1205_);
if (v___x_1229_ == 0)
{
goto v___jp_1211_;
}
else
{
size_t v___x_1230_; size_t v___x_1231_; lean_object* v___x_1232_; 
v___x_1230_ = lean_usize_of_nat(v_upperBound_1204_);
v___x_1231_ = lean_usize_of_nat(v_a_1205_);
lean_dec(v_a_1205_);
v___x_1232_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg___usize(v___x_1230_, v___x_1231_, v_b_1206_, v___y_1207_, v___y_1208_, v___y_1209_);
return v___x_1232_;
}
}
v___jp_1211_:
{
uint8_t v___x_1212_; 
v___x_1212_ = lean_nat_dec_lt(v_a_1205_, v_upperBound_1204_);
if (v___x_1212_ == 0)
{
lean_object* v___x_1213_; 
lean_dec(v_a_1205_);
v___x_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1213_, 0, v_b_1206_);
return v___x_1213_;
}
else
{
lean_object* v___x_1214_; 
v___x_1214_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go(v___x_1212_, v___y_1207_, v___y_1208_, v___y_1209_);
if (lean_obj_tag(v___x_1214_) == 0)
{
lean_object* v_a_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
v_a_1215_ = lean_ctor_get(v___x_1214_, 0);
lean_inc(v_a_1215_);
lean_dec_ref_known(v___x_1214_, 1);
v___x_1216_ = lean_array_push(v_b_1206_, v_a_1215_);
v___x_1217_ = lean_unsigned_to_nat(1u);
v___x_1218_ = lean_nat_add(v_a_1205_, v___x_1217_);
lean_dec(v_a_1205_);
v_a_1205_ = v___x_1218_;
v_b_1206_ = v___x_1216_;
goto _start;
}
else
{
lean_object* v_a_1220_; lean_object* v___x_1222_; uint8_t v_isShared_1223_; uint8_t v_isSharedCheck_1227_; 
lean_dec_ref(v_b_1206_);
lean_dec(v_a_1205_);
v_a_1220_ = lean_ctor_get(v___x_1214_, 0);
v_isSharedCheck_1227_ = !lean_is_exclusive(v___x_1214_);
if (v_isSharedCheck_1227_ == 0)
{
v___x_1222_ = v___x_1214_;
v_isShared_1223_ = v_isSharedCheck_1227_;
goto v_resetjp_1221_;
}
else
{
lean_inc(v_a_1220_);
lean_dec(v___x_1214_);
v___x_1222_ = lean_box(0);
v_isShared_1223_ = v_isSharedCheck_1227_;
goto v_resetjp_1221_;
}
v_resetjp_1221_:
{
lean_object* v___x_1225_; 
if (v_isShared_1223_ == 0)
{
v___x_1225_ = v___x_1222_;
goto v_reusejp_1224_;
}
else
{
lean_object* v_reuseFailAlloc_1226_; 
v_reuseFailAlloc_1226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1226_, 0, v_a_1220_);
v___x_1225_ = v_reuseFailAlloc_1226_;
goto v_reusejp_1224_;
}
v_reusejp_1224_:
{
return v___x_1225_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN(lean_object* v_num_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_){
_start:
{
lean_object* v___x_1238_; lean_object* v_r_1239_; lean_object* v___x_1240_; 
v___x_1238_ = lean_unsigned_to_nat(0u);
v_r_1239_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN___closed__0));
v___x_1240_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg(v_num_1233_, v___x_1238_, v_r_1239_, v_a_1234_, v_a_1235_, v_a_1236_);
return v___x_1240_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN___boxed(lean_object* v_num_1241_, lean_object* v_a_1242_, lean_object* v_a_1243_, lean_object* v_a_1244_, lean_object* v_a_1245_){
_start:
{
lean_object* v_res_1246_; 
v_res_1246_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN(v_num_1241_, v_a_1242_, v_a_1243_, v_a_1244_);
lean_dec(v_a_1244_);
lean_dec_ref(v_a_1243_);
lean_dec(v_a_1242_);
lean_dec(v_num_1241_);
return v_res_1246_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg___usize___boxed(lean_object* v_upperBound_1247_, lean_object* v_a_1248_, lean_object* v_b_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_){
_start:
{
size_t v_upperBound_7954__boxed_1254_; size_t v_a_boxed_1255_; lean_object* v_res_1256_; 
v_upperBound_7954__boxed_1254_ = lean_unbox_usize(v_upperBound_1247_);
lean_dec(v_upperBound_1247_);
v_a_boxed_1255_ = lean_unbox_usize(v_a_1248_);
lean_dec(v_a_1248_);
v_res_1256_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg___usize(v_upperBound_7954__boxed_1254_, v_a_boxed_1255_, v_b_1249_, v___y_1250_, v___y_1251_, v___y_1252_);
lean_dec(v___y_1252_);
lean_dec_ref(v___y_1251_);
lean_dec(v___y_1250_);
return v_res_1256_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg___boxed(lean_object* v_upperBound_1257_, lean_object* v_a_1258_, lean_object* v_b_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_){
_start:
{
lean_object* v_res_1264_; 
v_res_1264_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg(v_upperBound_1257_, v_a_1258_, v_b_1259_, v___y_1260_, v___y_1261_, v___y_1262_);
lean_dec(v___y_1262_);
lean_dec_ref(v___y_1261_);
lean_dec(v___y_1260_);
lean_dec(v_upperBound_1257_);
return v_res_1264_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go___boxed(lean_object* v_parenIfNonAtomic_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_, lean_object* v_a_1269_){
_start:
{
uint8_t v_parenIfNonAtomic_boxed_1270_; lean_object* v_res_1271_; 
v_parenIfNonAtomic_boxed_1270_ = lean_unbox(v_parenIfNonAtomic_1265_);
v_res_1271_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go(v_parenIfNonAtomic_boxed_1270_, v_a_1266_, v_a_1267_, v_a_1268_);
lean_dec(v_a_1268_);
lean_dec_ref(v_a_1267_);
lean_dec(v_a_1266_);
return v_res_1271_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2(lean_object* v_upperBound_1272_, lean_object* v_inst_1273_, lean_object* v_R_1274_, lean_object* v_a_1275_, lean_object* v_b_1276_, lean_object* v_c_1277_, lean_object* v___y_1278_, lean_object* v___y_1279_, lean_object* v___y_1280_){
_start:
{
lean_object* v___x_1282_; 
v___x_1282_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___redArg(v_upperBound_1272_, v_a_1275_, v_b_1276_, v___y_1278_, v___y_1279_, v___y_1280_);
return v___x_1282_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2___boxed(lean_object* v_upperBound_1283_, lean_object* v_inst_1284_, lean_object* v_R_1285_, lean_object* v_a_1286_, lean_object* v_b_1287_, lean_object* v_c_1288_, lean_object* v___y_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_){
_start:
{
lean_object* v_res_1293_; 
v_res_1293_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_goN_spec__2(v_upperBound_1283_, v_inst_1284_, v_R_1285_, v_a_1286_, v_b_1287_, v_c_1288_, v___y_1289_, v___y_1290_, v___y_1291_);
lean_dec(v___y_1291_);
lean_dec_ref(v___y_1290_);
lean_dec(v___y_1289_);
lean_dec(v_upperBound_1283_);
return v_res_1293_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_1294_, lean_object* v_constName_1295_, lean_object* v___y_1296_, lean_object* v___y_1297_, lean_object* v___y_1298_){
_start:
{
lean_object* v___x_1300_; 
v___x_1300_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2___redArg(v_constName_1295_, v___y_1296_, v___y_1297_, v___y_1298_);
return v___x_1300_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b1_1301_, lean_object* v_constName_1302_, lean_object* v___y_1303_, lean_object* v___y_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_){
_start:
{
lean_object* v_res_1307_; 
v_res_1307_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2(v_00_u03b1_1301_, v_constName_1302_, v___y_1303_, v___y_1304_, v___y_1305_);
lean_dec(v___y_1305_);
lean_dec_ref(v___y_1304_);
lean_dec(v___y_1303_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4(lean_object* v_00_u03b1_1308_, lean_object* v_ref_1309_, lean_object* v_constName_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_){
_start:
{
lean_object* v___x_1315_; 
v___x_1315_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___redArg(v_ref_1309_, v_constName_1310_, v___y_1311_, v___y_1312_, v___y_1313_);
return v___x_1315_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4___boxed(lean_object* v_00_u03b1_1316_, lean_object* v_ref_1317_, lean_object* v_constName_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_){
_start:
{
lean_object* v_res_1323_; 
v_res_1323_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4(v_00_u03b1_1316_, v_ref_1317_, v_constName_1318_, v___y_1319_, v___y_1320_, v___y_1321_);
lean_dec(v___y_1321_);
lean_dec_ref(v___y_1320_);
lean_dec(v___y_1319_);
lean_dec(v_ref_1317_);
return v_res_1323_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6(lean_object* v_00_u03b1_1324_, lean_object* v_ref_1325_, lean_object* v_msg_1326_, lean_object* v_declHint_1327_, lean_object* v___y_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_){
_start:
{
lean_object* v___x_1332_; 
v___x_1332_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6___redArg(v_ref_1325_, v_msg_1326_, v_declHint_1327_, v___y_1328_, v___y_1329_, v___y_1330_);
return v___x_1332_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6___boxed(lean_object* v_00_u03b1_1333_, lean_object* v_ref_1334_, lean_object* v_msg_1335_, lean_object* v_declHint_1336_, lean_object* v___y_1337_, lean_object* v___y_1338_, lean_object* v___y_1339_, lean_object* v___y_1340_){
_start:
{
lean_object* v_res_1341_; 
v_res_1341_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6(v_00_u03b1_1333_, v_ref_1334_, v_msg_1335_, v_declHint_1336_, v___y_1337_, v___y_1338_, v___y_1339_);
lean_dec(v___y_1339_);
lean_dec_ref(v___y_1338_);
lean_dec(v___y_1337_);
lean_dec(v_ref_1334_);
return v_res_1341_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8(lean_object* v_msg_1342_, lean_object* v_declHint_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_){
_start:
{
lean_object* v___x_1348_; 
v___x_1348_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___redArg(v_msg_1342_, v_declHint_1343_, v___y_1346_);
return v___x_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8___boxed(lean_object* v_msg_1349_, lean_object* v_declHint_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_, lean_object* v___y_1354_){
_start:
{
lean_object* v_res_1355_; 
v_res_1355_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__7_spec__8(v_msg_1349_, v_declHint_1350_, v___y_1351_, v___y_1352_, v___y_1353_);
lean_dec(v___y_1353_);
lean_dec_ref(v___y_1352_);
lean_dec(v___y_1351_);
return v_res_1355_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8(lean_object* v_00_u03b1_1356_, lean_object* v_ref_1357_, lean_object* v_msg_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_, lean_object* v___y_1361_){
_start:
{
lean_object* v___x_1363_; 
v___x_1363_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8___redArg(v_ref_1357_, v_msg_1358_, v___y_1359_, v___y_1360_, v___y_1361_);
return v___x_1363_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8___boxed(lean_object* v_00_u03b1_1364_, lean_object* v_ref_1365_, lean_object* v_msg_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_, lean_object* v___y_1369_, lean_object* v___y_1370_){
_start:
{
lean_object* v_res_1371_; 
v_res_1371_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8(v_00_u03b1_1364_, v_ref_1365_, v_msg_1366_, v___y_1367_, v___y_1368_, v___y_1369_);
lean_dec(v___y_1369_);
lean_dec_ref(v___y_1368_);
lean_dec(v___y_1367_);
lean_dec(v_ref_1365_);
return v_res_1371_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10(lean_object* v_00_u03b1_1372_, lean_object* v_msg_1373_, lean_object* v___y_1374_, lean_object* v___y_1375_, lean_object* v___y_1376_){
_start:
{
lean_object* v___x_1378_; 
v___x_1378_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10___redArg(v_msg_1373_, v___y_1375_, v___y_1376_);
return v___x_1378_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10___boxed(lean_object* v_00_u03b1_1379_, lean_object* v_msg_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_, lean_object* v___y_1384_){
_start:
{
lean_object* v_res_1385_; 
v_res_1385_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00Lean_mkConstWithLevelParams___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go_spec__0_spec__0_spec__2_spec__4_spec__6_spec__8_spec__10(v_00_u03b1_1379_, v_msg_1380_, v___y_1381_, v___y_1382_, v___y_1383_);
lean_dec(v___y_1383_);
lean_dec_ref(v___y_1382_);
lean_dec(v___y_1381_);
return v_res_1385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_keysAsPattern(lean_object* v_keys_1386_, lean_object* v_a_1387_, lean_object* v_a_1388_){
_start:
{
uint8_t v___x_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; 
v___x_1390_ = 0;
v___x_1391_ = lean_array_to_list(v_keys_1386_);
v___x_1392_ = lean_st_mk_ref(v___x_1391_);
v___x_1393_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_keysAsPattern_go(v___x_1390_, v___x_1392_, v_a_1387_, v_a_1388_);
if (lean_obj_tag(v___x_1393_) == 0)
{
lean_object* v_a_1394_; lean_object* v___x_1396_; uint8_t v_isShared_1397_; uint8_t v_isSharedCheck_1402_; 
v_a_1394_ = lean_ctor_get(v___x_1393_, 0);
v_isSharedCheck_1402_ = !lean_is_exclusive(v___x_1393_);
if (v_isSharedCheck_1402_ == 0)
{
v___x_1396_ = v___x_1393_;
v_isShared_1397_ = v_isSharedCheck_1402_;
goto v_resetjp_1395_;
}
else
{
lean_inc(v_a_1394_);
lean_dec(v___x_1393_);
v___x_1396_ = lean_box(0);
v_isShared_1397_ = v_isSharedCheck_1402_;
goto v_resetjp_1395_;
}
v_resetjp_1395_:
{
lean_object* v___x_1398_; lean_object* v___x_1400_; 
v___x_1398_ = lean_st_ref_get(v___x_1392_);
lean_dec(v___x_1392_);
lean_dec(v___x_1398_);
if (v_isShared_1397_ == 0)
{
v___x_1400_ = v___x_1396_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v_a_1394_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
}
else
{
lean_dec(v___x_1392_);
return v___x_1393_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_keysAsPattern___boxed(lean_object* v_keys_1403_, lean_object* v_a_1404_, lean_object* v_a_1405_, lean_object* v_a_1406_){
_start:
{
lean_object* v_res_1407_; 
v_res_1407_ = l_Lean_Meta_DiscrTree_keysAsPattern(v_keys_1403_, v_a_1404_, v_a_1405_);
lean_dec(v_a_1405_);
lean_dec_ref(v_a_1404_);
return v_res_1407_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_createNodes___redArg(lean_object* v_keys_1408_, lean_object* v_v_1409_, lean_object* v_i_1410_){
_start:
{
lean_object* v___x_1411_; 
v___x_1411_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1411_, 0, v_keys_1408_);
lean_ctor_set(v___x_1411_, 1, v_i_1410_);
lean_ctor_set(v___x_1411_, 2, v_v_1409_);
return v___x_1411_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_createNodes(lean_object* v_00_u03b1_1412_, lean_object* v_keys_1413_, lean_object* v_v_1414_, lean_object* v_i_1415_){
_start:
{
lean_object* v___x_1416_; 
v___x_1416_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1416_, 0, v_keys_1413_);
lean_ctor_set(v___x_1416_, 1, v_i_1415_);
lean_ctor_set(v___x_1416_, 2, v_v_1414_);
return v___x_1416_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg___usize(lean_object* v_inst_1417_, lean_object* v_vs_1418_, lean_object* v_v_1419_, size_t v_i_1420_){
_start:
{
size_t v___x_1421_; uint8_t v___x_1422_; 
v___x_1421_ = lean_array_size(v_vs_1418_);
v___x_1422_ = lean_usize_dec_lt(v_i_1420_, v___x_1421_);
if (v___x_1422_ == 0)
{
lean_object* v___x_1423_; 
lean_dec_ref(v_inst_1417_);
v___x_1423_ = lean_array_push(v_vs_1418_, v_v_1419_);
return v___x_1423_;
}
else
{
lean_object* v___x_1424_; lean_object* v___x_1425_; uint8_t v___x_1426_; 
v___x_1424_ = lean_array_uget_borrowed(v_vs_1418_, v_i_1420_);
lean_inc_ref(v_inst_1417_);
lean_inc(v___x_1424_);
lean_inc(v_v_1419_);
v___x_1425_ = lean_apply_2(v_inst_1417_, v_v_1419_, v___x_1424_);
v___x_1426_ = lean_unbox(v___x_1425_);
if (v___x_1426_ == 0)
{
size_t v___x_1427_; size_t v___x_1428_; 
v___x_1427_ = ((size_t)1ULL);
v___x_1428_ = lean_usize_add(v_i_1420_, v___x_1427_);
v_i_1420_ = v___x_1428_;
goto _start;
}
else
{
lean_object* v___x_1430_; 
lean_dec_ref(v_inst_1417_);
v___x_1430_ = lean_array_uset(v_vs_1418_, v_i_1420_, v_v_1419_);
return v___x_1430_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg(lean_object* v_inst_1431_, lean_object* v_vs_1432_, lean_object* v_v_1433_, lean_object* v_i_1434_){
_start:
{
uint8_t v___x_1435_; 
v___x_1435_ = lean_is_scalar(v_i_1434_);
if (v___x_1435_ == 0)
{
lean_object* v___x_1436_; uint8_t v___x_1437_; 
v___x_1436_ = lean_array_get_size(v_vs_1432_);
v___x_1437_ = lean_nat_dec_lt(v_i_1434_, v___x_1436_);
if (v___x_1437_ == 0)
{
lean_object* v___x_1438_; 
lean_dec(v_i_1434_);
lean_dec_ref(v_inst_1431_);
v___x_1438_ = lean_array_push(v_vs_1432_, v_v_1433_);
return v___x_1438_;
}
else
{
lean_object* v___x_1439_; lean_object* v___x_1440_; uint8_t v___x_1441_; 
v___x_1439_ = lean_array_fget_borrowed(v_vs_1432_, v_i_1434_);
lean_inc_ref(v_inst_1431_);
lean_inc(v___x_1439_);
lean_inc(v_v_1433_);
v___x_1440_ = lean_apply_2(v_inst_1431_, v_v_1433_, v___x_1439_);
v___x_1441_ = lean_unbox(v___x_1440_);
if (v___x_1441_ == 0)
{
lean_object* v___x_1442_; lean_object* v___x_1443_; 
v___x_1442_ = lean_unsigned_to_nat(1u);
v___x_1443_ = lean_nat_add(v_i_1434_, v___x_1442_);
lean_dec(v_i_1434_);
v_i_1434_ = v___x_1443_;
goto _start;
}
else
{
lean_object* v___x_1445_; 
lean_dec_ref(v_inst_1431_);
v___x_1445_ = lean_array_fset(v_vs_1432_, v_i_1434_, v_v_1433_);
lean_dec(v_i_1434_);
return v___x_1445_;
}
}
}
else
{
size_t v___x_1446_; lean_object* v___x_1447_; 
v___x_1446_ = lean_usize_of_nat(v_i_1434_);
lean_dec(v_i_1434_);
v___x_1447_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg___usize(v_inst_1431_, v_vs_1432_, v_v_1433_, v___x_1446_);
return v___x_1447_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg___usize___boxed(lean_object* v_inst_1448_, lean_object* v_vs_1449_, lean_object* v_v_1450_, lean_object* v_i_1451_){
_start:
{
size_t v_i_boxed_1452_; lean_object* v_res_1453_; 
v_i_boxed_1452_ = lean_unbox_usize(v_i_1451_);
lean_dec(v_i_1451_);
v_res_1453_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg___usize(v_inst_1448_, v_vs_1449_, v_v_1450_, v_i_boxed_1452_);
return v_res_1453_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop(lean_object* v_00_u03b1_1454_, lean_object* v_inst_1455_, lean_object* v_vs_1456_, lean_object* v_v_1457_, lean_object* v_i_1458_){
_start:
{
lean_object* v___x_1459_; 
v___x_1459_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg(v_inst_1455_, v_vs_1456_, v_v_1457_, v_i_1458_);
return v___x_1459_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal___redArg(lean_object* v_inst_1460_, lean_object* v_vs_1461_, lean_object* v_v_1462_){
_start:
{
lean_object* v___x_1463_; lean_object* v___x_1464_; 
v___x_1463_ = lean_unsigned_to_nat(0u);
v___x_1464_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal_loop___redArg(v_inst_1460_, v_vs_1461_, v_v_1462_, v___x_1463_);
return v___x_1464_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal(lean_object* v_00_u03b1_1465_, lean_object* v_inst_1466_, lean_object* v_vs_1467_, lean_object* v_v_1468_){
_start:
{
lean_object* v___x_1469_; 
v___x_1469_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal___redArg(v_inst_1466_, v_vs_1467_, v_v_1468_);
return v___x_1469_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__0(lean_object* v_a_1470_, lean_object* v_b_1471_){
_start:
{
lean_object* v_fst_1472_; lean_object* v_fst_1473_; uint8_t v___x_1474_; 
v_fst_1472_ = lean_ctor_get(v_a_1470_, 0);
v_fst_1473_ = lean_ctor_get(v_b_1471_, 0);
v___x_1474_ = l_Lean_Meta_DiscrTree_Key_lt(v_fst_1472_, v_fst_1473_);
return v___x_1474_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__0___boxed(lean_object* v_a_1475_, lean_object* v_b_1476_){
_start:
{
uint8_t v_res_1477_; lean_object* v_r_1478_; 
v_res_1477_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__0(v_a_1475_, v_b_1476_);
lean_dec_ref(v_b_1476_);
lean_dec_ref(v_a_1475_);
v_r_1478_ = lean_box(v_res_1477_);
return v_r_1478_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__2(lean_object* v___x_1479_, lean_object* v_x_1480_){
_start:
{
lean_inc_ref(v___x_1479_);
return v___x_1479_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__2___boxed(lean_object* v___x_1481_, lean_object* v_x_1482_){
_start:
{
lean_object* v_res_1483_; 
v_res_1483_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__2(v___x_1481_, v_x_1482_);
lean_dec_ref(v_x_1482_);
lean_dec_ref(v___x_1481_);
return v_res_1483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__1(lean_object* v___x_1484_, lean_object* v_x_1485_){
_start:
{
lean_inc_ref(v___x_1484_);
return v___x_1484_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__1___boxed(lean_object* v___x_1486_, lean_object* v_x_1487_){
_start:
{
lean_object* v_res_1488_; 
v_res_1488_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__1(v___x_1486_, v_x_1487_);
lean_dec_ref(v___x_1486_);
return v_res_1488_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__4(lean_object* v_i_1489_, lean_object* v_keys_1490_, lean_object* v_v_1491_, lean_object* v_k_1492_, lean_object* v_x_1493_){
_start:
{
lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v_c_1496_; lean_object* v___x_1497_; 
v___x_1494_ = lean_unsigned_to_nat(1u);
v___x_1495_ = lean_nat_add(v_i_1489_, v___x_1494_);
v_c_1496_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_c_1496_, 0, v_keys_1490_);
lean_ctor_set(v_c_1496_, 1, v___x_1495_);
lean_ctor_set(v_c_1496_, 2, v_v_1491_);
v___x_1497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1497_, 0, v_k_1492_);
lean_ctor_set(v___x_1497_, 1, v_c_1496_);
return v___x_1497_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__4___boxed(lean_object* v_i_1498_, lean_object* v_keys_1499_, lean_object* v_v_1500_, lean_object* v_k_1501_, lean_object* v_x_1502_){
_start:
{
lean_object* v_res_1503_; 
v_res_1503_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__4(v_i_1498_, v_keys_1499_, v_v_1500_, v_k_1501_, v_x_1502_);
lean_dec(v_i_1498_);
return v_res_1503_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__3___boxed(lean_object* v_i_1524_, lean_object* v_inst_1525_, lean_object* v_keys_1526_, lean_object* v_v_1527_, lean_object* v_k_1528_, lean_object* v_x_1529_){
_start:
{
lean_object* v_res_1530_; 
v_res_1530_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__3(v_i_1524_, v_inst_1525_, v_keys_1526_, v_v_1527_, v_k_1528_, v_x_1529_);
lean_dec(v_i_1524_);
return v_res_1530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize(lean_object* v_inst_1531_, lean_object* v_keys_1532_, lean_object* v_v_1533_, size_t v_i_1534_, lean_object* v_t_1535_){
_start:
{
lean_object* v_i_1536_; lean_object* v___f_1537_; lean_object* v___x_1538_; lean_object* v_val_1540_; 
v_i_1536_ = lean_usize_to_nat(v_i_1534_);
v___f_1537_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__0));
v___x_1538_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__10));
switch(lean_obj_tag(v_t_1535_))
{
case 2:
{
lean_object* v___x_1653_; 
v___x_1653_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_1535_);
v_val_1540_ = v___x_1653_;
goto v___jp_1539_;
}
case 3:
{
lean_object* v___x_1654_; 
v___x_1654_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_1535_);
v_val_1540_ = v___x_1654_;
goto v___jp_1539_;
}
default: 
{
v_val_1540_ = v_t_1535_;
goto v___jp_1539_;
}
}
v___jp_1539_:
{
size_t v___x_1541_; uint8_t v___x_1542_; 
v___x_1541_ = lean_array_size(v_keys_1532_);
v___x_1542_ = lean_usize_dec_lt(v_i_1534_, v___x_1541_);
if (v___x_1542_ == 0)
{
if (lean_obj_tag(v_val_1540_) == 0)
{
if (v___x_1542_ == 0)
{
lean_object* v_key_1543_; lean_object* v_child_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1556_; 
lean_dec(v_i_1536_);
lean_dec_ref(v_keys_1532_);
lean_dec_ref(v_inst_1531_);
v_key_1543_ = lean_ctor_get(v_val_1540_, 0);
v_child_1544_ = lean_ctor_get(v_val_1540_, 1);
v_isSharedCheck_1556_ = !lean_is_exclusive(v_val_1540_);
if (v_isSharedCheck_1556_ == 0)
{
v___x_1546_ = v_val_1540_;
v_isShared_1547_ = v_isSharedCheck_1556_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_child_1544_);
lean_inc(v_key_1543_);
lean_dec(v_val_1540_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1556_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1554_; 
v___x_1548_ = lean_unsigned_to_nat(1u);
v___x_1549_ = lean_mk_empty_array_with_capacity(v___x_1548_);
lean_inc_ref(v___x_1549_);
v___x_1550_ = lean_array_push(v___x_1549_, v_v_1533_);
v___x_1551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1551_, 0, v_key_1543_);
lean_ctor_set(v___x_1551_, 1, v_child_1544_);
v___x_1552_ = lean_array_push(v___x_1549_, v___x_1551_);
if (v_isShared_1547_ == 0)
{
lean_ctor_set_tag(v___x_1546_, 1);
lean_ctor_set(v___x_1546_, 1, v___x_1552_);
lean_ctor_set(v___x_1546_, 0, v___x_1550_);
v___x_1554_ = v___x_1546_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v___x_1550_);
lean_ctor_set(v_reuseFailAlloc_1555_, 1, v___x_1552_);
v___x_1554_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
return v___x_1554_;
}
}
}
else
{
lean_object* v_key_1557_; lean_object* v_child_1558_; lean_object* v___x_1560_; uint8_t v_isShared_1561_; uint8_t v_isSharedCheck_1584_; 
v_key_1557_ = lean_ctor_get(v_val_1540_, 0);
v_child_1558_ = lean_ctor_get(v_val_1540_, 1);
v_isSharedCheck_1584_ = !lean_is_exclusive(v_val_1540_);
if (v_isSharedCheck_1584_ == 0)
{
v___x_1560_ = v_val_1540_;
v_isShared_1561_ = v_isSharedCheck_1584_;
goto v_resetjp_1559_;
}
else
{
lean_inc(v_child_1558_);
lean_inc(v_key_1557_);
lean_dec(v_val_1540_);
v___x_1560_ = lean_box(0);
v_isShared_1561_ = v_isSharedCheck_1584_;
goto v_resetjp_1559_;
}
v_resetjp_1559_:
{
lean_object* v___x_1562_; uint8_t v___x_1563_; 
v___x_1562_ = lean_array_uget_borrowed(v_keys_1532_, v_i_1534_);
v___x_1563_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_1562_, v_key_1557_);
if (v___x_1563_ == 0)
{
lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___f_1572_; lean_object* v___f_1573_; lean_object* v___x_1574_; lean_object* v___x_1576_; 
lean_inc(v___x_1562_);
lean_dec_ref(v_inst_1531_);
v___x_1564_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
v___x_1565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1565_, 0, v_key_1557_);
lean_ctor_set(v___x_1565_, 1, v_child_1558_);
v___x_1566_ = lean_unsigned_to_nat(1u);
v___x_1567_ = lean_mk_empty_array_with_capacity(v___x_1566_);
v___x_1568_ = lean_array_push(v___x_1567_, v___x_1565_);
v___x_1569_ = lean_nat_add(v_i_1536_, v___x_1566_);
lean_dec(v_i_1536_);
v___x_1570_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1570_, 0, v_keys_1532_);
lean_ctor_set(v___x_1570_, 1, v___x_1569_);
lean_ctor_set(v___x_1570_, 2, v_v_1533_);
v___x_1571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1571_, 0, v___x_1562_);
lean_ctor_set(v___x_1571_, 1, v___x_1570_);
lean_inc_ref_n(v___x_1571_, 2);
v___f_1572_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_1572_, 0, v___x_1571_);
v___f_1573_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1573_, 0, v___x_1571_);
v___x_1574_ = l_Array_binInsertM___redArg(v___x_1538_, v___f_1537_, v___f_1572_, v___f_1573_, v___x_1568_, v___x_1571_);
if (v_isShared_1561_ == 0)
{
lean_ctor_set_tag(v___x_1560_, 1);
lean_ctor_set(v___x_1560_, 1, v___x_1574_);
lean_ctor_set(v___x_1560_, 0, v___x_1564_);
v___x_1576_ = v___x_1560_;
goto v_reusejp_1575_;
}
else
{
lean_object* v_reuseFailAlloc_1577_; 
v_reuseFailAlloc_1577_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1577_, 0, v___x_1564_);
lean_ctor_set(v_reuseFailAlloc_1577_, 1, v___x_1574_);
v___x_1576_ = v_reuseFailAlloc_1577_;
goto v_reusejp_1575_;
}
v_reusejp_1575_:
{
return v___x_1576_;
}
}
else
{
size_t v___x_1578_; size_t v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1582_; 
lean_dec(v_i_1536_);
v___x_1578_ = ((size_t)1ULL);
v___x_1579_ = lean_usize_add(v_i_1534_, v___x_1578_);
v___x_1580_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize(v_inst_1531_, v_keys_1532_, v_v_1533_, v___x_1579_, v_child_1558_);
if (v_isShared_1561_ == 0)
{
lean_ctor_set(v___x_1560_, 1, v___x_1580_);
v___x_1582_ = v___x_1560_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v_key_1557_);
lean_ctor_set(v_reuseFailAlloc_1583_, 1, v___x_1580_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
}
}
}
else
{
if (v___x_1542_ == 0)
{
lean_object* v_vs_1585_; lean_object* v_children_1586_; lean_object* v___x_1588_; uint8_t v_isShared_1589_; uint8_t v_isSharedCheck_1594_; 
lean_dec(v_i_1536_);
lean_dec_ref(v_keys_1532_);
v_vs_1585_ = lean_ctor_get(v_val_1540_, 0);
v_children_1586_ = lean_ctor_get(v_val_1540_, 1);
v_isSharedCheck_1594_ = !lean_is_exclusive(v_val_1540_);
if (v_isSharedCheck_1594_ == 0)
{
v___x_1588_ = v_val_1540_;
v_isShared_1589_ = v_isSharedCheck_1594_;
goto v_resetjp_1587_;
}
else
{
lean_inc(v_children_1586_);
lean_inc(v_vs_1585_);
lean_dec(v_val_1540_);
v___x_1588_ = lean_box(0);
v_isShared_1589_ = v_isSharedCheck_1594_;
goto v_resetjp_1587_;
}
v_resetjp_1587_:
{
lean_object* v___x_1590_; lean_object* v___x_1592_; 
v___x_1590_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal___redArg(v_inst_1531_, v_vs_1585_, v_v_1533_);
if (v_isShared_1589_ == 0)
{
lean_ctor_set(v___x_1588_, 0, v___x_1590_);
v___x_1592_ = v___x_1588_;
goto v_reusejp_1591_;
}
else
{
lean_object* v_reuseFailAlloc_1593_; 
v_reuseFailAlloc_1593_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1593_, 0, v___x_1590_);
lean_ctor_set(v_reuseFailAlloc_1593_, 1, v_children_1586_);
v___x_1592_ = v_reuseFailAlloc_1593_;
goto v_reusejp_1591_;
}
v_reusejp_1591_:
{
return v___x_1592_;
}
}
}
else
{
lean_object* v_vs_1595_; lean_object* v_children_1596_; lean_object* v___x_1598_; uint8_t v_isShared_1599_; uint8_t v_isSharedCheck_1609_; 
v_vs_1595_ = lean_ctor_get(v_val_1540_, 0);
v_children_1596_ = lean_ctor_get(v_val_1540_, 1);
v_isSharedCheck_1609_ = !lean_is_exclusive(v_val_1540_);
if (v_isSharedCheck_1609_ == 0)
{
v___x_1598_ = v_val_1540_;
v_isShared_1599_ = v_isSharedCheck_1609_;
goto v_resetjp_1597_;
}
else
{
lean_inc(v_children_1596_);
lean_inc(v_vs_1595_);
lean_dec(v_val_1540_);
v___x_1598_ = lean_box(0);
v_isShared_1599_ = v_isSharedCheck_1609_;
goto v_resetjp_1597_;
}
v_resetjp_1597_:
{
lean_object* v_k_1600_; lean_object* v___f_1601_; lean_object* v___f_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v_c_1605_; lean_object* v___x_1607_; 
v_k_1600_ = lean_array_uget(v_keys_1532_, v_i_1534_);
lean_inc_n(v_k_1600_, 2);
lean_inc(v_v_1533_);
lean_inc_ref(v_keys_1532_);
lean_inc(v_i_1536_);
v___f_1601_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_1601_, 0, v_i_1536_);
lean_closure_set(v___f_1601_, 1, v_inst_1531_);
lean_closure_set(v___f_1601_, 2, v_keys_1532_);
lean_closure_set(v___f_1601_, 3, v_v_1533_);
lean_closure_set(v___f_1601_, 4, v_k_1600_);
v___f_1602_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__4___boxed), 5, 4);
lean_closure_set(v___f_1602_, 0, v_i_1536_);
lean_closure_set(v___f_1602_, 1, v_keys_1532_);
lean_closure_set(v___f_1602_, 2, v_v_1533_);
lean_closure_set(v___f_1602_, 3, v_k_1600_);
v___x_1603_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
v___x_1604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1604_, 0, v_k_1600_);
lean_ctor_set(v___x_1604_, 1, v___x_1603_);
v_c_1605_ = l_Array_binInsertM___redArg(v___x_1538_, v___f_1537_, v___f_1601_, v___f_1602_, v_children_1596_, v___x_1604_);
if (v_isShared_1599_ == 0)
{
lean_ctor_set(v___x_1598_, 1, v_c_1605_);
v___x_1607_ = v___x_1598_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_vs_1595_);
lean_ctor_set(v_reuseFailAlloc_1608_, 1, v_c_1605_);
v___x_1607_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
return v___x_1607_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_val_1540_) == 0)
{
lean_object* v_key_1610_; lean_object* v_child_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1637_; 
v_key_1610_ = lean_ctor_get(v_val_1540_, 0);
v_child_1611_ = lean_ctor_get(v_val_1540_, 1);
v_isSharedCheck_1637_ = !lean_is_exclusive(v_val_1540_);
if (v_isSharedCheck_1637_ == 0)
{
v___x_1613_ = v_val_1540_;
v_isShared_1614_ = v_isSharedCheck_1637_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_child_1611_);
lean_inc(v_key_1610_);
lean_dec(v_val_1540_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1637_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v___x_1615_; uint8_t v___x_1616_; 
v___x_1615_ = lean_array_uget_borrowed(v_keys_1532_, v_i_1534_);
v___x_1616_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_1615_, v_key_1610_);
if (v___x_1616_ == 0)
{
lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___f_1625_; lean_object* v___f_1626_; lean_object* v___x_1627_; lean_object* v___x_1629_; 
lean_inc(v___x_1615_);
lean_dec_ref(v_inst_1531_);
v___x_1617_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
v___x_1618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1618_, 0, v_key_1610_);
lean_ctor_set(v___x_1618_, 1, v_child_1611_);
v___x_1619_ = lean_unsigned_to_nat(1u);
v___x_1620_ = lean_mk_empty_array_with_capacity(v___x_1619_);
v___x_1621_ = lean_array_push(v___x_1620_, v___x_1618_);
v___x_1622_ = lean_nat_add(v_i_1536_, v___x_1619_);
lean_dec(v_i_1536_);
v___x_1623_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1623_, 0, v_keys_1532_);
lean_ctor_set(v___x_1623_, 1, v___x_1622_);
lean_ctor_set(v___x_1623_, 2, v_v_1533_);
v___x_1624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1624_, 0, v___x_1615_);
lean_ctor_set(v___x_1624_, 1, v___x_1623_);
lean_inc_ref_n(v___x_1624_, 2);
v___f_1625_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_1625_, 0, v___x_1624_);
v___f_1626_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1626_, 0, v___x_1624_);
v___x_1627_ = l_Array_binInsertM___redArg(v___x_1538_, v___f_1537_, v___f_1625_, v___f_1626_, v___x_1621_, v___x_1624_);
if (v_isShared_1614_ == 0)
{
lean_ctor_set_tag(v___x_1613_, 1);
lean_ctor_set(v___x_1613_, 1, v___x_1627_);
lean_ctor_set(v___x_1613_, 0, v___x_1617_);
v___x_1629_ = v___x_1613_;
goto v_reusejp_1628_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v___x_1617_);
lean_ctor_set(v_reuseFailAlloc_1630_, 1, v___x_1627_);
v___x_1629_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1628_;
}
v_reusejp_1628_:
{
return v___x_1629_;
}
}
else
{
size_t v___x_1631_; size_t v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1635_; 
lean_dec(v_i_1536_);
v___x_1631_ = ((size_t)1ULL);
v___x_1632_ = lean_usize_add(v_i_1534_, v___x_1631_);
v___x_1633_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize(v_inst_1531_, v_keys_1532_, v_v_1533_, v___x_1632_, v_child_1611_);
if (v_isShared_1614_ == 0)
{
lean_ctor_set(v___x_1613_, 1, v___x_1633_);
v___x_1635_ = v___x_1613_;
goto v_reusejp_1634_;
}
else
{
lean_object* v_reuseFailAlloc_1636_; 
v_reuseFailAlloc_1636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1636_, 0, v_key_1610_);
lean_ctor_set(v_reuseFailAlloc_1636_, 1, v___x_1633_);
v___x_1635_ = v_reuseFailAlloc_1636_;
goto v_reusejp_1634_;
}
v_reusejp_1634_:
{
return v___x_1635_;
}
}
}
}
else
{
lean_object* v_vs_1638_; lean_object* v_children_1639_; lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1652_; 
v_vs_1638_ = lean_ctor_get(v_val_1540_, 0);
v_children_1639_ = lean_ctor_get(v_val_1540_, 1);
v_isSharedCheck_1652_ = !lean_is_exclusive(v_val_1540_);
if (v_isSharedCheck_1652_ == 0)
{
v___x_1641_ = v_val_1540_;
v_isShared_1642_ = v_isSharedCheck_1652_;
goto v_resetjp_1640_;
}
else
{
lean_inc(v_children_1639_);
lean_inc(v_vs_1638_);
lean_dec(v_val_1540_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1652_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
lean_object* v_k_1643_; lean_object* v___f_1644_; lean_object* v___f_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v_c_1648_; lean_object* v___x_1650_; 
v_k_1643_ = lean_array_uget(v_keys_1532_, v_i_1534_);
lean_inc_n(v_k_1643_, 2);
lean_inc(v_v_1533_);
lean_inc_ref(v_keys_1532_);
lean_inc(v_i_1536_);
v___f_1644_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_1644_, 0, v_i_1536_);
lean_closure_set(v___f_1644_, 1, v_inst_1531_);
lean_closure_set(v___f_1644_, 2, v_keys_1532_);
lean_closure_set(v___f_1644_, 3, v_v_1533_);
lean_closure_set(v___f_1644_, 4, v_k_1643_);
v___f_1645_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__4___boxed), 5, 4);
lean_closure_set(v___f_1645_, 0, v_i_1536_);
lean_closure_set(v___f_1645_, 1, v_keys_1532_);
lean_closure_set(v___f_1645_, 2, v_v_1533_);
lean_closure_set(v___f_1645_, 3, v_k_1643_);
v___x_1646_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
v___x_1647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1647_, 0, v_k_1643_);
lean_ctor_set(v___x_1647_, 1, v___x_1646_);
v_c_1648_ = l_Array_binInsertM___redArg(v___x_1538_, v___f_1537_, v___f_1644_, v___f_1645_, v_children_1639_, v___x_1647_);
if (v_isShared_1642_ == 0)
{
lean_ctor_set(v___x_1641_, 1, v_c_1648_);
v___x_1650_ = v___x_1641_;
goto v_reusejp_1649_;
}
else
{
lean_object* v_reuseFailAlloc_1651_; 
v_reuseFailAlloc_1651_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1651_, 0, v_vs_1638_);
lean_ctor_set(v_reuseFailAlloc_1651_, 1, v_c_1648_);
v___x_1650_ = v_reuseFailAlloc_1651_;
goto v_reusejp_1649_;
}
v_reusejp_1649_:
{
return v___x_1650_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg(lean_object* v_inst_1655_, lean_object* v_keys_1656_, lean_object* v_v_1657_, lean_object* v_i_1658_, lean_object* v_t_1659_){
_start:
{
uint8_t v___x_1660_; 
v___x_1660_ = lean_is_scalar(v_i_1658_);
if (v___x_1660_ == 0)
{
lean_object* v___f_1661_; lean_object* v___x_1662_; lean_object* v_val_1664_; 
v___f_1661_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__0));
v___x_1662_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__10));
switch(lean_obj_tag(v_t_1659_))
{
case 2:
{
lean_object* v___x_1777_; 
v___x_1777_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_1659_);
v_val_1664_ = v___x_1777_;
goto v___jp_1663_;
}
case 3:
{
lean_object* v___x_1778_; 
v___x_1778_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_1659_);
v_val_1664_ = v___x_1778_;
goto v___jp_1663_;
}
default: 
{
v_val_1664_ = v_t_1659_;
goto v___jp_1663_;
}
}
v___jp_1663_:
{
lean_object* v___x_1665_; uint8_t v___x_1666_; 
v___x_1665_ = lean_array_get_size(v_keys_1656_);
v___x_1666_ = lean_nat_dec_lt(v_i_1658_, v___x_1665_);
if (v___x_1666_ == 0)
{
if (lean_obj_tag(v_val_1664_) == 0)
{
if (v___x_1666_ == 0)
{
lean_object* v_key_1667_; lean_object* v_child_1668_; lean_object* v___x_1670_; uint8_t v_isShared_1671_; uint8_t v_isSharedCheck_1680_; 
lean_dec(v_i_1658_);
lean_dec_ref(v_keys_1656_);
lean_dec_ref(v_inst_1655_);
v_key_1667_ = lean_ctor_get(v_val_1664_, 0);
v_child_1668_ = lean_ctor_get(v_val_1664_, 1);
v_isSharedCheck_1680_ = !lean_is_exclusive(v_val_1664_);
if (v_isSharedCheck_1680_ == 0)
{
v___x_1670_ = v_val_1664_;
v_isShared_1671_ = v_isSharedCheck_1680_;
goto v_resetjp_1669_;
}
else
{
lean_inc(v_child_1668_);
lean_inc(v_key_1667_);
lean_dec(v_val_1664_);
v___x_1670_ = lean_box(0);
v_isShared_1671_ = v_isSharedCheck_1680_;
goto v_resetjp_1669_;
}
v_resetjp_1669_:
{
lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1678_; 
v___x_1672_ = lean_unsigned_to_nat(1u);
v___x_1673_ = lean_mk_empty_array_with_capacity(v___x_1672_);
lean_inc_ref(v___x_1673_);
v___x_1674_ = lean_array_push(v___x_1673_, v_v_1657_);
v___x_1675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1675_, 0, v_key_1667_);
lean_ctor_set(v___x_1675_, 1, v_child_1668_);
v___x_1676_ = lean_array_push(v___x_1673_, v___x_1675_);
if (v_isShared_1671_ == 0)
{
lean_ctor_set_tag(v___x_1670_, 1);
lean_ctor_set(v___x_1670_, 1, v___x_1676_);
lean_ctor_set(v___x_1670_, 0, v___x_1674_);
v___x_1678_ = v___x_1670_;
goto v_reusejp_1677_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v___x_1674_);
lean_ctor_set(v_reuseFailAlloc_1679_, 1, v___x_1676_);
v___x_1678_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1677_;
}
v_reusejp_1677_:
{
return v___x_1678_;
}
}
}
else
{
lean_object* v_key_1681_; lean_object* v_child_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1708_; 
v_key_1681_ = lean_ctor_get(v_val_1664_, 0);
v_child_1682_ = lean_ctor_get(v_val_1664_, 1);
v_isSharedCheck_1708_ = !lean_is_exclusive(v_val_1664_);
if (v_isSharedCheck_1708_ == 0)
{
v___x_1684_ = v_val_1664_;
v_isShared_1685_ = v_isSharedCheck_1708_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_child_1682_);
lean_inc(v_key_1681_);
lean_dec(v_val_1664_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1708_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1686_; uint8_t v___x_1687_; 
v___x_1686_ = lean_array_fget_borrowed(v_keys_1656_, v_i_1658_);
v___x_1687_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_1686_, v_key_1681_);
if (v___x_1687_ == 0)
{
lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___f_1696_; lean_object* v___f_1697_; lean_object* v___x_1698_; lean_object* v___x_1700_; 
lean_inc(v___x_1686_);
lean_dec_ref(v_inst_1655_);
v___x_1688_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
v___x_1689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1689_, 0, v_key_1681_);
lean_ctor_set(v___x_1689_, 1, v_child_1682_);
v___x_1690_ = lean_unsigned_to_nat(1u);
v___x_1691_ = lean_mk_empty_array_with_capacity(v___x_1690_);
v___x_1692_ = lean_array_push(v___x_1691_, v___x_1689_);
v___x_1693_ = lean_nat_add(v_i_1658_, v___x_1690_);
lean_dec(v_i_1658_);
v___x_1694_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1694_, 0, v_keys_1656_);
lean_ctor_set(v___x_1694_, 1, v___x_1693_);
lean_ctor_set(v___x_1694_, 2, v_v_1657_);
v___x_1695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1695_, 0, v___x_1686_);
lean_ctor_set(v___x_1695_, 1, v___x_1694_);
lean_inc_ref_n(v___x_1695_, 2);
v___f_1696_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_1696_, 0, v___x_1695_);
v___f_1697_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1697_, 0, v___x_1695_);
v___x_1698_ = l_Array_binInsertM___redArg(v___x_1662_, v___f_1661_, v___f_1696_, v___f_1697_, v___x_1692_, v___x_1695_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set_tag(v___x_1684_, 1);
lean_ctor_set(v___x_1684_, 1, v___x_1698_);
lean_ctor_set(v___x_1684_, 0, v___x_1688_);
v___x_1700_ = v___x_1684_;
goto v_reusejp_1699_;
}
else
{
lean_object* v_reuseFailAlloc_1701_; 
v_reuseFailAlloc_1701_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1701_, 0, v___x_1688_);
lean_ctor_set(v_reuseFailAlloc_1701_, 1, v___x_1698_);
v___x_1700_ = v_reuseFailAlloc_1701_;
goto v_reusejp_1699_;
}
v_reusejp_1699_:
{
return v___x_1700_;
}
}
else
{
lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1706_; 
v___x_1702_ = lean_unsigned_to_nat(1u);
v___x_1703_ = lean_nat_add(v_i_1658_, v___x_1702_);
lean_dec(v_i_1658_);
v___x_1704_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg(v_inst_1655_, v_keys_1656_, v_v_1657_, v___x_1703_, v_child_1682_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 1, v___x_1704_);
v___x_1706_ = v___x_1684_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1707_; 
v_reuseFailAlloc_1707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1707_, 0, v_key_1681_);
lean_ctor_set(v_reuseFailAlloc_1707_, 1, v___x_1704_);
v___x_1706_ = v_reuseFailAlloc_1707_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
return v___x_1706_;
}
}
}
}
}
else
{
if (v___x_1666_ == 0)
{
lean_object* v_vs_1709_; lean_object* v_children_1710_; lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1718_; 
lean_dec(v_i_1658_);
lean_dec_ref(v_keys_1656_);
v_vs_1709_ = lean_ctor_get(v_val_1664_, 0);
v_children_1710_ = lean_ctor_get(v_val_1664_, 1);
v_isSharedCheck_1718_ = !lean_is_exclusive(v_val_1664_);
if (v_isSharedCheck_1718_ == 0)
{
v___x_1712_ = v_val_1664_;
v_isShared_1713_ = v_isSharedCheck_1718_;
goto v_resetjp_1711_;
}
else
{
lean_inc(v_children_1710_);
lean_inc(v_vs_1709_);
lean_dec(v_val_1664_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1718_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___x_1714_; lean_object* v___x_1716_; 
v___x_1714_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal___redArg(v_inst_1655_, v_vs_1709_, v_v_1657_);
if (v_isShared_1713_ == 0)
{
lean_ctor_set(v___x_1712_, 0, v___x_1714_);
v___x_1716_ = v___x_1712_;
goto v_reusejp_1715_;
}
else
{
lean_object* v_reuseFailAlloc_1717_; 
v_reuseFailAlloc_1717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1717_, 0, v___x_1714_);
lean_ctor_set(v_reuseFailAlloc_1717_, 1, v_children_1710_);
v___x_1716_ = v_reuseFailAlloc_1717_;
goto v_reusejp_1715_;
}
v_reusejp_1715_:
{
return v___x_1716_;
}
}
}
else
{
lean_object* v_vs_1719_; lean_object* v_children_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1733_; 
v_vs_1719_ = lean_ctor_get(v_val_1664_, 0);
v_children_1720_ = lean_ctor_get(v_val_1664_, 1);
v_isSharedCheck_1733_ = !lean_is_exclusive(v_val_1664_);
if (v_isSharedCheck_1733_ == 0)
{
v___x_1722_ = v_val_1664_;
v_isShared_1723_ = v_isSharedCheck_1733_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_children_1720_);
lean_inc(v_vs_1719_);
lean_dec(v_val_1664_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1733_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v_k_1724_; lean_object* v___f_1725_; lean_object* v___f_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v_c_1729_; lean_object* v___x_1731_; 
v_k_1724_ = lean_array_fget(v_keys_1656_, v_i_1658_);
lean_inc_n(v_k_1724_, 2);
lean_inc(v_v_1657_);
lean_inc_ref(v_keys_1656_);
lean_inc(v_i_1658_);
v___f_1725_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_1725_, 0, v_i_1658_);
lean_closure_set(v___f_1725_, 1, v_inst_1655_);
lean_closure_set(v___f_1725_, 2, v_keys_1656_);
lean_closure_set(v___f_1725_, 3, v_v_1657_);
lean_closure_set(v___f_1725_, 4, v_k_1724_);
v___f_1726_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__4___boxed), 5, 4);
lean_closure_set(v___f_1726_, 0, v_i_1658_);
lean_closure_set(v___f_1726_, 1, v_keys_1656_);
lean_closure_set(v___f_1726_, 2, v_v_1657_);
lean_closure_set(v___f_1726_, 3, v_k_1724_);
v___x_1727_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
v___x_1728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1728_, 0, v_k_1724_);
lean_ctor_set(v___x_1728_, 1, v___x_1727_);
v_c_1729_ = l_Array_binInsertM___redArg(v___x_1662_, v___f_1661_, v___f_1725_, v___f_1726_, v_children_1720_, v___x_1728_);
if (v_isShared_1723_ == 0)
{
lean_ctor_set(v___x_1722_, 1, v_c_1729_);
v___x_1731_ = v___x_1722_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1732_; 
v_reuseFailAlloc_1732_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1732_, 0, v_vs_1719_);
lean_ctor_set(v_reuseFailAlloc_1732_, 1, v_c_1729_);
v___x_1731_ = v_reuseFailAlloc_1732_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
return v___x_1731_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_val_1664_) == 0)
{
lean_object* v_key_1734_; lean_object* v_child_1735_; lean_object* v___x_1737_; uint8_t v_isShared_1738_; uint8_t v_isSharedCheck_1761_; 
v_key_1734_ = lean_ctor_get(v_val_1664_, 0);
v_child_1735_ = lean_ctor_get(v_val_1664_, 1);
v_isSharedCheck_1761_ = !lean_is_exclusive(v_val_1664_);
if (v_isSharedCheck_1761_ == 0)
{
v___x_1737_ = v_val_1664_;
v_isShared_1738_ = v_isSharedCheck_1761_;
goto v_resetjp_1736_;
}
else
{
lean_inc(v_child_1735_);
lean_inc(v_key_1734_);
lean_dec(v_val_1664_);
v___x_1737_ = lean_box(0);
v_isShared_1738_ = v_isSharedCheck_1761_;
goto v_resetjp_1736_;
}
v_resetjp_1736_:
{
lean_object* v___x_1739_; uint8_t v___x_1740_; 
v___x_1739_ = lean_array_fget_borrowed(v_keys_1656_, v_i_1658_);
v___x_1740_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_1739_, v_key_1734_);
if (v___x_1740_ == 0)
{
lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___f_1749_; lean_object* v___f_1750_; lean_object* v___x_1751_; lean_object* v___x_1753_; 
lean_inc(v___x_1739_);
lean_dec_ref(v_inst_1655_);
v___x_1741_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
v___x_1742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1742_, 0, v_key_1734_);
lean_ctor_set(v___x_1742_, 1, v_child_1735_);
v___x_1743_ = lean_unsigned_to_nat(1u);
v___x_1744_ = lean_mk_empty_array_with_capacity(v___x_1743_);
v___x_1745_ = lean_array_push(v___x_1744_, v___x_1742_);
v___x_1746_ = lean_nat_add(v_i_1658_, v___x_1743_);
lean_dec(v_i_1658_);
v___x_1747_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1747_, 0, v_keys_1656_);
lean_ctor_set(v___x_1747_, 1, v___x_1746_);
lean_ctor_set(v___x_1747_, 2, v_v_1657_);
v___x_1748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1748_, 0, v___x_1739_);
lean_ctor_set(v___x_1748_, 1, v___x_1747_);
lean_inc_ref_n(v___x_1748_, 2);
v___f_1749_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_1749_, 0, v___x_1748_);
v___f_1750_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1750_, 0, v___x_1748_);
v___x_1751_ = l_Array_binInsertM___redArg(v___x_1662_, v___f_1661_, v___f_1749_, v___f_1750_, v___x_1745_, v___x_1748_);
if (v_isShared_1738_ == 0)
{
lean_ctor_set_tag(v___x_1737_, 1);
lean_ctor_set(v___x_1737_, 1, v___x_1751_);
lean_ctor_set(v___x_1737_, 0, v___x_1741_);
v___x_1753_ = v___x_1737_;
goto v_reusejp_1752_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v___x_1741_);
lean_ctor_set(v_reuseFailAlloc_1754_, 1, v___x_1751_);
v___x_1753_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1752_;
}
v_reusejp_1752_:
{
return v___x_1753_;
}
}
else
{
lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1759_; 
v___x_1755_ = lean_unsigned_to_nat(1u);
v___x_1756_ = lean_nat_add(v_i_1658_, v___x_1755_);
lean_dec(v_i_1658_);
v___x_1757_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg(v_inst_1655_, v_keys_1656_, v_v_1657_, v___x_1756_, v_child_1735_);
if (v_isShared_1738_ == 0)
{
lean_ctor_set(v___x_1737_, 1, v___x_1757_);
v___x_1759_ = v___x_1737_;
goto v_reusejp_1758_;
}
else
{
lean_object* v_reuseFailAlloc_1760_; 
v_reuseFailAlloc_1760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1760_, 0, v_key_1734_);
lean_ctor_set(v_reuseFailAlloc_1760_, 1, v___x_1757_);
v___x_1759_ = v_reuseFailAlloc_1760_;
goto v_reusejp_1758_;
}
v_reusejp_1758_:
{
return v___x_1759_;
}
}
}
}
else
{
lean_object* v_vs_1762_; lean_object* v_children_1763_; lean_object* v___x_1765_; uint8_t v_isShared_1766_; uint8_t v_isSharedCheck_1776_; 
v_vs_1762_ = lean_ctor_get(v_val_1664_, 0);
v_children_1763_ = lean_ctor_get(v_val_1664_, 1);
v_isSharedCheck_1776_ = !lean_is_exclusive(v_val_1664_);
if (v_isSharedCheck_1776_ == 0)
{
v___x_1765_ = v_val_1664_;
v_isShared_1766_ = v_isSharedCheck_1776_;
goto v_resetjp_1764_;
}
else
{
lean_inc(v_children_1763_);
lean_inc(v_vs_1762_);
lean_dec(v_val_1664_);
v___x_1765_ = lean_box(0);
v_isShared_1766_ = v_isSharedCheck_1776_;
goto v_resetjp_1764_;
}
v_resetjp_1764_:
{
lean_object* v_k_1767_; lean_object* v___f_1768_; lean_object* v___f_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v_c_1772_; lean_object* v___x_1774_; 
v_k_1767_ = lean_array_fget(v_keys_1656_, v_i_1658_);
lean_inc_n(v_k_1767_, 2);
lean_inc(v_v_1657_);
lean_inc_ref(v_keys_1656_);
lean_inc(v_i_1658_);
v___f_1768_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_1768_, 0, v_i_1658_);
lean_closure_set(v___f_1768_, 1, v_inst_1655_);
lean_closure_set(v___f_1768_, 2, v_keys_1656_);
lean_closure_set(v___f_1768_, 3, v_v_1657_);
lean_closure_set(v___f_1768_, 4, v_k_1767_);
v___f_1769_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__4___boxed), 5, 4);
lean_closure_set(v___f_1769_, 0, v_i_1658_);
lean_closure_set(v___f_1769_, 1, v_keys_1656_);
lean_closure_set(v___f_1769_, 2, v_v_1657_);
lean_closure_set(v___f_1769_, 3, v_k_1767_);
v___x_1770_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
v___x_1771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1771_, 0, v_k_1767_);
lean_ctor_set(v___x_1771_, 1, v___x_1770_);
v_c_1772_ = l_Array_binInsertM___redArg(v___x_1662_, v___f_1661_, v___f_1768_, v___f_1769_, v_children_1763_, v___x_1771_);
if (v_isShared_1766_ == 0)
{
lean_ctor_set(v___x_1765_, 1, v_c_1772_);
v___x_1774_ = v___x_1765_;
goto v_reusejp_1773_;
}
else
{
lean_object* v_reuseFailAlloc_1775_; 
v_reuseFailAlloc_1775_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1775_, 0, v_vs_1762_);
lean_ctor_set(v_reuseFailAlloc_1775_, 1, v_c_1772_);
v___x_1774_ = v_reuseFailAlloc_1775_;
goto v_reusejp_1773_;
}
v_reusejp_1773_:
{
return v___x_1774_;
}
}
}
}
}
}
else
{
size_t v___x_1779_; lean_object* v___x_1780_; 
v___x_1779_ = lean_usize_of_nat(v_i_1658_);
lean_dec(v_i_1658_);
v___x_1780_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize(v_inst_1655_, v_keys_1656_, v_v_1657_, v___x_1779_, v_t_1659_);
return v___x_1780_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__3(lean_object* v_i_1781_, lean_object* v_inst_1782_, lean_object* v_keys_1783_, lean_object* v_v_1784_, lean_object* v_k_1785_, lean_object* v_x_1786_){
_start:
{
lean_object* v_snd_1787_; lean_object* v___x_1789_; uint8_t v_isShared_1790_; uint8_t v_isSharedCheck_1797_; 
v_snd_1787_ = lean_ctor_get(v_x_1786_, 1);
v_isSharedCheck_1797_ = !lean_is_exclusive(v_x_1786_);
if (v_isSharedCheck_1797_ == 0)
{
lean_object* v_unused_1798_; 
v_unused_1798_ = lean_ctor_get(v_x_1786_, 0);
lean_dec(v_unused_1798_);
v___x_1789_ = v_x_1786_;
v_isShared_1790_ = v_isSharedCheck_1797_;
goto v_resetjp_1788_;
}
else
{
lean_inc(v_snd_1787_);
lean_dec(v_x_1786_);
v___x_1789_ = lean_box(0);
v_isShared_1790_ = v_isSharedCheck_1797_;
goto v_resetjp_1788_;
}
v_resetjp_1788_:
{
lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v_c_1793_; lean_object* v___x_1795_; 
v___x_1791_ = lean_unsigned_to_nat(1u);
v___x_1792_ = lean_nat_add(v_i_1781_, v___x_1791_);
v_c_1793_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg(v_inst_1782_, v_keys_1783_, v_v_1784_, v___x_1792_, v_snd_1787_);
if (v_isShared_1790_ == 0)
{
lean_ctor_set(v___x_1789_, 1, v_c_1793_);
lean_ctor_set(v___x_1789_, 0, v_k_1785_);
v___x_1795_ = v___x_1789_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v_k_1785_);
lean_ctor_set(v_reuseFailAlloc_1796_, 1, v_c_1793_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
return v___x_1795_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___boxed(lean_object* v_inst_1799_, lean_object* v_keys_1800_, lean_object* v_v_1801_, lean_object* v_i_1802_, lean_object* v_t_1803_){
_start:
{
size_t v_i_boxed_1804_; lean_object* v_res_1805_; 
v_i_boxed_1804_ = lean_unbox_usize(v_i_1802_);
lean_dec(v_i_1802_);
v_res_1805_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize(v_inst_1799_, v_keys_1800_, v_v_1801_, v_i_boxed_1804_, v_t_1803_);
return v_res_1805_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux(lean_object* v_00_u03b1_1806_, lean_object* v_inst_1807_, lean_object* v_keys_1808_, lean_object* v_v_1809_, lean_object* v_i_1810_, lean_object* v_t_1811_){
_start:
{
lean_object* v___x_1812_; 
v___x_1812_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg(v_inst_1807_, v_keys_1808_, v_v_1809_, v_i_1810_, v_t_1811_);
return v___x_1812_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux_match__1_splitter___redArg(lean_object* v_x_1813_, lean_object* v_h__1_1814_, lean_object* v_h__2_1815_){
_start:
{
if (lean_obj_tag(v_x_1813_) == 0)
{
lean_object* v_key_1816_; lean_object* v_child_1817_; lean_object* v___x_1818_; 
lean_dec(v_h__2_1815_);
v_key_1816_ = lean_ctor_get(v_x_1813_, 0);
lean_inc(v_key_1816_);
v_child_1817_ = lean_ctor_get(v_x_1813_, 1);
lean_inc_ref(v_child_1817_);
lean_dec_ref_known(v_x_1813_, 2);
v___x_1818_ = lean_apply_3(v_h__1_1814_, v_key_1816_, v_child_1817_, lean_box(0));
return v___x_1818_;
}
else
{
lean_object* v_vs_1819_; lean_object* v_children_1820_; lean_object* v___x_1821_; 
lean_dec(v_h__1_1814_);
v_vs_1819_ = lean_ctor_get(v_x_1813_, 0);
lean_inc_ref(v_vs_1819_);
v_children_1820_ = lean_ctor_get(v_x_1813_, 1);
lean_inc_ref(v_children_1820_);
lean_dec_ref_known(v_x_1813_, 2);
v___x_1821_ = lean_apply_3(v_h__2_1815_, v_vs_1819_, v_children_1820_, lean_box(0));
return v___x_1821_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux_match__1_splitter(lean_object* v_00_u03b1_1822_, lean_object* v_motive_1823_, lean_object* v_x_1824_, lean_object* v_h__1_1825_, lean_object* v_h__2_1826_){
_start:
{
if (lean_obj_tag(v_x_1824_) == 0)
{
lean_object* v_key_1827_; lean_object* v_child_1828_; lean_object* v___x_1829_; 
lean_dec(v_h__2_1826_);
v_key_1827_ = lean_ctor_get(v_x_1824_, 0);
lean_inc(v_key_1827_);
v_child_1828_ = lean_ctor_get(v_x_1824_, 1);
lean_inc_ref(v_child_1828_);
lean_dec_ref_known(v_x_1824_, 2);
v___x_1829_ = lean_apply_3(v_h__1_1825_, v_key_1827_, v_child_1828_, lean_box(0));
return v___x_1829_;
}
else
{
lean_object* v_vs_1830_; lean_object* v_children_1831_; lean_object* v___x_1832_; 
lean_dec(v_h__1_1825_);
v_vs_1830_ = lean_ctor_get(v_x_1824_, 0);
lean_inc_ref(v_vs_1830_);
v_children_1831_ = lean_ctor_get(v_x_1824_, 1);
lean_inc_ref(v_children_1831_);
lean_dec_ref_known(v_x_1824_, 2);
v___x_1832_ = lean_apply_3(v_h__2_1826_, v_vs_1830_, v_children_1831_, lean_box(0));
return v___x_1832_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_format_match__1_splitter___redArg(lean_object* v_x_1833_, lean_object* v_h__1_1834_){
_start:
{
lean_object* v_fst_1835_; lean_object* v_snd_1836_; lean_object* v___x_1837_; 
v_fst_1835_ = lean_ctor_get(v_x_1833_, 0);
lean_inc(v_fst_1835_);
v_snd_1836_ = lean_ctor_get(v_x_1833_, 1);
lean_inc(v_snd_1836_);
lean_dec_ref(v_x_1833_);
v___x_1837_ = lean_apply_2(v_h__1_1834_, v_fst_1835_, v_snd_1836_);
return v___x_1837_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_format_match__1_splitter(lean_object* v_00_u03b1_1838_, lean_object* v_motive_1839_, lean_object* v_x_1840_, lean_object* v_h__1_1841_){
_start:
{
lean_object* v_fst_1842_; lean_object* v_snd_1843_; lean_object* v___x_1844_; 
v_fst_1842_ = lean_ctor_get(v_x_1840_, 0);
lean_inc(v_fst_1842_);
v_snd_1843_ = lean_ctor_get(v_x_1840_, 1);
lean_inc(v_snd_1843_);
lean_dec_ref(v_x_1840_);
v___x_1844_ = lean_apply_2(v_h__1_1841_, v_fst_1842_, v_snd_1843_);
return v___x_1844_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg___lam__0(lean_object* v_keys_1845_, lean_object* v_v_1846_, lean_object* v_inst_1847_, lean_object* v_x_1848_){
_start:
{
if (lean_obj_tag(v_x_1848_) == 0)
{
lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; 
lean_dec_ref(v_inst_1847_);
v___x_1849_ = lean_unsigned_to_nat(1u);
v___x_1850_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1850_, 0, v_keys_1845_);
lean_ctor_set(v___x_1850_, 1, v___x_1849_);
lean_ctor_set(v___x_1850_, 2, v_v_1846_);
v___x_1851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1851_, 0, v___x_1850_);
return v___x_1851_;
}
else
{
lean_object* v_val_1852_; lean_object* v___x_1854_; uint8_t v_isShared_1855_; uint8_t v_isSharedCheck_1861_; 
v_val_1852_ = lean_ctor_get(v_x_1848_, 0);
v_isSharedCheck_1861_ = !lean_is_exclusive(v_x_1848_);
if (v_isSharedCheck_1861_ == 0)
{
v___x_1854_ = v_x_1848_;
v_isShared_1855_ = v_isSharedCheck_1861_;
goto v_resetjp_1853_;
}
else
{
lean_inc(v_val_1852_);
lean_dec(v_x_1848_);
v___x_1854_ = lean_box(0);
v_isShared_1855_ = v_isSharedCheck_1861_;
goto v_resetjp_1853_;
}
v_resetjp_1853_:
{
lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1859_; 
v___x_1856_ = lean_unsigned_to_nat(1u);
v___x_1857_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg(v_inst_1847_, v_keys_1845_, v_v_1846_, v___x_1856_, v_val_1852_);
if (v_isShared_1855_ == 0)
{
lean_ctor_set(v___x_1854_, 0, v___x_1857_);
v___x_1859_ = v___x_1854_;
goto v_reusejp_1858_;
}
else
{
lean_object* v_reuseFailAlloc_1860_; 
v_reuseFailAlloc_1860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1860_, 0, v___x_1857_);
v___x_1859_ = v_reuseFailAlloc_1860_;
goto v_reusejp_1858_;
}
v_reusejp_1858_:
{
return v___x_1859_;
}
}
}
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__4(void){
_start:
{
lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; 
v___x_1866_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__3));
v___x_1867_ = lean_unsigned_to_nat(23u);
v___x_1868_ = lean_unsigned_to_nat(211u);
v___x_1869_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__2));
v___x_1870_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__0));
v___x_1871_ = l_mkPanicMessageWithDecl(v___x_1870_, v___x_1869_, v___x_1868_, v___x_1867_, v___x_1866_);
return v___x_1871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg(lean_object* v_inst_1872_, lean_object* v_d_1873_, lean_object* v_keys_1874_, lean_object* v_v_1875_){
_start:
{
lean_object* v___x_1876_; lean_object* v___x_1877_; uint8_t v___x_1878_; 
v___x_1876_ = lean_array_get_size(v_keys_1874_);
v___x_1877_ = lean_unsigned_to_nat(0u);
v___x_1878_ = lean_nat_dec_eq(v___x_1876_, v___x_1877_);
if (v___x_1878_ == 0)
{
lean_object* v___f_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v_k_1883_; uint64_t v___x_1884_; size_t v_h_1885_; size_t v___x_1886_; lean_object* v___x_1887_; 
lean_inc_ref(v_keys_1874_);
v___f_1879_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1879_, 0, v_keys_1874_);
lean_closure_set(v___f_1879_, 1, v_v_1875_);
lean_closure_set(v___f_1879_, 2, v_inst_1872_);
v___x_1880_ = lean_box(0);
v___x_1881_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__0));
v___x_1882_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__1));
v_k_1883_ = lean_array_get(v___x_1880_, v_keys_1874_, v___x_1877_);
lean_dec_ref(v_keys_1874_);
v___x_1884_ = l_Lean_Meta_DiscrTree_Key_hash(v_k_1883_);
v_h_1885_ = lean_uint64_to_usize(v___x_1884_);
v___x_1886_ = ((size_t)1ULL);
v___x_1887_ = l_Lean_PersistentHashMap_alterAux___redArg(v___x_1881_, v___x_1882_, v___f_1879_, v_d_1873_, v_h_1885_, v___x_1886_, v_k_1883_);
return v___x_1887_;
}
else
{
lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; 
lean_dec(v_v_1875_);
lean_dec_ref(v_keys_1874_);
lean_dec_ref(v_d_1873_);
lean_dec_ref(v_inst_1872_);
v___x_1888_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabited___closed__0, &l_Lean_Meta_DiscrTree_instInhabited___closed__0_once, _init_l_Lean_Meta_DiscrTree_instInhabited___closed__0);
v___x_1889_ = lean_obj_once(&l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__4, &l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__4_once, _init_l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__4);
v___x_1890_ = l_panic___redArg(v___x_1888_, v___x_1889_);
return v___x_1890_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertKeyValue(lean_object* v_00_u03b1_1891_, lean_object* v_inst_1892_, lean_object* v_d_1893_, lean_object* v_keys_1894_, lean_object* v_v_1895_){
_start:
{
lean_object* v___x_1896_; 
v___x_1896_ = l_Lean_Meta_DiscrTree_insertKeyValue___redArg(v_inst_1892_, v_d_1893_, v_keys_1894_, v_v_1895_);
return v___x_1896_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1897_; 
v___x_1897_ = l_Array_instInhabited___redArg();
return v___x_1897_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg(lean_object* v_msg_1898_){
_start:
{
lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; 
v___x_1899_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg___closed__0, &l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg___closed__0);
v___x_1900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1899_);
lean_ctor_set(v___x_1900_, 1, v___x_1899_);
v___x_1901_ = lean_panic_fn_borrowed(v___x_1900_, v_msg_1898_);
lean_dec_ref_known(v___x_1900_, 2);
return v___x_1901_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0(lean_object* v_00_u03b1_1902_, lean_object* v_msg_1903_){
_start:
{
lean_object* v___x_1904_; 
v___x_1904_ = l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg(v_msg_1903_);
return v___x_1904_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__2(void){
_start:
{
lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; 
v___x_1907_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__1));
v___x_1908_ = lean_unsigned_to_nat(15u);
v___x_1909_ = lean_unsigned_to_nat(240u);
v___x_1910_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__0));
v___x_1911_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__0));
v___x_1912_ = l_mkPanicMessageWithDecl(v___x_1911_, v___x_1910_, v___x_1909_, v___x_1908_, v___x_1907_);
return v___x_1912_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg(lean_object* v_x_1913_){
_start:
{
switch(lean_obj_tag(v_x_1913_))
{
case 0:
{
lean_object* v_key_1914_; lean_object* v_child_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v_key_1914_ = lean_ctor_get(v_x_1913_, 0);
lean_inc(v_key_1914_);
v_child_1915_ = lean_ctor_get(v_x_1913_, 1);
lean_inc_ref(v_child_1915_);
lean_dec_ref_known(v_x_1913_, 2);
v___x_1916_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
v___x_1917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1917_, 0, v_key_1914_);
lean_ctor_set(v___x_1917_, 1, v_child_1915_);
v___x_1918_ = lean_unsigned_to_nat(1u);
v___x_1919_ = lean_mk_empty_array_with_capacity(v___x_1918_);
v___x_1920_ = lean_array_push(v___x_1919_, v___x_1917_);
v___x_1921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1921_, 0, v___x_1916_);
lean_ctor_set(v___x_1921_, 1, v___x_1920_);
return v___x_1921_;
}
case 1:
{
lean_object* v_vs_1922_; lean_object* v_children_1923_; lean_object* v___x_1924_; 
v_vs_1922_ = lean_ctor_get(v_x_1913_, 0);
lean_inc_ref(v_vs_1922_);
v_children_1923_ = lean_ctor_get(v_x_1913_, 1);
lean_inc_ref(v_children_1923_);
lean_dec_ref_known(v_x_1913_, 2);
v___x_1924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1924_, 0, v_vs_1922_);
lean_ctor_set(v___x_1924_, 1, v_children_1923_);
return v___x_1924_;
}
case 2:
{
lean_object* v___x_1925_; lean_object* v___x_1926_; 
lean_dec_ref_known(v_x_1913_, 1);
v___x_1925_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__2, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__2_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg___closed__2);
v___x_1926_ = l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg(v___x_1925_);
return v___x_1926_;
}
default: 
{
lean_object* v_keys_1927_; lean_object* v_i_1928_; lean_object* v_v_1929_; lean_object* v___x_1931_; uint8_t v_isShared_1932_; uint8_t v_isSharedCheck_1951_; 
v_keys_1927_ = lean_ctor_get(v_x_1913_, 0);
v_i_1928_ = lean_ctor_get(v_x_1913_, 1);
v_v_1929_ = lean_ctor_get(v_x_1913_, 2);
v_isSharedCheck_1951_ = !lean_is_exclusive(v_x_1913_);
if (v_isSharedCheck_1951_ == 0)
{
v___x_1931_ = v_x_1913_;
v_isShared_1932_ = v_isSharedCheck_1951_;
goto v_resetjp_1930_;
}
else
{
lean_inc(v_v_1929_);
lean_inc(v_i_1928_);
lean_inc(v_keys_1927_);
lean_dec(v_x_1913_);
v___x_1931_ = lean_box(0);
v_isShared_1932_ = v_isSharedCheck_1951_;
goto v_resetjp_1930_;
}
v_resetjp_1930_:
{
lean_object* v___x_1933_; uint8_t v___x_1934_; 
v___x_1933_ = lean_array_get_size(v_keys_1927_);
v___x_1934_ = lean_nat_dec_lt(v_i_1928_, v___x_1933_);
if (v___x_1934_ == 0)
{
lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; 
lean_del_object(v___x_1931_);
lean_dec(v_i_1928_);
lean_dec_ref(v_keys_1927_);
v___x_1935_ = lean_unsigned_to_nat(1u);
v___x_1936_ = lean_mk_empty_array_with_capacity(v___x_1935_);
v___x_1937_ = lean_array_push(v___x_1936_, v_v_1929_);
v___x_1938_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfoldSuffix___redArg___closed__0));
v___x_1939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1939_, 0, v___x_1937_);
lean_ctor_set(v___x_1939_, 1, v___x_1938_);
return v___x_1939_;
}
else
{
lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1945_; 
v___x_1940_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
v___x_1941_ = lean_array_fget(v_keys_1927_, v_i_1928_);
v___x_1942_ = lean_unsigned_to_nat(1u);
v___x_1943_ = lean_nat_add(v_i_1928_, v___x_1942_);
lean_dec(v_i_1928_);
if (v_isShared_1932_ == 0)
{
lean_ctor_set(v___x_1931_, 1, v___x_1943_);
v___x_1945_ = v___x_1931_;
goto v_reusejp_1944_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v_keys_1927_);
lean_ctor_set(v_reuseFailAlloc_1950_, 1, v___x_1943_);
lean_ctor_set(v_reuseFailAlloc_1950_, 2, v_v_1929_);
v___x_1945_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1944_;
}
v_reusejp_1944_:
{
lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; 
v___x_1946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1946_, 0, v___x_1941_);
lean_ctor_set(v___x_1946_, 1, v___x_1945_);
v___x_1947_ = lean_mk_empty_array_with_capacity(v___x_1942_);
v___x_1948_ = lean_array_push(v___x_1947_, v___x_1946_);
v___x_1949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1949_, 0, v___x_1940_);
lean_ctor_set(v___x_1949_, 1, v___x_1948_);
return v___x_1949_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold(lean_object* v_00_u03b1_1952_, lean_object* v_x_1953_){
_start:
{
lean_object* v___x_1954_; 
v___x_1954_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold___redArg(v_x_1953_);
return v___x_1954_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_match__1_splitter___redArg(lean_object* v_x_1955_, lean_object* v_h__1_1956_, lean_object* v_h__2_1957_, lean_object* v_h__3_1958_, lean_object* v_h__4_1959_){
_start:
{
switch(lean_obj_tag(v_x_1955_))
{
case 0:
{
lean_object* v_key_1960_; lean_object* v_child_1961_; lean_object* v___x_1962_; 
lean_dec(v_h__4_1959_);
lean_dec(v_h__3_1958_);
lean_dec(v_h__2_1957_);
v_key_1960_ = lean_ctor_get(v_x_1955_, 0);
lean_inc(v_key_1960_);
v_child_1961_ = lean_ctor_get(v_x_1955_, 1);
lean_inc_ref(v_child_1961_);
lean_dec_ref_known(v_x_1955_, 2);
v___x_1962_ = lean_apply_2(v_h__1_1956_, v_key_1960_, v_child_1961_);
return v___x_1962_;
}
case 1:
{
lean_object* v_vs_1963_; lean_object* v_children_1964_; lean_object* v___x_1965_; 
lean_dec(v_h__4_1959_);
lean_dec(v_h__3_1958_);
lean_dec(v_h__1_1956_);
v_vs_1963_ = lean_ctor_get(v_x_1955_, 0);
lean_inc_ref(v_vs_1963_);
v_children_1964_ = lean_ctor_get(v_x_1955_, 1);
lean_inc_ref(v_children_1964_);
lean_dec_ref_known(v_x_1955_, 2);
v___x_1965_ = lean_apply_2(v_h__2_1957_, v_vs_1963_, v_children_1964_);
return v___x_1965_;
}
case 2:
{
lean_object* v_t_1966_; lean_object* v___x_1967_; 
lean_dec(v_h__3_1958_);
lean_dec(v_h__2_1957_);
lean_dec(v_h__1_1956_);
v_t_1966_ = lean_ctor_get(v_x_1955_, 0);
lean_inc_ref(v_t_1966_);
lean_dec_ref_known(v_x_1955_, 1);
v___x_1967_ = lean_apply_1(v_h__4_1959_, v_t_1966_);
return v___x_1967_;
}
default: 
{
lean_object* v_keys_1968_; lean_object* v_i_1969_; lean_object* v_v_1970_; lean_object* v___x_1971_; 
lean_dec(v_h__4_1959_);
lean_dec(v_h__2_1957_);
lean_dec(v_h__1_1956_);
v_keys_1968_ = lean_ctor_get(v_x_1955_, 0);
lean_inc_ref(v_keys_1968_);
v_i_1969_ = lean_ctor_get(v_x_1955_, 1);
lean_inc(v_i_1969_);
v_v_1970_ = lean_ctor_get(v_x_1955_, 2);
lean_inc(v_v_1970_);
lean_dec_ref_known(v_x_1955_, 3);
v___x_1971_ = lean_apply_3(v_h__3_1958_, v_keys_1968_, v_i_1969_, v_v_1970_);
return v___x_1971_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_match__1_splitter(lean_object* v_00_u03b1_1972_, lean_object* v_motive_1973_, lean_object* v_x_1974_, lean_object* v_h__1_1975_, lean_object* v_h__2_1976_, lean_object* v_h__3_1977_, lean_object* v_h__4_1978_){
_start:
{
switch(lean_obj_tag(v_x_1974_))
{
case 0:
{
lean_object* v_key_1979_; lean_object* v_child_1980_; lean_object* v___x_1981_; 
lean_dec(v_h__4_1978_);
lean_dec(v_h__3_1977_);
lean_dec(v_h__2_1976_);
v_key_1979_ = lean_ctor_get(v_x_1974_, 0);
lean_inc(v_key_1979_);
v_child_1980_ = lean_ctor_get(v_x_1974_, 1);
lean_inc_ref(v_child_1980_);
lean_dec_ref_known(v_x_1974_, 2);
v___x_1981_ = lean_apply_2(v_h__1_1975_, v_key_1979_, v_child_1980_);
return v___x_1981_;
}
case 1:
{
lean_object* v_vs_1982_; lean_object* v_children_1983_; lean_object* v___x_1984_; 
lean_dec(v_h__4_1978_);
lean_dec(v_h__3_1977_);
lean_dec(v_h__1_1975_);
v_vs_1982_ = lean_ctor_get(v_x_1974_, 0);
lean_inc_ref(v_vs_1982_);
v_children_1983_ = lean_ctor_get(v_x_1974_, 1);
lean_inc_ref(v_children_1983_);
lean_dec_ref_known(v_x_1974_, 2);
v___x_1984_ = lean_apply_2(v_h__2_1976_, v_vs_1982_, v_children_1983_);
return v___x_1984_;
}
case 2:
{
lean_object* v_t_1985_; lean_object* v___x_1986_; 
lean_dec(v_h__3_1977_);
lean_dec(v_h__2_1976_);
lean_dec(v_h__1_1975_);
v_t_1985_ = lean_ctor_get(v_x_1974_, 0);
lean_inc_ref(v_t_1985_);
lean_dec_ref_known(v_x_1974_, 1);
v___x_1986_ = lean_apply_1(v_h__4_1978_, v_t_1985_);
return v___x_1986_;
}
default: 
{
lean_object* v_keys_1987_; lean_object* v_i_1988_; lean_object* v_v_1989_; lean_object* v___x_1990_; 
lean_dec(v_h__4_1978_);
lean_dec(v_h__2_1976_);
lean_dec(v_h__1_1975_);
v_keys_1987_ = lean_ctor_get(v_x_1974_, 0);
lean_inc_ref(v_keys_1987_);
v_i_1988_ = lean_ctor_get(v_x_1974_, 1);
lean_inc(v_i_1988_);
v_v_1989_ = lean_ctor_get(v_x_1974_, 2);
lean_inc(v_v_1989_);
lean_dec_ref_known(v_x_1974_, 3);
v___x_1990_ = lean_apply_3(v_h__3_1977_, v_keys_1987_, v_i_1988_, v_v_1989_);
return v___x_1990_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_weight_match__1_splitter___redArg(lean_object* v_x_1991_, lean_object* v_h__1_1992_, lean_object* v_h__2_1993_, lean_object* v_h__3_1994_, lean_object* v_h__4_1995_){
_start:
{
switch(lean_obj_tag(v_x_1991_))
{
case 0:
{
lean_object* v_key_1996_; lean_object* v_child_1997_; lean_object* v___x_1998_; 
lean_dec(v_h__4_1995_);
lean_dec(v_h__3_1994_);
lean_dec(v_h__2_1993_);
v_key_1996_ = lean_ctor_get(v_x_1991_, 0);
lean_inc(v_key_1996_);
v_child_1997_ = lean_ctor_get(v_x_1991_, 1);
lean_inc_ref(v_child_1997_);
lean_dec_ref_known(v_x_1991_, 2);
v___x_1998_ = lean_apply_2(v_h__1_1992_, v_key_1996_, v_child_1997_);
return v___x_1998_;
}
case 1:
{
lean_object* v_vs_1999_; lean_object* v_children_2000_; lean_object* v_toList_2001_; lean_object* v___x_2002_; 
lean_dec(v_h__4_1995_);
lean_dec(v_h__3_1994_);
lean_dec(v_h__1_1992_);
v_vs_1999_ = lean_ctor_get(v_x_1991_, 0);
lean_inc_ref(v_vs_1999_);
v_children_2000_ = lean_ctor_get(v_x_1991_, 1);
lean_inc_ref(v_children_2000_);
lean_dec_ref_known(v_x_1991_, 2);
v_toList_2001_ = lean_array_to_list(v_children_2000_);
v___x_2002_ = lean_apply_2(v_h__2_1993_, v_vs_1999_, v_toList_2001_);
return v___x_2002_;
}
case 2:
{
lean_object* v_t_2003_; lean_object* v___x_2004_; 
lean_dec(v_h__4_1995_);
lean_dec(v_h__2_1993_);
lean_dec(v_h__1_1992_);
v_t_2003_ = lean_ctor_get(v_x_1991_, 0);
lean_inc_ref(v_t_2003_);
lean_dec_ref_known(v_x_1991_, 1);
v___x_2004_ = lean_apply_1(v_h__3_1994_, v_t_2003_);
return v___x_2004_;
}
default: 
{
lean_object* v_keys_2005_; lean_object* v_i_2006_; lean_object* v_v_2007_; lean_object* v___x_2008_; 
lean_dec(v_h__3_1994_);
lean_dec(v_h__2_1993_);
lean_dec(v_h__1_1992_);
v_keys_2005_ = lean_ctor_get(v_x_1991_, 0);
lean_inc_ref(v_keys_2005_);
v_i_2006_ = lean_ctor_get(v_x_1991_, 1);
lean_inc(v_i_2006_);
v_v_2007_ = lean_ctor_get(v_x_1991_, 2);
lean_inc(v_v_2007_);
lean_dec_ref_known(v_x_1991_, 3);
v___x_2008_ = lean_apply_3(v_h__4_1995_, v_keys_2005_, v_i_2006_, v_v_2007_);
return v___x_2008_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_weight_match__1_splitter(lean_object* v_00_u03b1_2009_, lean_object* v_motive_2010_, lean_object* v_x_2011_, lean_object* v_h__1_2012_, lean_object* v_h__2_2013_, lean_object* v_h__3_2014_, lean_object* v_h__4_2015_){
_start:
{
switch(lean_obj_tag(v_x_2011_))
{
case 0:
{
lean_object* v_key_2016_; lean_object* v_child_2017_; lean_object* v___x_2018_; 
lean_dec(v_h__4_2015_);
lean_dec(v_h__3_2014_);
lean_dec(v_h__2_2013_);
v_key_2016_ = lean_ctor_get(v_x_2011_, 0);
lean_inc(v_key_2016_);
v_child_2017_ = lean_ctor_get(v_x_2011_, 1);
lean_inc_ref(v_child_2017_);
lean_dec_ref_known(v_x_2011_, 2);
v___x_2018_ = lean_apply_2(v_h__1_2012_, v_key_2016_, v_child_2017_);
return v___x_2018_;
}
case 1:
{
lean_object* v_vs_2019_; lean_object* v_children_2020_; lean_object* v_toList_2021_; lean_object* v___x_2022_; 
lean_dec(v_h__4_2015_);
lean_dec(v_h__3_2014_);
lean_dec(v_h__1_2012_);
v_vs_2019_ = lean_ctor_get(v_x_2011_, 0);
lean_inc_ref(v_vs_2019_);
v_children_2020_ = lean_ctor_get(v_x_2011_, 1);
lean_inc_ref(v_children_2020_);
lean_dec_ref_known(v_x_2011_, 2);
v_toList_2021_ = lean_array_to_list(v_children_2020_);
v___x_2022_ = lean_apply_2(v_h__2_2013_, v_vs_2019_, v_toList_2021_);
return v___x_2022_;
}
case 2:
{
lean_object* v_t_2023_; lean_object* v___x_2024_; 
lean_dec(v_h__4_2015_);
lean_dec(v_h__2_2013_);
lean_dec(v_h__1_2012_);
v_t_2023_ = lean_ctor_get(v_x_2011_, 0);
lean_inc_ref(v_t_2023_);
lean_dec_ref_known(v_x_2011_, 1);
v___x_2024_ = lean_apply_1(v_h__3_2014_, v_t_2023_);
return v___x_2024_;
}
default: 
{
lean_object* v_keys_2025_; lean_object* v_i_2026_; lean_object* v_v_2027_; lean_object* v___x_2028_; 
lean_dec(v_h__3_2014_);
lean_dec(v_h__2_2013_);
lean_dec(v_h__1_2012_);
v_keys_2025_ = lean_ctor_get(v_x_2011_, 0);
lean_inc_ref(v_keys_2025_);
v_i_2026_ = lean_ctor_get(v_x_2011_, 1);
lean_inc(v_i_2026_);
v_v_2027_ = lean_ctor_get(v_x_2011_, 2);
lean_inc(v_v_2027_);
lean_dec_ref_known(v_x_2011_, 3);
v___x_2028_ = lean_apply_3(v_h__4_2015_, v_keys_2025_, v_i_2026_, v_v_2027_);
return v___x_2028_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_weight_weights_match__1_splitter___redArg(lean_object* v_x_2029_, lean_object* v_h__1_2030_, lean_object* v_h__2_2031_){
_start:
{
if (lean_obj_tag(v_x_2029_) == 0)
{
lean_object* v___x_2032_; lean_object* v___x_2033_; 
lean_dec(v_h__2_2031_);
v___x_2032_ = lean_box(0);
v___x_2033_ = lean_apply_1(v_h__1_2030_, v___x_2032_);
return v___x_2033_;
}
else
{
lean_object* v_head_2034_; lean_object* v_tail_2035_; lean_object* v_fst_2036_; lean_object* v_snd_2037_; lean_object* v___x_2038_; 
lean_dec(v_h__1_2030_);
v_head_2034_ = lean_ctor_get(v_x_2029_, 0);
lean_inc(v_head_2034_);
v_tail_2035_ = lean_ctor_get(v_x_2029_, 1);
lean_inc(v_tail_2035_);
lean_dec_ref_known(v_x_2029_, 2);
v_fst_2036_ = lean_ctor_get(v_head_2034_, 0);
lean_inc(v_fst_2036_);
v_snd_2037_ = lean_ctor_get(v_head_2034_, 1);
lean_inc(v_snd_2037_);
lean_dec(v_head_2034_);
v___x_2038_ = lean_apply_3(v_h__2_2031_, v_fst_2036_, v_snd_2037_, v_tail_2035_);
return v___x_2038_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_weight_weights_match__1_splitter(lean_object* v_00_u03b1_2039_, lean_object* v_motive_2040_, lean_object* v_x_2041_, lean_object* v_h__1_2042_, lean_object* v_h__2_2043_){
_start:
{
if (lean_obj_tag(v_x_2041_) == 0)
{
lean_object* v___x_2044_; lean_object* v___x_2045_; 
lean_dec(v_h__2_2043_);
v___x_2044_ = lean_box(0);
v___x_2045_ = lean_apply_1(v_h__1_2042_, v___x_2044_);
return v___x_2045_;
}
else
{
lean_object* v_head_2046_; lean_object* v_tail_2047_; lean_object* v_fst_2048_; lean_object* v_snd_2049_; lean_object* v___x_2050_; 
lean_dec(v_h__1_2042_);
v_head_2046_ = lean_ctor_get(v_x_2041_, 0);
lean_inc(v_head_2046_);
v_tail_2047_ = lean_ctor_get(v_x_2041_, 1);
lean_inc(v_tail_2047_);
lean_dec_ref_known(v_x_2041_, 2);
v_fst_2048_ = lean_ctor_get(v_head_2046_, 0);
lean_inc(v_fst_2048_);
v_snd_2049_ = lean_ctor_get(v_head_2046_, 1);
lean_inc(v_snd_2049_);
lean_dec(v_head_2046_);
v___x_2050_ = lean_apply_3(v_h__2_2043_, v_fst_2048_, v_snd_2049_, v_tail_2047_);
return v___x_2050_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___lam__0(lean_object* v_x1_2051_, lean_object* v_x2_2052_){
_start:
{
lean_object* v_snd_2053_; lean_object* v_snd_2054_; lean_object* v_snd_2055_; lean_object* v_snd_2056_; uint8_t v___x_2057_; 
v_snd_2053_ = lean_ctor_get(v_x1_2051_, 1);
v_snd_2054_ = lean_ctor_get(v_x2_2052_, 1);
v_snd_2055_ = lean_ctor_get(v_snd_2053_, 1);
v_snd_2056_ = lean_ctor_get(v_snd_2054_, 1);
v___x_2057_ = lean_nat_dec_lt(v_snd_2055_, v_snd_2056_);
return v___x_2057_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___lam__0___boxed(lean_object* v_x1_2058_, lean_object* v_x2_2059_){
_start:
{
uint8_t v_res_2060_; lean_object* v_r_2061_; 
v_res_2060_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___lam__0(v_x1_2058_, v_x2_2059_);
lean_dec_ref(v_x2_2059_);
lean_dec_ref(v_x1_2058_);
v_r_2061_ = lean_box(v_res_2060_);
return v_r_2061_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg___usize(size_t v_n_2062_, size_t v_lo_2063_, size_t v_hi_2064_, lean_object* v_fst_2065_, lean_object* v_fst_2066_, size_t v_snd_2067_, lean_object* v_as_2068_, lean_object* v_i_2069_, size_t v_k_2070_){
_start:
{
lean_object* v_hi_2071_; lean_object* v_k_2072_; uint8_t v___x_2073_; 
v_hi_2071_ = lean_usize_to_nat(v_hi_2064_);
v_k_2072_ = lean_usize_to_nat(v_k_2070_);
v___x_2073_ = lean_usize_dec_lt(v_k_2070_, v_hi_2064_);
if (v___x_2073_ == 0)
{
lean_object* v___x_2074_; lean_object* v___x_2075_; 
lean_dec(v_k_2072_);
v___x_2074_ = lean_array_fswap(v_as_2068_, v_i_2069_, v_hi_2071_);
lean_dec(v_hi_2071_);
v___x_2075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2075_, 0, v_i_2069_);
lean_ctor_set(v___x_2075_, 1, v___x_2074_);
return v___x_2075_;
}
else
{
lean_object* v___x_2076_; lean_object* v_snd_2077_; lean_object* v_snd_2078_; lean_object* v_snd_2079_; uint8_t v___x_2080_; 
lean_dec(v_hi_2071_);
v___x_2076_ = lean_array_uget_borrowed(v_as_2068_, v_k_2070_);
v_snd_2077_ = lean_ctor_get(v___x_2076_, 1);
v_snd_2078_ = lean_ctor_get(v_snd_2077_, 1);
v_snd_2079_ = lean_usize_to_nat(v_snd_2067_);
v___x_2080_ = lean_nat_dec_lt(v_snd_2078_, v_snd_2079_);
lean_dec(v_snd_2079_);
if (v___x_2080_ == 0)
{
size_t v___x_2081_; size_t v___x_2082_; 
lean_dec(v_k_2072_);
v___x_2081_ = ((size_t)1ULL);
v___x_2082_ = lean_usize_add(v_k_2070_, v___x_2081_);
v_k_2070_ = v___x_2082_;
goto _start;
}
else
{
lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; size_t v___x_2087_; size_t v___x_2088_; 
v___x_2084_ = lean_array_fswap(v_as_2068_, v_i_2069_, v_k_2072_);
lean_dec(v_k_2072_);
v___x_2085_ = lean_unsigned_to_nat(1u);
v___x_2086_ = lean_nat_add(v_i_2069_, v___x_2085_);
lean_dec(v_i_2069_);
v___x_2087_ = ((size_t)1ULL);
v___x_2088_ = lean_usize_add(v_k_2070_, v___x_2087_);
v_as_2068_ = v___x_2084_;
v_i_2069_ = v___x_2086_;
v_k_2070_ = v___x_2088_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg(lean_object* v_n_2090_, lean_object* v_lo_2091_, lean_object* v_hi_2092_, lean_object* v_fst_2093_, lean_object* v_fst_2094_, lean_object* v_snd_2095_, lean_object* v_as_2096_, lean_object* v_i_2097_, lean_object* v_k_2098_){
_start:
{
uint8_t v___x_2115_; 
v___x_2115_ = lean_is_scalar(v_n_2090_);
if (v___x_2115_ == 0)
{
goto v___jp_2099_;
}
else
{
uint8_t v___x_2116_; 
v___x_2116_ = lean_is_scalar(v_lo_2091_);
if (v___x_2116_ == 0)
{
goto v___jp_2099_;
}
else
{
uint8_t v___x_2117_; 
v___x_2117_ = lean_is_scalar(v_hi_2092_);
if (v___x_2117_ == 0)
{
goto v___jp_2099_;
}
else
{
uint8_t v___x_2118_; 
v___x_2118_ = lean_is_scalar(v_snd_2095_);
if (v___x_2118_ == 0)
{
goto v___jp_2099_;
}
else
{
uint8_t v___x_2119_; 
v___x_2119_ = lean_is_scalar(v_k_2098_);
if (v___x_2119_ == 0)
{
goto v___jp_2099_;
}
else
{
size_t v___x_2120_; size_t v___x_2121_; size_t v___x_2122_; size_t v___x_2123_; size_t v___x_2124_; lean_object* v___x_2125_; 
v___x_2120_ = lean_usize_of_nat(v_n_2090_);
v___x_2121_ = lean_usize_of_nat(v_lo_2091_);
v___x_2122_ = lean_usize_of_nat(v_hi_2092_);
v___x_2123_ = lean_usize_of_nat(v_snd_2095_);
v___x_2124_ = lean_usize_of_nat(v_k_2098_);
lean_dec(v_k_2098_);
v___x_2125_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg___usize(v___x_2120_, v___x_2121_, v___x_2122_, v_fst_2093_, v_fst_2094_, v___x_2123_, v_as_2096_, v_i_2097_, v___x_2124_);
return v___x_2125_;
}
}
}
}
}
v___jp_2099_:
{
uint8_t v___x_2100_; 
v___x_2100_ = lean_nat_dec_lt(v_k_2098_, v_hi_2092_);
if (v___x_2100_ == 0)
{
lean_object* v___x_2101_; lean_object* v___x_2102_; 
lean_dec(v_k_2098_);
v___x_2101_ = lean_array_fswap(v_as_2096_, v_i_2097_, v_hi_2092_);
v___x_2102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2102_, 0, v_i_2097_);
lean_ctor_set(v___x_2102_, 1, v___x_2101_);
return v___x_2102_;
}
else
{
lean_object* v___x_2103_; lean_object* v_snd_2104_; lean_object* v_snd_2105_; uint8_t v___x_2106_; 
v___x_2103_ = lean_array_fget_borrowed(v_as_2096_, v_k_2098_);
v_snd_2104_ = lean_ctor_get(v___x_2103_, 1);
v_snd_2105_ = lean_ctor_get(v_snd_2104_, 1);
v___x_2106_ = lean_nat_dec_lt(v_snd_2105_, v_snd_2095_);
if (v___x_2106_ == 0)
{
lean_object* v___x_2107_; lean_object* v___x_2108_; 
v___x_2107_ = lean_unsigned_to_nat(1u);
v___x_2108_ = lean_nat_add(v_k_2098_, v___x_2107_);
lean_dec(v_k_2098_);
v_k_2098_ = v___x_2108_;
goto _start;
}
else
{
lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2110_ = lean_array_fswap(v_as_2096_, v_i_2097_, v_k_2098_);
v___x_2111_ = lean_unsigned_to_nat(1u);
v___x_2112_ = lean_nat_add(v_i_2097_, v___x_2111_);
lean_dec(v_i_2097_);
v___x_2113_ = lean_nat_add(v_k_2098_, v___x_2111_);
lean_dec(v_k_2098_);
v_as_2096_ = v___x_2110_;
v_i_2097_ = v___x_2112_;
v_k_2098_ = v___x_2113_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg___usize___boxed(lean_object* v_n_2126_, lean_object* v_lo_2127_, lean_object* v_hi_2128_, lean_object* v_fst_2129_, lean_object* v_fst_2130_, lean_object* v_snd_2131_, lean_object* v_as_2132_, lean_object* v_i_2133_, lean_object* v_k_2134_){
_start:
{
size_t v_n_boxed_2135_; size_t v_lo_boxed_2136_; size_t v_hi_boxed_2137_; size_t v_snd_boxed_2138_; size_t v_k_boxed_2139_; lean_object* v_res_2140_; 
v_n_boxed_2135_ = lean_unbox_usize(v_n_2126_);
lean_dec(v_n_2126_);
v_lo_boxed_2136_ = lean_unbox_usize(v_lo_2127_);
lean_dec(v_lo_2127_);
v_hi_boxed_2137_ = lean_unbox_usize(v_hi_2128_);
lean_dec(v_hi_2128_);
v_snd_boxed_2138_ = lean_unbox_usize(v_snd_2131_);
lean_dec(v_snd_2131_);
v_k_boxed_2139_ = lean_unbox_usize(v_k_2134_);
lean_dec(v_k_2134_);
v_res_2140_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg___usize(v_n_boxed_2135_, v_lo_boxed_2136_, v_hi_boxed_2137_, v_fst_2129_, v_fst_2130_, v_snd_boxed_2138_, v_as_2132_, v_i_2133_, v_k_boxed_2139_);
lean_dec_ref(v_fst_2130_);
lean_dec(v_fst_2129_);
return v_res_2140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg___boxed(lean_object* v_n_2141_, lean_object* v_lo_2142_, lean_object* v_hi_2143_, lean_object* v_fst_2144_, lean_object* v_fst_2145_, lean_object* v_snd_2146_, lean_object* v_as_2147_, lean_object* v_i_2148_, lean_object* v_k_2149_){
_start:
{
lean_object* v_res_2150_; 
v_res_2150_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg(v_n_2141_, v_lo_2142_, v_hi_2143_, v_fst_2144_, v_fst_2145_, v_snd_2146_, v_as_2147_, v_i_2148_, v_k_2149_);
lean_dec(v_snd_2146_);
lean_dec_ref(v_fst_2145_);
lean_dec(v_fst_2144_);
lean_dec(v_hi_2143_);
lean_dec(v_lo_2142_);
lean_dec(v_n_2141_);
return v_res_2150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg(lean_object* v_n_2151_, lean_object* v_as_2152_, lean_object* v_lo_2153_, lean_object* v_hi_2154_){
_start:
{
uint8_t v___x_2155_; 
v___x_2155_ = lean_nat_dec_lt(v_lo_2153_, v_hi_2154_);
if (v___x_2155_ == 0)
{
lean_dec(v_lo_2153_);
return v_as_2152_;
}
else
{
lean_object* v___y_2157_; lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v_mid_2173_; lean_object* v___y_2175_; lean_object* v___y_2181_; lean_object* v___x_2186_; lean_object* v___x_2187_; uint8_t v___x_2188_; 
v___x_2171_ = lean_nat_add(v_lo_2153_, v_hi_2154_);
v___x_2172_ = lean_unsigned_to_nat(1u);
v_mid_2173_ = lean_nat_shiftr(v___x_2171_, v___x_2172_);
lean_dec(v___x_2171_);
v___x_2186_ = lean_array_fget_borrowed(v_as_2152_, v_mid_2173_);
v___x_2187_ = lean_array_fget_borrowed(v_as_2152_, v_lo_2153_);
v___x_2188_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___lam__0(v___x_2186_, v___x_2187_);
if (v___x_2188_ == 0)
{
v___y_2181_ = v_as_2152_;
goto v___jp_2180_;
}
else
{
lean_object* v___x_2189_; 
v___x_2189_ = lean_array_fswap(v_as_2152_, v_lo_2153_, v_mid_2173_);
v___y_2181_ = v___x_2189_;
goto v___jp_2180_;
}
v___jp_2156_:
{
lean_object* v_pivot_2158_; lean_object* v___f_2159_; lean_object* v___f_2160_; lean_object* v___f_2161_; lean_object* v___f_2162_; lean_object* v___x_2163_; lean_object* v_fst_2164_; lean_object* v_snd_2165_; uint8_t v___x_2166_; 
v_pivot_2158_ = lean_array_fget_borrowed(v___y_2157_, v_hi_2154_);
v___f_2159_ = lean_ctor_get(v_pivot_2158_, 1);
v___f_2160_ = lean_ctor_get(v_pivot_2158_, 0);
lean_inc(v___f_2160_);
v___f_2161_ = lean_ctor_get(v___f_2159_, 0);
lean_inc(v___f_2161_);
v___f_2162_ = lean_ctor_get(v___f_2159_, 1);
lean_inc(v___f_2162_);
lean_inc_n(v_lo_2153_, 2);
v___x_2163_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg(v_n_2151_, v_lo_2153_, v_hi_2154_, v___f_2160_, v___f_2161_, v___f_2162_, v___y_2157_, v_lo_2153_, v_lo_2153_);
lean_dec(v___f_2162_);
lean_dec(v___f_2161_);
lean_dec(v___f_2160_);
v_fst_2164_ = lean_ctor_get(v___x_2163_, 0);
lean_inc(v_fst_2164_);
v_snd_2165_ = lean_ctor_get(v___x_2163_, 1);
lean_inc(v_snd_2165_);
lean_dec_ref(v___x_2163_);
v___x_2166_ = lean_nat_dec_le(v_hi_2154_, v_fst_2164_);
if (v___x_2166_ == 0)
{
lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2167_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg(v_n_2151_, v_snd_2165_, v_lo_2153_, v_fst_2164_);
v___x_2168_ = lean_unsigned_to_nat(1u);
v___x_2169_ = lean_nat_add(v_fst_2164_, v___x_2168_);
lean_dec(v_fst_2164_);
v_as_2152_ = v___x_2167_;
v_lo_2153_ = v___x_2169_;
goto _start;
}
else
{
lean_dec(v_fst_2164_);
lean_dec(v_lo_2153_);
return v_snd_2165_;
}
}
v___jp_2174_:
{
lean_object* v___x_2176_; lean_object* v___x_2177_; uint8_t v___x_2178_; 
v___x_2176_ = lean_array_fget_borrowed(v___y_2175_, v_mid_2173_);
v___x_2177_ = lean_array_fget_borrowed(v___y_2175_, v_hi_2154_);
v___x_2178_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___lam__0(v___x_2176_, v___x_2177_);
if (v___x_2178_ == 0)
{
lean_dec(v_mid_2173_);
v___y_2157_ = v___y_2175_;
goto v___jp_2156_;
}
else
{
lean_object* v___x_2179_; 
v___x_2179_ = lean_array_fswap(v___y_2175_, v_mid_2173_, v_hi_2154_);
lean_dec(v_mid_2173_);
v___y_2157_ = v___x_2179_;
goto v___jp_2156_;
}
}
v___jp_2180_:
{
lean_object* v___x_2182_; lean_object* v___x_2183_; uint8_t v___x_2184_; 
v___x_2182_ = lean_array_fget_borrowed(v___y_2181_, v_hi_2154_);
v___x_2183_ = lean_array_fget_borrowed(v___y_2181_, v_lo_2153_);
v___x_2184_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___lam__0(v___x_2182_, v___x_2183_);
if (v___x_2184_ == 0)
{
v___y_2175_ = v___y_2181_;
goto v___jp_2174_;
}
else
{
lean_object* v___x_2185_; 
v___x_2185_ = lean_array_fswap(v___y_2181_, v_lo_2153_, v_hi_2154_);
v___y_2175_ = v___x_2185_;
goto v___jp_2174_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg___boxed(lean_object* v_n_2190_, lean_object* v_as_2191_, lean_object* v_lo_2192_, lean_object* v_hi_2193_){
_start:
{
lean_object* v_res_2194_; 
v_res_2194_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg(v_n_2190_, v_as_2191_, v_lo_2192_, v_hi_2193_);
lean_dec(v_hi_2193_);
lean_dec(v_n_2190_);
return v_res_2194_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__5___redArg(lean_object* v_a_2195_, lean_object* v_b_2196_, lean_object* v_x_2197_){
_start:
{
if (lean_obj_tag(v_x_2197_) == 0)
{
lean_dec(v_b_2196_);
lean_dec(v_a_2195_);
return v_x_2197_;
}
else
{
lean_object* v_key_2198_; lean_object* v_value_2199_; lean_object* v_tail_2200_; lean_object* v___x_2202_; uint8_t v_isShared_2203_; uint8_t v_isSharedCheck_2212_; 
v_key_2198_ = lean_ctor_get(v_x_2197_, 0);
v_value_2199_ = lean_ctor_get(v_x_2197_, 1);
v_tail_2200_ = lean_ctor_get(v_x_2197_, 2);
v_isSharedCheck_2212_ = !lean_is_exclusive(v_x_2197_);
if (v_isSharedCheck_2212_ == 0)
{
v___x_2202_ = v_x_2197_;
v_isShared_2203_ = v_isSharedCheck_2212_;
goto v_resetjp_2201_;
}
else
{
lean_inc(v_tail_2200_);
lean_inc(v_value_2199_);
lean_inc(v_key_2198_);
lean_dec(v_x_2197_);
v___x_2202_ = lean_box(0);
v_isShared_2203_ = v_isSharedCheck_2212_;
goto v_resetjp_2201_;
}
v_resetjp_2201_:
{
uint8_t v___x_2204_; 
v___x_2204_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_2198_, v_a_2195_);
if (v___x_2204_ == 0)
{
lean_object* v___x_2205_; lean_object* v___x_2207_; 
v___x_2205_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__5___redArg(v_a_2195_, v_b_2196_, v_tail_2200_);
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 2, v___x_2205_);
v___x_2207_ = v___x_2202_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2208_; 
v_reuseFailAlloc_2208_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2208_, 0, v_key_2198_);
lean_ctor_set(v_reuseFailAlloc_2208_, 1, v_value_2199_);
lean_ctor_set(v_reuseFailAlloc_2208_, 2, v___x_2205_);
v___x_2207_ = v_reuseFailAlloc_2208_;
goto v_reusejp_2206_;
}
v_reusejp_2206_:
{
return v___x_2207_;
}
}
else
{
lean_object* v___x_2210_; 
lean_dec(v_value_2199_);
lean_dec(v_key_2198_);
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 1, v_b_2196_);
lean_ctor_set(v___x_2202_, 0, v_a_2195_);
v___x_2210_ = v___x_2202_;
goto v_reusejp_2209_;
}
else
{
lean_object* v_reuseFailAlloc_2211_; 
v_reuseFailAlloc_2211_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2211_, 0, v_a_2195_);
lean_ctor_set(v_reuseFailAlloc_2211_, 1, v_b_2196_);
lean_ctor_set(v_reuseFailAlloc_2211_, 2, v_tail_2200_);
v___x_2210_ = v_reuseFailAlloc_2211_;
goto v_reusejp_2209_;
}
v_reusejp_2209_:
{
return v___x_2210_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5_spec__9___redArg(lean_object* v_x_2213_, lean_object* v_x_2214_){
_start:
{
if (lean_obj_tag(v_x_2214_) == 0)
{
return v_x_2213_;
}
else
{
lean_object* v_key_2215_; lean_object* v_value_2216_; lean_object* v_tail_2217_; lean_object* v___x_2219_; uint8_t v_isShared_2220_; uint8_t v_isSharedCheck_2240_; 
v_key_2215_ = lean_ctor_get(v_x_2214_, 0);
v_value_2216_ = lean_ctor_get(v_x_2214_, 1);
v_tail_2217_ = lean_ctor_get(v_x_2214_, 2);
v_isSharedCheck_2240_ = !lean_is_exclusive(v_x_2214_);
if (v_isSharedCheck_2240_ == 0)
{
v___x_2219_ = v_x_2214_;
v_isShared_2220_ = v_isSharedCheck_2240_;
goto v_resetjp_2218_;
}
else
{
lean_inc(v_tail_2217_);
lean_inc(v_value_2216_);
lean_inc(v_key_2215_);
lean_dec(v_x_2214_);
v___x_2219_ = lean_box(0);
v_isShared_2220_ = v_isSharedCheck_2240_;
goto v_resetjp_2218_;
}
v_resetjp_2218_:
{
lean_object* v___x_2221_; uint64_t v___x_2222_; uint64_t v___x_2223_; uint64_t v___x_2224_; uint64_t v_fold_2225_; uint64_t v___x_2226_; uint64_t v___x_2227_; uint64_t v___x_2228_; size_t v___x_2229_; size_t v___x_2230_; size_t v___x_2231_; size_t v___x_2232_; size_t v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2236_; 
v___x_2221_ = lean_array_get_size(v_x_2213_);
v___x_2222_ = l_Lean_Meta_DiscrTree_Key_hash(v_key_2215_);
v___x_2223_ = 32ULL;
v___x_2224_ = lean_uint64_shift_right(v___x_2222_, v___x_2223_);
v_fold_2225_ = lean_uint64_xor(v___x_2222_, v___x_2224_);
v___x_2226_ = 16ULL;
v___x_2227_ = lean_uint64_shift_right(v_fold_2225_, v___x_2226_);
v___x_2228_ = lean_uint64_xor(v_fold_2225_, v___x_2227_);
v___x_2229_ = lean_uint64_to_usize(v___x_2228_);
v___x_2230_ = lean_usize_of_nat(v___x_2221_);
v___x_2231_ = ((size_t)1ULL);
v___x_2232_ = lean_usize_sub(v___x_2230_, v___x_2231_);
v___x_2233_ = lean_usize_land(v___x_2229_, v___x_2232_);
v___x_2234_ = lean_array_uget_borrowed(v_x_2213_, v___x_2233_);
lean_inc(v___x_2234_);
if (v_isShared_2220_ == 0)
{
lean_ctor_set(v___x_2219_, 2, v___x_2234_);
v___x_2236_ = v___x_2219_;
goto v_reusejp_2235_;
}
else
{
lean_object* v_reuseFailAlloc_2239_; 
v_reuseFailAlloc_2239_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2239_, 0, v_key_2215_);
lean_ctor_set(v_reuseFailAlloc_2239_, 1, v_value_2216_);
lean_ctor_set(v_reuseFailAlloc_2239_, 2, v___x_2234_);
v___x_2236_ = v_reuseFailAlloc_2239_;
goto v_reusejp_2235_;
}
v_reusejp_2235_:
{
lean_object* v___x_2237_; 
v___x_2237_ = lean_array_uset(v_x_2213_, v___x_2233_, v___x_2236_);
v_x_2213_ = v___x_2237_;
v_x_2214_ = v_tail_2217_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg___usize(size_t v_i_2241_, lean_object* v_source_2242_, lean_object* v_target_2243_){
_start:
{
size_t v___x_2244_; uint8_t v___x_2245_; 
v___x_2244_ = lean_array_size(v_source_2242_);
v___x_2245_ = lean_usize_dec_lt(v_i_2241_, v___x_2244_);
if (v___x_2245_ == 0)
{
lean_dec_ref(v_source_2242_);
return v_target_2243_;
}
else
{
lean_object* v_es_2246_; lean_object* v___x_2247_; lean_object* v_source_2248_; lean_object* v_target_2249_; size_t v___x_2250_; size_t v___x_2251_; 
v_es_2246_ = lean_array_uget(v_source_2242_, v_i_2241_);
v___x_2247_ = lean_box(0);
v_source_2248_ = lean_array_uset(v_source_2242_, v_i_2241_, v___x_2247_);
v_target_2249_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5_spec__9___redArg(v_target_2243_, v_es_2246_);
v___x_2250_ = ((size_t)1ULL);
v___x_2251_ = lean_usize_add(v_i_2241_, v___x_2250_);
v_i_2241_ = v___x_2251_;
v_source_2242_ = v_source_2248_;
v_target_2243_ = v_target_2249_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg(lean_object* v_i_2253_, lean_object* v_source_2254_, lean_object* v_target_2255_){
_start:
{
uint8_t v___x_2256_; 
v___x_2256_ = lean_is_scalar(v_i_2253_);
if (v___x_2256_ == 0)
{
lean_object* v___x_2257_; uint8_t v___x_2258_; 
v___x_2257_ = lean_array_get_size(v_source_2254_);
v___x_2258_ = lean_nat_dec_lt(v_i_2253_, v___x_2257_);
if (v___x_2258_ == 0)
{
lean_dec_ref(v_source_2254_);
lean_dec(v_i_2253_);
return v_target_2255_;
}
else
{
lean_object* v_es_2259_; lean_object* v___x_2260_; lean_object* v_source_2261_; lean_object* v_target_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; 
v_es_2259_ = lean_array_fget(v_source_2254_, v_i_2253_);
v___x_2260_ = lean_box(0);
v_source_2261_ = lean_array_fset(v_source_2254_, v_i_2253_, v___x_2260_);
v_target_2262_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5_spec__9___redArg(v_target_2255_, v_es_2259_);
v___x_2263_ = lean_unsigned_to_nat(1u);
v___x_2264_ = lean_nat_add(v_i_2253_, v___x_2263_);
lean_dec(v_i_2253_);
v_i_2253_ = v___x_2264_;
v_source_2254_ = v_source_2261_;
v_target_2255_ = v_target_2262_;
goto _start;
}
}
else
{
size_t v___x_2266_; lean_object* v___x_2267_; 
v___x_2266_ = lean_usize_of_nat(v_i_2253_);
lean_dec(v_i_2253_);
v___x_2267_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg___usize(v___x_2266_, v_source_2254_, v_target_2255_);
return v___x_2267_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object* v_i_2268_, lean_object* v_source_2269_, lean_object* v_target_2270_){
_start:
{
size_t v_i_boxed_2271_; lean_object* v_res_2272_; 
v_i_boxed_2271_ = lean_unbox_usize(v_i_2268_);
lean_dec(v_i_2268_);
v_res_2272_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg___usize(v_i_boxed_2271_, v_source_2269_, v_target_2270_);
return v_res_2272_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4___redArg(lean_object* v_data_2273_){
_start:
{
lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v_nbuckets_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; 
v___x_2274_ = lean_array_get_size(v_data_2273_);
v___x_2275_ = lean_unsigned_to_nat(2u);
v_nbuckets_2276_ = lean_nat_mul(v___x_2274_, v___x_2275_);
v___x_2277_ = lean_unsigned_to_nat(0u);
v___x_2278_ = lean_box(0);
v___x_2279_ = lean_mk_array(v_nbuckets_2276_, v___x_2278_);
v___x_2280_ = lean_array_propagate_mark(v_data_2273_, v___x_2279_);
v___x_2281_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg(v___x_2277_, v_data_2273_, v___x_2280_);
return v___x_2281_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3___redArg(lean_object* v_a_2282_, lean_object* v_x_2283_){
_start:
{
if (lean_obj_tag(v_x_2283_) == 0)
{
uint8_t v___x_2284_; 
v___x_2284_ = 0;
return v___x_2284_;
}
else
{
lean_object* v_key_2285_; lean_object* v_tail_2286_; uint8_t v___x_2287_; 
v_key_2285_ = lean_ctor_get(v_x_2283_, 0);
v_tail_2286_ = lean_ctor_get(v_x_2283_, 2);
v___x_2287_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_2285_, v_a_2282_);
if (v___x_2287_ == 0)
{
v_x_2283_ = v_tail_2286_;
goto _start;
}
else
{
return v___x_2287_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3___redArg___boxed(lean_object* v_a_2289_, lean_object* v_x_2290_){
_start:
{
uint8_t v_res_2291_; lean_object* v_r_2292_; 
v_res_2291_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3___redArg(v_a_2289_, v_x_2290_);
lean_dec(v_x_2290_);
lean_dec(v_a_2289_);
v_r_2292_ = lean_box(v_res_2291_);
return v_r_2292_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2___redArg(lean_object* v_m_2293_, lean_object* v_a_2294_, lean_object* v_b_2295_){
_start:
{
lean_object* v_size_2296_; lean_object* v_buckets_2297_; lean_object* v___x_2299_; uint8_t v_isShared_2300_; uint8_t v_isSharedCheck_2340_; 
v_size_2296_ = lean_ctor_get(v_m_2293_, 0);
v_buckets_2297_ = lean_ctor_get(v_m_2293_, 1);
v_isSharedCheck_2340_ = !lean_is_exclusive(v_m_2293_);
if (v_isSharedCheck_2340_ == 0)
{
v___x_2299_ = v_m_2293_;
v_isShared_2300_ = v_isSharedCheck_2340_;
goto v_resetjp_2298_;
}
else
{
lean_inc(v_buckets_2297_);
lean_inc(v_size_2296_);
lean_dec(v_m_2293_);
v___x_2299_ = lean_box(0);
v_isShared_2300_ = v_isSharedCheck_2340_;
goto v_resetjp_2298_;
}
v_resetjp_2298_:
{
lean_object* v___x_2301_; uint64_t v___x_2302_; uint64_t v___x_2303_; uint64_t v___x_2304_; uint64_t v_fold_2305_; uint64_t v___x_2306_; uint64_t v___x_2307_; uint64_t v___x_2308_; size_t v___x_2309_; size_t v___x_2310_; size_t v___x_2311_; size_t v___x_2312_; size_t v___x_2313_; lean_object* v_bkt_2314_; uint8_t v___x_2315_; 
v___x_2301_ = lean_array_get_size(v_buckets_2297_);
v___x_2302_ = l_Lean_Meta_DiscrTree_Key_hash(v_a_2294_);
v___x_2303_ = 32ULL;
v___x_2304_ = lean_uint64_shift_right(v___x_2302_, v___x_2303_);
v_fold_2305_ = lean_uint64_xor(v___x_2302_, v___x_2304_);
v___x_2306_ = 16ULL;
v___x_2307_ = lean_uint64_shift_right(v_fold_2305_, v___x_2306_);
v___x_2308_ = lean_uint64_xor(v_fold_2305_, v___x_2307_);
v___x_2309_ = lean_uint64_to_usize(v___x_2308_);
v___x_2310_ = lean_usize_of_nat(v___x_2301_);
v___x_2311_ = ((size_t)1ULL);
v___x_2312_ = lean_usize_sub(v___x_2310_, v___x_2311_);
v___x_2313_ = lean_usize_land(v___x_2309_, v___x_2312_);
v_bkt_2314_ = lean_array_uget_borrowed(v_buckets_2297_, v___x_2313_);
v___x_2315_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3___redArg(v_a_2294_, v_bkt_2314_);
if (v___x_2315_ == 0)
{
lean_object* v___x_2316_; lean_object* v_size_x27_2317_; lean_object* v___x_2318_; lean_object* v_buckets_x27_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; uint8_t v___x_2325_; 
v___x_2316_ = lean_unsigned_to_nat(1u);
v_size_x27_2317_ = lean_nat_add(v_size_2296_, v___x_2316_);
lean_dec(v_size_2296_);
lean_inc(v_bkt_2314_);
v___x_2318_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2318_, 0, v_a_2294_);
lean_ctor_set(v___x_2318_, 1, v_b_2295_);
lean_ctor_set(v___x_2318_, 2, v_bkt_2314_);
v_buckets_x27_2319_ = lean_array_uset(v_buckets_2297_, v___x_2313_, v___x_2318_);
v___x_2320_ = lean_unsigned_to_nat(4u);
v___x_2321_ = lean_nat_mul(v_size_x27_2317_, v___x_2320_);
v___x_2322_ = lean_unsigned_to_nat(3u);
v___x_2323_ = lean_nat_div(v___x_2321_, v___x_2322_);
lean_dec(v___x_2321_);
v___x_2324_ = lean_array_get_size(v_buckets_x27_2319_);
v___x_2325_ = lean_nat_dec_le(v___x_2323_, v___x_2324_);
lean_dec(v___x_2323_);
if (v___x_2325_ == 0)
{
lean_object* v_val_2326_; lean_object* v___x_2328_; 
v_val_2326_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4___redArg(v_buckets_x27_2319_);
if (v_isShared_2300_ == 0)
{
lean_ctor_set(v___x_2299_, 1, v_val_2326_);
lean_ctor_set(v___x_2299_, 0, v_size_x27_2317_);
v___x_2328_ = v___x_2299_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v_size_x27_2317_);
lean_ctor_set(v_reuseFailAlloc_2329_, 1, v_val_2326_);
v___x_2328_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
return v___x_2328_;
}
}
else
{
lean_object* v___x_2331_; 
if (v_isShared_2300_ == 0)
{
lean_ctor_set(v___x_2299_, 1, v_buckets_x27_2319_);
lean_ctor_set(v___x_2299_, 0, v_size_x27_2317_);
v___x_2331_ = v___x_2299_;
goto v_reusejp_2330_;
}
else
{
lean_object* v_reuseFailAlloc_2332_; 
v_reuseFailAlloc_2332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2332_, 0, v_size_x27_2317_);
lean_ctor_set(v_reuseFailAlloc_2332_, 1, v_buckets_x27_2319_);
v___x_2331_ = v_reuseFailAlloc_2332_;
goto v_reusejp_2330_;
}
v_reusejp_2330_:
{
return v___x_2331_;
}
}
}
else
{
lean_object* v___x_2333_; lean_object* v_buckets_x27_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2338_; 
lean_inc(v_bkt_2314_);
v___x_2333_ = lean_box(0);
v_buckets_x27_2334_ = lean_array_uset(v_buckets_2297_, v___x_2313_, v___x_2333_);
v___x_2335_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__5___redArg(v_a_2294_, v_b_2295_, v_bkt_2314_);
v___x_2336_ = lean_array_uset(v_buckets_x27_2334_, v___x_2313_, v___x_2335_);
if (v_isShared_2300_ == 0)
{
lean_ctor_set(v___x_2299_, 1, v___x_2336_);
v___x_2338_ = v___x_2299_;
goto v_reusejp_2337_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v_size_2296_);
lean_ctor_set(v_reuseFailAlloc_2339_, 1, v___x_2336_);
v___x_2338_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2337_;
}
v_reusejp_2337_:
{
return v___x_2338_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1___redArg(lean_object* v_a_2341_, lean_object* v_x_2342_){
_start:
{
if (lean_obj_tag(v_x_2342_) == 0)
{
lean_object* v___x_2343_; 
v___x_2343_ = lean_box(0);
return v___x_2343_;
}
else
{
lean_object* v_key_2344_; lean_object* v_value_2345_; lean_object* v_tail_2346_; uint8_t v___x_2347_; 
v_key_2344_ = lean_ctor_get(v_x_2342_, 0);
v_value_2345_ = lean_ctor_get(v_x_2342_, 1);
v_tail_2346_ = lean_ctor_get(v_x_2342_, 2);
v___x_2347_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_2344_, v_a_2341_);
if (v___x_2347_ == 0)
{
v_x_2342_ = v_tail_2346_;
goto _start;
}
else
{
lean_object* v___x_2349_; 
lean_inc(v_value_2345_);
v___x_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2349_, 0, v_value_2345_);
return v___x_2349_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1___redArg___boxed(lean_object* v_a_2350_, lean_object* v_x_2351_){
_start:
{
lean_object* v_res_2352_; 
v_res_2352_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1___redArg(v_a_2350_, v_x_2351_);
lean_dec(v_x_2351_);
lean_dec(v_a_2350_);
return v_res_2352_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1___redArg(lean_object* v_m_2353_, lean_object* v_a_2354_){
_start:
{
lean_object* v_buckets_2355_; lean_object* v___x_2356_; uint64_t v___x_2357_; uint64_t v___x_2358_; uint64_t v___x_2359_; uint64_t v_fold_2360_; uint64_t v___x_2361_; uint64_t v___x_2362_; uint64_t v___x_2363_; size_t v___x_2364_; size_t v___x_2365_; size_t v___x_2366_; size_t v___x_2367_; size_t v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; 
v_buckets_2355_ = lean_ctor_get(v_m_2353_, 1);
v___x_2356_ = lean_array_get_size(v_buckets_2355_);
v___x_2357_ = l_Lean_Meta_DiscrTree_Key_hash(v_a_2354_);
v___x_2358_ = 32ULL;
v___x_2359_ = lean_uint64_shift_right(v___x_2357_, v___x_2358_);
v_fold_2360_ = lean_uint64_xor(v___x_2357_, v___x_2359_);
v___x_2361_ = 16ULL;
v___x_2362_ = lean_uint64_shift_right(v_fold_2360_, v___x_2361_);
v___x_2363_ = lean_uint64_xor(v_fold_2360_, v___x_2362_);
v___x_2364_ = lean_uint64_to_usize(v___x_2363_);
v___x_2365_ = lean_usize_of_nat(v___x_2356_);
v___x_2366_ = ((size_t)1ULL);
v___x_2367_ = lean_usize_sub(v___x_2365_, v___x_2366_);
v___x_2368_ = lean_usize_land(v___x_2364_, v___x_2367_);
v___x_2369_ = lean_array_uget_borrowed(v_buckets_2355_, v___x_2368_);
v___x_2370_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1___redArg(v_a_2354_, v___x_2369_);
return v___x_2370_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1___redArg___boxed(lean_object* v_m_2371_, lean_object* v_a_2372_){
_start:
{
lean_object* v_res_2373_; 
v_res_2373_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1___redArg(v_m_2371_, v_a_2372_);
lean_dec(v_a_2372_);
lean_dec_ref(v_m_2371_);
return v_res_2373_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___redArg(lean_object* v_as_2374_, size_t v_sz_2375_, size_t v_i_2376_, lean_object* v_fst_2377_, lean_object* v_fst_2378_, lean_object* v_snd_2379_){
_start:
{
uint8_t v___x_2380_; 
v___x_2380_ = lean_usize_dec_lt(v_i_2376_, v_sz_2375_);
if (v___x_2380_ == 0)
{
lean_object* v___s_2381_; lean_object* v___s_2382_; 
v___s_2381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2381_, 0, v_fst_2378_);
lean_ctor_set(v___s_2381_, 1, v_snd_2379_);
v___s_2382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2382_, 0, v_fst_2377_);
lean_ctor_set(v___s_2382_, 1, v___s_2381_);
return v___s_2382_;
}
else
{
lean_object* v_a_2383_; lean_object* v_fst_2384_; lean_object* v_snd_2385_; lean_object* v___x_2387_; uint8_t v_isShared_2388_; uint8_t v_isSharedCheck_2434_; 
v_a_2383_ = lean_array_uget(v_as_2374_, v_i_2376_);
v_fst_2384_ = lean_ctor_get(v_a_2383_, 0);
v_snd_2385_ = lean_ctor_get(v_a_2383_, 1);
v_isSharedCheck_2434_ = !lean_is_exclusive(v_a_2383_);
if (v_isSharedCheck_2434_ == 0)
{
v___x_2387_ = v_a_2383_;
v_isShared_2388_ = v_isSharedCheck_2434_;
goto v_resetjp_2386_;
}
else
{
lean_inc(v_snd_2385_);
lean_inc(v_fst_2384_);
lean_dec(v_a_2383_);
v___x_2387_ = lean_box(0);
v_isShared_2388_ = v_isSharedCheck_2434_;
goto v_resetjp_2386_;
}
v_resetjp_2386_:
{
lean_object* v_idx_2390_; lean_object* v_groups_2391_; lean_object* v___x_2397_; 
v___x_2397_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1___redArg(v_fst_2377_, v_fst_2384_);
if (lean_obj_tag(v___x_2397_) == 0)
{
lean_object* v___x_2398_; lean_object* v_idx_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2404_; 
v___x_2398_ = lean_array_get_size(v_fst_2378_);
lean_inc(v_fst_2384_);
v_idx_2399_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2___redArg(v_fst_2377_, v_fst_2384_, v___x_2398_);
v___x_2400_ = lean_unsigned_to_nat(1u);
v___x_2401_ = lean_mk_empty_array_with_capacity(v___x_2400_);
v___x_2402_ = lean_array_push(v___x_2401_, v_snd_2385_);
lean_inc(v_snd_2379_);
if (v_isShared_2388_ == 0)
{
lean_ctor_set(v___x_2387_, 1, v_snd_2379_);
lean_ctor_set(v___x_2387_, 0, v___x_2402_);
v___x_2404_ = v___x_2387_;
goto v_reusejp_2403_;
}
else
{
lean_object* v_reuseFailAlloc_2407_; 
v_reuseFailAlloc_2407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2407_, 0, v___x_2402_);
lean_ctor_set(v_reuseFailAlloc_2407_, 1, v_snd_2379_);
v___x_2404_ = v_reuseFailAlloc_2407_;
goto v_reusejp_2403_;
}
v_reusejp_2403_:
{
lean_object* v___x_2405_; lean_object* v_groups_2406_; 
v___x_2405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2405_, 0, v_fst_2384_);
lean_ctor_set(v___x_2405_, 1, v___x_2404_);
v_groups_2406_ = lean_array_push(v_fst_2378_, v___x_2405_);
v_idx_2390_ = v_idx_2399_;
v_groups_2391_ = v_groups_2406_;
goto v___jp_2389_;
}
}
else
{
lean_object* v_val_2408_; lean_object* v___x_2409_; uint8_t v___x_2410_; 
lean_del_object(v___x_2387_);
lean_dec(v_fst_2384_);
v_val_2408_ = lean_ctor_get(v___x_2397_, 0);
lean_inc(v_val_2408_);
lean_dec_ref_known(v___x_2397_, 1);
v___x_2409_ = lean_array_get_size(v_fst_2378_);
v___x_2410_ = lean_nat_dec_lt(v_val_2408_, v___x_2409_);
if (v___x_2410_ == 0)
{
lean_dec(v_val_2408_);
lean_dec(v_snd_2385_);
v_idx_2390_ = v_fst_2377_;
v_groups_2391_ = v_fst_2378_;
goto v___jp_2389_;
}
else
{
lean_object* v_v_2411_; lean_object* v_snd_2412_; lean_object* v_fst_2413_; lean_object* v___x_2415_; uint8_t v_isShared_2416_; uint8_t v_isSharedCheck_2433_; 
v_v_2411_ = lean_array_fget(v_fst_2378_, v_val_2408_);
v_snd_2412_ = lean_ctor_get(v_v_2411_, 1);
v_fst_2413_ = lean_ctor_get(v_v_2411_, 0);
v_isSharedCheck_2433_ = !lean_is_exclusive(v_v_2411_);
if (v_isSharedCheck_2433_ == 0)
{
v___x_2415_ = v_v_2411_;
v_isShared_2416_ = v_isSharedCheck_2433_;
goto v_resetjp_2414_;
}
else
{
lean_inc(v_snd_2412_);
lean_inc(v_fst_2413_);
lean_dec(v_v_2411_);
v___x_2415_ = lean_box(0);
v_isShared_2416_ = v_isSharedCheck_2433_;
goto v_resetjp_2414_;
}
v_resetjp_2414_:
{
lean_object* v_fst_2417_; lean_object* v___x_2419_; uint8_t v_isShared_2420_; uint8_t v_isSharedCheck_2431_; 
v_fst_2417_ = lean_ctor_get(v_snd_2412_, 0);
v_isSharedCheck_2431_ = !lean_is_exclusive(v_snd_2412_);
if (v_isSharedCheck_2431_ == 0)
{
lean_object* v_unused_2432_; 
v_unused_2432_ = lean_ctor_get(v_snd_2412_, 1);
lean_dec(v_unused_2432_);
v___x_2419_ = v_snd_2412_;
v_isShared_2420_ = v_isSharedCheck_2431_;
goto v_resetjp_2418_;
}
else
{
lean_inc(v_fst_2417_);
lean_dec(v_snd_2412_);
v___x_2419_ = lean_box(0);
v_isShared_2420_ = v_isSharedCheck_2431_;
goto v_resetjp_2418_;
}
v_resetjp_2418_:
{
lean_object* v___x_2421_; lean_object* v_xs_x27_2422_; lean_object* v___x_2423_; lean_object* v___x_2425_; 
v___x_2421_ = lean_box(0);
v_xs_x27_2422_ = lean_array_fset(v_fst_2378_, v_val_2408_, v___x_2421_);
v___x_2423_ = lean_array_push(v_fst_2417_, v_snd_2385_);
lean_inc(v_snd_2379_);
if (v_isShared_2420_ == 0)
{
lean_ctor_set(v___x_2419_, 1, v_snd_2379_);
lean_ctor_set(v___x_2419_, 0, v___x_2423_);
v___x_2425_ = v___x_2419_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2430_; 
v_reuseFailAlloc_2430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2430_, 0, v___x_2423_);
lean_ctor_set(v_reuseFailAlloc_2430_, 1, v_snd_2379_);
v___x_2425_ = v_reuseFailAlloc_2430_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
lean_object* v___x_2427_; 
if (v_isShared_2416_ == 0)
{
lean_ctor_set(v___x_2415_, 1, v___x_2425_);
v___x_2427_ = v___x_2415_;
goto v_reusejp_2426_;
}
else
{
lean_object* v_reuseFailAlloc_2429_; 
v_reuseFailAlloc_2429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2429_, 0, v_fst_2413_);
lean_ctor_set(v_reuseFailAlloc_2429_, 1, v___x_2425_);
v___x_2427_ = v_reuseFailAlloc_2429_;
goto v_reusejp_2426_;
}
v_reusejp_2426_:
{
lean_object* v___x_2428_; 
v___x_2428_ = lean_array_fset(v_xs_x27_2422_, v_val_2408_, v___x_2427_);
lean_dec(v_val_2408_);
v_idx_2390_ = v_fst_2377_;
v_groups_2391_ = v___x_2428_;
goto v___jp_2389_;
}
}
}
}
}
}
v___jp_2389_:
{
lean_object* v___x_2392_; lean_object* v_pos_2393_; size_t v___x_2394_; size_t v___x_2395_; 
v___x_2392_ = lean_unsigned_to_nat(1u);
v_pos_2393_ = lean_nat_add(v_snd_2379_, v___x_2392_);
lean_dec(v_snd_2379_);
v___x_2394_ = ((size_t)1ULL);
v___x_2395_ = lean_usize_add(v_i_2376_, v___x_2394_);
v_i_2376_ = v___x_2395_;
v_fst_2377_ = v_idx_2390_;
v_fst_2378_ = v_groups_2391_;
v_snd_2379_ = v_pos_2393_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___redArg___boxed(lean_object* v_as_2435_, lean_object* v_sz_2436_, lean_object* v_i_2437_, lean_object* v_fst_2438_, lean_object* v_fst_2439_, lean_object* v_snd_2440_){
_start:
{
size_t v_sz_boxed_2441_; size_t v_i_boxed_2442_; lean_object* v_res_2443_; 
v_sz_boxed_2441_ = lean_unbox_usize(v_sz_2436_);
lean_dec(v_sz_2436_);
v_i_boxed_2442_ = lean_unbox_usize(v_i_2437_);
lean_dec(v_i_2437_);
v_res_2443_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___redArg(v_as_2435_, v_sz_boxed_2441_, v_i_boxed_2442_, v_fst_2438_, v_fst_2439_, v_snd_2440_);
lean_dec_ref(v_as_2435_);
return v_res_2443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___redArg(lean_object* v_as_2444_, size_t v_sz_2445_, size_t v_i_2446_, lean_object* v_fst_2447_, lean_object* v_fst_2448_, lean_object* v_snd_2449_){
_start:
{
uint8_t v___x_2450_; 
v___x_2450_ = lean_usize_dec_lt(v_i_2446_, v_sz_2445_);
if (v___x_2450_ == 0)
{
lean_object* v___s_2451_; lean_object* v___s_2452_; 
v___s_2451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2451_, 0, v_fst_2448_);
lean_ctor_set(v___s_2451_, 1, v_snd_2449_);
v___s_2452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2452_, 0, v_fst_2447_);
lean_ctor_set(v___s_2452_, 1, v___s_2451_);
return v___s_2452_;
}
else
{
lean_object* v_a_2453_; size_t v_sz_2454_; size_t v___x_2455_; lean_object* v___x_2456_; lean_object* v_snd_2457_; lean_object* v_fst_2458_; lean_object* v_fst_2459_; lean_object* v_snd_2460_; size_t v___x_2461_; size_t v___x_2462_; 
v_a_2453_ = lean_array_uget_borrowed(v_as_2444_, v_i_2446_);
v_sz_2454_ = lean_array_size(v_a_2453_);
v___x_2455_ = ((size_t)0ULL);
v___x_2456_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___redArg(v_a_2453_, v_sz_2454_, v___x_2455_, v_fst_2447_, v_fst_2448_, v_snd_2449_);
v_snd_2457_ = lean_ctor_get(v___x_2456_, 1);
lean_inc(v_snd_2457_);
v_fst_2458_ = lean_ctor_get(v___x_2456_, 0);
lean_inc(v_fst_2458_);
lean_dec_ref(v___x_2456_);
v_fst_2459_ = lean_ctor_get(v_snd_2457_, 0);
lean_inc(v_fst_2459_);
v_snd_2460_ = lean_ctor_get(v_snd_2457_, 1);
lean_inc(v_snd_2460_);
lean_dec(v_snd_2457_);
v___x_2461_ = ((size_t)1ULL);
v___x_2462_ = lean_usize_add(v_i_2446_, v___x_2461_);
v_i_2446_ = v___x_2462_;
v_fst_2447_ = v_fst_2458_;
v_fst_2448_ = v_fst_2459_;
v_snd_2449_ = v_snd_2460_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___redArg___boxed(lean_object* v_as_2464_, lean_object* v_sz_2465_, lean_object* v_i_2466_, lean_object* v_fst_2467_, lean_object* v_fst_2468_, lean_object* v_snd_2469_){
_start:
{
size_t v_sz_boxed_2470_; size_t v_i_boxed_2471_; lean_object* v_res_2472_; 
v_sz_boxed_2470_ = lean_unbox_usize(v_sz_2465_);
lean_dec(v_sz_2465_);
v_i_boxed_2471_ = lean_unbox_usize(v_i_2466_);
lean_dec(v_i_2466_);
v_res_2472_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___redArg(v_as_2464_, v_sz_boxed_2470_, v_i_boxed_2471_, v_fst_2467_, v_fst_2468_, v_snd_2469_);
lean_dec_ref(v_as_2464_);
return v_res_2472_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0___redArg(size_t v_sz_2473_, size_t v_i_2474_, lean_object* v_bs_2475_){
_start:
{
uint8_t v___x_2476_; 
v___x_2476_ = lean_usize_dec_lt(v_i_2474_, v_sz_2473_);
if (v___x_2476_ == 0)
{
return v_bs_2475_;
}
else
{
lean_object* v_v_2477_; lean_object* v_snd_2478_; lean_object* v_fst_2479_; lean_object* v_fst_2480_; lean_object* v___x_2482_; uint8_t v_isShared_2483_; uint8_t v_isSharedCheck_2493_; 
v_v_2477_ = lean_array_uget_borrowed(v_bs_2475_, v_i_2474_);
v_snd_2478_ = lean_ctor_get(v_v_2477_, 1);
lean_inc(v_snd_2478_);
v_fst_2479_ = lean_ctor_get(v_v_2477_, 0);
lean_inc(v_fst_2479_);
v_fst_2480_ = lean_ctor_get(v_snd_2478_, 0);
v_isSharedCheck_2493_ = !lean_is_exclusive(v_snd_2478_);
if (v_isSharedCheck_2493_ == 0)
{
lean_object* v_unused_2494_; 
v_unused_2494_ = lean_ctor_get(v_snd_2478_, 1);
lean_dec(v_unused_2494_);
v___x_2482_ = v_snd_2478_;
v_isShared_2483_ = v_isSharedCheck_2493_;
goto v_resetjp_2481_;
}
else
{
lean_inc(v_fst_2480_);
lean_dec(v_snd_2478_);
v___x_2482_ = lean_box(0);
v_isShared_2483_ = v_isSharedCheck_2493_;
goto v_resetjp_2481_;
}
v_resetjp_2481_:
{
lean_object* v___x_2484_; lean_object* v_bs_x27_2485_; lean_object* v___x_2487_; 
v___x_2484_ = lean_unsigned_to_nat(0u);
v_bs_x27_2485_ = lean_array_uset(v_bs_2475_, v_i_2474_, v___x_2484_);
if (v_isShared_2483_ == 0)
{
lean_ctor_set(v___x_2482_, 1, v_fst_2480_);
lean_ctor_set(v___x_2482_, 0, v_fst_2479_);
v___x_2487_ = v___x_2482_;
goto v_reusejp_2486_;
}
else
{
lean_object* v_reuseFailAlloc_2492_; 
v_reuseFailAlloc_2492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2492_, 0, v_fst_2479_);
lean_ctor_set(v_reuseFailAlloc_2492_, 1, v_fst_2480_);
v___x_2487_ = v_reuseFailAlloc_2492_;
goto v_reusejp_2486_;
}
v_reusejp_2486_:
{
size_t v___x_2488_; size_t v___x_2489_; lean_object* v___x_2490_; 
v___x_2488_ = ((size_t)1ULL);
v___x_2489_ = lean_usize_add(v_i_2474_, v___x_2488_);
v___x_2490_ = lean_array_uset(v_bs_x27_2485_, v_i_2474_, v___x_2487_);
v_i_2474_ = v___x_2489_;
v_bs_2475_ = v___x_2490_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0___redArg___boxed(lean_object* v_sz_2495_, lean_object* v_i_2496_, lean_object* v_bs_2497_){
_start:
{
size_t v_sz_boxed_2498_; size_t v_i_boxed_2499_; lean_object* v_res_2500_; 
v_sz_boxed_2498_ = lean_unbox_usize(v_sz_2495_);
lean_dec(v_sz_2495_);
v_i_boxed_2499_ = lean_unbox_usize(v_i_2496_);
lean_dec(v_i_2496_);
v_res_2500_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0___redArg(v_sz_boxed_2498_, v_i_boxed_2499_, v_bs_2497_);
return v_res_2500_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__0(void){
_start:
{
lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; 
v___x_2501_ = lean_box(0);
v___x_2502_ = lean_unsigned_to_nat(16u);
v___x_2503_ = lean_mk_array(v___x_2502_, v___x_2501_);
return v___x_2503_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__1(void){
_start:
{
lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v_idx_2506_; 
v___x_2504_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__0, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__0_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__0);
v___x_2505_ = lean_unsigned_to_nat(0u);
v_idx_2506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_idx_2506_, 0, v___x_2505_);
lean_ctor_set(v_idx_2506_, 1, v___x_2504_);
return v_idx_2506_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg(lean_object* v_ts_2509_){
_start:
{
lean_object* v___x_2510_; lean_object* v_idx_2511_; lean_object* v_groups_2512_; size_t v_sz_2513_; size_t v___x_2514_; lean_object* v___x_2515_; lean_object* v_snd_2516_; lean_object* v_fst_2517_; lean_object* v___y_2519_; lean_object* v___x_2522_; uint8_t v___x_2523_; 
v___x_2510_ = lean_unsigned_to_nat(0u);
v_idx_2511_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__1, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__1_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__1);
v_groups_2512_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__2));
v_sz_2513_ = lean_array_size(v_ts_2509_);
v___x_2514_ = ((size_t)0ULL);
v___x_2515_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___redArg(v_ts_2509_, v_sz_2513_, v___x_2514_, v_idx_2511_, v_groups_2512_, v___x_2510_);
v_snd_2516_ = lean_ctor_get(v___x_2515_, 1);
lean_inc(v_snd_2516_);
lean_dec_ref(v___x_2515_);
v_fst_2517_ = lean_ctor_get(v_snd_2516_, 0);
lean_inc(v_fst_2517_);
lean_dec(v_snd_2516_);
v___x_2522_ = lean_array_get_size(v_fst_2517_);
v___x_2523_ = lean_nat_dec_eq(v___x_2522_, v___x_2510_);
if (v___x_2523_ == 0)
{
lean_object* v___y_2525_; lean_object* v___y_2526_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___y_2531_; uint8_t v___x_2533_; 
v___x_2528_ = lean_unsigned_to_nat(1u);
v___x_2529_ = lean_nat_sub(v___x_2522_, v___x_2528_);
v___x_2533_ = lean_nat_dec_le(v___x_2510_, v___x_2529_);
if (v___x_2533_ == 0)
{
lean_inc(v___x_2529_);
v___y_2531_ = v___x_2529_;
goto v___jp_2530_;
}
else
{
v___y_2531_ = v___x_2510_;
goto v___jp_2530_;
}
v___jp_2524_:
{
lean_object* v___x_2527_; 
v___x_2527_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg(v___x_2522_, v_fst_2517_, v___y_2525_, v___y_2526_);
lean_dec(v___y_2526_);
v___y_2519_ = v___x_2527_;
goto v___jp_2518_;
}
v___jp_2530_:
{
uint8_t v___x_2532_; 
v___x_2532_ = lean_nat_dec_le(v___y_2531_, v___x_2529_);
if (v___x_2532_ == 0)
{
lean_dec(v___x_2529_);
lean_inc(v___y_2531_);
v___y_2525_ = v___y_2531_;
v___y_2526_ = v___y_2531_;
goto v___jp_2524_;
}
else
{
v___y_2525_ = v___y_2531_;
v___y_2526_ = v___x_2529_;
goto v___jp_2524_;
}
}
}
else
{
v___y_2519_ = v_fst_2517_;
goto v___jp_2518_;
}
v___jp_2518_:
{
size_t v_sz_2520_; lean_object* v___x_2521_; 
v_sz_2520_ = lean_array_size(v___y_2519_);
v___x_2521_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0___redArg(v_sz_2520_, v___x_2514_, v___y_2519_);
return v___x_2521_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___boxed(lean_object* v_ts_2534_){
_start:
{
lean_object* v_res_2535_; 
v_res_2535_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg(v_ts_2534_);
lean_dec_ref(v_ts_2534_);
return v_res_2535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey(lean_object* v_00_u03b1_2536_, lean_object* v_ts_2537_, lean_object* v_P_2538_, lean_object* v_hP_2539_){
_start:
{
lean_object* v___x_2540_; 
v___x_2540_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg(v_ts_2537_);
return v___x_2540_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___boxed(lean_object* v_00_u03b1_2541_, lean_object* v_ts_2542_, lean_object* v_P_2543_, lean_object* v_hP_2544_){
_start:
{
lean_object* v_res_2545_; 
v_res_2545_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey(v_00_u03b1_2541_, v_ts_2542_, v_P_2543_, v_hP_2544_);
lean_dec_ref(v_ts_2542_);
return v_res_2545_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0(lean_object* v_00_u03b1_2546_, size_t v_sz_2547_, size_t v_i_2548_, lean_object* v_bs_2549_){
_start:
{
lean_object* v___x_2550_; 
v___x_2550_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0___redArg(v_sz_2547_, v_i_2548_, v_bs_2549_);
return v___x_2550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0___boxed(lean_object* v_00_u03b1_2551_, lean_object* v_sz_2552_, lean_object* v_i_2553_, lean_object* v_bs_2554_){
_start:
{
size_t v_sz_boxed_2555_; size_t v_i_boxed_2556_; lean_object* v_res_2557_; 
v_sz_boxed_2555_ = lean_unbox_usize(v_sz_2552_);
lean_dec(v_sz_2552_);
v_i_boxed_2556_ = lean_unbox_usize(v_i_2553_);
lean_dec(v_i_2553_);
v_res_2557_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__0(v_00_u03b1_2551_, v_sz_boxed_2555_, v_i_boxed_2556_, v_bs_2554_);
return v_res_2557_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1(lean_object* v_00_u03b2_2558_, lean_object* v_m_2559_, lean_object* v_a_2560_){
_start:
{
lean_object* v___x_2561_; 
v___x_2561_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1___redArg(v_m_2559_, v_a_2560_);
return v___x_2561_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1___boxed(lean_object* v_00_u03b2_2562_, lean_object* v_m_2563_, lean_object* v_a_2564_){
_start:
{
lean_object* v_res_2565_; 
v_res_2565_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1(v_00_u03b2_2562_, v_m_2563_, v_a_2564_);
lean_dec(v_a_2564_);
lean_dec_ref(v_m_2563_);
return v_res_2565_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2(lean_object* v_00_u03b2_2566_, lean_object* v_m_2567_, lean_object* v_a_2568_, lean_object* v_b_2569_){
_start:
{
lean_object* v___x_2570_; 
v___x_2570_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2___redArg(v_m_2567_, v_a_2568_, v_b_2569_);
return v___x_2570_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat(lean_object* v_00_u03b1_2571_, lean_object* v_as_2572_, size_t v_sz_2573_, size_t v_i_2574_, lean_object* v_fst_2575_, lean_object* v_fst_2576_, lean_object* v_snd_2577_){
_start:
{
lean_object* v___x_2578_; 
v___x_2578_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___redArg(v_as_2572_, v_sz_2573_, v_i_2574_, v_fst_2575_, v_fst_2576_, v_snd_2577_);
return v___x_2578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___boxed(lean_object* v_00_u03b1_2579_, lean_object* v_as_2580_, lean_object* v_sz_2581_, lean_object* v_i_2582_, lean_object* v_fst_2583_, lean_object* v_fst_2584_, lean_object* v_snd_2585_){
_start:
{
size_t v_sz_boxed_2586_; size_t v_i_boxed_2587_; lean_object* v_res_2588_; 
v_sz_boxed_2586_ = lean_unbox_usize(v_sz_2581_);
lean_dec(v_sz_2581_);
v_i_boxed_2587_ = lean_unbox_usize(v_i_2582_);
lean_dec(v_i_2582_);
v_res_2588_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat(v_00_u03b1_2579_, v_as_2580_, v_sz_boxed_2586_, v_i_boxed_2587_, v_fst_2583_, v_fst_2584_, v_snd_2585_);
lean_dec_ref(v_as_2580_);
return v_res_2588_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3(lean_object* v_00_u03b1_2589_, lean_object* v_as_2590_, size_t v_sz_2591_, size_t v_i_2592_, lean_object* v_b_2593_){
_start:
{
lean_object* v___f_2594_; lean_object* v___f_2595_; lean_object* v___f_2596_; lean_object* v___f_2597_; lean_object* v___x_2598_; 
v___f_2594_ = lean_ctor_get(v_b_2593_, 1);
lean_inc(v___f_2594_);
v___f_2595_ = lean_ctor_get(v_b_2593_, 0);
lean_inc(v___f_2595_);
lean_dec_ref(v_b_2593_);
v___f_2596_ = lean_ctor_get(v___f_2594_, 0);
lean_inc(v___f_2596_);
v___f_2597_ = lean_ctor_get(v___f_2594_, 1);
lean_inc(v___f_2597_);
lean_dec(v___f_2594_);
v___x_2598_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___flat___redArg(v_as_2590_, v_sz_2591_, v_i_2592_, v___f_2595_, v___f_2596_, v___f_2597_);
return v___x_2598_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3___boxed(lean_object* v_00_u03b1_2599_, lean_object* v_as_2600_, lean_object* v_sz_2601_, lean_object* v_i_2602_, lean_object* v_b_2603_){
_start:
{
size_t v_sz_boxed_2604_; size_t v_i_boxed_2605_; lean_object* v_res_2606_; 
v_sz_boxed_2604_ = lean_unbox_usize(v_sz_2601_);
lean_dec(v_sz_2601_);
v_i_boxed_2605_ = lean_unbox_usize(v_i_2602_);
lean_dec(v_i_2602_);
v_res_2606_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__3(v_00_u03b1_2599_, v_as_2600_, v_sz_boxed_2604_, v_i_boxed_2605_, v_b_2603_);
lean_dec_ref(v_as_2600_);
return v_res_2606_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat(lean_object* v_00_u03b1_2607_, lean_object* v_as_2608_, size_t v_sz_2609_, size_t v_i_2610_, lean_object* v_fst_2611_, lean_object* v_fst_2612_, lean_object* v_snd_2613_){
_start:
{
lean_object* v___x_2614_; 
v___x_2614_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___redArg(v_as_2608_, v_sz_2609_, v_i_2610_, v_fst_2611_, v_fst_2612_, v_snd_2613_);
return v___x_2614_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___boxed(lean_object* v_00_u03b1_2615_, lean_object* v_as_2616_, lean_object* v_sz_2617_, lean_object* v_i_2618_, lean_object* v_fst_2619_, lean_object* v_fst_2620_, lean_object* v_snd_2621_){
_start:
{
size_t v_sz_boxed_2622_; size_t v_i_boxed_2623_; lean_object* v_res_2624_; 
v_sz_boxed_2622_ = lean_unbox_usize(v_sz_2617_);
lean_dec(v_sz_2617_);
v_i_boxed_2623_ = lean_unbox_usize(v_i_2618_);
lean_dec(v_i_2618_);
v_res_2624_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat(v_00_u03b1_2615_, v_as_2616_, v_sz_boxed_2622_, v_i_boxed_2623_, v_fst_2619_, v_fst_2620_, v_snd_2621_);
lean_dec_ref(v_as_2616_);
return v_res_2624_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4(lean_object* v_00_u03b1_2625_, lean_object* v_as_2626_, size_t v_sz_2627_, size_t v_i_2628_, lean_object* v_b_2629_){
_start:
{
lean_object* v___f_2630_; lean_object* v___f_2631_; lean_object* v___f_2632_; lean_object* v___f_2633_; lean_object* v___x_2634_; 
v___f_2630_ = lean_ctor_get(v_b_2629_, 1);
lean_inc(v___f_2630_);
v___f_2631_ = lean_ctor_get(v_b_2629_, 0);
lean_inc(v___f_2631_);
lean_dec_ref(v_b_2629_);
v___f_2632_ = lean_ctor_get(v___f_2630_, 0);
lean_inc(v___f_2632_);
v___f_2633_ = lean_ctor_get(v___f_2630_, 1);
lean_inc(v___f_2633_);
lean_dec(v___f_2630_);
v___x_2634_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___flat___redArg(v_as_2626_, v_sz_2627_, v_i_2628_, v___f_2631_, v___f_2632_, v___f_2633_);
return v___x_2634_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4___boxed(lean_object* v_00_u03b1_2635_, lean_object* v_as_2636_, lean_object* v_sz_2637_, lean_object* v_i_2638_, lean_object* v_b_2639_){
_start:
{
size_t v_sz_boxed_2640_; size_t v_i_boxed_2641_; lean_object* v_res_2642_; 
v_sz_boxed_2640_ = lean_unbox_usize(v_sz_2637_);
lean_dec(v_sz_2637_);
v_i_boxed_2641_ = lean_unbox_usize(v_i_2638_);
lean_dec(v_i_2638_);
v_res_2642_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__4(v_00_u03b1_2635_, v_as_2636_, v_sz_boxed_2640_, v_i_boxed_2641_, v_b_2639_);
lean_dec_ref(v_as_2636_);
return v_res_2642_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5(lean_object* v_00_u03b1_2643_, lean_object* v_n_2644_, lean_object* v_as_2645_, lean_object* v_lo_2646_, lean_object* v_hi_2647_, lean_object* v_w_2648_, lean_object* v_hlo_2649_, lean_object* v_hhi_2650_){
_start:
{
lean_object* v___x_2651_; 
v___x_2651_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___redArg(v_n_2644_, v_as_2645_, v_lo_2646_, v_hi_2647_);
return v___x_2651_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5___boxed(lean_object* v_00_u03b1_2652_, lean_object* v_n_2653_, lean_object* v_as_2654_, lean_object* v_lo_2655_, lean_object* v_hi_2656_, lean_object* v_w_2657_, lean_object* v_hlo_2658_, lean_object* v_hhi_2659_){
_start:
{
lean_object* v_res_2660_; 
v_res_2660_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5(v_00_u03b1_2652_, v_n_2653_, v_as_2654_, v_lo_2655_, v_hi_2656_, v_w_2657_, v_hlo_2658_, v_hhi_2659_);
lean_dec(v_hi_2656_);
lean_dec(v_n_2653_);
return v_res_2660_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1(lean_object* v_00_u03b2_2661_, lean_object* v_a_2662_, lean_object* v_x_2663_){
_start:
{
lean_object* v___x_2664_; 
v___x_2664_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1___redArg(v_a_2662_, v_x_2663_);
return v___x_2664_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1___boxed(lean_object* v_00_u03b2_2665_, lean_object* v_a_2666_, lean_object* v_x_2667_){
_start:
{
lean_object* v_res_2668_; 
v_res_2668_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__1_spec__1(v_00_u03b2_2665_, v_a_2666_, v_x_2667_);
lean_dec(v_x_2667_);
lean_dec(v_a_2666_);
return v_res_2668_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3(lean_object* v_00_u03b2_2669_, lean_object* v_a_2670_, lean_object* v_x_2671_){
_start:
{
uint8_t v___x_2672_; 
v___x_2672_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3___redArg(v_a_2670_, v_x_2671_);
return v___x_2672_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3___boxed(lean_object* v_00_u03b2_2673_, lean_object* v_a_2674_, lean_object* v_x_2675_){
_start:
{
uint8_t v_res_2676_; lean_object* v_r_2677_; 
v_res_2676_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__3(v_00_u03b2_2673_, v_a_2674_, v_x_2675_);
lean_dec(v_x_2675_);
lean_dec(v_a_2674_);
v_r_2677_ = lean_box(v_res_2676_);
return v_r_2677_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4(lean_object* v_00_u03b2_2678_, lean_object* v_data_2679_){
_start:
{
lean_object* v___x_2680_; 
v___x_2680_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4___redArg(v_data_2679_);
return v___x_2680_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__5(lean_object* v_00_u03b2_2681_, lean_object* v_a_2682_, lean_object* v_b_2683_, lean_object* v_x_2684_){
_start:
{
lean_object* v___x_2685_; 
v___x_2685_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__5___redArg(v_a_2682_, v_b_2683_, v_x_2684_);
return v___x_2685_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat(lean_object* v_00_u03b1_2686_, lean_object* v_n_2687_, lean_object* v_lo_2688_, lean_object* v_hi_2689_, lean_object* v_hhi_2690_, lean_object* v_fst_2691_, lean_object* v_fst_2692_, lean_object* v_snd_2693_, lean_object* v_as_2694_, lean_object* v_i_2695_, lean_object* v_k_2696_, lean_object* v_ilo_2697_, lean_object* v_ik_2698_, lean_object* v_w_2699_){
_start:
{
lean_object* v___x_2700_; 
v___x_2700_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg(v_n_2687_, v_lo_2688_, v_hi_2689_, v_fst_2691_, v_fst_2692_, v_snd_2693_, v_as_2694_, v_i_2695_, v_k_2696_);
return v___x_2700_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___boxed(lean_object* v_00_u03b1_2701_, lean_object* v_n_2702_, lean_object* v_lo_2703_, lean_object* v_hi_2704_, lean_object* v_hhi_2705_, lean_object* v_fst_2706_, lean_object* v_fst_2707_, lean_object* v_snd_2708_, lean_object* v_as_2709_, lean_object* v_i_2710_, lean_object* v_k_2711_, lean_object* v_ilo_2712_, lean_object* v_ik_2713_, lean_object* v_w_2714_){
_start:
{
lean_object* v_res_2715_; 
v_res_2715_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat(v_00_u03b1_2701_, v_n_2702_, v_lo_2703_, v_hi_2704_, v_hhi_2705_, v_fst_2706_, v_fst_2707_, v_snd_2708_, v_as_2709_, v_i_2710_, v_k_2711_, v_ilo_2712_, v_ik_2713_, v_w_2714_);
lean_dec(v_snd_2708_);
lean_dec_ref(v_fst_2707_);
lean_dec(v_fst_2706_);
lean_dec(v_hi_2704_);
lean_dec(v_lo_2703_);
lean_dec(v_n_2702_);
return v_res_2715_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9(lean_object* v_00_u03b1_2716_, lean_object* v_n_2717_, lean_object* v_lo_2718_, lean_object* v_hi_2719_, lean_object* v_hhi_2720_, lean_object* v_pivot_2721_, lean_object* v_as_2722_, lean_object* v_i_2723_, lean_object* v_k_2724_, lean_object* v_ilo_2725_, lean_object* v_ik_2726_, lean_object* v_w_2727_){
_start:
{
lean_object* v___f_2728_; lean_object* v___f_2729_; lean_object* v___f_2730_; lean_object* v___f_2731_; lean_object* v___x_2732_; 
v___f_2728_ = lean_ctor_get(v_pivot_2721_, 1);
v___f_2729_ = lean_ctor_get(v_pivot_2721_, 0);
v___f_2730_ = lean_ctor_get(v___f_2728_, 0);
v___f_2731_ = lean_ctor_get(v___f_2728_, 1);
v___x_2732_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___flat___redArg(v_n_2717_, v_lo_2718_, v_hi_2719_, v___f_2729_, v___f_2730_, v___f_2731_, v_as_2722_, v_i_2723_, v_k_2724_);
return v___x_2732_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9___boxed(lean_object* v_00_u03b1_2733_, lean_object* v_n_2734_, lean_object* v_lo_2735_, lean_object* v_hi_2736_, lean_object* v_hhi_2737_, lean_object* v_pivot_2738_, lean_object* v_as_2739_, lean_object* v_i_2740_, lean_object* v_k_2741_, lean_object* v_ilo_2742_, lean_object* v_ik_2743_, lean_object* v_w_2744_){
_start:
{
lean_object* v_res_2745_; 
v_res_2745_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__5_spec__9(v_00_u03b1_2733_, v_n_2734_, v_lo_2735_, v_hi_2736_, v_hhi_2737_, v_pivot_2738_, v_as_2739_, v_i_2740_, v_k_2741_, v_ilo_2742_, v_ik_2743_, v_w_2744_);
lean_dec_ref(v_pivot_2738_);
lean_dec(v_hi_2736_);
lean_dec(v_lo_2735_);
lean_dec(v_n_2734_);
return v_res_2745_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_2746_, lean_object* v_i_2747_, lean_object* v_source_2748_, lean_object* v_target_2749_){
_start:
{
lean_object* v___x_2750_; 
v___x_2750_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5___redArg(v_i_2747_, v_source_2748_, v_target_2749_);
return v___x_2750_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5_spec__9(lean_object* v_00_u03b2_2751_, lean_object* v_x_2752_, lean_object* v_x_2753_){
_start:
{
lean_object* v___x_2754_; 
v___x_2754_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey_spec__2_spec__4_spec__5_spec__9___redArg(v_x_2752_, v_x_2753_);
return v___x_2754_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__0(lean_object* v_x_2755_){
_start:
{
lean_object* v_snd_2756_; 
v_snd_2756_ = lean_ctor_get(v_x_2755_, 1);
lean_inc(v_snd_2756_);
return v_snd_2756_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__0___boxed(lean_object* v_x_2757_){
_start:
{
lean_object* v_res_2758_; 
v_res_2758_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__0(v_x_2757_);
lean_dec_ref(v_x_2757_);
return v_res_2758_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__4(lean_object* v___f_2759_, lean_object* v_x1_2760_, lean_object* v_x2_2761_){
_start:
{
lean_object* v_fst_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; uint8_t v___x_2765_; 
v_fst_2762_ = lean_ctor_get(v_x2_2761_, 0);
lean_inc(v_fst_2762_);
lean_dec_ref(v_x2_2761_);
v___x_2763_ = lean_array_get_size(v_x1_2760_);
v___x_2764_ = lean_unsigned_to_nat(0u);
v___x_2765_ = lean_nat_dec_eq(v___x_2763_, v___x_2764_);
if (v___x_2765_ == 0)
{
lean_object* v___x_2766_; lean_object* v___x_2767_; uint8_t v___x_2768_; 
v___x_2766_ = lean_array_get_size(v_fst_2762_);
v___x_2767_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__10));
v___x_2768_ = lean_nat_dec_lt(v___x_2764_, v___x_2766_);
if (v___x_2768_ == 0)
{
lean_dec(v_fst_2762_);
lean_dec_ref(v___f_2759_);
return v_x1_2760_;
}
else
{
size_t v___x_2769_; size_t v___x_2770_; lean_object* v___x_2771_; 
v___x_2769_ = ((size_t)0ULL);
v___x_2770_ = lean_usize_of_nat(v___x_2766_);
v___x_2771_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2767_, v___f_2759_, v_fst_2762_, v___x_2769_, v___x_2770_, v_x1_2760_);
return v___x_2771_;
}
}
else
{
lean_dec_ref(v_x1_2760_);
lean_dec_ref(v___f_2759_);
return v_fst_2762_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__3(lean_object* v_inst_2772_, lean_object* v_x1_2773_, lean_object* v_x2_2774_){
_start:
{
lean_object* v___x_2775_; 
v___x_2775_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertVal___redArg(v_inst_2772_, v_x1_2773_, v_x2_2774_);
return v___x_2775_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__2(lean_object* v_x1_2776_, lean_object* v_x2_2777_){
_start:
{
lean_object* v_fst_2778_; lean_object* v_fst_2779_; uint8_t v___x_2780_; 
v_fst_2778_ = lean_ctor_get(v_x1_2776_, 0);
v_fst_2779_ = lean_ctor_get(v_x2_2777_, 0);
v___x_2780_ = l_Lean_Meta_DiscrTree_Key_lt(v_fst_2778_, v_fst_2779_);
return v___x_2780_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__2___boxed(lean_object* v_x1_2781_, lean_object* v_x2_2782_){
_start:
{
uint8_t v_res_2783_; lean_object* v_r_2784_; 
v_res_2783_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__2(v_x1_2781_, v_x2_2782_);
lean_dec_ref(v_x2_2782_);
lean_dec_ref(v_x1_2781_);
v_r_2784_ = lean_box(v_res_2783_);
return v_r_2784_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup___redArg(lean_object* v_inst_2787_, lean_object* v_g_2788_){
_start:
{
lean_object* v___x_2789_; lean_object* v___x_2790_; uint8_t v___x_2791_; 
v___x_2789_ = lean_array_get_size(v_g_2788_);
v___x_2790_ = lean_unsigned_to_nat(1u);
v___x_2791_ = lean_nat_dec_eq(v___x_2789_, v___x_2790_);
if (v___x_2791_ == 0)
{
lean_object* v___f_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; 
v___f_2792_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2792_, 0, v_inst_2787_);
lean_closure_set(v___f_2792_, 1, v_g_2788_);
v___x_2793_ = lean_mk_thunk(v___f_2792_);
v___x_2794_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2794_, 0, v___x_2793_);
return v___x_2794_;
}
else
{
lean_object* v___x_2795_; lean_object* v___x_2796_; 
lean_dec_ref(v_inst_2787_);
v___x_2795_ = lean_unsigned_to_nat(0u);
v___x_2796_ = lean_array_fget(v_g_2788_, v___x_2795_);
lean_dec_ref(v_g_2788_);
return v___x_2796_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__1(lean_object* v_inst_2797_, lean_object* v_x_2798_){
_start:
{
lean_object* v_fst_2799_; lean_object* v_snd_2800_; lean_object* v___x_2802_; uint8_t v_isShared_2803_; uint8_t v_isSharedCheck_2808_; 
v_fst_2799_ = lean_ctor_get(v_x_2798_, 0);
v_snd_2800_ = lean_ctor_get(v_x_2798_, 1);
v_isSharedCheck_2808_ = !lean_is_exclusive(v_x_2798_);
if (v_isSharedCheck_2808_ == 0)
{
v___x_2802_ = v_x_2798_;
v_isShared_2803_ = v_isSharedCheck_2808_;
goto v_resetjp_2801_;
}
else
{
lean_inc(v_snd_2800_);
lean_inc(v_fst_2799_);
lean_dec(v_x_2798_);
v___x_2802_ = lean_box(0);
v_isShared_2803_ = v_isSharedCheck_2808_;
goto v_resetjp_2801_;
}
v_resetjp_2801_:
{
lean_object* v___x_2804_; lean_object* v___x_2806_; 
v___x_2804_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup___redArg(v_inst_2797_, v_snd_2800_);
if (v_isShared_2803_ == 0)
{
lean_ctor_set(v___x_2802_, 1, v___x_2804_);
v___x_2806_ = v___x_2802_;
goto v_reusejp_2805_;
}
else
{
lean_object* v_reuseFailAlloc_2807_; 
v_reuseFailAlloc_2807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2807_, 0, v_fst_2799_);
lean_ctor_set(v_reuseFailAlloc_2807_, 1, v___x_2804_);
v___x_2806_ = v_reuseFailAlloc_2807_;
goto v_reusejp_2805_;
}
v_reusejp_2805_:
{
return v___x_2806_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg(lean_object* v_inst_2810_, lean_object* v_ts_2811_){
_start:
{
lean_object* v___f_2812_; lean_object* v___f_2813_; lean_object* v___f_2814_; lean_object* v___f_2815_; lean_object* v___x_2816_; size_t v_sz_2817_; size_t v___x_2818_; lean_object* v_nodes_2819_; lean_object* v___x_2820_; lean_object* v___y_2822_; lean_object* v___y_2823_; lean_object* v___y_2824_; lean_object* v___y_2844_; lean_object* v___y_2845_; lean_object* v___y_2846_; lean_object* v___y_2847_; lean_object* v___y_2848_; lean_object* v___y_2849_; lean_object* v___y_2852_; lean_object* v___y_2853_; lean_object* v___y_2854_; lean_object* v___y_2855_; lean_object* v___y_2856_; lean_object* v___y_2857_; lean_object* v___y_2860_; lean_object* v___x_2869_; lean_object* v___x_2870_; uint8_t v___x_2871_; 
v___f_2812_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__0));
v___f_2813_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__1));
lean_inc_ref(v_inst_2810_);
v___f_2814_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2814_, 0, v_inst_2810_);
v___f_2815_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___closed__2));
v___x_2816_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__10));
v_sz_2817_ = lean_array_size(v_ts_2811_);
v___x_2818_ = ((size_t)0ULL);
v_nodes_2819_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2816_, v___f_2812_, v_sz_2817_, v___x_2818_, v_ts_2811_);
v___x_2820_ = lean_unsigned_to_nat(0u);
v___x_2869_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
v___x_2870_ = lean_array_get_size(v_nodes_2819_);
v___x_2871_ = lean_nat_dec_lt(v___x_2820_, v___x_2870_);
if (v___x_2871_ == 0)
{
lean_dec_ref(v_inst_2810_);
v___y_2860_ = v___x_2869_;
goto v___jp_2859_;
}
else
{
lean_object* v___f_2872_; lean_object* v___f_2873_; size_t v___x_2874_; lean_object* v___x_2875_; 
v___f_2872_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__3), 3, 1);
lean_closure_set(v___f_2872_, 0, v_inst_2810_);
v___f_2873_ = lean_alloc_closure((void*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg___lam__4), 3, 1);
lean_closure_set(v___f_2873_, 0, v___f_2872_);
v___x_2874_ = lean_usize_of_nat(v___x_2870_);
lean_inc(v_nodes_2819_);
v___x_2875_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2816_, v___f_2873_, v_nodes_2819_, v___x_2818_, v___x_2874_, v___x_2869_);
v___y_2860_ = v___x_2875_;
goto v___jp_2859_;
}
v___jp_2821_:
{
size_t v_sz_2825_; lean_object* v_cs_2826_; lean_object* v___x_2827_; uint8_t v___x_2828_; 
v_sz_2825_ = lean_array_size(v___y_2824_);
v_cs_2826_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2816_, v___f_2814_, v_sz_2825_, v___x_2818_, v___y_2824_);
v___x_2827_ = lean_array_get_size(v___y_2822_);
v___x_2828_ = lean_nat_dec_eq(v___x_2827_, v___x_2820_);
if (v___x_2828_ == 0)
{
lean_object* v___x_2829_; 
v___x_2829_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2829_, 0, v___y_2822_);
lean_ctor_set(v___x_2829_, 1, v_cs_2826_);
return v___x_2829_;
}
else
{
lean_object* v___x_2830_; uint8_t v___x_2831_; 
v___x_2830_ = lean_array_get_size(v_cs_2826_);
v___x_2831_ = lean_nat_dec_eq(v___x_2830_, v___y_2823_);
if (v___x_2831_ == 0)
{
lean_object* v___x_2832_; 
v___x_2832_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2832_, 0, v___y_2822_);
lean_ctor_set(v___x_2832_, 1, v_cs_2826_);
return v___x_2832_;
}
else
{
lean_object* v___x_2833_; lean_object* v_fst_2834_; lean_object* v_snd_2835_; lean_object* v___x_2837_; uint8_t v_isShared_2838_; uint8_t v_isSharedCheck_2842_; 
lean_dec_ref(v___y_2822_);
v___x_2833_ = lean_array_fget(v_cs_2826_, v___x_2820_);
lean_dec(v_cs_2826_);
v_fst_2834_ = lean_ctor_get(v___x_2833_, 0);
v_snd_2835_ = lean_ctor_get(v___x_2833_, 1);
v_isSharedCheck_2842_ = !lean_is_exclusive(v___x_2833_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2837_ = v___x_2833_;
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
else
{
lean_inc(v_snd_2835_);
lean_inc(v_fst_2834_);
lean_dec(v___x_2833_);
v___x_2837_ = lean_box(0);
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
v_resetjp_2836_:
{
lean_object* v___x_2840_; 
if (v_isShared_2838_ == 0)
{
v___x_2840_ = v___x_2837_;
goto v_reusejp_2839_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v_fst_2834_);
lean_ctor_set(v_reuseFailAlloc_2841_, 1, v_snd_2835_);
v___x_2840_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2839_;
}
v_reusejp_2839_:
{
return v___x_2840_;
}
}
}
}
}
v___jp_2843_:
{
lean_object* v___x_2850_; 
v___x_2850_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_2815_, v___y_2846_, v___y_2848_, v___y_2845_, v___y_2849_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_2849_);
lean_dec(v___y_2846_);
v___y_2822_ = v___y_2844_;
v___y_2823_ = v___y_2847_;
v___y_2824_ = v___x_2850_;
goto v___jp_2821_;
}
v___jp_2851_:
{
uint8_t v___x_2858_; 
v___x_2858_ = lean_nat_dec_le(v___y_2857_, v___y_2853_);
if (v___x_2858_ == 0)
{
lean_dec(v___y_2853_);
lean_inc(v___y_2857_);
v___y_2844_ = v___y_2852_;
v___y_2845_ = v___y_2857_;
v___y_2846_ = v___y_2854_;
v___y_2847_ = v___y_2855_;
v___y_2848_ = v___y_2856_;
v___y_2849_ = v___y_2857_;
goto v___jp_2843_;
}
else
{
v___y_2844_ = v___y_2852_;
v___y_2845_ = v___y_2857_;
v___y_2846_ = v___y_2854_;
v___y_2847_ = v___y_2855_;
v___y_2848_ = v___y_2856_;
v___y_2849_ = v___y_2853_;
goto v___jp_2843_;
}
}
v___jp_2859_:
{
size_t v_sz_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; uint8_t v___x_2866_; 
v_sz_2861_ = lean_array_size(v_nodes_2819_);
v___x_2862_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2816_, v___f_2813_, v_sz_2861_, v___x_2818_, v_nodes_2819_);
v___x_2863_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg(v___x_2862_);
lean_dec(v___x_2862_);
v___x_2864_ = lean_unsigned_to_nat(1u);
v___x_2865_ = lean_array_get_size(v___x_2863_);
v___x_2866_ = lean_nat_dec_eq(v___x_2865_, v___x_2820_);
if (v___x_2866_ == 0)
{
lean_object* v___x_2867_; uint8_t v___x_2868_; 
v___x_2867_ = lean_nat_sub(v___x_2865_, v___x_2864_);
v___x_2868_ = lean_nat_dec_le(v___x_2820_, v___x_2867_);
if (v___x_2868_ == 0)
{
lean_inc(v___x_2867_);
v___y_2852_ = v___y_2860_;
v___y_2853_ = v___x_2867_;
v___y_2854_ = v___x_2865_;
v___y_2855_ = v___x_2864_;
v___y_2856_ = v___x_2863_;
v___y_2857_ = v___x_2867_;
goto v___jp_2851_;
}
else
{
v___y_2852_ = v___y_2860_;
v___y_2853_ = v___x_2867_;
v___y_2854_ = v___x_2865_;
v___y_2855_ = v___x_2864_;
v___y_2856_ = v___x_2863_;
v___y_2857_ = v___x_2820_;
goto v___jp_2851_;
}
}
else
{
v___y_2822_ = v___y_2860_;
v___y_2823_ = v___x_2864_;
v___y_2824_ = v___x_2863_;
goto v___jp_2821_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup___redArg___lam__0(lean_object* v_inst_2876_, lean_object* v_g_2877_, lean_object* v_x_2878_){
_start:
{
lean_object* v___x_2879_; 
v___x_2879_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg(v_inst_2876_, v_g_2877_);
return v___x_2879_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries(lean_object* v_00_u03b1_2880_, lean_object* v_inst_2881_, lean_object* v_ts_2882_){
_start:
{
lean_object* v___x_2883_; 
v___x_2883_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries___redArg(v_inst_2881_, v_ts_2882_);
return v___x_2883_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup(lean_object* v_00_u03b1_2884_, lean_object* v_inst_2885_, lean_object* v_g_2886_){
_start:
{
lean_object* v___x_2887_; 
v___x_2887_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup___redArg(v_inst_2885_, v_g_2886_);
return v___x_2887_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries_match__1_splitter___redArg(lean_object* v_x_2888_, lean_object* v_h__1_2889_){
_start:
{
lean_object* v_fst_2890_; lean_object* v_snd_2891_; lean_object* v___x_2892_; 
v_fst_2890_ = lean_ctor_get(v_x_2888_, 0);
lean_inc(v_fst_2890_);
v_snd_2891_ = lean_ctor_get(v_x_2888_, 1);
lean_inc(v_snd_2891_);
lean_dec_ref(v_x_2888_);
v___x_2892_ = lean_apply_2(v_h__1_2889_, v_fst_2890_, v_snd_2891_);
return v___x_2892_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeTries_match__1_splitter(lean_object* v_00_u03b1_2893_, lean_object* v_motive_2894_, lean_object* v_x_2895_, lean_object* v_h__1_2896_){
_start:
{
lean_object* v_fst_2897_; lean_object* v_snd_2898_; lean_object* v___x_2899_; 
v_fst_2897_ = lean_ctor_get(v_x_2895_, 0);
lean_inc(v_fst_2897_);
v_snd_2898_ = lean_ctor_get(v_x_2895_, 1);
lean_inc(v_snd_2898_);
lean_dec_ref(v_x_2895_);
v___x_2899_ = lean_apply_2(v_h__1_2896_, v_fst_2897_, v_snd_2898_);
return v___x_2899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__0(lean_object* v_inst_2900_, lean_object* v___x_2901_, lean_object* v___x_2902_, lean_object* v___x_2903_, lean_object* v_a_2904_, lean_object* v_x_2905_, lean_object* v___y_2906_){
_start:
{
lean_object* v_snd_2907_; lean_object* v_fst_2908_; lean_object* v_snd_2909_; lean_object* v_fst_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2936_; 
v_snd_2907_ = lean_ctor_get(v___y_2906_, 1);
lean_inc(v_snd_2907_);
v_fst_2908_ = lean_ctor_get(v_a_2904_, 0);
lean_inc(v_fst_2908_);
v_snd_2909_ = lean_ctor_get(v_a_2904_, 1);
lean_inc(v_snd_2909_);
lean_dec_ref(v_a_2904_);
v_fst_2910_ = lean_ctor_get(v___y_2906_, 0);
v_isSharedCheck_2936_ = !lean_is_exclusive(v___y_2906_);
if (v_isSharedCheck_2936_ == 0)
{
lean_object* v_unused_2937_; 
v_unused_2937_ = lean_ctor_get(v___y_2906_, 1);
lean_dec(v_unused_2937_);
v___x_2912_ = v___y_2906_;
v_isShared_2913_ = v_isSharedCheck_2936_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_fst_2910_);
lean_dec(v___y_2906_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2936_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v_fst_2914_; lean_object* v_snd_2915_; lean_object* v___x_2917_; uint8_t v_isShared_2918_; uint8_t v_isSharedCheck_2935_; 
v_fst_2914_ = lean_ctor_get(v_snd_2907_, 0);
v_snd_2915_ = lean_ctor_get(v_snd_2907_, 1);
v_isSharedCheck_2935_ = !lean_is_exclusive(v_snd_2907_);
if (v_isSharedCheck_2935_ == 0)
{
v___x_2917_ = v_snd_2907_;
v_isShared_2918_ = v_isSharedCheck_2935_;
goto v_resetjp_2916_;
}
else
{
lean_inc(v_snd_2915_);
lean_inc(v_fst_2914_);
lean_dec(v_snd_2907_);
v___x_2917_ = lean_box(0);
v_isShared_2918_ = v_isSharedCheck_2935_;
goto v_resetjp_2916_;
}
v_resetjp_2916_:
{
lean_object* v_last_2920_; lean_object* v___x_2931_; uint8_t v___x_2932_; 
v___x_2931_ = lean_array_get_size(v_fst_2908_);
v___x_2932_ = lean_nat_dec_lt(v___x_2901_, v___x_2931_);
if (v___x_2932_ == 0)
{
lean_dec_ref(v___x_2903_);
lean_dec_ref(v___x_2902_);
v_last_2920_ = v_fst_2914_;
goto v___jp_2919_;
}
else
{
lean_object* v___x_2933_; lean_object* v___x_2934_; 
v___x_2933_ = lean_array_fget_borrowed(v_fst_2908_, v___x_2901_);
lean_inc(v_snd_2915_);
lean_inc(v___x_2933_);
v___x_2934_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_2902_, v___x_2903_, v_fst_2914_, v___x_2933_, v_snd_2915_);
v_last_2920_ = v___x_2934_;
goto v___jp_2919_;
}
v___jp_2919_:
{
lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2925_; 
v___x_2921_ = l_Lean_Meta_DiscrTree_insertKeyValue___redArg(v_inst_2900_, v_fst_2910_, v_fst_2908_, v_snd_2909_);
v___x_2922_ = lean_unsigned_to_nat(1u);
v___x_2923_ = lean_nat_add(v_snd_2915_, v___x_2922_);
lean_dec(v_snd_2915_);
if (v_isShared_2918_ == 0)
{
lean_ctor_set(v___x_2917_, 1, v___x_2923_);
lean_ctor_set(v___x_2917_, 0, v_last_2920_);
v___x_2925_ = v___x_2917_;
goto v_reusejp_2924_;
}
else
{
lean_object* v_reuseFailAlloc_2930_; 
v_reuseFailAlloc_2930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2930_, 0, v_last_2920_);
lean_ctor_set(v_reuseFailAlloc_2930_, 1, v___x_2923_);
v___x_2925_ = v_reuseFailAlloc_2930_;
goto v_reusejp_2924_;
}
v_reusejp_2924_:
{
lean_object* v___x_2927_; 
if (v_isShared_2913_ == 0)
{
lean_ctor_set(v___x_2912_, 1, v___x_2925_);
lean_ctor_set(v___x_2912_, 0, v___x_2921_);
v___x_2927_ = v___x_2912_;
goto v_reusejp_2926_;
}
else
{
lean_object* v_reuseFailAlloc_2929_; 
v_reuseFailAlloc_2929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2929_, 0, v___x_2921_);
lean_ctor_set(v_reuseFailAlloc_2929_, 1, v___x_2925_);
v___x_2927_ = v_reuseFailAlloc_2929_;
goto v_reusejp_2926_;
}
v_reusejp_2926_:
{
lean_object* v___x_2928_; 
v___x_2928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2928_, 0, v___x_2927_);
return v___x_2928_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__0___boxed(lean_object* v_inst_2938_, lean_object* v___x_2939_, lean_object* v___x_2940_, lean_object* v___x_2941_, lean_object* v_a_2942_, lean_object* v_x_2943_, lean_object* v___y_2944_){
_start:
{
lean_object* v_res_2945_; 
v_res_2945_ = l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__0(v_inst_2938_, v___x_2939_, v___x_2940_, v___x_2941_, v_a_2942_, v_x_2943_, v___y_2944_);
lean_dec(v___x_2939_);
return v_res_2945_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__1(lean_object* v_x1_2946_, lean_object* v_x2_2947_){
_start:
{
lean_object* v_snd_2948_; lean_object* v_snd_2949_; uint8_t v___x_2950_; 
v_snd_2948_ = lean_ctor_get(v_x1_2946_, 1);
v_snd_2949_ = lean_ctor_get(v_x2_2947_, 1);
v___x_2950_ = lean_nat_dec_lt(v_snd_2948_, v_snd_2949_);
return v___x_2950_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__1___boxed(lean_object* v_x1_2951_, lean_object* v_x2_2952_){
_start:
{
uint8_t v_res_2953_; lean_object* v_r_2954_; 
v_res_2953_ = l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__1(v_x1_2951_, v_x2_2952_);
lean_dec_ref(v_x2_2952_);
lean_dec_ref(v_x1_2951_);
v_r_2954_ = lean_box(v_res_2953_);
return v_r_2954_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__2(lean_object* v___x_2955_, lean_object* v___x_2956_, lean_object* v_fst_2957_, lean_object* v___x_2958_, lean_object* v_x_2959_){
_start:
{
lean_object* v_fst_2960_; lean_object* v___x_2962_; uint8_t v_isShared_2963_; uint8_t v_isSharedCheck_2974_; 
v_fst_2960_ = lean_ctor_get(v_x_2959_, 0);
v_isSharedCheck_2974_ = !lean_is_exclusive(v_x_2959_);
if (v_isSharedCheck_2974_ == 0)
{
lean_object* v_unused_2975_; 
v_unused_2975_ = lean_ctor_get(v_x_2959_, 1);
lean_dec(v_unused_2975_);
v___x_2962_ = v_x_2959_;
v_isShared_2963_ = v_isSharedCheck_2974_;
goto v_resetjp_2961_;
}
else
{
lean_inc(v_fst_2960_);
lean_dec(v_x_2959_);
v___x_2962_ = lean_box(0);
v_isShared_2963_ = v_isSharedCheck_2974_;
goto v_resetjp_2961_;
}
v_resetjp_2961_:
{
lean_object* v___x_2964_; 
lean_inc(v_fst_2960_);
v___x_2964_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___x_2955_, v___x_2956_, v_fst_2957_, v_fst_2960_);
if (lean_obj_tag(v___x_2964_) == 0)
{
lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2968_; 
v___x_2965_ = lean_mk_empty_array_with_capacity(v___x_2958_);
lean_inc_ref(v___x_2965_);
v___x_2966_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2966_, 0, v___x_2965_);
lean_ctor_set(v___x_2966_, 1, v___x_2965_);
if (v_isShared_2963_ == 0)
{
lean_ctor_set(v___x_2962_, 1, v___x_2966_);
v___x_2968_ = v___x_2962_;
goto v_reusejp_2967_;
}
else
{
lean_object* v_reuseFailAlloc_2969_; 
v_reuseFailAlloc_2969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2969_, 0, v_fst_2960_);
lean_ctor_set(v_reuseFailAlloc_2969_, 1, v___x_2966_);
v___x_2968_ = v_reuseFailAlloc_2969_;
goto v_reusejp_2967_;
}
v_reusejp_2967_:
{
return v___x_2968_;
}
}
else
{
lean_object* v_val_2970_; lean_object* v___x_2972_; 
v_val_2970_ = lean_ctor_get(v___x_2964_, 0);
lean_inc(v_val_2970_);
lean_dec_ref_known(v___x_2964_, 1);
if (v_isShared_2963_ == 0)
{
lean_ctor_set(v___x_2962_, 1, v_val_2970_);
v___x_2972_ = v___x_2962_;
goto v_reusejp_2971_;
}
else
{
lean_object* v_reuseFailAlloc_2973_; 
v_reuseFailAlloc_2973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2973_, 0, v_fst_2960_);
lean_ctor_set(v_reuseFailAlloc_2973_, 1, v_val_2970_);
v___x_2972_ = v_reuseFailAlloc_2973_;
goto v_reusejp_2971_;
}
v_reusejp_2971_:
{
return v___x_2972_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__2___boxed(lean_object* v___x_2976_, lean_object* v___x_2977_, lean_object* v_fst_2978_, lean_object* v___x_2979_, lean_object* v_x_2980_){
_start:
{
lean_object* v_res_2981_; 
v_res_2981_ = l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__2(v___x_2976_, v___x_2977_, v_fst_2978_, v___x_2979_, v_x_2980_);
lean_dec(v___x_2979_);
lean_dec(v_fst_2978_);
return v_res_2981_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__3(lean_object* v_x1_2982_, lean_object* v_x2_2983_, lean_object* v_x3_2984_){
_start:
{
lean_object* v___x_2985_; lean_object* v___x_2986_; 
v___x_2985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2985_, 0, v_x2_2983_);
lean_ctor_set(v___x_2985_, 1, v_x3_2984_);
v___x_2986_ = lean_array_push(v_x1_2982_, v___x_2985_);
return v___x_2986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__4(lean_object* v___x_2987_, lean_object* v___f_2988_, lean_object* v___f_2989_, lean_object* v___f_2990_, lean_object* v___f_2991_, lean_object* v___f_2992_, lean_object* v___f_2993_, lean_object* v_acc_2994_, lean_object* v_l_2995_){
_start:
{
lean_object* v___x_2996_; 
v___x_2996_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_2987_, v___f_2988_, v___f_2989_, v___f_2990_, v___f_2991_, v___f_2992_, v___f_2993_, v_acc_2994_, v_l_2995_);
return v___x_2996_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__0(void){
_start:
{
lean_object* v___x_2997_; lean_object* v_last_2998_; lean_object* v___x_2999_; 
v___x_2997_ = lean_unsigned_to_nat(0u);
v_last_2998_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__1, &l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__1_once, _init_l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg___closed__1);
v___x_2999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2999_, 0, v_last_2998_);
lean_ctor_set(v___x_2999_, 1, v___x_2997_);
return v___x_2999_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__1(void){
_start:
{
lean_object* v___x_3000_; lean_object* v_d_3001_; lean_object* v___x_3002_; 
v___x_3000_ = lean_obj_once(&l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__0, &l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__0_once, _init_l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__0);
v_d_3001_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1, &l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1_once, _init_l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1);
v___x_3002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3002_, 0, v_d_3001_);
lean_ctor_set(v___x_3002_, 1, v___x_3000_);
return v___x_3002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf___redArg(lean_object* v_inst_3013_, lean_object* v_entries_3014_){
_start:
{
lean_object* v___x_3015_; lean_object* v___x_3016_; lean_object* v___x_3017_; lean_object* v___x_3018_; lean_object* v___f_3019_; lean_object* v___x_3020_; size_t v_sz_3021_; size_t v___x_3022_; lean_object* v___x_3023_; lean_object* v_snd_3024_; lean_object* v_fst_3025_; lean_object* v_fst_3026_; lean_object* v_size_3027_; lean_object* v_buckets_3028_; lean_object* v___f_3029_; lean_object* v___f_3030_; lean_object* v___y_3032_; lean_object* v___y_3036_; lean_object* v___y_3037_; lean_object* v___y_3038_; lean_object* v___y_3039_; lean_object* v___y_3042_; lean_object* v___y_3043_; lean_object* v___y_3044_; lean_object* v___y_3045_; lean_object* v___y_3048_; lean_object* v___x_3054_; lean_object* v___x_3055_; uint8_t v___x_3056_; 
v___x_3015_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__0));
v___x_3016_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__1));
v___x_3017_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__10));
v___x_3018_ = lean_unsigned_to_nat(0u);
v___f_3019_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__0___boxed), 7, 4);
lean_closure_set(v___f_3019_, 0, v_inst_3013_);
lean_closure_set(v___f_3019_, 1, v___x_3018_);
lean_closure_set(v___f_3019_, 2, v___x_3015_);
lean_closure_set(v___f_3019_, 3, v___x_3016_);
v___x_3020_ = lean_obj_once(&l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__1, &l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__1_once, _init_l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__1);
v_sz_3021_ = lean_array_size(v_entries_3014_);
v___x_3022_ = ((size_t)0ULL);
v___x_3023_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3017_, v_entries_3014_, v___f_3019_, v_sz_3021_, v___x_3022_, v___x_3020_);
v_snd_3024_ = lean_ctor_get(v___x_3023_, 1);
v_fst_3025_ = lean_ctor_get(v_snd_3024_, 0);
lean_inc(v_fst_3025_);
v_fst_3026_ = lean_ctor_get(v___x_3023_, 0);
lean_inc(v_fst_3026_);
lean_dec(v___x_3023_);
v_size_3027_ = lean_ctor_get(v_fst_3025_, 0);
lean_inc(v_size_3027_);
v_buckets_3028_ = lean_ctor_get(v_fst_3025_, 1);
lean_inc_ref(v_buckets_3028_);
lean_dec(v_fst_3025_);
v___f_3029_ = ((lean_object*)(l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__2));
v___f_3030_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_3030_, 0, v___x_3015_);
lean_closure_set(v___f_3030_, 1, v___x_3016_);
lean_closure_set(v___f_3030_, 2, v_fst_3026_);
lean_closure_set(v___f_3030_, 3, v___x_3018_);
v___x_3054_ = lean_mk_empty_array_with_capacity(v_size_3027_);
lean_dec(v_size_3027_);
v___x_3055_ = lean_array_get_size(v_buckets_3028_);
v___x_3056_ = lean_nat_dec_lt(v___x_3018_, v___x_3055_);
if (v___x_3056_ == 0)
{
lean_dec_ref(v_buckets_3028_);
v___y_3048_ = v___x_3054_;
goto v___jp_3047_;
}
else
{
lean_object* v___f_3057_; size_t v___x_3058_; lean_object* v___x_3059_; 
v___f_3057_ = ((lean_object*)(l_Lean_Meta_DiscrTree_moduleRootsOf___redArg___closed__4));
v___x_3058_ = lean_usize_of_nat(v___x_3055_);
v___x_3059_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3017_, v___f_3057_, v_buckets_3028_, v___x_3022_, v___x_3058_, v___x_3054_);
v___y_3048_ = v___x_3059_;
goto v___jp_3047_;
}
v___jp_3031_:
{
size_t v_sz_3033_; lean_object* v___x_3034_; 
v_sz_3033_ = lean_array_size(v___y_3032_);
v___x_3034_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3017_, v___f_3030_, v_sz_3033_, v___x_3022_, v___y_3032_);
return v___x_3034_;
}
v___jp_3035_:
{
lean_object* v___x_3040_; 
v___x_3040_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_3029_, v___y_3038_, v___y_3036_, v___y_3037_, v___y_3039_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_3039_);
lean_dec(v___y_3038_);
v___y_3032_ = v___x_3040_;
goto v___jp_3031_;
}
v___jp_3041_:
{
uint8_t v___x_3046_; 
v___x_3046_ = lean_nat_dec_le(v___y_3045_, v___y_3043_);
if (v___x_3046_ == 0)
{
lean_dec(v___y_3043_);
lean_inc(v___y_3045_);
v___y_3036_ = v___y_3042_;
v___y_3037_ = v___y_3045_;
v___y_3038_ = v___y_3044_;
v___y_3039_ = v___y_3045_;
goto v___jp_3035_;
}
else
{
v___y_3036_ = v___y_3042_;
v___y_3037_ = v___y_3045_;
v___y_3038_ = v___y_3044_;
v___y_3039_ = v___y_3043_;
goto v___jp_3035_;
}
}
v___jp_3047_:
{
lean_object* v___x_3049_; uint8_t v___x_3050_; 
v___x_3049_ = lean_array_get_size(v___y_3048_);
v___x_3050_ = lean_nat_dec_eq(v___x_3049_, v___x_3018_);
if (v___x_3050_ == 0)
{
lean_object* v___x_3051_; lean_object* v___x_3052_; uint8_t v___x_3053_; 
v___x_3051_ = lean_unsigned_to_nat(1u);
v___x_3052_ = lean_nat_sub(v___x_3049_, v___x_3051_);
v___x_3053_ = lean_nat_dec_le(v___x_3018_, v___x_3052_);
if (v___x_3053_ == 0)
{
lean_inc(v___x_3052_);
v___y_3042_ = v___y_3048_;
v___y_3043_ = v___x_3052_;
v___y_3044_ = v___x_3049_;
v___y_3045_ = v___x_3052_;
goto v___jp_3041_;
}
else
{
v___y_3042_ = v___y_3048_;
v___y_3043_ = v___x_3052_;
v___y_3044_ = v___x_3049_;
v___y_3045_ = v___x_3018_;
goto v___jp_3041_;
}
}
else
{
v___y_3032_ = v___y_3048_;
goto v___jp_3031_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_moduleRootsOf(lean_object* v_00_u03b1_3060_, lean_object* v_inst_3061_, lean_object* v_entries_3062_){
_start:
{
lean_object* v___x_3063_; 
v___x_3063_ = l_Lean_Meta_DiscrTree_moduleRootsOf___redArg(v_inst_3061_, v_entries_3062_);
return v___x_3063_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots___redArg___lam__0(lean_object* v_inst_3064_, lean_object* v___x_3065_, lean_object* v___x_3066_, lean_object* v_x1_3067_, lean_object* v_x2_3068_){
_start:
{
lean_object* v_fst_3069_; lean_object* v_snd_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; 
v_fst_3069_ = lean_ctor_get(v_x2_3068_, 0);
lean_inc(v_fst_3069_);
v_snd_3070_ = lean_ctor_get(v_x2_3068_, 1);
lean_inc(v_snd_3070_);
lean_dec_ref(v_x2_3068_);
v___x_3071_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_mergeGroup___redArg(v_inst_3064_, v_snd_3070_);
v___x_3072_ = l_Lean_PersistentHashMap_insert___redArg(v___x_3065_, v___x_3066_, v_x1_3067_, v_fst_3069_, v___x_3071_);
return v___x_3072_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots___redArg(lean_object* v_inst_3073_, lean_object* v_mods_3074_){
_start:
{
lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3079_; uint8_t v___x_3080_; 
v___x_3075_ = lean_obj_once(&l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1, &l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1_once, _init_l_Lean_Meta_DiscrTree_instInhabited___redArg___closed__1);
v___x_3076_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_groupByKey___redArg(v_mods_3074_);
v___x_3077_ = lean_unsigned_to_nat(0u);
v___x_3078_ = lean_array_get_size(v___x_3076_);
v___x_3079_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___usize___closed__10));
v___x_3080_ = lean_nat_dec_lt(v___x_3077_, v___x_3078_);
if (v___x_3080_ == 0)
{
lean_dec_ref(v___x_3076_);
lean_dec_ref(v_inst_3073_);
return v___x_3075_;
}
else
{
lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___f_3083_; size_t v___x_3084_; size_t v___x_3085_; lean_object* v___x_3086_; 
v___x_3081_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__0));
v___x_3082_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__1));
v___f_3083_ = lean_alloc_closure((void*)(l_Lean_Meta_DiscrTree_ofModuleRoots___redArg___lam__0), 5, 3);
lean_closure_set(v___f_3083_, 0, v_inst_3073_);
lean_closure_set(v___f_3083_, 1, v___x_3081_);
lean_closure_set(v___f_3083_, 2, v___x_3082_);
v___x_3084_ = ((size_t)0ULL);
v___x_3085_ = lean_usize_of_nat(v___x_3078_);
v___x_3086_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3079_, v___f_3083_, v___x_3076_, v___x_3084_, v___x_3085_, v___x_3075_);
return v___x_3086_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots___redArg___boxed(lean_object* v_inst_3087_, lean_object* v_mods_3088_){
_start:
{
lean_object* v_res_3089_; 
v_res_3089_ = l_Lean_Meta_DiscrTree_ofModuleRoots___redArg(v_inst_3087_, v_mods_3088_);
lean_dec_ref(v_mods_3088_);
return v_res_3089_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots(lean_object* v_00_u03b1_3090_, lean_object* v_inst_3091_, lean_object* v_mods_3092_){
_start:
{
lean_object* v___x_3093_; 
v___x_3093_ = l_Lean_Meta_DiscrTree_ofModuleRoots___redArg(v_inst_3091_, v_mods_3092_);
return v___x_3093_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_ofModuleRoots___boxed(lean_object* v_00_u03b1_3094_, lean_object* v_inst_3095_, lean_object* v_mods_3096_){
_start:
{
lean_object* v_res_3097_; 
v_res_3097_ = l_Lean_Meta_DiscrTree_ofModuleRoots(v_00_u03b1_3094_, v_inst_3095_, v_mods_3096_);
lean_dec_ref(v_mods_3096_);
return v_res_3097_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertCore___redArg(lean_object* v_inst_3098_, lean_object* v_d_3099_, lean_object* v_keys_3100_, lean_object* v_v_3101_){
_start:
{
lean_object* v___x_3102_; 
v___x_3102_ = l_Lean_Meta_DiscrTree_insertKeyValue___redArg(v_inst_3098_, v_d_3099_, v_keys_3100_, v_v_3101_);
return v___x_3102_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertCore(lean_object* v_00_u03b1_3103_, lean_object* v_inst_3104_, lean_object* v_d_3105_, lean_object* v_keys_3106_, lean_object* v_v_3107_){
_start:
{
lean_object* v___x_3108_; 
v___x_3108_ = l_Lean_Meta_DiscrTree_insertKeyValue___redArg(v_inst_3104_, v_d_3105_, v_keys_3106_, v_v_3107_);
return v___x_3108_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg(lean_object* v_as_3109_, lean_object* v_k_3110_, lean_object* v_x_3111_, lean_object* v_x_3112_){
_start:
{
lean_object* v___x_3113_; lean_object* v___x_3114_; lean_object* v_m_3115_; lean_object* v_a_3116_; uint8_t v___x_3117_; 
v___x_3113_ = lean_nat_add(v_x_3111_, v_x_3112_);
v___x_3114_ = lean_unsigned_to_nat(1u);
v_m_3115_ = lean_nat_shiftr(v___x_3113_, v___x_3114_);
lean_dec(v___x_3113_);
v_a_3116_ = lean_array_fget_borrowed(v_as_3109_, v_m_3115_);
v___x_3117_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__0(v_a_3116_, v_k_3110_);
if (v___x_3117_ == 0)
{
uint8_t v___x_3118_; 
lean_dec(v_x_3112_);
v___x_3118_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_insertAux___redArg___lam__0(v_k_3110_, v_a_3116_);
if (v___x_3118_ == 0)
{
lean_object* v___x_3119_; 
lean_dec(v_m_3115_);
lean_dec(v_x_3111_);
lean_inc(v_a_3116_);
v___x_3119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3119_, 0, v_a_3116_);
return v___x_3119_;
}
else
{
lean_object* v___x_3120_; uint8_t v___x_3121_; 
v___x_3120_ = lean_unsigned_to_nat(0u);
v___x_3121_ = lean_nat_dec_eq(v_m_3115_, v___x_3120_);
if (v___x_3121_ == 0)
{
lean_object* v___x_3122_; uint8_t v___x_3123_; 
v___x_3122_ = lean_nat_sub(v_m_3115_, v___x_3114_);
lean_dec(v_m_3115_);
v___x_3123_ = lean_nat_dec_lt(v___x_3122_, v_x_3111_);
if (v___x_3123_ == 0)
{
v_x_3112_ = v___x_3122_;
goto _start;
}
else
{
lean_object* v___x_3125_; 
lean_dec(v___x_3122_);
lean_dec(v_x_3111_);
v___x_3125_ = lean_box(0);
return v___x_3125_;
}
}
else
{
lean_object* v___x_3126_; 
lean_dec(v_m_3115_);
lean_dec(v_x_3111_);
v___x_3126_ = lean_box(0);
return v___x_3126_;
}
}
}
else
{
lean_object* v___x_3127_; uint8_t v___x_3128_; 
lean_dec(v_x_3111_);
v___x_3127_ = lean_nat_add(v_m_3115_, v___x_3114_);
lean_dec(v_m_3115_);
v___x_3128_ = lean_nat_dec_le(v___x_3127_, v_x_3112_);
if (v___x_3128_ == 0)
{
lean_object* v___x_3129_; 
lean_dec(v___x_3127_);
lean_dec(v_x_3112_);
v___x_3129_ = lean_box(0);
return v___x_3129_;
}
else
{
v_x_3111_ = v___x_3127_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg___boxed(lean_object* v_as_3131_, lean_object* v_k_3132_, lean_object* v_x_3133_, lean_object* v_x_3134_){
_start:
{
lean_object* v_res_3135_; 
v_res_3135_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg(v_as_3131_, v_k_3132_, v_x_3133_, v_x_3134_);
lean_dec_ref(v_k_3132_);
lean_dec_ref(v_as_3131_);
return v_res_3135_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg___usize(lean_object* v_keys_3136_, size_t v_i_3137_, lean_object* v_t_3138_){
_start:
{
lean_object* v_val_3142_; 
switch(lean_obj_tag(v_t_3138_))
{
case 2:
{
lean_object* v___x_3213_; 
v___x_3213_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_3138_);
v_val_3142_ = v___x_3213_;
goto v___jp_3141_;
}
case 3:
{
lean_object* v___x_3214_; 
v___x_3214_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_3138_);
v_val_3142_ = v___x_3214_;
goto v___jp_3141_;
}
default: 
{
v_val_3142_ = v_t_3138_;
goto v___jp_3141_;
}
}
v___jp_3139_:
{
lean_object* v___x_3140_; 
v___x_3140_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
return v___x_3140_;
}
v___jp_3141_:
{
size_t v___x_3143_; uint8_t v___x_3144_; 
v___x_3143_ = lean_array_size(v_keys_3136_);
v___x_3144_ = lean_usize_dec_lt(v_i_3137_, v___x_3143_);
if (v___x_3144_ == 0)
{
if (lean_obj_tag(v_val_3142_) == 0)
{
if (v___x_3144_ == 0)
{
lean_object* v___x_3145_; 
lean_dec_ref_known(v_val_3142_, 2);
v___x_3145_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
return v___x_3145_;
}
else
{
lean_object* v_key_3146_; lean_object* v_child_3147_; lean_object* v___x_3148_; uint8_t v___x_3149_; 
v_key_3146_ = lean_ctor_get(v_val_3142_, 0);
lean_inc(v_key_3146_);
v_child_3147_ = lean_ctor_get(v_val_3142_, 1);
lean_inc_ref(v_child_3147_);
lean_dec_ref_known(v_val_3142_, 2);
v___x_3148_ = lean_array_uget_borrowed(v_keys_3136_, v_i_3137_);
v___x_3149_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_3148_, v_key_3146_);
lean_dec(v_key_3146_);
if (v___x_3149_ == 0)
{
lean_object* v___x_3150_; 
lean_dec_ref(v_child_3147_);
v___x_3150_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
return v___x_3150_;
}
else
{
size_t v___x_3151_; size_t v___x_3152_; 
v___x_3151_ = ((size_t)1ULL);
v___x_3152_ = lean_usize_add(v_i_3137_, v___x_3151_);
v_i_3137_ = v___x_3152_;
v_t_3138_ = v_child_3147_;
goto _start;
}
}
}
else
{
if (v___x_3144_ == 0)
{
lean_object* v_vs_3154_; 
v_vs_3154_ = lean_ctor_get(v_val_3142_, 0);
lean_inc_ref(v_vs_3154_);
lean_dec_ref_known(v_val_3142_, 2);
return v_vs_3154_;
}
else
{
lean_object* v_children_3155_; lean_object* v___x_3157_; uint8_t v_isShared_3158_; uint8_t v_isSharedCheck_3178_; 
v_children_3155_ = lean_ctor_get(v_val_3142_, 1);
v_isSharedCheck_3178_ = !lean_is_exclusive(v_val_3142_);
if (v_isSharedCheck_3178_ == 0)
{
lean_object* v_unused_3179_; 
v_unused_3179_ = lean_ctor_get(v_val_3142_, 0);
lean_dec(v_unused_3179_);
v___x_3157_ = v_val_3142_;
v_isShared_3158_ = v_isSharedCheck_3178_;
goto v_resetjp_3156_;
}
else
{
lean_inc(v_children_3155_);
lean_dec(v_val_3142_);
v___x_3157_ = lean_box(0);
v_isShared_3158_ = v_isSharedCheck_3178_;
goto v_resetjp_3156_;
}
v_resetjp_3156_:
{
size_t v___x_3159_; size_t v___x_3160_; uint8_t v___x_3161_; 
v___x_3159_ = ((size_t)0ULL);
v___x_3160_ = lean_array_size(v_children_3155_);
v___x_3161_ = lean_usize_dec_lt(v___x_3159_, v___x_3160_);
if (v___x_3161_ == 0)
{
lean_del_object(v___x_3157_);
lean_dec_ref(v_children_3155_);
goto v___jp_3139_;
}
else
{
lean_object* v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; uint8_t v___x_3166_; 
v___x_3162_ = lean_unsigned_to_nat(0u);
v___x_3163_ = lean_array_get_size(v_children_3155_);
v___x_3164_ = lean_unsigned_to_nat(1u);
v___x_3165_ = lean_nat_sub(v___x_3163_, v___x_3164_);
v___x_3166_ = lean_nat_dec_le(v___x_3162_, v___x_3165_);
if (v___x_3166_ == 0)
{
lean_dec(v___x_3165_);
lean_del_object(v___x_3157_);
lean_dec_ref(v_children_3155_);
goto v___jp_3139_;
}
else
{
lean_object* v_k_3167_; lean_object* v___x_3168_; lean_object* v___x_3170_; 
v_k_3167_ = lean_array_uget_borrowed(v_keys_3136_, v_i_3137_);
v___x_3168_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
lean_inc(v_k_3167_);
if (v_isShared_3158_ == 0)
{
lean_ctor_set_tag(v___x_3157_, 0);
lean_ctor_set(v___x_3157_, 1, v___x_3168_);
lean_ctor_set(v___x_3157_, 0, v_k_3167_);
v___x_3170_ = v___x_3157_;
goto v_reusejp_3169_;
}
else
{
lean_object* v_reuseFailAlloc_3177_; 
v_reuseFailAlloc_3177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3177_, 0, v_k_3167_);
lean_ctor_set(v_reuseFailAlloc_3177_, 1, v___x_3168_);
v___x_3170_ = v_reuseFailAlloc_3177_;
goto v_reusejp_3169_;
}
v_reusejp_3169_:
{
lean_object* v___x_3171_; 
v___x_3171_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg(v_children_3155_, v___x_3170_, v___x_3162_, v___x_3165_);
lean_dec_ref(v___x_3170_);
lean_dec_ref(v_children_3155_);
if (lean_obj_tag(v___x_3171_) == 0)
{
goto v___jp_3139_;
}
else
{
lean_object* v_val_3172_; lean_object* v_snd_3173_; size_t v___x_3174_; size_t v___x_3175_; 
v_val_3172_ = lean_ctor_get(v___x_3171_, 0);
lean_inc(v_val_3172_);
lean_dec_ref_known(v___x_3171_, 1);
v_snd_3173_ = lean_ctor_get(v_val_3172_, 1);
lean_inc(v_snd_3173_);
lean_dec(v_val_3172_);
v___x_3174_ = ((size_t)1ULL);
v___x_3175_ = lean_usize_add(v_i_3137_, v___x_3174_);
v_i_3137_ = v___x_3175_;
v_t_3138_ = v_snd_3173_;
goto _start;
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
if (lean_obj_tag(v_val_3142_) == 0)
{
lean_object* v_key_3180_; lean_object* v_child_3181_; lean_object* v___x_3182_; uint8_t v___x_3183_; 
v_key_3180_ = lean_ctor_get(v_val_3142_, 0);
lean_inc(v_key_3180_);
v_child_3181_ = lean_ctor_get(v_val_3142_, 1);
lean_inc_ref(v_child_3181_);
lean_dec_ref_known(v_val_3142_, 2);
v___x_3182_ = lean_array_uget_borrowed(v_keys_3136_, v_i_3137_);
v___x_3183_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_3182_, v_key_3180_);
lean_dec(v_key_3180_);
if (v___x_3183_ == 0)
{
lean_object* v___x_3184_; 
lean_dec_ref(v_child_3181_);
v___x_3184_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
return v___x_3184_;
}
else
{
size_t v___x_3185_; size_t v___x_3186_; 
v___x_3185_ = ((size_t)1ULL);
v___x_3186_ = lean_usize_add(v_i_3137_, v___x_3185_);
v_i_3137_ = v___x_3186_;
v_t_3138_ = v_child_3181_;
goto _start;
}
}
else
{
lean_object* v_children_3188_; lean_object* v___x_3190_; uint8_t v_isShared_3191_; uint8_t v_isSharedCheck_3211_; 
v_children_3188_ = lean_ctor_get(v_val_3142_, 1);
v_isSharedCheck_3211_ = !lean_is_exclusive(v_val_3142_);
if (v_isSharedCheck_3211_ == 0)
{
lean_object* v_unused_3212_; 
v_unused_3212_ = lean_ctor_get(v_val_3142_, 0);
lean_dec(v_unused_3212_);
v___x_3190_ = v_val_3142_;
v_isShared_3191_ = v_isSharedCheck_3211_;
goto v_resetjp_3189_;
}
else
{
lean_inc(v_children_3188_);
lean_dec(v_val_3142_);
v___x_3190_ = lean_box(0);
v_isShared_3191_ = v_isSharedCheck_3211_;
goto v_resetjp_3189_;
}
v_resetjp_3189_:
{
size_t v___x_3192_; size_t v___x_3193_; uint8_t v___x_3194_; 
v___x_3192_ = ((size_t)0ULL);
v___x_3193_ = lean_array_size(v_children_3188_);
v___x_3194_ = lean_usize_dec_lt(v___x_3192_, v___x_3193_);
if (v___x_3194_ == 0)
{
lean_del_object(v___x_3190_);
lean_dec_ref(v_children_3188_);
goto v___jp_3139_;
}
else
{
lean_object* v___x_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; uint8_t v___x_3199_; 
v___x_3195_ = lean_unsigned_to_nat(0u);
v___x_3196_ = lean_array_get_size(v_children_3188_);
v___x_3197_ = lean_unsigned_to_nat(1u);
v___x_3198_ = lean_nat_sub(v___x_3196_, v___x_3197_);
v___x_3199_ = lean_nat_dec_le(v___x_3195_, v___x_3198_);
if (v___x_3199_ == 0)
{
lean_dec(v___x_3198_);
lean_del_object(v___x_3190_);
lean_dec_ref(v_children_3188_);
goto v___jp_3139_;
}
else
{
lean_object* v_k_3200_; lean_object* v___x_3201_; lean_object* v___x_3203_; 
v_k_3200_ = lean_array_uget_borrowed(v_keys_3136_, v_i_3137_);
v___x_3201_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
lean_inc(v_k_3200_);
if (v_isShared_3191_ == 0)
{
lean_ctor_set_tag(v___x_3190_, 0);
lean_ctor_set(v___x_3190_, 1, v___x_3201_);
lean_ctor_set(v___x_3190_, 0, v_k_3200_);
v___x_3203_ = v___x_3190_;
goto v_reusejp_3202_;
}
else
{
lean_object* v_reuseFailAlloc_3210_; 
v_reuseFailAlloc_3210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3210_, 0, v_k_3200_);
lean_ctor_set(v_reuseFailAlloc_3210_, 1, v___x_3201_);
v___x_3203_ = v_reuseFailAlloc_3210_;
goto v_reusejp_3202_;
}
v_reusejp_3202_:
{
lean_object* v___x_3204_; 
v___x_3204_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg(v_children_3188_, v___x_3203_, v___x_3195_, v___x_3198_);
lean_dec_ref(v___x_3203_);
lean_dec_ref(v_children_3188_);
if (lean_obj_tag(v___x_3204_) == 0)
{
goto v___jp_3139_;
}
else
{
lean_object* v_val_3205_; lean_object* v_snd_3206_; size_t v___x_3207_; size_t v___x_3208_; 
v_val_3205_ = lean_ctor_get(v___x_3204_, 0);
lean_inc(v_val_3205_);
lean_dec_ref_known(v___x_3204_, 1);
v_snd_3206_ = lean_ctor_get(v_val_3205_, 1);
lean_inc(v_snd_3206_);
lean_dec(v_val_3205_);
v___x_3207_ = ((size_t)1ULL);
v___x_3208_ = lean_usize_add(v_i_3137_, v___x_3207_);
v_i_3137_ = v___x_3208_;
v_t_3138_ = v_snd_3206_;
goto _start;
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg(lean_object* v_keys_3215_, lean_object* v_i_3216_, lean_object* v_t_3217_){
_start:
{
uint8_t v___x_3218_; 
v___x_3218_ = lean_is_scalar(v_i_3216_);
if (v___x_3218_ == 0)
{
lean_object* v_val_3222_; 
switch(lean_obj_tag(v_t_3217_))
{
case 2:
{
lean_object* v___x_3287_; 
v___x_3287_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_3217_);
v_val_3222_ = v___x_3287_;
goto v___jp_3221_;
}
case 3:
{
lean_object* v___x_3288_; 
v___x_3288_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg(v_t_3217_);
v_val_3222_ = v___x_3288_;
goto v___jp_3221_;
}
default: 
{
v_val_3222_ = v_t_3217_;
goto v___jp_3221_;
}
}
v___jp_3219_:
{
lean_object* v___x_3220_; 
v___x_3220_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
return v___x_3220_;
}
v___jp_3221_:
{
lean_object* v___x_3223_; uint8_t v___x_3224_; 
v___x_3223_ = lean_array_get_size(v_keys_3215_);
v___x_3224_ = lean_nat_dec_lt(v_i_3216_, v___x_3223_);
if (v___x_3224_ == 0)
{
if (lean_obj_tag(v_val_3222_) == 0)
{
if (v___x_3224_ == 0)
{
lean_object* v___x_3225_; 
lean_dec_ref_known(v_val_3222_, 2);
lean_dec(v_i_3216_);
v___x_3225_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
return v___x_3225_;
}
else
{
lean_object* v_key_3226_; lean_object* v_child_3227_; lean_object* v___x_3228_; uint8_t v___x_3229_; 
v_key_3226_ = lean_ctor_get(v_val_3222_, 0);
lean_inc(v_key_3226_);
v_child_3227_ = lean_ctor_get(v_val_3222_, 1);
lean_inc_ref(v_child_3227_);
lean_dec_ref_known(v_val_3222_, 2);
v___x_3228_ = lean_array_fget_borrowed(v_keys_3215_, v_i_3216_);
v___x_3229_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_3228_, v_key_3226_);
lean_dec(v_key_3226_);
if (v___x_3229_ == 0)
{
lean_object* v___x_3230_; 
lean_dec_ref(v_child_3227_);
lean_dec(v_i_3216_);
v___x_3230_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
return v___x_3230_;
}
else
{
lean_object* v___x_3231_; lean_object* v___x_3232_; 
v___x_3231_ = lean_unsigned_to_nat(1u);
v___x_3232_ = lean_nat_add(v_i_3216_, v___x_3231_);
lean_dec(v_i_3216_);
v_i_3216_ = v___x_3232_;
v_t_3217_ = v_child_3227_;
goto _start;
}
}
}
else
{
if (v___x_3224_ == 0)
{
lean_object* v_vs_3234_; 
lean_dec(v_i_3216_);
v_vs_3234_ = lean_ctor_get(v_val_3222_, 0);
lean_inc_ref(v_vs_3234_);
lean_dec_ref_known(v_val_3222_, 2);
return v_vs_3234_;
}
else
{
lean_object* v_children_3235_; lean_object* v___x_3237_; uint8_t v_isShared_3238_; uint8_t v_isSharedCheck_3255_; 
v_children_3235_ = lean_ctor_get(v_val_3222_, 1);
v_isSharedCheck_3255_ = !lean_is_exclusive(v_val_3222_);
if (v_isSharedCheck_3255_ == 0)
{
lean_object* v_unused_3256_; 
v_unused_3256_ = lean_ctor_get(v_val_3222_, 0);
lean_dec(v_unused_3256_);
v___x_3237_ = v_val_3222_;
v_isShared_3238_ = v_isSharedCheck_3255_;
goto v_resetjp_3236_;
}
else
{
lean_inc(v_children_3235_);
lean_dec(v_val_3222_);
v___x_3237_ = lean_box(0);
v_isShared_3238_ = v_isSharedCheck_3255_;
goto v_resetjp_3236_;
}
v_resetjp_3236_:
{
lean_object* v___x_3239_; lean_object* v___x_3240_; uint8_t v___x_3241_; 
v___x_3239_ = lean_unsigned_to_nat(0u);
v___x_3240_ = lean_array_get_size(v_children_3235_);
v___x_3241_ = lean_nat_dec_lt(v___x_3239_, v___x_3240_);
if (v___x_3241_ == 0)
{
lean_del_object(v___x_3237_);
lean_dec_ref(v_children_3235_);
lean_dec(v_i_3216_);
goto v___jp_3219_;
}
else
{
lean_object* v___x_3242_; lean_object* v___x_3243_; uint8_t v___x_3244_; 
v___x_3242_ = lean_unsigned_to_nat(1u);
v___x_3243_ = lean_nat_sub(v___x_3240_, v___x_3242_);
v___x_3244_ = lean_nat_dec_le(v___x_3239_, v___x_3243_);
if (v___x_3244_ == 0)
{
lean_dec(v___x_3243_);
lean_del_object(v___x_3237_);
lean_dec_ref(v_children_3235_);
lean_dec(v_i_3216_);
goto v___jp_3219_;
}
else
{
lean_object* v_k_3245_; lean_object* v___x_3246_; lean_object* v___x_3248_; 
v_k_3245_ = lean_array_fget_borrowed(v_keys_3215_, v_i_3216_);
v___x_3246_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
lean_inc(v_k_3245_);
if (v_isShared_3238_ == 0)
{
lean_ctor_set_tag(v___x_3237_, 0);
lean_ctor_set(v___x_3237_, 1, v___x_3246_);
lean_ctor_set(v___x_3237_, 0, v_k_3245_);
v___x_3248_ = v___x_3237_;
goto v_reusejp_3247_;
}
else
{
lean_object* v_reuseFailAlloc_3254_; 
v_reuseFailAlloc_3254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3254_, 0, v_k_3245_);
lean_ctor_set(v_reuseFailAlloc_3254_, 1, v___x_3246_);
v___x_3248_ = v_reuseFailAlloc_3254_;
goto v_reusejp_3247_;
}
v_reusejp_3247_:
{
lean_object* v___x_3249_; 
v___x_3249_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg(v_children_3235_, v___x_3248_, v___x_3239_, v___x_3243_);
lean_dec_ref(v___x_3248_);
lean_dec_ref(v_children_3235_);
if (lean_obj_tag(v___x_3249_) == 0)
{
lean_dec(v_i_3216_);
goto v___jp_3219_;
}
else
{
lean_object* v_val_3250_; lean_object* v_snd_3251_; lean_object* v___x_3252_; 
v_val_3250_ = lean_ctor_get(v___x_3249_, 0);
lean_inc(v_val_3250_);
lean_dec_ref_known(v___x_3249_, 1);
v_snd_3251_ = lean_ctor_get(v_val_3250_, 1);
lean_inc(v_snd_3251_);
lean_dec(v_val_3250_);
v___x_3252_ = lean_nat_add(v_i_3216_, v___x_3242_);
lean_dec(v_i_3216_);
v_i_3216_ = v___x_3252_;
v_t_3217_ = v_snd_3251_;
goto _start;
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
if (lean_obj_tag(v_val_3222_) == 0)
{
lean_object* v_key_3257_; lean_object* v_child_3258_; lean_object* v___x_3259_; uint8_t v___x_3260_; 
v_key_3257_ = lean_ctor_get(v_val_3222_, 0);
lean_inc(v_key_3257_);
v_child_3258_ = lean_ctor_get(v_val_3222_, 1);
lean_inc_ref(v_child_3258_);
lean_dec_ref_known(v_val_3222_, 2);
v___x_3259_ = lean_array_fget_borrowed(v_keys_3215_, v_i_3216_);
v___x_3260_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_3259_, v_key_3257_);
lean_dec(v_key_3257_);
if (v___x_3260_ == 0)
{
lean_object* v___x_3261_; 
lean_dec_ref(v_child_3258_);
lean_dec(v_i_3216_);
v___x_3261_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
return v___x_3261_;
}
else
{
lean_object* v___x_3262_; lean_object* v___x_3263_; 
v___x_3262_ = lean_unsigned_to_nat(1u);
v___x_3263_ = lean_nat_add(v_i_3216_, v___x_3262_);
lean_dec(v_i_3216_);
v_i_3216_ = v___x_3263_;
v_t_3217_ = v_child_3258_;
goto _start;
}
}
else
{
lean_object* v_children_3265_; lean_object* v___x_3267_; uint8_t v_isShared_3268_; uint8_t v_isSharedCheck_3285_; 
v_children_3265_ = lean_ctor_get(v_val_3222_, 1);
v_isSharedCheck_3285_ = !lean_is_exclusive(v_val_3222_);
if (v_isSharedCheck_3285_ == 0)
{
lean_object* v_unused_3286_; 
v_unused_3286_ = lean_ctor_get(v_val_3222_, 0);
lean_dec(v_unused_3286_);
v___x_3267_ = v_val_3222_;
v_isShared_3268_ = v_isSharedCheck_3285_;
goto v_resetjp_3266_;
}
else
{
lean_inc(v_children_3265_);
lean_dec(v_val_3222_);
v___x_3267_ = lean_box(0);
v_isShared_3268_ = v_isSharedCheck_3285_;
goto v_resetjp_3266_;
}
v_resetjp_3266_:
{
lean_object* v___x_3269_; lean_object* v___x_3270_; uint8_t v___x_3271_; 
v___x_3269_ = lean_unsigned_to_nat(0u);
v___x_3270_ = lean_array_get_size(v_children_3265_);
v___x_3271_ = lean_nat_dec_lt(v___x_3269_, v___x_3270_);
if (v___x_3271_ == 0)
{
lean_del_object(v___x_3267_);
lean_dec_ref(v_children_3265_);
lean_dec(v_i_3216_);
goto v___jp_3219_;
}
else
{
lean_object* v___x_3272_; lean_object* v___x_3273_; uint8_t v___x_3274_; 
v___x_3272_ = lean_unsigned_to_nat(1u);
v___x_3273_ = lean_nat_sub(v___x_3270_, v___x_3272_);
v___x_3274_ = lean_nat_dec_le(v___x_3269_, v___x_3273_);
if (v___x_3274_ == 0)
{
lean_dec(v___x_3273_);
lean_del_object(v___x_3267_);
lean_dec_ref(v_children_3265_);
lean_dec(v_i_3216_);
goto v___jp_3219_;
}
else
{
lean_object* v_k_3275_; lean_object* v___x_3276_; lean_object* v___x_3278_; 
v_k_3275_ = lean_array_fget_borrowed(v_keys_3215_, v_i_3216_);
v___x_3276_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__1));
lean_inc(v_k_3275_);
if (v_isShared_3268_ == 0)
{
lean_ctor_set_tag(v___x_3267_, 0);
lean_ctor_set(v___x_3267_, 1, v___x_3276_);
lean_ctor_set(v___x_3267_, 0, v_k_3275_);
v___x_3278_ = v___x_3267_;
goto v_reusejp_3277_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v_k_3275_);
lean_ctor_set(v_reuseFailAlloc_3284_, 1, v___x_3276_);
v___x_3278_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3277_;
}
v_reusejp_3277_:
{
lean_object* v___x_3279_; 
v___x_3279_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg(v_children_3265_, v___x_3278_, v___x_3269_, v___x_3273_);
lean_dec_ref(v___x_3278_);
lean_dec_ref(v_children_3265_);
if (lean_obj_tag(v___x_3279_) == 0)
{
lean_dec(v_i_3216_);
goto v___jp_3219_;
}
else
{
lean_object* v_val_3280_; lean_object* v_snd_3281_; lean_object* v___x_3282_; 
v_val_3280_ = lean_ctor_get(v___x_3279_, 0);
lean_inc(v_val_3280_);
lean_dec_ref_known(v___x_3279_, 1);
v_snd_3281_ = lean_ctor_get(v_val_3280_, 1);
lean_inc(v_snd_3281_);
lean_dec(v_val_3280_);
v___x_3282_ = lean_nat_add(v_i_3216_, v___x_3272_);
lean_dec(v_i_3216_);
v_i_3216_ = v___x_3282_;
v_t_3217_ = v_snd_3281_;
goto _start;
}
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
size_t v___x_3289_; lean_object* v___x_3290_; 
v___x_3289_ = lean_usize_of_nat(v_i_3216_);
lean_dec(v_i_3216_);
v___x_3290_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg___usize(v_keys_3215_, v___x_3289_, v_t_3217_);
return v___x_3290_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg___usize___boxed(lean_object* v_keys_3291_, lean_object* v_i_3292_, lean_object* v_t_3293_){
_start:
{
size_t v_i_boxed_3294_; lean_object* v_res_3295_; 
v_i_boxed_3294_ = lean_unbox_usize(v_i_3292_);
lean_dec(v_i_3292_);
v_res_3295_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg___usize(v_keys_3291_, v_i_boxed_3294_, v_t_3293_);
lean_dec_ref(v_keys_3291_);
return v_res_3295_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg___boxed(lean_object* v_keys_3296_, lean_object* v_i_3297_, lean_object* v_t_3298_){
_start:
{
lean_object* v_res_3299_; 
v_res_3299_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg(v_keys_3296_, v_i_3297_, v_t_3298_);
lean_dec_ref(v_keys_3296_);
return v_res_3299_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux(lean_object* v_00_u03b1_3300_, lean_object* v_keys_3301_, lean_object* v_i_3302_, lean_object* v_t_3303_){
_start:
{
lean_object* v___x_3304_; 
v___x_3304_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg(v_keys_3301_, v_i_3302_, v_t_3303_);
return v___x_3304_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___boxed(lean_object* v_00_u03b1_3305_, lean_object* v_keys_3306_, lean_object* v_i_3307_, lean_object* v_t_3308_){
_start:
{
lean_object* v_res_3309_; 
v_res_3309_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux(v_00_u03b1_3305_, v_keys_3306_, v_i_3307_, v_t_3308_);
lean_dec_ref(v_keys_3306_);
return v_res_3309_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0(lean_object* v_00_u03b1_3310_, lean_object* v_as_3311_, lean_object* v_k_3312_, lean_object* v_x_3313_, lean_object* v_x_3314_, lean_object* v_x_3315_){
_start:
{
lean_object* v___x_3316_; 
v___x_3316_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___redArg(v_as_3311_, v_k_3312_, v_x_3313_, v_x_3314_);
return v___x_3316_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0___boxed(lean_object* v_00_u03b1_3317_, lean_object* v_as_3318_, lean_object* v_k_3319_, lean_object* v_x_3320_, lean_object* v_x_3321_, lean_object* v_x_3322_){
_start:
{
lean_object* v_res_3323_; 
v_res_3323_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_spec__0(v_00_u03b1_3317_, v_as_3318_, v_k_3319_, v_x_3320_, v_x_3321_, v_x_3322_);
lean_dec_ref(v_k_3319_);
lean_dec_ref(v_as_3318_);
return v_res_3323_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_match__1_splitter___redArg(lean_object* v_x_3324_, lean_object* v_h__1_3325_, lean_object* v_h__2_3326_){
_start:
{
if (lean_obj_tag(v_x_3324_) == 0)
{
lean_object* v___x_3327_; lean_object* v___x_3328_; 
lean_dec(v_h__2_3326_);
v___x_3327_ = lean_box(0);
v___x_3328_ = lean_apply_1(v_h__1_3325_, v___x_3327_);
return v___x_3328_;
}
else
{
lean_object* v_val_3329_; lean_object* v_fst_3330_; lean_object* v_snd_3331_; lean_object* v___x_3332_; 
lean_dec(v_h__1_3325_);
v_val_3329_ = lean_ctor_get(v_x_3324_, 0);
lean_inc(v_val_3329_);
lean_dec_ref_known(v_x_3324_, 1);
v_fst_3330_ = lean_ctor_get(v_val_3329_, 0);
lean_inc(v_fst_3330_);
v_snd_3331_ = lean_ctor_get(v_val_3329_, 1);
lean_inc(v_snd_3331_);
lean_dec(v_val_3329_);
v___x_3332_ = lean_apply_2(v_h__2_3326_, v_fst_3330_, v_snd_3331_);
return v___x_3332_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux_match__1_splitter(lean_object* v_00_u03b1_3333_, lean_object* v_motive_3334_, lean_object* v_x_3335_, lean_object* v_h__1_3336_, lean_object* v_h__2_3337_){
_start:
{
if (lean_obj_tag(v_x_3335_) == 0)
{
lean_object* v___x_3338_; lean_object* v___x_3339_; 
lean_dec(v_h__2_3337_);
v___x_3338_ = lean_box(0);
v___x_3339_ = lean_apply_1(v_h__1_3336_, v___x_3338_);
return v___x_3339_;
}
else
{
lean_object* v_val_3340_; lean_object* v_fst_3341_; lean_object* v_snd_3342_; lean_object* v___x_3343_; 
lean_dec(v_h__1_3336_);
v_val_3340_ = lean_ctor_get(v_x_3335_, 0);
lean_inc(v_val_3340_);
lean_dec_ref_known(v_x_3335_, 1);
v_fst_3341_ = lean_ctor_get(v_val_3340_, 0);
lean_inc(v_fst_3341_);
v_snd_3342_ = lean_ctor_get(v_val_3340_, 1);
lean_inc(v_snd_3342_);
lean_dec(v_val_3340_);
v___x_3343_ = lean_apply_2(v_h__2_3337_, v_fst_3341_, v_snd_3342_);
return v___x_3343_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__1___redArg(lean_object* v_msg_3344_){
_start:
{
lean_object* v___x_3345_; lean_object* v___x_3346_; 
v___x_3345_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg___closed__0, &l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_unfold_spec__0___redArg___closed__0);
v___x_3346_ = lean_panic_fn_borrowed(v___x_3345_, v_msg_3344_);
return v___x_3346_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__1(lean_object* v_00_u03b1_3347_, lean_object* v_msg_3348_){
_start:
{
lean_object* v___x_3349_; 
v___x_3349_ = l_panic___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__1___redArg(v_msg_3348_);
return v___x_3349_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg___usize(lean_object* v_keys_3350_, lean_object* v_vals_3351_, size_t v_i_3352_, lean_object* v_k_3353_){
_start:
{
size_t v___x_3354_; uint8_t v___x_3355_; 
v___x_3354_ = lean_array_size(v_keys_3350_);
v___x_3355_ = lean_usize_dec_lt(v_i_3352_, v___x_3354_);
if (v___x_3355_ == 0)
{
lean_object* v___x_3356_; 
v___x_3356_ = lean_box(0);
return v___x_3356_;
}
else
{
lean_object* v_k_x27_3357_; uint8_t v___x_3358_; 
v_k_x27_3357_ = lean_array_uget_borrowed(v_keys_3350_, v_i_3352_);
v___x_3358_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_k_3353_, v_k_x27_3357_);
if (v___x_3358_ == 0)
{
size_t v___x_3359_; size_t v___x_3360_; 
v___x_3359_ = ((size_t)1ULL);
v___x_3360_ = lean_usize_add(v_i_3352_, v___x_3359_);
v_i_3352_ = v___x_3360_;
goto _start;
}
else
{
lean_object* v___x_3362_; lean_object* v___x_3363_; 
v___x_3362_ = lean_array_uget_borrowed(v_vals_3351_, v_i_3352_);
lean_inc(v___x_3362_);
v___x_3363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3363_, 0, v___x_3362_);
return v___x_3363_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg(lean_object* v_keys_3364_, lean_object* v_vals_3365_, lean_object* v_i_3366_, lean_object* v_k_3367_){
_start:
{
uint8_t v___x_3368_; 
v___x_3368_ = lean_is_scalar(v_i_3366_);
if (v___x_3368_ == 0)
{
lean_object* v___x_3369_; uint8_t v___x_3370_; 
v___x_3369_ = lean_array_get_size(v_keys_3364_);
v___x_3370_ = lean_nat_dec_lt(v_i_3366_, v___x_3369_);
if (v___x_3370_ == 0)
{
lean_object* v___x_3371_; 
lean_dec(v_i_3366_);
v___x_3371_ = lean_box(0);
return v___x_3371_;
}
else
{
lean_object* v_k_x27_3372_; uint8_t v___x_3373_; 
v_k_x27_3372_ = lean_array_fget_borrowed(v_keys_3364_, v_i_3366_);
v___x_3373_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_k_3367_, v_k_x27_3372_);
if (v___x_3373_ == 0)
{
lean_object* v___x_3374_; lean_object* v___x_3375_; 
v___x_3374_ = lean_unsigned_to_nat(1u);
v___x_3375_ = lean_nat_add(v_i_3366_, v___x_3374_);
lean_dec(v_i_3366_);
v_i_3366_ = v___x_3375_;
goto _start;
}
else
{
lean_object* v___x_3377_; lean_object* v___x_3378_; 
v___x_3377_ = lean_array_fget_borrowed(v_vals_3365_, v_i_3366_);
lean_dec(v_i_3366_);
lean_inc(v___x_3377_);
v___x_3378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3378_, 0, v___x_3377_);
return v___x_3378_;
}
}
}
else
{
size_t v___x_3379_; lean_object* v___x_3380_; 
v___x_3379_ = lean_usize_of_nat(v_i_3366_);
lean_dec(v_i_3366_);
v___x_3380_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg___usize(v_keys_3364_, v_vals_3365_, v___x_3379_, v_k_3367_);
return v___x_3380_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_keys_3381_, lean_object* v_vals_3382_, lean_object* v_i_3383_, lean_object* v_k_3384_){
_start:
{
size_t v_i_boxed_3385_; lean_object* v_res_3386_; 
v_i_boxed_3385_ = lean_unbox_usize(v_i_3383_);
lean_dec(v_i_3383_);
v_res_3386_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg___usize(v_keys_3381_, v_vals_3382_, v_i_boxed_3385_, v_k_3384_);
lean_dec(v_k_3384_);
lean_dec_ref(v_vals_3382_);
lean_dec_ref(v_keys_3381_);
return v_res_3386_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_keys_3387_, lean_object* v_vals_3388_, lean_object* v_i_3389_, lean_object* v_k_3390_){
_start:
{
lean_object* v_res_3391_; 
v_res_3391_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg(v_keys_3387_, v_vals_3388_, v_i_3389_, v_k_3390_);
lean_dec(v_k_3390_);
lean_dec_ref(v_vals_3388_);
lean_dec_ref(v_keys_3387_);
return v_res_3391_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0___redArg(lean_object* v_x_3392_, size_t v_x_3393_, lean_object* v_x_3394_){
_start:
{
if (lean_obj_tag(v_x_3392_) == 0)
{
lean_object* v_es_3395_; lean_object* v___x_3396_; size_t v___x_3397_; size_t v___x_3398_; lean_object* v_j_3399_; lean_object* v___x_3400_; 
v_es_3395_ = lean_ctor_get(v_x_3392_, 0);
v___x_3396_ = lean_box(2);
v___x_3397_ = ((size_t)31ULL);
v___x_3398_ = lean_usize_land(v_x_3393_, v___x_3397_);
v_j_3399_ = lean_usize_to_nat(v___x_3398_);
v___x_3400_ = lean_array_get_borrowed(v___x_3396_, v_es_3395_, v_j_3399_);
lean_dec(v_j_3399_);
switch(lean_obj_tag(v___x_3400_))
{
case 0:
{
lean_object* v_key_3401_; lean_object* v_val_3402_; uint8_t v___x_3403_; 
v_key_3401_ = lean_ctor_get(v___x_3400_, 0);
v_val_3402_ = lean_ctor_get(v___x_3400_, 1);
v___x_3403_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_x_3394_, v_key_3401_);
if (v___x_3403_ == 0)
{
lean_object* v___x_3404_; 
v___x_3404_ = lean_box(0);
return v___x_3404_;
}
else
{
lean_object* v___x_3405_; 
lean_inc(v_val_3402_);
v___x_3405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3405_, 0, v_val_3402_);
return v___x_3405_;
}
}
case 1:
{
lean_object* v_node_3406_; size_t v___x_3407_; size_t v___x_3408_; 
v_node_3406_ = lean_ctor_get(v___x_3400_, 0);
v___x_3407_ = ((size_t)5ULL);
v___x_3408_ = lean_usize_shift_right(v_x_3393_, v___x_3407_);
v_x_3392_ = v_node_3406_;
v_x_3393_ = v___x_3408_;
goto _start;
}
default: 
{
lean_object* v___x_3410_; 
v___x_3410_ = lean_box(0);
return v___x_3410_;
}
}
}
else
{
lean_object* v_ks_3411_; lean_object* v_vs_3412_; lean_object* v___x_3413_; lean_object* v___x_3414_; 
v_ks_3411_ = lean_ctor_get(v_x_3392_, 0);
v_vs_3412_ = lean_ctor_get(v_x_3392_, 1);
v___x_3413_ = lean_unsigned_to_nat(0u);
v___x_3414_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg(v_ks_3411_, v_vs_3412_, v___x_3413_, v_x_3394_);
return v___x_3414_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0___redArg___boxed(lean_object* v_x_3415_, lean_object* v_x_3416_, lean_object* v_x_3417_){
_start:
{
size_t v_x_282__boxed_3418_; lean_object* v_res_3419_; 
v_x_282__boxed_3418_ = lean_unbox_usize(v_x_3416_);
lean_dec(v_x_3416_);
v_res_3419_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0___redArg(v_x_3415_, v_x_282__boxed_3418_, v_x_3417_);
lean_dec(v_x_3417_);
lean_dec_ref(v_x_3415_);
return v_res_3419_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0___redArg(lean_object* v_x_3420_, lean_object* v_x_3421_){
_start:
{
uint64_t v___x_3422_; size_t v___x_3423_; lean_object* v___x_3424_; 
v___x_3422_ = l_Lean_Meta_DiscrTree_Key_hash(v_x_3421_);
v___x_3423_ = lean_uint64_to_usize(v___x_3422_);
v___x_3424_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0___redArg(v_x_3420_, v___x_3423_, v_x_3421_);
return v___x_3424_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0___redArg___boxed(lean_object* v_x_3425_, lean_object* v_x_3426_){
_start:
{
lean_object* v_res_3427_; 
v_res_3427_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0___redArg(v_x_3425_, v_x_3426_);
lean_dec(v_x_3426_);
lean_dec_ref(v_x_3425_);
return v_res_3427_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__1(void){
_start:
{
lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; 
v___x_3429_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertKeyValue___redArg___closed__3));
v___x_3430_ = lean_unsigned_to_nat(23u);
v___x_3431_ = lean_unsigned_to_nat(387u);
v___x_3432_ = ((lean_object*)(l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__0));
v___x_3433_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow___redArg___closed__0));
v___x_3434_ = l_mkPanicMessageWithDecl(v___x_3433_, v___x_3432_, v___x_3431_, v___x_3430_, v___x_3429_);
return v___x_3434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg(lean_object* v_d_3435_, lean_object* v_keys_3436_){
_start:
{
lean_object* v___x_3437_; lean_object* v___x_3438_; uint8_t v___x_3439_; 
v___x_3437_ = lean_array_get_size(v_keys_3436_);
v___x_3438_ = lean_unsigned_to_nat(0u);
v___x_3439_ = lean_nat_dec_eq(v___x_3437_, v___x_3438_);
if (v___x_3439_ == 0)
{
lean_object* v___x_3440_; lean_object* v_k_3441_; lean_object* v___x_3442_; 
v___x_3440_ = lean_box(0);
v_k_3441_ = lean_array_get_borrowed(v___x_3440_, v_keys_3436_, v___x_3438_);
v___x_3442_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0___redArg(v_d_3435_, v_k_3441_);
if (lean_obj_tag(v___x_3442_) == 0)
{
lean_object* v___x_3443_; 
v___x_3443_ = ((lean_object*)(l_Lean_Meta_DiscrTree_instInhabitedTrie___redArg___closed__0));
return v___x_3443_;
}
else
{
lean_object* v_val_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; 
v_val_3444_ = lean_ctor_get(v___x_3442_, 0);
lean_inc(v_val_3444_);
lean_dec_ref_known(v___x_3442_, 1);
v___x_3445_ = lean_unsigned_to_nat(1u);
v___x_3446_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_getEntriesWithKeysAux___redArg(v_keys_3436_, v___x_3445_, v_val_3444_);
return v___x_3446_;
}
}
else
{
lean_object* v___x_3447_; lean_object* v___x_3448_; 
v___x_3447_ = lean_obj_once(&l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__1, &l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__1_once, _init_l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___closed__1);
v___x_3448_ = l_panic___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__1___redArg(v___x_3447_);
return v___x_3448_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg___boxed(lean_object* v_d_3449_, lean_object* v_keys_3450_){
_start:
{
lean_object* v_res_3451_; 
v_res_3451_ = l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg(v_d_3449_, v_keys_3450_);
lean_dec_ref(v_keys_3450_);
lean_dec_ref(v_d_3449_);
return v_res_3451_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys(lean_object* v_00_u03b1_3452_, lean_object* v_d_3453_, lean_object* v_keys_3454_){
_start:
{
lean_object* v___x_3455_; 
v___x_3455_ = l_Lean_Meta_DiscrTree_getEntriesWithKeys___redArg(v_d_3453_, v_keys_3454_);
return v___x_3455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getEntriesWithKeys___boxed(lean_object* v_00_u03b1_3456_, lean_object* v_d_3457_, lean_object* v_keys_3458_){
_start:
{
lean_object* v_res_3459_; 
v_res_3459_ = l_Lean_Meta_DiscrTree_getEntriesWithKeys(v_00_u03b1_3456_, v_d_3457_, v_keys_3458_);
lean_dec_ref(v_keys_3458_);
lean_dec_ref(v_d_3457_);
return v_res_3459_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0(lean_object* v_00_u03b2_3460_, lean_object* v_x_3461_, lean_object* v_x_3462_){
_start:
{
lean_object* v___x_3463_; 
v___x_3463_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0___redArg(v_x_3461_, v_x_3462_);
return v___x_3463_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0___boxed(lean_object* v_00_u03b2_3464_, lean_object* v_x_3465_, lean_object* v_x_3466_){
_start:
{
lean_object* v_res_3467_; 
v_res_3467_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0(v_00_u03b2_3464_, v_x_3465_, v_x_3466_);
lean_dec(v_x_3466_);
lean_dec_ref(v_x_3465_);
return v_res_3467_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0(lean_object* v_00_u03b2_3468_, lean_object* v_x_3469_, size_t v_x_3470_, lean_object* v_x_3471_){
_start:
{
lean_object* v___x_3472_; 
v___x_3472_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0___redArg(v_x_3469_, v_x_3470_, v_x_3471_);
return v___x_3472_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3473_, lean_object* v_x_3474_, lean_object* v_x_3475_, lean_object* v_x_3476_){
_start:
{
size_t v_x_398__boxed_3477_; lean_object* v_res_3478_; 
v_x_398__boxed_3477_ = lean_unbox_usize(v_x_3475_);
lean_dec(v_x_3475_);
v_res_3478_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0(v_00_u03b2_3473_, v_x_3474_, v_x_398__boxed_3477_, v_x_3476_);
lean_dec(v_x_3476_);
lean_dec_ref(v_x_3474_);
return v_res_3478_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_3479_, lean_object* v_keys_3480_, lean_object* v_vals_3481_, lean_object* v_heq_3482_, lean_object* v_i_3483_, lean_object* v_k_3484_){
_start:
{
lean_object* v___x_3485_; 
v___x_3485_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___redArg(v_keys_3480_, v_vals_3481_, v_i_3483_, v_k_3484_);
return v___x_3485_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_3486_, lean_object* v_keys_3487_, lean_object* v_vals_3488_, lean_object* v_heq_3489_, lean_object* v_i_3490_, lean_object* v_k_3491_){
_start:
{
lean_object* v_res_3492_; 
v_res_3492_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_DiscrTree_getEntriesWithKeys_spec__0_spec__0_spec__2(v_00_u03b2_3486_, v_keys_3487_, v_vals_3488_, v_heq_3489_, v_i_3490_, v_k_3491_);
lean_dec(v_k_3491_);
lean_dec_ref(v_vals_3488_);
lean_dec_ref(v_keys_3487_);
return v_res_3492_;
}
}
lean_object* runtime_initialize_Lean_Meta_DiscrTree_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_DiscrTree_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_DiscrTree_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_DiscrTree_instToExprKey = _init_l_Lean_Meta_DiscrTree_instToExprKey();
lean_mark_persistent(l_Lean_Meta_DiscrTree_instToExprKey);
l_Lean_Meta_DiscrTree_instLTKey = _init_l_Lean_Meta_DiscrTree_instLTKey();
lean_mark_persistent(l_Lean_Meta_DiscrTree_instLTKey);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_DiscrTree_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_DiscrTree_Types(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_DiscrTree_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_DiscrTree_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_DiscrTree_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_DiscrTree_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_DiscrTree_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
