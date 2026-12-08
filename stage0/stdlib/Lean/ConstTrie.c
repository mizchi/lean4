// Lean compiler output
// Module: Lean.ConstTrie
// Imports: public import Init.System.IO public import Init.Data.Option.BasicAux import Lean.Data.Name import Std.Data.HashMap.Basic import Std.Data.HashSet.Basic import Init.Data.Array.QSort import Init.While import Init.Omega import Init.Data.Array.Lemmas import Init.Data.Array.Monadic import Init.Data.Array.Mem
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
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_thunk(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_Lean_Name_getNumParts(lean_object*);
uint64_t lean_uint64_land(uint64_t, uint64_t);
lean_object* l_outOfBounds___redArg(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_leaf_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_leaf_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_inner_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_inner_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_node_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_node_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedConstTrie___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedConstTrie___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedConstTrie___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedConstTrie___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedConstTrie___redArg___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedConstTrie___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedConstTrie___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstTrie___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstTrie___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedConstTrie___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstTrie___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstTrie(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_ConstTrie_0__Lean_lastPartEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_lastPartEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___redArg(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___usize(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___cold(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_prefixesOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_key___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_key___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_key(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_key___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_val_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_val_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_val_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_val_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_children___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_children___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_children(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_children___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_mk___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_mk___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_mk(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_mk___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0___redArg(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, uint64_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___cold(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_key_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_key_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_find_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_find_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Array_foldlM__unattach_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Array_foldlM__unattach_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_parentOf(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_parentOf___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ConstTrie_ofArrays___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ConstTrie_ofArrays___redArg___closed__0;
static lean_once_cell_t l_Lean_ConstTrie_ofArrays___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ConstTrie_ofArrays___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofArrays___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofArrays___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofArrays(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofArrays___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0___flat(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofNames(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofNames___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_LookupCacheImpl;
lean_object* lean_imported_consts_cache_new();
LEAN_EXPORT lean_object* l_Lean_LookupCache_new___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_mod_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_mod_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_merged_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_merged_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_lazy_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedTree_lazy_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedImportedTree___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedImportedTree___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedImportedTree___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedImportedTree___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedImportedTree___redArg___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedImportedTree___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedImportedTree___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedTree___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedTree___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedImportedTree___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedTree___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedTree(lean_object*);
static const lean_ctor_object l_Lean_instInhabitedImportedConsts___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedImportedTree___redArg___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedImportedConsts___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedImportedConsts___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedImportedConsts___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedImportedConsts___redArg___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedImportedConsts___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedImportedConsts___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedConsts___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedConsts___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedImportedConsts___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedConsts___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedConsts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_key(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0___redArg(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, uint64_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___cold(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_ImportedConsts_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_empty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_withCache___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_withCache___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_withCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_withCache___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findEntry_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findEntry_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_imported_extra_consts_find_entry_core(lean_object*, lean_object*);
lean_object* lean_imported_extra_consts_find_entry_cached(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findExtraEntryCachedImpl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findExtraEntryCached_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findExtraEntryCached_x3f___boxed(lean_object*, lean_object*);
lean_object* lean_imported_extra_consts_find_mod_idx_cached(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findExtraModIdxCachedImpl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findExtraModIdxCached_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findExtraModIdxCached_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_find_x3f(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg___usize(uint64_t, uint64_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg(uint64_t, uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg___usize(lean_object*, uint64_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0(lean_object*, uint64_t, uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__3_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__3_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__3_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__3_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg___cold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__0 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__1 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__1_value;
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__2 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__2_value;
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__3 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__3_value;
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__4 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__4_value;
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__5 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__5_value;
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__6 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__6_value;
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__7 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__7_value;
static const lean_ctor_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__1_value),((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__2_value)}};
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__8 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__8_value;
static const lean_ctor_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__8_value),((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__3_value),((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__4_value),((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__5_value),((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__6_value)}};
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__9 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__9_value;
static const lean_ctor_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__9_value),((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__7_value)}};
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__10 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__10_value;
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__2, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__10_value)} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__11 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__11_value;
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__12 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__12_value;
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg___boxed__const__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg___boxed__const__1_value;
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg(lean_object*, lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg___usize(size_t, size_t, size_t, uint64_t, size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg___cold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6(lean_object*, lean_object*, lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Array_map__unattach_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Array_map__unattach_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_ImportedConsts_collectDuplicates___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ImportedConsts_collectDuplicates___redArg___closed__0 = (const lean_object*)&l_Lean_ImportedConsts_collectDuplicates___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_collectDuplicates___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_collectDuplicates___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_collectDuplicates(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_collectDuplicates___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_mergeModuleTreesLazy___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_mergeModuleTreesLazy(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg___closed__0 = (const lean_object*)&l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_modifyAt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_modifyAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlEntriesM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlEntriesM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_size(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_size___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0___redArg(lean_object*, lean_object*);
static const lean_array_object l_Lean_ImportedConsts_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ImportedConsts_toArray___redArg___closed__0 = (const lean_object*)&l_Lean_ImportedConsts_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_toArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_values(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__1_value;
static const lean_string_object l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ImportedConsts_find_x3f___redArg, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___closed__0 = (const lean_object*)&l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___closed__1 = (const lean_object*)&l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForMProdNameOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForMProdNameOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForMProdNameOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForMProdNameOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_ConstTrie_ctorIdx___impl___redArg(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorIdx___impl(lean_object* v_00_u03b1_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_tag_nat(v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorIdx___impl___boxed(lean_object* v_00_u03b1_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_ConstTrie_ctorIdx___impl(v_00_u03b1_8_, v_x_9_);
lean_dec_ref(v_x_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorElim___redArg(lean_object* v_t_11_, lean_object* v_k_12_){
_start:
{
switch(lean_obj_tag(v_t_11_))
{
case 0:
{
lean_object* v_key_13_; lean_object* v_val_14_; lean_object* v___x_15_; 
v_key_13_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_key_13_);
v_val_14_ = lean_ctor_get(v_t_11_, 1);
lean_inc(v_val_14_);
lean_dec_ref_known(v_t_11_, 2);
v___x_15_ = lean_apply_2(v_k_12_, v_key_13_, v_val_14_);
return v___x_15_;
}
case 1:
{
lean_object* v_key_16_; lean_object* v_children_17_; lean_object* v___x_18_; 
v_key_16_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_key_16_);
v_children_17_ = lean_ctor_get(v_t_11_, 1);
lean_inc_ref(v_children_17_);
lean_dec_ref_known(v_t_11_, 2);
v___x_18_ = lean_apply_2(v_k_12_, v_key_16_, v_children_17_);
return v___x_18_;
}
default: 
{
lean_object* v_key_19_; lean_object* v_val_20_; lean_object* v_children_21_; lean_object* v___x_22_; 
v_key_19_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_key_19_);
v_val_20_ = lean_ctor_get(v_t_11_, 1);
lean_inc(v_val_20_);
v_children_21_ = lean_ctor_get(v_t_11_, 2);
lean_inc_ref(v_children_21_);
lean_dec_ref_known(v_t_11_, 3);
v___x_22_ = lean_apply_3(v_k_12_, v_key_19_, v_val_20_, v_children_21_);
return v___x_22_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorElim(lean_object* v_00_u03b1_23_, lean_object* v_motive__1_24_, lean_object* v_ctorIdx_25_, lean_object* v_t_26_, lean_object* v_h_27_, lean_object* v_k_28_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = l_Lean_ConstTrie_ctorElim___redArg(v_t_26_, v_k_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ctorElim___boxed(lean_object* v_00_u03b1_30_, lean_object* v_motive__1_31_, lean_object* v_ctorIdx_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_k_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Lean_ConstTrie_ctorElim(v_00_u03b1_30_, v_motive__1_31_, v_ctorIdx_32_, v_t_33_, v_h_34_, v_k_35_);
lean_dec(v_ctorIdx_32_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_leaf_elim___redArg(lean_object* v_t_37_, lean_object* v_leaf_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_ConstTrie_ctorElim___redArg(v_t_37_, v_leaf_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_leaf_elim(lean_object* v_00_u03b1_40_, lean_object* v_motive__1_41_, lean_object* v_t_42_, lean_object* v_h_43_, lean_object* v_leaf_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l_Lean_ConstTrie_ctorElim___redArg(v_t_42_, v_leaf_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_inner_elim___redArg(lean_object* v_t_46_, lean_object* v_inner_47_){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = l_Lean_ConstTrie_ctorElim___redArg(v_t_46_, v_inner_47_);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_inner_elim(lean_object* v_00_u03b1_49_, lean_object* v_motive__1_50_, lean_object* v_t_51_, lean_object* v_h_52_, lean_object* v_inner_53_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = l_Lean_ConstTrie_ctorElim___redArg(v_t_51_, v_inner_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_node_elim___redArg(lean_object* v_t_55_, lean_object* v_node_56_){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = l_Lean_ConstTrie_ctorElim___redArg(v_t_55_, v_node_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_node_elim(lean_object* v_00_u03b1_58_, lean_object* v_motive__1_59_, lean_object* v_t_60_, lean_object* v_h_61_, lean_object* v_node_62_){
_start:
{
lean_object* v___x_63_; 
v___x_63_ = l_Lean_ConstTrie_ctorElim___redArg(v_t_60_, v_node_62_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstTrie___redArg(){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = ((lean_object*)(l_Lean_instInhabitedConstTrie___redArg___closed__1));
return v___x_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstTrie___redArg___boxed(lean_object* v___dummy_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_instInhabitedConstTrie___redArg();
return v_res_72_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstTrie___closed__0(void){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = l_Lean_instInhabitedConstTrie___redArg();
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstTrie(lean_object* v_00_u03b1_74_){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = lean_obj_once(&l_Lean_instInhabitedConstTrie___closed__0, &l_Lean_instInhabitedConstTrie___closed__0_once, _init_l_Lean_instInhabitedConstTrie___closed__0);
return v___x_75_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_ConstTrie_0__Lean_lastPartEq(lean_object* v_x_76_, lean_object* v_x_77_){
_start:
{
switch(lean_obj_tag(v_x_76_))
{
case 0:
{
if (lean_obj_tag(v_x_77_) == 0)
{
uint8_t v___x_78_; 
v___x_78_ = 1;
return v___x_78_;
}
else
{
uint8_t v___x_79_; 
v___x_79_ = 0;
return v___x_79_;
}
}
case 1:
{
if (lean_obj_tag(v_x_77_) == 1)
{
lean_object* v_str_80_; lean_object* v_str_81_; uint8_t v___x_82_; 
v_str_80_ = lean_ctor_get(v_x_76_, 1);
v_str_81_ = lean_ctor_get(v_x_77_, 1);
v___x_82_ = lean_string_dec_eq(v_str_80_, v_str_81_);
return v___x_82_;
}
else
{
uint8_t v___x_83_; 
v___x_83_ = 0;
return v___x_83_;
}
}
default: 
{
if (lean_obj_tag(v_x_77_) == 2)
{
lean_object* v_i_84_; lean_object* v_i_85_; uint8_t v___x_86_; 
v_i_84_ = lean_ctor_get(v_x_76_, 1);
v_i_85_ = lean_ctor_get(v_x_77_, 1);
v___x_86_ = lean_nat_dec_eq(v_i_84_, v_i_85_);
return v___x_86_;
}
else
{
uint8_t v___x_87_; 
v___x_87_ = 0;
return v___x_87_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_lastPartEq___boxed(lean_object* v_x_88_, lean_object* v_x_89_){
_start:
{
uint8_t v_res_90_; lean_object* v_r_91_; 
v_res_90_ = l___private_Lean_ConstTrie_0__Lean_lastPartEq(v_x_88_, v_x_89_);
lean_dec(v_x_89_);
lean_dec(v_x_88_);
v_r_91_ = lean_box(v_res_90_);
return v_r_91_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___redArg(lean_object* v_inst_92_, lean_object* v_cs_93_, lean_object* v_keyOf_94_, uint64_t v_h_95_, lean_object* v_lo_96_, lean_object* v_hi_97_){
_start:
{
uint8_t v___x_98_; 
v___x_98_ = lean_nat_dec_lt(v_lo_96_, v_hi_97_);
if (v___x_98_ == 0)
{
lean_dec(v_hi_97_);
lean_dec_ref(v_keyOf_94_);
return v_lo_96_;
}
else
{
lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v_mid_101_; uint64_t v___y_103_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_99_ = lean_nat_add(v_lo_96_, v_hi_97_);
v___x_100_ = lean_unsigned_to_nat(1u);
v_mid_101_ = lean_nat_shiftr(v___x_99_, v___x_100_);
lean_dec(v___x_99_);
v___x_108_ = lean_array_get_borrowed(v_inst_92_, v_cs_93_, v_mid_101_);
lean_inc_ref(v_keyOf_94_);
lean_inc(v___x_108_);
v___x_109_ = lean_apply_1(v_keyOf_94_, v___x_108_);
if (lean_obj_tag(v___x_109_) == 0)
{
uint64_t v___x_110_; 
v___x_110_ = 1723ULL;
v___y_103_ = v___x_110_;
goto v___jp_102_;
}
else
{
uint64_t v_hash_111_; 
v_hash_111_ = lean_ctor_get_uint64(v___x_109_, sizeof(void*)*2);
lean_dec(v___x_109_);
v___y_103_ = v_hash_111_;
goto v___jp_102_;
}
v___jp_102_:
{
uint8_t v___x_104_; 
v___x_104_ = lean_uint64_dec_lt(v___y_103_, v_h_95_);
if (v___x_104_ == 0)
{
lean_dec(v_hi_97_);
v_hi_97_ = v_mid_101_;
goto _start;
}
else
{
lean_object* v___x_106_; 
lean_dec(v_lo_96_);
v___x_106_ = lean_nat_add(v_mid_101_, v___x_100_);
lean_dec(v_mid_101_);
v_lo_96_ = v___x_106_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___redArg___boxed(lean_object* v_inst_112_, lean_object* v_cs_113_, lean_object* v_keyOf_114_, lean_object* v_h_115_, lean_object* v_lo_116_, lean_object* v_hi_117_){
_start:
{
uint64_t v_h_boxed_118_; lean_object* v_res_119_; 
v_h_boxed_118_ = lean_unbox_uint64(v_h_115_);
lean_dec_ref(v_h_115_);
v_res_119_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___redArg(v_inst_112_, v_cs_113_, v_keyOf_114_, v_h_boxed_118_, v_lo_116_, v_hi_117_);
lean_dec_ref(v_cs_113_);
lean_dec(v_inst_112_);
return v_res_119_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound(lean_object* v_00_u03b2_120_, lean_object* v_inst_121_, lean_object* v_cs_122_, lean_object* v_keyOf_123_, uint64_t v_h_124_, lean_object* v_lo_125_, lean_object* v_hi_126_){
_start:
{
lean_object* v___x_127_; 
v___x_127_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___redArg(v_inst_121_, v_cs_122_, v_keyOf_123_, v_h_124_, v_lo_125_, v_hi_126_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___boxed(lean_object* v_00_u03b2_128_, lean_object* v_inst_129_, lean_object* v_cs_130_, lean_object* v_keyOf_131_, lean_object* v_h_132_, lean_object* v_lo_133_, lean_object* v_hi_134_){
_start:
{
uint64_t v_h_boxed_135_; lean_object* v_res_136_; 
v_h_boxed_135_ = lean_unbox_uint64(v_h_132_);
lean_dec_ref(v_h_132_);
v_res_136_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound(v_00_u03b2_128_, v_inst_129_, v_cs_130_, v_keyOf_131_, v_h_boxed_135_, v_lo_133_, v_hi_134_);
lean_dec_ref(v_cs_130_);
lean_dec(v_inst_129_);
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___usize(lean_object* v_inst_137_, lean_object* v_cs_138_, lean_object* v_keyOf_139_, lean_object* v_k_140_, uint64_t v_h_141_, size_t v_j_142_){
_start:
{
lean_object* v_j_143_; size_t v___x_144_; uint8_t v___x_145_; 
v_j_143_ = lean_usize_to_nat(v_j_142_);
v___x_144_ = lean_array_size(v_cs_138_);
v___x_145_ = lean_usize_dec_lt(v_j_142_, v___x_144_);
if (v___x_145_ == 0)
{
lean_object* v___x_146_; 
v___x_146_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___cold(v_inst_137_, v_cs_138_, v_keyOf_139_, v_k_140_, v_h_141_, v_j_143_);
return v___x_146_;
}
else
{
uint8_t v___y_152_; lean_object* v___x_154_; lean_object* v_c_155_; uint64_t v___y_157_; 
v___x_154_ = lean_array_uget_borrowed(v_cs_138_, v_j_142_);
lean_inc_ref(v_keyOf_139_);
lean_inc(v___x_154_);
v_c_155_ = lean_apply_1(v_keyOf_139_, v___x_154_);
if (lean_obj_tag(v_c_155_) == 0)
{
uint64_t v___x_167_; 
v___x_167_ = 1723ULL;
v___y_157_ = v___x_167_;
goto v___jp_156_;
}
else
{
uint64_t v_hash_168_; 
v_hash_168_ = lean_ctor_get_uint64(v_c_155_, sizeof(void*)*2);
v___y_157_ = v_hash_168_;
goto v___jp_156_;
}
v___jp_147_:
{
size_t v___x_148_; size_t v___x_149_; 
v___x_148_ = ((size_t)1ULL);
v___x_149_ = lean_usize_add(v_j_142_, v___x_148_);
v_j_142_ = v___x_149_;
goto _start;
}
v___jp_151_:
{
if (v___y_152_ == 0)
{
lean_dec(v_j_143_);
goto v___jp_147_;
}
else
{
lean_object* v___x_153_; 
lean_dec_ref(v_keyOf_139_);
v___x_153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_153_, 0, v_j_143_);
return v___x_153_;
}
}
v___jp_156_:
{
uint8_t v___x_158_; 
v___x_158_ = lean_uint64_dec_eq(v___y_157_, v_h_141_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; 
lean_dec(v_c_155_);
lean_dec(v_j_143_);
lean_dec_ref(v_keyOf_139_);
v___x_159_ = lean_box(0);
return v___x_159_;
}
else
{
switch(lean_obj_tag(v_c_155_))
{
case 0:
{
if (lean_obj_tag(v_k_140_) == 0)
{
lean_object* v___x_160_; 
lean_dec_ref(v_keyOf_139_);
v___x_160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_160_, 0, v_j_143_);
return v___x_160_;
}
else
{
lean_dec(v_j_143_);
goto v___jp_147_;
}
}
case 1:
{
if (lean_obj_tag(v_k_140_) == 1)
{
lean_object* v_str_161_; lean_object* v_str_162_; uint8_t v___x_163_; 
v_str_161_ = lean_ctor_get(v_c_155_, 1);
lean_inc_ref(v_str_161_);
lean_dec_ref_known(v_c_155_, 2);
v_str_162_ = lean_ctor_get(v_k_140_, 1);
v___x_163_ = lean_string_dec_eq(v_str_161_, v_str_162_);
lean_dec_ref(v_str_161_);
v___y_152_ = v___x_163_;
goto v___jp_151_;
}
else
{
lean_dec_ref_known(v_c_155_, 2);
lean_dec(v_j_143_);
goto v___jp_147_;
}
}
default: 
{
if (lean_obj_tag(v_k_140_) == 2)
{
lean_object* v_i_164_; lean_object* v_i_165_; uint8_t v___x_166_; 
v_i_164_ = lean_ctor_get(v_c_155_, 1);
lean_inc(v_i_164_);
lean_dec_ref_known(v_c_155_, 2);
v_i_165_ = lean_ctor_get(v_k_140_, 1);
v___x_166_ = lean_nat_dec_eq(v_i_164_, v_i_165_);
lean_dec(v_i_164_);
v___y_152_ = v___x_166_;
goto v___jp_151_;
}
else
{
lean_dec_ref_known(v_c_155_, 2);
lean_dec(v_j_143_);
goto v___jp_147_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg(lean_object* v_inst_169_, lean_object* v_cs_170_, lean_object* v_keyOf_171_, lean_object* v_k_172_, uint64_t v_h_173_, lean_object* v_j_174_){
_start:
{
uint8_t v___x_175_; 
v___x_175_ = lean_is_scalar(v_j_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_176_ = lean_array_get_size(v_cs_170_);
v___x_177_ = lean_nat_dec_lt(v_j_174_, v___x_176_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; 
v___x_178_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___cold(v_inst_169_, v_cs_170_, v_keyOf_171_, v_k_172_, v_h_173_, v_j_174_);
return v___x_178_;
}
else
{
uint8_t v___y_184_; lean_object* v___x_186_; lean_object* v_c_187_; uint64_t v___y_189_; 
v___x_186_ = lean_array_fget_borrowed(v_cs_170_, v_j_174_);
lean_inc_ref(v_keyOf_171_);
lean_inc(v___x_186_);
v_c_187_ = lean_apply_1(v_keyOf_171_, v___x_186_);
if (lean_obj_tag(v_c_187_) == 0)
{
uint64_t v___x_199_; 
v___x_199_ = 1723ULL;
v___y_189_ = v___x_199_;
goto v___jp_188_;
}
else
{
uint64_t v_hash_200_; 
v_hash_200_ = lean_ctor_get_uint64(v_c_187_, sizeof(void*)*2);
v___y_189_ = v_hash_200_;
goto v___jp_188_;
}
v___jp_179_:
{
lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_180_ = lean_unsigned_to_nat(1u);
v___x_181_ = lean_nat_add(v_j_174_, v___x_180_);
lean_dec(v_j_174_);
v_j_174_ = v___x_181_;
goto _start;
}
v___jp_183_:
{
if (v___y_184_ == 0)
{
goto v___jp_179_;
}
else
{
lean_object* v___x_185_; 
lean_dec_ref(v_keyOf_171_);
v___x_185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_185_, 0, v_j_174_);
return v___x_185_;
}
}
v___jp_188_:
{
uint8_t v___x_190_; 
v___x_190_ = lean_uint64_dec_eq(v___y_189_, v_h_173_);
if (v___x_190_ == 0)
{
lean_object* v___x_191_; 
lean_dec(v_c_187_);
lean_dec(v_j_174_);
lean_dec_ref(v_keyOf_171_);
v___x_191_ = lean_box(0);
return v___x_191_;
}
else
{
switch(lean_obj_tag(v_c_187_))
{
case 0:
{
if (lean_obj_tag(v_k_172_) == 0)
{
lean_object* v___x_192_; 
lean_dec_ref(v_keyOf_171_);
v___x_192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_192_, 0, v_j_174_);
return v___x_192_;
}
else
{
goto v___jp_179_;
}
}
case 1:
{
if (lean_obj_tag(v_k_172_) == 1)
{
lean_object* v_str_193_; lean_object* v_str_194_; uint8_t v___x_195_; 
v_str_193_ = lean_ctor_get(v_c_187_, 1);
lean_inc_ref(v_str_193_);
lean_dec_ref_known(v_c_187_, 2);
v_str_194_ = lean_ctor_get(v_k_172_, 1);
v___x_195_ = lean_string_dec_eq(v_str_193_, v_str_194_);
lean_dec_ref(v_str_193_);
v___y_184_ = v___x_195_;
goto v___jp_183_;
}
else
{
lean_dec_ref_known(v_c_187_, 2);
goto v___jp_179_;
}
}
default: 
{
if (lean_obj_tag(v_k_172_) == 2)
{
lean_object* v_i_196_; lean_object* v_i_197_; uint8_t v___x_198_; 
v_i_196_ = lean_ctor_get(v_c_187_, 1);
lean_inc(v_i_196_);
lean_dec_ref_known(v_c_187_, 2);
v_i_197_ = lean_ctor_get(v_k_172_, 1);
v___x_198_ = lean_nat_dec_eq(v_i_196_, v_i_197_);
lean_dec(v_i_196_);
v___y_184_ = v___x_198_;
goto v___jp_183_;
}
else
{
lean_dec_ref_known(v_c_187_, 2);
goto v___jp_179_;
}
}
}
}
}
}
}
else
{
size_t v___x_201_; lean_object* v___x_202_; 
v___x_201_ = lean_usize_of_nat(v_j_174_);
lean_dec(v_j_174_);
v___x_202_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___usize(v_inst_169_, v_cs_170_, v_keyOf_171_, v_k_172_, v_h_173_, v___x_201_);
return v___x_202_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___cold(lean_object* v_inst_203_, lean_object* v_cs_204_, lean_object* v_keyOf_205_, lean_object* v_k_206_, uint64_t v_h_207_, lean_object* v_j_208_){
_start:
{
lean_object* v___x_209_; uint8_t v___x_210_; 
v___x_209_ = lean_array_get_size(v_cs_204_);
v___x_210_ = lean_nat_dec_lt(v_j_208_, v___x_209_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; 
lean_dec(v_j_208_);
lean_dec_ref(v_keyOf_205_);
v___x_211_ = lean_box(0);
return v___x_211_;
}
else
{
uint8_t v___y_217_; lean_object* v___x_219_; lean_object* v_c_220_; uint64_t v___y_222_; 
v___x_219_ = lean_array_get_borrowed(v_inst_203_, v_cs_204_, v_j_208_);
lean_inc_ref(v_keyOf_205_);
lean_inc(v___x_219_);
v_c_220_ = lean_apply_1(v_keyOf_205_, v___x_219_);
if (lean_obj_tag(v_c_220_) == 0)
{
uint64_t v___x_232_; 
v___x_232_ = 1723ULL;
v___y_222_ = v___x_232_;
goto v___jp_221_;
}
else
{
uint64_t v_hash_233_; 
v_hash_233_ = lean_ctor_get_uint64(v_c_220_, sizeof(void*)*2);
v___y_222_ = v_hash_233_;
goto v___jp_221_;
}
v___jp_212_:
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_213_ = lean_unsigned_to_nat(1u);
v___x_214_ = lean_nat_add(v_j_208_, v___x_213_);
lean_dec(v_j_208_);
v___x_215_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg(v_inst_203_, v_cs_204_, v_keyOf_205_, v_k_206_, v_h_207_, v___x_214_);
return v___x_215_;
}
v___jp_216_:
{
if (v___y_217_ == 0)
{
goto v___jp_212_;
}
else
{
lean_object* v___x_218_; 
lean_dec_ref(v_keyOf_205_);
v___x_218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_218_, 0, v_j_208_);
return v___x_218_;
}
}
v___jp_221_:
{
uint8_t v___x_223_; 
v___x_223_ = lean_uint64_dec_eq(v___y_222_, v_h_207_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; 
lean_dec(v_c_220_);
lean_dec(v_j_208_);
lean_dec_ref(v_keyOf_205_);
v___x_224_ = lean_box(0);
return v___x_224_;
}
else
{
switch(lean_obj_tag(v_c_220_))
{
case 0:
{
if (lean_obj_tag(v_k_206_) == 0)
{
lean_object* v___x_225_; 
lean_dec_ref(v_keyOf_205_);
v___x_225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_225_, 0, v_j_208_);
return v___x_225_;
}
else
{
goto v___jp_212_;
}
}
case 1:
{
if (lean_obj_tag(v_k_206_) == 1)
{
lean_object* v_str_226_; lean_object* v_str_227_; uint8_t v___x_228_; 
v_str_226_ = lean_ctor_get(v_c_220_, 1);
lean_inc_ref(v_str_226_);
lean_dec_ref_known(v_c_220_, 2);
v_str_227_ = lean_ctor_get(v_k_206_, 1);
v___x_228_ = lean_string_dec_eq(v_str_226_, v_str_227_);
lean_dec_ref(v_str_226_);
v___y_217_ = v___x_228_;
goto v___jp_216_;
}
else
{
lean_dec_ref_known(v_c_220_, 2);
goto v___jp_212_;
}
}
default: 
{
if (lean_obj_tag(v_k_206_) == 2)
{
lean_object* v_i_229_; lean_object* v_i_230_; uint8_t v___x_231_; 
v_i_229_ = lean_ctor_get(v_c_220_, 1);
lean_inc(v_i_229_);
lean_dec_ref_known(v_c_220_, 2);
v_i_230_ = lean_ctor_get(v_k_206_, 1);
v___x_231_ = lean_nat_dec_eq(v_i_229_, v_i_230_);
lean_dec(v_i_229_);
v___y_217_ = v___x_231_;
goto v___jp_216_;
}
else
{
lean_dec_ref_known(v_c_220_, 2);
goto v___jp_212_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___cold___boxed(lean_object* v_inst_234_, lean_object* v_cs_235_, lean_object* v_keyOf_236_, lean_object* v_k_237_, lean_object* v_h_238_, lean_object* v_j_239_){
_start:
{
uint64_t v_h_boxed_240_; lean_object* v_res_241_; 
v_h_boxed_240_ = lean_unbox_uint64(v_h_238_);
lean_dec_ref(v_h_238_);
v_res_241_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___cold(v_inst_234_, v_cs_235_, v_keyOf_236_, v_k_237_, v_h_boxed_240_, v_j_239_);
lean_dec(v_k_237_);
lean_dec_ref(v_cs_235_);
lean_dec(v_inst_234_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___usize___boxed(lean_object* v_inst_242_, lean_object* v_cs_243_, lean_object* v_keyOf_244_, lean_object* v_k_245_, lean_object* v_h_246_, lean_object* v_j_247_){
_start:
{
uint64_t v_h_boxed_248_; size_t v_j_boxed_249_; lean_object* v_res_250_; 
v_h_boxed_248_ = lean_unbox_uint64(v_h_246_);
lean_dec_ref(v_h_246_);
v_j_boxed_249_ = lean_unbox_usize(v_j_247_);
lean_dec(v_j_247_);
v_res_250_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___usize(v_inst_242_, v_cs_243_, v_keyOf_244_, v_k_245_, v_h_boxed_248_, v_j_boxed_249_);
lean_dec(v_k_245_);
lean_dec_ref(v_cs_243_);
lean_dec(v_inst_242_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg___boxed(lean_object* v_inst_251_, lean_object* v_cs_252_, lean_object* v_keyOf_253_, lean_object* v_k_254_, lean_object* v_h_255_, lean_object* v_j_256_){
_start:
{
uint64_t v_h_boxed_257_; lean_object* v_res_258_; 
v_h_boxed_257_ = lean_unbox_uint64(v_h_255_);
lean_dec_ref(v_h_255_);
v_res_258_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg(v_inst_251_, v_cs_252_, v_keyOf_253_, v_k_254_, v_h_boxed_257_, v_j_256_);
lean_dec(v_k_254_);
lean_dec_ref(v_cs_252_);
lean_dec(v_inst_251_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun(lean_object* v_00_u03b2_259_, lean_object* v_inst_260_, lean_object* v_cs_261_, lean_object* v_keyOf_262_, lean_object* v_k_263_, uint64_t v_h_264_, lean_object* v_j_265_){
_start:
{
lean_object* v___x_266_; 
v___x_266_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg(v_inst_260_, v_cs_261_, v_keyOf_262_, v_k_263_, v_h_264_, v_j_265_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___boxed(lean_object* v_00_u03b2_267_, lean_object* v_inst_268_, lean_object* v_cs_269_, lean_object* v_keyOf_270_, lean_object* v_k_271_, lean_object* v_h_272_, lean_object* v_j_273_){
_start:
{
uint64_t v_h_boxed_274_; lean_object* v_res_275_; 
v_h_boxed_274_ = lean_unbox_uint64(v_h_272_);
lean_dec_ref(v_h_272_);
v_res_275_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun(v_00_u03b2_267_, v_inst_268_, v_cs_269_, v_keyOf_270_, v_k_271_, v_h_boxed_274_, v_j_273_);
lean_dec(v_k_271_);
lean_dec_ref(v_cs_269_);
lean_dec(v_inst_268_);
return v_res_275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___redArg(lean_object* v_inst_276_, lean_object* v_cs_277_, lean_object* v_keyOf_278_, lean_object* v_k_279_){
_start:
{
uint64_t v___y_281_; 
if (lean_obj_tag(v_k_279_) == 0)
{
uint64_t v___x_286_; 
v___x_286_ = 1723ULL;
v___y_281_ = v___x_286_;
goto v___jp_280_;
}
else
{
uint64_t v_hash_287_; 
v_hash_287_ = lean_ctor_get_uint64(v_k_279_, sizeof(void*)*2);
v___y_281_ = v_hash_287_;
goto v___jp_280_;
}
v___jp_280_:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_282_ = lean_unsigned_to_nat(0u);
v___x_283_ = lean_array_get_size(v_cs_277_);
lean_inc_ref(v_keyOf_278_);
v___x_284_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___redArg(v_inst_276_, v_cs_277_, v_keyOf_278_, v___y_281_, v___x_282_, v___x_283_);
v___x_285_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___redArg(v_inst_276_, v_cs_277_, v_keyOf_278_, v_k_279_, v___y_281_, v___x_284_);
return v___x_285_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___redArg___boxed(lean_object* v_inst_288_, lean_object* v_cs_289_, lean_object* v_keyOf_290_, lean_object* v_k_291_){
_start:
{
lean_object* v_res_292_; 
v_res_292_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___redArg(v_inst_288_, v_cs_289_, v_keyOf_290_, v_k_291_);
lean_dec(v_k_291_);
lean_dec_ref(v_cs_289_);
lean_dec(v_inst_288_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f(lean_object* v_00_u03b2_293_, lean_object* v_inst_294_, lean_object* v_cs_295_, lean_object* v_keyOf_296_, lean_object* v_k_297_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___redArg(v_inst_294_, v_cs_295_, v_keyOf_296_, v_k_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___boxed(lean_object* v_00_u03b2_299_, lean_object* v_inst_300_, lean_object* v_cs_301_, lean_object* v_keyOf_302_, lean_object* v_k_303_){
_start:
{
lean_object* v_res_304_; 
v_res_304_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f(v_00_u03b2_299_, v_inst_300_, v_cs_301_, v_keyOf_302_, v_k_303_);
lean_dec(v_k_303_);
lean_dec_ref(v_cs_301_);
lean_dec(v_inst_300_);
return v_res_304_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_prefixesOf(lean_object* v_n_305_, lean_object* v_acc_306_){
_start:
{
if (lean_obj_tag(v_n_305_) == 0)
{
return v_acc_306_;
}
else
{
lean_object* v_pre_307_; lean_object* v___x_308_; 
v_pre_307_ = lean_ctor_get(v_n_305_, 0);
lean_inc(v_pre_307_);
v___x_308_ = lean_array_push(v_acc_306_, v_n_305_);
v_n_305_ = v_pre_307_;
v_acc_306_ = v___x_308_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_key___redArg(lean_object* v_x_310_){
_start:
{
lean_object* v_key_311_; 
v_key_311_ = lean_ctor_get(v_x_310_, 0);
lean_inc(v_key_311_);
return v_key_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_key___redArg___boxed(lean_object* v_x_312_){
_start:
{
lean_object* v_res_313_; 
v_res_313_ = l_Lean_ConstTrie_key___redArg(v_x_312_);
lean_dec_ref(v_x_312_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_key(lean_object* v_00_u03b1_314_, lean_object* v_x_315_){
_start:
{
lean_object* v_key_316_; 
v_key_316_ = lean_ctor_get(v_x_315_, 0);
lean_inc(v_key_316_);
return v_key_316_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_key___boxed(lean_object* v_00_u03b1_317_, lean_object* v_x_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l_Lean_ConstTrie_key(v_00_u03b1_317_, v_x_318_);
lean_dec_ref(v_x_318_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_val_x3f___redArg(lean_object* v_x_320_){
_start:
{
if (lean_obj_tag(v_x_320_) == 1)
{
lean_object* v___x_321_; 
v___x_321_ = lean_box(0);
return v___x_321_;
}
else
{
lean_object* v_val_322_; lean_object* v___x_323_; 
v_val_322_ = lean_ctor_get(v_x_320_, 1);
lean_inc(v_val_322_);
v___x_323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_323_, 0, v_val_322_);
return v___x_323_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_val_x3f___redArg___boxed(lean_object* v_x_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_Lean_ConstTrie_val_x3f___redArg(v_x_324_);
lean_dec_ref(v_x_324_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_val_x3f(lean_object* v_00_u03b1_326_, lean_object* v_x_327_){
_start:
{
if (lean_obj_tag(v_x_327_) == 1)
{
lean_object* v___x_328_; 
v___x_328_ = lean_box(0);
return v___x_328_;
}
else
{
lean_object* v_val_329_; lean_object* v___x_330_; 
v_val_329_ = lean_ctor_get(v_x_327_, 1);
lean_inc(v_val_329_);
v___x_330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_330_, 0, v_val_329_);
return v___x_330_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_val_x3f___boxed(lean_object* v_00_u03b1_331_, lean_object* v_x_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l_Lean_ConstTrie_val_x3f(v_00_u03b1_331_, v_x_332_);
lean_dec_ref(v_x_332_);
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_children___redArg(lean_object* v_x_334_){
_start:
{
switch(lean_obj_tag(v_x_334_))
{
case 0:
{
lean_object* v___x_335_; 
v___x_335_ = ((lean_object*)(l_Lean_instInhabitedConstTrie___redArg___closed__0));
return v___x_335_;
}
case 1:
{
lean_object* v_children_336_; 
v_children_336_ = lean_ctor_get(v_x_334_, 1);
lean_inc_ref(v_children_336_);
return v_children_336_;
}
default: 
{
lean_object* v_children_337_; 
v_children_337_ = lean_ctor_get(v_x_334_, 2);
lean_inc_ref(v_children_337_);
return v_children_337_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_children___redArg___boxed(lean_object* v_x_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l_Lean_ConstTrie_children___redArg(v_x_338_);
lean_dec_ref(v_x_338_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_children(lean_object* v_00_u03b1_340_, lean_object* v_x_341_){
_start:
{
switch(lean_obj_tag(v_x_341_))
{
case 0:
{
lean_object* v___x_342_; 
v___x_342_ = ((lean_object*)(l_Lean_instInhabitedConstTrie___redArg___closed__0));
return v___x_342_;
}
case 1:
{
lean_object* v_children_343_; 
v_children_343_ = lean_ctor_get(v_x_341_, 1);
lean_inc_ref(v_children_343_);
return v_children_343_;
}
default: 
{
lean_object* v_children_344_; 
v_children_344_ = lean_ctor_get(v_x_341_, 2);
lean_inc_ref(v_children_344_);
return v_children_344_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_children___boxed(lean_object* v_00_u03b1_345_, lean_object* v_x_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Lean_ConstTrie_children(v_00_u03b1_345_, v_x_346_);
lean_dec_ref(v_x_346_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_mk___redArg(lean_object* v_key_348_, lean_object* v_val_x3f_349_, lean_object* v_children_350_){
_start:
{
if (lean_obj_tag(v_val_x3f_349_) == 0)
{
lean_object* v___x_351_; 
v___x_351_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_351_, 0, v_key_348_);
lean_ctor_set(v___x_351_, 1, v_children_350_);
return v___x_351_;
}
else
{
lean_object* v_val_352_; lean_object* v___x_353_; lean_object* v___x_354_; uint8_t v___x_355_; 
v_val_352_ = lean_ctor_get(v_val_x3f_349_, 0);
v___x_353_ = lean_array_get_size(v_children_350_);
v___x_354_ = lean_unsigned_to_nat(0u);
v___x_355_ = lean_nat_dec_eq(v___x_353_, v___x_354_);
if (v___x_355_ == 0)
{
lean_object* v___x_356_; 
lean_inc(v_val_352_);
v___x_356_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_356_, 0, v_key_348_);
lean_ctor_set(v___x_356_, 1, v_val_352_);
lean_ctor_set(v___x_356_, 2, v_children_350_);
return v___x_356_;
}
else
{
lean_object* v___x_357_; 
lean_dec_ref(v_children_350_);
lean_inc(v_val_352_);
v___x_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_357_, 0, v_key_348_);
lean_ctor_set(v___x_357_, 1, v_val_352_);
return v___x_357_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_mk___redArg___boxed(lean_object* v_key_358_, lean_object* v_val_x3f_359_, lean_object* v_children_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l_Lean_ConstTrie_mk___redArg(v_key_358_, v_val_x3f_359_, v_children_360_);
lean_dec(v_val_x3f_359_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_mk(lean_object* v_00_u03b1_362_, lean_object* v_key_363_, lean_object* v_val_x3f_364_, lean_object* v_children_365_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l_Lean_ConstTrie_mk___redArg(v_key_363_, v_val_x3f_364_, v_children_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_mk___boxed(lean_object* v_00_u03b1_367_, lean_object* v_key_368_, lean_object* v_val_x3f_369_, lean_object* v_children_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Lean_ConstTrie_mk(v_00_u03b1_367_, v_key_368_, v_val_x3f_369_, v_children_370_);
lean_dec(v_val_x3f_369_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0___redArg(lean_object* v_cs_372_, uint64_t v_h_373_, lean_object* v_lo_374_, lean_object* v_hi_375_){
_start:
{
uint8_t v___x_376_; 
v___x_376_ = lean_nat_dec_lt(v_lo_374_, v_hi_375_);
if (v___x_376_ == 0)
{
lean_dec(v_hi_375_);
return v_lo_374_;
}
else
{
lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v_mid_380_; uint64_t v___y_382_; lean_object* v___y_388_; lean_object* v___x_391_; lean_object* v_key_392_; 
v___x_377_ = lean_obj_once(&l_Lean_instInhabitedConstTrie___closed__0, &l_Lean_instInhabitedConstTrie___closed__0_once, _init_l_Lean_instInhabitedConstTrie___closed__0);
v___x_378_ = lean_nat_add(v_lo_374_, v_hi_375_);
v___x_379_ = lean_unsigned_to_nat(1u);
v_mid_380_ = lean_nat_shiftr(v___x_378_, v___x_379_);
lean_dec(v___x_378_);
v___x_391_ = lean_array_get_borrowed(v___x_377_, v_cs_372_, v_mid_380_);
v_key_392_ = lean_ctor_get(v___x_391_, 0);
v___y_388_ = v_key_392_;
goto v___jp_387_;
v___jp_381_:
{
uint8_t v___x_383_; 
v___x_383_ = lean_uint64_dec_lt(v___y_382_, v_h_373_);
if (v___x_383_ == 0)
{
lean_dec(v_hi_375_);
v_hi_375_ = v_mid_380_;
goto _start;
}
else
{
lean_object* v___x_385_; 
lean_dec(v_lo_374_);
v___x_385_ = lean_nat_add(v_mid_380_, v___x_379_);
lean_dec(v_mid_380_);
v_lo_374_ = v___x_385_;
goto _start;
}
}
v___jp_387_:
{
if (lean_obj_tag(v___y_388_) == 0)
{
uint64_t v___x_389_; 
v___x_389_ = 1723ULL;
v___y_382_ = v___x_389_;
goto v___jp_381_;
}
else
{
uint64_t v_hash_390_; 
v_hash_390_ = lean_ctor_get_uint64(v___y_388_, sizeof(void*)*2);
v___y_382_ = v_hash_390_;
goto v___jp_381_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0___redArg___boxed(lean_object* v_cs_393_, lean_object* v_h_394_, lean_object* v_lo_395_, lean_object* v_hi_396_){
_start:
{
uint64_t v_h_boxed_397_; lean_object* v_res_398_; 
v_h_boxed_397_ = lean_unbox_uint64(v_h_394_);
lean_dec_ref(v_h_394_);
v_res_398_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0___redArg(v_cs_393_, v_h_boxed_397_, v_lo_395_, v_hi_396_);
lean_dec_ref(v_cs_393_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___usize(lean_object* v_cs_399_, lean_object* v_k_400_, uint64_t v_h_401_, size_t v_j_402_){
_start:
{
lean_object* v_j_403_; size_t v___x_404_; uint8_t v___x_405_; 
v_j_403_ = lean_usize_to_nat(v_j_402_);
v___x_404_ = lean_array_size(v_cs_399_);
v___x_405_ = lean_usize_dec_lt(v_j_402_, v___x_404_);
if (v___x_405_ == 0)
{
lean_object* v___x_406_; 
v___x_406_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___cold(v_cs_399_, v_k_400_, v_h_401_, v_j_403_);
return v___x_406_;
}
else
{
uint8_t v___y_412_; lean_object* v___y_415_; uint64_t v___y_416_; lean_object* v___y_427_; lean_object* v___x_430_; lean_object* v_key_431_; 
v___x_430_ = lean_array_uget_borrowed(v_cs_399_, v_j_402_);
v_key_431_ = lean_ctor_get(v___x_430_, 0);
v___y_427_ = v_key_431_;
goto v___jp_426_;
v___jp_407_:
{
size_t v___x_408_; size_t v___x_409_; 
v___x_408_ = ((size_t)1ULL);
v___x_409_ = lean_usize_add(v_j_402_, v___x_408_);
v_j_402_ = v___x_409_;
goto _start;
}
v___jp_411_:
{
if (v___y_412_ == 0)
{
lean_dec(v_j_403_);
goto v___jp_407_;
}
else
{
lean_object* v___x_413_; 
v___x_413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_413_, 0, v_j_403_);
return v___x_413_;
}
}
v___jp_414_:
{
uint8_t v___x_417_; 
v___x_417_ = lean_uint64_dec_eq(v___y_416_, v_h_401_);
if (v___x_417_ == 0)
{
lean_object* v___x_418_; 
lean_dec(v_j_403_);
v___x_418_ = lean_box(0);
return v___x_418_;
}
else
{
switch(lean_obj_tag(v___y_415_))
{
case 0:
{
if (lean_obj_tag(v_k_400_) == 0)
{
lean_object* v___x_419_; 
v___x_419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_419_, 0, v_j_403_);
return v___x_419_;
}
else
{
lean_dec(v_j_403_);
goto v___jp_407_;
}
}
case 1:
{
if (lean_obj_tag(v_k_400_) == 1)
{
lean_object* v_str_420_; lean_object* v_str_421_; uint8_t v___x_422_; 
v_str_420_ = lean_ctor_get(v___y_415_, 1);
v_str_421_ = lean_ctor_get(v_k_400_, 1);
v___x_422_ = lean_string_dec_eq(v_str_420_, v_str_421_);
v___y_412_ = v___x_422_;
goto v___jp_411_;
}
else
{
lean_dec(v_j_403_);
goto v___jp_407_;
}
}
default: 
{
if (lean_obj_tag(v_k_400_) == 2)
{
lean_object* v_i_423_; lean_object* v_i_424_; uint8_t v___x_425_; 
v_i_423_ = lean_ctor_get(v___y_415_, 1);
v_i_424_ = lean_ctor_get(v_k_400_, 1);
v___x_425_ = lean_nat_dec_eq(v_i_423_, v_i_424_);
v___y_412_ = v___x_425_;
goto v___jp_411_;
}
else
{
lean_dec(v_j_403_);
goto v___jp_407_;
}
}
}
}
}
v___jp_426_:
{
if (lean_obj_tag(v___y_427_) == 0)
{
uint64_t v___x_428_; 
v___x_428_ = 1723ULL;
v___y_415_ = v___y_427_;
v___y_416_ = v___x_428_;
goto v___jp_414_;
}
else
{
uint64_t v_hash_429_; 
v_hash_429_ = lean_ctor_get_uint64(v___y_427_, sizeof(void*)*2);
v___y_415_ = v___y_427_;
v___y_416_ = v_hash_429_;
goto v___jp_414_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg(lean_object* v_cs_432_, lean_object* v_k_433_, uint64_t v_h_434_, lean_object* v_j_435_){
_start:
{
uint8_t v___x_436_; 
v___x_436_ = lean_is_scalar(v_j_435_);
if (v___x_436_ == 0)
{
lean_object* v___x_437_; uint8_t v___x_438_; 
v___x_437_ = lean_array_get_size(v_cs_432_);
v___x_438_ = lean_nat_dec_lt(v_j_435_, v___x_437_);
if (v___x_438_ == 0)
{
lean_object* v___x_439_; 
v___x_439_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___cold(v_cs_432_, v_k_433_, v_h_434_, v_j_435_);
return v___x_439_;
}
else
{
uint8_t v___y_445_; lean_object* v___y_448_; uint64_t v___y_449_; lean_object* v___y_460_; lean_object* v___x_463_; lean_object* v_key_464_; 
v___x_463_ = lean_array_fget_borrowed(v_cs_432_, v_j_435_);
v_key_464_ = lean_ctor_get(v___x_463_, 0);
v___y_460_ = v_key_464_;
goto v___jp_459_;
v___jp_440_:
{
lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_441_ = lean_unsigned_to_nat(1u);
v___x_442_ = lean_nat_add(v_j_435_, v___x_441_);
lean_dec(v_j_435_);
v_j_435_ = v___x_442_;
goto _start;
}
v___jp_444_:
{
if (v___y_445_ == 0)
{
goto v___jp_440_;
}
else
{
lean_object* v___x_446_; 
v___x_446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_446_, 0, v_j_435_);
return v___x_446_;
}
}
v___jp_447_:
{
uint8_t v___x_450_; 
v___x_450_ = lean_uint64_dec_eq(v___y_449_, v_h_434_);
if (v___x_450_ == 0)
{
lean_object* v___x_451_; 
lean_dec(v_j_435_);
v___x_451_ = lean_box(0);
return v___x_451_;
}
else
{
switch(lean_obj_tag(v___y_448_))
{
case 0:
{
if (lean_obj_tag(v_k_433_) == 0)
{
lean_object* v___x_452_; 
v___x_452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_452_, 0, v_j_435_);
return v___x_452_;
}
else
{
goto v___jp_440_;
}
}
case 1:
{
if (lean_obj_tag(v_k_433_) == 1)
{
lean_object* v_str_453_; lean_object* v_str_454_; uint8_t v___x_455_; 
v_str_453_ = lean_ctor_get(v___y_448_, 1);
v_str_454_ = lean_ctor_get(v_k_433_, 1);
v___x_455_ = lean_string_dec_eq(v_str_453_, v_str_454_);
v___y_445_ = v___x_455_;
goto v___jp_444_;
}
else
{
goto v___jp_440_;
}
}
default: 
{
if (lean_obj_tag(v_k_433_) == 2)
{
lean_object* v_i_456_; lean_object* v_i_457_; uint8_t v___x_458_; 
v_i_456_ = lean_ctor_get(v___y_448_, 1);
v_i_457_ = lean_ctor_get(v_k_433_, 1);
v___x_458_ = lean_nat_dec_eq(v_i_456_, v_i_457_);
v___y_445_ = v___x_458_;
goto v___jp_444_;
}
else
{
goto v___jp_440_;
}
}
}
}
}
v___jp_459_:
{
if (lean_obj_tag(v___y_460_) == 0)
{
uint64_t v___x_461_; 
v___x_461_ = 1723ULL;
v___y_448_ = v___y_460_;
v___y_449_ = v___x_461_;
goto v___jp_447_;
}
else
{
uint64_t v_hash_462_; 
v_hash_462_ = lean_ctor_get_uint64(v___y_460_, sizeof(void*)*2);
v___y_448_ = v___y_460_;
v___y_449_ = v_hash_462_;
goto v___jp_447_;
}
}
}
}
else
{
size_t v___x_465_; lean_object* v___x_466_; 
v___x_465_ = lean_usize_of_nat(v_j_435_);
lean_dec(v_j_435_);
v___x_466_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___usize(v_cs_432_, v_k_433_, v_h_434_, v___x_465_);
return v___x_466_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___cold(lean_object* v_cs_467_, lean_object* v_k_468_, uint64_t v_h_469_, lean_object* v_j_470_){
_start:
{
lean_object* v___x_471_; uint8_t v___x_472_; 
v___x_471_ = lean_array_get_size(v_cs_467_);
v___x_472_ = lean_nat_dec_lt(v_j_470_, v___x_471_);
if (v___x_472_ == 0)
{
lean_object* v___x_473_; 
lean_dec(v_j_470_);
v___x_473_ = lean_box(0);
return v___x_473_;
}
else
{
uint8_t v___y_479_; lean_object* v___y_482_; uint64_t v___y_483_; lean_object* v___y_494_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v_key_499_; 
v___x_497_ = lean_obj_once(&l_Lean_instInhabitedConstTrie___closed__0, &l_Lean_instInhabitedConstTrie___closed__0_once, _init_l_Lean_instInhabitedConstTrie___closed__0);
v___x_498_ = lean_array_get_borrowed(v___x_497_, v_cs_467_, v_j_470_);
v_key_499_ = lean_ctor_get(v___x_498_, 0);
v___y_494_ = v_key_499_;
goto v___jp_493_;
v___jp_474_:
{
lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; 
v___x_475_ = lean_unsigned_to_nat(1u);
v___x_476_ = lean_nat_add(v_j_470_, v___x_475_);
lean_dec(v_j_470_);
v___x_477_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg(v_cs_467_, v_k_468_, v_h_469_, v___x_476_);
return v___x_477_;
}
v___jp_478_:
{
if (v___y_479_ == 0)
{
goto v___jp_474_;
}
else
{
lean_object* v___x_480_; 
v___x_480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_480_, 0, v_j_470_);
return v___x_480_;
}
}
v___jp_481_:
{
uint8_t v___x_484_; 
v___x_484_ = lean_uint64_dec_eq(v___y_483_, v_h_469_);
if (v___x_484_ == 0)
{
lean_object* v___x_485_; 
lean_dec(v_j_470_);
v___x_485_ = lean_box(0);
return v___x_485_;
}
else
{
switch(lean_obj_tag(v___y_482_))
{
case 0:
{
if (lean_obj_tag(v_k_468_) == 0)
{
lean_object* v___x_486_; 
v___x_486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_486_, 0, v_j_470_);
return v___x_486_;
}
else
{
goto v___jp_474_;
}
}
case 1:
{
if (lean_obj_tag(v_k_468_) == 1)
{
lean_object* v_str_487_; lean_object* v_str_488_; uint8_t v___x_489_; 
v_str_487_ = lean_ctor_get(v___y_482_, 1);
v_str_488_ = lean_ctor_get(v_k_468_, 1);
v___x_489_ = lean_string_dec_eq(v_str_487_, v_str_488_);
v___y_479_ = v___x_489_;
goto v___jp_478_;
}
else
{
goto v___jp_474_;
}
}
default: 
{
if (lean_obj_tag(v_k_468_) == 2)
{
lean_object* v_i_490_; lean_object* v_i_491_; uint8_t v___x_492_; 
v_i_490_ = lean_ctor_get(v___y_482_, 1);
v_i_491_ = lean_ctor_get(v_k_468_, 1);
v___x_492_ = lean_nat_dec_eq(v_i_490_, v_i_491_);
v___y_479_ = v___x_492_;
goto v___jp_478_;
}
else
{
goto v___jp_474_;
}
}
}
}
}
v___jp_493_:
{
if (lean_obj_tag(v___y_494_) == 0)
{
uint64_t v___x_495_; 
v___x_495_ = 1723ULL;
v___y_482_ = v___y_494_;
v___y_483_ = v___x_495_;
goto v___jp_481_;
}
else
{
uint64_t v_hash_496_; 
v_hash_496_ = lean_ctor_get_uint64(v___y_494_, sizeof(void*)*2);
v___y_482_ = v___y_494_;
v___y_483_ = v_hash_496_;
goto v___jp_481_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___cold___boxed(lean_object* v_cs_500_, lean_object* v_k_501_, lean_object* v_h_502_, lean_object* v_j_503_){
_start:
{
uint64_t v_h_boxed_504_; lean_object* v_res_505_; 
v_h_boxed_504_ = lean_unbox_uint64(v_h_502_);
lean_dec_ref(v_h_502_);
v_res_505_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___cold(v_cs_500_, v_k_501_, v_h_boxed_504_, v_j_503_);
lean_dec(v_k_501_);
lean_dec_ref(v_cs_500_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___usize___boxed(lean_object* v_cs_506_, lean_object* v_k_507_, lean_object* v_h_508_, lean_object* v_j_509_){
_start:
{
uint64_t v_h_boxed_510_; size_t v_j_boxed_511_; lean_object* v_res_512_; 
v_h_boxed_510_ = lean_unbox_uint64(v_h_508_);
lean_dec_ref(v_h_508_);
v_j_boxed_511_ = lean_unbox_usize(v_j_509_);
lean_dec(v_j_509_);
v_res_512_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___usize(v_cs_506_, v_k_507_, v_h_boxed_510_, v_j_boxed_511_);
lean_dec(v_k_507_);
lean_dec_ref(v_cs_506_);
return v_res_512_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg___boxed(lean_object* v_cs_513_, lean_object* v_k_514_, lean_object* v_h_515_, lean_object* v_j_516_){
_start:
{
uint64_t v_h_boxed_517_; lean_object* v_res_518_; 
v_h_boxed_517_ = lean_unbox_uint64(v_h_515_);
lean_dec_ref(v_h_515_);
v_res_518_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg(v_cs_513_, v_k_514_, v_h_boxed_517_, v_j_516_);
lean_dec(v_k_514_);
lean_dec_ref(v_cs_513_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0___redArg(lean_object* v_cs_519_, lean_object* v_k_520_){
_start:
{
uint64_t v___y_522_; 
if (lean_obj_tag(v_k_520_) == 0)
{
uint64_t v___x_527_; 
v___x_527_ = 1723ULL;
v___y_522_ = v___x_527_;
goto v___jp_521_;
}
else
{
uint64_t v_hash_528_; 
v_hash_528_ = lean_ctor_get_uint64(v_k_520_, sizeof(void*)*2);
v___y_522_ = v_hash_528_;
goto v___jp_521_;
}
v___jp_521_:
{
lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_523_ = lean_unsigned_to_nat(0u);
v___x_524_ = lean_array_get_size(v_cs_519_);
v___x_525_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0___redArg(v_cs_519_, v___y_522_, v___x_523_, v___x_524_);
v___x_526_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg(v_cs_519_, v_k_520_, v___y_522_, v___x_525_);
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0___redArg___boxed(lean_object* v_cs_529_, lean_object* v_k_530_){
_start:
{
lean_object* v_res_531_; 
v_res_531_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0___redArg(v_cs_529_, v_k_530_);
lean_dec(v_k_530_);
lean_dec_ref(v_cs_529_);
return v_res_531_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___redArg(lean_object* v_t_532_, lean_object* v_path_533_, lean_object* v_i_534_){
_start:
{
lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v_cs_538_; 
v___x_535_ = lean_box(0);
v___x_536_ = lean_obj_once(&l_Lean_instInhabitedConstTrie___closed__0, &l_Lean_instInhabitedConstTrie___closed__0_once, _init_l_Lean_instInhabitedConstTrie___closed__0);
switch(lean_obj_tag(v_t_532_))
{
case 0:
{
lean_object* v_val_547_; lean_object* v___x_548_; uint8_t v___x_549_; 
v_val_547_ = lean_ctor_get(v_t_532_, 1);
v___x_548_ = lean_unsigned_to_nat(0u);
v___x_549_ = lean_nat_dec_eq(v_i_534_, v___x_548_);
lean_dec(v_i_534_);
if (v___x_549_ == 0)
{
lean_object* v___x_550_; 
v___x_550_ = lean_box(0);
return v___x_550_;
}
else
{
lean_object* v___x_551_; 
lean_inc(v_val_547_);
v___x_551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_551_, 0, v_val_547_);
return v___x_551_;
}
}
case 1:
{
lean_object* v_children_552_; lean_object* v___x_553_; uint8_t v___x_554_; 
v_children_552_ = lean_ctor_get(v_t_532_, 1);
v___x_553_ = lean_unsigned_to_nat(0u);
v___x_554_ = lean_nat_dec_eq(v_i_534_, v___x_553_);
if (v___x_554_ == 0)
{
v_cs_538_ = v_children_552_;
goto v___jp_537_;
}
else
{
lean_object* v___x_555_; 
lean_dec(v_i_534_);
v___x_555_ = lean_box(0);
return v___x_555_;
}
}
default: 
{
lean_object* v_val_556_; lean_object* v_children_557_; lean_object* v___x_558_; uint8_t v___x_559_; 
v_val_556_ = lean_ctor_get(v_t_532_, 1);
v_children_557_ = lean_ctor_get(v_t_532_, 2);
v___x_558_ = lean_unsigned_to_nat(0u);
v___x_559_ = lean_nat_dec_eq(v_i_534_, v___x_558_);
if (v___x_559_ == 0)
{
v_cs_538_ = v_children_557_;
goto v___jp_537_;
}
else
{
lean_object* v___x_560_; 
lean_dec(v_i_534_);
lean_inc(v_val_556_);
v___x_560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_560_, 0, v_val_556_);
return v___x_560_;
}
}
}
v___jp_537_:
{
lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; 
v___x_539_ = lean_unsigned_to_nat(1u);
v___x_540_ = lean_nat_sub(v_i_534_, v___x_539_);
lean_dec(v_i_534_);
v___x_541_ = lean_array_get_borrowed(v___x_535_, v_path_533_, v___x_540_);
v___x_542_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0___redArg(v_cs_538_, v___x_541_);
if (lean_obj_tag(v___x_542_) == 0)
{
lean_object* v___x_543_; 
lean_dec(v___x_540_);
v___x_543_ = lean_box(0);
return v___x_543_;
}
else
{
lean_object* v_val_544_; lean_object* v___x_545_; 
v_val_544_ = lean_ctor_get(v___x_542_, 0);
lean_inc(v_val_544_);
lean_dec_ref_known(v___x_542_, 1);
v___x_545_ = lean_array_get_borrowed(v___x_536_, v_cs_538_, v_val_544_);
lean_dec(v_val_544_);
v_t_532_ = v___x_545_;
v_i_534_ = v___x_540_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___redArg___boxed(lean_object* v_t_561_, lean_object* v_path_562_, lean_object* v_i_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___redArg(v_t_561_, v_path_562_, v_i_563_);
lean_dec_ref(v_path_562_);
lean_dec_ref(v_t_561_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux(lean_object* v_00_u03b1_565_, lean_object* v_t_566_, lean_object* v_path_567_, lean_object* v_i_568_){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___redArg(v_t_566_, v_path_567_, v_i_568_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___boxed(lean_object* v_00_u03b1_570_, lean_object* v_t_571_, lean_object* v_path_572_, lean_object* v_i_573_){
_start:
{
lean_object* v_res_574_; 
v_res_574_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux(v_00_u03b1_570_, v_t_571_, v_path_572_, v_i_573_);
lean_dec_ref(v_path_572_);
lean_dec_ref(v_t_571_);
return v_res_574_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0(lean_object* v_00_u03b1_575_, lean_object* v_cs_576_, lean_object* v_k_577_){
_start:
{
lean_object* v___x_578_; 
v___x_578_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0___redArg(v_cs_576_, v_k_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0___boxed(lean_object* v_00_u03b1_579_, lean_object* v_cs_580_, lean_object* v_k_581_){
_start:
{
lean_object* v_res_582_; 
v_res_582_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0(v_00_u03b1_579_, v_cs_580_, v_k_581_);
lean_dec(v_k_581_);
lean_dec_ref(v_cs_580_);
return v_res_582_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0(lean_object* v_00_u03b1_583_, lean_object* v_cs_584_, uint64_t v_h_585_, lean_object* v_lo_586_, lean_object* v_hi_587_){
_start:
{
lean_object* v___x_588_; 
v___x_588_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0___redArg(v_cs_584_, v_h_585_, v_lo_586_, v_hi_587_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0___boxed(lean_object* v_00_u03b1_589_, lean_object* v_cs_590_, lean_object* v_h_591_, lean_object* v_lo_592_, lean_object* v_hi_593_){
_start:
{
uint64_t v_h_boxed_594_; lean_object* v_res_595_; 
v_h_boxed_594_ = lean_unbox_uint64(v_h_591_);
lean_dec_ref(v_h_591_);
v_res_595_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__0(v_00_u03b1_589_, v_cs_590_, v_h_boxed_594_, v_lo_592_, v_hi_593_);
lean_dec_ref(v_cs_590_);
return v_res_595_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1(lean_object* v_00_u03b1_596_, lean_object* v_cs_597_, lean_object* v_k_598_, uint64_t v_h_599_, lean_object* v_j_600_){
_start:
{
lean_object* v___x_601_; 
v___x_601_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___redArg(v_cs_597_, v_k_598_, v_h_599_, v_j_600_);
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1___boxed(lean_object* v_00_u03b1_602_, lean_object* v_cs_603_, lean_object* v_k_604_, lean_object* v_h_605_, lean_object* v_j_606_){
_start:
{
uint64_t v_h_boxed_607_; lean_object* v_res_608_; 
v_h_boxed_607_ = lean_unbox_uint64(v_h_605_);
lean_dec_ref(v_h_605_);
v_res_608_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_spec__0_spec__1(v_00_u03b1_602_, v_cs_603_, v_k_604_, v_h_boxed_607_, v_j_606_);
lean_dec(v_k_604_);
lean_dec_ref(v_cs_603_);
return v_res_608_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_key_match__1_splitter___redArg(lean_object* v_x_609_, lean_object* v_h__1_610_, lean_object* v_h__2_611_, lean_object* v_h__3_612_){
_start:
{
switch(lean_obj_tag(v_x_609_))
{
case 0:
{
lean_object* v_key_613_; lean_object* v_val_614_; lean_object* v___x_615_; 
lean_dec(v_h__3_612_);
lean_dec(v_h__2_611_);
v_key_613_ = lean_ctor_get(v_x_609_, 0);
lean_inc(v_key_613_);
v_val_614_ = lean_ctor_get(v_x_609_, 1);
lean_inc(v_val_614_);
lean_dec_ref_known(v_x_609_, 2);
v___x_615_ = lean_apply_2(v_h__1_610_, v_key_613_, v_val_614_);
return v___x_615_;
}
case 1:
{
lean_object* v_key_616_; lean_object* v_children_617_; lean_object* v___x_618_; 
lean_dec(v_h__3_612_);
lean_dec(v_h__1_610_);
v_key_616_ = lean_ctor_get(v_x_609_, 0);
lean_inc(v_key_616_);
v_children_617_ = lean_ctor_get(v_x_609_, 1);
lean_inc_ref(v_children_617_);
lean_dec_ref_known(v_x_609_, 2);
v___x_618_ = lean_apply_2(v_h__2_611_, v_key_616_, v_children_617_);
return v___x_618_;
}
default: 
{
lean_object* v_key_619_; lean_object* v_val_620_; lean_object* v_children_621_; lean_object* v___x_622_; 
lean_dec(v_h__2_611_);
lean_dec(v_h__1_610_);
v_key_619_ = lean_ctor_get(v_x_609_, 0);
lean_inc(v_key_619_);
v_val_620_ = lean_ctor_get(v_x_609_, 1);
lean_inc(v_val_620_);
v_children_621_ = lean_ctor_get(v_x_609_, 2);
lean_inc_ref(v_children_621_);
lean_dec_ref_known(v_x_609_, 3);
v___x_622_ = lean_apply_3(v_h__3_612_, v_key_619_, v_val_620_, v_children_621_);
return v___x_622_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_key_match__1_splitter(lean_object* v_00_u03b1_623_, lean_object* v_motive_624_, lean_object* v_x_625_, lean_object* v_h__1_626_, lean_object* v_h__2_627_, lean_object* v_h__3_628_){
_start:
{
switch(lean_obj_tag(v_x_625_))
{
case 0:
{
lean_object* v_key_629_; lean_object* v_val_630_; lean_object* v___x_631_; 
lean_dec(v_h__3_628_);
lean_dec(v_h__2_627_);
v_key_629_ = lean_ctor_get(v_x_625_, 0);
lean_inc(v_key_629_);
v_val_630_ = lean_ctor_get(v_x_625_, 1);
lean_inc(v_val_630_);
lean_dec_ref_known(v_x_625_, 2);
v___x_631_ = lean_apply_2(v_h__1_626_, v_key_629_, v_val_630_);
return v___x_631_;
}
case 1:
{
lean_object* v_key_632_; lean_object* v_children_633_; lean_object* v___x_634_; 
lean_dec(v_h__3_628_);
lean_dec(v_h__1_626_);
v_key_632_ = lean_ctor_get(v_x_625_, 0);
lean_inc(v_key_632_);
v_children_633_ = lean_ctor_get(v_x_625_, 1);
lean_inc_ref(v_children_633_);
lean_dec_ref_known(v_x_625_, 2);
v___x_634_ = lean_apply_2(v_h__2_627_, v_key_632_, v_children_633_);
return v___x_634_;
}
default: 
{
lean_object* v_key_635_; lean_object* v_val_636_; lean_object* v_children_637_; lean_object* v___x_638_; 
lean_dec(v_h__2_627_);
lean_dec(v_h__1_626_);
v_key_635_ = lean_ctor_get(v_x_625_, 0);
lean_inc(v_key_635_);
v_val_636_ = lean_ctor_get(v_x_625_, 1);
lean_inc(v_val_636_);
v_children_637_ = lean_ctor_get(v_x_625_, 2);
lean_inc_ref(v_children_637_);
lean_dec_ref_known(v_x_625_, 3);
v___x_638_ = lean_apply_3(v_h__3_628_, v_key_635_, v_val_636_, v_children_637_);
return v___x_638_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_match__1_splitter___redArg(lean_object* v_x_639_, lean_object* v_h__1_640_, lean_object* v_h__2_641_){
_start:
{
if (lean_obj_tag(v_x_639_) == 0)
{
lean_object* v___x_642_; lean_object* v___x_643_; 
lean_dec(v_h__1_640_);
v___x_642_ = lean_box(0);
v___x_643_ = lean_apply_1(v_h__2_641_, v___x_642_);
return v___x_643_;
}
else
{
lean_object* v_val_644_; lean_object* v___x_645_; 
lean_dec(v_h__2_641_);
v_val_644_ = lean_ctor_get(v_x_639_, 0);
lean_inc(v_val_644_);
lean_dec_ref_known(v_x_639_, 1);
v___x_645_ = lean_apply_1(v_h__1_640_, v_val_644_);
return v___x_645_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux_match__1_splitter(lean_object* v_motive_646_, lean_object* v_x_647_, lean_object* v_h__1_648_, lean_object* v_h__2_649_){
_start:
{
if (lean_obj_tag(v_x_647_) == 0)
{
lean_object* v___x_650_; lean_object* v___x_651_; 
lean_dec(v_h__1_648_);
v___x_650_ = lean_box(0);
v___x_651_ = lean_apply_1(v_h__2_649_, v___x_650_);
return v___x_651_;
}
else
{
lean_object* v_val_652_; lean_object* v___x_653_; 
lean_dec(v_h__2_649_);
v_val_652_ = lean_ctor_get(v_x_647_, 0);
lean_inc(v_val_652_);
lean_dec_ref_known(v_x_647_, 1);
v___x_653_ = lean_apply_1(v_h__1_648_, v_val_652_);
return v___x_653_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_find_x3f___redArg(lean_object* v_t_654_, lean_object* v_n_655_){
_start:
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v_path_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_656_ = lean_unsigned_to_nat(8u);
v___x_657_ = lean_mk_empty_array_with_capacity(v___x_656_);
v_path_658_ = l___private_Lean_ConstTrie_0__Lean_prefixesOf(v_n_655_, v___x_657_);
v___x_659_ = lean_array_get_size(v_path_658_);
v___x_660_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___redArg(v_t_654_, v_path_658_, v___x_659_);
lean_dec_ref(v_path_658_);
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_find_x3f___redArg___boxed(lean_object* v_t_661_, lean_object* v_n_662_){
_start:
{
lean_object* v_res_663_; 
v_res_663_ = l_Lean_ConstTrie_find_x3f___redArg(v_t_661_, v_n_662_);
lean_dec_ref(v_t_661_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_find_x3f(lean_object* v_00_u03b1_664_, lean_object* v_t_665_, lean_object* v_n_666_){
_start:
{
lean_object* v___x_667_; 
v___x_667_ = l_Lean_ConstTrie_find_x3f___redArg(v_t_665_, v_n_666_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_find_x3f___boxed(lean_object* v_00_u03b1_668_, lean_object* v_t_669_, lean_object* v_n_670_){
_start:
{
lean_object* v_res_671_; 
v_res_671_ = l_Lean_ConstTrie_find_x3f(v_00_u03b1_668_, v_t_669_, v_n_670_);
lean_dec_ref(v_t_669_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___redArg___lam__2(lean_object* v_toApplicative_672_, lean_object* v_children_673_, lean_object* v_inst_674_, lean_object* v___f_675_, lean_object* v_____do__lift_676_){
_start:
{
lean_object* v_toPure_677_; lean_object* v___x_678_; lean_object* v___x_679_; uint8_t v___x_680_; 
v_toPure_677_ = lean_ctor_get(v_toApplicative_672_, 1);
lean_inc(v_toPure_677_);
lean_dec_ref(v_toApplicative_672_);
v___x_678_ = lean_unsigned_to_nat(0u);
v___x_679_ = lean_array_get_size(v_children_673_);
v___x_680_ = lean_nat_dec_lt(v___x_678_, v___x_679_);
if (v___x_680_ == 0)
{
lean_object* v___x_681_; 
lean_dec(v___f_675_);
lean_dec_ref(v_inst_674_);
lean_dec_ref(v_children_673_);
v___x_681_ = lean_apply_2(v_toPure_677_, lean_box(0), v_____do__lift_676_);
return v___x_681_;
}
else
{
size_t v___x_682_; size_t v___x_683_; lean_object* v___x_684_; 
lean_dec(v_toPure_677_);
v___x_682_ = ((size_t)0ULL);
v___x_683_ = lean_usize_of_nat(v___x_679_);
v___x_684_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_674_, v___f_675_, v_children_673_, v___x_682_, v___x_683_, v_____do__lift_676_);
return v___x_684_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___redArg(lean_object* v_inst_685_, lean_object* v_t_686_, lean_object* v_f_687_, lean_object* v_init_688_){
_start:
{
switch(lean_obj_tag(v_t_686_))
{
case 0:
{
lean_object* v_key_689_; lean_object* v_val_690_; lean_object* v___x_691_; 
lean_dec_ref(v_inst_685_);
v_key_689_ = lean_ctor_get(v_t_686_, 0);
lean_inc(v_key_689_);
v_val_690_ = lean_ctor_get(v_t_686_, 1);
lean_inc(v_val_690_);
lean_dec_ref_known(v_t_686_, 2);
v___x_691_ = lean_apply_3(v_f_687_, v_init_688_, v_key_689_, v_val_690_);
return v___x_691_;
}
case 1:
{
lean_object* v_toApplicative_692_; lean_object* v_children_693_; lean_object* v_toPure_694_; lean_object* v___x_695_; lean_object* v___x_696_; uint8_t v___x_697_; 
v_toApplicative_692_ = lean_ctor_get(v_inst_685_, 0);
v_children_693_ = lean_ctor_get(v_t_686_, 1);
lean_inc_ref(v_children_693_);
lean_dec_ref_known(v_t_686_, 2);
v_toPure_694_ = lean_ctor_get(v_toApplicative_692_, 1);
v___x_695_ = lean_unsigned_to_nat(0u);
v___x_696_ = lean_array_get_size(v_children_693_);
v___x_697_ = lean_nat_dec_lt(v___x_695_, v___x_696_);
if (v___x_697_ == 0)
{
lean_object* v___x_698_; 
lean_inc(v_toPure_694_);
lean_dec_ref(v_children_693_);
lean_dec(v_f_687_);
lean_dec_ref(v_inst_685_);
v___x_698_ = lean_apply_2(v_toPure_694_, lean_box(0), v_init_688_);
return v___x_698_;
}
else
{
lean_object* v___f_699_; size_t v___x_700_; size_t v___x_701_; lean_object* v___x_702_; 
lean_inc_ref(v_inst_685_);
v___f_699_ = lean_alloc_closure((void*)(l_Lean_ConstTrie_foldlM___redArg___lam__0), 4, 2);
lean_closure_set(v___f_699_, 0, v_inst_685_);
lean_closure_set(v___f_699_, 1, v_f_687_);
v___x_700_ = ((size_t)0ULL);
v___x_701_ = lean_usize_of_nat(v___x_696_);
v___x_702_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_685_, v___f_699_, v_children_693_, v___x_700_, v___x_701_, v_init_688_);
return v___x_702_;
}
}
default: 
{
lean_object* v_toApplicative_703_; lean_object* v_toBind_704_; lean_object* v_key_705_; lean_object* v_val_706_; lean_object* v_children_707_; lean_object* v___f_708_; lean_object* v___f_709_; lean_object* v___x_710_; lean_object* v___x_711_; 
v_toApplicative_703_ = lean_ctor_get(v_inst_685_, 0);
lean_inc_ref(v_toApplicative_703_);
v_toBind_704_ = lean_ctor_get(v_inst_685_, 1);
lean_inc(v_toBind_704_);
v_key_705_ = lean_ctor_get(v_t_686_, 0);
lean_inc(v_key_705_);
v_val_706_ = lean_ctor_get(v_t_686_, 1);
lean_inc(v_val_706_);
v_children_707_ = lean_ctor_get(v_t_686_, 2);
lean_inc_ref(v_children_707_);
lean_dec_ref_known(v_t_686_, 3);
lean_inc(v_f_687_);
lean_inc_ref(v_inst_685_);
v___f_708_ = lean_alloc_closure((void*)(l_Lean_ConstTrie_foldlM___redArg___lam__0), 4, 2);
lean_closure_set(v___f_708_, 0, v_inst_685_);
lean_closure_set(v___f_708_, 1, v_f_687_);
v___f_709_ = lean_alloc_closure((void*)(l_Lean_ConstTrie_foldlM___redArg___lam__2), 5, 4);
lean_closure_set(v___f_709_, 0, v_toApplicative_703_);
lean_closure_set(v___f_709_, 1, v_children_707_);
lean_closure_set(v___f_709_, 2, v_inst_685_);
lean_closure_set(v___f_709_, 3, v___f_708_);
v___x_710_ = lean_apply_3(v_f_687_, v_init_688_, v_key_705_, v_val_706_);
v___x_711_ = lean_apply_4(v_toBind_704_, lean_box(0), lean_box(0), v___x_710_, v___f_709_);
return v___x_711_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___redArg___lam__0(lean_object* v_inst_712_, lean_object* v_f_713_, lean_object* v_s_714_, lean_object* v_c_715_){
_start:
{
lean_object* v___x_716_; 
v___x_716_ = l_Lean_ConstTrie_foldlM___redArg(v_inst_712_, v_c_715_, v_f_713_, v_s_714_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM(lean_object* v_m_717_, lean_object* v_00_u03b1_718_, lean_object* v_00_u03c3_719_, lean_object* v_inst_720_, lean_object* v_t_721_, lean_object* v_f_722_, lean_object* v_init_723_){
_start:
{
lean_object* v___x_724_; 
v___x_724_ = l_Lean_ConstTrie_foldlM___redArg(v_inst_720_, v_t_721_, v_f_722_, v_init_723_);
return v___x_724_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Array_foldlM__unattach_match__1_splitter___redArg(lean_object* v_x_725_, lean_object* v_h__1_726_){
_start:
{
lean_object* v___x_727_; 
v___x_727_ = lean_apply_2(v_h__1_726_, v_x_725_, lean_box(0));
return v___x_727_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Array_foldlM__unattach_match__1_splitter(lean_object* v_00_u03b1_728_, lean_object* v_P_729_, lean_object* v_motive_730_, lean_object* v_x_731_, lean_object* v_h__1_732_){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = lean_apply_2(v_h__1_732_, v_x_731_, lean_box(0));
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_parentOf(lean_object* v_x_734_){
_start:
{
if (lean_obj_tag(v_x_734_) == 0)
{
return v_x_734_;
}
else
{
lean_object* v_pre_735_; 
v_pre_735_ = lean_ctor_get(v_x_734_, 0);
lean_inc(v_pre_735_);
return v_pre_735_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_parentOf___boxed(lean_object* v_x_736_){
_start:
{
lean_object* v_res_737_; 
v_res_737_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_parentOf(v_x_736_);
lean_dec(v_x_736_);
return v_res_737_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(lean_object* v_a_738_, lean_object* v_x_739_){
_start:
{
if (lean_obj_tag(v_x_739_) == 0)
{
uint8_t v___x_740_; 
v___x_740_ = 0;
return v___x_740_;
}
else
{
lean_object* v_key_741_; lean_object* v_tail_742_; uint8_t v___x_743_; 
v_key_741_ = lean_ctor_get(v_x_739_, 0);
v_tail_742_ = lean_ctor_get(v_x_739_, 2);
v___x_743_ = lean_name_eq(v_key_741_, v_a_738_);
if (v___x_743_ == 0)
{
v_x_739_ = v_tail_742_;
goto _start;
}
else
{
return v___x_743_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg___boxed(lean_object* v_a_745_, lean_object* v_x_746_){
_start:
{
uint8_t v_res_747_; lean_object* v_r_748_; 
v_res_747_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_745_, v_x_746_);
lean_dec(v_x_746_);
lean_dec(v_a_745_);
v_r_748_ = lean_box(v_res_747_);
return v_r_748_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(lean_object* v_m_749_, lean_object* v_a_750_){
_start:
{
lean_object* v_buckets_751_; lean_object* v___x_752_; uint64_t v___y_754_; 
v_buckets_751_ = lean_ctor_get(v_m_749_, 1);
v___x_752_ = lean_array_get_size(v_buckets_751_);
if (lean_obj_tag(v_a_750_) == 0)
{
uint64_t v___x_768_; 
v___x_768_ = 1723ULL;
v___y_754_ = v___x_768_;
goto v___jp_753_;
}
else
{
uint64_t v_hash_769_; 
v_hash_769_ = lean_ctor_get_uint64(v_a_750_, sizeof(void*)*2);
v___y_754_ = v_hash_769_;
goto v___jp_753_;
}
v___jp_753_:
{
uint64_t v___x_755_; uint64_t v___x_756_; uint64_t v_fold_757_; uint64_t v___x_758_; uint64_t v___x_759_; uint64_t v___x_760_; size_t v___x_761_; size_t v___x_762_; size_t v___x_763_; size_t v___x_764_; size_t v___x_765_; lean_object* v___x_766_; uint8_t v___x_767_; 
v___x_755_ = 32ULL;
v___x_756_ = lean_uint64_shift_right(v___y_754_, v___x_755_);
v_fold_757_ = lean_uint64_xor(v___y_754_, v___x_756_);
v___x_758_ = 16ULL;
v___x_759_ = lean_uint64_shift_right(v_fold_757_, v___x_758_);
v___x_760_ = lean_uint64_xor(v_fold_757_, v___x_759_);
v___x_761_ = lean_uint64_to_usize(v___x_760_);
v___x_762_ = lean_usize_of_nat(v___x_752_);
v___x_763_ = ((size_t)1ULL);
v___x_764_ = lean_usize_sub(v___x_762_, v___x_763_);
v___x_765_ = lean_usize_land(v___x_761_, v___x_764_);
v___x_766_ = lean_array_uget_borrowed(v_buckets_751_, v___x_765_);
v___x_767_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_750_, v___x_766_);
return v___x_767_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg___boxed(lean_object* v_m_770_, lean_object* v_a_771_){
_start:
{
uint8_t v_res_772_; lean_object* v_r_773_; 
v_res_772_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v_m_770_, v_a_771_);
lean_dec(v_a_771_);
lean_dec_ref(v_m_770_);
v_r_773_ = lean_box(v_res_772_);
return v_r_773_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3_spec__5___redArg(lean_object* v_x_774_, lean_object* v_x_775_){
_start:
{
if (lean_obj_tag(v_x_775_) == 0)
{
return v_x_774_;
}
else
{
lean_object* v_key_776_; lean_object* v_value_777_; lean_object* v_tail_778_; lean_object* v___x_780_; uint8_t v_isShared_781_; uint8_t v_isSharedCheck_804_; 
v_key_776_ = lean_ctor_get(v_x_775_, 0);
v_value_777_ = lean_ctor_get(v_x_775_, 1);
v_tail_778_ = lean_ctor_get(v_x_775_, 2);
v_isSharedCheck_804_ = !lean_is_exclusive(v_x_775_);
if (v_isSharedCheck_804_ == 0)
{
v___x_780_ = v_x_775_;
v_isShared_781_ = v_isSharedCheck_804_;
goto v_resetjp_779_;
}
else
{
lean_inc(v_tail_778_);
lean_inc(v_value_777_);
lean_inc(v_key_776_);
lean_dec(v_x_775_);
v___x_780_ = lean_box(0);
v_isShared_781_ = v_isSharedCheck_804_;
goto v_resetjp_779_;
}
v_resetjp_779_:
{
lean_object* v___x_782_; uint64_t v___y_784_; 
v___x_782_ = lean_array_get_size(v_x_774_);
if (lean_obj_tag(v_key_776_) == 0)
{
uint64_t v___x_802_; 
v___x_802_ = 1723ULL;
v___y_784_ = v___x_802_;
goto v___jp_783_;
}
else
{
uint64_t v_hash_803_; 
v_hash_803_ = lean_ctor_get_uint64(v_key_776_, sizeof(void*)*2);
v___y_784_ = v_hash_803_;
goto v___jp_783_;
}
v___jp_783_:
{
uint64_t v___x_785_; uint64_t v___x_786_; uint64_t v_fold_787_; uint64_t v___x_788_; uint64_t v___x_789_; uint64_t v___x_790_; size_t v___x_791_; size_t v___x_792_; size_t v___x_793_; size_t v___x_794_; size_t v___x_795_; lean_object* v___x_796_; lean_object* v___x_798_; 
v___x_785_ = 32ULL;
v___x_786_ = lean_uint64_shift_right(v___y_784_, v___x_785_);
v_fold_787_ = lean_uint64_xor(v___y_784_, v___x_786_);
v___x_788_ = 16ULL;
v___x_789_ = lean_uint64_shift_right(v_fold_787_, v___x_788_);
v___x_790_ = lean_uint64_xor(v_fold_787_, v___x_789_);
v___x_791_ = lean_uint64_to_usize(v___x_790_);
v___x_792_ = lean_usize_of_nat(v___x_782_);
v___x_793_ = ((size_t)1ULL);
v___x_794_ = lean_usize_sub(v___x_792_, v___x_793_);
v___x_795_ = lean_usize_land(v___x_791_, v___x_794_);
v___x_796_ = lean_array_uget_borrowed(v_x_774_, v___x_795_);
lean_inc(v___x_796_);
if (v_isShared_781_ == 0)
{
lean_ctor_set(v___x_780_, 2, v___x_796_);
v___x_798_ = v___x_780_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_801_; 
v_reuseFailAlloc_801_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_801_, 0, v_key_776_);
lean_ctor_set(v_reuseFailAlloc_801_, 1, v_value_777_);
lean_ctor_set(v_reuseFailAlloc_801_, 2, v___x_796_);
v___x_798_ = v_reuseFailAlloc_801_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
lean_object* v___x_799_; 
v___x_799_ = lean_array_uset(v_x_774_, v___x_795_, v___x_798_);
v_x_774_ = v___x_799_;
v_x_775_ = v_tail_778_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg___usize(size_t v_i_805_, lean_object* v_source_806_, lean_object* v_target_807_){
_start:
{
size_t v___x_808_; uint8_t v___x_809_; 
v___x_808_ = lean_array_size(v_source_806_);
v___x_809_ = lean_usize_dec_lt(v_i_805_, v___x_808_);
if (v___x_809_ == 0)
{
lean_dec_ref(v_source_806_);
return v_target_807_;
}
else
{
lean_object* v_es_810_; lean_object* v___x_811_; lean_object* v_source_812_; lean_object* v_target_813_; size_t v___x_814_; size_t v___x_815_; 
v_es_810_ = lean_array_uget(v_source_806_, v_i_805_);
v___x_811_ = lean_box(0);
v_source_812_ = lean_array_uset(v_source_806_, v_i_805_, v___x_811_);
v_target_813_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3_spec__5___redArg(v_target_807_, v_es_810_);
v___x_814_ = ((size_t)1ULL);
v___x_815_ = lean_usize_add(v_i_805_, v___x_814_);
v_i_805_ = v___x_815_;
v_source_806_ = v_source_812_;
v_target_807_ = v_target_813_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg(lean_object* v_i_817_, lean_object* v_source_818_, lean_object* v_target_819_){
_start:
{
uint8_t v___x_820_; 
v___x_820_ = lean_is_scalar(v_i_817_);
if (v___x_820_ == 0)
{
lean_object* v___x_821_; uint8_t v___x_822_; 
v___x_821_ = lean_array_get_size(v_source_818_);
v___x_822_ = lean_nat_dec_lt(v_i_817_, v___x_821_);
if (v___x_822_ == 0)
{
lean_dec_ref(v_source_818_);
lean_dec(v_i_817_);
return v_target_819_;
}
else
{
lean_object* v_es_823_; lean_object* v___x_824_; lean_object* v_source_825_; lean_object* v_target_826_; lean_object* v___x_827_; lean_object* v___x_828_; 
v_es_823_ = lean_array_fget(v_source_818_, v_i_817_);
v___x_824_ = lean_box(0);
v_source_825_ = lean_array_fset(v_source_818_, v_i_817_, v___x_824_);
v_target_826_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3_spec__5___redArg(v_target_819_, v_es_823_);
v___x_827_ = lean_unsigned_to_nat(1u);
v___x_828_ = lean_nat_add(v_i_817_, v___x_827_);
lean_dec(v_i_817_);
v_i_817_ = v___x_828_;
v_source_818_ = v_source_825_;
v_target_819_ = v_target_826_;
goto _start;
}
}
else
{
size_t v___x_830_; lean_object* v___x_831_; 
v___x_830_ = lean_usize_of_nat(v_i_817_);
lean_dec(v_i_817_);
v___x_831_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg___usize(v___x_830_, v_source_818_, v_target_819_);
return v___x_831_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_i_832_, lean_object* v_source_833_, lean_object* v_target_834_){
_start:
{
size_t v_i_boxed_835_; lean_object* v_res_836_; 
v_i_boxed_835_ = lean_unbox_usize(v_i_832_);
lean_dec(v_i_832_);
v_res_836_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg___usize(v_i_boxed_835_, v_source_833_, v_target_834_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(lean_object* v_data_837_){
_start:
{
lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v_nbuckets_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
v___x_838_ = lean_array_get_size(v_data_837_);
v___x_839_ = lean_unsigned_to_nat(2u);
v_nbuckets_840_ = lean_nat_mul(v___x_838_, v___x_839_);
v___x_841_ = lean_unsigned_to_nat(0u);
v___x_842_ = lean_box(0);
v___x_843_ = lean_mk_array(v_nbuckets_840_, v___x_842_);
v___x_844_ = lean_array_propagate_mark(v_data_837_, v___x_843_);
v___x_845_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg(v___x_841_, v_data_837_, v___x_844_);
return v___x_845_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1___redArg(lean_object* v_m_846_, lean_object* v_a_847_, lean_object* v_b_848_){
_start:
{
lean_object* v_size_849_; lean_object* v_buckets_850_; lean_object* v___x_851_; uint64_t v___y_853_; 
v_size_849_ = lean_ctor_get(v_m_846_, 0);
v_buckets_850_ = lean_ctor_get(v_m_846_, 1);
v___x_851_ = lean_array_get_size(v_buckets_850_);
if (lean_obj_tag(v_a_847_) == 0)
{
uint64_t v___x_890_; 
v___x_890_ = 1723ULL;
v___y_853_ = v___x_890_;
goto v___jp_852_;
}
else
{
uint64_t v_hash_891_; 
v_hash_891_ = lean_ctor_get_uint64(v_a_847_, sizeof(void*)*2);
v___y_853_ = v_hash_891_;
goto v___jp_852_;
}
v___jp_852_:
{
uint64_t v___x_854_; uint64_t v___x_855_; uint64_t v_fold_856_; uint64_t v___x_857_; uint64_t v___x_858_; uint64_t v___x_859_; size_t v___x_860_; size_t v___x_861_; size_t v___x_862_; size_t v___x_863_; size_t v___x_864_; lean_object* v_bkt_865_; uint8_t v___x_866_; 
v___x_854_ = 32ULL;
v___x_855_ = lean_uint64_shift_right(v___y_853_, v___x_854_);
v_fold_856_ = lean_uint64_xor(v___y_853_, v___x_855_);
v___x_857_ = 16ULL;
v___x_858_ = lean_uint64_shift_right(v_fold_856_, v___x_857_);
v___x_859_ = lean_uint64_xor(v_fold_856_, v___x_858_);
v___x_860_ = lean_uint64_to_usize(v___x_859_);
v___x_861_ = lean_usize_of_nat(v___x_851_);
v___x_862_ = ((size_t)1ULL);
v___x_863_ = lean_usize_sub(v___x_861_, v___x_862_);
v___x_864_ = lean_usize_land(v___x_860_, v___x_863_);
v_bkt_865_ = lean_array_uget_borrowed(v_buckets_850_, v___x_864_);
v___x_866_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_847_, v_bkt_865_);
if (v___x_866_ == 0)
{
lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_887_; 
lean_inc_ref(v_buckets_850_);
lean_inc(v_size_849_);
v_isSharedCheck_887_ = !lean_is_exclusive(v_m_846_);
if (v_isSharedCheck_887_ == 0)
{
lean_object* v_unused_888_; lean_object* v_unused_889_; 
v_unused_888_ = lean_ctor_get(v_m_846_, 1);
lean_dec(v_unused_888_);
v_unused_889_ = lean_ctor_get(v_m_846_, 0);
lean_dec(v_unused_889_);
v___x_868_ = v_m_846_;
v_isShared_869_ = v_isSharedCheck_887_;
goto v_resetjp_867_;
}
else
{
lean_dec(v_m_846_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_887_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
lean_object* v___x_870_; lean_object* v_size_x27_871_; lean_object* v___x_872_; lean_object* v_buckets_x27_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; uint8_t v___x_879_; 
v___x_870_ = lean_unsigned_to_nat(1u);
v_size_x27_871_ = lean_nat_add(v_size_849_, v___x_870_);
lean_dec(v_size_849_);
lean_inc(v_bkt_865_);
v___x_872_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_872_, 0, v_a_847_);
lean_ctor_set(v___x_872_, 1, v_b_848_);
lean_ctor_set(v___x_872_, 2, v_bkt_865_);
v_buckets_x27_873_ = lean_array_uset(v_buckets_850_, v___x_864_, v___x_872_);
v___x_874_ = lean_unsigned_to_nat(4u);
v___x_875_ = lean_nat_mul(v_size_x27_871_, v___x_874_);
v___x_876_ = lean_unsigned_to_nat(3u);
v___x_877_ = lean_nat_div(v___x_875_, v___x_876_);
lean_dec(v___x_875_);
v___x_878_ = lean_array_get_size(v_buckets_x27_873_);
v___x_879_ = lean_nat_dec_le(v___x_877_, v___x_878_);
lean_dec(v___x_877_);
if (v___x_879_ == 0)
{
lean_object* v_val_880_; lean_object* v___x_882_; 
v_val_880_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(v_buckets_x27_873_);
if (v_isShared_869_ == 0)
{
lean_ctor_set(v___x_868_, 1, v_val_880_);
lean_ctor_set(v___x_868_, 0, v_size_x27_871_);
v___x_882_ = v___x_868_;
goto v_reusejp_881_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v_size_x27_871_);
lean_ctor_set(v_reuseFailAlloc_883_, 1, v_val_880_);
v___x_882_ = v_reuseFailAlloc_883_;
goto v_reusejp_881_;
}
v_reusejp_881_:
{
return v___x_882_;
}
}
else
{
lean_object* v___x_885_; 
if (v_isShared_869_ == 0)
{
lean_ctor_set(v___x_868_, 1, v_buckets_x27_873_);
lean_ctor_set(v___x_868_, 0, v_size_x27_871_);
v___x_885_ = v___x_868_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v_size_x27_871_);
lean_ctor_set(v_reuseFailAlloc_886_, 1, v_buckets_x27_873_);
v___x_885_ = v_reuseFailAlloc_886_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
return v___x_885_;
}
}
}
}
else
{
lean_dec(v_b_848_);
lean_dec(v_a_847_);
return v_m_846_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0(lean_object* v_cur_894_, lean_object* v_cs_x3f_895_){
_start:
{
lean_object* v___y_897_; 
if (lean_obj_tag(v_cs_x3f_895_) == 0)
{
lean_object* v___x_900_; 
v___x_900_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0___closed__0));
v___y_897_ = v___x_900_;
goto v___jp_896_;
}
else
{
lean_object* v_val_901_; 
v_val_901_ = lean_ctor_get(v_cs_x3f_895_, 0);
lean_inc(v_val_901_);
lean_dec_ref_known(v_cs_x3f_895_, 1);
v___y_897_ = v_val_901_;
goto v___jp_896_;
}
v___jp_896_:
{
lean_object* v___x_898_; lean_object* v___x_899_; 
v___x_898_ = lean_array_push(v___y_897_, v_cur_894_);
v___x_899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_899_, 0, v___x_898_);
return v___x_899_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4(lean_object* v_cur_902_, lean_object* v_a_903_, lean_object* v_x_904_){
_start:
{
if (lean_obj_tag(v_x_904_) == 0)
{
lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v_val_907_; lean_object* v___x_908_; 
v___x_905_ = lean_box(0);
v___x_906_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0(v_cur_902_, v___x_905_);
v_val_907_ = lean_ctor_get(v___x_906_, 0);
lean_inc(v_val_907_);
lean_dec(v___x_906_);
v___x_908_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_908_, 0, v_a_903_);
lean_ctor_set(v___x_908_, 1, v_val_907_);
lean_ctor_set(v___x_908_, 2, v_x_904_);
return v___x_908_;
}
else
{
lean_object* v_key_909_; lean_object* v_value_910_; lean_object* v_tail_911_; lean_object* v___x_913_; uint8_t v_isShared_914_; uint8_t v_isSharedCheck_926_; 
v_key_909_ = lean_ctor_get(v_x_904_, 0);
v_value_910_ = lean_ctor_get(v_x_904_, 1);
v_tail_911_ = lean_ctor_get(v_x_904_, 2);
v_isSharedCheck_926_ = !lean_is_exclusive(v_x_904_);
if (v_isSharedCheck_926_ == 0)
{
v___x_913_ = v_x_904_;
v_isShared_914_ = v_isSharedCheck_926_;
goto v_resetjp_912_;
}
else
{
lean_inc(v_tail_911_);
lean_inc(v_value_910_);
lean_inc(v_key_909_);
lean_dec(v_x_904_);
v___x_913_ = lean_box(0);
v_isShared_914_ = v_isSharedCheck_926_;
goto v_resetjp_912_;
}
v_resetjp_912_:
{
uint8_t v___x_915_; 
v___x_915_ = lean_name_eq(v_key_909_, v_a_903_);
if (v___x_915_ == 0)
{
lean_object* v_tail_916_; lean_object* v___x_918_; 
v_tail_916_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4(v_cur_902_, v_a_903_, v_tail_911_);
if (v_isShared_914_ == 0)
{
lean_ctor_set(v___x_913_, 2, v_tail_916_);
v___x_918_ = v___x_913_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v_key_909_);
lean_ctor_set(v_reuseFailAlloc_919_, 1, v_value_910_);
lean_ctor_set(v_reuseFailAlloc_919_, 2, v_tail_916_);
v___x_918_ = v_reuseFailAlloc_919_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
return v___x_918_;
}
}
else
{
lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v_val_922_; lean_object* v___x_924_; 
lean_dec(v_key_909_);
v___x_920_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_920_, 0, v_value_910_);
v___x_921_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0(v_cur_902_, v___x_920_);
v_val_922_ = lean_ctor_get(v___x_921_, 0);
lean_inc(v_val_922_);
lean_dec(v___x_921_);
if (v_isShared_914_ == 0)
{
lean_ctor_set(v___x_913_, 1, v_val_922_);
lean_ctor_set(v___x_913_, 0, v_a_903_);
v___x_924_ = v___x_913_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_925_; 
v_reuseFailAlloc_925_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_925_, 0, v_a_903_);
lean_ctor_set(v_reuseFailAlloc_925_, 1, v_val_922_);
lean_ctor_set(v_reuseFailAlloc_925_, 2, v_tail_911_);
v___x_924_ = v_reuseFailAlloc_925_;
goto v_reusejp_923_;
}
v_reusejp_923_:
{
return v___x_924_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2(lean_object* v_cur_927_, lean_object* v_m_928_, lean_object* v_a_929_){
_start:
{
lean_object* v_size_930_; lean_object* v_buckets_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_983_; 
v_size_930_ = lean_ctor_get(v_m_928_, 0);
v_buckets_931_ = lean_ctor_get(v_m_928_, 1);
v_isSharedCheck_983_ = !lean_is_exclusive(v_m_928_);
if (v_isSharedCheck_983_ == 0)
{
v___x_933_ = v_m_928_;
v_isShared_934_ = v_isSharedCheck_983_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_buckets_931_);
lean_inc(v_size_930_);
lean_dec(v_m_928_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_983_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v___y_936_; lean_object* v___y_937_; size_t v___y_938_; lean_object* v___y_939_; lean_object* v___x_944_; uint64_t v___y_946_; 
v___x_944_ = lean_array_get_size(v_buckets_931_);
if (lean_obj_tag(v_a_929_) == 0)
{
uint64_t v___x_981_; 
v___x_981_ = 1723ULL;
v___y_946_ = v___x_981_;
goto v___jp_945_;
}
else
{
uint64_t v_hash_982_; 
v_hash_982_ = lean_ctor_get_uint64(v_a_929_, sizeof(void*)*2);
v___y_946_ = v_hash_982_;
goto v___jp_945_;
}
v___jp_935_:
{
lean_object* v___x_940_; lean_object* v___x_942_; 
v___x_940_ = lean_array_uset(v___y_936_, v___y_938_, v___y_937_);
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 1, v___x_940_);
lean_ctor_set(v___x_933_, 0, v___y_939_);
v___x_942_ = v___x_933_;
goto v_reusejp_941_;
}
else
{
lean_object* v_reuseFailAlloc_943_; 
v_reuseFailAlloc_943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_943_, 0, v___y_939_);
lean_ctor_set(v_reuseFailAlloc_943_, 1, v___x_940_);
v___x_942_ = v_reuseFailAlloc_943_;
goto v_reusejp_941_;
}
v_reusejp_941_:
{
return v___x_942_;
}
}
v___jp_945_:
{
uint64_t v___x_947_; uint64_t v___x_948_; uint64_t v_fold_949_; uint64_t v___x_950_; uint64_t v___x_951_; uint64_t v___x_952_; size_t v___x_953_; size_t v___x_954_; size_t v___x_955_; size_t v___x_956_; size_t v___x_957_; lean_object* v_bkt_958_; uint8_t v___x_959_; 
v___x_947_ = 32ULL;
v___x_948_ = lean_uint64_shift_right(v___y_946_, v___x_947_);
v_fold_949_ = lean_uint64_xor(v___y_946_, v___x_948_);
v___x_950_ = 16ULL;
v___x_951_ = lean_uint64_shift_right(v_fold_949_, v___x_950_);
v___x_952_ = lean_uint64_xor(v_fold_949_, v___x_951_);
v___x_953_ = lean_uint64_to_usize(v___x_952_);
v___x_954_ = lean_usize_of_nat(v___x_944_);
v___x_955_ = ((size_t)1ULL);
v___x_956_ = lean_usize_sub(v___x_954_, v___x_955_);
v___x_957_ = lean_usize_land(v___x_953_, v___x_956_);
v_bkt_958_ = lean_array_uget_borrowed(v_buckets_931_, v___x_957_);
v___x_959_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_929_, v_bkt_958_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v_size_x27_963_; lean_object* v___x_964_; lean_object* v_buckets_x27_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; uint8_t v___x_971_; 
lean_del_object(v___x_933_);
v___x_960_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0___closed__0));
v___x_961_ = lean_array_push(v___x_960_, v_cur_927_);
v___x_962_ = lean_unsigned_to_nat(1u);
v_size_x27_963_ = lean_nat_add(v_size_930_, v___x_962_);
lean_dec(v_size_930_);
lean_inc(v_bkt_958_);
v___x_964_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_964_, 0, v_a_929_);
lean_ctor_set(v___x_964_, 1, v___x_961_);
lean_ctor_set(v___x_964_, 2, v_bkt_958_);
v_buckets_x27_965_ = lean_array_uset(v_buckets_931_, v___x_957_, v___x_964_);
v___x_966_ = lean_unsigned_to_nat(4u);
v___x_967_ = lean_nat_mul(v_size_x27_963_, v___x_966_);
v___x_968_ = lean_unsigned_to_nat(3u);
v___x_969_ = lean_nat_div(v___x_967_, v___x_968_);
lean_dec(v___x_967_);
v___x_970_ = lean_array_get_size(v_buckets_x27_965_);
v___x_971_ = lean_nat_dec_le(v___x_969_, v___x_970_);
lean_dec(v___x_969_);
if (v___x_971_ == 0)
{
lean_object* v_val_972_; lean_object* v___x_973_; 
v_val_972_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(v_buckets_x27_965_);
v___x_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_973_, 0, v_size_x27_963_);
lean_ctor_set(v___x_973_, 1, v_val_972_);
return v___x_973_;
}
else
{
lean_object* v___x_974_; 
v___x_974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_974_, 0, v_size_x27_963_);
lean_ctor_set(v___x_974_, 1, v_buckets_x27_965_);
return v___x_974_;
}
}
else
{
lean_object* v___x_975_; lean_object* v_buckets_x27_976_; lean_object* v_bkt_x27_977_; uint8_t v___x_978_; 
lean_inc(v_bkt_958_);
v___x_975_ = lean_box(0);
v_buckets_x27_976_ = lean_array_uset(v_buckets_931_, v___x_957_, v___x_975_);
lean_inc(v_a_929_);
v_bkt_x27_977_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4(v_cur_927_, v_a_929_, v_bkt_958_);
v___x_978_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_929_, v_bkt_x27_977_);
lean_dec(v_a_929_);
if (v___x_978_ == 0)
{
lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_979_ = lean_unsigned_to_nat(1u);
v___x_980_ = lean_nat_sub(v_size_930_, v___x_979_);
lean_dec(v_size_930_);
v___y_936_ = v_buckets_x27_976_;
v___y_937_ = v_bkt_x27_977_;
v___y_938_ = v___x_957_;
v___y_939_ = v___x_980_;
goto v___jp_935_;
}
else
{
v___y_936_ = v_buckets_x27_976_;
v___y_937_ = v_bkt_x27_977_;
v___y_938_ = v___x_957_;
v___y_939_ = v_size_930_;
goto v___jp_935_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName___flat___redArg(lean_object* v_values_984_, lean_object* v_seen_985_, lean_object* v_children_986_, lean_object* v_cur_987_){
_start:
{
lean_object* v___x_988_; uint8_t v___x_989_; 
v___x_988_ = lean_box(0);
v___x_989_ = lean_name_eq(v_cur_987_, v___x_988_);
if (v___x_989_ == 0)
{
uint8_t v___x_990_; 
v___x_990_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v_seen_985_, v_cur_987_);
if (v___x_990_ == 0)
{
lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___y_994_; 
v___x_991_ = lean_box(0);
lean_inc(v_cur_987_);
v___x_992_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1___redArg(v_seen_985_, v_cur_987_, v___x_991_);
if (lean_obj_tag(v_cur_987_) == 0)
{
v___y_994_ = v_cur_987_;
goto v___jp_993_;
}
else
{
lean_object* v_pre_997_; 
v_pre_997_ = lean_ctor_get(v_cur_987_, 0);
lean_inc(v_pre_997_);
v___y_994_ = v_pre_997_;
goto v___jp_993_;
}
v___jp_993_:
{
lean_object* v___x_995_; 
lean_inc(v___y_994_);
v___x_995_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2(v_cur_987_, v_children_986_, v___y_994_);
v_seen_985_ = v___x_992_;
v_children_986_ = v___x_995_;
v_cur_987_ = v___y_994_;
goto _start;
}
}
else
{
lean_object* v___s_998_; 
lean_dec(v_cur_987_);
v___s_998_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_998_, 0, v_values_984_);
lean_ctor_set(v___s_998_, 1, v_seen_985_);
lean_ctor_set(v___s_998_, 2, v_children_986_);
return v___s_998_;
}
}
else
{
lean_object* v___s_999_; 
lean_dec(v_cur_987_);
v___s_999_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_999_, 0, v_values_984_);
lean_ctor_set(v___s_999_, 1, v_seen_985_);
lean_ctor_set(v___s_999_, 2, v_children_986_);
return v___s_999_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName___flat(lean_object* v_00_u03b1_1000_, lean_object* v_values_1001_, lean_object* v_seen_1002_, lean_object* v_children_1003_, lean_object* v_cur_1004_){
_start:
{
lean_object* v___x_1005_; 
v___x_1005_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName___flat___redArg(v_values_1001_, v_seen_1002_, v_children_1003_, v_cur_1004_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName(lean_object* v_00_u03b1_1006_, lean_object* v_b_1007_, lean_object* v_cur_1008_){
_start:
{
lean_object* v___f_1009_; lean_object* v___f_1010_; lean_object* v___f_1011_; lean_object* v___x_1012_; 
v___f_1009_ = lean_ctor_get(v_b_1007_, 0);
lean_inc_ref(v___f_1009_);
v___f_1010_ = lean_ctor_get(v_b_1007_, 1);
lean_inc_ref(v___f_1010_);
v___f_1011_ = lean_ctor_get(v_b_1007_, 2);
lean_inc_ref(v___f_1011_);
lean_dec_ref(v_b_1007_);
v___x_1012_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName___flat___redArg(v___f_1009_, v___f_1010_, v___f_1011_, v_cur_1008_);
return v___x_1012_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0(lean_object* v_00_u03b2_1013_, lean_object* v_m_1014_, lean_object* v_a_1015_){
_start:
{
uint8_t v___x_1016_; 
v___x_1016_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___redArg(v_m_1014_, v_a_1015_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0___boxed(lean_object* v_00_u03b2_1017_, lean_object* v_m_1018_, lean_object* v_a_1019_){
_start:
{
uint8_t v_res_1020_; lean_object* v_r_1021_; 
v_res_1020_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0(v_00_u03b2_1017_, v_m_1018_, v_a_1019_);
lean_dec(v_a_1019_);
lean_dec_ref(v_m_1018_);
v_r_1021_ = lean_box(v_res_1020_);
return v_r_1021_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1(lean_object* v_00_u03b2_1022_, lean_object* v_m_1023_, lean_object* v_a_1024_, lean_object* v_b_1025_){
_start:
{
lean_object* v___x_1026_; 
v___x_1026_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1___redArg(v_m_1023_, v_a_1024_, v_b_1025_);
return v___x_1026_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0(lean_object* v_00_u03b2_1027_, lean_object* v_a_1028_, lean_object* v_x_1029_){
_start:
{
uint8_t v___x_1030_; 
v___x_1030_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_1028_, v_x_1029_);
return v___x_1030_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1031_, lean_object* v_a_1032_, lean_object* v_x_1033_){
_start:
{
uint8_t v_res_1034_; lean_object* v_r_1035_; 
v_res_1034_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0(v_00_u03b2_1031_, v_a_1032_, v_x_1033_);
lean_dec(v_x_1033_);
lean_dec(v_a_1032_);
v_r_1035_ = lean_box(v_res_1034_);
return v_r_1035_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2(lean_object* v_00_u03b2_1036_, lean_object* v_data_1037_){
_start:
{
lean_object* v___x_1038_; 
v___x_1038_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(v_data_1037_);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_1039_, lean_object* v_i_1040_, lean_object* v_source_1041_, lean_object* v_target_1042_){
_start:
{
lean_object* v___x_1043_; 
v___x_1043_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3___redArg(v_i_1040_, v_source_1041_, v_target_1042_);
return v___x_1043_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3_spec__5(lean_object* v_00_u03b2_1044_, lean_object* v_x_1045_, lean_object* v_x_1046_){
_start:
{
lean_object* v___x_1047_; 
v___x_1047_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2_spec__3_spec__5___redArg(v_x_1045_, v_x_1046_);
return v___x_1047_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0___redArg(lean_object* v_a_1048_, lean_object* v_x_1049_){
_start:
{
if (lean_obj_tag(v_x_1049_) == 0)
{
lean_object* v___x_1050_; 
v___x_1050_ = lean_box(0);
return v___x_1050_;
}
else
{
lean_object* v_key_1051_; lean_object* v_value_1052_; lean_object* v_tail_1053_; uint8_t v___x_1054_; 
v_key_1051_ = lean_ctor_get(v_x_1049_, 0);
v_value_1052_ = lean_ctor_get(v_x_1049_, 1);
v_tail_1053_ = lean_ctor_get(v_x_1049_, 2);
v___x_1054_ = lean_name_eq(v_key_1051_, v_a_1048_);
if (v___x_1054_ == 0)
{
v_x_1049_ = v_tail_1053_;
goto _start;
}
else
{
lean_object* v___x_1056_; 
lean_inc(v_value_1052_);
v___x_1056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1056_, 0, v_value_1052_);
return v___x_1056_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0___redArg___boxed(lean_object* v_a_1057_, lean_object* v_x_1058_){
_start:
{
lean_object* v_res_1059_; 
v_res_1059_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0___redArg(v_a_1057_, v_x_1058_);
lean_dec(v_x_1058_);
lean_dec(v_a_1057_);
return v_res_1059_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(lean_object* v_m_1060_, lean_object* v_a_1061_){
_start:
{
lean_object* v_buckets_1062_; lean_object* v___x_1063_; uint64_t v___y_1065_; 
v_buckets_1062_ = lean_ctor_get(v_m_1060_, 1);
v___x_1063_ = lean_array_get_size(v_buckets_1062_);
if (lean_obj_tag(v_a_1061_) == 0)
{
uint64_t v___x_1079_; 
v___x_1079_ = 1723ULL;
v___y_1065_ = v___x_1079_;
goto v___jp_1064_;
}
else
{
uint64_t v_hash_1080_; 
v_hash_1080_ = lean_ctor_get_uint64(v_a_1061_, sizeof(void*)*2);
v___y_1065_ = v_hash_1080_;
goto v___jp_1064_;
}
v___jp_1064_:
{
uint64_t v___x_1066_; uint64_t v___x_1067_; uint64_t v_fold_1068_; uint64_t v___x_1069_; uint64_t v___x_1070_; uint64_t v___x_1071_; size_t v___x_1072_; size_t v___x_1073_; size_t v___x_1074_; size_t v___x_1075_; size_t v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; 
v___x_1066_ = 32ULL;
v___x_1067_ = lean_uint64_shift_right(v___y_1065_, v___x_1066_);
v_fold_1068_ = lean_uint64_xor(v___y_1065_, v___x_1067_);
v___x_1069_ = 16ULL;
v___x_1070_ = lean_uint64_shift_right(v_fold_1068_, v___x_1069_);
v___x_1071_ = lean_uint64_xor(v_fold_1068_, v___x_1070_);
v___x_1072_ = lean_uint64_to_usize(v___x_1071_);
v___x_1073_ = lean_usize_of_nat(v___x_1063_);
v___x_1074_ = ((size_t)1ULL);
v___x_1075_ = lean_usize_sub(v___x_1073_, v___x_1074_);
v___x_1076_ = lean_usize_land(v___x_1072_, v___x_1075_);
v___x_1077_ = lean_array_uget_borrowed(v_buckets_1062_, v___x_1076_);
v___x_1078_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0___redArg(v_a_1061_, v___x_1077_);
return v___x_1078_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg___boxed(lean_object* v_m_1081_, lean_object* v_a_1082_){
_start:
{
lean_object* v_res_1083_; 
v_res_1083_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_m_1081_, v_a_1082_);
lean_dec(v_a_1082_);
lean_dec_ref(v_m_1081_);
return v_res_1083_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg___usize(size_t v_hi_1084_, lean_object* v_pivot_1085_, lean_object* v_as_1086_, lean_object* v_i_1087_, size_t v_k_1088_){
_start:
{
lean_object* v_hi_1089_; lean_object* v_k_1090_; uint8_t v___x_1091_; 
v_hi_1089_ = lean_usize_to_nat(v_hi_1084_);
v_k_1090_ = lean_usize_to_nat(v_k_1088_);
v___x_1091_ = lean_usize_dec_lt(v_k_1088_, v_hi_1084_);
if (v___x_1091_ == 0)
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
lean_dec(v_k_1090_);
v___x_1092_ = lean_array_fswap(v_as_1086_, v_i_1087_, v_hi_1089_);
lean_dec(v_hi_1089_);
v___x_1093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1093_, 0, v_i_1087_);
lean_ctor_set(v___x_1093_, 1, v___x_1092_);
return v___x_1093_;
}
else
{
uint64_t v___y_1095_; uint64_t v___y_1096_; uint64_t v___y_1108_; lean_object* v___y_1109_; uint64_t v___y_1113_; lean_object* v___y_1116_; lean_object* v___x_1119_; lean_object* v_key_1120_; 
lean_dec(v_hi_1089_);
v___x_1119_ = lean_array_uget_borrowed(v_as_1086_, v_k_1088_);
v_key_1120_ = lean_ctor_get(v___x_1119_, 0);
lean_inc(v_key_1120_);
v___y_1116_ = v_key_1120_;
goto v___jp_1115_;
v___jp_1094_:
{
uint8_t v___x_1097_; 
v___x_1097_ = lean_uint64_dec_lt(v___y_1095_, v___y_1096_);
if (v___x_1097_ == 0)
{
size_t v___x_1098_; size_t v___x_1099_; 
lean_dec(v_k_1090_);
v___x_1098_ = ((size_t)1ULL);
v___x_1099_ = lean_usize_add(v_k_1088_, v___x_1098_);
v_k_1088_ = v___x_1099_;
goto _start;
}
else
{
lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; size_t v___x_1104_; size_t v___x_1105_; 
v___x_1101_ = lean_array_fswap(v_as_1086_, v_i_1087_, v_k_1090_);
lean_dec(v_k_1090_);
v___x_1102_ = lean_unsigned_to_nat(1u);
v___x_1103_ = lean_nat_add(v_i_1087_, v___x_1102_);
lean_dec(v_i_1087_);
v___x_1104_ = ((size_t)1ULL);
v___x_1105_ = lean_usize_add(v_k_1088_, v___x_1104_);
v_as_1086_ = v___x_1101_;
v_i_1087_ = v___x_1103_;
v_k_1088_ = v___x_1105_;
goto _start;
}
}
v___jp_1107_:
{
if (lean_obj_tag(v___y_1109_) == 0)
{
uint64_t v___x_1110_; 
v___x_1110_ = 1723ULL;
v___y_1095_ = v___y_1108_;
v___y_1096_ = v___x_1110_;
goto v___jp_1094_;
}
else
{
uint64_t v_hash_1111_; 
v_hash_1111_ = lean_ctor_get_uint64(v___y_1109_, sizeof(void*)*2);
v___y_1095_ = v___y_1108_;
v___y_1096_ = v_hash_1111_;
goto v___jp_1094_;
}
}
v___jp_1112_:
{
lean_object* v_key_1114_; 
v_key_1114_ = lean_ctor_get(v_pivot_1085_, 0);
v___y_1108_ = v___y_1113_;
v___y_1109_ = v_key_1114_;
goto v___jp_1107_;
}
v___jp_1115_:
{
if (lean_obj_tag(v___y_1116_) == 0)
{
uint64_t v___x_1117_; 
v___x_1117_ = 1723ULL;
v___y_1113_ = v___x_1117_;
goto v___jp_1112_;
}
else
{
uint64_t v_hash_1118_; 
v_hash_1118_ = lean_ctor_get_uint64(v___y_1116_, sizeof(void*)*2);
lean_dec(v___y_1116_);
v___y_1113_ = v_hash_1118_;
goto v___jp_1112_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg(lean_object* v_hi_1121_, lean_object* v_pivot_1122_, lean_object* v_as_1123_, lean_object* v_i_1124_, lean_object* v_k_1125_){
_start:
{
uint8_t v___x_1156_; 
v___x_1156_ = lean_is_scalar(v_hi_1121_);
if (v___x_1156_ == 0)
{
goto v___jp_1126_;
}
else
{
uint8_t v___x_1157_; 
v___x_1157_ = lean_is_scalar(v_k_1125_);
if (v___x_1157_ == 0)
{
goto v___jp_1126_;
}
else
{
size_t v___x_1158_; size_t v___x_1159_; lean_object* v___x_1160_; 
v___x_1158_ = lean_usize_of_nat(v_hi_1121_);
v___x_1159_ = lean_usize_of_nat(v_k_1125_);
lean_dec(v_k_1125_);
v___x_1160_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg___usize(v___x_1158_, v_pivot_1122_, v_as_1123_, v_i_1124_, v___x_1159_);
return v___x_1160_;
}
}
v___jp_1126_:
{
uint8_t v___x_1127_; 
v___x_1127_ = lean_nat_dec_lt(v_k_1125_, v_hi_1121_);
if (v___x_1127_ == 0)
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
lean_dec(v_k_1125_);
v___x_1128_ = lean_array_fswap(v_as_1123_, v_i_1124_, v_hi_1121_);
v___x_1129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1129_, 0, v_i_1124_);
lean_ctor_set(v___x_1129_, 1, v___x_1128_);
return v___x_1129_;
}
else
{
uint64_t v___y_1131_; uint64_t v___y_1132_; uint64_t v___y_1143_; lean_object* v___y_1144_; uint64_t v___y_1148_; lean_object* v___y_1151_; lean_object* v___x_1154_; lean_object* v_key_1155_; 
v___x_1154_ = lean_array_fget_borrowed(v_as_1123_, v_k_1125_);
v_key_1155_ = lean_ctor_get(v___x_1154_, 0);
lean_inc(v_key_1155_);
v___y_1151_ = v_key_1155_;
goto v___jp_1150_;
v___jp_1130_:
{
uint8_t v___x_1133_; 
v___x_1133_ = lean_uint64_dec_lt(v___y_1131_, v___y_1132_);
if (v___x_1133_ == 0)
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1134_ = lean_unsigned_to_nat(1u);
v___x_1135_ = lean_nat_add(v_k_1125_, v___x_1134_);
lean_dec(v_k_1125_);
v_k_1125_ = v___x_1135_;
goto _start;
}
else
{
lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
v___x_1137_ = lean_array_fswap(v_as_1123_, v_i_1124_, v_k_1125_);
v___x_1138_ = lean_unsigned_to_nat(1u);
v___x_1139_ = lean_nat_add(v_i_1124_, v___x_1138_);
lean_dec(v_i_1124_);
v___x_1140_ = lean_nat_add(v_k_1125_, v___x_1138_);
lean_dec(v_k_1125_);
v_as_1123_ = v___x_1137_;
v_i_1124_ = v___x_1139_;
v_k_1125_ = v___x_1140_;
goto _start;
}
}
v___jp_1142_:
{
if (lean_obj_tag(v___y_1144_) == 0)
{
uint64_t v___x_1145_; 
v___x_1145_ = 1723ULL;
v___y_1131_ = v___y_1143_;
v___y_1132_ = v___x_1145_;
goto v___jp_1130_;
}
else
{
uint64_t v_hash_1146_; 
v_hash_1146_ = lean_ctor_get_uint64(v___y_1144_, sizeof(void*)*2);
v___y_1131_ = v___y_1143_;
v___y_1132_ = v_hash_1146_;
goto v___jp_1130_;
}
}
v___jp_1147_:
{
lean_object* v_key_1149_; 
v_key_1149_ = lean_ctor_get(v_pivot_1122_, 0);
v___y_1143_ = v___y_1148_;
v___y_1144_ = v_key_1149_;
goto v___jp_1142_;
}
v___jp_1150_:
{
if (lean_obj_tag(v___y_1151_) == 0)
{
uint64_t v___x_1152_; 
v___x_1152_ = 1723ULL;
v___y_1148_ = v___x_1152_;
goto v___jp_1147_;
}
else
{
uint64_t v_hash_1153_; 
v_hash_1153_ = lean_ctor_get_uint64(v___y_1151_, sizeof(void*)*2);
lean_dec(v___y_1151_);
v___y_1148_ = v_hash_1153_;
goto v___jp_1147_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg___usize___boxed(lean_object* v_hi_1161_, lean_object* v_pivot_1162_, lean_object* v_as_1163_, lean_object* v_i_1164_, lean_object* v_k_1165_){
_start:
{
size_t v_hi_boxed_1166_; size_t v_k_boxed_1167_; lean_object* v_res_1168_; 
v_hi_boxed_1166_ = lean_unbox_usize(v_hi_1161_);
lean_dec(v_hi_1161_);
v_k_boxed_1167_ = lean_unbox_usize(v_k_1165_);
lean_dec(v_k_1165_);
v_res_1168_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg___usize(v_hi_boxed_1166_, v_pivot_1162_, v_as_1163_, v_i_1164_, v_k_boxed_1167_);
lean_dec_ref(v_pivot_1162_);
return v_res_1168_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg___boxed(lean_object* v_hi_1169_, lean_object* v_pivot_1170_, lean_object* v_as_1171_, lean_object* v_i_1172_, lean_object* v_k_1173_){
_start:
{
lean_object* v_res_1174_; 
v_res_1174_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg(v_hi_1169_, v_pivot_1170_, v_as_1171_, v_i_1172_, v_k_1173_);
lean_dec_ref(v_pivot_1170_);
lean_dec(v_hi_1169_);
return v_res_1174_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___lam__0(lean_object* v_c_u2081_1175_, lean_object* v_c_u2082_1176_){
_start:
{
uint64_t v___y_1178_; lean_object* v___y_1179_; uint64_t v___y_1185_; lean_object* v___y_1188_; lean_object* v_key_1191_; 
v_key_1191_ = lean_ctor_get(v_c_u2081_1175_, 0);
v___y_1188_ = v_key_1191_;
goto v___jp_1187_;
v___jp_1177_:
{
if (lean_obj_tag(v___y_1179_) == 0)
{
uint64_t v___x_1180_; uint8_t v___x_1181_; 
v___x_1180_ = 1723ULL;
v___x_1181_ = lean_uint64_dec_lt(v___y_1178_, v___x_1180_);
return v___x_1181_;
}
else
{
uint64_t v_hash_1182_; uint8_t v___x_1183_; 
v_hash_1182_ = lean_ctor_get_uint64(v___y_1179_, sizeof(void*)*2);
v___x_1183_ = lean_uint64_dec_lt(v___y_1178_, v_hash_1182_);
return v___x_1183_;
}
}
v___jp_1184_:
{
lean_object* v_key_1186_; 
v_key_1186_ = lean_ctor_get(v_c_u2082_1176_, 0);
v___y_1178_ = v___y_1185_;
v___y_1179_ = v_key_1186_;
goto v___jp_1177_;
}
v___jp_1187_:
{
if (lean_obj_tag(v___y_1188_) == 0)
{
uint64_t v___x_1189_; 
v___x_1189_ = 1723ULL;
v___y_1185_ = v___x_1189_;
goto v___jp_1184_;
}
else
{
uint64_t v_hash_1190_; 
v_hash_1190_ = lean_ctor_get_uint64(v___y_1188_, sizeof(void*)*2);
v___y_1185_ = v_hash_1190_;
goto v___jp_1184_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___lam__0___boxed(lean_object* v_c_u2081_1192_, lean_object* v_c_u2082_1193_){
_start:
{
uint8_t v_res_1194_; lean_object* v_r_1195_; 
v_res_1194_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___lam__0(v_c_u2081_1192_, v_c_u2082_1193_);
lean_dec_ref(v_c_u2082_1193_);
lean_dec_ref(v_c_u2081_1192_);
v_r_1195_ = lean_box(v_res_1194_);
return v_r_1195_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg(lean_object* v_n_1196_, lean_object* v_as_1197_, lean_object* v_lo_1198_, lean_object* v_hi_1199_){
_start:
{
uint8_t v___x_1200_; 
v___x_1200_ = lean_nat_dec_lt(v_lo_1198_, v_hi_1199_);
if (v___x_1200_ == 0)
{
lean_dec(v_lo_1198_);
return v_as_1197_;
}
else
{
lean_object* v___y_1202_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v_mid_1214_; lean_object* v___y_1216_; lean_object* v___y_1222_; lean_object* v___x_1227_; lean_object* v___x_1228_; uint8_t v___x_1229_; 
v___x_1212_ = lean_nat_add(v_lo_1198_, v_hi_1199_);
v___x_1213_ = lean_unsigned_to_nat(1u);
v_mid_1214_ = lean_nat_shiftr(v___x_1212_, v___x_1213_);
lean_dec(v___x_1212_);
v___x_1227_ = lean_array_fget_borrowed(v_as_1197_, v_mid_1214_);
v___x_1228_ = lean_array_fget_borrowed(v_as_1197_, v_lo_1198_);
v___x_1229_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___lam__0(v___x_1227_, v___x_1228_);
if (v___x_1229_ == 0)
{
v___y_1222_ = v_as_1197_;
goto v___jp_1221_;
}
else
{
lean_object* v___x_1230_; 
v___x_1230_ = lean_array_fswap(v_as_1197_, v_lo_1198_, v_mid_1214_);
v___y_1222_ = v___x_1230_;
goto v___jp_1221_;
}
v___jp_1201_:
{
lean_object* v_pivot_1203_; lean_object* v___x_1204_; lean_object* v_fst_1205_; lean_object* v_snd_1206_; uint8_t v___x_1207_; 
v_pivot_1203_ = lean_array_fget(v___y_1202_, v_hi_1199_);
lean_inc_n(v_lo_1198_, 2);
v___x_1204_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg(v_hi_1199_, v_pivot_1203_, v___y_1202_, v_lo_1198_, v_lo_1198_);
lean_dec(v_pivot_1203_);
v_fst_1205_ = lean_ctor_get(v___x_1204_, 0);
lean_inc(v_fst_1205_);
v_snd_1206_ = lean_ctor_get(v___x_1204_, 1);
lean_inc(v_snd_1206_);
lean_dec_ref(v___x_1204_);
v___x_1207_ = lean_nat_dec_le(v_hi_1199_, v_fst_1205_);
if (v___x_1207_ == 0)
{
lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; 
v___x_1208_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg(v_n_1196_, v_snd_1206_, v_lo_1198_, v_fst_1205_);
v___x_1209_ = lean_unsigned_to_nat(1u);
v___x_1210_ = lean_nat_add(v_fst_1205_, v___x_1209_);
lean_dec(v_fst_1205_);
v_as_1197_ = v___x_1208_;
v_lo_1198_ = v___x_1210_;
goto _start;
}
else
{
lean_dec(v_fst_1205_);
lean_dec(v_lo_1198_);
return v_snd_1206_;
}
}
v___jp_1215_:
{
lean_object* v___x_1217_; lean_object* v___x_1218_; uint8_t v___x_1219_; 
v___x_1217_ = lean_array_fget_borrowed(v___y_1216_, v_mid_1214_);
v___x_1218_ = lean_array_fget_borrowed(v___y_1216_, v_hi_1199_);
v___x_1219_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___lam__0(v___x_1217_, v___x_1218_);
if (v___x_1219_ == 0)
{
lean_dec(v_mid_1214_);
v___y_1202_ = v___y_1216_;
goto v___jp_1201_;
}
else
{
lean_object* v___x_1220_; 
v___x_1220_ = lean_array_fswap(v___y_1216_, v_mid_1214_, v_hi_1199_);
lean_dec(v_mid_1214_);
v___y_1202_ = v___x_1220_;
goto v___jp_1201_;
}
}
v___jp_1221_:
{
lean_object* v___x_1223_; lean_object* v___x_1224_; uint8_t v___x_1225_; 
v___x_1223_ = lean_array_fget_borrowed(v___y_1222_, v_hi_1199_);
v___x_1224_ = lean_array_fget_borrowed(v___y_1222_, v_lo_1198_);
v___x_1225_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___lam__0(v___x_1223_, v___x_1224_);
if (v___x_1225_ == 0)
{
v___y_1216_ = v___y_1222_;
goto v___jp_1215_;
}
else
{
lean_object* v___x_1226_; 
v___x_1226_ = lean_array_fswap(v___y_1222_, v_lo_1198_, v_hi_1199_);
v___y_1216_ = v___x_1226_;
goto v___jp_1215_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg___boxed(lean_object* v_n_1231_, lean_object* v_as_1232_, lean_object* v_lo_1233_, lean_object* v_hi_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg(v_n_1231_, v_as_1232_, v_lo_1233_, v_hi_1234_);
lean_dec(v_hi_1234_);
lean_dec(v_n_1231_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___redArg(lean_object* v_b_1236_, lean_object* v_key_1237_, lean_object* v_x_1238_){
_start:
{
lean_object* v_zero_1239_; uint8_t v_isZero_1240_; 
v_zero_1239_ = lean_unsigned_to_nat(0u);
v_isZero_1240_ = lean_nat_dec_eq(v_x_1238_, v_zero_1239_);
if (v_isZero_1240_ == 1)
{
lean_object* v_values_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; 
v_values_1241_ = lean_ctor_get(v_b_1236_, 0);
v___x_1242_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_values_1241_, v_key_1237_);
v___x_1243_ = ((lean_object*)(l_Lean_instInhabitedConstTrie___redArg___closed__0));
v___x_1244_ = l_Lean_ConstTrie_mk___redArg(v_key_1237_, v___x_1242_, v___x_1243_);
lean_dec(v___x_1242_);
return v___x_1244_;
}
else
{
lean_object* v_values_1245_; lean_object* v_children_1246_; lean_object* v___y_1248_; lean_object* v___y_1252_; lean_object* v___y_1253_; lean_object* v___y_1254_; lean_object* v___y_1255_; lean_object* v___y_1258_; lean_object* v___y_1259_; lean_object* v___y_1260_; lean_object* v___y_1261_; lean_object* v_one_1263_; lean_object* v_n_1264_; lean_object* v___y_1266_; lean_object* v___x_1274_; 
v_values_1245_ = lean_ctor_get(v_b_1236_, 0);
v_children_1246_ = lean_ctor_get(v_b_1236_, 2);
v_one_1263_ = lean_unsigned_to_nat(1u);
v_n_1264_ = lean_nat_sub(v_x_1238_, v_one_1263_);
v___x_1274_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_children_1246_, v_key_1237_);
if (lean_obj_tag(v___x_1274_) == 0)
{
lean_object* v___x_1275_; 
v___x_1275_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__2_spec__4___lam__0___closed__0));
v___y_1266_ = v___x_1275_;
goto v___jp_1265_;
}
else
{
lean_object* v_val_1276_; 
v_val_1276_ = lean_ctor_get(v___x_1274_, 0);
lean_inc(v_val_1276_);
lean_dec_ref_known(v___x_1274_, 1);
v___y_1266_ = v_val_1276_;
goto v___jp_1265_;
}
v___jp_1247_:
{
lean_object* v___x_1249_; lean_object* v___x_1250_; 
v___x_1249_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_values_1245_, v_key_1237_);
v___x_1250_ = l_Lean_ConstTrie_mk___redArg(v_key_1237_, v___x_1249_, v___y_1248_);
lean_dec(v___x_1249_);
return v___x_1250_;
}
v___jp_1251_:
{
lean_object* v___x_1256_; 
v___x_1256_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg(v___y_1252_, v___y_1254_, v___y_1253_, v___y_1255_);
lean_dec(v___y_1255_);
lean_dec(v___y_1252_);
v___y_1248_ = v___x_1256_;
goto v___jp_1247_;
}
v___jp_1257_:
{
uint8_t v___x_1262_; 
v___x_1262_ = lean_nat_dec_le(v___y_1261_, v___y_1259_);
if (v___x_1262_ == 0)
{
lean_dec(v___y_1259_);
lean_inc(v___y_1261_);
v___y_1252_ = v___y_1258_;
v___y_1253_ = v___y_1261_;
v___y_1254_ = v___y_1260_;
v___y_1255_ = v___y_1261_;
goto v___jp_1251_;
}
else
{
v___y_1252_ = v___y_1258_;
v___y_1253_ = v___y_1261_;
v___y_1254_ = v___y_1260_;
v___y_1255_ = v___y_1259_;
goto v___jp_1251_;
}
}
v___jp_1265_:
{
size_t v_sz_1267_; size_t v___x_1268_; lean_object* v_children_1269_; lean_object* v___x_1270_; uint8_t v___x_1271_; 
v_sz_1267_ = lean_array_size(v___y_1266_);
v___x_1268_ = ((size_t)0ULL);
v_children_1269_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1___redArg(v_b_1236_, v_n_1264_, v_sz_1267_, v___x_1268_, v___y_1266_);
lean_dec(v_n_1264_);
v___x_1270_ = lean_array_get_size(v_children_1269_);
v___x_1271_ = lean_nat_dec_eq(v___x_1270_, v_zero_1239_);
if (v___x_1271_ == 0)
{
lean_object* v___x_1272_; uint8_t v___x_1273_; 
v___x_1272_ = lean_nat_sub(v___x_1270_, v_one_1263_);
v___x_1273_ = lean_nat_dec_le(v_zero_1239_, v___x_1272_);
if (v___x_1273_ == 0)
{
lean_inc(v___x_1272_);
v___y_1258_ = v___x_1270_;
v___y_1259_ = v___x_1272_;
v___y_1260_ = v_children_1269_;
v___y_1261_ = v___x_1272_;
goto v___jp_1257_;
}
else
{
v___y_1258_ = v___x_1270_;
v___y_1259_ = v___x_1272_;
v___y_1260_ = v_children_1269_;
v___y_1261_ = v_zero_1239_;
goto v___jp_1257_;
}
}
else
{
v___y_1248_ = v_children_1269_;
goto v___jp_1247_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1___redArg(lean_object* v_b_1277_, lean_object* v_n_1278_, size_t v_sz_1279_, size_t v_i_1280_, lean_object* v_bs_1281_){
_start:
{
uint8_t v___x_1282_; 
v___x_1282_ = lean_usize_dec_lt(v_i_1280_, v_sz_1279_);
if (v___x_1282_ == 0)
{
return v_bs_1281_;
}
else
{
lean_object* v_v_1283_; lean_object* v___x_1284_; lean_object* v_bs_x27_1285_; lean_object* v___x_1286_; size_t v___x_1287_; size_t v___x_1288_; lean_object* v___x_1289_; 
v_v_1283_ = lean_array_uget(v_bs_1281_, v_i_1280_);
v___x_1284_ = lean_unsigned_to_nat(0u);
v_bs_x27_1285_ = lean_array_uset(v_bs_1281_, v_i_1280_, v___x_1284_);
v___x_1286_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___redArg(v_b_1277_, v_v_1283_, v_n_1278_);
v___x_1287_ = ((size_t)1ULL);
v___x_1288_ = lean_usize_add(v_i_1280_, v___x_1287_);
v___x_1289_ = lean_array_uset(v_bs_x27_1285_, v_i_1280_, v___x_1286_);
v_i_1280_ = v___x_1288_;
v_bs_1281_ = v___x_1289_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1___redArg___boxed(lean_object* v_b_1291_, lean_object* v_n_1292_, lean_object* v_sz_1293_, lean_object* v_i_1294_, lean_object* v_bs_1295_){
_start:
{
size_t v_sz_boxed_1296_; size_t v_i_boxed_1297_; lean_object* v_res_1298_; 
v_sz_boxed_1296_ = lean_unbox_usize(v_sz_1293_);
lean_dec(v_sz_1293_);
v_i_boxed_1297_ = lean_unbox_usize(v_i_1294_);
lean_dec(v_i_1294_);
v_res_1298_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1___redArg(v_b_1291_, v_n_1292_, v_sz_boxed_1296_, v_i_boxed_1297_, v_bs_1295_);
lean_dec(v_n_1292_);
lean_dec_ref(v_b_1291_);
return v_res_1298_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___redArg___boxed(lean_object* v_b_1299_, lean_object* v_key_1300_, lean_object* v_x_1301_){
_start:
{
lean_object* v_res_1302_; 
v_res_1302_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___redArg(v_b_1299_, v_key_1300_, v_x_1301_);
lean_dec(v_x_1301_);
lean_dec_ref(v_b_1299_);
return v_res_1302_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie(lean_object* v_00_u03b1_1303_, lean_object* v_b_1304_, lean_object* v_key_1305_, lean_object* v_x_1306_){
_start:
{
lean_object* v___x_1307_; 
v___x_1307_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___redArg(v_b_1304_, v_key_1305_, v_x_1306_);
return v___x_1307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___boxed(lean_object* v_00_u03b1_1308_, lean_object* v_b_1309_, lean_object* v_key_1310_, lean_object* v_x_1311_){
_start:
{
lean_object* v_res_1312_; 
v_res_1312_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie(v_00_u03b1_1308_, v_b_1309_, v_key_1310_, v_x_1311_);
lean_dec(v_x_1311_);
lean_dec_ref(v_b_1309_);
return v_res_1312_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0(lean_object* v_00_u03b2_1313_, lean_object* v_m_1314_, lean_object* v_a_1315_){
_start:
{
lean_object* v___x_1316_; 
v___x_1316_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_m_1314_, v_a_1315_);
return v___x_1316_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___boxed(lean_object* v_00_u03b2_1317_, lean_object* v_m_1318_, lean_object* v_a_1319_){
_start:
{
lean_object* v_res_1320_; 
v_res_1320_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0(v_00_u03b2_1317_, v_m_1318_, v_a_1319_);
lean_dec(v_a_1319_);
lean_dec_ref(v_m_1318_);
return v_res_1320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1(lean_object* v_00_u03b1_1321_, lean_object* v_b_1322_, lean_object* v_n_1323_, size_t v_sz_1324_, size_t v_i_1325_, lean_object* v_bs_1326_){
_start:
{
lean_object* v___x_1327_; 
v___x_1327_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1___redArg(v_b_1322_, v_n_1323_, v_sz_1324_, v_i_1325_, v_bs_1326_);
return v___x_1327_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1___boxed(lean_object* v_00_u03b1_1328_, lean_object* v_b_1329_, lean_object* v_n_1330_, lean_object* v_sz_1331_, lean_object* v_i_1332_, lean_object* v_bs_1333_){
_start:
{
size_t v_sz_boxed_1334_; size_t v_i_boxed_1335_; lean_object* v_res_1336_; 
v_sz_boxed_1334_ = lean_unbox_usize(v_sz_1331_);
lean_dec(v_sz_1331_);
v_i_boxed_1335_ = lean_unbox_usize(v_i_1332_);
lean_dec(v_i_1332_);
v_res_1336_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__1(v_00_u03b1_1328_, v_b_1329_, v_n_1330_, v_sz_boxed_1334_, v_i_boxed_1335_, v_bs_1333_);
lean_dec(v_n_1330_);
lean_dec_ref(v_b_1329_);
return v_res_1336_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2(lean_object* v_00_u03b1_1337_, lean_object* v_n_1338_, lean_object* v_as_1339_, lean_object* v_lo_1340_, lean_object* v_hi_1341_, lean_object* v_w_1342_, lean_object* v_hlo_1343_, lean_object* v_hhi_1344_){
_start:
{
lean_object* v___x_1345_; 
v___x_1345_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___redArg(v_n_1338_, v_as_1339_, v_lo_1340_, v_hi_1341_);
return v___x_1345_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2___boxed(lean_object* v_00_u03b1_1346_, lean_object* v_n_1347_, lean_object* v_as_1348_, lean_object* v_lo_1349_, lean_object* v_hi_1350_, lean_object* v_w_1351_, lean_object* v_hlo_1352_, lean_object* v_hhi_1353_){
_start:
{
lean_object* v_res_1354_; 
v_res_1354_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2(v_00_u03b1_1346_, v_n_1347_, v_as_1348_, v_lo_1349_, v_hi_1350_, v_w_1351_, v_hlo_1352_, v_hhi_1353_);
lean_dec(v_hi_1350_);
lean_dec(v_n_1347_);
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0(lean_object* v_00_u03b2_1355_, lean_object* v_a_1356_, lean_object* v_x_1357_){
_start:
{
lean_object* v___x_1358_; 
v___x_1358_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0___redArg(v_a_1356_, v_x_1357_);
return v___x_1358_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1359_, lean_object* v_a_1360_, lean_object* v_x_1361_){
_start:
{
lean_object* v_res_1362_; 
v_res_1362_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0_spec__0(v_00_u03b2_1359_, v_a_1360_, v_x_1361_);
lean_dec(v_x_1361_);
lean_dec(v_a_1360_);
return v_res_1362_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3(lean_object* v_00_u03b1_1363_, lean_object* v_n_1364_, lean_object* v_lo_1365_, lean_object* v_hi_1366_, lean_object* v_hhi_1367_, lean_object* v_pivot_1368_, lean_object* v_as_1369_, lean_object* v_i_1370_, lean_object* v_k_1371_, lean_object* v_ilo_1372_, lean_object* v_ik_1373_, lean_object* v_w_1374_){
_start:
{
lean_object* v___x_1375_; 
v___x_1375_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___redArg(v_hi_1366_, v_pivot_1368_, v_as_1369_, v_i_1370_, v_k_1371_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3___boxed(lean_object* v_00_u03b1_1376_, lean_object* v_n_1377_, lean_object* v_lo_1378_, lean_object* v_hi_1379_, lean_object* v_hhi_1380_, lean_object* v_pivot_1381_, lean_object* v_as_1382_, lean_object* v_i_1383_, lean_object* v_k_1384_, lean_object* v_ilo_1385_, lean_object* v_ik_1386_, lean_object* v_w_1387_){
_start:
{
lean_object* v_res_1388_; 
v_res_1388_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__2_spec__3(v_00_u03b1_1376_, v_n_1377_, v_lo_1378_, v_hi_1379_, v_hhi_1380_, v_pivot_1381_, v_as_1382_, v_i_1383_, v_k_1384_, v_ilo_1385_, v_ik_1386_, v_w_1387_);
lean_dec_ref(v_pivot_1381_);
lean_dec(v_hi_1379_);
lean_dec(v_lo_1378_);
lean_dec(v_n_1377_);
return v_res_1388_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound_spec__0(lean_object* v_as_1389_, size_t v_i_1390_, size_t v_stop_1391_, lean_object* v_b_1392_){
_start:
{
uint8_t v___x_1393_; 
v___x_1393_ = lean_usize_dec_eq(v_i_1390_, v_stop_1391_);
if (v___x_1393_ == 0)
{
lean_object* v___y_1395_; lean_object* v___x_1399_; lean_object* v___x_1400_; uint8_t v___x_1401_; 
v___x_1399_ = lean_array_uget_borrowed(v_as_1389_, v_i_1390_);
v___x_1400_ = l_Lean_Name_getNumParts(v___x_1399_);
v___x_1401_ = lean_nat_dec_le(v_b_1392_, v___x_1400_);
if (v___x_1401_ == 0)
{
lean_dec(v___x_1400_);
v___y_1395_ = v_b_1392_;
goto v___jp_1394_;
}
else
{
lean_dec(v_b_1392_);
v___y_1395_ = v___x_1400_;
goto v___jp_1394_;
}
v___jp_1394_:
{
size_t v___x_1396_; size_t v___x_1397_; 
v___x_1396_ = ((size_t)1ULL);
v___x_1397_ = lean_usize_add(v_i_1390_, v___x_1396_);
v_i_1390_ = v___x_1397_;
v_b_1392_ = v___y_1395_;
goto _start;
}
}
else
{
return v_b_1392_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound_spec__0___boxed(lean_object* v_as_1402_, lean_object* v_i_1403_, lean_object* v_stop_1404_, lean_object* v_b_1405_){
_start:
{
size_t v_i_boxed_1406_; size_t v_stop_boxed_1407_; lean_object* v_res_1408_; 
v_i_boxed_1406_ = lean_unbox_usize(v_i_1403_);
lean_dec(v_i_1403_);
v_stop_boxed_1407_ = lean_unbox_usize(v_stop_1404_);
lean_dec(v_stop_1404_);
v_res_1408_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound_spec__0(v_as_1402_, v_i_boxed_1406_, v_stop_boxed_1407_, v_b_1405_);
lean_dec_ref(v_as_1402_);
return v_res_1408_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound(lean_object* v_names_1409_){
_start:
{
lean_object* v___x_1410_; lean_object* v___x_1411_; uint8_t v___x_1412_; 
v___x_1410_ = lean_unsigned_to_nat(0u);
v___x_1411_ = lean_array_get_size(v_names_1409_);
v___x_1412_ = lean_nat_dec_lt(v___x_1410_, v___x_1411_);
if (v___x_1412_ == 0)
{
return v___x_1410_;
}
else
{
size_t v___x_1413_; size_t v___x_1414_; lean_object* v___x_1415_; 
v___x_1413_ = ((size_t)0ULL);
v___x_1414_ = lean_usize_of_nat(v___x_1411_);
v___x_1415_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound_spec__0(v_names_1409_, v___x_1413_, v___x_1414_, v___x_1410_);
return v___x_1415_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound___boxed(lean_object* v_names_1416_){
_start:
{
lean_object* v_res_1417_; 
v_res_1417_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound(v_names_1416_);
lean_dec_ref(v_names_1416_);
return v_res_1417_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0_spec__0___redArg(lean_object* v_a_1418_, lean_object* v_b_1419_, lean_object* v_x_1420_){
_start:
{
if (lean_obj_tag(v_x_1420_) == 0)
{
lean_dec(v_b_1419_);
lean_dec(v_a_1418_);
return v_x_1420_;
}
else
{
lean_object* v_key_1421_; lean_object* v_value_1422_; lean_object* v_tail_1423_; lean_object* v___x_1425_; uint8_t v_isShared_1426_; uint8_t v_isSharedCheck_1435_; 
v_key_1421_ = lean_ctor_get(v_x_1420_, 0);
v_value_1422_ = lean_ctor_get(v_x_1420_, 1);
v_tail_1423_ = lean_ctor_get(v_x_1420_, 2);
v_isSharedCheck_1435_ = !lean_is_exclusive(v_x_1420_);
if (v_isSharedCheck_1435_ == 0)
{
v___x_1425_ = v_x_1420_;
v_isShared_1426_ = v_isSharedCheck_1435_;
goto v_resetjp_1424_;
}
else
{
lean_inc(v_tail_1423_);
lean_inc(v_value_1422_);
lean_inc(v_key_1421_);
lean_dec(v_x_1420_);
v___x_1425_ = lean_box(0);
v_isShared_1426_ = v_isSharedCheck_1435_;
goto v_resetjp_1424_;
}
v_resetjp_1424_:
{
uint8_t v___x_1427_; 
v___x_1427_ = lean_name_eq(v_key_1421_, v_a_1418_);
if (v___x_1427_ == 0)
{
lean_object* v___x_1428_; lean_object* v___x_1430_; 
v___x_1428_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0_spec__0___redArg(v_a_1418_, v_b_1419_, v_tail_1423_);
if (v_isShared_1426_ == 0)
{
lean_ctor_set(v___x_1425_, 2, v___x_1428_);
v___x_1430_ = v___x_1425_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v_key_1421_);
lean_ctor_set(v_reuseFailAlloc_1431_, 1, v_value_1422_);
lean_ctor_set(v_reuseFailAlloc_1431_, 2, v___x_1428_);
v___x_1430_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
return v___x_1430_;
}
}
else
{
lean_object* v___x_1433_; 
lean_dec(v_value_1422_);
lean_dec(v_key_1421_);
if (v_isShared_1426_ == 0)
{
lean_ctor_set(v___x_1425_, 1, v_b_1419_);
lean_ctor_set(v___x_1425_, 0, v_a_1418_);
v___x_1433_ = v___x_1425_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v_a_1418_);
lean_ctor_set(v_reuseFailAlloc_1434_, 1, v_b_1419_);
lean_ctor_set(v_reuseFailAlloc_1434_, 2, v_tail_1423_);
v___x_1433_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
return v___x_1433_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0___redArg(lean_object* v_m_1436_, lean_object* v_a_1437_, lean_object* v_b_1438_){
_start:
{
lean_object* v_size_1439_; lean_object* v_buckets_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1486_; 
v_size_1439_ = lean_ctor_get(v_m_1436_, 0);
v_buckets_1440_ = lean_ctor_get(v_m_1436_, 1);
v_isSharedCheck_1486_ = !lean_is_exclusive(v_m_1436_);
if (v_isSharedCheck_1486_ == 0)
{
v___x_1442_ = v_m_1436_;
v_isShared_1443_ = v_isSharedCheck_1486_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_buckets_1440_);
lean_inc(v_size_1439_);
lean_dec(v_m_1436_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1486_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
lean_object* v___x_1444_; uint64_t v___y_1446_; 
v___x_1444_ = lean_array_get_size(v_buckets_1440_);
if (lean_obj_tag(v_a_1437_) == 0)
{
uint64_t v___x_1484_; 
v___x_1484_ = 1723ULL;
v___y_1446_ = v___x_1484_;
goto v___jp_1445_;
}
else
{
uint64_t v_hash_1485_; 
v_hash_1485_ = lean_ctor_get_uint64(v_a_1437_, sizeof(void*)*2);
v___y_1446_ = v_hash_1485_;
goto v___jp_1445_;
}
v___jp_1445_:
{
uint64_t v___x_1447_; uint64_t v___x_1448_; uint64_t v_fold_1449_; uint64_t v___x_1450_; uint64_t v___x_1451_; uint64_t v___x_1452_; size_t v___x_1453_; size_t v___x_1454_; size_t v___x_1455_; size_t v___x_1456_; size_t v___x_1457_; lean_object* v_bkt_1458_; uint8_t v___x_1459_; 
v___x_1447_ = 32ULL;
v___x_1448_ = lean_uint64_shift_right(v___y_1446_, v___x_1447_);
v_fold_1449_ = lean_uint64_xor(v___y_1446_, v___x_1448_);
v___x_1450_ = 16ULL;
v___x_1451_ = lean_uint64_shift_right(v_fold_1449_, v___x_1450_);
v___x_1452_ = lean_uint64_xor(v_fold_1449_, v___x_1451_);
v___x_1453_ = lean_uint64_to_usize(v___x_1452_);
v___x_1454_ = lean_usize_of_nat(v___x_1444_);
v___x_1455_ = ((size_t)1ULL);
v___x_1456_ = lean_usize_sub(v___x_1454_, v___x_1455_);
v___x_1457_ = lean_usize_land(v___x_1453_, v___x_1456_);
v_bkt_1458_ = lean_array_uget_borrowed(v_buckets_1440_, v___x_1457_);
v___x_1459_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_1437_, v_bkt_1458_);
if (v___x_1459_ == 0)
{
lean_object* v___x_1460_; lean_object* v_size_x27_1461_; lean_object* v___x_1462_; lean_object* v_buckets_x27_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; uint8_t v___x_1469_; 
v___x_1460_ = lean_unsigned_to_nat(1u);
v_size_x27_1461_ = lean_nat_add(v_size_1439_, v___x_1460_);
lean_dec(v_size_1439_);
lean_inc(v_bkt_1458_);
v___x_1462_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1462_, 0, v_a_1437_);
lean_ctor_set(v___x_1462_, 1, v_b_1438_);
lean_ctor_set(v___x_1462_, 2, v_bkt_1458_);
v_buckets_x27_1463_ = lean_array_uset(v_buckets_1440_, v___x_1457_, v___x_1462_);
v___x_1464_ = lean_unsigned_to_nat(4u);
v___x_1465_ = lean_nat_mul(v_size_x27_1461_, v___x_1464_);
v___x_1466_ = lean_unsigned_to_nat(3u);
v___x_1467_ = lean_nat_div(v___x_1465_, v___x_1466_);
lean_dec(v___x_1465_);
v___x_1468_ = lean_array_get_size(v_buckets_x27_1463_);
v___x_1469_ = lean_nat_dec_le(v___x_1467_, v___x_1468_);
lean_dec(v___x_1467_);
if (v___x_1469_ == 0)
{
lean_object* v_val_1470_; lean_object* v___x_1472_; 
v_val_1470_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__1_spec__2___redArg(v_buckets_x27_1463_);
if (v_isShared_1443_ == 0)
{
lean_ctor_set(v___x_1442_, 1, v_val_1470_);
lean_ctor_set(v___x_1442_, 0, v_size_x27_1461_);
v___x_1472_ = v___x_1442_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v_size_x27_1461_);
lean_ctor_set(v_reuseFailAlloc_1473_, 1, v_val_1470_);
v___x_1472_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1471_;
}
v_reusejp_1471_:
{
return v___x_1472_;
}
}
else
{
lean_object* v___x_1475_; 
if (v_isShared_1443_ == 0)
{
lean_ctor_set(v___x_1442_, 1, v_buckets_x27_1463_);
lean_ctor_set(v___x_1442_, 0, v_size_x27_1461_);
v___x_1475_ = v___x_1442_;
goto v_reusejp_1474_;
}
else
{
lean_object* v_reuseFailAlloc_1476_; 
v_reuseFailAlloc_1476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1476_, 0, v_size_x27_1461_);
lean_ctor_set(v_reuseFailAlloc_1476_, 1, v_buckets_x27_1463_);
v___x_1475_ = v_reuseFailAlloc_1476_;
goto v_reusejp_1474_;
}
v_reusejp_1474_:
{
return v___x_1475_;
}
}
}
else
{
lean_object* v___x_1477_; lean_object* v_buckets_x27_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1482_; 
lean_inc(v_bkt_1458_);
v___x_1477_ = lean_box(0);
v_buckets_x27_1478_ = lean_array_uset(v_buckets_1440_, v___x_1457_, v___x_1477_);
v___x_1479_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0_spec__0___redArg(v_a_1437_, v_b_1438_, v_bkt_1458_);
v___x_1480_ = lean_array_uset(v_buckets_x27_1478_, v___x_1457_, v___x_1479_);
if (v_isShared_1443_ == 0)
{
lean_ctor_set(v___x_1442_, 1, v___x_1480_);
v___x_1482_ = v___x_1442_;
goto v_reusejp_1481_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v_size_1439_);
lean_ctor_set(v_reuseFailAlloc_1483_, 1, v___x_1480_);
v___x_1482_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1481_;
}
v_reusejp_1481_:
{
return v___x_1482_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg___usize(lean_object* v_names_1487_, lean_object* v_vals_1488_, size_t v_i_1489_, lean_object* v_values_1490_, lean_object* v_seen_1491_, lean_object* v_children_1492_){
_start:
{
size_t v___x_1493_; uint8_t v___x_1494_; 
v___x_1493_ = lean_array_size(v_names_1487_);
v___x_1494_ = lean_usize_dec_lt(v_i_1489_, v___x_1493_);
if (v___x_1494_ == 0)
{
lean_object* v___s_1495_; 
v___s_1495_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_1495_, 0, v_values_1490_);
lean_ctor_set(v___s_1495_, 1, v_seen_1491_);
lean_ctor_set(v___s_1495_, 2, v_children_1492_);
return v___s_1495_;
}
else
{
size_t v___x_1496_; uint8_t v___x_1497_; 
v___x_1496_ = lean_array_size(v_vals_1488_);
v___x_1497_ = lean_usize_dec_lt(v_i_1489_, v___x_1496_);
if (v___x_1497_ == 0)
{
lean_object* v___s_1498_; 
v___s_1498_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_1498_, 0, v_values_1490_);
lean_ctor_set(v___s_1498_, 1, v_seen_1491_);
lean_ctor_set(v___s_1498_, 2, v_children_1492_);
return v___s_1498_;
}
else
{
lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___f_1503_; lean_object* v___f_1504_; lean_object* v___f_1505_; size_t v___x_1506_; size_t v___x_1507_; 
v___x_1499_ = lean_array_uget_borrowed(v_names_1487_, v_i_1489_);
v___x_1500_ = lean_array_uget_borrowed(v_vals_1488_, v_i_1489_);
lean_inc(v___x_1500_);
lean_inc_n(v___x_1499_, 2);
v___x_1501_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0___redArg(v_values_1490_, v___x_1499_, v___x_1500_);
v___x_1502_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName___flat___redArg(v___x_1501_, v_seen_1491_, v_children_1492_, v___x_1499_);
v___f_1503_ = lean_ctor_get(v___x_1502_, 0);
lean_inc_ref(v___f_1503_);
v___f_1504_ = lean_ctor_get(v___x_1502_, 1);
lean_inc_ref(v___f_1504_);
v___f_1505_ = lean_ctor_get(v___x_1502_, 2);
lean_inc_ref(v___f_1505_);
lean_dec_ref(v___x_1502_);
v___x_1506_ = ((size_t)1ULL);
v___x_1507_ = lean_usize_add(v_i_1489_, v___x_1506_);
v_i_1489_ = v___x_1507_;
v_values_1490_ = v___f_1503_;
v_seen_1491_ = v___f_1504_;
v_children_1492_ = v___f_1505_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg(lean_object* v_names_1509_, lean_object* v_vals_1510_, lean_object* v_i_1511_, lean_object* v_values_1512_, lean_object* v_seen_1513_, lean_object* v_children_1514_){
_start:
{
uint8_t v___x_1515_; 
v___x_1515_ = lean_is_scalar(v_i_1511_);
if (v___x_1515_ == 0)
{
lean_object* v___x_1516_; uint8_t v___x_1517_; 
v___x_1516_ = lean_array_get_size(v_names_1509_);
v___x_1517_ = lean_nat_dec_lt(v_i_1511_, v___x_1516_);
if (v___x_1517_ == 0)
{
lean_object* v___s_1518_; 
lean_dec(v_i_1511_);
v___s_1518_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_1518_, 0, v_values_1512_);
lean_ctor_set(v___s_1518_, 1, v_seen_1513_);
lean_ctor_set(v___s_1518_, 2, v_children_1514_);
return v___s_1518_;
}
else
{
lean_object* v___x_1519_; uint8_t v___x_1520_; 
v___x_1519_ = lean_array_get_size(v_vals_1510_);
v___x_1520_ = lean_nat_dec_lt(v_i_1511_, v___x_1519_);
if (v___x_1520_ == 0)
{
lean_object* v___s_1521_; 
lean_dec(v_i_1511_);
v___s_1521_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_1521_, 0, v_values_1512_);
lean_ctor_set(v___s_1521_, 1, v_seen_1513_);
lean_ctor_set(v___s_1521_, 2, v_children_1514_);
return v___s_1521_;
}
else
{
lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___f_1526_; lean_object* v___f_1527_; lean_object* v___f_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; 
v___x_1522_ = lean_array_fget_borrowed(v_names_1509_, v_i_1511_);
v___x_1523_ = lean_array_fget_borrowed(v_vals_1510_, v_i_1511_);
lean_inc(v___x_1523_);
lean_inc_n(v___x_1522_, 2);
v___x_1524_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0___redArg(v_values_1512_, v___x_1522_, v___x_1523_);
v___x_1525_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName___flat___redArg(v___x_1524_, v_seen_1513_, v_children_1514_, v___x_1522_);
v___f_1526_ = lean_ctor_get(v___x_1525_, 0);
lean_inc_ref(v___f_1526_);
v___f_1527_ = lean_ctor_get(v___x_1525_, 1);
lean_inc_ref(v___f_1527_);
v___f_1528_ = lean_ctor_get(v___x_1525_, 2);
lean_inc_ref(v___f_1528_);
lean_dec_ref(v___x_1525_);
v___x_1529_ = lean_unsigned_to_nat(1u);
v___x_1530_ = lean_nat_add(v_i_1511_, v___x_1529_);
lean_dec(v_i_1511_);
v_i_1511_ = v___x_1530_;
v_values_1512_ = v___f_1526_;
v_seen_1513_ = v___f_1527_;
v_children_1514_ = v___f_1528_;
goto _start;
}
}
}
else
{
size_t v___x_1532_; lean_object* v___x_1533_; 
v___x_1532_ = lean_usize_of_nat(v_i_1511_);
lean_dec(v_i_1511_);
v___x_1533_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg___usize(v_names_1509_, v_vals_1510_, v___x_1532_, v_values_1512_, v_seen_1513_, v_children_1514_);
return v___x_1533_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg___usize___boxed(lean_object* v_names_1534_, lean_object* v_vals_1535_, lean_object* v_i_1536_, lean_object* v_values_1537_, lean_object* v_seen_1538_, lean_object* v_children_1539_){
_start:
{
size_t v_i_boxed_1540_; lean_object* v_res_1541_; 
v_i_boxed_1540_ = lean_unbox_usize(v_i_1536_);
lean_dec(v_i_1536_);
v_res_1541_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg___usize(v_names_1534_, v_vals_1535_, v_i_boxed_1540_, v_values_1537_, v_seen_1538_, v_children_1539_);
lean_dec_ref(v_vals_1535_);
lean_dec_ref(v_names_1534_);
return v_res_1541_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg___boxed(lean_object* v_names_1542_, lean_object* v_vals_1543_, lean_object* v_i_1544_, lean_object* v_values_1545_, lean_object* v_seen_1546_, lean_object* v_children_1547_){
_start:
{
lean_object* v_res_1548_; 
v_res_1548_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg(v_names_1542_, v_vals_1543_, v_i_1544_, v_values_1545_, v_seen_1546_, v_children_1547_);
lean_dec_ref(v_vals_1543_);
lean_dec_ref(v_names_1542_);
return v_res_1548_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat(lean_object* v_00_u03b1_1549_, lean_object* v_names_1550_, lean_object* v_vals_1551_, lean_object* v_i_1552_, lean_object* v_values_1553_, lean_object* v_seen_1554_, lean_object* v_children_1555_){
_start:
{
lean_object* v___x_1556_; 
v___x_1556_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg(v_names_1550_, v_vals_1551_, v_i_1552_, v_values_1553_, v_seen_1554_, v_children_1555_);
return v___x_1556_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___boxed(lean_object* v_00_u03b1_1557_, lean_object* v_names_1558_, lean_object* v_vals_1559_, lean_object* v_i_1560_, lean_object* v_values_1561_, lean_object* v_seen_1562_, lean_object* v_children_1563_){
_start:
{
lean_object* v_res_1564_; 
v_res_1564_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat(v_00_u03b1_1557_, v_names_1558_, v_vals_1559_, v_i_1560_, v_values_1561_, v_seen_1562_, v_children_1563_);
lean_dec_ref(v_vals_1559_);
lean_dec_ref(v_names_1558_);
return v_res_1564_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go(lean_object* v_00_u03b1_1565_, lean_object* v_names_1566_, lean_object* v_vals_1567_, lean_object* v_i_1568_, lean_object* v_b_1569_){
_start:
{
lean_object* v___f_1570_; lean_object* v___f_1571_; lean_object* v___f_1572_; lean_object* v___x_1573_; 
v___f_1570_ = lean_ctor_get(v_b_1569_, 0);
lean_inc_ref(v___f_1570_);
v___f_1571_ = lean_ctor_get(v_b_1569_, 1);
lean_inc_ref(v___f_1571_);
v___f_1572_ = lean_ctor_get(v_b_1569_, 2);
lean_inc_ref(v___f_1572_);
lean_dec_ref(v_b_1569_);
v___x_1573_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg(v_names_1566_, v_vals_1567_, v_i_1568_, v___f_1570_, v___f_1571_, v___f_1572_);
return v___x_1573_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___boxed(lean_object* v_00_u03b1_1574_, lean_object* v_names_1575_, lean_object* v_vals_1576_, lean_object* v_i_1577_, lean_object* v_b_1578_){
_start:
{
lean_object* v_res_1579_; 
v_res_1579_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go(v_00_u03b1_1574_, v_names_1575_, v_vals_1576_, v_i_1577_, v_b_1578_);
lean_dec_ref(v_vals_1576_);
lean_dec_ref(v_names_1575_);
return v_res_1579_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0(lean_object* v_00_u03b2_1580_, lean_object* v_m_1581_, lean_object* v_a_1582_, lean_object* v_b_1583_){
_start:
{
lean_object* v___x_1584_; 
v___x_1584_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0___redArg(v_m_1581_, v_a_1582_, v_b_1583_);
return v___x_1584_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0_spec__0(lean_object* v_00_u03b2_1585_, lean_object* v_a_1586_, lean_object* v_b_1587_, lean_object* v_x_1588_){
_start:
{
lean_object* v___x_1589_; 
v___x_1589_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0_spec__0___redArg(v_a_1586_, v_b_1587_, v_x_1588_);
return v___x_1589_;
}
}
static lean_object* _init_l_Lean_ConstTrie_ofArrays___redArg___closed__0(void){
_start:
{
lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; 
v___x_1590_ = lean_box(0);
v___x_1591_ = lean_unsigned_to_nat(16u);
v___x_1592_ = lean_mk_array(v___x_1591_, v___x_1590_);
return v___x_1592_;
}
}
static lean_object* _init_l_Lean_ConstTrie_ofArrays___redArg___closed__1(void){
_start:
{
lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; 
v___x_1593_ = lean_obj_once(&l_Lean_ConstTrie_ofArrays___redArg___closed__0, &l_Lean_ConstTrie_ofArrays___redArg___closed__0_once, _init_l_Lean_ConstTrie_ofArrays___redArg___closed__0);
v___x_1594_ = lean_unsigned_to_nat(0u);
v___x_1595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1595_, 0, v___x_1594_);
lean_ctor_set(v___x_1595_, 1, v___x_1593_);
return v___x_1595_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofArrays___redArg(lean_object* v_names_1596_, lean_object* v_vals_1597_){
_start:
{
lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; 
v___x_1598_ = lean_unsigned_to_nat(0u);
v___x_1599_ = lean_obj_once(&l_Lean_ConstTrie_ofArrays___redArg___closed__1, &l_Lean_ConstTrie_ofArrays___redArg___closed__1_once, _init_l_Lean_ConstTrie_ofArrays___redArg___closed__1);
v___x_1600_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go___flat___redArg(v_names_1596_, v_vals_1597_, v___x_1598_, v___x_1599_, v___x_1599_, v___x_1599_);
v___x_1601_ = lean_box(0);
v___x_1602_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound(v_names_1596_);
v___x_1603_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___redArg(v___x_1600_, v___x_1601_, v___x_1602_);
lean_dec(v___x_1602_);
lean_dec_ref(v___x_1600_);
return v___x_1603_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofArrays___redArg___boxed(lean_object* v_names_1604_, lean_object* v_vals_1605_){
_start:
{
lean_object* v_res_1606_; 
v_res_1606_ = l_Lean_ConstTrie_ofArrays___redArg(v_names_1604_, v_vals_1605_);
lean_dec_ref(v_vals_1605_);
lean_dec_ref(v_names_1604_);
return v_res_1606_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofArrays(lean_object* v_00_u03b1_1607_, lean_object* v_names_1608_, lean_object* v_vals_1609_){
_start:
{
lean_object* v___x_1610_; 
v___x_1610_ = l_Lean_ConstTrie_ofArrays___redArg(v_names_1608_, v_vals_1609_);
return v___x_1610_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofArrays___boxed(lean_object* v_00_u03b1_1611_, lean_object* v_names_1612_, lean_object* v_vals_1613_){
_start:
{
lean_object* v_res_1614_; 
v_res_1614_ = l_Lean_ConstTrie_ofArrays(v_00_u03b1_1611_, v_names_1612_, v_vals_1613_);
lean_dec_ref(v_vals_1613_);
lean_dec_ref(v_names_1612_);
return v_res_1614_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0___flat(lean_object* v_as_1615_, size_t v_sz_1616_, size_t v_i_1617_, lean_object* v_values_1618_, lean_object* v_seen_1619_, lean_object* v_children_1620_){
_start:
{
uint8_t v___x_1621_; 
v___x_1621_ = lean_usize_dec_lt(v_i_1617_, v_sz_1616_);
if (v___x_1621_ == 0)
{
lean_object* v___s_1622_; 
v___s_1622_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_1622_, 0, v_values_1618_);
lean_ctor_set(v___s_1622_, 1, v_seen_1619_);
lean_ctor_set(v___s_1622_, 2, v_children_1620_);
return v___s_1622_;
}
else
{
lean_object* v_a_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___f_1627_; lean_object* v___f_1628_; lean_object* v___f_1629_; size_t v___x_1630_; size_t v___x_1631_; 
v_a_1623_ = lean_array_uget_borrowed(v_as_1615_, v_i_1617_);
v___x_1624_ = lean_box(0);
lean_inc_n(v_a_1623_, 2);
v___x_1625_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_ofArrays_go_spec__0___redArg(v_values_1618_, v_a_1623_, v___x_1624_);
v___x_1626_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName___flat___redArg(v___x_1625_, v_seen_1619_, v_children_1620_, v_a_1623_);
v___f_1627_ = lean_ctor_get(v___x_1626_, 0);
lean_inc_ref(v___f_1627_);
v___f_1628_ = lean_ctor_get(v___x_1626_, 1);
lean_inc_ref(v___f_1628_);
v___f_1629_ = lean_ctor_get(v___x_1626_, 2);
lean_inc_ref(v___f_1629_);
lean_dec_ref(v___x_1626_);
v___x_1630_ = ((size_t)1ULL);
v___x_1631_ = lean_usize_add(v_i_1617_, v___x_1630_);
v_i_1617_ = v___x_1631_;
v_values_1618_ = v___f_1627_;
v_seen_1619_ = v___f_1628_;
v_children_1620_ = v___f_1629_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0___flat___boxed(lean_object* v_as_1633_, lean_object* v_sz_1634_, lean_object* v_i_1635_, lean_object* v_values_1636_, lean_object* v_seen_1637_, lean_object* v_children_1638_){
_start:
{
size_t v_sz_boxed_1639_; size_t v_i_boxed_1640_; lean_object* v_res_1641_; 
v_sz_boxed_1639_ = lean_unbox_usize(v_sz_1634_);
lean_dec(v_sz_1634_);
v_i_boxed_1640_ = lean_unbox_usize(v_i_1635_);
lean_dec(v_i_1635_);
v_res_1641_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0___flat(v_as_1633_, v_sz_boxed_1639_, v_i_boxed_1640_, v_values_1636_, v_seen_1637_, v_children_1638_);
lean_dec_ref(v_as_1633_);
return v_res_1641_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofNames(lean_object* v_names_1642_){
_start:
{
lean_object* v___x_1643_; size_t v_sz_1644_; size_t v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; 
v___x_1643_ = lean_obj_once(&l_Lean_ConstTrie_ofArrays___redArg___closed__1, &l_Lean_ConstTrie_ofArrays___redArg___closed__1_once, _init_l_Lean_ConstTrie_ofArrays___redArg___closed__1);
v_sz_1644_ = lean_array_size(v_names_1642_);
v___x_1645_ = ((size_t)0ULL);
v___x_1646_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0___flat(v_names_1642_, v_sz_1644_, v___x_1645_, v___x_1643_, v___x_1643_, v___x_1643_);
v___x_1647_ = lean_box(0);
v___x_1648_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_depthBound(v_names_1642_);
v___x_1649_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie___redArg(v___x_1646_, v___x_1647_, v___x_1648_);
lean_dec(v___x_1648_);
lean_dec_ref(v___x_1646_);
return v___x_1649_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_ofNames___boxed(lean_object* v_names_1650_){
_start:
{
lean_object* v_res_1651_; 
v_res_1651_ = l_Lean_ConstTrie_ofNames(v_names_1650_);
lean_dec_ref(v_names_1650_);
return v_res_1651_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0(lean_object* v_as_1652_, size_t v_sz_1653_, size_t v_i_1654_, lean_object* v_b_1655_){
_start:
{
lean_object* v___f_1656_; lean_object* v___f_1657_; lean_object* v___f_1658_; lean_object* v___x_1659_; 
v___f_1656_ = lean_ctor_get(v_b_1655_, 0);
lean_inc_ref(v___f_1656_);
v___f_1657_ = lean_ctor_get(v_b_1655_, 1);
lean_inc_ref(v___f_1657_);
v___f_1658_ = lean_ctor_get(v_b_1655_, 2);
lean_inc_ref(v___f_1658_);
lean_dec_ref(v_b_1655_);
v___x_1659_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0___flat(v_as_1652_, v_sz_1653_, v_i_1654_, v___f_1656_, v___f_1657_, v___f_1658_);
return v___x_1659_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0___boxed(lean_object* v_as_1660_, lean_object* v_sz_1661_, lean_object* v_i_1662_, lean_object* v_b_1663_){
_start:
{
size_t v_sz_boxed_1664_; size_t v_i_boxed_1665_; lean_object* v_res_1666_; 
v_sz_boxed_1664_ = lean_unbox_usize(v_sz_1661_);
lean_dec(v_sz_1661_);
v_i_boxed_1665_ = lean_unbox_usize(v_i_1662_);
lean_dec(v_i_1662_);
v_res_1666_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ConstTrie_ofNames_spec__0(v_as_1660_, v_sz_boxed_1664_, v_i_boxed_1665_, v_b_1663_);
lean_dec_ref(v_as_1660_);
return v_res_1666_;
}
}
static lean_object* _init_l___private_Lean_ConstTrie_0__Lean_LookupCacheImpl(void){
_start:
{
lean_object* v___x_1667_; 
v___x_1667_ = lean_box(0);
return v___x_1667_;
}
}
LEAN_EXPORT lean_object* l_Lean_LookupCache_new___boxed(lean_object* v_a_00___x40___internal___hyg_1669_){
_start:
{
lean_object* v_res_1670_; 
v_res_1670_ = lean_imported_consts_cache_new();
return v_res_1670_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorIdx___impl___redArg(lean_object* v_x_1671_){
_start:
{
lean_object* v___x_1672_; 
v___x_1672_ = lean_obj_tag_nat(v_x_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorIdx___impl___redArg___boxed(lean_object* v_x_1673_){
_start:
{
lean_object* v_res_1674_; 
v_res_1674_ = l_Lean_ImportedTree_ctorIdx___impl___redArg(v_x_1673_);
lean_dec_ref(v_x_1673_);
return v_res_1674_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorIdx___impl(lean_object* v_00_u03b1_1675_, lean_object* v_x_1676_){
_start:
{
lean_object* v___x_1677_; 
v___x_1677_ = lean_obj_tag_nat(v_x_1676_);
return v___x_1677_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorIdx___impl___boxed(lean_object* v_00_u03b1_1678_, lean_object* v_x_1679_){
_start:
{
lean_object* v_res_1680_; 
v_res_1680_ = l_Lean_ImportedTree_ctorIdx___impl(v_00_u03b1_1678_, v_x_1679_);
lean_dec_ref(v_x_1679_);
return v_res_1680_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorElim___redArg(lean_object* v_t_1681_, lean_object* v_k_1682_){
_start:
{
if (lean_obj_tag(v_t_1681_) == 0)
{
lean_object* v_modIdx_1683_; lean_object* v_tree_1684_; lean_object* v___x_1685_; 
v_modIdx_1683_ = lean_ctor_get(v_t_1681_, 0);
lean_inc(v_modIdx_1683_);
v_tree_1684_ = lean_ctor_get(v_t_1681_, 1);
lean_inc_ref(v_tree_1684_);
lean_dec_ref_known(v_t_1681_, 2);
v___x_1685_ = lean_apply_2(v_k_1682_, v_modIdx_1683_, v_tree_1684_);
return v___x_1685_;
}
else
{
lean_object* v_key_1686_; lean_object* v_entry_x3f_1687_; lean_object* v_children_1688_; lean_object* v___x_1689_; 
v_key_1686_ = lean_ctor_get(v_t_1681_, 0);
lean_inc(v_key_1686_);
v_entry_x3f_1687_ = lean_ctor_get(v_t_1681_, 1);
lean_inc(v_entry_x3f_1687_);
v_children_1688_ = lean_ctor_get(v_t_1681_, 2);
lean_inc_ref(v_children_1688_);
lean_dec_ref(v_t_1681_);
v___x_1689_ = lean_apply_3(v_k_1682_, v_key_1686_, v_entry_x3f_1687_, v_children_1688_);
return v___x_1689_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorElim(lean_object* v_00_u03b1_1690_, lean_object* v_motive__1_1691_, lean_object* v_ctorIdx_1692_, lean_object* v_t_1693_, lean_object* v_h_1694_, lean_object* v_k_1695_){
_start:
{
lean_object* v___x_1696_; 
v___x_1696_ = l_Lean_ImportedTree_ctorElim___redArg(v_t_1693_, v_k_1695_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_ctorElim___boxed(lean_object* v_00_u03b1_1697_, lean_object* v_motive__1_1698_, lean_object* v_ctorIdx_1699_, lean_object* v_t_1700_, lean_object* v_h_1701_, lean_object* v_k_1702_){
_start:
{
lean_object* v_res_1703_; 
v_res_1703_ = l_Lean_ImportedTree_ctorElim(v_00_u03b1_1697_, v_motive__1_1698_, v_ctorIdx_1699_, v_t_1700_, v_h_1701_, v_k_1702_);
lean_dec(v_ctorIdx_1699_);
return v_res_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_mod_elim___redArg(lean_object* v_t_1704_, lean_object* v_mod_1705_){
_start:
{
lean_object* v___x_1706_; 
v___x_1706_ = l_Lean_ImportedTree_ctorElim___redArg(v_t_1704_, v_mod_1705_);
return v___x_1706_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_mod_elim(lean_object* v_00_u03b1_1707_, lean_object* v_motive__1_1708_, lean_object* v_t_1709_, lean_object* v_h_1710_, lean_object* v_mod_1711_){
_start:
{
lean_object* v___x_1712_; 
v___x_1712_ = l_Lean_ImportedTree_ctorElim___redArg(v_t_1709_, v_mod_1711_);
return v___x_1712_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_merged_elim___redArg(lean_object* v_t_1713_, lean_object* v_merged_1714_){
_start:
{
lean_object* v___x_1715_; 
v___x_1715_ = l_Lean_ImportedTree_ctorElim___redArg(v_t_1713_, v_merged_1714_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_merged_elim(lean_object* v_00_u03b1_1716_, lean_object* v_motive__1_1717_, lean_object* v_t_1718_, lean_object* v_h_1719_, lean_object* v_merged_1720_){
_start:
{
lean_object* v___x_1721_; 
v___x_1721_ = l_Lean_ImportedTree_ctorElim___redArg(v_t_1718_, v_merged_1720_);
return v___x_1721_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_lazy_elim___redArg(lean_object* v_t_1722_, lean_object* v_lazy_1723_){
_start:
{
lean_object* v___x_1724_; 
v___x_1724_ = l_Lean_ImportedTree_ctorElim___redArg(v_t_1722_, v_lazy_1723_);
return v___x_1724_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedTree_lazy_elim(lean_object* v_00_u03b1_1725_, lean_object* v_motive__1_1726_, lean_object* v_t_1727_, lean_object* v_h_1728_, lean_object* v_lazy_1729_){
_start:
{
lean_object* v___x_1730_; 
v___x_1730_ = l_Lean_ImportedTree_ctorElim___redArg(v_t_1727_, v_lazy_1729_);
return v___x_1730_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedTree___redArg(){
_start:
{
lean_object* v___x_1738_; 
v___x_1738_ = ((lean_object*)(l_Lean_instInhabitedImportedTree___redArg___closed__1));
return v___x_1738_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedTree___redArg___boxed(lean_object* v___dummy_1739_){
_start:
{
lean_object* v_res_1740_; 
v_res_1740_ = l_Lean_instInhabitedImportedTree___redArg();
return v_res_1740_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedTree___closed__0(void){
_start:
{
lean_object* v___x_1741_; 
v___x_1741_ = l_Lean_instInhabitedImportedTree___redArg();
return v___x_1741_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedTree(lean_object* v_00_u03b1_1742_){
_start:
{
lean_object* v___x_1743_; 
v___x_1743_ = lean_obj_once(&l_Lean_instInhabitedImportedTree___closed__0, &l_Lean_instInhabitedImportedTree___closed__0_once, _init_l_Lean_instInhabitedImportedTree___closed__0);
return v___x_1743_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedConsts___redArg(){
_start:
{
lean_object* v___x_1752_; 
v___x_1752_ = ((lean_object*)(l_Lean_instInhabitedImportedConsts___redArg___closed__1));
return v___x_1752_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedConsts___redArg___boxed(lean_object* v___dummy_1753_){
_start:
{
lean_object* v_res_1754_; 
v_res_1754_ = l_Lean_instInhabitedImportedConsts___redArg();
return v_res_1754_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedConsts___closed__0(void){
_start:
{
lean_object* v___x_1755_; 
v___x_1755_ = l_Lean_instInhabitedImportedConsts___redArg();
return v___x_1755_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedConsts(lean_object* v_00_u03b1_1756_){
_start:
{
lean_object* v___x_1757_; 
v___x_1757_ = lean_obj_once(&l_Lean_instInhabitedImportedConsts___closed__0, &l_Lean_instInhabitedImportedConsts___closed__0_once, _init_l_Lean_instInhabitedImportedConsts___closed__0);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg(lean_object* v_x_1758_){
_start:
{
if (lean_obj_tag(v_x_1758_) == 0)
{
lean_object* v_tree_1759_; lean_object* v_key_1760_; 
v_tree_1759_ = lean_ctor_get(v_x_1758_, 1);
v_key_1760_ = lean_ctor_get(v_tree_1759_, 0);
lean_inc(v_key_1760_);
return v_key_1760_;
}
else
{
lean_object* v_key_1761_; 
v_key_1761_ = lean_ctor_get(v_x_1758_, 0);
lean_inc(v_key_1761_);
return v_key_1761_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg___boxed(lean_object* v_x_1762_){
_start:
{
lean_object* v_res_1763_; 
v_res_1763_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg(v_x_1762_);
lean_dec_ref(v_x_1762_);
return v_res_1763_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_key(lean_object* v_00_u03b1_1764_, lean_object* v_x_1765_){
_start:
{
lean_object* v___x_1766_; 
v___x_1766_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg(v_x_1765_);
return v___x_1766_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___boxed(lean_object* v_00_u03b1_1767_, lean_object* v_x_1768_){
_start:
{
lean_object* v_res_1769_; 
v_res_1769_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_key(v_00_u03b1_1767_, v_x_1768_);
lean_dec_ref(v_x_1768_);
return v_res_1769_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0___redArg(lean_object* v_cs_1770_, uint64_t v_h_1771_, lean_object* v_lo_1772_, lean_object* v_hi_1773_){
_start:
{
uint8_t v___x_1774_; 
v___x_1774_ = lean_nat_dec_lt(v_lo_1772_, v_hi_1773_);
if (v___x_1774_ == 0)
{
lean_dec(v_hi_1773_);
return v_lo_1772_;
}
else
{
lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v_mid_1778_; uint64_t v___y_1780_; lean_object* v___x_1785_; lean_object* v___x_1786_; 
v___x_1775_ = lean_obj_once(&l_Lean_instInhabitedImportedTree___closed__0, &l_Lean_instInhabitedImportedTree___closed__0_once, _init_l_Lean_instInhabitedImportedTree___closed__0);
v___x_1776_ = lean_nat_add(v_lo_1772_, v_hi_1773_);
v___x_1777_ = lean_unsigned_to_nat(1u);
v_mid_1778_ = lean_nat_shiftr(v___x_1776_, v___x_1777_);
lean_dec(v___x_1776_);
v___x_1785_ = lean_array_get_borrowed(v___x_1775_, v_cs_1770_, v_mid_1778_);
v___x_1786_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg(v___x_1785_);
if (lean_obj_tag(v___x_1786_) == 0)
{
uint64_t v___x_1787_; 
v___x_1787_ = 1723ULL;
v___y_1780_ = v___x_1787_;
goto v___jp_1779_;
}
else
{
uint64_t v_hash_1788_; 
v_hash_1788_ = lean_ctor_get_uint64(v___x_1786_, sizeof(void*)*2);
lean_dec(v___x_1786_);
v___y_1780_ = v_hash_1788_;
goto v___jp_1779_;
}
v___jp_1779_:
{
uint8_t v___x_1781_; 
v___x_1781_ = lean_uint64_dec_lt(v___y_1780_, v_h_1771_);
if (v___x_1781_ == 0)
{
lean_dec(v_hi_1773_);
v_hi_1773_ = v_mid_1778_;
goto _start;
}
else
{
lean_object* v___x_1783_; 
lean_dec(v_lo_1772_);
v___x_1783_ = lean_nat_add(v_mid_1778_, v___x_1777_);
lean_dec(v_mid_1778_);
v_lo_1772_ = v___x_1783_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0___redArg___boxed(lean_object* v_cs_1789_, lean_object* v_h_1790_, lean_object* v_lo_1791_, lean_object* v_hi_1792_){
_start:
{
uint64_t v_h_boxed_1793_; lean_object* v_res_1794_; 
v_h_boxed_1793_ = lean_unbox_uint64(v_h_1790_);
lean_dec_ref(v_h_1790_);
v_res_1794_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0___redArg(v_cs_1789_, v_h_boxed_1793_, v_lo_1791_, v_hi_1792_);
lean_dec_ref(v_cs_1789_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___usize(lean_object* v_cs_1795_, lean_object* v_k_1796_, uint64_t v_h_1797_, size_t v_j_1798_){
_start:
{
lean_object* v_j_1799_; size_t v___x_1800_; uint8_t v___x_1801_; 
v_j_1799_ = lean_usize_to_nat(v_j_1798_);
v___x_1800_ = lean_array_size(v_cs_1795_);
v___x_1801_ = lean_usize_dec_lt(v_j_1798_, v___x_1800_);
if (v___x_1801_ == 0)
{
lean_object* v___x_1802_; 
v___x_1802_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___cold(v_cs_1795_, v_k_1796_, v_h_1797_, v_j_1799_);
return v___x_1802_;
}
else
{
uint8_t v___y_1808_; lean_object* v___x_1810_; lean_object* v_c_1811_; uint64_t v___y_1813_; 
v___x_1810_ = lean_array_uget_borrowed(v_cs_1795_, v_j_1798_);
v_c_1811_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg(v___x_1810_);
if (lean_obj_tag(v_c_1811_) == 0)
{
uint64_t v___x_1823_; 
v___x_1823_ = 1723ULL;
v___y_1813_ = v___x_1823_;
goto v___jp_1812_;
}
else
{
uint64_t v_hash_1824_; 
v_hash_1824_ = lean_ctor_get_uint64(v_c_1811_, sizeof(void*)*2);
v___y_1813_ = v_hash_1824_;
goto v___jp_1812_;
}
v___jp_1803_:
{
size_t v___x_1804_; size_t v___x_1805_; 
v___x_1804_ = ((size_t)1ULL);
v___x_1805_ = lean_usize_add(v_j_1798_, v___x_1804_);
v_j_1798_ = v___x_1805_;
goto _start;
}
v___jp_1807_:
{
if (v___y_1808_ == 0)
{
lean_dec(v_j_1799_);
goto v___jp_1803_;
}
else
{
lean_object* v___x_1809_; 
v___x_1809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1809_, 0, v_j_1799_);
return v___x_1809_;
}
}
v___jp_1812_:
{
uint8_t v___x_1814_; 
v___x_1814_ = lean_uint64_dec_eq(v___y_1813_, v_h_1797_);
if (v___x_1814_ == 0)
{
lean_object* v___x_1815_; 
lean_dec(v_c_1811_);
lean_dec(v_j_1799_);
v___x_1815_ = lean_box(0);
return v___x_1815_;
}
else
{
switch(lean_obj_tag(v_c_1811_))
{
case 0:
{
if (lean_obj_tag(v_k_1796_) == 0)
{
lean_object* v___x_1816_; 
v___x_1816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1816_, 0, v_j_1799_);
return v___x_1816_;
}
else
{
lean_dec(v_j_1799_);
goto v___jp_1803_;
}
}
case 1:
{
if (lean_obj_tag(v_k_1796_) == 1)
{
lean_object* v_str_1817_; lean_object* v_str_1818_; uint8_t v___x_1819_; 
v_str_1817_ = lean_ctor_get(v_c_1811_, 1);
lean_inc_ref(v_str_1817_);
lean_dec_ref_known(v_c_1811_, 2);
v_str_1818_ = lean_ctor_get(v_k_1796_, 1);
v___x_1819_ = lean_string_dec_eq(v_str_1817_, v_str_1818_);
lean_dec_ref(v_str_1817_);
v___y_1808_ = v___x_1819_;
goto v___jp_1807_;
}
else
{
lean_dec_ref_known(v_c_1811_, 2);
lean_dec(v_j_1799_);
goto v___jp_1803_;
}
}
default: 
{
if (lean_obj_tag(v_k_1796_) == 2)
{
lean_object* v_i_1820_; lean_object* v_i_1821_; uint8_t v___x_1822_; 
v_i_1820_ = lean_ctor_get(v_c_1811_, 1);
lean_inc(v_i_1820_);
lean_dec_ref_known(v_c_1811_, 2);
v_i_1821_ = lean_ctor_get(v_k_1796_, 1);
v___x_1822_ = lean_nat_dec_eq(v_i_1820_, v_i_1821_);
lean_dec(v_i_1820_);
v___y_1808_ = v___x_1822_;
goto v___jp_1807_;
}
else
{
lean_dec_ref_known(v_c_1811_, 2);
lean_dec(v_j_1799_);
goto v___jp_1803_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg(lean_object* v_cs_1825_, lean_object* v_k_1826_, uint64_t v_h_1827_, lean_object* v_j_1828_){
_start:
{
uint8_t v___x_1829_; 
v___x_1829_ = lean_is_scalar(v_j_1828_);
if (v___x_1829_ == 0)
{
lean_object* v___x_1830_; uint8_t v___x_1831_; 
v___x_1830_ = lean_array_get_size(v_cs_1825_);
v___x_1831_ = lean_nat_dec_lt(v_j_1828_, v___x_1830_);
if (v___x_1831_ == 0)
{
lean_object* v___x_1832_; 
v___x_1832_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___cold(v_cs_1825_, v_k_1826_, v_h_1827_, v_j_1828_);
return v___x_1832_;
}
else
{
uint8_t v___y_1838_; lean_object* v___x_1840_; lean_object* v_c_1841_; uint64_t v___y_1843_; 
v___x_1840_ = lean_array_fget_borrowed(v_cs_1825_, v_j_1828_);
v_c_1841_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg(v___x_1840_);
if (lean_obj_tag(v_c_1841_) == 0)
{
uint64_t v___x_1853_; 
v___x_1853_ = 1723ULL;
v___y_1843_ = v___x_1853_;
goto v___jp_1842_;
}
else
{
uint64_t v_hash_1854_; 
v_hash_1854_ = lean_ctor_get_uint64(v_c_1841_, sizeof(void*)*2);
v___y_1843_ = v_hash_1854_;
goto v___jp_1842_;
}
v___jp_1833_:
{
lean_object* v___x_1834_; lean_object* v___x_1835_; 
v___x_1834_ = lean_unsigned_to_nat(1u);
v___x_1835_ = lean_nat_add(v_j_1828_, v___x_1834_);
lean_dec(v_j_1828_);
v_j_1828_ = v___x_1835_;
goto _start;
}
v___jp_1837_:
{
if (v___y_1838_ == 0)
{
goto v___jp_1833_;
}
else
{
lean_object* v___x_1839_; 
v___x_1839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1839_, 0, v_j_1828_);
return v___x_1839_;
}
}
v___jp_1842_:
{
uint8_t v___x_1844_; 
v___x_1844_ = lean_uint64_dec_eq(v___y_1843_, v_h_1827_);
if (v___x_1844_ == 0)
{
lean_object* v___x_1845_; 
lean_dec(v_c_1841_);
lean_dec(v_j_1828_);
v___x_1845_ = lean_box(0);
return v___x_1845_;
}
else
{
switch(lean_obj_tag(v_c_1841_))
{
case 0:
{
if (lean_obj_tag(v_k_1826_) == 0)
{
lean_object* v___x_1846_; 
v___x_1846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1846_, 0, v_j_1828_);
return v___x_1846_;
}
else
{
goto v___jp_1833_;
}
}
case 1:
{
if (lean_obj_tag(v_k_1826_) == 1)
{
lean_object* v_str_1847_; lean_object* v_str_1848_; uint8_t v___x_1849_; 
v_str_1847_ = lean_ctor_get(v_c_1841_, 1);
lean_inc_ref(v_str_1847_);
lean_dec_ref_known(v_c_1841_, 2);
v_str_1848_ = lean_ctor_get(v_k_1826_, 1);
v___x_1849_ = lean_string_dec_eq(v_str_1847_, v_str_1848_);
lean_dec_ref(v_str_1847_);
v___y_1838_ = v___x_1849_;
goto v___jp_1837_;
}
else
{
lean_dec_ref_known(v_c_1841_, 2);
goto v___jp_1833_;
}
}
default: 
{
if (lean_obj_tag(v_k_1826_) == 2)
{
lean_object* v_i_1850_; lean_object* v_i_1851_; uint8_t v___x_1852_; 
v_i_1850_ = lean_ctor_get(v_c_1841_, 1);
lean_inc(v_i_1850_);
lean_dec_ref_known(v_c_1841_, 2);
v_i_1851_ = lean_ctor_get(v_k_1826_, 1);
v___x_1852_ = lean_nat_dec_eq(v_i_1850_, v_i_1851_);
lean_dec(v_i_1850_);
v___y_1838_ = v___x_1852_;
goto v___jp_1837_;
}
else
{
lean_dec_ref_known(v_c_1841_, 2);
goto v___jp_1833_;
}
}
}
}
}
}
}
else
{
size_t v___x_1855_; lean_object* v___x_1856_; 
v___x_1855_ = lean_usize_of_nat(v_j_1828_);
lean_dec(v_j_1828_);
v___x_1856_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___usize(v_cs_1825_, v_k_1826_, v_h_1827_, v___x_1855_);
return v___x_1856_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___cold(lean_object* v_cs_1857_, lean_object* v_k_1858_, uint64_t v_h_1859_, lean_object* v_j_1860_){
_start:
{
lean_object* v___x_1861_; uint8_t v___x_1862_; 
v___x_1861_ = lean_array_get_size(v_cs_1857_);
v___x_1862_ = lean_nat_dec_lt(v_j_1860_, v___x_1861_);
if (v___x_1862_ == 0)
{
lean_object* v___x_1863_; 
lean_dec(v_j_1860_);
v___x_1863_ = lean_box(0);
return v___x_1863_;
}
else
{
uint8_t v___y_1869_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v_c_1873_; uint64_t v___y_1875_; 
v___x_1871_ = lean_obj_once(&l_Lean_instInhabitedImportedTree___closed__0, &l_Lean_instInhabitedImportedTree___closed__0_once, _init_l_Lean_instInhabitedImportedTree___closed__0);
v___x_1872_ = lean_array_get_borrowed(v___x_1871_, v_cs_1857_, v_j_1860_);
v_c_1873_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_key___redArg(v___x_1872_);
if (lean_obj_tag(v_c_1873_) == 0)
{
uint64_t v___x_1885_; 
v___x_1885_ = 1723ULL;
v___y_1875_ = v___x_1885_;
goto v___jp_1874_;
}
else
{
uint64_t v_hash_1886_; 
v_hash_1886_ = lean_ctor_get_uint64(v_c_1873_, sizeof(void*)*2);
v___y_1875_ = v_hash_1886_;
goto v___jp_1874_;
}
v___jp_1864_:
{
lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; 
v___x_1865_ = lean_unsigned_to_nat(1u);
v___x_1866_ = lean_nat_add(v_j_1860_, v___x_1865_);
lean_dec(v_j_1860_);
v___x_1867_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg(v_cs_1857_, v_k_1858_, v_h_1859_, v___x_1866_);
return v___x_1867_;
}
v___jp_1868_:
{
if (v___y_1869_ == 0)
{
goto v___jp_1864_;
}
else
{
lean_object* v___x_1870_; 
v___x_1870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1870_, 0, v_j_1860_);
return v___x_1870_;
}
}
v___jp_1874_:
{
uint8_t v___x_1876_; 
v___x_1876_ = lean_uint64_dec_eq(v___y_1875_, v_h_1859_);
if (v___x_1876_ == 0)
{
lean_object* v___x_1877_; 
lean_dec(v_c_1873_);
lean_dec(v_j_1860_);
v___x_1877_ = lean_box(0);
return v___x_1877_;
}
else
{
switch(lean_obj_tag(v_c_1873_))
{
case 0:
{
if (lean_obj_tag(v_k_1858_) == 0)
{
lean_object* v___x_1878_; 
v___x_1878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1878_, 0, v_j_1860_);
return v___x_1878_;
}
else
{
goto v___jp_1864_;
}
}
case 1:
{
if (lean_obj_tag(v_k_1858_) == 1)
{
lean_object* v_str_1879_; lean_object* v_str_1880_; uint8_t v___x_1881_; 
v_str_1879_ = lean_ctor_get(v_c_1873_, 1);
lean_inc_ref(v_str_1879_);
lean_dec_ref_known(v_c_1873_, 2);
v_str_1880_ = lean_ctor_get(v_k_1858_, 1);
v___x_1881_ = lean_string_dec_eq(v_str_1879_, v_str_1880_);
lean_dec_ref(v_str_1879_);
v___y_1869_ = v___x_1881_;
goto v___jp_1868_;
}
else
{
lean_dec_ref_known(v_c_1873_, 2);
goto v___jp_1864_;
}
}
default: 
{
if (lean_obj_tag(v_k_1858_) == 2)
{
lean_object* v_i_1882_; lean_object* v_i_1883_; uint8_t v___x_1884_; 
v_i_1882_ = lean_ctor_get(v_c_1873_, 1);
lean_inc(v_i_1882_);
lean_dec_ref_known(v_c_1873_, 2);
v_i_1883_ = lean_ctor_get(v_k_1858_, 1);
v___x_1884_ = lean_nat_dec_eq(v_i_1882_, v_i_1883_);
lean_dec(v_i_1882_);
v___y_1869_ = v___x_1884_;
goto v___jp_1868_;
}
else
{
lean_dec_ref_known(v_c_1873_, 2);
goto v___jp_1864_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___cold___boxed(lean_object* v_cs_1887_, lean_object* v_k_1888_, lean_object* v_h_1889_, lean_object* v_j_1890_){
_start:
{
uint64_t v_h_boxed_1891_; lean_object* v_res_1892_; 
v_h_boxed_1891_ = lean_unbox_uint64(v_h_1889_);
lean_dec_ref(v_h_1889_);
v_res_1892_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___cold(v_cs_1887_, v_k_1888_, v_h_boxed_1891_, v_j_1890_);
lean_dec(v_k_1888_);
lean_dec_ref(v_cs_1887_);
return v_res_1892_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___usize___boxed(lean_object* v_cs_1893_, lean_object* v_k_1894_, lean_object* v_h_1895_, lean_object* v_j_1896_){
_start:
{
uint64_t v_h_boxed_1897_; size_t v_j_boxed_1898_; lean_object* v_res_1899_; 
v_h_boxed_1897_ = lean_unbox_uint64(v_h_1895_);
lean_dec_ref(v_h_1895_);
v_j_boxed_1898_ = lean_unbox_usize(v_j_1896_);
lean_dec(v_j_1896_);
v_res_1899_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___usize(v_cs_1893_, v_k_1894_, v_h_boxed_1897_, v_j_boxed_1898_);
lean_dec(v_k_1894_);
lean_dec_ref(v_cs_1893_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg___boxed(lean_object* v_cs_1900_, lean_object* v_k_1901_, lean_object* v_h_1902_, lean_object* v_j_1903_){
_start:
{
uint64_t v_h_boxed_1904_; lean_object* v_res_1905_; 
v_h_boxed_1904_ = lean_unbox_uint64(v_h_1902_);
lean_dec_ref(v_h_1902_);
v_res_1905_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg(v_cs_1900_, v_k_1901_, v_h_boxed_1904_, v_j_1903_);
lean_dec(v_k_1901_);
lean_dec_ref(v_cs_1900_);
return v_res_1905_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg(lean_object* v_cs_1906_, lean_object* v_k_1907_){
_start:
{
uint64_t v___y_1909_; 
if (lean_obj_tag(v_k_1907_) == 0)
{
uint64_t v___x_1914_; 
v___x_1914_ = 1723ULL;
v___y_1909_ = v___x_1914_;
goto v___jp_1908_;
}
else
{
uint64_t v_hash_1915_; 
v_hash_1915_ = lean_ctor_get_uint64(v_k_1907_, sizeof(void*)*2);
v___y_1909_ = v_hash_1915_;
goto v___jp_1908_;
}
v___jp_1908_:
{
lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; 
v___x_1910_ = lean_unsigned_to_nat(0u);
v___x_1911_ = lean_array_get_size(v_cs_1906_);
v___x_1912_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0___redArg(v_cs_1906_, v___y_1909_, v___x_1910_, v___x_1911_);
v___x_1913_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg(v_cs_1906_, v_k_1907_, v___y_1909_, v___x_1912_);
return v___x_1913_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg___boxed(lean_object* v_cs_1916_, lean_object* v_k_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg(v_cs_1916_, v_k_1917_);
lean_dec(v_k_1917_);
lean_dec_ref(v_cs_1916_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux___redArg(lean_object* v_x_1919_, lean_object* v_x_1920_, lean_object* v_x_1921_){
_start:
{
lean_object* v___x_1922_; lean_object* v___x_1923_; 
v___x_1922_ = lean_box(0);
v___x_1923_ = lean_obj_once(&l_Lean_instInhabitedImportedTree___closed__0, &l_Lean_instInhabitedImportedTree___closed__0_once, _init_l_Lean_instInhabitedImportedTree___closed__0);
switch(lean_obj_tag(v_x_1919_))
{
case 0:
{
lean_object* v_tree_1924_; lean_object* v___x_1925_; 
v_tree_1924_ = lean_ctor_get(v_x_1919_, 1);
lean_inc_ref(v_tree_1924_);
lean_dec_ref_known(v_x_1919_, 2);
v___x_1925_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___redArg(v_tree_1924_, v_x_1920_, v_x_1921_);
lean_dec_ref(v_tree_1924_);
return v___x_1925_;
}
case 1:
{
lean_object* v_entry_x3f_1926_; lean_object* v_children_1927_; lean_object* v___x_1928_; uint8_t v___x_1929_; 
v_entry_x3f_1926_ = lean_ctor_get(v_x_1919_, 1);
lean_inc(v_entry_x3f_1926_);
v_children_1927_ = lean_ctor_get(v_x_1919_, 2);
lean_inc_ref(v_children_1927_);
lean_dec_ref_known(v_x_1919_, 3);
v___x_1928_ = lean_unsigned_to_nat(0u);
v___x_1929_ = lean_nat_dec_eq(v_x_1921_, v___x_1928_);
if (v___x_1929_ == 0)
{
lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; 
lean_dec(v_entry_x3f_1926_);
v___x_1930_ = lean_unsigned_to_nat(1u);
v___x_1931_ = lean_nat_sub(v_x_1921_, v___x_1930_);
lean_dec(v_x_1921_);
v___x_1932_ = lean_array_get_borrowed(v___x_1922_, v_x_1920_, v___x_1931_);
v___x_1933_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg(v_children_1927_, v___x_1932_);
if (lean_obj_tag(v___x_1933_) == 0)
{
lean_object* v___x_1934_; 
lean_dec(v___x_1931_);
lean_dec_ref(v_children_1927_);
v___x_1934_ = lean_box(0);
return v___x_1934_;
}
else
{
lean_object* v_val_1935_; lean_object* v___x_1936_; 
v_val_1935_ = lean_ctor_get(v___x_1933_, 0);
lean_inc(v_val_1935_);
lean_dec_ref_known(v___x_1933_, 1);
v___x_1936_ = lean_array_get(v___x_1923_, v_children_1927_, v_val_1935_);
lean_dec(v_val_1935_);
lean_dec_ref(v_children_1927_);
v_x_1919_ = v___x_1936_;
v_x_1921_ = v___x_1931_;
goto _start;
}
}
else
{
lean_dec_ref(v_children_1927_);
lean_dec(v_x_1921_);
if (lean_obj_tag(v_entry_x3f_1926_) == 0)
{
lean_object* v___x_1938_; 
v___x_1938_ = lean_box(0);
return v___x_1938_;
}
else
{
lean_object* v_val_1939_; lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_1947_; 
v_val_1939_ = lean_ctor_get(v_entry_x3f_1926_, 0);
v_isSharedCheck_1947_ = !lean_is_exclusive(v_entry_x3f_1926_);
if (v_isSharedCheck_1947_ == 0)
{
v___x_1941_ = v_entry_x3f_1926_;
v_isShared_1942_ = v_isSharedCheck_1947_;
goto v_resetjp_1940_;
}
else
{
lean_inc(v_val_1939_);
lean_dec(v_entry_x3f_1926_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_1947_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v_fst_1943_; lean_object* v___x_1945_; 
v_fst_1943_ = lean_ctor_get(v_val_1939_, 0);
lean_inc(v_fst_1943_);
lean_dec(v_val_1939_);
if (v_isShared_1942_ == 0)
{
lean_ctor_set(v___x_1941_, 0, v_fst_1943_);
v___x_1945_ = v___x_1941_;
goto v_reusejp_1944_;
}
else
{
lean_object* v_reuseFailAlloc_1946_; 
v_reuseFailAlloc_1946_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1946_, 0, v_fst_1943_);
v___x_1945_ = v_reuseFailAlloc_1946_;
goto v_reusejp_1944_;
}
v_reusejp_1944_:
{
return v___x_1945_;
}
}
}
}
}
default: 
{
lean_object* v_entry_x3f_1948_; lean_object* v_children_1949_; lean_object* v___x_1950_; uint8_t v___x_1951_; 
v_entry_x3f_1948_ = lean_ctor_get(v_x_1919_, 1);
lean_inc(v_entry_x3f_1948_);
v_children_1949_ = lean_ctor_get(v_x_1919_, 2);
lean_inc_ref(v_children_1949_);
lean_dec_ref_known(v_x_1919_, 3);
v___x_1950_ = lean_unsigned_to_nat(0u);
v___x_1951_ = lean_nat_dec_eq(v_x_1921_, v___x_1950_);
if (v___x_1951_ == 0)
{
lean_object* v_cs_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; 
lean_dec(v_entry_x3f_1948_);
v_cs_1952_ = lean_thunk_get_own(v_children_1949_);
lean_dec_ref(v_children_1949_);
v___x_1953_ = lean_unsigned_to_nat(1u);
v___x_1954_ = lean_nat_sub(v_x_1921_, v___x_1953_);
lean_dec(v_x_1921_);
v___x_1955_ = lean_array_get_borrowed(v___x_1922_, v_x_1920_, v___x_1954_);
v___x_1956_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg(v_cs_1952_, v___x_1955_);
if (lean_obj_tag(v___x_1956_) == 0)
{
lean_object* v___x_1957_; 
lean_dec(v___x_1954_);
lean_dec(v_cs_1952_);
v___x_1957_ = lean_box(0);
return v___x_1957_;
}
else
{
lean_object* v_val_1958_; lean_object* v___x_1959_; 
v_val_1958_ = lean_ctor_get(v___x_1956_, 0);
lean_inc(v_val_1958_);
lean_dec_ref_known(v___x_1956_, 1);
v___x_1959_ = lean_array_get(v___x_1923_, v_cs_1952_, v_val_1958_);
lean_dec(v_val_1958_);
lean_dec(v_cs_1952_);
v_x_1919_ = v___x_1959_;
v_x_1921_ = v___x_1954_;
goto _start;
}
}
else
{
lean_dec_ref(v_children_1949_);
lean_dec(v_x_1921_);
if (lean_obj_tag(v_entry_x3f_1948_) == 0)
{
lean_object* v___x_1961_; 
v___x_1961_ = lean_box(0);
return v___x_1961_;
}
else
{
lean_object* v_val_1962_; lean_object* v___x_1964_; uint8_t v_isShared_1965_; uint8_t v_isSharedCheck_1970_; 
v_val_1962_ = lean_ctor_get(v_entry_x3f_1948_, 0);
v_isSharedCheck_1970_ = !lean_is_exclusive(v_entry_x3f_1948_);
if (v_isSharedCheck_1970_ == 0)
{
v___x_1964_ = v_entry_x3f_1948_;
v_isShared_1965_ = v_isSharedCheck_1970_;
goto v_resetjp_1963_;
}
else
{
lean_inc(v_val_1962_);
lean_dec(v_entry_x3f_1948_);
v___x_1964_ = lean_box(0);
v_isShared_1965_ = v_isSharedCheck_1970_;
goto v_resetjp_1963_;
}
v_resetjp_1963_:
{
lean_object* v_fst_1966_; lean_object* v___x_1968_; 
v_fst_1966_ = lean_ctor_get(v_val_1962_, 0);
lean_inc(v_fst_1966_);
lean_dec(v_val_1962_);
if (v_isShared_1965_ == 0)
{
lean_ctor_set(v___x_1964_, 0, v_fst_1966_);
v___x_1968_ = v___x_1964_;
goto v_reusejp_1967_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v_fst_1966_);
v___x_1968_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1967_;
}
v_reusejp_1967_:
{
return v___x_1968_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux___redArg___boxed(lean_object* v_x_1971_, lean_object* v_x_1972_, lean_object* v_x_1973_){
_start:
{
lean_object* v_res_1974_; 
v_res_1974_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux___redArg(v_x_1971_, v_x_1972_, v_x_1973_);
lean_dec_ref(v_x_1972_);
return v_res_1974_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux(lean_object* v_00_u03b1_1975_, lean_object* v_x_1976_, lean_object* v_x_1977_, lean_object* v_x_1978_){
_start:
{
lean_object* v___x_1979_; 
v___x_1979_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux___redArg(v_x_1976_, v_x_1977_, v_x_1978_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux___boxed(lean_object* v_00_u03b1_1980_, lean_object* v_x_1981_, lean_object* v_x_1982_, lean_object* v_x_1983_){
_start:
{
lean_object* v_res_1984_; 
v_res_1984_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux(v_00_u03b1_1980_, v_x_1981_, v_x_1982_, v_x_1983_);
lean_dec_ref(v_x_1982_);
return v_res_1984_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0(lean_object* v_00_u03b1_1985_, lean_object* v_cs_1986_, lean_object* v_k_1987_){
_start:
{
lean_object* v___x_1988_; 
v___x_1988_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg(v_cs_1986_, v_k_1987_);
return v___x_1988_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___boxed(lean_object* v_00_u03b1_1989_, lean_object* v_cs_1990_, lean_object* v_k_1991_){
_start:
{
lean_object* v_res_1992_; 
v_res_1992_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0(v_00_u03b1_1989_, v_cs_1990_, v_k_1991_);
lean_dec(v_k_1991_);
lean_dec_ref(v_cs_1990_);
return v_res_1992_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0(lean_object* v_00_u03b1_1993_, lean_object* v_cs_1994_, uint64_t v_h_1995_, lean_object* v_lo_1996_, lean_object* v_hi_1997_){
_start:
{
lean_object* v___x_1998_; 
v___x_1998_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0___redArg(v_cs_1994_, v_h_1995_, v_lo_1996_, v_hi_1997_);
return v___x_1998_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0___boxed(lean_object* v_00_u03b1_1999_, lean_object* v_cs_2000_, lean_object* v_h_2001_, lean_object* v_lo_2002_, lean_object* v_hi_2003_){
_start:
{
uint64_t v_h_boxed_2004_; lean_object* v_res_2005_; 
v_h_boxed_2004_ = lean_unbox_uint64(v_h_2001_);
lean_dec_ref(v_h_2001_);
v_res_2005_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_lowerBound___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__0(v_00_u03b1_1999_, v_cs_2000_, v_h_boxed_2004_, v_lo_2002_, v_hi_2003_);
lean_dec_ref(v_cs_2000_);
return v_res_2005_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1(lean_object* v_00_u03b1_2006_, lean_object* v_cs_2007_, lean_object* v_k_2008_, uint64_t v_h_2009_, lean_object* v_j_2010_){
_start:
{
lean_object* v___x_2011_; 
v___x_2011_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___redArg(v_cs_2007_, v_k_2008_, v_h_2009_, v_j_2010_);
return v___x_2011_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2012_, lean_object* v_cs_2013_, lean_object* v_k_2014_, lean_object* v_h_2015_, lean_object* v_j_2016_){
_start:
{
uint64_t v_h_boxed_2017_; lean_object* v_res_2018_; 
v_h_boxed_2017_ = lean_unbox_uint64(v_h_2015_);
lean_dec_ref(v_h_2015_);
v_res_2018_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f_scanRun___at___00__private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0_spec__1(v_00_u03b1_2012_, v_cs_2013_, v_k_2014_, v_h_boxed_2017_, v_j_2016_);
lean_dec(v_k_2014_);
lean_dec_ref(v_cs_2013_);
return v_res_2018_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_match__1_splitter___redArg(lean_object* v_x_2019_, lean_object* v_x_2020_, lean_object* v_x_2021_, lean_object* v_h__1_2022_, lean_object* v_h__2_2023_, lean_object* v_h__3_2024_){
_start:
{
switch(lean_obj_tag(v_x_2019_))
{
case 0:
{
lean_object* v_modIdx_2025_; lean_object* v_tree_2026_; lean_object* v___x_2027_; 
lean_dec(v_h__3_2024_);
lean_dec(v_h__2_2023_);
v_modIdx_2025_ = lean_ctor_get(v_x_2019_, 0);
lean_inc(v_modIdx_2025_);
v_tree_2026_ = lean_ctor_get(v_x_2019_, 1);
lean_inc_ref(v_tree_2026_);
lean_dec_ref_known(v_x_2019_, 2);
v___x_2027_ = lean_apply_4(v_h__1_2022_, v_modIdx_2025_, v_tree_2026_, v_x_2020_, v_x_2021_);
return v___x_2027_;
}
case 1:
{
lean_object* v_key_2028_; lean_object* v_entry_x3f_2029_; lean_object* v_children_2030_; lean_object* v___x_2031_; 
lean_dec(v_h__2_2023_);
lean_dec(v_h__1_2022_);
v_key_2028_ = lean_ctor_get(v_x_2019_, 0);
lean_inc(v_key_2028_);
v_entry_x3f_2029_ = lean_ctor_get(v_x_2019_, 1);
lean_inc(v_entry_x3f_2029_);
v_children_2030_ = lean_ctor_get(v_x_2019_, 2);
lean_inc_ref(v_children_2030_);
lean_dec_ref_known(v_x_2019_, 3);
v___x_2031_ = lean_apply_5(v_h__3_2024_, v_key_2028_, v_entry_x3f_2029_, v_children_2030_, v_x_2020_, v_x_2021_);
return v___x_2031_;
}
default: 
{
lean_object* v_key_2032_; lean_object* v_entry_x3f_2033_; lean_object* v_children_2034_; lean_object* v___x_2035_; 
lean_dec(v_h__3_2024_);
lean_dec(v_h__1_2022_);
v_key_2032_ = lean_ctor_get(v_x_2019_, 0);
lean_inc(v_key_2032_);
v_entry_x3f_2033_ = lean_ctor_get(v_x_2019_, 1);
lean_inc(v_entry_x3f_2033_);
v_children_2034_ = lean_ctor_get(v_x_2019_, 2);
lean_inc_ref(v_children_2034_);
lean_dec_ref_known(v_x_2019_, 3);
v___x_2035_ = lean_apply_5(v_h__2_2023_, v_key_2032_, v_entry_x3f_2033_, v_children_2034_, v_x_2020_, v_x_2021_);
return v___x_2035_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_match__1_splitter(lean_object* v_00_u03b1_2036_, lean_object* v_motive_2037_, lean_object* v_x_2038_, lean_object* v_x_2039_, lean_object* v_x_2040_, lean_object* v_h__1_2041_, lean_object* v_h__2_2042_, lean_object* v_h__3_2043_){
_start:
{
switch(lean_obj_tag(v_x_2038_))
{
case 0:
{
lean_object* v_modIdx_2044_; lean_object* v_tree_2045_; lean_object* v___x_2046_; 
lean_dec(v_h__3_2043_);
lean_dec(v_h__2_2042_);
v_modIdx_2044_ = lean_ctor_get(v_x_2038_, 0);
lean_inc(v_modIdx_2044_);
v_tree_2045_ = lean_ctor_get(v_x_2038_, 1);
lean_inc_ref(v_tree_2045_);
lean_dec_ref_known(v_x_2038_, 2);
v___x_2046_ = lean_apply_4(v_h__1_2041_, v_modIdx_2044_, v_tree_2045_, v_x_2039_, v_x_2040_);
return v___x_2046_;
}
case 1:
{
lean_object* v_key_2047_; lean_object* v_entry_x3f_2048_; lean_object* v_children_2049_; lean_object* v___x_2050_; 
lean_dec(v_h__2_2042_);
lean_dec(v_h__1_2041_);
v_key_2047_ = lean_ctor_get(v_x_2038_, 0);
lean_inc(v_key_2047_);
v_entry_x3f_2048_ = lean_ctor_get(v_x_2038_, 1);
lean_inc(v_entry_x3f_2048_);
v_children_2049_ = lean_ctor_get(v_x_2038_, 2);
lean_inc_ref(v_children_2049_);
lean_dec_ref_known(v_x_2038_, 3);
v___x_2050_ = lean_apply_5(v_h__3_2043_, v_key_2047_, v_entry_x3f_2048_, v_children_2049_, v_x_2039_, v_x_2040_);
return v___x_2050_;
}
default: 
{
lean_object* v_key_2051_; lean_object* v_entry_x3f_2052_; lean_object* v_children_2053_; lean_object* v___x_2054_; 
lean_dec(v_h__3_2043_);
lean_dec(v_h__1_2041_);
v_key_2051_ = lean_ctor_get(v_x_2038_, 0);
lean_inc(v_key_2051_);
v_entry_x3f_2052_ = lean_ctor_get(v_x_2038_, 1);
lean_inc(v_entry_x3f_2052_);
v_children_2053_ = lean_ctor_get(v_x_2038_, 2);
lean_inc_ref(v_children_2053_);
lean_dec_ref_known(v_x_2038_, 3);
v___x_2054_ = lean_apply_5(v_h__2_2042_, v_key_2051_, v_entry_x3f_2052_, v_children_2053_, v_x_2039_, v_x_2040_);
return v___x_2054_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux___redArg(lean_object* v_x_2055_, lean_object* v_x_2056_, lean_object* v_x_2057_){
_start:
{
lean_object* v___x_2058_; lean_object* v___x_2059_; 
v___x_2058_ = lean_box(0);
v___x_2059_ = lean_obj_once(&l_Lean_instInhabitedImportedTree___closed__0, &l_Lean_instInhabitedImportedTree___closed__0_once, _init_l_Lean_instInhabitedImportedTree___closed__0);
switch(lean_obj_tag(v_x_2055_))
{
case 0:
{
lean_object* v_modIdx_2060_; lean_object* v_tree_2061_; lean_object* v___x_2063_; uint8_t v_isShared_2064_; uint8_t v_isSharedCheck_2078_; 
v_modIdx_2060_ = lean_ctor_get(v_x_2055_, 0);
v_tree_2061_ = lean_ctor_get(v_x_2055_, 1);
v_isSharedCheck_2078_ = !lean_is_exclusive(v_x_2055_);
if (v_isSharedCheck_2078_ == 0)
{
v___x_2063_ = v_x_2055_;
v_isShared_2064_ = v_isSharedCheck_2078_;
goto v_resetjp_2062_;
}
else
{
lean_inc(v_tree_2061_);
lean_inc(v_modIdx_2060_);
lean_dec(v_x_2055_);
v___x_2063_ = lean_box(0);
v_isShared_2064_ = v_isSharedCheck_2078_;
goto v_resetjp_2062_;
}
v_resetjp_2062_:
{
lean_object* v___x_2065_; 
v___x_2065_ = l___private_Lean_ConstTrie_0__Lean_ConstTrie_findAux___redArg(v_tree_2061_, v_x_2056_, v_x_2057_);
lean_dec_ref(v_tree_2061_);
if (lean_obj_tag(v___x_2065_) == 0)
{
lean_object* v___x_2066_; 
lean_del_object(v___x_2063_);
lean_dec(v_modIdx_2060_);
v___x_2066_ = lean_box(0);
return v___x_2066_;
}
else
{
lean_object* v_val_2067_; lean_object* v___x_2069_; uint8_t v_isShared_2070_; uint8_t v_isSharedCheck_2077_; 
v_val_2067_ = lean_ctor_get(v___x_2065_, 0);
v_isSharedCheck_2077_ = !lean_is_exclusive(v___x_2065_);
if (v_isSharedCheck_2077_ == 0)
{
v___x_2069_ = v___x_2065_;
v_isShared_2070_ = v_isSharedCheck_2077_;
goto v_resetjp_2068_;
}
else
{
lean_inc(v_val_2067_);
lean_dec(v___x_2065_);
v___x_2069_ = lean_box(0);
v_isShared_2070_ = v_isSharedCheck_2077_;
goto v_resetjp_2068_;
}
v_resetjp_2068_:
{
lean_object* v___x_2072_; 
if (v_isShared_2064_ == 0)
{
lean_ctor_set(v___x_2063_, 1, v_modIdx_2060_);
lean_ctor_set(v___x_2063_, 0, v_val_2067_);
v___x_2072_ = v___x_2063_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v_val_2067_);
lean_ctor_set(v_reuseFailAlloc_2076_, 1, v_modIdx_2060_);
v___x_2072_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2071_;
}
v_reusejp_2071_:
{
lean_object* v___x_2074_; 
if (v_isShared_2070_ == 0)
{
lean_ctor_set(v___x_2069_, 0, v___x_2072_);
v___x_2074_ = v___x_2069_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2075_; 
v_reuseFailAlloc_2075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2075_, 0, v___x_2072_);
v___x_2074_ = v_reuseFailAlloc_2075_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
return v___x_2074_;
}
}
}
}
}
}
case 1:
{
lean_object* v_entry_x3f_2079_; lean_object* v_children_2080_; lean_object* v___x_2081_; uint8_t v___x_2082_; 
v_entry_x3f_2079_ = lean_ctor_get(v_x_2055_, 1);
lean_inc(v_entry_x3f_2079_);
v_children_2080_ = lean_ctor_get(v_x_2055_, 2);
lean_inc_ref(v_children_2080_);
lean_dec_ref_known(v_x_2055_, 3);
v___x_2081_ = lean_unsigned_to_nat(0u);
v___x_2082_ = lean_nat_dec_eq(v_x_2057_, v___x_2081_);
if (v___x_2082_ == 0)
{
lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; 
lean_dec(v_entry_x3f_2079_);
v___x_2083_ = lean_unsigned_to_nat(1u);
v___x_2084_ = lean_nat_sub(v_x_2057_, v___x_2083_);
lean_dec(v_x_2057_);
v___x_2085_ = lean_array_get_borrowed(v___x_2058_, v_x_2056_, v___x_2084_);
v___x_2086_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg(v_children_2080_, v___x_2085_);
if (lean_obj_tag(v___x_2086_) == 0)
{
lean_object* v___x_2087_; 
lean_dec(v___x_2084_);
lean_dec_ref(v_children_2080_);
v___x_2087_ = lean_box(0);
return v___x_2087_;
}
else
{
lean_object* v_val_2088_; lean_object* v___x_2089_; 
v_val_2088_ = lean_ctor_get(v___x_2086_, 0);
lean_inc(v_val_2088_);
lean_dec_ref_known(v___x_2086_, 1);
v___x_2089_ = lean_array_get(v___x_2059_, v_children_2080_, v_val_2088_);
lean_dec(v_val_2088_);
lean_dec_ref(v_children_2080_);
v_x_2055_ = v___x_2089_;
v_x_2057_ = v___x_2084_;
goto _start;
}
}
else
{
lean_dec_ref(v_children_2080_);
lean_dec(v_x_2057_);
return v_entry_x3f_2079_;
}
}
default: 
{
lean_object* v_entry_x3f_2091_; lean_object* v_children_2092_; lean_object* v___x_2093_; uint8_t v___x_2094_; 
v_entry_x3f_2091_ = lean_ctor_get(v_x_2055_, 1);
lean_inc(v_entry_x3f_2091_);
v_children_2092_ = lean_ctor_get(v_x_2055_, 2);
lean_inc_ref(v_children_2092_);
lean_dec_ref_known(v_x_2055_, 3);
v___x_2093_ = lean_unsigned_to_nat(0u);
v___x_2094_ = lean_nat_dec_eq(v_x_2057_, v___x_2093_);
if (v___x_2094_ == 0)
{
lean_object* v_cs_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; 
lean_dec(v_entry_x3f_2091_);
v_cs_2095_ = lean_thunk_get_own(v_children_2092_);
lean_dec_ref(v_children_2092_);
v___x_2096_ = lean_unsigned_to_nat(1u);
v___x_2097_ = lean_nat_sub(v_x_2057_, v___x_2096_);
lean_dec(v_x_2057_);
v___x_2098_ = lean_array_get_borrowed(v___x_2058_, v_x_2056_, v___x_2097_);
v___x_2099_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux_spec__0___redArg(v_cs_2095_, v___x_2098_);
if (lean_obj_tag(v___x_2099_) == 0)
{
lean_object* v___x_2100_; 
lean_dec(v___x_2097_);
lean_dec(v_cs_2095_);
v___x_2100_ = lean_box(0);
return v___x_2100_;
}
else
{
lean_object* v_val_2101_; lean_object* v___x_2102_; 
v_val_2101_ = lean_ctor_get(v___x_2099_, 0);
lean_inc(v_val_2101_);
lean_dec_ref_known(v___x_2099_, 1);
v___x_2102_ = lean_array_get(v___x_2059_, v_cs_2095_, v_val_2101_);
lean_dec(v_val_2101_);
lean_dec(v_cs_2095_);
v_x_2055_ = v___x_2102_;
v_x_2057_ = v___x_2097_;
goto _start;
}
}
else
{
lean_dec_ref(v_children_2092_);
lean_dec(v_x_2057_);
return v_entry_x3f_2091_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux___redArg___boxed(lean_object* v_x_2104_, lean_object* v_x_2105_, lean_object* v_x_2106_){
_start:
{
lean_object* v_res_2107_; 
v_res_2107_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux___redArg(v_x_2104_, v_x_2105_, v_x_2106_);
lean_dec_ref(v_x_2105_);
return v_res_2107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux(lean_object* v_00_u03b1_2108_, lean_object* v_x_2109_, lean_object* v_x_2110_, lean_object* v_x_2111_){
_start:
{
lean_object* v___x_2112_; 
v___x_2112_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux___redArg(v_x_2109_, v_x_2110_, v_x_2111_);
return v___x_2112_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux___boxed(lean_object* v_00_u03b1_2113_, lean_object* v_x_2114_, lean_object* v_x_2115_, lean_object* v_x_2116_){
_start:
{
lean_object* v_res_2117_; 
v_res_2117_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux(v_00_u03b1_2113_, v_x_2114_, v_x_2115_, v_x_2116_);
lean_dec_ref(v_x_2115_);
return v_res_2117_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_empty___redArg(){
_start:
{
lean_object* v___x_2119_; 
v___x_2119_ = ((lean_object*)(l_Lean_instInhabitedImportedConsts___redArg___closed__1));
return v___x_2119_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_empty___redArg___boxed(lean_object* v___dummy_2120_){
_start:
{
lean_object* v_res_2121_; 
v_res_2121_ = l_Lean_ImportedConsts_empty___redArg();
return v_res_2121_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_empty___closed__0(void){
_start:
{
lean_object* v___x_2122_; 
v___x_2122_ = l_Lean_ImportedConsts_empty___redArg();
return v___x_2122_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_empty(lean_object* v_00_u03b1_2123_){
_start:
{
lean_object* v___x_2124_; 
v___x_2124_ = lean_obj_once(&l_Lean_ImportedConsts_empty___closed__0, &l_Lean_ImportedConsts_empty___closed__0_once, _init_l_Lean_ImportedConsts_empty___closed__0);
return v___x_2124_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_withCache___redArg(lean_object* v_t_2125_){
_start:
{
lean_object* v___x_2127_; lean_object* v_tree_2128_; lean_object* v___x_2130_; uint8_t v_isShared_2131_; uint8_t v_isSharedCheck_2136_; 
v___x_2127_ = lean_imported_consts_cache_new();
v_tree_2128_ = lean_ctor_get(v_t_2125_, 1);
v_isSharedCheck_2136_ = !lean_is_exclusive(v_t_2125_);
if (v_isSharedCheck_2136_ == 0)
{
lean_object* v_unused_2137_; 
v_unused_2137_ = lean_ctor_get(v_t_2125_, 0);
lean_dec(v_unused_2137_);
v___x_2130_ = v_t_2125_;
v_isShared_2131_ = v_isSharedCheck_2136_;
goto v_resetjp_2129_;
}
else
{
lean_inc(v_tree_2128_);
lean_dec(v_t_2125_);
v___x_2130_ = lean_box(0);
v_isShared_2131_ = v_isSharedCheck_2136_;
goto v_resetjp_2129_;
}
v_resetjp_2129_:
{
lean_object* v___x_2132_; lean_object* v___x_2134_; 
v___x_2132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2132_, 0, v___x_2127_);
if (v_isShared_2131_ == 0)
{
lean_ctor_set(v___x_2130_, 0, v___x_2132_);
v___x_2134_ = v___x_2130_;
goto v_reusejp_2133_;
}
else
{
lean_object* v_reuseFailAlloc_2135_; 
v_reuseFailAlloc_2135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2135_, 0, v___x_2132_);
lean_ctor_set(v_reuseFailAlloc_2135_, 1, v_tree_2128_);
v___x_2134_ = v_reuseFailAlloc_2135_;
goto v_reusejp_2133_;
}
v_reusejp_2133_:
{
return v___x_2134_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_withCache___redArg___boxed(lean_object* v_t_2138_, lean_object* v_a_2139_){
_start:
{
lean_object* v_res_2140_; 
v_res_2140_ = l_Lean_ImportedConsts_withCache___redArg(v_t_2138_);
return v_res_2140_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_withCache(lean_object* v_00_u03b1_2141_, lean_object* v_t_2142_){
_start:
{
lean_object* v___x_2144_; 
v___x_2144_ = l_Lean_ImportedConsts_withCache___redArg(v_t_2142_);
return v___x_2144_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_withCache___boxed(lean_object* v_00_u03b1_2145_, lean_object* v_t_2146_, lean_object* v_a_2147_){
_start:
{
lean_object* v_res_2148_; 
v_res_2148_ = l_Lean_ImportedConsts_withCache(v_00_u03b1_2145_, v_t_2146_);
return v_res_2148_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findEntry_x3f___redArg(lean_object* v_t_2149_, lean_object* v_n_2150_){
_start:
{
lean_object* v_tree_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v_path_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; 
v_tree_2151_ = lean_ctor_get(v_t_2149_, 1);
lean_inc_ref(v_tree_2151_);
lean_dec_ref(v_t_2149_);
v___x_2152_ = lean_unsigned_to_nat(8u);
v___x_2153_ = lean_mk_empty_array_with_capacity(v___x_2152_);
v_path_2154_ = l___private_Lean_ConstTrie_0__Lean_prefixesOf(v_n_2150_, v___x_2153_);
v___x_2155_ = lean_array_get_size(v_path_2154_);
v___x_2156_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_findEntryAux___redArg(v_tree_2151_, v_path_2154_, v___x_2155_);
lean_dec_ref(v_path_2154_);
return v___x_2156_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findEntry_x3f(lean_object* v_00_u03b1_2157_, lean_object* v_t_2158_, lean_object* v_n_2159_){
_start:
{
lean_object* v___x_2160_; 
v___x_2160_ = l_Lean_ImportedConsts_findEntry_x3f___redArg(v_t_2158_, v_n_2159_);
return v___x_2160_;
}
}
LEAN_EXPORT lean_object* lean_imported_extra_consts_find_entry_core(lean_object* v_t_2161_, lean_object* v_n_2162_){
_start:
{
lean_object* v___x_2163_; 
v___x_2163_ = l_Lean_ImportedConsts_findEntry_x3f___redArg(v_t_2161_, v_n_2162_);
return v___x_2163_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findExtraEntryCachedImpl___boxed(lean_object* v_cache_x3f_2167_, lean_object* v_t_2168_, lean_object* v_n_2169_){
_start:
{
lean_object* v_res_2170_; 
v_res_2170_ = lean_imported_extra_consts_find_entry_cached(v_cache_x3f_2167_, v_t_2168_, v_n_2169_);
lean_dec(v_n_2169_);
lean_dec_ref(v_t_2168_);
lean_dec(v_cache_x3f_2167_);
return v_res_2170_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findExtraEntryCached_x3f(lean_object* v_t_2171_, lean_object* v_n_2172_){
_start:
{
lean_object* v_cache_x3f_2173_; lean_object* v___x_2174_; 
v_cache_x3f_2173_ = lean_ctor_get(v_t_2171_, 0);
v___x_2174_ = lean_imported_extra_consts_find_entry_cached(v_cache_x3f_2173_, v_t_2171_, v_n_2172_);
return v___x_2174_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findExtraEntryCached_x3f___boxed(lean_object* v_t_2175_, lean_object* v_n_2176_){
_start:
{
lean_object* v_res_2177_; 
v_res_2177_ = l_Lean_ImportedConsts_findExtraEntryCached_x3f(v_t_2175_, v_n_2176_);
lean_dec(v_n_2176_);
lean_dec_ref(v_t_2175_);
return v_res_2177_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_findExtraModIdxCachedImpl___boxed(lean_object* v_cache_x3f_2181_, lean_object* v_t_2182_, lean_object* v_n_2183_){
_start:
{
lean_object* v_res_2184_; 
v_res_2184_ = lean_imported_extra_consts_find_mod_idx_cached(v_cache_x3f_2181_, v_t_2182_, v_n_2183_);
lean_dec(v_n_2183_);
lean_dec_ref(v_t_2182_);
lean_dec(v_cache_x3f_2181_);
return v_res_2184_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findExtraModIdxCached_x3f(lean_object* v_t_2185_, lean_object* v_n_2186_){
_start:
{
lean_object* v_cache_x3f_2187_; lean_object* v___x_2188_; lean_object* v_zero_2189_; uint8_t v_isZero_2190_; 
v_cache_x3f_2187_ = lean_ctor_get(v_t_2185_, 0);
v___x_2188_ = lean_imported_extra_consts_find_mod_idx_cached(v_cache_x3f_2187_, v_t_2185_, v_n_2186_);
v_zero_2189_ = lean_unsigned_to_nat(0u);
v_isZero_2190_ = lean_nat_dec_eq(v___x_2188_, v_zero_2189_);
if (v_isZero_2190_ == 1)
{
lean_object* v___x_2191_; 
lean_dec(v___x_2188_);
v___x_2191_ = lean_box(0);
return v___x_2191_;
}
else
{
lean_object* v_one_2192_; lean_object* v_n_2193_; lean_object* v___x_2194_; 
v_one_2192_ = lean_unsigned_to_nat(1u);
v_n_2193_ = lean_nat_sub(v___x_2188_, v_one_2192_);
lean_dec(v___x_2188_);
v___x_2194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2194_, 0, v_n_2193_);
return v___x_2194_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findExtraModIdxCached_x3f___boxed(lean_object* v_t_2195_, lean_object* v_n_2196_){
_start:
{
lean_object* v_res_2197_; 
v_res_2197_ = l_Lean_ImportedConsts_findExtraModIdxCached_x3f(v_t_2195_, v_n_2196_);
lean_dec(v_n_2196_);
lean_dec_ref(v_t_2195_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_find_x3f___redArg(lean_object* v_t_2198_, lean_object* v_n_2199_){
_start:
{
lean_object* v_tree_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v_path_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; 
v_tree_2200_ = lean_ctor_get(v_t_2198_, 1);
lean_inc_ref(v_tree_2200_);
lean_dec_ref(v_t_2198_);
v___x_2201_ = lean_unsigned_to_nat(8u);
v___x_2202_ = lean_mk_empty_array_with_capacity(v___x_2201_);
v_path_2203_ = l___private_Lean_ConstTrie_0__Lean_prefixesOf(v_n_2199_, v___x_2202_);
v___x_2204_ = lean_array_get_size(v_path_2203_);
v___x_2205_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_findValAux___redArg(v_tree_2200_, v_path_2203_, v___x_2204_);
lean_dec_ref(v_path_2203_);
return v___x_2205_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_find_x3f(lean_object* v_00_u03b1_2206_, lean_object* v_t_2207_, lean_object* v_n_2208_){
_start:
{
lean_object* v___x_2209_; 
v___x_2209_ = l_Lean_ImportedConsts_find_x3f___redArg(v_t_2207_, v_n_2208_);
return v___x_2209_;
}
}
static lean_object* _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0(void){
_start:
{
lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; 
v___x_2210_ = lean_obj_once(&l_Lean_instInhabitedConstTrie___closed__0, &l_Lean_instInhabitedConstTrie___closed__0_once, _init_l_Lean_instInhabitedConstTrie___closed__0);
v___x_2211_ = lean_unsigned_to_nat(0u);
v___x_2212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2212_, 0, v___x_2211_);
lean_ctor_set(v___x_2212_, 1, v___x_2210_);
return v___x_2212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize(lean_object* v_single_2213_, lean_object* v_multi_2214_, lean_object* v_groups_2215_, size_t v_k_2216_, lean_object* v_s_2217_){
_start:
{
size_t v___x_2218_; uint8_t v___x_2219_; 
v___x_2218_ = lean_array_size(v_groups_2215_);
v___x_2219_ = lean_usize_dec_lt(v_k_2216_, v___x_2218_);
if (v___x_2219_ == 0)
{
lean_dec(v_multi_2214_);
lean_dec(v_single_2213_);
return v_s_2217_;
}
else
{
lean_object* v_g_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; uint8_t v___x_2223_; 
v_g_2220_ = lean_array_uget_borrowed(v_groups_2215_, v_k_2216_);
v___x_2221_ = lean_unsigned_to_nat(1u);
v___x_2222_ = lean_array_get_size(v_g_2220_);
v___x_2223_ = lean_nat_dec_eq(v___x_2222_, v___x_2221_);
if (v___x_2223_ == 0)
{
lean_object* v___x_2224_; size_t v___x_2225_; size_t v___x_2226_; 
lean_inc(v_multi_2214_);
lean_inc(v_g_2220_);
v___x_2224_ = lean_apply_4(v_multi_2214_, v_s_2217_, v_g_2220_, lean_box(0), lean_box(0));
v___x_2225_ = ((size_t)1ULL);
v___x_2226_ = lean_usize_add(v_k_2216_, v___x_2225_);
v_k_2216_ = v___x_2226_;
v_s_2217_ = v___x_2224_;
goto _start;
}
else
{
lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v_fst_2231_; lean_object* v_snd_2232_; lean_object* v___x_2233_; size_t v___x_2234_; size_t v___x_2235_; 
v___x_2228_ = lean_unsigned_to_nat(0u);
v___x_2229_ = lean_obj_once(&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0, &l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once, _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0);
v___x_2230_ = lean_array_get_borrowed(v___x_2229_, v_g_2220_, v___x_2228_);
v_fst_2231_ = lean_ctor_get(v___x_2230_, 0);
v_snd_2232_ = lean_ctor_get(v___x_2230_, 1);
lean_inc(v_single_2213_);
lean_inc(v_snd_2232_);
lean_inc(v_fst_2231_);
v___x_2233_ = lean_apply_3(v_single_2213_, v_s_2217_, v_fst_2231_, v_snd_2232_);
v___x_2234_ = ((size_t)1ULL);
v___x_2235_ = lean_usize_add(v_k_2216_, v___x_2234_);
v_k_2216_ = v___x_2235_;
v_s_2217_ = v___x_2233_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg(lean_object* v_single_2237_, lean_object* v_multi_2238_, lean_object* v_groups_2239_, lean_object* v_k_2240_, lean_object* v_s_2241_){
_start:
{
uint8_t v___x_2242_; 
v___x_2242_ = lean_is_scalar(v_k_2240_);
if (v___x_2242_ == 0)
{
lean_object* v___x_2243_; uint8_t v___x_2244_; 
v___x_2243_ = lean_array_get_size(v_groups_2239_);
v___x_2244_ = lean_nat_dec_lt(v_k_2240_, v___x_2243_);
if (v___x_2244_ == 0)
{
lean_dec(v_k_2240_);
lean_dec(v_multi_2238_);
lean_dec(v_single_2237_);
return v_s_2241_;
}
else
{
lean_object* v_g_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; uint8_t v___x_2249_; 
v_g_2245_ = lean_array_fget_borrowed(v_groups_2239_, v_k_2240_);
v___x_2246_ = lean_unsigned_to_nat(1u);
v___x_2247_ = lean_nat_add(v_k_2240_, v___x_2246_);
lean_dec(v_k_2240_);
v___x_2248_ = lean_array_get_size(v_g_2245_);
v___x_2249_ = lean_nat_dec_eq(v___x_2248_, v___x_2246_);
if (v___x_2249_ == 0)
{
lean_object* v___x_2250_; 
lean_inc(v_multi_2238_);
lean_inc(v_g_2245_);
v___x_2250_ = lean_apply_4(v_multi_2238_, v_s_2241_, v_g_2245_, lean_box(0), lean_box(0));
v_k_2240_ = v___x_2247_;
v_s_2241_ = v___x_2250_;
goto _start;
}
else
{
lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v_fst_2255_; lean_object* v_snd_2256_; lean_object* v___x_2257_; 
v___x_2252_ = lean_unsigned_to_nat(0u);
v___x_2253_ = lean_obj_once(&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0, &l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once, _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0);
v___x_2254_ = lean_array_get_borrowed(v___x_2253_, v_g_2245_, v___x_2252_);
v_fst_2255_ = lean_ctor_get(v___x_2254_, 0);
v_snd_2256_ = lean_ctor_get(v___x_2254_, 1);
lean_inc(v_single_2237_);
lean_inc(v_snd_2256_);
lean_inc(v_fst_2255_);
v___x_2257_ = lean_apply_3(v_single_2237_, v_s_2241_, v_fst_2255_, v_snd_2256_);
v_k_2240_ = v___x_2247_;
v_s_2241_ = v___x_2257_;
goto _start;
}
}
}
else
{
size_t v___x_2259_; lean_object* v___x_2260_; 
v___x_2259_ = lean_usize_of_nat(v_k_2240_);
lean_dec(v_k_2240_);
v___x_2260_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize(v_single_2237_, v_multi_2238_, v_groups_2239_, v___x_2259_, v_s_2241_);
return v___x_2260_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___boxed(lean_object* v_single_2261_, lean_object* v_multi_2262_, lean_object* v_groups_2263_, lean_object* v_k_2264_, lean_object* v_s_2265_){
_start:
{
size_t v_k_boxed_2266_; lean_object* v_res_2267_; 
v_k_boxed_2266_ = lean_unbox_usize(v_k_2264_);
lean_dec(v_k_2264_);
v_res_2267_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize(v_single_2261_, v_multi_2262_, v_groups_2263_, v_k_boxed_2266_, v_s_2265_);
lean_dec_ref(v_groups_2263_);
return v_res_2267_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___boxed(lean_object* v_single_2268_, lean_object* v_multi_2269_, lean_object* v_groups_2270_, lean_object* v_k_2271_, lean_object* v_s_2272_){
_start:
{
lean_object* v_res_2273_; 
v_res_2273_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg(v_single_2268_, v_multi_2269_, v_groups_2270_, v_k_2271_, v_s_2272_);
lean_dec_ref(v_groups_2270_);
return v_res_2273_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush(lean_object* v_00_u03b1_2274_, lean_object* v_00_u03c3_2275_, lean_object* v_cands_2276_, lean_object* v_single_2277_, lean_object* v_multi_2278_, lean_object* v_groups_2279_, lean_object* v_hgroups_2280_, lean_object* v_k_2281_, lean_object* v_s_2282_){
_start:
{
lean_object* v___x_2283_; 
v___x_2283_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg(v_single_2277_, v_multi_2278_, v_groups_2279_, v_k_2281_, v_s_2282_);
return v___x_2283_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___boxed(lean_object* v_00_u03b1_2284_, lean_object* v_00_u03c3_2285_, lean_object* v_cands_2286_, lean_object* v_single_2287_, lean_object* v_multi_2288_, lean_object* v_groups_2289_, lean_object* v_hgroups_2290_, lean_object* v_k_2291_, lean_object* v_s_2292_){
_start:
{
lean_object* v_res_2293_; 
v_res_2293_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush(v_00_u03b1_2284_, v_00_u03c3_2285_, v_cands_2286_, v_single_2287_, v_multi_2288_, v_groups_2289_, v_hgroups_2290_, v_k_2291_, v_s_2292_);
lean_dec_ref(v_groups_2289_);
lean_dec_ref(v_cands_2286_);
return v_res_2293_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg___usize(uint64_t v___x_2294_, uint64_t v_hash_u2080_2295_, lean_object* v_snd_2296_, lean_object* v_as_2297_, size_t v_j_2298_){
_start:
{
lean_object* v_j_2299_; size_t v___x_2300_; uint8_t v___x_2301_; 
v_j_2299_ = lean_usize_to_nat(v_j_2298_);
v___x_2300_ = lean_array_size(v_as_2297_);
v___x_2301_ = lean_usize_dec_lt(v_j_2298_, v___x_2300_);
if (v___x_2301_ == 0)
{
lean_object* v___x_2302_; 
lean_dec(v_j_2299_);
v___x_2302_ = lean_box(0);
return v___x_2302_;
}
else
{
lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v_snd_2307_; uint8_t v___y_2313_; uint8_t v___x_2315_; lean_object* v___y_2317_; lean_object* v___y_2318_; lean_object* v___y_2326_; lean_object* v_key_2328_; 
v___x_2303_ = lean_unsigned_to_nat(0u);
v___x_2304_ = lean_obj_once(&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0, &l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once, _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0);
v___x_2305_ = lean_array_uget_borrowed(v_as_2297_, v_j_2298_);
v___x_2306_ = lean_array_get_borrowed(v___x_2304_, v___x_2305_, v___x_2303_);
v_snd_2307_ = lean_ctor_get(v___x_2306_, 1);
v___x_2315_ = lean_uint64_dec_eq(v___x_2294_, v_hash_u2080_2295_);
v_key_2328_ = lean_ctor_get(v_snd_2307_, 0);
v___y_2326_ = v_key_2328_;
goto v___jp_2325_;
v___jp_2308_:
{
size_t v___x_2309_; size_t v___x_2310_; 
v___x_2309_ = ((size_t)1ULL);
v___x_2310_ = lean_usize_add(v_j_2298_, v___x_2309_);
v_j_2298_ = v___x_2310_;
goto _start;
}
v___jp_2312_:
{
if (v___y_2313_ == 0)
{
lean_dec(v_j_2299_);
goto v___jp_2308_;
}
else
{
lean_object* v___x_2314_; 
v___x_2314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2314_, 0, v_j_2299_);
return v___x_2314_;
}
}
v___jp_2316_:
{
switch(lean_obj_tag(v___y_2317_))
{
case 0:
{
if (lean_obj_tag(v___y_2318_) == 0)
{
v___y_2313_ = v___x_2315_;
goto v___jp_2312_;
}
else
{
lean_dec(v_j_2299_);
goto v___jp_2308_;
}
}
case 1:
{
if (lean_obj_tag(v___y_2318_) == 1)
{
lean_object* v_str_2319_; lean_object* v_str_2320_; uint8_t v___x_2321_; 
v_str_2319_ = lean_ctor_get(v___y_2317_, 1);
v_str_2320_ = lean_ctor_get(v___y_2318_, 1);
v___x_2321_ = lean_string_dec_eq(v_str_2319_, v_str_2320_);
v___y_2313_ = v___x_2321_;
goto v___jp_2312_;
}
else
{
lean_dec(v_j_2299_);
goto v___jp_2308_;
}
}
default: 
{
if (lean_obj_tag(v___y_2318_) == 2)
{
lean_object* v_i_2322_; lean_object* v_i_2323_; uint8_t v___x_2324_; 
v_i_2322_ = lean_ctor_get(v___y_2317_, 1);
v_i_2323_ = lean_ctor_get(v___y_2318_, 1);
v___x_2324_ = lean_nat_dec_eq(v_i_2322_, v_i_2323_);
v___y_2313_ = v___x_2324_;
goto v___jp_2312_;
}
else
{
lean_dec(v_j_2299_);
goto v___jp_2308_;
}
}
}
}
v___jp_2325_:
{
lean_object* v_key_2327_; 
v_key_2327_ = lean_ctor_get(v_snd_2296_, 0);
v___y_2317_ = v___y_2326_;
v___y_2318_ = v_key_2327_;
goto v___jp_2316_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg(uint64_t v___x_2329_, uint64_t v_hash_u2080_2330_, lean_object* v_snd_2331_, lean_object* v_as_2332_, lean_object* v_j_2333_){
_start:
{
uint8_t v___x_2334_; 
v___x_2334_ = lean_is_scalar(v_j_2333_);
if (v___x_2334_ == 0)
{
lean_object* v___x_2335_; uint8_t v___x_2336_; 
v___x_2335_ = lean_array_get_size(v_as_2332_);
v___x_2336_ = lean_nat_dec_lt(v_j_2333_, v___x_2335_);
if (v___x_2336_ == 0)
{
lean_object* v___x_2337_; 
lean_dec(v_j_2333_);
v___x_2337_ = lean_box(0);
return v___x_2337_;
}
else
{
lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v_snd_2342_; uint8_t v___y_2348_; uint8_t v___x_2350_; lean_object* v___y_2352_; lean_object* v___y_2353_; lean_object* v___y_2361_; lean_object* v_key_2363_; 
v___x_2338_ = lean_unsigned_to_nat(0u);
v___x_2339_ = lean_obj_once(&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0, &l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once, _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0);
v___x_2340_ = lean_array_fget_borrowed(v_as_2332_, v_j_2333_);
v___x_2341_ = lean_array_get_borrowed(v___x_2339_, v___x_2340_, v___x_2338_);
v_snd_2342_ = lean_ctor_get(v___x_2341_, 1);
v___x_2350_ = lean_uint64_dec_eq(v___x_2329_, v_hash_u2080_2330_);
v_key_2363_ = lean_ctor_get(v_snd_2342_, 0);
v___y_2361_ = v_key_2363_;
goto v___jp_2360_;
v___jp_2343_:
{
lean_object* v___x_2344_; lean_object* v___x_2345_; 
v___x_2344_ = lean_unsigned_to_nat(1u);
v___x_2345_ = lean_nat_add(v_j_2333_, v___x_2344_);
lean_dec(v_j_2333_);
v_j_2333_ = v___x_2345_;
goto _start;
}
v___jp_2347_:
{
if (v___y_2348_ == 0)
{
goto v___jp_2343_;
}
else
{
lean_object* v___x_2349_; 
v___x_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2349_, 0, v_j_2333_);
return v___x_2349_;
}
}
v___jp_2351_:
{
switch(lean_obj_tag(v___y_2352_))
{
case 0:
{
if (lean_obj_tag(v___y_2353_) == 0)
{
v___y_2348_ = v___x_2350_;
goto v___jp_2347_;
}
else
{
goto v___jp_2343_;
}
}
case 1:
{
if (lean_obj_tag(v___y_2353_) == 1)
{
lean_object* v_str_2354_; lean_object* v_str_2355_; uint8_t v___x_2356_; 
v_str_2354_ = lean_ctor_get(v___y_2352_, 1);
v_str_2355_ = lean_ctor_get(v___y_2353_, 1);
v___x_2356_ = lean_string_dec_eq(v_str_2354_, v_str_2355_);
v___y_2348_ = v___x_2356_;
goto v___jp_2347_;
}
else
{
goto v___jp_2343_;
}
}
default: 
{
if (lean_obj_tag(v___y_2353_) == 2)
{
lean_object* v_i_2357_; lean_object* v_i_2358_; uint8_t v___x_2359_; 
v_i_2357_ = lean_ctor_get(v___y_2352_, 1);
v_i_2358_ = lean_ctor_get(v___y_2353_, 1);
v___x_2359_ = lean_nat_dec_eq(v_i_2357_, v_i_2358_);
v___y_2348_ = v___x_2359_;
goto v___jp_2347_;
}
else
{
goto v___jp_2343_;
}
}
}
}
v___jp_2360_:
{
lean_object* v_key_2362_; 
v_key_2362_ = lean_ctor_get(v_snd_2331_, 0);
v___y_2352_ = v___y_2361_;
v___y_2353_ = v_key_2362_;
goto v___jp_2351_;
}
}
}
else
{
size_t v___x_2364_; lean_object* v___x_2365_; 
v___x_2364_ = lean_usize_of_nat(v_j_2333_);
lean_dec(v_j_2333_);
v___x_2365_ = l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg___usize(v___x_2329_, v_hash_u2080_2330_, v_snd_2331_, v_as_2332_, v___x_2364_);
return v___x_2365_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg___usize___boxed(lean_object* v___x_2366_, lean_object* v_hash_u2080_2367_, lean_object* v_snd_2368_, lean_object* v_as_2369_, lean_object* v_j_2370_){
_start:
{
uint64_t v___x_593__boxed_2371_; uint64_t v_hash_u2080_boxed_2372_; size_t v_j_boxed_2373_; lean_object* v_res_2374_; 
v___x_593__boxed_2371_ = lean_unbox_uint64(v___x_2366_);
lean_dec_ref(v___x_2366_);
v_hash_u2080_boxed_2372_ = lean_unbox_uint64(v_hash_u2080_2367_);
lean_dec_ref(v_hash_u2080_2367_);
v_j_boxed_2373_ = lean_unbox_usize(v_j_2370_);
lean_dec(v_j_2370_);
v_res_2374_ = l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg___usize(v___x_593__boxed_2371_, v_hash_u2080_boxed_2372_, v_snd_2368_, v_as_2369_, v_j_boxed_2373_);
lean_dec_ref(v_as_2369_);
lean_dec_ref(v_snd_2368_);
return v_res_2374_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg___boxed(lean_object* v___x_2375_, lean_object* v_hash_u2080_2376_, lean_object* v_snd_2377_, lean_object* v_as_2378_, lean_object* v_j_2379_){
_start:
{
uint64_t v___x_638__boxed_2380_; uint64_t v_hash_u2080_boxed_2381_; lean_object* v_res_2382_; 
v___x_638__boxed_2380_ = lean_unbox_uint64(v___x_2375_);
lean_dec_ref(v___x_2375_);
v_hash_u2080_boxed_2381_ = lean_unbox_uint64(v_hash_u2080_2376_);
lean_dec_ref(v_hash_u2080_2376_);
v_res_2382_ = l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg(v___x_638__boxed_2380_, v_hash_u2080_boxed_2381_, v_snd_2377_, v_as_2378_, v_j_2379_);
lean_dec_ref(v_as_2378_);
lean_dec_ref(v_snd_2377_);
return v_res_2382_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg___usize(lean_object* v_sorted_2383_, uint64_t v_hash_u2080_2384_, size_t v_idx_2385_, lean_object* v_groups_2386_){
_start:
{
lean_object* v_idx_2387_; size_t v___x_2388_; uint8_t v___x_2389_; 
v_idx_2387_ = lean_usize_to_nat(v_idx_2385_);
v___x_2388_ = lean_array_size(v_sorted_2383_);
v___x_2389_ = lean_usize_dec_lt(v_idx_2385_, v___x_2388_);
if (v___x_2389_ == 0)
{
lean_object* v___x_2390_; 
v___x_2390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2390_, 0, v_groups_2386_);
lean_ctor_set(v___x_2390_, 1, v_idx_2387_);
return v___x_2390_;
}
else
{
lean_object* v___x_2391_; lean_object* v_fst_2392_; lean_object* v_snd_2393_; lean_object* v___x_2395_; uint8_t v_isShared_2396_; uint8_t v_isSharedCheck_2434_; 
v___x_2391_ = lean_array_uget(v_sorted_2383_, v_idx_2385_);
v_fst_2392_ = lean_ctor_get(v___x_2391_, 0);
v_snd_2393_ = lean_ctor_get(v___x_2391_, 1);
v_isSharedCheck_2434_ = !lean_is_exclusive(v___x_2391_);
if (v_isSharedCheck_2434_ == 0)
{
v___x_2395_ = v___x_2391_;
v_isShared_2396_ = v_isSharedCheck_2434_;
goto v_resetjp_2394_;
}
else
{
lean_inc(v_snd_2393_);
lean_inc(v_fst_2392_);
lean_dec(v___x_2391_);
v___x_2395_ = lean_box(0);
v_isShared_2396_ = v_isSharedCheck_2434_;
goto v_resetjp_2394_;
}
v_resetjp_2394_:
{
uint64_t v___x_2397_; uint8_t v___x_2398_; 
v___x_2397_ = lean_unbox_uint64(v_fst_2392_);
v___x_2398_ = lean_uint64_dec_eq(v___x_2397_, v_hash_u2080_2384_);
if (v___x_2398_ == 0)
{
lean_object* v___x_2400_; 
lean_dec(v_snd_2393_);
lean_dec(v_fst_2392_);
if (v_isShared_2396_ == 0)
{
lean_ctor_set(v___x_2395_, 1, v_idx_2387_);
lean_ctor_set(v___x_2395_, 0, v_groups_2386_);
v___x_2400_ = v___x_2395_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v_groups_2386_);
lean_ctor_set(v_reuseFailAlloc_2401_, 1, v_idx_2387_);
v___x_2400_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
return v___x_2400_;
}
}
else
{
lean_object* v_fst_2402_; lean_object* v_snd_2403_; lean_object* v___x_2405_; uint8_t v_isShared_2406_; uint8_t v_isSharedCheck_2433_; 
lean_del_object(v___x_2395_);
lean_dec(v_idx_2387_);
v_fst_2402_ = lean_ctor_get(v_snd_2393_, 0);
v_snd_2403_ = lean_ctor_get(v_snd_2393_, 1);
v_isSharedCheck_2433_ = !lean_is_exclusive(v_snd_2393_);
if (v_isSharedCheck_2433_ == 0)
{
v___x_2405_ = v_snd_2393_;
v_isShared_2406_ = v_isSharedCheck_2433_;
goto v_resetjp_2404_;
}
else
{
lean_inc(v_snd_2403_);
lean_inc(v_fst_2402_);
lean_dec(v_snd_2393_);
v___x_2405_ = lean_box(0);
v_isShared_2406_ = v_isSharedCheck_2433_;
goto v_resetjp_2404_;
}
v_resetjp_2404_:
{
lean_object* v_val_2408_; lean_object* v___x_2412_; uint64_t v___x_2413_; lean_object* v___x_2414_; 
v___x_2412_ = lean_unsigned_to_nat(0u);
v___x_2413_ = lean_unbox_uint64(v_fst_2392_);
lean_dec(v_fst_2392_);
v___x_2414_ = l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg(v___x_2413_, v_hash_u2080_2384_, v_snd_2403_, v_groups_2386_, v___x_2412_);
if (lean_obj_tag(v___x_2414_) == 0)
{
lean_object* v___x_2416_; 
if (v_isShared_2406_ == 0)
{
v___x_2416_ = v___x_2405_;
goto v_reusejp_2415_;
}
else
{
lean_object* v_reuseFailAlloc_2421_; 
v_reuseFailAlloc_2421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2421_, 0, v_fst_2402_);
lean_ctor_set(v_reuseFailAlloc_2421_, 1, v_snd_2403_);
v___x_2416_ = v_reuseFailAlloc_2421_;
goto v_reusejp_2415_;
}
v_reusejp_2415_:
{
lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; 
v___x_2417_ = lean_unsigned_to_nat(1u);
v___x_2418_ = lean_mk_empty_array_with_capacity(v___x_2417_);
v___x_2419_ = lean_array_push(v___x_2418_, v___x_2416_);
v___x_2420_ = lean_array_push(v_groups_2386_, v___x_2419_);
v_val_2408_ = v___x_2420_;
goto v___jp_2407_;
}
}
else
{
lean_object* v_val_2422_; lean_object* v___x_2423_; uint8_t v___x_2424_; 
v_val_2422_ = lean_ctor_get(v___x_2414_, 0);
lean_inc(v_val_2422_);
lean_dec_ref_known(v___x_2414_, 1);
v___x_2423_ = lean_array_get_size(v_groups_2386_);
v___x_2424_ = lean_nat_dec_lt(v_val_2422_, v___x_2423_);
if (v___x_2424_ == 0)
{
lean_dec(v_val_2422_);
lean_del_object(v___x_2405_);
lean_dec(v_snd_2403_);
lean_dec(v_fst_2402_);
v_val_2408_ = v_groups_2386_;
goto v___jp_2407_;
}
else
{
lean_object* v_v_2425_; lean_object* v___x_2426_; lean_object* v_xs_x27_2427_; lean_object* v___x_2429_; 
v_v_2425_ = lean_array_fget(v_groups_2386_, v_val_2422_);
v___x_2426_ = lean_box(0);
v_xs_x27_2427_ = lean_array_fset(v_groups_2386_, v_val_2422_, v___x_2426_);
if (v_isShared_2406_ == 0)
{
v___x_2429_ = v___x_2405_;
goto v_reusejp_2428_;
}
else
{
lean_object* v_reuseFailAlloc_2432_; 
v_reuseFailAlloc_2432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2432_, 0, v_fst_2402_);
lean_ctor_set(v_reuseFailAlloc_2432_, 1, v_snd_2403_);
v___x_2429_ = v_reuseFailAlloc_2432_;
goto v_reusejp_2428_;
}
v_reusejp_2428_:
{
lean_object* v___x_2430_; lean_object* v___x_2431_; 
v___x_2430_ = lean_array_push(v_v_2425_, v___x_2429_);
v___x_2431_ = lean_array_fset(v_xs_x27_2427_, v_val_2422_, v___x_2430_);
lean_dec(v_val_2422_);
v_val_2408_ = v___x_2431_;
goto v___jp_2407_;
}
}
}
v___jp_2407_:
{
size_t v___x_2409_; size_t v___x_2410_; 
v___x_2409_ = ((size_t)1ULL);
v___x_2410_ = lean_usize_add(v_idx_2385_, v___x_2409_);
v_idx_2385_ = v___x_2410_;
v_groups_2386_ = v_val_2408_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(lean_object* v_sorted_2435_, uint64_t v_hash_u2080_2436_, lean_object* v_idx_2437_, lean_object* v_groups_2438_){
_start:
{
uint8_t v___x_2439_; 
v___x_2439_ = lean_is_scalar(v_idx_2437_);
if (v___x_2439_ == 0)
{
lean_object* v___x_2440_; uint8_t v___x_2441_; 
v___x_2440_ = lean_array_get_size(v_sorted_2435_);
v___x_2441_ = lean_nat_dec_lt(v_idx_2437_, v___x_2440_);
if (v___x_2441_ == 0)
{
lean_object* v___x_2442_; 
v___x_2442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2442_, 0, v_groups_2438_);
lean_ctor_set(v___x_2442_, 1, v_idx_2437_);
return v___x_2442_;
}
else
{
lean_object* v___x_2443_; lean_object* v_fst_2444_; lean_object* v_snd_2445_; lean_object* v___x_2447_; uint8_t v_isShared_2448_; uint8_t v_isSharedCheck_2486_; 
v___x_2443_ = lean_array_fget(v_sorted_2435_, v_idx_2437_);
v_fst_2444_ = lean_ctor_get(v___x_2443_, 0);
v_snd_2445_ = lean_ctor_get(v___x_2443_, 1);
v_isSharedCheck_2486_ = !lean_is_exclusive(v___x_2443_);
if (v_isSharedCheck_2486_ == 0)
{
v___x_2447_ = v___x_2443_;
v_isShared_2448_ = v_isSharedCheck_2486_;
goto v_resetjp_2446_;
}
else
{
lean_inc(v_snd_2445_);
lean_inc(v_fst_2444_);
lean_dec(v___x_2443_);
v___x_2447_ = lean_box(0);
v_isShared_2448_ = v_isSharedCheck_2486_;
goto v_resetjp_2446_;
}
v_resetjp_2446_:
{
uint64_t v___x_2449_; uint8_t v___x_2450_; 
v___x_2449_ = lean_unbox_uint64(v_fst_2444_);
v___x_2450_ = lean_uint64_dec_eq(v___x_2449_, v_hash_u2080_2436_);
if (v___x_2450_ == 0)
{
lean_object* v___x_2452_; 
lean_dec(v_snd_2445_);
lean_dec(v_fst_2444_);
if (v_isShared_2448_ == 0)
{
lean_ctor_set(v___x_2447_, 1, v_idx_2437_);
lean_ctor_set(v___x_2447_, 0, v_groups_2438_);
v___x_2452_ = v___x_2447_;
goto v_reusejp_2451_;
}
else
{
lean_object* v_reuseFailAlloc_2453_; 
v_reuseFailAlloc_2453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2453_, 0, v_groups_2438_);
lean_ctor_set(v_reuseFailAlloc_2453_, 1, v_idx_2437_);
v___x_2452_ = v_reuseFailAlloc_2453_;
goto v_reusejp_2451_;
}
v_reusejp_2451_:
{
return v___x_2452_;
}
}
else
{
lean_object* v_fst_2454_; lean_object* v_snd_2455_; lean_object* v___x_2457_; uint8_t v_isShared_2458_; uint8_t v_isSharedCheck_2485_; 
lean_del_object(v___x_2447_);
v_fst_2454_ = lean_ctor_get(v_snd_2445_, 0);
v_snd_2455_ = lean_ctor_get(v_snd_2445_, 1);
v_isSharedCheck_2485_ = !lean_is_exclusive(v_snd_2445_);
if (v_isSharedCheck_2485_ == 0)
{
v___x_2457_ = v_snd_2445_;
v_isShared_2458_ = v_isSharedCheck_2485_;
goto v_resetjp_2456_;
}
else
{
lean_inc(v_snd_2455_);
lean_inc(v_fst_2454_);
lean_dec(v_snd_2445_);
v___x_2457_ = lean_box(0);
v_isShared_2458_ = v_isSharedCheck_2485_;
goto v_resetjp_2456_;
}
v_resetjp_2456_:
{
lean_object* v_val_2460_; lean_object* v___x_2464_; uint64_t v___x_2465_; lean_object* v___x_2466_; 
v___x_2464_ = lean_unsigned_to_nat(0u);
v___x_2465_ = lean_unbox_uint64(v_fst_2444_);
lean_dec(v_fst_2444_);
v___x_2466_ = l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg(v___x_2465_, v_hash_u2080_2436_, v_snd_2455_, v_groups_2438_, v___x_2464_);
if (lean_obj_tag(v___x_2466_) == 0)
{
lean_object* v___x_2468_; 
if (v_isShared_2458_ == 0)
{
v___x_2468_ = v___x_2457_;
goto v_reusejp_2467_;
}
else
{
lean_object* v_reuseFailAlloc_2473_; 
v_reuseFailAlloc_2473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2473_, 0, v_fst_2454_);
lean_ctor_set(v_reuseFailAlloc_2473_, 1, v_snd_2455_);
v___x_2468_ = v_reuseFailAlloc_2473_;
goto v_reusejp_2467_;
}
v_reusejp_2467_:
{
lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; 
v___x_2469_ = lean_unsigned_to_nat(1u);
v___x_2470_ = lean_mk_empty_array_with_capacity(v___x_2469_);
v___x_2471_ = lean_array_push(v___x_2470_, v___x_2468_);
v___x_2472_ = lean_array_push(v_groups_2438_, v___x_2471_);
v_val_2460_ = v___x_2472_;
goto v___jp_2459_;
}
}
else
{
lean_object* v_val_2474_; lean_object* v___x_2475_; uint8_t v___x_2476_; 
v_val_2474_ = lean_ctor_get(v___x_2466_, 0);
lean_inc(v_val_2474_);
lean_dec_ref_known(v___x_2466_, 1);
v___x_2475_ = lean_array_get_size(v_groups_2438_);
v___x_2476_ = lean_nat_dec_lt(v_val_2474_, v___x_2475_);
if (v___x_2476_ == 0)
{
lean_dec(v_val_2474_);
lean_del_object(v___x_2457_);
lean_dec(v_snd_2455_);
lean_dec(v_fst_2454_);
v_val_2460_ = v_groups_2438_;
goto v___jp_2459_;
}
else
{
lean_object* v_v_2477_; lean_object* v___x_2478_; lean_object* v_xs_x27_2479_; lean_object* v___x_2481_; 
v_v_2477_ = lean_array_fget(v_groups_2438_, v_val_2474_);
v___x_2478_ = lean_box(0);
v_xs_x27_2479_ = lean_array_fset(v_groups_2438_, v_val_2474_, v___x_2478_);
if (v_isShared_2458_ == 0)
{
v___x_2481_ = v___x_2457_;
goto v_reusejp_2480_;
}
else
{
lean_object* v_reuseFailAlloc_2484_; 
v_reuseFailAlloc_2484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2484_, 0, v_fst_2454_);
lean_ctor_set(v_reuseFailAlloc_2484_, 1, v_snd_2455_);
v___x_2481_ = v_reuseFailAlloc_2484_;
goto v_reusejp_2480_;
}
v_reusejp_2480_:
{
lean_object* v___x_2482_; lean_object* v___x_2483_; 
v___x_2482_ = lean_array_push(v_v_2477_, v___x_2481_);
v___x_2483_ = lean_array_fset(v_xs_x27_2479_, v_val_2474_, v___x_2482_);
lean_dec(v_val_2474_);
v_val_2460_ = v___x_2483_;
goto v___jp_2459_;
}
}
}
v___jp_2459_:
{
lean_object* v___x_2461_; lean_object* v___x_2462_; 
v___x_2461_ = lean_unsigned_to_nat(1u);
v___x_2462_ = lean_nat_add(v_idx_2437_, v___x_2461_);
lean_dec(v_idx_2437_);
v_idx_2437_ = v___x_2462_;
v_groups_2438_ = v_val_2460_;
goto _start;
}
}
}
}
}
}
else
{
size_t v___x_2487_; lean_object* v___x_2488_; 
v___x_2487_ = lean_usize_of_nat(v_idx_2437_);
lean_dec(v_idx_2437_);
v___x_2488_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg___usize(v_sorted_2435_, v_hash_u2080_2436_, v___x_2487_, v_groups_2438_);
return v___x_2488_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg___usize___boxed(lean_object* v_sorted_2489_, lean_object* v_hash_u2080_2490_, lean_object* v_idx_2491_, lean_object* v_groups_2492_){
_start:
{
uint64_t v_hash_u2080_boxed_2493_; size_t v_idx_boxed_2494_; lean_object* v_res_2495_; 
v_hash_u2080_boxed_2493_ = lean_unbox_uint64(v_hash_u2080_2490_);
lean_dec_ref(v_hash_u2080_2490_);
v_idx_boxed_2494_ = lean_unbox_usize(v_idx_2491_);
lean_dec(v_idx_2491_);
v_res_2495_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg___usize(v_sorted_2489_, v_hash_u2080_boxed_2493_, v_idx_boxed_2494_, v_groups_2492_);
lean_dec_ref(v_sorted_2489_);
return v_res_2495_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg___boxed(lean_object* v_sorted_2496_, lean_object* v_hash_u2080_2497_, lean_object* v_idx_2498_, lean_object* v_groups_2499_){
_start:
{
uint64_t v_hash_u2080_boxed_2500_; lean_object* v_res_2501_; 
v_hash_u2080_boxed_2500_ = lean_unbox_uint64(v_hash_u2080_2497_);
lean_dec_ref(v_hash_u2080_2497_);
v_res_2501_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(v_sorted_2496_, v_hash_u2080_boxed_2500_, v_idx_2498_, v_groups_2499_);
lean_dec_ref(v_sorted_2496_);
return v_res_2501_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather(lean_object* v_00_u03b1_2502_, lean_object* v_cands_2503_, lean_object* v_sorted_2504_, uint64_t v_hash_u2080_2505_, lean_object* v_idx_2506_, lean_object* v_groups_2507_, lean_object* v_hgroups_2508_){
_start:
{
lean_object* v___x_2509_; 
v___x_2509_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(v_sorted_2504_, v_hash_u2080_2505_, v_idx_2506_, v_groups_2507_);
return v___x_2509_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___boxed(lean_object* v_00_u03b1_2510_, lean_object* v_cands_2511_, lean_object* v_sorted_2512_, lean_object* v_hash_u2080_2513_, lean_object* v_idx_2514_, lean_object* v_groups_2515_, lean_object* v_hgroups_2516_){
_start:
{
uint64_t v_hash_u2080_boxed_2517_; lean_object* v_res_2518_; 
v_hash_u2080_boxed_2517_ = lean_unbox_uint64(v_hash_u2080_2513_);
lean_dec_ref(v_hash_u2080_2513_);
v_res_2518_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather(v_00_u03b1_2510_, v_cands_2511_, v_sorted_2512_, v_hash_u2080_boxed_2517_, v_idx_2514_, v_groups_2515_, v_hgroups_2516_);
lean_dec_ref(v_sorted_2512_);
lean_dec_ref(v_cands_2511_);
return v_res_2518_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0(lean_object* v_00_u03b1_2519_, uint64_t v___x_2520_, uint64_t v_hash_u2080_2521_, lean_object* v_snd_2522_, lean_object* v_as_2523_, lean_object* v_j_2524_){
_start:
{
lean_object* v___x_2525_; 
v___x_2525_ = l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___redArg(v___x_2520_, v_hash_u2080_2521_, v_snd_2522_, v_as_2523_, v_j_2524_);
return v___x_2525_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0___boxed(lean_object* v_00_u03b1_2526_, lean_object* v___x_2527_, lean_object* v_hash_u2080_2528_, lean_object* v_snd_2529_, lean_object* v_as_2530_, lean_object* v_j_2531_){
_start:
{
uint64_t v___x_994__boxed_2532_; uint64_t v_hash_u2080_boxed_2533_; lean_object* v_res_2534_; 
v___x_994__boxed_2532_ = lean_unbox_uint64(v___x_2527_);
lean_dec_ref(v___x_2527_);
v_hash_u2080_boxed_2533_ = lean_unbox_uint64(v_hash_u2080_2528_);
lean_dec_ref(v_hash_u2080_2528_);
v_res_2534_ = l_Array_findIdx_x3f_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_spec__0(v_00_u03b1_2526_, v___x_994__boxed_2532_, v_hash_u2080_boxed_2533_, v_snd_2529_, v_as_2530_, v_j_2531_);
lean_dec_ref(v_as_2530_);
lean_dec_ref(v_snd_2529_);
return v_res_2534_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__3_splitter___redArg(lean_object* v_x_2535_, lean_object* v_h__1_2536_){
_start:
{
lean_object* v_snd_2537_; lean_object* v_fst_2538_; lean_object* v_fst_2539_; lean_object* v_snd_2540_; lean_object* v___x_2541_; 
v_snd_2537_ = lean_ctor_get(v_x_2535_, 1);
lean_inc(v_snd_2537_);
v_fst_2538_ = lean_ctor_get(v_x_2535_, 0);
lean_inc(v_fst_2538_);
lean_dec_ref(v_x_2535_);
v_fst_2539_ = lean_ctor_get(v_snd_2537_, 0);
lean_inc(v_fst_2539_);
v_snd_2540_ = lean_ctor_get(v_snd_2537_, 1);
lean_inc(v_snd_2540_);
lean_dec(v_snd_2537_);
v___x_2541_ = lean_apply_3(v_h__1_2536_, v_fst_2538_, v_fst_2539_, v_snd_2540_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__3_splitter(lean_object* v_00_u03b1_2542_, lean_object* v_cands_2543_, lean_object* v_motive_2544_, lean_object* v_x_2545_, lean_object* v_h__1_2546_){
_start:
{
lean_object* v_snd_2547_; lean_object* v_fst_2548_; lean_object* v_fst_2549_; lean_object* v_snd_2550_; lean_object* v___x_2551_; 
v_snd_2547_ = lean_ctor_get(v_x_2545_, 1);
lean_inc(v_snd_2547_);
v_fst_2548_ = lean_ctor_get(v_x_2545_, 0);
lean_inc(v_fst_2548_);
lean_dec_ref(v_x_2545_);
v_fst_2549_ = lean_ctor_get(v_snd_2547_, 0);
lean_inc(v_fst_2549_);
v_snd_2550_ = lean_ctor_get(v_snd_2547_, 1);
lean_inc(v_snd_2550_);
lean_dec(v_snd_2547_);
v___x_2551_ = lean_apply_3(v_h__1_2546_, v_fst_2548_, v_fst_2549_, v_snd_2550_);
return v___x_2551_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__3_splitter___boxed(lean_object* v_00_u03b1_2552_, lean_object* v_cands_2553_, lean_object* v_motive_2554_, lean_object* v_x_2555_, lean_object* v_h__1_2556_){
_start:
{
lean_object* v_res_2557_; 
v_res_2557_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__3_splitter(v_00_u03b1_2552_, v_cands_2553_, v_motive_2554_, v_x_2555_, v_h__1_2556_);
lean_dec_ref(v_cands_2553_);
return v_res_2557_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__3_splitter___redArg(lean_object* v_x_2558_, lean_object* v_h__1_2559_){
_start:
{
lean_object* v___x_2560_; 
v___x_2560_ = lean_apply_2(v_h__1_2559_, v_x_2558_, lean_box(0));
return v___x_2560_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__3_splitter(lean_object* v_00_u03b1_2561_, lean_object* v_cands_2562_, lean_object* v_motive_2563_, lean_object* v_x_2564_, lean_object* v_h__1_2565_){
_start:
{
lean_object* v___x_2566_; 
v___x_2566_ = lean_apply_2(v_h__1_2565_, v_x_2564_, lean_box(0));
return v___x_2566_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__3_splitter___boxed(lean_object* v_00_u03b1_2567_, lean_object* v_cands_2568_, lean_object* v_motive_2569_, lean_object* v_x_2570_, lean_object* v_h__1_2571_){
_start:
{
lean_object* v_res_2572_; 
v_res_2572_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__3_splitter(v_00_u03b1_2567_, v_cands_2568_, v_motive_2569_, v_x_2570_, v_h__1_2571_);
lean_dec_ref(v_cands_2568_);
return v_res_2572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__1_splitter___redArg(lean_object* v_x_2573_, lean_object* v_h__1_2574_){
_start:
{
lean_object* v___x_2575_; 
v___x_2575_ = lean_apply_3(v_h__1_2574_, v_x_2573_, lean_box(0), lean_box(0));
return v___x_2575_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__1_splitter(lean_object* v_00_u03b1_2576_, lean_object* v_cands_2577_, lean_object* v_idx_2578_, lean_object* v_motive_2579_, lean_object* v_x_2580_, lean_object* v_h__1_2581_){
_start:
{
lean_object* v___x_2582_; 
v___x_2582_ = lean_apply_3(v_h__1_2581_, v_x_2580_, lean_box(0), lean_box(0));
return v___x_2582_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__1_splitter___boxed(lean_object* v_00_u03b1_2583_, lean_object* v_cands_2584_, lean_object* v_idx_2585_, lean_object* v_motive_2586_, lean_object* v_x_2587_, lean_object* v_h__1_2588_){
_start:
{
lean_object* v_res_2589_; 
v_res_2589_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather_match__1_splitter(v_00_u03b1_2583_, v_cands_2584_, v_idx_2585_, v_motive_2586_, v_x_2587_, v_h__1_2588_);
lean_dec(v_idx_2585_);
lean_dec_ref(v_cands_2584_);
return v_res_2589_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg___cold(lean_object* v_single_2590_, lean_object* v_multi_2591_, lean_object* v_sorted_2592_, lean_object* v_idx_2593_, lean_object* v_s_2594_){
_start:
{
lean_object* v___x_2595_; uint8_t v___x_2596_; 
v___x_2595_ = lean_array_get_size(v_sorted_2592_);
v___x_2596_ = lean_nat_dec_lt(v_idx_2593_, v___x_2595_);
if (v___x_2596_ == 0)
{
lean_dec(v_multi_2591_);
lean_dec(v_single_2590_);
return v_s_2594_;
}
else
{
lean_object* v___x_2597_; lean_object* v_snd_2598_; lean_object* v_fst_2599_; lean_object* v_fst_2600_; lean_object* v_snd_2601_; lean_object* v___x_2602_; lean_object* v_idx_2603_; uint8_t v___x_2604_; 
v___x_2597_ = lean_array_fget_borrowed(v_sorted_2592_, v_idx_2593_);
v_snd_2598_ = lean_ctor_get(v___x_2597_, 1);
v_fst_2599_ = lean_ctor_get(v___x_2597_, 0);
v_fst_2600_ = lean_ctor_get(v_snd_2598_, 0);
v_snd_2601_ = lean_ctor_get(v_snd_2598_, 1);
v___x_2602_ = lean_unsigned_to_nat(1u);
v_idx_2603_ = lean_nat_add(v_idx_2593_, v___x_2602_);
v___x_2604_ = lean_nat_dec_lt(v_idx_2603_, v___x_2595_);
if (v___x_2604_ == 0)
{
lean_object* v___x_2605_; lean_object* v___x_2606_; 
lean_inc(v_single_2590_);
lean_inc(v_snd_2601_);
lean_inc(v_fst_2600_);
v___x_2605_ = lean_apply_3(v_single_2590_, v_s_2594_, v_fst_2600_, v_snd_2601_);
v___x_2606_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(v_single_2590_, v_multi_2591_, v_sorted_2592_, v_idx_2603_, v___x_2605_);
return v___x_2606_;
}
else
{
lean_object* v___x_2607_; lean_object* v_fst_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2630_; 
v___x_2607_ = lean_array_fget(v_sorted_2592_, v_idx_2603_);
v_fst_2608_ = lean_ctor_get(v___x_2607_, 0);
v_isSharedCheck_2630_ = !lean_is_exclusive(v___x_2607_);
if (v_isSharedCheck_2630_ == 0)
{
lean_object* v_unused_2631_; 
v_unused_2631_ = lean_ctor_get(v___x_2607_, 1);
lean_dec(v_unused_2631_);
v___x_2610_ = v___x_2607_;
v_isShared_2611_ = v_isSharedCheck_2630_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_fst_2608_);
lean_dec(v___x_2607_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2630_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
uint64_t v___x_2612_; uint64_t v___x_2613_; uint8_t v___x_2614_; 
v___x_2612_ = lean_unbox_uint64(v_fst_2608_);
lean_dec(v_fst_2608_);
v___x_2613_ = lean_unbox_uint64(v_fst_2599_);
v___x_2614_ = lean_uint64_dec_eq(v___x_2612_, v___x_2613_);
if (v___x_2614_ == 0)
{
lean_object* v___x_2615_; lean_object* v___x_2616_; 
lean_del_object(v___x_2610_);
lean_inc(v_single_2590_);
lean_inc(v_snd_2601_);
lean_inc(v_fst_2600_);
v___x_2615_ = lean_apply_3(v_single_2590_, v_s_2594_, v_fst_2600_, v_snd_2601_);
v___x_2616_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(v_single_2590_, v_multi_2591_, v_sorted_2592_, v_idx_2603_, v___x_2615_);
return v___x_2616_;
}
else
{
lean_object* v___x_2618_; 
lean_inc(v_snd_2601_);
lean_inc(v_fst_2600_);
if (v_isShared_2611_ == 0)
{
lean_ctor_set(v___x_2610_, 1, v_snd_2601_);
lean_ctor_set(v___x_2610_, 0, v_fst_2600_);
v___x_2618_ = v___x_2610_;
goto v_reusejp_2617_;
}
else
{
lean_object* v_reuseFailAlloc_2629_; 
v_reuseFailAlloc_2629_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2629_, 0, v_fst_2600_);
lean_ctor_set(v_reuseFailAlloc_2629_, 1, v_snd_2601_);
v___x_2618_ = v_reuseFailAlloc_2629_;
goto v_reusejp_2617_;
}
v_reusejp_2617_:
{
lean_object* v___x_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; uint64_t v___x_2622_; lean_object* v_val_2623_; lean_object* v_fst_2624_; lean_object* v_snd_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; 
v___x_2619_ = lean_mk_empty_array_with_capacity(v___x_2602_);
lean_inc_ref(v___x_2619_);
v___x_2620_ = lean_array_push(v___x_2619_, v___x_2618_);
v___x_2621_ = lean_array_push(v___x_2619_, v___x_2620_);
v___x_2622_ = lean_unbox_uint64(v_fst_2599_);
v_val_2623_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(v_sorted_2592_, v___x_2622_, v_idx_2603_, v___x_2621_);
v_fst_2624_ = lean_ctor_get(v_val_2623_, 0);
lean_inc(v_fst_2624_);
v_snd_2625_ = lean_ctor_get(v_val_2623_, 1);
lean_inc(v_snd_2625_);
lean_dec_ref(v_val_2623_);
v___x_2626_ = lean_unsigned_to_nat(0u);
lean_inc(v_multi_2591_);
lean_inc(v_single_2590_);
v___x_2627_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg(v_single_2590_, v_multi_2591_, v_fst_2624_, v___x_2626_, v_s_2594_);
lean_dec(v_fst_2624_);
v___x_2628_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(v_single_2590_, v_multi_2591_, v_sorted_2592_, v_snd_2625_, v___x_2627_);
return v___x_2628_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(lean_object* v_single_2632_, lean_object* v_multi_2633_, lean_object* v_sorted_2634_, lean_object* v_idx_2635_, lean_object* v_s_2636_){
_start:
{
lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; uint8_t v___x_2640_; 
v___x_2637_ = lean_unsigned_to_nat(1u);
v___x_2638_ = lean_nat_add(v_idx_2635_, v___x_2637_);
v___x_2639_ = lean_array_get_size(v_sorted_2634_);
v___x_2640_ = lean_nat_dec_lt(v___x_2638_, v___x_2639_);
if (v___x_2640_ == 0)
{
lean_object* v___x_2641_; 
lean_dec(v___x_2638_);
v___x_2641_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg___cold(v_single_2632_, v_multi_2633_, v_sorted_2634_, v_idx_2635_, v_s_2636_);
lean_dec(v_idx_2635_);
return v___x_2641_;
}
else
{
lean_object* v___x_2642_; lean_object* v_snd_2643_; lean_object* v_fst_2644_; lean_object* v_fst_2645_; lean_object* v_snd_2646_; lean_object* v___x_2647_; lean_object* v_fst_2648_; lean_object* v___x_2650_; uint8_t v_isShared_2651_; uint8_t v_isSharedCheck_2670_; 
v___x_2642_ = lean_array_fget_borrowed(v_sorted_2634_, v_idx_2635_);
lean_dec(v_idx_2635_);
v_snd_2643_ = lean_ctor_get(v___x_2642_, 1);
v_fst_2644_ = lean_ctor_get(v___x_2642_, 0);
v_fst_2645_ = lean_ctor_get(v_snd_2643_, 0);
v_snd_2646_ = lean_ctor_get(v_snd_2643_, 1);
v___x_2647_ = lean_array_fget(v_sorted_2634_, v___x_2638_);
v_fst_2648_ = lean_ctor_get(v___x_2647_, 0);
v_isSharedCheck_2670_ = !lean_is_exclusive(v___x_2647_);
if (v_isSharedCheck_2670_ == 0)
{
lean_object* v_unused_2671_; 
v_unused_2671_ = lean_ctor_get(v___x_2647_, 1);
lean_dec(v_unused_2671_);
v___x_2650_ = v___x_2647_;
v_isShared_2651_ = v_isSharedCheck_2670_;
goto v_resetjp_2649_;
}
else
{
lean_inc(v_fst_2648_);
lean_dec(v___x_2647_);
v___x_2650_ = lean_box(0);
v_isShared_2651_ = v_isSharedCheck_2670_;
goto v_resetjp_2649_;
}
v_resetjp_2649_:
{
uint64_t v___x_2652_; uint64_t v___x_2653_; uint8_t v___x_2654_; 
v___x_2652_ = lean_unbox_uint64(v_fst_2648_);
lean_dec(v_fst_2648_);
v___x_2653_ = lean_unbox_uint64(v_fst_2644_);
v___x_2654_ = lean_uint64_dec_eq(v___x_2652_, v___x_2653_);
if (v___x_2654_ == 0)
{
lean_object* v___x_2655_; 
lean_del_object(v___x_2650_);
lean_inc(v_single_2632_);
lean_inc(v_snd_2646_);
lean_inc(v_fst_2645_);
v___x_2655_ = lean_apply_3(v_single_2632_, v_s_2636_, v_fst_2645_, v_snd_2646_);
v_idx_2635_ = v___x_2638_;
v_s_2636_ = v___x_2655_;
goto _start;
}
else
{
lean_object* v___x_2658_; 
lean_inc(v_snd_2646_);
lean_inc(v_fst_2645_);
if (v_isShared_2651_ == 0)
{
lean_ctor_set(v___x_2650_, 1, v_snd_2646_);
lean_ctor_set(v___x_2650_, 0, v_fst_2645_);
v___x_2658_ = v___x_2650_;
goto v_reusejp_2657_;
}
else
{
lean_object* v_reuseFailAlloc_2669_; 
v_reuseFailAlloc_2669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2669_, 0, v_fst_2645_);
lean_ctor_set(v_reuseFailAlloc_2669_, 1, v_snd_2646_);
v___x_2658_ = v_reuseFailAlloc_2669_;
goto v_reusejp_2657_;
}
v_reusejp_2657_:
{
lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; uint64_t v___x_2662_; lean_object* v_val_2663_; lean_object* v_fst_2664_; lean_object* v_snd_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; 
v___x_2659_ = lean_mk_empty_array_with_capacity(v___x_2637_);
lean_inc_ref(v___x_2659_);
v___x_2660_ = lean_array_push(v___x_2659_, v___x_2658_);
v___x_2661_ = lean_array_push(v___x_2659_, v___x_2660_);
v___x_2662_ = lean_unbox_uint64(v_fst_2644_);
v_val_2663_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(v_sorted_2634_, v___x_2662_, v___x_2638_, v___x_2661_);
v_fst_2664_ = lean_ctor_get(v_val_2663_, 0);
lean_inc(v_fst_2664_);
v_snd_2665_ = lean_ctor_get(v_val_2663_, 1);
lean_inc(v_snd_2665_);
lean_dec_ref(v_val_2663_);
v___x_2666_ = lean_unsigned_to_nat(0u);
lean_inc(v_multi_2633_);
lean_inc(v_single_2632_);
v___x_2667_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg(v_single_2632_, v_multi_2633_, v_fst_2664_, v___x_2666_, v_s_2636_);
lean_dec(v_fst_2664_);
v_idx_2635_ = v_snd_2665_;
v_s_2636_ = v___x_2667_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg___boxed(lean_object* v_single_2672_, lean_object* v_multi_2673_, lean_object* v_sorted_2674_, lean_object* v_idx_2675_, lean_object* v_s_2676_){
_start:
{
lean_object* v_res_2677_; 
v_res_2677_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(v_single_2672_, v_multi_2673_, v_sorted_2674_, v_idx_2675_, v_s_2676_);
lean_dec_ref(v_sorted_2674_);
return v_res_2677_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg___cold___boxed(lean_object* v_single_2678_, lean_object* v_multi_2679_, lean_object* v_sorted_2680_, lean_object* v_idx_2681_, lean_object* v_s_2682_){
_start:
{
lean_object* v_res_2683_; 
v_res_2683_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg___cold(v_single_2678_, v_multi_2679_, v_sorted_2680_, v_idx_2681_, v_s_2682_);
lean_dec(v_idx_2681_);
lean_dec_ref(v_sorted_2680_);
return v_res_2683_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go(lean_object* v_00_u03b1_2684_, lean_object* v_00_u03c3_2685_, lean_object* v_cands_2686_, lean_object* v_single_2687_, lean_object* v_multi_2688_, lean_object* v_sorted_2689_, lean_object* v_idx_2690_, lean_object* v_s_2691_){
_start:
{
lean_object* v___x_2692_; 
v___x_2692_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(v_single_2687_, v_multi_2688_, v_sorted_2689_, v_idx_2690_, v_s_2691_);
return v___x_2692_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___boxed(lean_object* v_00_u03b1_2693_, lean_object* v_00_u03c3_2694_, lean_object* v_cands_2695_, lean_object* v_single_2696_, lean_object* v_multi_2697_, lean_object* v_sorted_2698_, lean_object* v_idx_2699_, lean_object* v_s_2700_){
_start:
{
lean_object* v_res_2701_; 
v_res_2701_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go(v_00_u03b1_2693_, v_00_u03c3_2694_, v_cands_2695_, v_single_2696_, v_multi_2697_, v_sorted_2698_, v_idx_2699_, v_s_2700_);
lean_dec_ref(v_sorted_2698_);
lean_dec_ref(v_cands_2695_);
return v_res_2701_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__1_splitter___redArg(lean_object* v_x_2702_, lean_object* v_h__1_2703_){
_start:
{
lean_object* v_fst_2704_; lean_object* v_snd_2705_; lean_object* v___x_2706_; 
v_fst_2704_ = lean_ctor_get(v_x_2702_, 0);
lean_inc(v_fst_2704_);
v_snd_2705_ = lean_ctor_get(v_x_2702_, 1);
lean_inc(v_snd_2705_);
lean_dec_ref(v_x_2702_);
v___x_2706_ = lean_apply_4(v_h__1_2703_, v_fst_2704_, v_snd_2705_, lean_box(0), lean_box(0));
return v___x_2706_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__1_splitter(lean_object* v_00_u03b1_2707_, lean_object* v_cands_2708_, lean_object* v_idx_2709_, lean_object* v_motive_2710_, lean_object* v_x_2711_, lean_object* v_h__1_2712_){
_start:
{
lean_object* v_fst_2713_; lean_object* v_snd_2714_; lean_object* v___x_2715_; 
v_fst_2713_ = lean_ctor_get(v_x_2711_, 0);
lean_inc(v_fst_2713_);
v_snd_2714_ = lean_ctor_get(v_x_2711_, 1);
lean_inc(v_snd_2714_);
lean_dec_ref(v_x_2711_);
v___x_2715_ = lean_apply_4(v_h__1_2712_, v_fst_2713_, v_snd_2714_, lean_box(0), lean_box(0));
return v___x_2715_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__1_splitter___boxed(lean_object* v_00_u03b1_2716_, lean_object* v_cands_2717_, lean_object* v_idx_2718_, lean_object* v_motive_2719_, lean_object* v_x_2720_, lean_object* v_h__1_2721_){
_start:
{
lean_object* v_res_2722_; 
v_res_2722_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go_match__1_splitter(v_00_u03b1_2716_, v_cands_2717_, v_idx_2718_, v_motive_2719_, v_x_2720_, v_h__1_2721_);
lean_dec(v_idx_2718_);
lean_dec_ref(v_cands_2717_);
return v_res_2722_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__0(lean_object* v_a_2723_, lean_object* v_x_2724_, lean_object* v___y_2725_){
_start:
{
lean_object* v_snd_2726_; lean_object* v___y_2728_; 
v_snd_2726_ = lean_ctor_get(v_a_2723_, 1);
switch(lean_obj_tag(v_snd_2726_))
{
case 0:
{
lean_object* v___x_2732_; 
v___x_2732_ = ((lean_object*)(l_Lean_instInhabitedConstTrie___redArg___closed__0));
v___y_2728_ = v___x_2732_;
goto v___jp_2727_;
}
case 1:
{
lean_object* v_children_2733_; 
v_children_2733_ = lean_ctor_get(v_snd_2726_, 1);
v___y_2728_ = v_children_2733_;
goto v___jp_2727_;
}
default: 
{
lean_object* v_children_2734_; 
v_children_2734_ = lean_ctor_get(v_snd_2726_, 2);
v___y_2728_ = v_children_2734_;
goto v___jp_2727_;
}
}
v___jp_2727_:
{
lean_object* v___x_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; 
v___x_2729_ = lean_array_get_size(v___y_2728_);
v___x_2730_ = lean_nat_add(v___y_2725_, v___x_2729_);
v___x_2731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2731_, 0, v___x_2730_);
return v___x_2731_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__0___boxed(lean_object* v_a_2735_, lean_object* v_x_2736_, lean_object* v___y_2737_){
_start:
{
lean_object* v_res_2738_; 
v_res_2738_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__0(v_a_2735_, v_x_2736_, v___y_2737_);
lean_dec(v___y_2737_);
lean_dec_ref(v_a_2735_);
return v_res_2738_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__1(lean_object* v_fst_2739_, lean_object* v_c_2740_, lean_object* v_h_x27_2741_, lean_object* v_____s_2742_){
_start:
{
uint64_t v___y_2744_; lean_object* v___y_2751_; lean_object* v_key_2754_; 
v_key_2754_ = lean_ctor_get(v_c_2740_, 0);
lean_inc(v_key_2754_);
v___y_2751_ = v_key_2754_;
goto v___jp_2750_;
v___jp_2743_:
{
lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; 
v___x_2745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2745_, 0, v_fst_2739_);
lean_ctor_set(v___x_2745_, 1, v_c_2740_);
v___x_2746_ = lean_box_uint64(v___y_2744_);
v___x_2747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2747_, 0, v___x_2746_);
lean_ctor_set(v___x_2747_, 1, v___x_2745_);
v___x_2748_ = lean_array_push(v_____s_2742_, v___x_2747_);
v___x_2749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2749_, 0, v___x_2748_);
return v___x_2749_;
}
v___jp_2750_:
{
if (lean_obj_tag(v___y_2751_) == 0)
{
uint64_t v___x_2752_; 
v___x_2752_ = 1723ULL;
v___y_2744_ = v___x_2752_;
goto v___jp_2743_;
}
else
{
uint64_t v_hash_2753_; 
v_hash_2753_ = lean_ctor_get_uint64(v___y_2751_, sizeof(void*)*2);
lean_dec(v___y_2751_);
v___y_2744_ = v_hash_2753_;
goto v___jp_2743_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__2(lean_object* v___x_2755_, lean_object* v_p_2756_, lean_object* v_h_2757_, lean_object* v_____s_2758_){
_start:
{
lean_object* v_fst_2759_; lean_object* v_snd_2760_; lean_object* v___f_2761_; lean_object* v___y_2763_; 
v_fst_2759_ = lean_ctor_get(v_p_2756_, 0);
lean_inc(v_fst_2759_);
v_snd_2760_ = lean_ctor_get(v_p_2756_, 1);
lean_inc(v_snd_2760_);
lean_dec_ref(v_p_2756_);
v___f_2761_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__1), 4, 1);
lean_closure_set(v___f_2761_, 0, v_fst_2759_);
switch(lean_obj_tag(v_snd_2760_))
{
case 0:
{
lean_object* v___x_2768_; 
lean_dec_ref_known(v_snd_2760_, 2);
v___x_2768_ = ((lean_object*)(l_Lean_instInhabitedConstTrie___redArg___closed__0));
v___y_2763_ = v___x_2768_;
goto v___jp_2762_;
}
case 1:
{
lean_object* v_children_2769_; 
v_children_2769_ = lean_ctor_get(v_snd_2760_, 1);
lean_inc_ref(v_children_2769_);
lean_dec_ref_known(v_snd_2760_, 2);
v___y_2763_ = v_children_2769_;
goto v___jp_2762_;
}
default: 
{
lean_object* v_children_2770_; 
v_children_2770_ = lean_ctor_get(v_snd_2760_, 2);
lean_inc_ref(v_children_2770_);
lean_dec_ref_known(v_snd_2760_, 3);
v___y_2763_ = v_children_2770_;
goto v___jp_2762_;
}
}
v___jp_2762_:
{
size_t v_sz_2764_; size_t v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; 
v_sz_2764_ = lean_array_size(v___y_2763_);
v___x_2765_ = ((size_t)0ULL);
v___x_2766_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2755_, v___y_2763_, v___f_2761_, v_sz_2764_, v___x_2765_, v_____s_2758_);
v___x_2767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2767_, 0, v___x_2766_);
return v___x_2767_;
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__3(lean_object* v_x_2771_, lean_object* v_x_2772_){
_start:
{
lean_object* v_snd_2773_; lean_object* v_snd_2774_; lean_object* v_fst_2775_; lean_object* v_fst_2776_; lean_object* v_fst_2777_; lean_object* v_fst_2778_; uint64_t v___x_2779_; uint64_t v___x_2780_; uint8_t v___x_2781_; 
v_snd_2773_ = lean_ctor_get(v_x_2771_, 1);
v_snd_2774_ = lean_ctor_get(v_x_2772_, 1);
v_fst_2775_ = lean_ctor_get(v_x_2771_, 0);
v_fst_2776_ = lean_ctor_get(v_snd_2773_, 0);
v_fst_2777_ = lean_ctor_get(v_x_2772_, 0);
v_fst_2778_ = lean_ctor_get(v_snd_2774_, 0);
v___x_2779_ = lean_unbox_uint64(v_fst_2775_);
v___x_2780_ = lean_unbox_uint64(v_fst_2777_);
v___x_2781_ = lean_uint64_dec_lt(v___x_2779_, v___x_2780_);
if (v___x_2781_ == 0)
{
uint64_t v___x_2782_; uint64_t v___x_2783_; uint8_t v___x_2784_; 
v___x_2782_ = lean_unbox_uint64(v_fst_2775_);
v___x_2783_ = lean_unbox_uint64(v_fst_2777_);
v___x_2784_ = lean_uint64_dec_eq(v___x_2782_, v___x_2783_);
if (v___x_2784_ == 0)
{
return v___x_2784_;
}
else
{
uint8_t v___x_2785_; 
v___x_2785_ = lean_nat_dec_lt(v_fst_2776_, v_fst_2778_);
return v___x_2785_;
}
}
else
{
return v___x_2781_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__3___boxed(lean_object* v_x_2786_, lean_object* v_x_2787_){
_start:
{
uint8_t v_res_2788_; lean_object* v_r_2789_; 
v_res_2788_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__3(v_x_2786_, v_x_2787_);
lean_dec_ref(v_x_2787_);
lean_dec_ref(v_x_2786_);
v_r_2789_ = lean_box(v_res_2788_);
return v_r_2789_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg(lean_object* v_cands_2813_, lean_object* v_init_2814_, lean_object* v_single_2815_, lean_object* v_multi_2816_){
_start:
{
lean_object* v___f_2817_; lean_object* v___x_2818_; lean_object* v___f_2819_; lean_object* v_total_2820_; size_t v_sz_2821_; size_t v___x_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; uint8_t v___x_2827_; 
v___f_2817_ = ((lean_object*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__0));
v___x_2818_ = ((lean_object*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__10));
v___f_2819_ = ((lean_object*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__11));
v_total_2820_ = lean_unsigned_to_nat(0u);
v_sz_2821_ = lean_array_size(v_cands_2813_);
v___x_2822_ = ((size_t)0ULL);
lean_inc_ref(v_cands_2813_);
v___x_2823_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2818_, v_cands_2813_, v___f_2817_, v_sz_2821_, v___x_2822_, v_total_2820_);
v___x_2824_ = lean_mk_empty_array_with_capacity(v___x_2823_);
lean_dec(v___x_2823_);
v___x_2825_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2818_, v_cands_2813_, v___f_2819_, v_sz_2821_, v___x_2822_, v___x_2824_);
v___x_2826_ = lean_array_get_size(v___x_2825_);
v___x_2827_ = lean_nat_dec_eq(v___x_2826_, v_total_2820_);
if (v___x_2827_ == 0)
{
lean_object* v___f_2828_; lean_object* v___y_2830_; lean_object* v___y_2831_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___y_2837_; uint8_t v___x_2839_; 
v___f_2828_ = ((lean_object*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__12));
v___x_2834_ = lean_unsigned_to_nat(1u);
v___x_2835_ = lean_nat_sub(v___x_2826_, v___x_2834_);
v___x_2839_ = lean_nat_dec_le(v_total_2820_, v___x_2835_);
if (v___x_2839_ == 0)
{
lean_inc(v___x_2835_);
v___y_2837_ = v___x_2835_;
goto v___jp_2836_;
}
else
{
v___y_2837_ = v_total_2820_;
goto v___jp_2836_;
}
v___jp_2829_:
{
lean_object* v___x_2832_; lean_object* v___x_2833_; 
v___x_2832_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_2828_, v___x_2826_, v___x_2825_, v___y_2830_, v___y_2831_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_2831_);
v___x_2833_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(v_single_2815_, v_multi_2816_, v___x_2832_, v_total_2820_, v_init_2814_);
lean_dec_ref(v___x_2832_);
return v___x_2833_;
}
v___jp_2836_:
{
uint8_t v___x_2838_; 
v___x_2838_ = lean_nat_dec_le(v___y_2837_, v___x_2835_);
if (v___x_2838_ == 0)
{
lean_dec(v___x_2835_);
lean_inc(v___y_2837_);
v___y_2830_ = v___y_2837_;
v___y_2831_ = v___y_2837_;
goto v___jp_2829_;
}
else
{
v___y_2830_ = v___y_2837_;
v___y_2831_ = v___x_2835_;
goto v___jp_2829_;
}
}
}
else
{
lean_object* v___x_2840_; 
v___x_2840_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(v_single_2815_, v_multi_2816_, v___x_2825_, v_total_2820_, v_init_2814_);
lean_dec(v___x_2825_);
return v___x_2840_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups(lean_object* v_00_u03b1_2841_, lean_object* v_00_u03c3_2842_, lean_object* v_cands_2843_, lean_object* v_init_2844_, lean_object* v_single_2845_, lean_object* v_multi_2846_){
_start:
{
lean_object* v___f_2847_; lean_object* v___x_2848_; lean_object* v___f_2849_; lean_object* v_total_2850_; size_t v_sz_2851_; size_t v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; uint8_t v___x_2857_; 
v___f_2847_ = ((lean_object*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__0));
v___x_2848_ = ((lean_object*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__10));
v___f_2849_ = ((lean_object*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__11));
v_total_2850_ = lean_unsigned_to_nat(0u);
v_sz_2851_ = lean_array_size(v_cands_2843_);
v___x_2852_ = ((size_t)0ULL);
lean_inc_ref(v_cands_2843_);
v___x_2853_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2848_, v_cands_2843_, v___f_2847_, v_sz_2851_, v___x_2852_, v_total_2850_);
v___x_2854_ = lean_mk_empty_array_with_capacity(v___x_2853_);
lean_dec(v___x_2853_);
v___x_2855_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2848_, v_cands_2843_, v___f_2849_, v_sz_2851_, v___x_2852_, v___x_2854_);
v___x_2856_ = lean_array_get_size(v___x_2855_);
v___x_2857_ = lean_nat_dec_eq(v___x_2856_, v_total_2850_);
if (v___x_2857_ == 0)
{
lean_object* v___f_2858_; lean_object* v___y_2860_; lean_object* v___y_2861_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___y_2867_; uint8_t v___x_2869_; 
v___f_2858_ = ((lean_object*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___closed__12));
v___x_2864_ = lean_unsigned_to_nat(1u);
v___x_2865_ = lean_nat_sub(v___x_2856_, v___x_2864_);
v___x_2869_ = lean_nat_dec_le(v_total_2850_, v___x_2865_);
if (v___x_2869_ == 0)
{
lean_inc(v___x_2865_);
v___y_2867_ = v___x_2865_;
goto v___jp_2866_;
}
else
{
v___y_2867_ = v_total_2850_;
goto v___jp_2866_;
}
v___jp_2859_:
{
lean_object* v___x_2862_; lean_object* v___x_2863_; 
v___x_2862_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_2858_, v___x_2856_, v___x_2855_, v___y_2860_, v___y_2861_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_2861_);
v___x_2863_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(v_single_2845_, v_multi_2846_, v___x_2862_, v_total_2850_, v_init_2844_);
lean_dec_ref(v___x_2862_);
return v___x_2863_;
}
v___jp_2866_:
{
uint8_t v___x_2868_; 
v___x_2868_ = lean_nat_dec_le(v___y_2867_, v___x_2865_);
if (v___x_2868_ == 0)
{
lean_dec(v___x_2865_);
lean_inc(v___y_2867_);
v___y_2860_ = v___y_2867_;
v___y_2861_ = v___y_2867_;
goto v___jp_2859_;
}
else
{
v___y_2860_ = v___y_2867_;
v___y_2861_ = v___x_2865_;
goto v___jp_2859_;
}
}
}
else
{
lean_object* v___x_2870_; 
v___x_2870_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___redArg(v_single_2845_, v_multi_2846_, v___x_2855_, v_total_2850_, v_init_2844_);
lean_dec(v___x_2855_);
return v___x_2870_;
}
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg(lean_object* v_covered_2873_, lean_object* v_as_2874_, size_t v_sz_2875_, size_t v_i_2876_, uint64_t v_b_2877_){
_start:
{
uint8_t v___x_2878_; 
v___x_2878_ = lean_usize_dec_lt(v_i_2876_, v_sz_2875_);
if (v___x_2878_ == 0)
{
return v_b_2877_;
}
else
{
lean_object* v_a_2879_; lean_object* v_fst_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; uint64_t v___x_2883_; uint64_t v___x_2884_; size_t v___x_2885_; size_t v___x_2886_; 
v_a_2879_ = lean_array_uget_borrowed(v_as_2874_, v_i_2876_);
v_fst_2880_ = lean_ctor_get(v_a_2879_, 0);
v___x_2881_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg___boxed__const__1));
v___x_2882_ = lean_array_get_borrowed(v___x_2881_, v_covered_2873_, v_fst_2880_);
v___x_2883_ = lean_unbox_uint64(v___x_2882_);
v___x_2884_ = lean_uint64_land(v_b_2877_, v___x_2883_);
v___x_2885_ = ((size_t)1ULL);
v___x_2886_ = lean_usize_add(v_i_2876_, v___x_2885_);
v_i_2876_ = v___x_2886_;
v_b_2877_ = v___x_2884_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg___boxed(lean_object* v_covered_2888_, lean_object* v_as_2889_, lean_object* v_sz_2890_, lean_object* v_i_2891_, lean_object* v_b_2892_){
_start:
{
size_t v_sz_boxed_2893_; size_t v_i_boxed_2894_; uint64_t v_b_boxed_2895_; uint64_t v_res_2896_; lean_object* v_r_2897_; 
v_sz_boxed_2893_ = lean_unbox_usize(v_sz_2890_);
lean_dec(v_sz_2890_);
v_i_boxed_2894_ = lean_unbox_usize(v_i_2891_);
lean_dec(v_i_2891_);
v_b_boxed_2895_ = lean_unbox_uint64(v_b_2892_);
lean_dec_ref(v_b_2892_);
v_res_2896_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg(v_covered_2888_, v_as_2889_, v_sz_boxed_2893_, v_i_boxed_2894_, v_b_boxed_2895_);
lean_dec_ref(v_as_2889_);
lean_dec_ref(v_covered_2888_);
v_r_2897_ = lean_box_uint64(v_res_2896_);
return v_r_2897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___redArg(lean_object* v_fst_2898_, lean_object* v_snd_2899_, lean_object* v_as_2900_, size_t v_sz_2901_, size_t v_i_2902_, lean_object* v_b_2903_){
_start:
{
uint8_t v___x_2904_; 
v___x_2904_ = lean_usize_dec_lt(v_i_2902_, v_sz_2901_);
if (v___x_2904_ == 0)
{
lean_dec(v_fst_2898_);
return v_b_2903_;
}
else
{
lean_object* v_a_2905_; uint64_t v___y_2907_; lean_object* v___y_2916_; lean_object* v_key_2919_; 
v_a_2905_ = lean_array_uget_borrowed(v_as_2900_, v_i_2902_);
v_key_2919_ = lean_ctor_get(v_a_2905_, 0);
v___y_2916_ = v_key_2919_;
goto v___jp_2915_;
v___jp_2906_:
{
lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; size_t v___x_2912_; size_t v___x_2913_; 
lean_inc(v_a_2905_);
lean_inc(v_fst_2898_);
v___x_2908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2908_, 0, v_fst_2898_);
lean_ctor_set(v___x_2908_, 1, v_a_2905_);
v___x_2909_ = lean_box_uint64(v___y_2907_);
v___x_2910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2910_, 0, v___x_2909_);
lean_ctor_set(v___x_2910_, 1, v___x_2908_);
v___x_2911_ = lean_array_push(v_b_2903_, v___x_2910_);
v___x_2912_ = ((size_t)1ULL);
v___x_2913_ = lean_usize_add(v_i_2902_, v___x_2912_);
v_i_2902_ = v___x_2913_;
v_b_2903_ = v___x_2911_;
goto _start;
}
v___jp_2915_:
{
if (lean_obj_tag(v___y_2916_) == 0)
{
uint64_t v___x_2917_; 
v___x_2917_ = 1723ULL;
v___y_2907_ = v___x_2917_;
goto v___jp_2906_;
}
else
{
uint64_t v_hash_2918_; 
v_hash_2918_ = lean_ctor_get_uint64(v___y_2916_, sizeof(void*)*2);
v___y_2907_ = v_hash_2918_;
goto v___jp_2906_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___redArg___boxed(lean_object* v_fst_2920_, lean_object* v_snd_2921_, lean_object* v_as_2922_, lean_object* v_sz_2923_, lean_object* v_i_2924_, lean_object* v_b_2925_){
_start:
{
size_t v_sz_boxed_2926_; size_t v_i_boxed_2927_; lean_object* v_res_2928_; 
v_sz_boxed_2926_ = lean_unbox_usize(v_sz_2923_);
lean_dec(v_sz_2923_);
v_i_boxed_2927_ = lean_unbox_usize(v_i_2924_);
lean_dec(v_i_2924_);
v_res_2928_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___redArg(v_fst_2920_, v_snd_2921_, v_as_2922_, v_sz_boxed_2926_, v_i_boxed_2927_, v_b_2925_);
lean_dec_ref(v_as_2922_);
lean_dec_ref(v_snd_2921_);
return v_res_2928_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___redArg(lean_object* v_as_2929_, size_t v_sz_2930_, size_t v_i_2931_, lean_object* v_b_2932_){
_start:
{
uint8_t v___x_2933_; 
v___x_2933_ = lean_usize_dec_lt(v_i_2931_, v_sz_2930_);
if (v___x_2933_ == 0)
{
return v_b_2932_;
}
else
{
lean_object* v_a_2934_; lean_object* v_fst_2935_; lean_object* v_snd_2936_; lean_object* v___y_2938_; 
v_a_2934_ = lean_array_uget_borrowed(v_as_2929_, v_i_2931_);
v_fst_2935_ = lean_ctor_get(v_a_2934_, 0);
v_snd_2936_ = lean_ctor_get(v_a_2934_, 1);
switch(lean_obj_tag(v_snd_2936_))
{
case 0:
{
lean_object* v___x_2945_; 
v___x_2945_ = ((lean_object*)(l_Lean_instInhabitedConstTrie___redArg___closed__0));
v___y_2938_ = v___x_2945_;
goto v___jp_2937_;
}
case 1:
{
lean_object* v_children_2946_; 
v_children_2946_ = lean_ctor_get(v_snd_2936_, 1);
lean_inc_ref(v_children_2946_);
v___y_2938_ = v_children_2946_;
goto v___jp_2937_;
}
default: 
{
lean_object* v_children_2947_; 
v_children_2947_ = lean_ctor_get(v_snd_2936_, 2);
lean_inc_ref(v_children_2947_);
v___y_2938_ = v_children_2947_;
goto v___jp_2937_;
}
}
v___jp_2937_:
{
size_t v_sz_2939_; size_t v___x_2940_; lean_object* v___x_2941_; size_t v___x_2942_; size_t v___x_2943_; 
v_sz_2939_ = lean_array_size(v___y_2938_);
v___x_2940_ = ((size_t)0ULL);
lean_inc(v_fst_2935_);
v___x_2941_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___redArg(v_fst_2935_, v_snd_2936_, v___y_2938_, v_sz_2939_, v___x_2940_, v_b_2932_);
lean_dec_ref(v___y_2938_);
v___x_2942_ = ((size_t)1ULL);
v___x_2943_ = lean_usize_add(v_i_2931_, v___x_2942_);
v_i_2931_ = v___x_2943_;
v_b_2932_ = v___x_2941_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___redArg___boxed(lean_object* v_as_2948_, lean_object* v_sz_2949_, lean_object* v_i_2950_, lean_object* v_b_2951_){
_start:
{
size_t v_sz_boxed_2952_; size_t v_i_boxed_2953_; lean_object* v_res_2954_; 
v_sz_boxed_2952_ = lean_unbox_usize(v_sz_2949_);
lean_dec(v_sz_2949_);
v_i_boxed_2953_ = lean_unbox_usize(v_i_2950_);
lean_dec(v_i_2950_);
v_res_2954_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___redArg(v_as_2948_, v_sz_boxed_2952_, v_i_boxed_2953_, v_b_2951_);
lean_dec_ref(v_as_2948_);
return v_res_2954_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___redArg(lean_object* v_as_2955_, size_t v_i_2956_, size_t v_stop_2957_, lean_object* v_b_2958_){
_start:
{
uint8_t v___x_2959_; 
v___x_2959_ = lean_usize_dec_eq(v_i_2956_, v_stop_2957_);
if (v___x_2959_ == 0)
{
lean_object* v___x_2960_; lean_object* v_fst_2961_; lean_object* v_snd_2962_; lean_object* v___x_2964_; uint8_t v_isShared_2965_; uint8_t v_isSharedCheck_2978_; 
v___x_2960_ = lean_array_uget(v_as_2955_, v_i_2956_);
v_fst_2961_ = lean_ctor_get(v___x_2960_, 0);
v_snd_2962_ = lean_ctor_get(v___x_2960_, 1);
v_isSharedCheck_2978_ = !lean_is_exclusive(v___x_2960_);
if (v_isSharedCheck_2978_ == 0)
{
v___x_2964_ = v___x_2960_;
v_isShared_2965_ = v_isSharedCheck_2978_;
goto v_resetjp_2963_;
}
else
{
lean_inc(v_snd_2962_);
lean_inc(v_fst_2961_);
lean_dec(v___x_2960_);
v___x_2964_ = lean_box(0);
v_isShared_2965_ = v_isSharedCheck_2978_;
goto v_resetjp_2963_;
}
v_resetjp_2963_:
{
lean_object* v___y_2967_; lean_object* v_val_2972_; 
if (lean_obj_tag(v_snd_2962_) == 1)
{
lean_dec_ref_known(v_snd_2962_, 2);
lean_del_object(v___x_2964_);
lean_dec(v_fst_2961_);
v___y_2967_ = v_b_2958_;
goto v___jp_2966_;
}
else
{
lean_object* v_val_2977_; 
v_val_2977_ = lean_ctor_get(v_snd_2962_, 1);
lean_inc(v_val_2977_);
lean_dec(v_snd_2962_);
v_val_2972_ = v_val_2977_;
goto v___jp_2971_;
}
v___jp_2966_:
{
size_t v___x_2968_; size_t v___x_2969_; 
v___x_2968_ = ((size_t)1ULL);
v___x_2969_ = lean_usize_add(v_i_2956_, v___x_2968_);
v_i_2956_ = v___x_2969_;
v_b_2958_ = v___y_2967_;
goto _start;
}
v___jp_2971_:
{
lean_object* v___x_2974_; 
if (v_isShared_2965_ == 0)
{
lean_ctor_set(v___x_2964_, 1, v_fst_2961_);
lean_ctor_set(v___x_2964_, 0, v_val_2972_);
v___x_2974_ = v___x_2964_;
goto v_reusejp_2973_;
}
else
{
lean_object* v_reuseFailAlloc_2976_; 
v_reuseFailAlloc_2976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2976_, 0, v_val_2972_);
lean_ctor_set(v_reuseFailAlloc_2976_, 1, v_fst_2961_);
v___x_2974_ = v_reuseFailAlloc_2976_;
goto v_reusejp_2973_;
}
v_reusejp_2973_:
{
lean_object* v___x_2975_; 
v___x_2975_ = lean_array_push(v_b_2958_, v___x_2974_);
v___y_2967_ = v___x_2975_;
goto v___jp_2966_;
}
}
}
}
else
{
return v_b_2958_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___redArg___boxed(lean_object* v_as_2979_, lean_object* v_i_2980_, lean_object* v_stop_2981_, lean_object* v_b_2982_){
_start:
{
size_t v_i_boxed_2983_; size_t v_stop_boxed_2984_; lean_object* v_res_2985_; 
v_i_boxed_2983_ = lean_unbox_usize(v_i_2980_);
lean_dec(v_i_2980_);
v_stop_boxed_2984_ = lean_unbox_usize(v_stop_2981_);
lean_dec(v_stop_2981_);
v_res_2985_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___redArg(v_as_2979_, v_i_boxed_2983_, v_stop_boxed_2984_, v_b_2982_);
lean_dec_ref(v_as_2979_);
return v_res_2985_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg(lean_object* v_as_2988_, lean_object* v_start_2989_, lean_object* v_stop_2990_){
_start:
{
lean_object* v___x_2991_; uint8_t v___x_2992_; 
v___x_2991_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg___closed__0));
v___x_2992_ = lean_nat_dec_lt(v_start_2989_, v_stop_2990_);
if (v___x_2992_ == 0)
{
return v___x_2991_;
}
else
{
lean_object* v___x_2993_; uint8_t v___x_2994_; 
v___x_2993_ = lean_array_get_size(v_as_2988_);
v___x_2994_ = lean_nat_dec_le(v_stop_2990_, v___x_2993_);
if (v___x_2994_ == 0)
{
uint8_t v___x_2995_; 
v___x_2995_ = lean_nat_dec_lt(v_start_2989_, v___x_2993_);
if (v___x_2995_ == 0)
{
return v___x_2991_;
}
else
{
size_t v___x_2996_; size_t v___x_2997_; lean_object* v___x_2998_; 
v___x_2996_ = lean_usize_of_nat(v_start_2989_);
v___x_2997_ = lean_usize_of_nat(v___x_2993_);
v___x_2998_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___redArg(v_as_2988_, v___x_2996_, v___x_2997_, v___x_2991_);
return v___x_2998_;
}
}
else
{
size_t v___x_2999_; size_t v___x_3000_; lean_object* v___x_3001_; 
v___x_2999_ = lean_usize_of_nat(v_start_2989_);
v___x_3000_ = lean_usize_of_nat(v_stop_2990_);
v___x_3001_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___redArg(v_as_2988_, v___x_2999_, v___x_3000_, v___x_2991_);
return v___x_3001_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg___boxed(lean_object* v_as_3002_, lean_object* v_start_3003_, lean_object* v_stop_3004_){
_start:
{
lean_object* v_res_3005_; 
v_res_3005_ = l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg(v_as_3002_, v_start_3003_, v_stop_3004_);
lean_dec(v_stop_3004_);
lean_dec(v_start_3003_);
lean_dec_ref(v_as_3002_);
return v_res_3005_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg___usize(size_t v_n_3006_, size_t v_lo_3007_, size_t v_hi_3008_, uint64_t v_fst_3009_, size_t v_fst_3010_, lean_object* v_snd_3011_, lean_object* v_as_3012_, lean_object* v_i_3013_, size_t v_k_3014_){
_start:
{
lean_object* v_hi_3015_; lean_object* v_k_3016_; uint8_t v___x_3017_; 
v_hi_3015_ = lean_usize_to_nat(v_hi_3008_);
v_k_3016_ = lean_usize_to_nat(v_k_3014_);
v___x_3017_ = lean_usize_dec_lt(v_k_3014_, v_hi_3008_);
if (v___x_3017_ == 0)
{
lean_object* v___x_3018_; lean_object* v___x_3019_; 
lean_dec(v_k_3016_);
v___x_3018_ = lean_array_fswap(v_as_3012_, v_i_3013_, v_hi_3015_);
lean_dec(v_hi_3015_);
v___x_3019_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3019_, 0, v_i_3013_);
lean_ctor_set(v___x_3019_, 1, v___x_3018_);
return v___x_3019_;
}
else
{
lean_object* v___x_3020_; lean_object* v_snd_3021_; lean_object* v_fst_3022_; lean_object* v_fst_3023_; uint64_t v___x_3031_; uint8_t v___x_3032_; 
lean_dec(v_hi_3015_);
v___x_3020_ = lean_array_uget_borrowed(v_as_3012_, v_k_3014_);
v_snd_3021_ = lean_ctor_get(v___x_3020_, 1);
v_fst_3022_ = lean_ctor_get(v___x_3020_, 0);
v_fst_3023_ = lean_ctor_get(v_snd_3021_, 0);
v___x_3031_ = lean_unbox_uint64(v_fst_3022_);
v___x_3032_ = lean_uint64_dec_lt(v___x_3031_, v_fst_3009_);
if (v___x_3032_ == 0)
{
uint64_t v___x_3037_; uint8_t v___x_3038_; 
v___x_3037_ = lean_unbox_uint64(v_fst_3022_);
v___x_3038_ = lean_uint64_dec_eq(v___x_3037_, v_fst_3009_);
if (v___x_3038_ == 0)
{
lean_dec(v_k_3016_);
goto v___jp_3033_;
}
else
{
lean_object* v_fst_3039_; uint8_t v___x_3040_; 
v_fst_3039_ = lean_usize_to_nat(v_fst_3010_);
v___x_3040_ = lean_nat_dec_lt(v_fst_3023_, v_fst_3039_);
lean_dec(v_fst_3039_);
if (v___x_3040_ == 0)
{
lean_dec(v_k_3016_);
goto v___jp_3033_;
}
else
{
goto v___jp_3024_;
}
}
v___jp_3033_:
{
size_t v___x_3034_; size_t v___x_3035_; 
v___x_3034_ = ((size_t)1ULL);
v___x_3035_ = lean_usize_add(v_k_3014_, v___x_3034_);
v_k_3014_ = v___x_3035_;
goto _start;
}
}
else
{
goto v___jp_3024_;
}
v___jp_3024_:
{
lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; size_t v___x_3028_; size_t v___x_3029_; 
v___x_3025_ = lean_array_fswap(v_as_3012_, v_i_3013_, v_k_3016_);
lean_dec(v_k_3016_);
v___x_3026_ = lean_unsigned_to_nat(1u);
v___x_3027_ = lean_nat_add(v_i_3013_, v___x_3026_);
lean_dec(v_i_3013_);
v___x_3028_ = ((size_t)1ULL);
v___x_3029_ = lean_usize_add(v_k_3014_, v___x_3028_);
v_as_3012_ = v___x_3025_;
v_i_3013_ = v___x_3027_;
v_k_3014_ = v___x_3029_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg(lean_object* v_n_3041_, lean_object* v_lo_3042_, lean_object* v_hi_3043_, uint64_t v_fst_3044_, lean_object* v_fst_3045_, lean_object* v_snd_3046_, lean_object* v_as_3047_, lean_object* v_i_3048_, lean_object* v_k_3049_){
_start:
{
uint8_t v___x_3073_; 
v___x_3073_ = lean_is_scalar(v_n_3041_);
if (v___x_3073_ == 0)
{
goto v___jp_3050_;
}
else
{
uint8_t v___x_3074_; 
v___x_3074_ = lean_is_scalar(v_lo_3042_);
if (v___x_3074_ == 0)
{
goto v___jp_3050_;
}
else
{
uint8_t v___x_3075_; 
v___x_3075_ = lean_is_scalar(v_hi_3043_);
if (v___x_3075_ == 0)
{
goto v___jp_3050_;
}
else
{
uint8_t v___x_3076_; 
v___x_3076_ = lean_is_scalar(v_fst_3045_);
if (v___x_3076_ == 0)
{
goto v___jp_3050_;
}
else
{
uint8_t v___x_3077_; 
v___x_3077_ = lean_is_scalar(v_k_3049_);
if (v___x_3077_ == 0)
{
goto v___jp_3050_;
}
else
{
size_t v___x_3078_; size_t v___x_3079_; size_t v___x_3080_; size_t v___x_3081_; size_t v___x_3082_; lean_object* v___x_3083_; 
v___x_3078_ = lean_usize_of_nat(v_n_3041_);
v___x_3079_ = lean_usize_of_nat(v_lo_3042_);
v___x_3080_ = lean_usize_of_nat(v_hi_3043_);
v___x_3081_ = lean_usize_of_nat(v_fst_3045_);
v___x_3082_ = lean_usize_of_nat(v_k_3049_);
lean_dec(v_k_3049_);
v___x_3083_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg___usize(v___x_3078_, v___x_3079_, v___x_3080_, v_fst_3044_, v___x_3081_, v_snd_3046_, v_as_3047_, v_i_3048_, v___x_3082_);
return v___x_3083_;
}
}
}
}
}
v___jp_3050_:
{
uint8_t v___x_3051_; 
v___x_3051_ = lean_nat_dec_lt(v_k_3049_, v_hi_3043_);
if (v___x_3051_ == 0)
{
lean_object* v___x_3052_; lean_object* v___x_3053_; 
lean_dec(v_k_3049_);
v___x_3052_ = lean_array_fswap(v_as_3047_, v_i_3048_, v_hi_3043_);
v___x_3053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3053_, 0, v_i_3048_);
lean_ctor_set(v___x_3053_, 1, v___x_3052_);
return v___x_3053_;
}
else
{
lean_object* v___x_3054_; lean_object* v_snd_3055_; lean_object* v_fst_3056_; lean_object* v_fst_3057_; uint64_t v___x_3064_; uint8_t v___x_3065_; 
v___x_3054_ = lean_array_fget_borrowed(v_as_3047_, v_k_3049_);
v_snd_3055_ = lean_ctor_get(v___x_3054_, 1);
v_fst_3056_ = lean_ctor_get(v___x_3054_, 0);
v_fst_3057_ = lean_ctor_get(v_snd_3055_, 0);
v___x_3064_ = lean_unbox_uint64(v_fst_3056_);
v___x_3065_ = lean_uint64_dec_lt(v___x_3064_, v_fst_3044_);
if (v___x_3065_ == 0)
{
uint64_t v___x_3070_; uint8_t v___x_3071_; 
v___x_3070_ = lean_unbox_uint64(v_fst_3056_);
v___x_3071_ = lean_uint64_dec_eq(v___x_3070_, v_fst_3044_);
if (v___x_3071_ == 0)
{
goto v___jp_3066_;
}
else
{
uint8_t v___x_3072_; 
v___x_3072_ = lean_nat_dec_lt(v_fst_3057_, v_fst_3045_);
if (v___x_3072_ == 0)
{
goto v___jp_3066_;
}
else
{
goto v___jp_3058_;
}
}
v___jp_3066_:
{
lean_object* v___x_3067_; lean_object* v___x_3068_; 
v___x_3067_ = lean_unsigned_to_nat(1u);
v___x_3068_ = lean_nat_add(v_k_3049_, v___x_3067_);
lean_dec(v_k_3049_);
v_k_3049_ = v___x_3068_;
goto _start;
}
}
else
{
goto v___jp_3058_;
}
v___jp_3058_:
{
lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; 
v___x_3059_ = lean_array_fswap(v_as_3047_, v_i_3048_, v_k_3049_);
v___x_3060_ = lean_unsigned_to_nat(1u);
v___x_3061_ = lean_nat_add(v_i_3048_, v___x_3060_);
lean_dec(v_i_3048_);
v___x_3062_ = lean_nat_add(v_k_3049_, v___x_3060_);
lean_dec(v_k_3049_);
v_as_3047_ = v___x_3059_;
v_i_3048_ = v___x_3061_;
v_k_3049_ = v___x_3062_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg___usize___boxed(lean_object* v_n_3084_, lean_object* v_lo_3085_, lean_object* v_hi_3086_, lean_object* v_fst_3087_, lean_object* v_fst_3088_, lean_object* v_snd_3089_, lean_object* v_as_3090_, lean_object* v_i_3091_, lean_object* v_k_3092_){
_start:
{
size_t v_n_boxed_3093_; size_t v_lo_boxed_3094_; size_t v_hi_boxed_3095_; uint64_t v_fst_2539__boxed_3096_; size_t v_fst_2540__boxed_3097_; size_t v_k_boxed_3098_; lean_object* v_res_3099_; 
v_n_boxed_3093_ = lean_unbox_usize(v_n_3084_);
lean_dec(v_n_3084_);
v_lo_boxed_3094_ = lean_unbox_usize(v_lo_3085_);
lean_dec(v_lo_3085_);
v_hi_boxed_3095_ = lean_unbox_usize(v_hi_3086_);
lean_dec(v_hi_3086_);
v_fst_2539__boxed_3096_ = lean_unbox_uint64(v_fst_3087_);
lean_dec_ref(v_fst_3087_);
v_fst_2540__boxed_3097_ = lean_unbox_usize(v_fst_3088_);
lean_dec(v_fst_3088_);
v_k_boxed_3098_ = lean_unbox_usize(v_k_3092_);
lean_dec(v_k_3092_);
v_res_3099_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg___usize(v_n_boxed_3093_, v_lo_boxed_3094_, v_hi_boxed_3095_, v_fst_2539__boxed_3096_, v_fst_2540__boxed_3097_, v_snd_3089_, v_as_3090_, v_i_3091_, v_k_boxed_3098_);
lean_dec_ref(v_snd_3089_);
return v_res_3099_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg___boxed(lean_object* v_n_3100_, lean_object* v_lo_3101_, lean_object* v_hi_3102_, lean_object* v_fst_3103_, lean_object* v_fst_3104_, lean_object* v_snd_3105_, lean_object* v_as_3106_, lean_object* v_i_3107_, lean_object* v_k_3108_){
_start:
{
uint64_t v_fst_2565__boxed_3109_; lean_object* v_res_3110_; 
v_fst_2565__boxed_3109_ = lean_unbox_uint64(v_fst_3103_);
lean_dec_ref(v_fst_3103_);
v_res_3110_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg(v_n_3100_, v_lo_3101_, v_hi_3102_, v_fst_2565__boxed_3109_, v_fst_3104_, v_snd_3105_, v_as_3106_, v_i_3107_, v_k_3108_);
lean_dec_ref(v_snd_3105_);
lean_dec(v_fst_3104_);
lean_dec(v_hi_3102_);
lean_dec(v_lo_3101_);
lean_dec(v_n_3100_);
return v_res_3110_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___redArg(lean_object* v_n_3111_, lean_object* v_as_3112_, lean_object* v_lo_3113_, lean_object* v_hi_3114_){
_start:
{
uint8_t v___x_3115_; 
v___x_3115_ = lean_nat_dec_lt(v_lo_3113_, v_hi_3114_);
if (v___x_3115_ == 0)
{
lean_dec(v_lo_3113_);
return v_as_3112_;
}
else
{
lean_object* v___y_3117_; lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v_mid_3134_; lean_object* v___y_3136_; lean_object* v___y_3142_; lean_object* v___x_3147_; lean_object* v___x_3148_; uint8_t v___x_3149_; 
v___x_3132_ = lean_nat_add(v_lo_3113_, v_hi_3114_);
v___x_3133_ = lean_unsigned_to_nat(1u);
v_mid_3134_ = lean_nat_shiftr(v___x_3132_, v___x_3133_);
lean_dec(v___x_3132_);
v___x_3147_ = lean_array_fget_borrowed(v_as_3112_, v_mid_3134_);
v___x_3148_ = lean_array_fget_borrowed(v_as_3112_, v_lo_3113_);
v___x_3149_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__3(v___x_3147_, v___x_3148_);
if (v___x_3149_ == 0)
{
v___y_3142_ = v_as_3112_;
goto v___jp_3141_;
}
else
{
lean_object* v___x_3150_; 
v___x_3150_ = lean_array_fswap(v_as_3112_, v_lo_3113_, v_mid_3134_);
v___y_3142_ = v___x_3150_;
goto v___jp_3141_;
}
v___jp_3116_:
{
lean_object* v_pivot_3118_; lean_object* v___f_3119_; lean_object* v___f_3120_; lean_object* v___f_3121_; lean_object* v___f_3122_; uint64_t v___x_3123_; lean_object* v___x_3124_; lean_object* v_fst_3125_; lean_object* v_snd_3126_; uint8_t v___x_3127_; 
v_pivot_3118_ = lean_array_fget_borrowed(v___y_3117_, v_hi_3114_);
v___f_3119_ = lean_ctor_get(v_pivot_3118_, 1);
v___f_3120_ = lean_ctor_get(v_pivot_3118_, 0);
v___f_3121_ = lean_ctor_get(v___f_3119_, 0);
lean_inc(v___f_3121_);
v___f_3122_ = lean_ctor_get(v___f_3119_, 1);
lean_inc(v___f_3122_);
v___x_3123_ = lean_unbox_uint64(v___f_3120_);
lean_inc_n(v_lo_3113_, 2);
v___x_3124_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg(v_n_3111_, v_lo_3113_, v_hi_3114_, v___x_3123_, v___f_3121_, v___f_3122_, v___y_3117_, v_lo_3113_, v_lo_3113_);
lean_dec(v___f_3122_);
lean_dec(v___f_3121_);
v_fst_3125_ = lean_ctor_get(v___x_3124_, 0);
lean_inc(v_fst_3125_);
v_snd_3126_ = lean_ctor_get(v___x_3124_, 1);
lean_inc(v_snd_3126_);
lean_dec_ref(v___x_3124_);
v___x_3127_ = lean_nat_dec_le(v_hi_3114_, v_fst_3125_);
if (v___x_3127_ == 0)
{
lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; 
v___x_3128_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___redArg(v_n_3111_, v_snd_3126_, v_lo_3113_, v_fst_3125_);
v___x_3129_ = lean_unsigned_to_nat(1u);
v___x_3130_ = lean_nat_add(v_fst_3125_, v___x_3129_);
lean_dec(v_fst_3125_);
v_as_3112_ = v___x_3128_;
v_lo_3113_ = v___x_3130_;
goto _start;
}
else
{
lean_dec(v_fst_3125_);
lean_dec(v_lo_3113_);
return v_snd_3126_;
}
}
v___jp_3135_:
{
lean_object* v___x_3137_; lean_object* v___x_3138_; uint8_t v___x_3139_; 
v___x_3137_ = lean_array_fget_borrowed(v___y_3136_, v_mid_3134_);
v___x_3138_ = lean_array_fget_borrowed(v___y_3136_, v_hi_3114_);
v___x_3139_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__3(v___x_3137_, v___x_3138_);
if (v___x_3139_ == 0)
{
lean_dec(v_mid_3134_);
v___y_3117_ = v___y_3136_;
goto v___jp_3116_;
}
else
{
lean_object* v___x_3140_; 
v___x_3140_ = lean_array_fswap(v___y_3136_, v_mid_3134_, v_hi_3114_);
lean_dec(v_mid_3134_);
v___y_3117_ = v___x_3140_;
goto v___jp_3116_;
}
}
v___jp_3141_:
{
lean_object* v___x_3143_; lean_object* v___x_3144_; uint8_t v___x_3145_; 
v___x_3143_ = lean_array_fget_borrowed(v___y_3142_, v_hi_3114_);
v___x_3144_ = lean_array_fget_borrowed(v___y_3142_, v_lo_3113_);
v___x_3145_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups___redArg___lam__3(v___x_3143_, v___x_3144_);
if (v___x_3145_ == 0)
{
v___y_3136_ = v___y_3142_;
goto v___jp_3135_;
}
else
{
lean_object* v___x_3146_; 
v___x_3146_ = lean_array_fswap(v___y_3142_, v_lo_3113_, v_hi_3114_);
v___y_3136_ = v___x_3146_;
goto v___jp_3135_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___redArg___boxed(lean_object* v_n_3151_, lean_object* v_as_3152_, lean_object* v_lo_3153_, lean_object* v_hi_3154_){
_start:
{
lean_object* v_res_3155_; 
v_res_3155_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___redArg(v_n_3151_, v_as_3152_, v_lo_3153_, v_hi_3154_);
lean_dec(v_hi_3154_);
lean_dec(v_n_3151_);
return v_res_3155_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___redArg(lean_object* v_as_3156_, size_t v_sz_3157_, size_t v_i_3158_, lean_object* v_b_3159_){
_start:
{
uint8_t v___x_3160_; 
v___x_3160_ = lean_usize_dec_lt(v_i_3158_, v_sz_3157_);
if (v___x_3160_ == 0)
{
return v_b_3159_;
}
else
{
lean_object* v_a_3161_; lean_object* v_snd_3162_; lean_object* v___y_3164_; 
v_a_3161_ = lean_array_uget_borrowed(v_as_3156_, v_i_3158_);
v_snd_3162_ = lean_ctor_get(v_a_3161_, 1);
switch(lean_obj_tag(v_snd_3162_))
{
case 0:
{
lean_object* v___x_3170_; 
v___x_3170_ = ((lean_object*)(l_Lean_instInhabitedConstTrie___redArg___closed__0));
v___y_3164_ = v___x_3170_;
goto v___jp_3163_;
}
case 1:
{
lean_object* v_children_3171_; 
v_children_3171_ = lean_ctor_get(v_snd_3162_, 1);
v___y_3164_ = v_children_3171_;
goto v___jp_3163_;
}
default: 
{
lean_object* v_children_3172_; 
v_children_3172_ = lean_ctor_get(v_snd_3162_, 2);
v___y_3164_ = v_children_3172_;
goto v___jp_3163_;
}
}
v___jp_3163_:
{
lean_object* v___x_3165_; lean_object* v___x_3166_; size_t v___x_3167_; size_t v___x_3168_; 
v___x_3165_ = lean_array_get_size(v___y_3164_);
v___x_3166_ = lean_nat_add(v_b_3159_, v___x_3165_);
lean_dec(v_b_3159_);
v___x_3167_ = ((size_t)1ULL);
v___x_3168_ = lean_usize_add(v_i_3158_, v___x_3167_);
v_i_3158_ = v___x_3168_;
v_b_3159_ = v___x_3166_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___redArg___boxed(lean_object* v_as_3173_, lean_object* v_sz_3174_, lean_object* v_i_3175_, lean_object* v_b_3176_){
_start:
{
size_t v_sz_boxed_3177_; size_t v_i_boxed_3178_; lean_object* v_res_3179_; 
v_sz_boxed_3177_ = lean_unbox_usize(v_sz_3174_);
lean_dec(v_sz_3174_);
v_i_boxed_3178_ = lean_unbox_usize(v_i_3175_);
lean_dec(v_i_3175_);
v_res_3179_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___redArg(v_as_3173_, v_sz_boxed_3177_, v_i_boxed_3178_, v_b_3176_);
lean_dec_ref(v_as_3173_);
return v_res_3179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___redArg(lean_object* v_covered_3180_, lean_object* v_key_3181_, lean_object* v_cands_3182_, lean_object* v_acc_3183_){
_start:
{
lean_object* v___y_3185_; lean_object* v___y_3186_; lean_object* v___y_3187_; lean_object* v___y_3188_; lean_object* v___y_3189_; lean_object* v___y_3190_; lean_object* v___y_3194_; lean_object* v___y_3195_; lean_object* v___y_3196_; lean_object* v___y_3197_; lean_object* v___y_3198_; lean_object* v___y_3199_; lean_object* v___y_3202_; lean_object* v_acc_3203_; lean_object* v___x_3224_; lean_object* v___x_3225_; uint8_t v___x_3226_; 
v___x_3224_ = lean_array_get_size(v_covered_3180_);
v___x_3225_ = lean_unsigned_to_nat(0u);
v___x_3226_ = lean_nat_dec_eq(v___x_3224_, v___x_3225_);
if (v___x_3226_ == 0)
{
uint64_t v_common_3227_; size_t v_sz_3228_; size_t v___x_3229_; uint64_t v___x_3230_; uint64_t v___x_3231_; uint8_t v___x_3232_; 
v_common_3227_ = 18446744073709551615ULL;
v_sz_3228_ = lean_array_size(v_cands_3182_);
v___x_3229_ = ((size_t)0ULL);
v___x_3230_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg(v_covered_3180_, v_cands_3182_, v_sz_3228_, v___x_3229_, v_common_3227_);
v___x_3231_ = 0ULL;
v___x_3232_ = lean_uint64_dec_eq(v___x_3230_, v___x_3231_);
if (v___x_3232_ == 0)
{
lean_dec(v_key_3181_);
return v_acc_3183_;
}
else
{
goto v___jp_3215_;
}
}
else
{
goto v___jp_3215_;
}
v___jp_3184_:
{
lean_object* v___x_3191_; lean_object* v___x_3192_; 
v___x_3191_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___redArg(v___y_3185_, v___y_3188_, v___y_3186_, v___y_3190_);
lean_dec(v___y_3190_);
lean_dec(v___y_3185_);
v___x_3192_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg(v_covered_3180_, v_cands_3182_, v___x_3191_, v___y_3187_, v___y_3189_);
lean_dec_ref(v___x_3191_);
return v___x_3192_;
}
v___jp_3193_:
{
uint8_t v___x_3200_; 
v___x_3200_ = lean_nat_dec_le(v___y_3199_, v___y_3194_);
if (v___x_3200_ == 0)
{
lean_dec(v___y_3194_);
lean_inc(v___y_3199_);
v___y_3185_ = v___y_3195_;
v___y_3186_ = v___y_3199_;
v___y_3187_ = v___y_3197_;
v___y_3188_ = v___y_3196_;
v___y_3189_ = v___y_3198_;
v___y_3190_ = v___y_3199_;
goto v___jp_3184_;
}
else
{
v___y_3185_ = v___y_3195_;
v___y_3186_ = v___y_3199_;
v___y_3187_ = v___y_3197_;
v___y_3188_ = v___y_3196_;
v___y_3189_ = v___y_3198_;
v___y_3190_ = v___y_3194_;
goto v___jp_3184_;
}
}
v___jp_3201_:
{
size_t v_sz_3204_; size_t v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; uint8_t v___x_3210_; 
v_sz_3204_ = lean_array_size(v_cands_3182_);
v___x_3205_ = ((size_t)0ULL);
lean_inc(v___y_3202_);
v___x_3206_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___redArg(v_cands_3182_, v_sz_3204_, v___x_3205_, v___y_3202_);
v___x_3207_ = lean_mk_empty_array_with_capacity(v___x_3206_);
lean_dec(v___x_3206_);
v___x_3208_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___redArg(v_cands_3182_, v_sz_3204_, v___x_3205_, v___x_3207_);
v___x_3209_ = lean_array_get_size(v___x_3208_);
v___x_3210_ = lean_nat_dec_eq(v___x_3209_, v___y_3202_);
if (v___x_3210_ == 0)
{
lean_object* v___x_3211_; lean_object* v___x_3212_; uint8_t v___x_3213_; 
v___x_3211_ = lean_unsigned_to_nat(1u);
v___x_3212_ = lean_nat_sub(v___x_3209_, v___x_3211_);
v___x_3213_ = lean_nat_dec_le(v___y_3202_, v___x_3212_);
if (v___x_3213_ == 0)
{
lean_inc(v___x_3212_);
v___y_3194_ = v___x_3212_;
v___y_3195_ = v___x_3209_;
v___y_3196_ = v___x_3208_;
v___y_3197_ = v___y_3202_;
v___y_3198_ = v_acc_3203_;
v___y_3199_ = v___x_3212_;
goto v___jp_3193_;
}
else
{
lean_inc(v___y_3202_);
v___y_3194_ = v___x_3212_;
v___y_3195_ = v___x_3209_;
v___y_3196_ = v___x_3208_;
v___y_3197_ = v___y_3202_;
v___y_3198_ = v_acc_3203_;
v___y_3199_ = v___y_3202_;
goto v___jp_3193_;
}
}
else
{
lean_object* v___x_3214_; 
v___x_3214_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg(v_covered_3180_, v_cands_3182_, v___x_3208_, v___y_3202_, v_acc_3203_);
lean_dec_ref(v___x_3208_);
return v___x_3214_;
}
}
v___jp_3215_:
{
lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v_entries_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; uint8_t v___x_3221_; 
v___x_3216_ = lean_unsigned_to_nat(0u);
v___x_3217_ = lean_array_get_size(v_cands_3182_);
v_entries_3218_ = l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg(v_cands_3182_, v___x_3216_, v___x_3217_);
v___x_3219_ = lean_unsigned_to_nat(1u);
v___x_3220_ = lean_array_get_size(v_entries_3218_);
v___x_3221_ = lean_nat_dec_lt(v___x_3219_, v___x_3220_);
if (v___x_3221_ == 0)
{
lean_dec_ref(v_entries_3218_);
lean_dec(v_key_3181_);
v___y_3202_ = v___x_3216_;
v_acc_3203_ = v_acc_3183_;
goto v___jp_3201_;
}
else
{
lean_object* v___x_3222_; lean_object* v_acc_3223_; 
v___x_3222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3222_, 0, v_key_3181_);
lean_ctor_set(v___x_3222_, 1, v_entries_3218_);
v_acc_3223_ = lean_array_push(v_acc_3183_, v___x_3222_);
v___y_3202_ = v___x_3216_;
v_acc_3203_ = v_acc_3223_;
goto v___jp_3201_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg___usize(lean_object* v_covered_3233_, lean_object* v_groups_3234_, size_t v_k_3235_, lean_object* v_s_3236_){
_start:
{
size_t v___x_3237_; uint8_t v___x_3238_; 
v___x_3237_ = lean_array_size(v_groups_3234_);
v___x_3238_ = lean_usize_dec_lt(v_k_3235_, v___x_3237_);
if (v___x_3238_ == 0)
{
return v_s_3236_;
}
else
{
lean_object* v_g_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; uint8_t v___x_3242_; 
v_g_3239_ = lean_array_uget_borrowed(v_groups_3234_, v_k_3235_);
v___x_3240_ = lean_unsigned_to_nat(1u);
v___x_3241_ = lean_array_get_size(v_g_3239_);
v___x_3242_ = lean_nat_dec_eq(v___x_3241_, v___x_3240_);
if (v___x_3242_ == 0)
{
lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v_snd_3246_; lean_object* v_key_3247_; lean_object* v___x_3248_; size_t v___x_3249_; size_t v___x_3250_; 
v___x_3243_ = lean_unsigned_to_nat(0u);
v___x_3244_ = lean_obj_once(&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0, &l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once, _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0);
v___x_3245_ = lean_array_get_borrowed(v___x_3244_, v_g_3239_, v___x_3243_);
v_snd_3246_ = lean_ctor_get(v___x_3245_, 1);
v_key_3247_ = lean_ctor_get(v_snd_3246_, 0);
lean_inc(v_key_3247_);
v___x_3248_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___redArg(v_covered_3233_, v_key_3247_, v_g_3239_, v_s_3236_);
v___x_3249_ = ((size_t)1ULL);
v___x_3250_ = lean_usize_add(v_k_3235_, v___x_3249_);
v_k_3235_ = v___x_3250_;
v_s_3236_ = v___x_3248_;
goto _start;
}
else
{
size_t v___x_3252_; size_t v___x_3253_; 
v___x_3252_ = ((size_t)1ULL);
v___x_3253_ = lean_usize_add(v_k_3235_, v___x_3252_);
v_k_3235_ = v___x_3253_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg(lean_object* v_covered_3255_, lean_object* v_groups_3256_, lean_object* v_k_3257_, lean_object* v_s_3258_){
_start:
{
uint8_t v___x_3259_; 
v___x_3259_ = lean_is_scalar(v_k_3257_);
if (v___x_3259_ == 0)
{
lean_object* v___x_3260_; uint8_t v___x_3261_; 
v___x_3260_ = lean_array_get_size(v_groups_3256_);
v___x_3261_ = lean_nat_dec_lt(v_k_3257_, v___x_3260_);
if (v___x_3261_ == 0)
{
lean_dec(v_k_3257_);
return v_s_3258_;
}
else
{
lean_object* v_g_3262_; lean_object* v___x_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; uint8_t v___x_3266_; 
v_g_3262_ = lean_array_fget_borrowed(v_groups_3256_, v_k_3257_);
v___x_3263_ = lean_unsigned_to_nat(1u);
v___x_3264_ = lean_nat_add(v_k_3257_, v___x_3263_);
lean_dec(v_k_3257_);
v___x_3265_ = lean_array_get_size(v_g_3262_);
v___x_3266_ = lean_nat_dec_eq(v___x_3265_, v___x_3263_);
if (v___x_3266_ == 0)
{
lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v_snd_3270_; lean_object* v_key_3271_; lean_object* v___x_3272_; 
v___x_3267_ = lean_unsigned_to_nat(0u);
v___x_3268_ = lean_obj_once(&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0, &l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once, _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0);
v___x_3269_ = lean_array_get_borrowed(v___x_3268_, v_g_3262_, v___x_3267_);
v_snd_3270_ = lean_ctor_get(v___x_3269_, 1);
v_key_3271_ = lean_ctor_get(v_snd_3270_, 0);
lean_inc(v_key_3271_);
v___x_3272_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___redArg(v_covered_3255_, v_key_3271_, v_g_3262_, v_s_3258_);
v_k_3257_ = v___x_3264_;
v_s_3258_ = v___x_3272_;
goto _start;
}
else
{
v_k_3257_ = v___x_3264_;
goto _start;
}
}
}
else
{
size_t v___x_3275_; lean_object* v___x_3276_; 
v___x_3275_ = lean_usize_of_nat(v_k_3257_);
lean_dec(v_k_3257_);
v___x_3276_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg___usize(v_covered_3255_, v_groups_3256_, v___x_3275_, v_s_3258_);
return v___x_3276_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg___cold(lean_object* v_covered_3277_, lean_object* v_cands_3278_, lean_object* v_sorted_3279_, lean_object* v_idx_3280_, lean_object* v_s_3281_){
_start:
{
lean_object* v___x_3282_; uint8_t v___x_3283_; 
v___x_3282_ = lean_array_get_size(v_sorted_3279_);
v___x_3283_ = lean_nat_dec_lt(v_idx_3280_, v___x_3282_);
if (v___x_3283_ == 0)
{
return v_s_3281_;
}
else
{
lean_object* v___x_3284_; lean_object* v_snd_3285_; lean_object* v_fst_3286_; lean_object* v_fst_3287_; lean_object* v_snd_3288_; lean_object* v___x_3289_; lean_object* v_idx_3290_; uint8_t v___x_3291_; 
v___x_3284_ = lean_array_fget_borrowed(v_sorted_3279_, v_idx_3280_);
v_snd_3285_ = lean_ctor_get(v___x_3284_, 1);
v_fst_3286_ = lean_ctor_get(v___x_3284_, 0);
v_fst_3287_ = lean_ctor_get(v_snd_3285_, 0);
v_snd_3288_ = lean_ctor_get(v_snd_3285_, 1);
v___x_3289_ = lean_unsigned_to_nat(1u);
v_idx_3290_ = lean_nat_add(v_idx_3280_, v___x_3289_);
v___x_3291_ = lean_nat_dec_lt(v_idx_3290_, v___x_3282_);
if (v___x_3291_ == 0)
{
lean_object* v___x_3292_; 
v___x_3292_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg(v_covered_3277_, v_cands_3278_, v_sorted_3279_, v_idx_3290_, v_s_3281_);
return v___x_3292_;
}
else
{
lean_object* v___x_3293_; lean_object* v_fst_3294_; lean_object* v___x_3296_; uint8_t v_isShared_3297_; uint8_t v_isSharedCheck_3315_; 
v___x_3293_ = lean_array_fget(v_sorted_3279_, v_idx_3290_);
v_fst_3294_ = lean_ctor_get(v___x_3293_, 0);
v_isSharedCheck_3315_ = !lean_is_exclusive(v___x_3293_);
if (v_isSharedCheck_3315_ == 0)
{
lean_object* v_unused_3316_; 
v_unused_3316_ = lean_ctor_get(v___x_3293_, 1);
lean_dec(v_unused_3316_);
v___x_3296_ = v___x_3293_;
v_isShared_3297_ = v_isSharedCheck_3315_;
goto v_resetjp_3295_;
}
else
{
lean_inc(v_fst_3294_);
lean_dec(v___x_3293_);
v___x_3296_ = lean_box(0);
v_isShared_3297_ = v_isSharedCheck_3315_;
goto v_resetjp_3295_;
}
v_resetjp_3295_:
{
uint64_t v___x_3298_; uint64_t v___x_3299_; uint8_t v___x_3300_; 
v___x_3298_ = lean_unbox_uint64(v_fst_3294_);
lean_dec(v_fst_3294_);
v___x_3299_ = lean_unbox_uint64(v_fst_3286_);
v___x_3300_ = lean_uint64_dec_eq(v___x_3298_, v___x_3299_);
if (v___x_3300_ == 0)
{
lean_object* v___x_3301_; 
lean_del_object(v___x_3296_);
v___x_3301_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg(v_covered_3277_, v_cands_3278_, v_sorted_3279_, v_idx_3290_, v_s_3281_);
return v___x_3301_;
}
else
{
lean_object* v___x_3303_; 
lean_inc(v_snd_3288_);
lean_inc(v_fst_3287_);
if (v_isShared_3297_ == 0)
{
lean_ctor_set(v___x_3296_, 1, v_snd_3288_);
lean_ctor_set(v___x_3296_, 0, v_fst_3287_);
v___x_3303_ = v___x_3296_;
goto v_reusejp_3302_;
}
else
{
lean_object* v_reuseFailAlloc_3314_; 
v_reuseFailAlloc_3314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3314_, 0, v_fst_3287_);
lean_ctor_set(v_reuseFailAlloc_3314_, 1, v_snd_3288_);
v___x_3303_ = v_reuseFailAlloc_3314_;
goto v_reusejp_3302_;
}
v_reusejp_3302_:
{
lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; uint64_t v___x_3307_; lean_object* v_val_3308_; lean_object* v_fst_3309_; lean_object* v_snd_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; 
v___x_3304_ = lean_mk_empty_array_with_capacity(v___x_3289_);
lean_inc_ref(v___x_3304_);
v___x_3305_ = lean_array_push(v___x_3304_, v___x_3303_);
v___x_3306_ = lean_array_push(v___x_3304_, v___x_3305_);
v___x_3307_ = lean_unbox_uint64(v_fst_3286_);
v_val_3308_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(v_sorted_3279_, v___x_3307_, v_idx_3290_, v___x_3306_);
v_fst_3309_ = lean_ctor_get(v_val_3308_, 0);
lean_inc(v_fst_3309_);
v_snd_3310_ = lean_ctor_get(v_val_3308_, 1);
lean_inc(v_snd_3310_);
lean_dec_ref(v_val_3308_);
v___x_3311_ = lean_unsigned_to_nat(0u);
v___x_3312_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg(v_covered_3277_, v_fst_3309_, v___x_3311_, v_s_3281_);
lean_dec(v_fst_3309_);
v___x_3313_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg(v_covered_3277_, v_cands_3278_, v_sorted_3279_, v_snd_3310_, v___x_3312_);
return v___x_3313_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg(lean_object* v_covered_3317_, lean_object* v_cands_3318_, lean_object* v_sorted_3319_, lean_object* v_idx_3320_, lean_object* v_s_3321_){
_start:
{
lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; uint8_t v___x_3325_; 
v___x_3322_ = lean_unsigned_to_nat(1u);
v___x_3323_ = lean_nat_add(v_idx_3320_, v___x_3322_);
v___x_3324_ = lean_array_get_size(v_sorted_3319_);
v___x_3325_ = lean_nat_dec_lt(v___x_3323_, v___x_3324_);
if (v___x_3325_ == 0)
{
lean_object* v___x_3326_; 
lean_dec(v___x_3323_);
v___x_3326_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg___cold(v_covered_3317_, v_cands_3318_, v_sorted_3319_, v_idx_3320_, v_s_3321_);
lean_dec(v_idx_3320_);
return v___x_3326_;
}
else
{
lean_object* v___x_3327_; lean_object* v_snd_3328_; lean_object* v_fst_3329_; lean_object* v_fst_3330_; lean_object* v_snd_3331_; lean_object* v___x_3332_; lean_object* v_fst_3333_; lean_object* v___x_3335_; uint8_t v_isShared_3336_; uint8_t v_isSharedCheck_3354_; 
v___x_3327_ = lean_array_fget_borrowed(v_sorted_3319_, v_idx_3320_);
lean_dec(v_idx_3320_);
v_snd_3328_ = lean_ctor_get(v___x_3327_, 1);
v_fst_3329_ = lean_ctor_get(v___x_3327_, 0);
v_fst_3330_ = lean_ctor_get(v_snd_3328_, 0);
v_snd_3331_ = lean_ctor_get(v_snd_3328_, 1);
v___x_3332_ = lean_array_fget(v_sorted_3319_, v___x_3323_);
v_fst_3333_ = lean_ctor_get(v___x_3332_, 0);
v_isSharedCheck_3354_ = !lean_is_exclusive(v___x_3332_);
if (v_isSharedCheck_3354_ == 0)
{
lean_object* v_unused_3355_; 
v_unused_3355_ = lean_ctor_get(v___x_3332_, 1);
lean_dec(v_unused_3355_);
v___x_3335_ = v___x_3332_;
v_isShared_3336_ = v_isSharedCheck_3354_;
goto v_resetjp_3334_;
}
else
{
lean_inc(v_fst_3333_);
lean_dec(v___x_3332_);
v___x_3335_ = lean_box(0);
v_isShared_3336_ = v_isSharedCheck_3354_;
goto v_resetjp_3334_;
}
v_resetjp_3334_:
{
uint64_t v___x_3337_; uint64_t v___x_3338_; uint8_t v___x_3339_; 
v___x_3337_ = lean_unbox_uint64(v_fst_3333_);
lean_dec(v_fst_3333_);
v___x_3338_ = lean_unbox_uint64(v_fst_3329_);
v___x_3339_ = lean_uint64_dec_eq(v___x_3337_, v___x_3338_);
if (v___x_3339_ == 0)
{
lean_del_object(v___x_3335_);
v_idx_3320_ = v___x_3323_;
goto _start;
}
else
{
lean_object* v___x_3342_; 
lean_inc(v_snd_3331_);
lean_inc(v_fst_3330_);
if (v_isShared_3336_ == 0)
{
lean_ctor_set(v___x_3335_, 1, v_snd_3331_);
lean_ctor_set(v___x_3335_, 0, v_fst_3330_);
v___x_3342_ = v___x_3335_;
goto v_reusejp_3341_;
}
else
{
lean_object* v_reuseFailAlloc_3353_; 
v_reuseFailAlloc_3353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3353_, 0, v_fst_3330_);
lean_ctor_set(v_reuseFailAlloc_3353_, 1, v_snd_3331_);
v___x_3342_ = v_reuseFailAlloc_3353_;
goto v_reusejp_3341_;
}
v_reusejp_3341_:
{
lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; uint64_t v___x_3346_; lean_object* v_val_3347_; lean_object* v_fst_3348_; lean_object* v_snd_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; 
v___x_3343_ = lean_mk_empty_array_with_capacity(v___x_3322_);
lean_inc_ref(v___x_3343_);
v___x_3344_ = lean_array_push(v___x_3343_, v___x_3342_);
v___x_3345_ = lean_array_push(v___x_3343_, v___x_3344_);
v___x_3346_ = lean_unbox_uint64(v_fst_3329_);
v_val_3347_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(v_sorted_3319_, v___x_3346_, v___x_3323_, v___x_3345_);
v_fst_3348_ = lean_ctor_get(v_val_3347_, 0);
lean_inc(v_fst_3348_);
v_snd_3349_ = lean_ctor_get(v_val_3347_, 1);
lean_inc(v_snd_3349_);
lean_dec_ref(v_val_3347_);
v___x_3350_ = lean_unsigned_to_nat(0u);
v___x_3351_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg(v_covered_3317_, v_fst_3348_, v___x_3350_, v_s_3321_);
lean_dec(v_fst_3348_);
v_idx_3320_ = v_snd_3349_;
v_s_3321_ = v___x_3351_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg___boxed(lean_object* v_covered_3356_, lean_object* v_cands_3357_, lean_object* v_sorted_3358_, lean_object* v_idx_3359_, lean_object* v_s_3360_){
_start:
{
lean_object* v_res_3361_; 
v_res_3361_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg(v_covered_3356_, v_cands_3357_, v_sorted_3358_, v_idx_3359_, v_s_3360_);
lean_dec_ref(v_sorted_3358_);
lean_dec_ref(v_cands_3357_);
lean_dec_ref(v_covered_3356_);
return v_res_3361_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg___cold___boxed(lean_object* v_covered_3362_, lean_object* v_cands_3363_, lean_object* v_sorted_3364_, lean_object* v_idx_3365_, lean_object* v_s_3366_){
_start:
{
lean_object* v_res_3367_; 
v_res_3367_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg___cold(v_covered_3362_, v_cands_3363_, v_sorted_3364_, v_idx_3365_, v_s_3366_);
lean_dec(v_idx_3365_);
lean_dec_ref(v_sorted_3364_);
lean_dec_ref(v_cands_3363_);
lean_dec_ref(v_covered_3362_);
return v_res_3367_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg___boxed(lean_object* v_covered_3368_, lean_object* v_groups_3369_, lean_object* v_k_3370_, lean_object* v_s_3371_){
_start:
{
lean_object* v_res_3372_; 
v_res_3372_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg(v_covered_3368_, v_groups_3369_, v_k_3370_, v_s_3371_);
lean_dec_ref(v_groups_3369_);
lean_dec_ref(v_covered_3368_);
return v_res_3372_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg___usize___boxed(lean_object* v_covered_3373_, lean_object* v_groups_3374_, lean_object* v_k_3375_, lean_object* v_s_3376_){
_start:
{
size_t v_k_boxed_3377_; lean_object* v_res_3378_; 
v_k_boxed_3377_ = lean_unbox_usize(v_k_3375_);
lean_dec(v_k_3375_);
v_res_3378_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg___usize(v_covered_3373_, v_groups_3374_, v_k_boxed_3377_, v_s_3376_);
lean_dec_ref(v_groups_3374_);
lean_dec_ref(v_covered_3373_);
return v_res_3378_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___redArg___boxed(lean_object* v_covered_3379_, lean_object* v_key_3380_, lean_object* v_cands_3381_, lean_object* v_acc_3382_){
_start:
{
lean_object* v_res_3383_; 
v_res_3383_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___redArg(v_covered_3379_, v_key_3380_, v_cands_3381_, v_acc_3382_);
lean_dec_ref(v_cands_3381_);
lean_dec_ref(v_covered_3379_);
return v_res_3383_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux(lean_object* v_00_u03b1_3384_, lean_object* v_covered_3385_, lean_object* v_key_3386_, lean_object* v_cands_3387_, lean_object* v_acc_3388_){
_start:
{
lean_object* v___x_3389_; 
v___x_3389_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___redArg(v_covered_3385_, v_key_3386_, v_cands_3387_, v_acc_3388_);
return v___x_3389_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___boxed(lean_object* v_00_u03b1_3390_, lean_object* v_covered_3391_, lean_object* v_key_3392_, lean_object* v_cands_3393_, lean_object* v_acc_3394_){
_start:
{
lean_object* v_res_3395_; 
v_res_3395_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux(v_00_u03b1_3390_, v_covered_3391_, v_key_3392_, v_cands_3393_, v_acc_3394_);
lean_dec_ref(v_cands_3393_);
lean_dec_ref(v_covered_3391_);
return v_res_3395_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat(lean_object* v_00_u03b1_3396_, lean_object* v_fst_3397_, lean_object* v_snd_3398_, lean_object* v_as_3399_, size_t v_sz_3400_, size_t v_i_3401_, lean_object* v_b_3402_){
_start:
{
lean_object* v___x_3403_; 
v___x_3403_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___redArg(v_fst_3397_, v_snd_3398_, v_as_3399_, v_sz_3400_, v_i_3401_, v_b_3402_);
return v___x_3403_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___boxed(lean_object* v_00_u03b1_3404_, lean_object* v_fst_3405_, lean_object* v_snd_3406_, lean_object* v_as_3407_, lean_object* v_sz_3408_, lean_object* v_i_3409_, lean_object* v_b_3410_){
_start:
{
size_t v_sz_boxed_3411_; size_t v_i_boxed_3412_; lean_object* v_res_3413_; 
v_sz_boxed_3411_ = lean_unbox_usize(v_sz_3408_);
lean_dec(v_sz_3408_);
v_i_boxed_3412_ = lean_unbox_usize(v_i_3409_);
lean_dec(v_i_3409_);
v_res_3413_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat(v_00_u03b1_3404_, v_fst_3405_, v_snd_3406_, v_as_3407_, v_sz_boxed_3411_, v_i_boxed_3412_, v_b_3410_);
lean_dec_ref(v_as_3407_);
lean_dec_ref(v_snd_3406_);
return v_res_3413_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0(lean_object* v_00_u03b1_3414_, lean_object* v_p_3415_, lean_object* v_as_3416_, size_t v_sz_3417_, size_t v_i_3418_, lean_object* v_b_3419_){
_start:
{
lean_object* v___f_3420_; lean_object* v___f_3421_; lean_object* v___x_3422_; 
v___f_3420_ = lean_ctor_get(v_p_3415_, 0);
lean_inc(v___f_3420_);
v___f_3421_ = lean_ctor_get(v_p_3415_, 1);
lean_inc(v___f_3421_);
lean_dec_ref(v_p_3415_);
v___x_3422_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___flat___redArg(v___f_3420_, v___f_3421_, v_as_3416_, v_sz_3417_, v_i_3418_, v_b_3419_);
lean_dec(v___f_3421_);
return v___x_3422_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0___boxed(lean_object* v_00_u03b1_3423_, lean_object* v_p_3424_, lean_object* v_as_3425_, lean_object* v_sz_3426_, lean_object* v_i_3427_, lean_object* v_b_3428_){
_start:
{
size_t v_sz_boxed_3429_; size_t v_i_boxed_3430_; lean_object* v_res_3431_; 
v_sz_boxed_3429_ = lean_unbox_usize(v_sz_3426_);
lean_dec(v_sz_3426_);
v_i_boxed_3430_ = lean_unbox_usize(v_i_3427_);
lean_dec(v_i_3427_);
v_res_3431_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__0(v_00_u03b1_3423_, v_p_3424_, v_as_3425_, v_sz_boxed_3429_, v_i_boxed_3430_, v_b_3428_);
lean_dec_ref(v_as_3425_);
return v_res_3431_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1(lean_object* v_00_u03b1_3432_, lean_object* v_as_3433_, size_t v_sz_3434_, size_t v_i_3435_, lean_object* v_b_3436_){
_start:
{
lean_object* v___x_3437_; 
v___x_3437_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___redArg(v_as_3433_, v_sz_3434_, v_i_3435_, v_b_3436_);
return v___x_3437_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___boxed(lean_object* v_00_u03b1_3438_, lean_object* v_as_3439_, lean_object* v_sz_3440_, lean_object* v_i_3441_, lean_object* v_b_3442_){
_start:
{
size_t v_sz_boxed_3443_; size_t v_i_boxed_3444_; lean_object* v_res_3445_; 
v_sz_boxed_3443_ = lean_unbox_usize(v_sz_3440_);
lean_dec(v_sz_3440_);
v_i_boxed_3444_ = lean_unbox_usize(v_i_3441_);
lean_dec(v_i_3441_);
v_res_3445_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1(v_00_u03b1_3438_, v_as_3439_, v_sz_boxed_3443_, v_i_boxed_3444_, v_b_3442_);
lean_dec_ref(v_as_3439_);
return v_res_3445_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2(lean_object* v_00_u03b1_3446_, lean_object* v_as_3447_, size_t v_sz_3448_, size_t v_i_3449_, lean_object* v_b_3450_){
_start:
{
lean_object* v___x_3451_; 
v___x_3451_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___redArg(v_as_3447_, v_sz_3448_, v_i_3449_, v_b_3450_);
return v___x_3451_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___boxed(lean_object* v_00_u03b1_3452_, lean_object* v_as_3453_, lean_object* v_sz_3454_, lean_object* v_i_3455_, lean_object* v_b_3456_){
_start:
{
size_t v_sz_boxed_3457_; size_t v_i_boxed_3458_; lean_object* v_res_3459_; 
v_sz_boxed_3457_ = lean_unbox_usize(v_sz_3454_);
lean_dec(v_sz_3454_);
v_i_boxed_3458_ = lean_unbox_usize(v_i_3455_);
lean_dec(v_i_3455_);
v_res_3459_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2(v_00_u03b1_3452_, v_as_3453_, v_sz_boxed_3457_, v_i_boxed_3458_, v_b_3456_);
lean_dec_ref(v_as_3453_);
return v_res_3459_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3(lean_object* v_00_u03b1_3460_, lean_object* v_n_3461_, lean_object* v_as_3462_, lean_object* v_lo_3463_, lean_object* v_hi_3464_, lean_object* v_w_3465_, lean_object* v_hlo_3466_, lean_object* v_hhi_3467_){
_start:
{
lean_object* v___x_3468_; 
v___x_3468_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___redArg(v_n_3461_, v_as_3462_, v_lo_3463_, v_hi_3464_);
return v___x_3468_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___boxed(lean_object* v_00_u03b1_3469_, lean_object* v_n_3470_, lean_object* v_as_3471_, lean_object* v_lo_3472_, lean_object* v_hi_3473_, lean_object* v_w_3474_, lean_object* v_hlo_3475_, lean_object* v_hhi_3476_){
_start:
{
lean_object* v_res_3477_; 
v_res_3477_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3(v_00_u03b1_3469_, v_n_3470_, v_as_3471_, v_lo_3472_, v_hi_3473_, v_w_3474_, v_hlo_3475_, v_hhi_3476_);
lean_dec(v_hi_3473_);
lean_dec(v_n_3470_);
return v_res_3477_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4(lean_object* v_00_u03b1_3478_, lean_object* v_covered_3479_, lean_object* v_cands_3480_, lean_object* v_sorted_3481_, lean_object* v_idx_3482_, lean_object* v_s_3483_){
_start:
{
lean_object* v___x_3484_; 
v___x_3484_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___redArg(v_covered_3479_, v_cands_3480_, v_sorted_3481_, v_idx_3482_, v_s_3483_);
return v___x_3484_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4___boxed(lean_object* v_00_u03b1_3485_, lean_object* v_covered_3486_, lean_object* v_cands_3487_, lean_object* v_sorted_3488_, lean_object* v_idx_3489_, lean_object* v_s_3490_){
_start:
{
lean_object* v_res_3491_; 
v_res_3491_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4(v_00_u03b1_3485_, v_covered_3486_, v_cands_3487_, v_sorted_3488_, v_idx_3489_, v_s_3490_);
lean_dec_ref(v_sorted_3488_);
lean_dec_ref(v_cands_3487_);
lean_dec_ref(v_covered_3486_);
return v_res_3491_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5(lean_object* v_00_u03b1_3492_, lean_object* v_as_3493_, lean_object* v_start_3494_, lean_object* v_stop_3495_){
_start:
{
lean_object* v___x_3496_; 
v___x_3496_ = l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg(v_as_3493_, v_start_3494_, v_stop_3495_);
return v___x_3496_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___boxed(lean_object* v_00_u03b1_3497_, lean_object* v_as_3498_, lean_object* v_start_3499_, lean_object* v_stop_3500_){
_start:
{
lean_object* v_res_3501_; 
v_res_3501_ = l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5(v_00_u03b1_3497_, v_as_3498_, v_start_3499_, v_stop_3500_);
lean_dec(v_stop_3500_);
lean_dec(v_start_3499_);
lean_dec_ref(v_as_3498_);
return v_res_3501_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6(lean_object* v_00_u03b1_3502_, lean_object* v_covered_3503_, lean_object* v_as_3504_, size_t v_sz_3505_, size_t v_i_3506_, uint64_t v_b_3507_){
_start:
{
uint64_t v___x_3508_; 
v___x_3508_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___redArg(v_covered_3503_, v_as_3504_, v_sz_3505_, v_i_3506_, v_b_3507_);
return v___x_3508_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6___boxed(lean_object* v_00_u03b1_3509_, lean_object* v_covered_3510_, lean_object* v_as_3511_, lean_object* v_sz_3512_, lean_object* v_i_3513_, lean_object* v_b_3514_){
_start:
{
size_t v_sz_boxed_3515_; size_t v_i_boxed_3516_; uint64_t v_b_boxed_3517_; uint64_t v_res_3518_; lean_object* v_r_3519_; 
v_sz_boxed_3515_ = lean_unbox_usize(v_sz_3512_);
lean_dec(v_sz_3512_);
v_i_boxed_3516_ = lean_unbox_usize(v_i_3513_);
lean_dec(v_i_3513_);
v_b_boxed_3517_ = lean_unbox_uint64(v_b_3514_);
lean_dec_ref(v_b_3514_);
v_res_3518_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__6(v_00_u03b1_3509_, v_covered_3510_, v_as_3511_, v_sz_boxed_3515_, v_i_boxed_3516_, v_b_boxed_3517_);
lean_dec_ref(v_as_3511_);
lean_dec_ref(v_covered_3510_);
v_r_3519_ = lean_box_uint64(v_res_3518_);
return v_r_3519_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat(lean_object* v_00_u03b1_3520_, lean_object* v_n_3521_, lean_object* v_lo_3522_, lean_object* v_hi_3523_, lean_object* v_hhi_3524_, uint64_t v_fst_3525_, lean_object* v_fst_3526_, lean_object* v_snd_3527_, lean_object* v_as_3528_, lean_object* v_i_3529_, lean_object* v_k_3530_, lean_object* v_ilo_3531_, lean_object* v_ik_3532_, lean_object* v_w_3533_){
_start:
{
lean_object* v___x_3534_; 
v___x_3534_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg(v_n_3521_, v_lo_3522_, v_hi_3523_, v_fst_3525_, v_fst_3526_, v_snd_3527_, v_as_3528_, v_i_3529_, v_k_3530_);
return v___x_3534_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___boxed(lean_object* v_00_u03b1_3535_, lean_object* v_n_3536_, lean_object* v_lo_3537_, lean_object* v_hi_3538_, lean_object* v_hhi_3539_, lean_object* v_fst_3540_, lean_object* v_fst_3541_, lean_object* v_snd_3542_, lean_object* v_as_3543_, lean_object* v_i_3544_, lean_object* v_k_3545_, lean_object* v_ilo_3546_, lean_object* v_ik_3547_, lean_object* v_w_3548_){
_start:
{
uint64_t v_fst_3165__boxed_3549_; lean_object* v_res_3550_; 
v_fst_3165__boxed_3549_ = lean_unbox_uint64(v_fst_3540_);
lean_dec_ref(v_fst_3540_);
v_res_3550_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat(v_00_u03b1_3535_, v_n_3536_, v_lo_3537_, v_hi_3538_, v_hhi_3539_, v_fst_3165__boxed_3549_, v_fst_3541_, v_snd_3542_, v_as_3543_, v_i_3544_, v_k_3545_, v_ilo_3546_, v_ik_3547_, v_w_3548_);
lean_dec_ref(v_snd_3542_);
lean_dec(v_fst_3541_);
lean_dec(v_hi_3538_);
lean_dec(v_lo_3537_);
lean_dec(v_n_3536_);
return v_res_3550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3(lean_object* v_00_u03b1_3551_, lean_object* v_n_3552_, lean_object* v_lo_3553_, lean_object* v_hi_3554_, lean_object* v_hhi_3555_, lean_object* v_pivot_3556_, lean_object* v_as_3557_, lean_object* v_i_3558_, lean_object* v_k_3559_, lean_object* v_ilo_3560_, lean_object* v_ik_3561_, lean_object* v_w_3562_){
_start:
{
lean_object* v___f_3563_; lean_object* v___f_3564_; lean_object* v___f_3565_; lean_object* v___f_3566_; uint64_t v___x_3567_; lean_object* v___x_3568_; 
v___f_3563_ = lean_ctor_get(v_pivot_3556_, 1);
v___f_3564_ = lean_ctor_get(v_pivot_3556_, 0);
v___f_3565_ = lean_ctor_get(v___f_3563_, 0);
v___f_3566_ = lean_ctor_get(v___f_3563_, 1);
v___x_3567_ = lean_unbox_uint64(v___f_3564_);
v___x_3568_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___flat___redArg(v_n_3552_, v_lo_3553_, v_hi_3554_, v___x_3567_, v___f_3565_, v___f_3566_, v_as_3557_, v_i_3558_, v_k_3559_);
return v___x_3568_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3___boxed(lean_object* v_00_u03b1_3569_, lean_object* v_n_3570_, lean_object* v_lo_3571_, lean_object* v_hi_3572_, lean_object* v_hhi_3573_, lean_object* v_pivot_3574_, lean_object* v_as_3575_, lean_object* v_i_3576_, lean_object* v_k_3577_, lean_object* v_ilo_3578_, lean_object* v_ik_3579_, lean_object* v_w_3580_){
_start:
{
lean_object* v_res_3581_; 
v_res_3581_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3_spec__3(v_00_u03b1_3569_, v_n_3570_, v_lo_3571_, v_hi_3572_, v_hhi_3573_, v_pivot_3574_, v_as_3575_, v_i_3576_, v_k_3577_, v_ilo_3578_, v_ik_3579_, v_w_3580_);
lean_dec_ref(v_pivot_3574_);
lean_dec(v_hi_3572_);
lean_dec(v_lo_3571_);
lean_dec(v_n_3570_);
return v_res_3581_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5(lean_object* v_00_u03b1_3582_, lean_object* v_covered_3583_, lean_object* v_cands_3584_, lean_object* v_groups_3585_, lean_object* v_hgroups_3586_, lean_object* v_k_3587_, lean_object* v_s_3588_){
_start:
{
lean_object* v___x_3589_; 
v___x_3589_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___redArg(v_covered_3583_, v_groups_3585_, v_k_3587_, v_s_3588_);
return v___x_3589_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5___boxed(lean_object* v_00_u03b1_3590_, lean_object* v_covered_3591_, lean_object* v_cands_3592_, lean_object* v_groups_3593_, lean_object* v_hgroups_3594_, lean_object* v_k_3595_, lean_object* v_s_3596_){
_start:
{
lean_object* v_res_3597_; 
v_res_3597_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__4_spec__5(v_00_u03b1_3590_, v_covered_3591_, v_cands_3592_, v_groups_3593_, v_hgroups_3594_, v_k_3595_, v_s_3596_);
lean_dec_ref(v_groups_3593_);
lean_dec_ref(v_cands_3592_);
lean_dec_ref(v_covered_3591_);
return v_res_3597_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7(lean_object* v_00_u03b1_3598_, lean_object* v_as_3599_, size_t v_i_3600_, size_t v_stop_3601_, lean_object* v_b_3602_){
_start:
{
lean_object* v___x_3603_; 
v___x_3603_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___redArg(v_as_3599_, v_i_3600_, v_stop_3601_, v_b_3602_);
return v___x_3603_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7___boxed(lean_object* v_00_u03b1_3604_, lean_object* v_as_3605_, lean_object* v_i_3606_, lean_object* v_stop_3607_, lean_object* v_b_3608_){
_start:
{
size_t v_i_boxed_3609_; size_t v_stop_boxed_3610_; lean_object* v_res_3611_; 
v_i_boxed_3609_ = lean_unbox_usize(v_i_3606_);
lean_dec(v_i_3606_);
v_stop_boxed_3610_ = lean_unbox_usize(v_stop_3607_);
lean_dec(v_stop_3607_);
v_res_3611_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5_spec__7(v_00_u03b1_3604_, v_as_3605_, v_i_boxed_3609_, v_stop_boxed_3610_, v_b_3608_);
lean_dec_ref(v_as_3605_);
return v_res_3611_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Array_map__unattach_match__1_splitter___redArg(lean_object* v_x_3612_, lean_object* v_h__1_3613_){
_start:
{
lean_object* v___x_3614_; 
v___x_3614_ = lean_apply_2(v_h__1_3613_, v_x_3612_, lean_box(0));
return v___x_3614_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Array_map__unattach_match__1_splitter(lean_object* v_00_u03b1_3615_, lean_object* v_P_3616_, lean_object* v_motive_3617_, lean_object* v_x_3618_, lean_object* v_h__1_3619_){
_start:
{
lean_object* v___x_3620_; 
v___x_3620_ = lean_apply_2(v_h__1_3619_, v_x_3618_, lean_box(0));
return v___x_3620_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_match__1_splitter___redArg(lean_object* v_x_3621_, lean_object* v_h__1_3622_){
_start:
{
lean_object* v_fst_3623_; lean_object* v_snd_3624_; lean_object* v___x_3625_; 
v_fst_3623_ = lean_ctor_get(v_x_3621_, 0);
lean_inc(v_fst_3623_);
v_snd_3624_ = lean_ctor_get(v_x_3621_, 1);
lean_inc(v_snd_3624_);
lean_dec_ref(v_x_3621_);
v___x_3625_ = lean_apply_2(v_h__1_3622_, v_fst_3623_, v_snd_3624_);
return v___x_3625_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_match__1_splitter(lean_object* v_00_u03b1_3626_, lean_object* v_motive_3627_, lean_object* v_x_3628_, lean_object* v_h__1_3629_){
_start:
{
lean_object* v_fst_3630_; lean_object* v_snd_3631_; lean_object* v___x_3632_; 
v_fst_3630_ = lean_ctor_get(v_x_3628_, 0);
lean_inc(v_fst_3630_);
v_snd_3631_ = lean_ctor_get(v_x_3628_, 1);
lean_inc(v_snd_3631_);
lean_dec_ref(v_x_3628_);
v___x_3632_ = lean_apply_2(v_h__1_3629_, v_fst_3630_, v_snd_3631_);
return v___x_3632_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_collectDuplicates___redArg(lean_object* v_trees_3635_, lean_object* v_covered_3636_){
_start:
{
lean_object* v___x_3637_; lean_object* v___x_3638_; uint8_t v___x_3639_; 
v___x_3637_ = lean_array_get_size(v_trees_3635_);
v___x_3638_ = lean_unsigned_to_nat(2u);
v___x_3639_ = lean_nat_dec_lt(v___x_3637_, v___x_3638_);
if (v___x_3639_ == 0)
{
lean_object* v___x_3640_; lean_object* v___x_3641_; lean_object* v___x_3642_; 
v___x_3640_ = lean_box(0);
v___x_3641_ = ((lean_object*)(l_Lean_ImportedConsts_collectDuplicates___redArg___closed__0));
v___x_3642_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux___redArg(v_covered_3636_, v___x_3640_, v_trees_3635_, v___x_3641_);
return v___x_3642_;
}
else
{
lean_object* v___x_3643_; 
v___x_3643_ = ((lean_object*)(l_Lean_ImportedConsts_collectDuplicates___redArg___closed__0));
return v___x_3643_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_collectDuplicates___redArg___boxed(lean_object* v_trees_3644_, lean_object* v_covered_3645_){
_start:
{
lean_object* v_res_3646_; 
v_res_3646_ = l_Lean_ImportedConsts_collectDuplicates___redArg(v_trees_3644_, v_covered_3645_);
lean_dec_ref(v_covered_3645_);
lean_dec_ref(v_trees_3644_);
return v_res_3646_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_collectDuplicates(lean_object* v_00_u03b1_3647_, lean_object* v_trees_3648_, lean_object* v_covered_3649_){
_start:
{
lean_object* v___x_3650_; 
v___x_3650_ = l_Lean_ImportedConsts_collectDuplicates___redArg(v_trees_3648_, v_covered_3649_);
return v___x_3650_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_collectDuplicates___boxed(lean_object* v_00_u03b1_3651_, lean_object* v_trees_3652_, lean_object* v_covered_3653_){
_start:
{
lean_object* v_res_3654_; 
v_res_3654_ = l_Lean_ImportedConsts_collectDuplicates(v_00_u03b1_3651_, v_trees_3652_, v_covered_3653_);
lean_dec_ref(v_covered_3653_);
lean_dec_ref(v_trees_3652_);
return v_res_3654_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold___lam__0(lean_object* v_cs_3655_, lean_object* v_i_3656_, lean_object* v_c_3657_){
_start:
{
lean_object* v___x_3658_; lean_object* v___x_3659_; 
v___x_3658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3658_, 0, v_i_3656_);
lean_ctor_set(v___x_3658_, 1, v_c_3657_);
v___x_3659_ = lean_array_push(v_cs_3655_, v___x_3658_);
return v___x_3659_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg___lam__0___boxed(lean_object* v_resolve_3660_, lean_object* v_cands_3661_, lean_object* v_x_3662_){
_start:
{
lean_object* v_res_3663_; 
v_res_3663_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg___lam__0(v_resolve_3660_, v_cands_3661_, v_x_3662_);
lean_dec_ref(v_cands_3661_);
return v_res_3663_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg(lean_object* v_resolve_3664_, lean_object* v_key_3665_, lean_object* v_cands_3666_){
_start:
{
lean_object* v___x_3667_; lean_object* v___x_3668_; uint8_t v___x_3669_; 
v___x_3667_ = lean_array_get_size(v_cands_3666_);
v___x_3668_ = lean_unsigned_to_nat(1u);
v___x_3669_ = lean_nat_dec_eq(v___x_3667_, v___x_3668_);
if (v___x_3669_ == 0)
{
lean_object* v___f_3670_; lean_object* v___y_3672_; lean_object* v___x_3675_; lean_object* v_entries_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; uint8_t v___x_3679_; 
lean_inc_ref(v_cands_3666_);
lean_inc_ref(v_resolve_3664_);
v___f_3670_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3670_, 0, v_resolve_3664_);
lean_closure_set(v___f_3670_, 1, v_cands_3666_);
v___x_3675_ = lean_unsigned_to_nat(0u);
v_entries_3676_ = l_Array_filterMapM___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__5___redArg(v_cands_3666_, v___x_3675_, v___x_3667_);
lean_dec_ref(v_cands_3666_);
v___x_3677_ = lean_array_get_size(v_entries_3676_);
v___x_3678_ = lean_unsigned_to_nat(2u);
v___x_3679_ = lean_nat_dec_lt(v___x_3677_, v___x_3678_);
if (v___x_3679_ == 0)
{
lean_object* v___x_3680_; 
v___x_3680_ = lean_apply_1(v_resolve_3664_, v_entries_3676_);
v___y_3672_ = v___x_3680_;
goto v___jp_3671_;
}
else
{
uint8_t v___x_3681_; 
lean_dec_ref(v_resolve_3664_);
v___x_3681_ = lean_nat_dec_lt(v___x_3675_, v___x_3677_);
if (v___x_3681_ == 0)
{
lean_object* v___x_3682_; 
lean_dec_ref(v_entries_3676_);
v___x_3682_ = lean_box(0);
v___y_3672_ = v___x_3682_;
goto v___jp_3671_;
}
else
{
lean_object* v___x_3683_; lean_object* v___x_3684_; 
v___x_3683_ = lean_array_fget(v_entries_3676_, v___x_3675_);
lean_dec_ref(v_entries_3676_);
v___x_3684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3684_, 0, v___x_3683_);
v___y_3672_ = v___x_3684_;
goto v___jp_3671_;
}
}
v___jp_3671_:
{
lean_object* v___x_3673_; lean_object* v___x_3674_; 
v___x_3673_ = lean_mk_thunk(v___f_3670_);
v___x_3674_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_3674_, 0, v_key_3665_);
lean_ctor_set(v___x_3674_, 1, v___y_3672_);
lean_ctor_set(v___x_3674_, 2, v___x_3673_);
return v___x_3674_;
}
}
else
{
lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; lean_object* v_fst_3688_; lean_object* v_snd_3689_; lean_object* v___x_3691_; uint8_t v_isShared_3692_; uint8_t v_isSharedCheck_3696_; 
lean_dec(v_key_3665_);
lean_dec_ref(v_resolve_3664_);
v___x_3685_ = lean_unsigned_to_nat(0u);
v___x_3686_ = lean_obj_once(&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0, &l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once, _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0);
v___x_3687_ = lean_array_get(v___x_3686_, v_cands_3666_, v___x_3685_);
lean_dec_ref(v_cands_3666_);
v_fst_3688_ = lean_ctor_get(v___x_3687_, 0);
v_snd_3689_ = lean_ctor_get(v___x_3687_, 1);
v_isSharedCheck_3696_ = !lean_is_exclusive(v___x_3687_);
if (v_isSharedCheck_3696_ == 0)
{
v___x_3691_ = v___x_3687_;
v_isShared_3692_ = v_isSharedCheck_3696_;
goto v_resetjp_3690_;
}
else
{
lean_inc(v_snd_3689_);
lean_inc(v_fst_3688_);
lean_dec(v___x_3687_);
v___x_3691_ = lean_box(0);
v_isShared_3692_ = v_isSharedCheck_3696_;
goto v_resetjp_3690_;
}
v_resetjp_3690_:
{
lean_object* v___x_3694_; 
if (v_isShared_3692_ == 0)
{
v___x_3694_ = v___x_3691_;
goto v_reusejp_3693_;
}
else
{
lean_object* v_reuseFailAlloc_3695_; 
v_reuseFailAlloc_3695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3695_, 0, v_fst_3688_);
lean_ctor_set(v_reuseFailAlloc_3695_, 1, v_snd_3689_);
v___x_3694_ = v_reuseFailAlloc_3695_;
goto v_reusejp_3693_;
}
v_reusejp_3693_:
{
return v___x_3694_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg___usize(lean_object* v_resolve_3697_, lean_object* v_groups_3698_, size_t v_k_3699_, lean_object* v_s_3700_){
_start:
{
size_t v___x_3701_; uint8_t v___x_3702_; 
v___x_3701_ = lean_array_size(v_groups_3698_);
v___x_3702_ = lean_usize_dec_lt(v_k_3699_, v___x_3701_);
if (v___x_3702_ == 0)
{
lean_dec_ref(v_resolve_3697_);
return v_s_3700_;
}
else
{
lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v_g_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; uint8_t v___x_3708_; 
v___x_3703_ = lean_unsigned_to_nat(0u);
v___x_3704_ = lean_obj_once(&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0, &l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once, _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0);
v_g_3705_ = lean_array_uget_borrowed(v_groups_3698_, v_k_3699_);
v___x_3706_ = lean_unsigned_to_nat(1u);
v___x_3707_ = lean_array_get_size(v_g_3705_);
v___x_3708_ = lean_nat_dec_eq(v___x_3707_, v___x_3706_);
if (v___x_3708_ == 0)
{
lean_object* v___x_3709_; lean_object* v_snd_3710_; lean_object* v___y_3712_; lean_object* v_key_3718_; 
v___x_3709_ = lean_array_get_borrowed(v___x_3704_, v_g_3705_, v___x_3703_);
v_snd_3710_ = lean_ctor_get(v___x_3709_, 1);
v_key_3718_ = lean_ctor_get(v_snd_3710_, 0);
lean_inc(v_key_3718_);
v___y_3712_ = v_key_3718_;
goto v___jp_3711_;
v___jp_3711_:
{
lean_object* v___x_3713_; lean_object* v___x_3714_; size_t v___x_3715_; size_t v___x_3716_; 
lean_inc(v_g_3705_);
lean_inc_ref(v_resolve_3697_);
v___x_3713_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg(v_resolve_3697_, v___y_3712_, v_g_3705_);
v___x_3714_ = lean_array_push(v_s_3700_, v___x_3713_);
v___x_3715_ = ((size_t)1ULL);
v___x_3716_ = lean_usize_add(v_k_3699_, v___x_3715_);
v_k_3699_ = v___x_3716_;
v_s_3700_ = v___x_3714_;
goto _start;
}
}
else
{
lean_object* v___x_3719_; lean_object* v_fst_3720_; lean_object* v_snd_3721_; lean_object* v___x_3723_; uint8_t v_isShared_3724_; uint8_t v_isSharedCheck_3732_; 
v___x_3719_ = lean_array_get(v___x_3704_, v_g_3705_, v___x_3703_);
v_fst_3720_ = lean_ctor_get(v___x_3719_, 0);
v_snd_3721_ = lean_ctor_get(v___x_3719_, 1);
v_isSharedCheck_3732_ = !lean_is_exclusive(v___x_3719_);
if (v_isSharedCheck_3732_ == 0)
{
v___x_3723_ = v___x_3719_;
v_isShared_3724_ = v_isSharedCheck_3732_;
goto v_resetjp_3722_;
}
else
{
lean_inc(v_snd_3721_);
lean_inc(v_fst_3720_);
lean_dec(v___x_3719_);
v___x_3723_ = lean_box(0);
v_isShared_3724_ = v_isSharedCheck_3732_;
goto v_resetjp_3722_;
}
v_resetjp_3722_:
{
lean_object* v___x_3726_; 
if (v_isShared_3724_ == 0)
{
v___x_3726_ = v___x_3723_;
goto v_reusejp_3725_;
}
else
{
lean_object* v_reuseFailAlloc_3731_; 
v_reuseFailAlloc_3731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3731_, 0, v_fst_3720_);
lean_ctor_set(v_reuseFailAlloc_3731_, 1, v_snd_3721_);
v___x_3726_ = v_reuseFailAlloc_3731_;
goto v_reusejp_3725_;
}
v_reusejp_3725_:
{
lean_object* v___x_3727_; size_t v___x_3728_; size_t v___x_3729_; 
v___x_3727_ = lean_array_push(v_s_3700_, v___x_3726_);
v___x_3728_ = ((size_t)1ULL);
v___x_3729_ = lean_usize_add(v_k_3699_, v___x_3728_);
v_k_3699_ = v___x_3729_;
v_s_3700_ = v___x_3727_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg(lean_object* v_resolve_3733_, lean_object* v_groups_3734_, lean_object* v_k_3735_, lean_object* v_s_3736_){
_start:
{
uint8_t v___x_3737_; 
v___x_3737_ = lean_is_scalar(v_k_3735_);
if (v___x_3737_ == 0)
{
lean_object* v___x_3738_; uint8_t v___x_3739_; 
v___x_3738_ = lean_array_get_size(v_groups_3734_);
v___x_3739_ = lean_nat_dec_lt(v_k_3735_, v___x_3738_);
if (v___x_3739_ == 0)
{
lean_dec(v_k_3735_);
lean_dec_ref(v_resolve_3733_);
return v_s_3736_;
}
else
{
lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v_g_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; lean_object* v___x_3745_; uint8_t v___x_3746_; 
v___x_3740_ = lean_unsigned_to_nat(0u);
v___x_3741_ = lean_obj_once(&l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0, &l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0_once, _init_l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___redArg___usize___closed__0);
v_g_3742_ = lean_array_fget_borrowed(v_groups_3734_, v_k_3735_);
v___x_3743_ = lean_unsigned_to_nat(1u);
v___x_3744_ = lean_nat_add(v_k_3735_, v___x_3743_);
lean_dec(v_k_3735_);
v___x_3745_ = lean_array_get_size(v_g_3742_);
v___x_3746_ = lean_nat_dec_eq(v___x_3745_, v___x_3743_);
if (v___x_3746_ == 0)
{
lean_object* v___x_3747_; lean_object* v_snd_3748_; lean_object* v___y_3750_; lean_object* v_key_3754_; 
v___x_3747_ = lean_array_get_borrowed(v___x_3741_, v_g_3742_, v___x_3740_);
v_snd_3748_ = lean_ctor_get(v___x_3747_, 1);
v_key_3754_ = lean_ctor_get(v_snd_3748_, 0);
lean_inc(v_key_3754_);
v___y_3750_ = v_key_3754_;
goto v___jp_3749_;
v___jp_3749_:
{
lean_object* v___x_3751_; lean_object* v___x_3752_; 
lean_inc(v_g_3742_);
lean_inc_ref(v_resolve_3733_);
v___x_3751_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg(v_resolve_3733_, v___y_3750_, v_g_3742_);
v___x_3752_ = lean_array_push(v_s_3736_, v___x_3751_);
v_k_3735_ = v___x_3744_;
v_s_3736_ = v___x_3752_;
goto _start;
}
}
else
{
lean_object* v___x_3755_; lean_object* v_fst_3756_; lean_object* v_snd_3757_; lean_object* v___x_3759_; uint8_t v_isShared_3760_; uint8_t v_isSharedCheck_3766_; 
v___x_3755_ = lean_array_get(v___x_3741_, v_g_3742_, v___x_3740_);
v_fst_3756_ = lean_ctor_get(v___x_3755_, 0);
v_snd_3757_ = lean_ctor_get(v___x_3755_, 1);
v_isSharedCheck_3766_ = !lean_is_exclusive(v___x_3755_);
if (v_isSharedCheck_3766_ == 0)
{
v___x_3759_ = v___x_3755_;
v_isShared_3760_ = v_isSharedCheck_3766_;
goto v_resetjp_3758_;
}
else
{
lean_inc(v_snd_3757_);
lean_inc(v_fst_3756_);
lean_dec(v___x_3755_);
v___x_3759_ = lean_box(0);
v_isShared_3760_ = v_isSharedCheck_3766_;
goto v_resetjp_3758_;
}
v_resetjp_3758_:
{
lean_object* v___x_3762_; 
if (v_isShared_3760_ == 0)
{
v___x_3762_ = v___x_3759_;
goto v_reusejp_3761_;
}
else
{
lean_object* v_reuseFailAlloc_3765_; 
v_reuseFailAlloc_3765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3765_, 0, v_fst_3756_);
lean_ctor_set(v_reuseFailAlloc_3765_, 1, v_snd_3757_);
v___x_3762_ = v_reuseFailAlloc_3765_;
goto v_reusejp_3761_;
}
v_reusejp_3761_:
{
lean_object* v___x_3763_; 
v___x_3763_ = lean_array_push(v_s_3736_, v___x_3762_);
v_k_3735_ = v___x_3744_;
v_s_3736_ = v___x_3763_;
goto _start;
}
}
}
}
}
else
{
size_t v___x_3767_; lean_object* v___x_3768_; 
v___x_3767_ = lean_usize_of_nat(v_k_3735_);
lean_dec(v_k_3735_);
v___x_3768_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg___usize(v_resolve_3733_, v_groups_3734_, v___x_3767_, v_s_3736_);
return v___x_3768_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold(lean_object* v_resolve_3769_, lean_object* v_cands_3770_, lean_object* v_sorted_3771_, lean_object* v_idx_3772_, lean_object* v_s_3773_){
_start:
{
lean_object* v___x_3774_; uint8_t v___x_3775_; 
v___x_3774_ = lean_array_get_size(v_sorted_3771_);
v___x_3775_ = lean_nat_dec_lt(v_idx_3772_, v___x_3774_);
if (v___x_3775_ == 0)
{
lean_dec_ref(v_resolve_3769_);
return v_s_3773_;
}
else
{
lean_object* v___x_3776_; lean_object* v_snd_3777_; lean_object* v_fst_3778_; lean_object* v_fst_3779_; lean_object* v_snd_3780_; lean_object* v___x_3781_; lean_object* v_idx_3782_; uint8_t v___x_3783_; 
v___x_3776_ = lean_array_fget_borrowed(v_sorted_3771_, v_idx_3772_);
v_snd_3777_ = lean_ctor_get(v___x_3776_, 1);
v_fst_3778_ = lean_ctor_get(v___x_3776_, 0);
v_fst_3779_ = lean_ctor_get(v_snd_3777_, 0);
v_snd_3780_ = lean_ctor_get(v_snd_3777_, 1);
v___x_3781_ = lean_unsigned_to_nat(1u);
v_idx_3782_ = lean_nat_add(v_idx_3772_, v___x_3781_);
v___x_3783_ = lean_nat_dec_lt(v_idx_3782_, v___x_3774_);
if (v___x_3783_ == 0)
{
lean_object* v___x_3784_; lean_object* v___x_3785_; 
lean_inc(v_snd_3780_);
lean_inc(v_fst_3779_);
v___x_3784_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold___lam__0(v_s_3773_, v_fst_3779_, v_snd_3780_);
v___x_3785_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg(v_resolve_3769_, v_cands_3770_, v_sorted_3771_, v_idx_3782_, v___x_3784_);
return v___x_3785_;
}
else
{
lean_object* v___x_3786_; lean_object* v_fst_3787_; lean_object* v___x_3789_; uint8_t v_isShared_3790_; uint8_t v_isSharedCheck_3809_; 
v___x_3786_ = lean_array_fget(v_sorted_3771_, v_idx_3782_);
v_fst_3787_ = lean_ctor_get(v___x_3786_, 0);
v_isSharedCheck_3809_ = !lean_is_exclusive(v___x_3786_);
if (v_isSharedCheck_3809_ == 0)
{
lean_object* v_unused_3810_; 
v_unused_3810_ = lean_ctor_get(v___x_3786_, 1);
lean_dec(v_unused_3810_);
v___x_3789_ = v___x_3786_;
v_isShared_3790_ = v_isSharedCheck_3809_;
goto v_resetjp_3788_;
}
else
{
lean_inc(v_fst_3787_);
lean_dec(v___x_3786_);
v___x_3789_ = lean_box(0);
v_isShared_3790_ = v_isSharedCheck_3809_;
goto v_resetjp_3788_;
}
v_resetjp_3788_:
{
uint64_t v___x_3791_; uint64_t v___x_3792_; uint8_t v___x_3793_; 
v___x_3791_ = lean_unbox_uint64(v_fst_3787_);
lean_dec(v_fst_3787_);
v___x_3792_ = lean_unbox_uint64(v_fst_3778_);
v___x_3793_ = lean_uint64_dec_eq(v___x_3791_, v___x_3792_);
if (v___x_3793_ == 0)
{
lean_object* v___x_3794_; lean_object* v___x_3795_; 
lean_del_object(v___x_3789_);
lean_inc(v_snd_3780_);
lean_inc(v_fst_3779_);
v___x_3794_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold___lam__0(v_s_3773_, v_fst_3779_, v_snd_3780_);
v___x_3795_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg(v_resolve_3769_, v_cands_3770_, v_sorted_3771_, v_idx_3782_, v___x_3794_);
return v___x_3795_;
}
else
{
lean_object* v___x_3797_; 
lean_inc(v_snd_3780_);
lean_inc(v_fst_3779_);
if (v_isShared_3790_ == 0)
{
lean_ctor_set(v___x_3789_, 1, v_snd_3780_);
lean_ctor_set(v___x_3789_, 0, v_fst_3779_);
v___x_3797_ = v___x_3789_;
goto v_reusejp_3796_;
}
else
{
lean_object* v_reuseFailAlloc_3808_; 
v_reuseFailAlloc_3808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3808_, 0, v_fst_3779_);
lean_ctor_set(v_reuseFailAlloc_3808_, 1, v_snd_3780_);
v___x_3797_ = v_reuseFailAlloc_3808_;
goto v_reusejp_3796_;
}
v_reusejp_3796_:
{
lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; uint64_t v___x_3801_; lean_object* v_val_3802_; lean_object* v_fst_3803_; lean_object* v_snd_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; lean_object* v___x_3807_; 
v___x_3798_ = lean_mk_empty_array_with_capacity(v___x_3781_);
lean_inc_ref(v___x_3798_);
v___x_3799_ = lean_array_push(v___x_3798_, v___x_3797_);
v___x_3800_ = lean_array_push(v___x_3798_, v___x_3799_);
v___x_3801_ = lean_unbox_uint64(v_fst_3778_);
v_val_3802_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(v_sorted_3771_, v___x_3801_, v_idx_3782_, v___x_3800_);
v_fst_3803_ = lean_ctor_get(v_val_3802_, 0);
lean_inc(v_fst_3803_);
v_snd_3804_ = lean_ctor_get(v_val_3802_, 1);
lean_inc(v_snd_3804_);
lean_dec_ref(v_val_3802_);
v___x_3805_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_resolve_3769_);
v___x_3806_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg(v_resolve_3769_, v_fst_3803_, v___x_3805_, v_s_3773_);
lean_dec(v_fst_3803_);
v___x_3807_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg(v_resolve_3769_, v_cands_3770_, v_sorted_3771_, v_snd_3804_, v___x_3806_);
return v___x_3807_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg(lean_object* v_resolve_3811_, lean_object* v_cands_3812_, lean_object* v_sorted_3813_, lean_object* v_idx_3814_, lean_object* v_s_3815_){
_start:
{
lean_object* v___x_3816_; lean_object* v___x_3817_; lean_object* v___x_3818_; uint8_t v___x_3819_; 
v___x_3816_ = lean_unsigned_to_nat(1u);
v___x_3817_ = lean_nat_add(v_idx_3814_, v___x_3816_);
v___x_3818_ = lean_array_get_size(v_sorted_3813_);
v___x_3819_ = lean_nat_dec_lt(v___x_3817_, v___x_3818_);
if (v___x_3819_ == 0)
{
lean_object* v___x_3820_; 
lean_dec(v___x_3817_);
v___x_3820_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold(v_resolve_3811_, v_cands_3812_, v_sorted_3813_, v_idx_3814_, v_s_3815_);
lean_dec(v_idx_3814_);
return v___x_3820_;
}
else
{
lean_object* v___x_3821_; lean_object* v_snd_3822_; lean_object* v_fst_3823_; lean_object* v_fst_3824_; lean_object* v_snd_3825_; lean_object* v___x_3827_; uint8_t v_isShared_3828_; uint8_t v_isSharedCheck_3857_; 
v___x_3821_ = lean_array_fget_borrowed(v_sorted_3813_, v_idx_3814_);
lean_dec(v_idx_3814_);
v_snd_3822_ = lean_ctor_get(v___x_3821_, 1);
lean_inc(v_snd_3822_);
v_fst_3823_ = lean_ctor_get(v___x_3821_, 0);
v_fst_3824_ = lean_ctor_get(v_snd_3822_, 0);
v_snd_3825_ = lean_ctor_get(v_snd_3822_, 1);
v_isSharedCheck_3857_ = !lean_is_exclusive(v_snd_3822_);
if (v_isSharedCheck_3857_ == 0)
{
v___x_3827_ = v_snd_3822_;
v_isShared_3828_ = v_isSharedCheck_3857_;
goto v_resetjp_3826_;
}
else
{
lean_inc(v_snd_3825_);
lean_inc(v_fst_3824_);
lean_dec(v_snd_3822_);
v___x_3827_ = lean_box(0);
v_isShared_3828_ = v_isSharedCheck_3857_;
goto v_resetjp_3826_;
}
v_resetjp_3826_:
{
lean_object* v___x_3829_; lean_object* v_fst_3830_; lean_object* v___x_3832_; uint8_t v_isShared_3833_; uint8_t v_isSharedCheck_3855_; 
v___x_3829_ = lean_array_fget(v_sorted_3813_, v___x_3817_);
v_fst_3830_ = lean_ctor_get(v___x_3829_, 0);
v_isSharedCheck_3855_ = !lean_is_exclusive(v___x_3829_);
if (v_isSharedCheck_3855_ == 0)
{
lean_object* v_unused_3856_; 
v_unused_3856_ = lean_ctor_get(v___x_3829_, 1);
lean_dec(v_unused_3856_);
v___x_3832_ = v___x_3829_;
v_isShared_3833_ = v_isSharedCheck_3855_;
goto v_resetjp_3831_;
}
else
{
lean_inc(v_fst_3830_);
lean_dec(v___x_3829_);
v___x_3832_ = lean_box(0);
v_isShared_3833_ = v_isSharedCheck_3855_;
goto v_resetjp_3831_;
}
v_resetjp_3831_:
{
uint64_t v___x_3834_; uint64_t v___x_3835_; uint8_t v___x_3836_; 
v___x_3834_ = lean_unbox_uint64(v_fst_3830_);
lean_dec(v_fst_3830_);
v___x_3835_ = lean_unbox_uint64(v_fst_3823_);
v___x_3836_ = lean_uint64_dec_eq(v___x_3834_, v___x_3835_);
if (v___x_3836_ == 0)
{
lean_object* v___x_3838_; 
lean_del_object(v___x_3832_);
if (v_isShared_3828_ == 0)
{
v___x_3838_ = v___x_3827_;
goto v_reusejp_3837_;
}
else
{
lean_object* v_reuseFailAlloc_3841_; 
v_reuseFailAlloc_3841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3841_, 0, v_fst_3824_);
lean_ctor_set(v_reuseFailAlloc_3841_, 1, v_snd_3825_);
v___x_3838_ = v_reuseFailAlloc_3841_;
goto v_reusejp_3837_;
}
v_reusejp_3837_:
{
lean_object* v___x_3839_; 
v___x_3839_ = lean_array_push(v_s_3815_, v___x_3838_);
v_idx_3814_ = v___x_3817_;
v_s_3815_ = v___x_3839_;
goto _start;
}
}
else
{
lean_object* v___x_3843_; 
lean_del_object(v___x_3827_);
if (v_isShared_3833_ == 0)
{
lean_ctor_set(v___x_3832_, 1, v_snd_3825_);
lean_ctor_set(v___x_3832_, 0, v_fst_3824_);
v___x_3843_ = v___x_3832_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3854_; 
v_reuseFailAlloc_3854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3854_, 0, v_fst_3824_);
lean_ctor_set(v_reuseFailAlloc_3854_, 1, v_snd_3825_);
v___x_3843_ = v_reuseFailAlloc_3854_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; uint64_t v___x_3847_; lean_object* v_val_3848_; lean_object* v_fst_3849_; lean_object* v_snd_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; 
v___x_3844_ = lean_mk_empty_array_with_capacity(v___x_3816_);
lean_inc_ref(v___x_3844_);
v___x_3845_ = lean_array_push(v___x_3844_, v___x_3843_);
v___x_3846_ = lean_array_push(v___x_3844_, v___x_3845_);
v___x_3847_ = lean_unbox_uint64(v_fst_3823_);
v_val_3848_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_gather___redArg(v_sorted_3813_, v___x_3847_, v___x_3817_, v___x_3846_);
v_fst_3849_ = lean_ctor_get(v_val_3848_, 0);
lean_inc(v_fst_3849_);
v_snd_3850_ = lean_ctor_get(v_val_3848_, 1);
lean_inc(v_snd_3850_);
lean_dec_ref(v_val_3848_);
v___x_3851_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_resolve_3811_);
v___x_3852_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg(v_resolve_3811_, v_fst_3849_, v___x_3851_, v_s_3815_);
lean_dec(v_fst_3849_);
v_idx_3814_ = v_snd_3850_;
v_s_3815_ = v___x_3852_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy___redArg(lean_object* v_resolve_3858_, lean_object* v_cands_3859_){
_start:
{
lean_object* v___x_3860_; lean_object* v___x_3861_; size_t v_sz_3862_; size_t v___x_3863_; lean_object* v___x_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; uint8_t v___x_3868_; 
v___x_3860_ = lean_unsigned_to_nat(0u);
v___x_3861_ = ((lean_object*)(l_Lean_instInhabitedImportedTree___redArg___closed__0));
v_sz_3862_ = lean_array_size(v_cands_3859_);
v___x_3863_ = ((size_t)0ULL);
v___x_3864_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__1___redArg(v_cands_3859_, v_sz_3862_, v___x_3863_, v___x_3860_);
v___x_3865_ = lean_mk_empty_array_with_capacity(v___x_3864_);
lean_dec(v___x_3864_);
v___x_3866_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__2___redArg(v_cands_3859_, v_sz_3862_, v___x_3863_, v___x_3865_);
v___x_3867_ = lean_array_get_size(v___x_3866_);
v___x_3868_ = lean_nat_dec_eq(v___x_3867_, v___x_3860_);
if (v___x_3868_ == 0)
{
lean_object* v___y_3870_; lean_object* v___y_3871_; lean_object* v___x_3874_; lean_object* v___x_3875_; lean_object* v___y_3877_; uint8_t v___x_3879_; 
v___x_3874_ = lean_unsigned_to_nat(1u);
v___x_3875_ = lean_nat_sub(v___x_3867_, v___x_3874_);
v___x_3879_ = lean_nat_dec_le(v___x_3860_, v___x_3875_);
if (v___x_3879_ == 0)
{
lean_inc(v___x_3875_);
v___y_3877_ = v___x_3875_;
goto v___jp_3876_;
}
else
{
v___y_3877_ = v___x_3860_;
goto v___jp_3876_;
}
v___jp_3869_:
{
lean_object* v___x_3872_; lean_object* v___x_3873_; 
v___x_3872_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_collectDupsAux_spec__3___redArg(v___x_3867_, v___x_3866_, v___y_3870_, v___y_3871_);
lean_dec(v___y_3871_);
v___x_3873_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg(v_resolve_3858_, v_cands_3859_, v___x_3872_, v___x_3860_, v___x_3861_);
lean_dec_ref(v___x_3872_);
return v___x_3873_;
}
v___jp_3876_:
{
uint8_t v___x_3878_; 
v___x_3878_ = lean_nat_dec_le(v___y_3877_, v___x_3875_);
if (v___x_3878_ == 0)
{
lean_dec(v___x_3875_);
lean_inc(v___y_3877_);
v___y_3870_ = v___y_3877_;
v___y_3871_ = v___y_3877_;
goto v___jp_3869_;
}
else
{
v___y_3870_ = v___y_3877_;
v___y_3871_ = v___x_3875_;
goto v___jp_3869_;
}
}
}
else
{
lean_object* v___x_3880_; 
v___x_3880_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg(v_resolve_3858_, v_cands_3859_, v___x_3866_, v___x_3860_, v___x_3861_);
lean_dec_ref(v___x_3866_);
return v___x_3880_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg___lam__0(lean_object* v_resolve_3881_, lean_object* v_cands_3882_, lean_object* v_x_3883_){
_start:
{
lean_object* v___x_3884_; 
v___x_3884_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy___redArg(v_resolve_3881_, v_cands_3882_);
return v___x_3884_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy___redArg___boxed(lean_object* v_resolve_3885_, lean_object* v_cands_3886_){
_start:
{
lean_object* v_res_3887_; 
v_res_3887_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy___redArg(v_resolve_3885_, v_cands_3886_);
lean_dec_ref(v_cands_3886_);
return v_res_3887_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___boxed(lean_object* v_resolve_3888_, lean_object* v_cands_3889_, lean_object* v_sorted_3890_, lean_object* v_idx_3891_, lean_object* v_s_3892_){
_start:
{
lean_object* v_res_3893_; 
v_res_3893_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg(v_resolve_3888_, v_cands_3889_, v_sorted_3890_, v_idx_3891_, v_s_3892_);
lean_dec_ref(v_sorted_3890_);
lean_dec_ref(v_cands_3889_);
return v_res_3893_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold___boxed(lean_object* v_resolve_3894_, lean_object* v_cands_3895_, lean_object* v_sorted_3896_, lean_object* v_idx_3897_, lean_object* v_s_3898_){
_start:
{
lean_object* v_res_3899_; 
v_res_3899_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg___cold(v_resolve_3894_, v_cands_3895_, v_sorted_3896_, v_idx_3897_, v_s_3898_);
lean_dec(v_idx_3897_);
lean_dec_ref(v_sorted_3896_);
lean_dec_ref(v_cands_3895_);
return v_res_3899_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg___usize___boxed(lean_object* v_resolve_3900_, lean_object* v_groups_3901_, lean_object* v_k_3902_, lean_object* v_s_3903_){
_start:
{
size_t v_k_boxed_3904_; lean_object* v_res_3905_; 
v_k_boxed_3904_ = lean_unbox_usize(v_k_3902_);
lean_dec(v_k_3902_);
v_res_3905_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg___usize(v_resolve_3900_, v_groups_3901_, v_k_boxed_3904_, v_s_3903_);
lean_dec_ref(v_groups_3901_);
return v_res_3905_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg___boxed(lean_object* v_resolve_3906_, lean_object* v_groups_3907_, lean_object* v_k_3908_, lean_object* v_s_3909_){
_start:
{
lean_object* v_res_3910_; 
v_res_3910_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg(v_resolve_3906_, v_groups_3907_, v_k_3908_, v_s_3909_);
lean_dec_ref(v_groups_3907_);
return v_res_3910_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy(lean_object* v_00_u03b1_3911_, lean_object* v_resolve_3912_, lean_object* v_cands_3913_){
_start:
{
lean_object* v___x_3914_; 
v___x_3914_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy___redArg(v_resolve_3912_, v_cands_3913_);
return v___x_3914_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy___boxed(lean_object* v_00_u03b1_3915_, lean_object* v_resolve_3916_, lean_object* v_cands_3917_){
_start:
{
lean_object* v_res_3918_; 
v_res_3918_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy(v_00_u03b1_3915_, v_resolve_3916_, v_cands_3917_);
lean_dec_ref(v_cands_3917_);
return v_res_3918_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy(lean_object* v_00_u03b1_3919_, lean_object* v_resolve_3920_, lean_object* v_key_3921_, lean_object* v_cands_3922_){
_start:
{
lean_object* v___x_3923_; 
v___x_3923_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg(v_resolve_3920_, v_key_3921_, v_cands_3922_);
return v___x_3923_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0(lean_object* v_00_u03b1_3924_, lean_object* v_resolve_3925_, lean_object* v_cands_3926_, lean_object* v_sorted_3927_, lean_object* v_idx_3928_, lean_object* v_s_3929_){
_start:
{
lean_object* v___x_3930_; 
v___x_3930_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___redArg(v_resolve_3925_, v_cands_3926_, v_sorted_3927_, v_idx_3928_, v_s_3929_);
return v___x_3930_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0___boxed(lean_object* v_00_u03b1_3931_, lean_object* v_resolve_3932_, lean_object* v_cands_3933_, lean_object* v_sorted_3934_, lean_object* v_idx_3935_, lean_object* v_s_3936_){
_start:
{
lean_object* v_res_3937_; 
v_res_3937_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0(v_00_u03b1_3931_, v_resolve_3932_, v_cands_3933_, v_sorted_3934_, v_idx_3935_, v_s_3936_);
lean_dec_ref(v_sorted_3934_);
lean_dec_ref(v_cands_3933_);
return v_res_3937_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0(lean_object* v_00_u03b1_3938_, lean_object* v_resolve_3939_, lean_object* v_cands_3940_, lean_object* v_groups_3941_, lean_object* v_hgroups_3942_, lean_object* v_k_3943_, lean_object* v_s_3944_){
_start:
{
lean_object* v___x_3945_; 
v___x_3945_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___redArg(v_resolve_3939_, v_groups_3941_, v_k_3943_, v_s_3944_);
return v___x_3945_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0___boxed(lean_object* v_00_u03b1_3946_, lean_object* v_resolve_3947_, lean_object* v_cands_3948_, lean_object* v_groups_3949_, lean_object* v_hgroups_3950_, lean_object* v_k_3951_, lean_object* v_s_3952_){
_start:
{
lean_object* v_res_3953_; 
v_res_3953_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_flush___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_foldChildGroups_go___at___00__private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy_expandLazy_spec__0_spec__0(v_00_u03b1_3946_, v_resolve_3947_, v_cands_3948_, v_groups_3949_, v_hgroups_3950_, v_k_3951_, v_s_3952_);
lean_dec_ref(v_groups_3949_);
lean_dec_ref(v_cands_3948_);
return v_res_3953_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_mergeModuleTreesLazy___redArg(lean_object* v_trees_3954_, lean_object* v_resolve_3955_){
_start:
{
lean_object* v___x_3956_; lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; 
v___x_3956_ = lean_box(0);
v___x_3957_ = lean_box(0);
v___x_3958_ = l___private_Lean_ConstTrie_0__Lean_ImportedConsts_mergeLazy___redArg(v_resolve_3955_, v___x_3957_, v_trees_3954_);
v___x_3959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3959_, 0, v___x_3956_);
lean_ctor_set(v___x_3959_, 1, v___x_3958_);
return v___x_3959_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_mergeModuleTreesLazy(lean_object* v_00_u03b1_3960_, lean_object* v_trees_3961_, lean_object* v_resolve_3962_){
_start:
{
lean_object* v___x_3963_; 
v___x_3963_ = l_Lean_ImportedConsts_mergeModuleTreesLazy___redArg(v_trees_3961_, v_resolve_3962_);
return v___x_3963_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg(lean_object* v_n_3965_, lean_object* v_f_3966_, lean_object* v_a_3967_){
_start:
{
switch(lean_obj_tag(v_a_3967_))
{
case 0:
{
lean_dec_ref(v_f_3966_);
return v_a_3967_;
}
case 1:
{
lean_object* v_key_3968_; lean_object* v_entry_x3f_3969_; lean_object* v_children_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3973_; 
v_key_3968_ = lean_ctor_get(v_a_3967_, 0);
v_entry_x3f_3969_ = lean_ctor_get(v_a_3967_, 1);
v_children_3970_ = lean_ctor_get(v_a_3967_, 2);
v___x_3971_ = lean_obj_once(&l_Lean_instInhabitedImportedTree___closed__0, &l_Lean_instInhabitedImportedTree___closed__0_once, _init_l_Lean_instInhabitedImportedTree___closed__0);
v___x_3972_ = ((lean_object*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg___closed__0));
v___x_3973_ = l___private_Lean_ConstTrie_0__Lean_findChildIdx_x3f___redArg(v___x_3971_, v_children_3970_, v___x_3972_, v_n_3965_);
if (lean_obj_tag(v___x_3973_) == 0)
{
lean_dec_ref(v_f_3966_);
return v_a_3967_;
}
else
{
lean_object* v_val_3974_; lean_object* v___x_3975_; uint8_t v___x_3976_; 
v_val_3974_ = lean_ctor_get(v___x_3973_, 0);
lean_inc(v_val_3974_);
lean_dec_ref_known(v___x_3973_, 1);
v___x_3975_ = lean_array_get_size(v_children_3970_);
v___x_3976_ = lean_nat_dec_lt(v_val_3974_, v___x_3975_);
if (v___x_3976_ == 0)
{
lean_dec(v_val_3974_);
lean_dec_ref(v_f_3966_);
return v_a_3967_;
}
else
{
lean_object* v___x_3978_; uint8_t v_isShared_3979_; uint8_t v_isSharedCheck_3988_; 
lean_inc_ref(v_children_3970_);
lean_inc(v_entry_x3f_3969_);
lean_inc(v_key_3968_);
v_isSharedCheck_3988_ = !lean_is_exclusive(v_a_3967_);
if (v_isSharedCheck_3988_ == 0)
{
lean_object* v_unused_3989_; lean_object* v_unused_3990_; lean_object* v_unused_3991_; 
v_unused_3989_ = lean_ctor_get(v_a_3967_, 2);
lean_dec(v_unused_3989_);
v_unused_3990_ = lean_ctor_get(v_a_3967_, 1);
lean_dec(v_unused_3990_);
v_unused_3991_ = lean_ctor_get(v_a_3967_, 0);
lean_dec(v_unused_3991_);
v___x_3978_ = v_a_3967_;
v_isShared_3979_ = v_isSharedCheck_3988_;
goto v_resetjp_3977_;
}
else
{
lean_dec(v_a_3967_);
v___x_3978_ = lean_box(0);
v_isShared_3979_ = v_isSharedCheck_3988_;
goto v_resetjp_3977_;
}
v_resetjp_3977_:
{
lean_object* v_v_3980_; lean_object* v___x_3981_; lean_object* v_xs_x27_3982_; lean_object* v___x_3983_; lean_object* v___x_3984_; lean_object* v___x_3986_; 
v_v_3980_ = lean_array_fget(v_children_3970_, v_val_3974_);
v___x_3981_ = lean_box(0);
v_xs_x27_3982_ = lean_array_fset(v_children_3970_, v_val_3974_, v___x_3981_);
v___x_3983_ = lean_apply_1(v_f_3966_, v_v_3980_);
v___x_3984_ = lean_array_fset(v_xs_x27_3982_, v_val_3974_, v___x_3983_);
lean_dec(v_val_3974_);
if (v_isShared_3979_ == 0)
{
lean_ctor_set(v___x_3978_, 2, v___x_3984_);
v___x_3986_ = v___x_3978_;
goto v_reusejp_3985_;
}
else
{
lean_object* v_reuseFailAlloc_3987_; 
v_reuseFailAlloc_3987_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3987_, 0, v_key_3968_);
lean_ctor_set(v_reuseFailAlloc_3987_, 1, v_entry_x3f_3969_);
lean_ctor_set(v_reuseFailAlloc_3987_, 2, v___x_3984_);
v___x_3986_ = v_reuseFailAlloc_3987_;
goto v_reusejp_3985_;
}
v_reusejp_3985_:
{
return v___x_3986_;
}
}
}
}
}
default: 
{
lean_object* v_key_3992_; lean_object* v_entry_x3f_3993_; lean_object* v_children_3994_; lean_object* v___x_3996_; uint8_t v_isShared_3997_; uint8_t v_isSharedCheck_4003_; 
v_key_3992_ = lean_ctor_get(v_a_3967_, 0);
v_entry_x3f_3993_ = lean_ctor_get(v_a_3967_, 1);
v_children_3994_ = lean_ctor_get(v_a_3967_, 2);
v_isSharedCheck_4003_ = !lean_is_exclusive(v_a_3967_);
if (v_isSharedCheck_4003_ == 0)
{
v___x_3996_ = v_a_3967_;
v_isShared_3997_ = v_isSharedCheck_4003_;
goto v_resetjp_3995_;
}
else
{
lean_inc(v_children_3994_);
lean_inc(v_entry_x3f_3993_);
lean_inc(v_key_3992_);
lean_dec(v_a_3967_);
v___x_3996_ = lean_box(0);
v_isShared_3997_ = v_isSharedCheck_4003_;
goto v_resetjp_3995_;
}
v_resetjp_3995_:
{
lean_object* v___x_3998_; lean_object* v___x_4000_; 
v___x_3998_ = lean_thunk_get_own(v_children_3994_);
lean_dec_ref(v_children_3994_);
if (v_isShared_3997_ == 0)
{
lean_ctor_set_tag(v___x_3996_, 1);
lean_ctor_set(v___x_3996_, 2, v___x_3998_);
v___x_4000_ = v___x_3996_;
goto v_reusejp_3999_;
}
else
{
lean_object* v_reuseFailAlloc_4002_; 
v_reuseFailAlloc_4002_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4002_, 0, v_key_3992_);
lean_ctor_set(v_reuseFailAlloc_4002_, 1, v_entry_x3f_3993_);
lean_ctor_set(v_reuseFailAlloc_4002_, 2, v___x_3998_);
v___x_4000_ = v_reuseFailAlloc_4002_;
goto v_reusejp_3999_;
}
v_reusejp_3999_:
{
v_a_3967_ = v___x_4000_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg___boxed(lean_object* v_n_4004_, lean_object* v_f_4005_, lean_object* v_a_4006_){
_start:
{
lean_object* v_res_4007_; 
v_res_4007_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg(v_n_4004_, v_f_4005_, v_a_4006_);
lean_dec(v_n_4004_);
return v_res_4007_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild(lean_object* v_00_u03b1_4008_, lean_object* v_n_4009_, lean_object* v_f_4010_, lean_object* v_a_4011_){
_start:
{
lean_object* v___x_4012_; 
v___x_4012_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___redArg(v_n_4009_, v_f_4010_, v_a_4011_);
return v___x_4012_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___boxed(lean_object* v_00_u03b1_4013_, lean_object* v_n_4014_, lean_object* v_f_4015_, lean_object* v_a_4016_){
_start:
{
lean_object* v_res_4017_; 
v_res_4017_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild(v_00_u03b1_4013_, v_n_4014_, v_f_4015_, v_a_4016_);
lean_dec(v_n_4014_);
return v_res_4017_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt___redArg(lean_object* v_t_4018_, lean_object* v_n_4019_, lean_object* v_f_4020_){
_start:
{
if (lean_obj_tag(v_n_4019_) == 0)
{
lean_object* v___x_4021_; 
v___x_4021_ = lean_apply_1(v_f_4020_, v_t_4018_);
return v___x_4021_;
}
else
{
lean_object* v_pre_4022_; lean_object* v___x_4023_; 
v_pre_4022_ = lean_ctor_get(v_n_4019_, 0);
lean_inc(v_pre_4022_);
v___x_4023_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt_modifyChild___boxed), 4, 3);
lean_closure_set(v___x_4023_, 0, lean_box(0));
lean_closure_set(v___x_4023_, 1, v_n_4019_);
lean_closure_set(v___x_4023_, 2, v_f_4020_);
v_n_4019_ = v_pre_4022_;
v_f_4020_ = v___x_4023_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt(lean_object* v_00_u03b1_4025_, lean_object* v_t_4026_, lean_object* v_n_4027_, lean_object* v_f_4028_){
_start:
{
lean_object* v___x_4029_; 
v___x_4029_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt___redArg(v_t_4026_, v_n_4027_, v_f_4028_);
return v___x_4029_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__2(lean_object* v___f_4030_, lean_object* v_____x_4031_){
_start:
{
lean_object* v___x_4032_; lean_object* v___x_4033_; 
v___x_4032_ = lean_box(0);
v___x_4033_ = lean_apply_2(v___f_4030_, v___x_4032_, v_____x_4031_);
return v___x_4033_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__4(lean_object* v_toApplicative_4034_, lean_object* v_children_4035_, lean_object* v_inst_4036_, lean_object* v___f_4037_, lean_object* v_____r_4038_, lean_object* v_s_4039_){
_start:
{
lean_object* v_toPure_4040_; lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; uint8_t v___x_4044_; 
v_toPure_4040_ = lean_ctor_get(v_toApplicative_4034_, 1);
lean_inc(v_toPure_4040_);
lean_dec_ref(v_toApplicative_4034_);
v___x_4041_ = lean_thunk_get_own(v_children_4035_);
v___x_4042_ = lean_unsigned_to_nat(0u);
v___x_4043_ = lean_array_get_size(v___x_4041_);
v___x_4044_ = lean_nat_dec_lt(v___x_4042_, v___x_4043_);
if (v___x_4044_ == 0)
{
lean_object* v___x_4045_; 
lean_dec(v___x_4041_);
lean_dec(v___f_4037_);
lean_dec_ref(v_inst_4036_);
v___x_4045_ = lean_apply_2(v_toPure_4040_, lean_box(0), v_s_4039_);
return v___x_4045_;
}
else
{
size_t v___x_4046_; size_t v___x_4047_; lean_object* v___x_4048_; 
lean_dec(v_toPure_4040_);
v___x_4046_ = ((size_t)0ULL);
v___x_4047_ = lean_usize_of_nat(v___x_4043_);
v___x_4048_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_4036_, v___f_4037_, v___x_4041_, v___x_4046_, v___x_4047_, v_s_4039_);
return v___x_4048_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__4___boxed(lean_object* v_toApplicative_4049_, lean_object* v_children_4050_, lean_object* v_inst_4051_, lean_object* v___f_4052_, lean_object* v_____r_4053_, lean_object* v_s_4054_){
_start:
{
lean_object* v_res_4055_; 
v_res_4055_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__4(v_toApplicative_4049_, v_children_4050_, v_inst_4051_, v___f_4052_, v_____r_4053_, v_s_4054_);
lean_dec_ref(v_children_4050_);
return v_res_4055_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__1(lean_object* v_toApplicative_4056_, lean_object* v_children_4057_, lean_object* v_inst_4058_, lean_object* v___f_4059_, lean_object* v_____r_4060_, lean_object* v_s_4061_){
_start:
{
lean_object* v_toPure_4062_; lean_object* v___x_4063_; lean_object* v___x_4064_; uint8_t v___x_4065_; 
v_toPure_4062_ = lean_ctor_get(v_toApplicative_4056_, 1);
lean_inc(v_toPure_4062_);
lean_dec_ref(v_toApplicative_4056_);
v___x_4063_ = lean_unsigned_to_nat(0u);
v___x_4064_ = lean_array_get_size(v_children_4057_);
v___x_4065_ = lean_nat_dec_lt(v___x_4063_, v___x_4064_);
if (v___x_4065_ == 0)
{
lean_object* v___x_4066_; 
lean_dec(v___f_4059_);
lean_dec_ref(v_inst_4058_);
lean_dec_ref(v_children_4057_);
v___x_4066_ = lean_apply_2(v_toPure_4062_, lean_box(0), v_s_4061_);
return v___x_4066_;
}
else
{
size_t v___x_4067_; size_t v___x_4068_; lean_object* v___x_4069_; 
lean_dec(v_toPure_4062_);
v___x_4067_ = ((size_t)0ULL);
v___x_4068_ = lean_usize_of_nat(v___x_4064_);
v___x_4069_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_4058_, v___f_4059_, v_children_4057_, v___x_4067_, v___x_4068_, v_s_4061_);
return v___x_4069_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg(lean_object* v_inst_4070_, lean_object* v_t_4071_, lean_object* v_f_4072_, lean_object* v_init_4073_){
_start:
{
switch(lean_obj_tag(v_t_4071_))
{
case 0:
{
lean_object* v_tree_4074_; lean_object* v___x_4075_; 
v_tree_4074_ = lean_ctor_get(v_t_4071_, 1);
lean_inc_ref(v_tree_4074_);
lean_dec_ref_known(v_t_4071_, 2);
v___x_4075_ = l_Lean_ConstTrie_foldlM___redArg(v_inst_4070_, v_tree_4074_, v_f_4072_, v_init_4073_);
return v___x_4075_;
}
case 1:
{
lean_object* v_toApplicative_4076_; lean_object* v_toBind_4077_; lean_object* v_key_4078_; lean_object* v_entry_x3f_4079_; lean_object* v_children_4080_; lean_object* v___f_4081_; 
v_toApplicative_4076_ = lean_ctor_get(v_inst_4070_, 0);
lean_inc_ref(v_toApplicative_4076_);
v_toBind_4077_ = lean_ctor_get(v_inst_4070_, 1);
v_key_4078_ = lean_ctor_get(v_t_4071_, 0);
lean_inc(v_key_4078_);
v_entry_x3f_4079_ = lean_ctor_get(v_t_4071_, 1);
lean_inc(v_entry_x3f_4079_);
v_children_4080_ = lean_ctor_get(v_t_4071_, 2);
lean_inc_ref(v_children_4080_);
lean_dec_ref_known(v_t_4071_, 3);
lean_inc(v_f_4072_);
lean_inc_ref(v_inst_4070_);
v___f_4081_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__0), 4, 2);
lean_closure_set(v___f_4081_, 0, v_inst_4070_);
lean_closure_set(v___f_4081_, 1, v_f_4072_);
if (lean_obj_tag(v_entry_x3f_4079_) == 1)
{
lean_object* v_val_4082_; lean_object* v_fst_4083_; lean_object* v___f_4084_; lean_object* v___f_4085_; lean_object* v___x_4086_; lean_object* v___x_4087_; 
lean_inc(v_toBind_4077_);
v_val_4082_ = lean_ctor_get(v_entry_x3f_4079_, 0);
lean_inc(v_val_4082_);
lean_dec_ref_known(v_entry_x3f_4079_, 1);
v_fst_4083_ = lean_ctor_get(v_val_4082_, 0);
lean_inc(v_fst_4083_);
lean_dec(v_val_4082_);
v___f_4084_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__1), 6, 4);
lean_closure_set(v___f_4084_, 0, v_toApplicative_4076_);
lean_closure_set(v___f_4084_, 1, v_children_4080_);
lean_closure_set(v___f_4084_, 2, v_inst_4070_);
lean_closure_set(v___f_4084_, 3, v___f_4081_);
v___f_4085_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__2), 2, 1);
lean_closure_set(v___f_4085_, 0, v___f_4084_);
v___x_4086_ = lean_apply_3(v_f_4072_, v_init_4073_, v_key_4078_, v_fst_4083_);
v___x_4087_ = lean_apply_4(v_toBind_4077_, lean_box(0), lean_box(0), v___x_4086_, v___f_4085_);
return v___x_4087_;
}
else
{
lean_object* v___x_4088_; lean_object* v___x_4089_; 
lean_dec(v_entry_x3f_4079_);
lean_dec(v_key_4078_);
lean_dec(v_f_4072_);
v___x_4088_ = lean_box(0);
v___x_4089_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__1(v_toApplicative_4076_, v_children_4080_, v_inst_4070_, v___f_4081_, v___x_4088_, v_init_4073_);
return v___x_4089_;
}
}
default: 
{
lean_object* v_toApplicative_4090_; lean_object* v_toBind_4091_; lean_object* v_key_4092_; lean_object* v_entry_x3f_4093_; lean_object* v_children_4094_; lean_object* v___f_4095_; 
v_toApplicative_4090_ = lean_ctor_get(v_inst_4070_, 0);
lean_inc_ref(v_toApplicative_4090_);
v_toBind_4091_ = lean_ctor_get(v_inst_4070_, 1);
v_key_4092_ = lean_ctor_get(v_t_4071_, 0);
lean_inc(v_key_4092_);
v_entry_x3f_4093_ = lean_ctor_get(v_t_4071_, 1);
lean_inc(v_entry_x3f_4093_);
v_children_4094_ = lean_ctor_get(v_t_4071_, 2);
lean_inc_ref(v_children_4094_);
lean_dec_ref_known(v_t_4071_, 3);
lean_inc(v_f_4072_);
lean_inc_ref(v_inst_4070_);
v___f_4095_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__0), 4, 2);
lean_closure_set(v___f_4095_, 0, v_inst_4070_);
lean_closure_set(v___f_4095_, 1, v_f_4072_);
if (lean_obj_tag(v_entry_x3f_4093_) == 1)
{
lean_object* v_val_4096_; lean_object* v_fst_4097_; lean_object* v___f_4098_; lean_object* v___f_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; 
lean_inc(v_toBind_4091_);
v_val_4096_ = lean_ctor_get(v_entry_x3f_4093_, 0);
lean_inc(v_val_4096_);
lean_dec_ref_known(v_entry_x3f_4093_, 1);
v_fst_4097_ = lean_ctor_get(v_val_4096_, 0);
lean_inc(v_fst_4097_);
lean_dec(v_val_4096_);
v___f_4098_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__4___boxed), 6, 4);
lean_closure_set(v___f_4098_, 0, v_toApplicative_4090_);
lean_closure_set(v___f_4098_, 1, v_children_4094_);
lean_closure_set(v___f_4098_, 2, v_inst_4070_);
lean_closure_set(v___f_4098_, 3, v___f_4095_);
v___f_4099_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__2), 2, 1);
lean_closure_set(v___f_4099_, 0, v___f_4098_);
v___x_4100_ = lean_apply_3(v_f_4072_, v_init_4073_, v_key_4092_, v_fst_4097_);
v___x_4101_ = lean_apply_4(v_toBind_4091_, lean_box(0), lean_box(0), v___x_4100_, v___f_4099_);
return v___x_4101_;
}
else
{
lean_object* v___x_4102_; lean_object* v___x_4103_; 
lean_dec(v_entry_x3f_4093_);
lean_dec(v_key_4092_);
lean_dec(v_f_4072_);
v___x_4102_ = lean_box(0);
v___x_4103_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__4(v_toApplicative_4090_, v_children_4094_, v_inst_4070_, v___f_4095_, v___x_4102_, v_init_4073_);
lean_dec_ref(v_children_4094_);
return v___x_4103_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__0(lean_object* v_inst_4104_, lean_object* v_f_4105_, lean_object* v_s_4106_, lean_object* v_c_4107_){
_start:
{
lean_object* v___x_4108_; 
v___x_4108_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg(v_inst_4104_, v_c_4107_, v_f_4105_, v_s_4106_);
return v___x_4108_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM(lean_object* v_m_4109_, lean_object* v_00_u03b1_4110_, lean_object* v_00_u03c3_4111_, lean_object* v_inst_4112_, lean_object* v_t_4113_, lean_object* v_f_4114_, lean_object* v_init_4115_){
_start:
{
lean_object* v___x_4116_; 
v___x_4116_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg(v_inst_4112_, v_t_4113_, v_f_4114_, v_init_4115_);
return v___x_4116_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg___lam__0(lean_object* v_modIdx_4117_, lean_object* v_f_4118_, lean_object* v_s_4119_, lean_object* v_n_4120_, lean_object* v_v_4121_){
_start:
{
lean_object* v___x_4122_; lean_object* v___x_4123_; 
v___x_4122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4122_, 0, v_v_4121_);
lean_ctor_set(v___x_4122_, 1, v_modIdx_4117_);
v___x_4123_ = lean_apply_3(v_f_4118_, v_s_4119_, v_n_4120_, v___x_4122_);
return v___x_4123_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg(lean_object* v_inst_4124_, lean_object* v_t_4125_, lean_object* v_f_4126_, lean_object* v_init_4127_){
_start:
{
switch(lean_obj_tag(v_t_4125_))
{
case 0:
{
lean_object* v_modIdx_4128_; lean_object* v_tree_4129_; lean_object* v___f_4130_; lean_object* v___x_4131_; 
v_modIdx_4128_ = lean_ctor_get(v_t_4125_, 0);
lean_inc(v_modIdx_4128_);
v_tree_4129_ = lean_ctor_get(v_t_4125_, 1);
lean_inc_ref(v_tree_4129_);
lean_dec_ref_known(v_t_4125_, 2);
v___f_4130_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg___lam__0), 5, 2);
lean_closure_set(v___f_4130_, 0, v_modIdx_4128_);
lean_closure_set(v___f_4130_, 1, v_f_4126_);
v___x_4131_ = l_Lean_ConstTrie_foldlM___redArg(v_inst_4124_, v_tree_4129_, v___f_4130_, v_init_4127_);
return v___x_4131_;
}
case 1:
{
lean_object* v_toApplicative_4132_; lean_object* v_toBind_4133_; lean_object* v_key_4134_; lean_object* v_entry_x3f_4135_; lean_object* v_children_4136_; lean_object* v___f_4137_; 
v_toApplicative_4132_ = lean_ctor_get(v_inst_4124_, 0);
lean_inc_ref(v_toApplicative_4132_);
v_toBind_4133_ = lean_ctor_get(v_inst_4124_, 1);
v_key_4134_ = lean_ctor_get(v_t_4125_, 0);
lean_inc(v_key_4134_);
v_entry_x3f_4135_ = lean_ctor_get(v_t_4125_, 1);
lean_inc(v_entry_x3f_4135_);
v_children_4136_ = lean_ctor_get(v_t_4125_, 2);
lean_inc_ref(v_children_4136_);
lean_dec_ref_known(v_t_4125_, 3);
lean_inc(v_f_4126_);
lean_inc_ref(v_inst_4124_);
v___f_4137_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg___lam__1), 4, 2);
lean_closure_set(v___f_4137_, 0, v_inst_4124_);
lean_closure_set(v___f_4137_, 1, v_f_4126_);
if (lean_obj_tag(v_entry_x3f_4135_) == 1)
{
lean_object* v_val_4138_; lean_object* v___f_4139_; lean_object* v___f_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; 
lean_inc(v_toBind_4133_);
v_val_4138_ = lean_ctor_get(v_entry_x3f_4135_, 0);
lean_inc(v_val_4138_);
lean_dec_ref_known(v_entry_x3f_4135_, 1);
v___f_4139_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__1), 6, 4);
lean_closure_set(v___f_4139_, 0, v_toApplicative_4132_);
lean_closure_set(v___f_4139_, 1, v_children_4136_);
lean_closure_set(v___f_4139_, 2, v_inst_4124_);
lean_closure_set(v___f_4139_, 3, v___f_4137_);
v___f_4140_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__2), 2, 1);
lean_closure_set(v___f_4140_, 0, v___f_4139_);
v___x_4141_ = lean_apply_3(v_f_4126_, v_init_4127_, v_key_4134_, v_val_4138_);
v___x_4142_ = lean_apply_4(v_toBind_4133_, lean_box(0), lean_box(0), v___x_4141_, v___f_4140_);
return v___x_4142_;
}
else
{
lean_object* v___x_4143_; lean_object* v___x_4144_; 
lean_dec(v_entry_x3f_4135_);
lean_dec(v_key_4134_);
lean_dec(v_f_4126_);
v___x_4143_ = lean_box(0);
v___x_4144_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__1(v_toApplicative_4132_, v_children_4136_, v_inst_4124_, v___f_4137_, v___x_4143_, v_init_4127_);
return v___x_4144_;
}
}
default: 
{
lean_object* v_toApplicative_4145_; lean_object* v_toBind_4146_; lean_object* v_key_4147_; lean_object* v_entry_x3f_4148_; lean_object* v_children_4149_; lean_object* v___f_4150_; 
v_toApplicative_4145_ = lean_ctor_get(v_inst_4124_, 0);
lean_inc_ref(v_toApplicative_4145_);
v_toBind_4146_ = lean_ctor_get(v_inst_4124_, 1);
v_key_4147_ = lean_ctor_get(v_t_4125_, 0);
lean_inc(v_key_4147_);
v_entry_x3f_4148_ = lean_ctor_get(v_t_4125_, 1);
lean_inc(v_entry_x3f_4148_);
v_children_4149_ = lean_ctor_get(v_t_4125_, 2);
lean_inc_ref(v_children_4149_);
lean_dec_ref_known(v_t_4125_, 3);
lean_inc(v_f_4126_);
lean_inc_ref(v_inst_4124_);
v___f_4150_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg___lam__1), 4, 2);
lean_closure_set(v___f_4150_, 0, v_inst_4124_);
lean_closure_set(v___f_4150_, 1, v_f_4126_);
if (lean_obj_tag(v_entry_x3f_4148_) == 1)
{
lean_object* v_val_4151_; lean_object* v___f_4152_; lean_object* v___f_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; 
lean_inc(v_toBind_4146_);
v_val_4151_ = lean_ctor_get(v_entry_x3f_4148_, 0);
lean_inc(v_val_4151_);
lean_dec_ref_known(v_entry_x3f_4148_, 1);
v___f_4152_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__4___boxed), 6, 4);
lean_closure_set(v___f_4152_, 0, v_toApplicative_4145_);
lean_closure_set(v___f_4152_, 1, v_children_4149_);
lean_closure_set(v___f_4152_, 2, v_inst_4124_);
lean_closure_set(v___f_4152_, 3, v___f_4150_);
v___f_4153_ = lean_alloc_closure((void*)(l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__2), 2, 1);
lean_closure_set(v___f_4153_, 0, v___f_4152_);
v___x_4154_ = lean_apply_3(v_f_4126_, v_init_4127_, v_key_4147_, v_val_4151_);
v___x_4155_ = lean_apply_4(v_toBind_4146_, lean_box(0), lean_box(0), v___x_4154_, v___f_4153_);
return v___x_4155_;
}
else
{
lean_object* v___x_4156_; lean_object* v___x_4157_; 
lean_dec(v_entry_x3f_4148_);
lean_dec(v_key_4147_);
lean_dec(v_f_4126_);
v___x_4156_ = lean_box(0);
v___x_4157_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg___lam__4(v_toApplicative_4145_, v_children_4149_, v_inst_4124_, v___f_4150_, v___x_4156_, v_init_4127_);
lean_dec_ref(v_children_4149_);
return v___x_4157_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg___lam__1(lean_object* v_inst_4158_, lean_object* v_f_4159_, lean_object* v_s_4160_, lean_object* v_c_4161_){
_start:
{
lean_object* v___x_4162_; 
v___x_4162_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg(v_inst_4158_, v_c_4161_, v_f_4159_, v_s_4160_);
return v___x_4162_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM(lean_object* v_m_4163_, lean_object* v_00_u03b1_4164_, lean_object* v_00_u03c3_4165_, lean_object* v_inst_4166_, lean_object* v_t_4167_, lean_object* v_f_4168_, lean_object* v_init_4169_){
_start:
{
lean_object* v___x_4170_; 
v___x_4170_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg(v_inst_4166_, v_t_4167_, v_f_4168_, v_init_4169_);
return v___x_4170_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_modifyAt___redArg(lean_object* v_t_4171_, lean_object* v_n_4172_, lean_object* v_f_4173_){
_start:
{
lean_object* v_tree_4174_; lean_object* v___x_4176_; uint8_t v_isShared_4177_; uint8_t v_isSharedCheck_4183_; 
v_tree_4174_ = lean_ctor_get(v_t_4171_, 1);
v_isSharedCheck_4183_ = !lean_is_exclusive(v_t_4171_);
if (v_isSharedCheck_4183_ == 0)
{
lean_object* v_unused_4184_; 
v_unused_4184_ = lean_ctor_get(v_t_4171_, 0);
lean_dec(v_unused_4184_);
v___x_4176_ = v_t_4171_;
v_isShared_4177_ = v_isSharedCheck_4183_;
goto v_resetjp_4175_;
}
else
{
lean_inc(v_tree_4174_);
lean_dec(v_t_4171_);
v___x_4176_ = lean_box(0);
v_isShared_4177_ = v_isSharedCheck_4183_;
goto v_resetjp_4175_;
}
v_resetjp_4175_:
{
lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4181_; 
v___x_4178_ = lean_box(0);
v___x_4179_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_modifyAt___redArg(v_tree_4174_, v_n_4172_, v_f_4173_);
if (v_isShared_4177_ == 0)
{
lean_ctor_set(v___x_4176_, 1, v___x_4179_);
lean_ctor_set(v___x_4176_, 0, v___x_4178_);
v___x_4181_ = v___x_4176_;
goto v_reusejp_4180_;
}
else
{
lean_object* v_reuseFailAlloc_4182_; 
v_reuseFailAlloc_4182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4182_, 0, v___x_4178_);
lean_ctor_set(v_reuseFailAlloc_4182_, 1, v___x_4179_);
v___x_4181_ = v_reuseFailAlloc_4182_;
goto v_reusejp_4180_;
}
v_reusejp_4180_:
{
return v___x_4181_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_modifyAt(lean_object* v_00_u03b1_4185_, lean_object* v_t_4186_, lean_object* v_n_4187_, lean_object* v_f_4188_){
_start:
{
lean_object* v___x_4189_; 
v___x_4189_ = l_Lean_ImportedConsts_modifyAt___redArg(v_t_4186_, v_n_4187_, v_f_4188_);
return v___x_4189_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___redArg(lean_object* v_inst_4190_, lean_object* v_t_4191_, lean_object* v_f_4192_, lean_object* v_init_4193_){
_start:
{
lean_object* v_tree_4194_; lean_object* v___x_4195_; 
v_tree_4194_ = lean_ctor_get(v_t_4191_, 1);
lean_inc_ref(v_tree_4194_);
lean_dec_ref(v_t_4191_);
v___x_4195_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___redArg(v_inst_4190_, v_tree_4194_, v_f_4192_, v_init_4193_);
return v___x_4195_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM(lean_object* v_m_4196_, lean_object* v_00_u03b1_4197_, lean_object* v_00_u03c3_4198_, lean_object* v_inst_4199_, lean_object* v_t_4200_, lean_object* v_f_4201_, lean_object* v_init_4202_){
_start:
{
lean_object* v___x_4203_; 
v___x_4203_ = l_Lean_ImportedConsts_foldlM___redArg(v_inst_4199_, v_t_4200_, v_f_4201_, v_init_4202_);
return v___x_4203_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___redArg(lean_object* v_t_4204_, lean_object* v_f_4205_, lean_object* v_init_4206_){
_start:
{
switch(lean_obj_tag(v_t_4204_))
{
case 0:
{
lean_object* v_key_4207_; lean_object* v_val_4208_; lean_object* v___x_4209_; 
v_key_4207_ = lean_ctor_get(v_t_4204_, 0);
lean_inc(v_key_4207_);
v_val_4208_ = lean_ctor_get(v_t_4204_, 1);
lean_inc(v_val_4208_);
lean_dec_ref_known(v_t_4204_, 2);
v___x_4209_ = lean_apply_3(v_f_4205_, v_init_4206_, v_key_4207_, v_val_4208_);
return v___x_4209_;
}
case 1:
{
lean_object* v_children_4210_; lean_object* v___x_4211_; lean_object* v___x_4212_; uint8_t v___x_4213_; 
v_children_4210_ = lean_ctor_get(v_t_4204_, 1);
lean_inc_ref(v_children_4210_);
lean_dec_ref_known(v_t_4204_, 2);
v___x_4211_ = lean_unsigned_to_nat(0u);
v___x_4212_ = lean_array_get_size(v_children_4210_);
v___x_4213_ = lean_nat_dec_lt(v___x_4211_, v___x_4212_);
if (v___x_4213_ == 0)
{
lean_dec_ref(v_children_4210_);
lean_dec(v_f_4205_);
return v_init_4206_;
}
else
{
size_t v___x_4214_; size_t v___x_4215_; lean_object* v___x_4216_; 
v___x_4214_ = ((size_t)0ULL);
v___x_4215_ = lean_usize_of_nat(v___x_4212_);
v___x_4216_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___redArg(v_f_4205_, v_children_4210_, v___x_4214_, v___x_4215_, v_init_4206_);
lean_dec_ref(v_children_4210_);
return v___x_4216_;
}
}
default: 
{
lean_object* v_key_4217_; lean_object* v_val_4218_; lean_object* v_children_4219_; lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4222_; uint8_t v___x_4223_; 
v_key_4217_ = lean_ctor_get(v_t_4204_, 0);
lean_inc(v_key_4217_);
v_val_4218_ = lean_ctor_get(v_t_4204_, 1);
lean_inc(v_val_4218_);
v_children_4219_ = lean_ctor_get(v_t_4204_, 2);
lean_inc_ref(v_children_4219_);
lean_dec_ref_known(v_t_4204_, 3);
lean_inc(v_f_4205_);
v___x_4220_ = lean_apply_3(v_f_4205_, v_init_4206_, v_key_4217_, v_val_4218_);
v___x_4221_ = lean_unsigned_to_nat(0u);
v___x_4222_ = lean_array_get_size(v_children_4219_);
v___x_4223_ = lean_nat_dec_lt(v___x_4221_, v___x_4222_);
if (v___x_4223_ == 0)
{
lean_dec_ref(v_children_4219_);
lean_dec(v_f_4205_);
return v___x_4220_;
}
else
{
size_t v___x_4224_; size_t v___x_4225_; lean_object* v___x_4226_; 
v___x_4224_ = ((size_t)0ULL);
v___x_4225_ = lean_usize_of_nat(v___x_4222_);
v___x_4226_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___redArg(v_f_4205_, v_children_4219_, v___x_4224_, v___x_4225_, v___x_4220_);
lean_dec_ref(v_children_4219_);
return v___x_4226_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_f_4227_, lean_object* v_as_4228_, size_t v_i_4229_, size_t v_stop_4230_, lean_object* v_b_4231_){
_start:
{
uint8_t v___x_4232_; 
v___x_4232_ = lean_usize_dec_eq(v_i_4229_, v_stop_4230_);
if (v___x_4232_ == 0)
{
lean_object* v___x_4233_; lean_object* v___x_4234_; size_t v___x_4235_; size_t v___x_4236_; 
v___x_4233_ = lean_array_uget_borrowed(v_as_4228_, v_i_4229_);
lean_inc(v_f_4227_);
lean_inc(v___x_4233_);
v___x_4234_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___redArg(v___x_4233_, v_f_4227_, v_b_4231_);
v___x_4235_ = ((size_t)1ULL);
v___x_4236_ = lean_usize_add(v_i_4229_, v___x_4235_);
v_i_4229_ = v___x_4236_;
v_b_4231_ = v___x_4234_;
goto _start;
}
else
{
lean_dec(v_f_4227_);
return v_b_4231_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_f_4238_, lean_object* v_as_4239_, lean_object* v_i_4240_, lean_object* v_stop_4241_, lean_object* v_b_4242_){
_start:
{
size_t v_i_boxed_4243_; size_t v_stop_boxed_4244_; lean_object* v_res_4245_; 
v_i_boxed_4243_ = lean_unbox_usize(v_i_4240_);
lean_dec(v_i_4240_);
v_stop_boxed_4244_ = lean_unbox_usize(v_stop_4241_);
lean_dec(v_stop_4241_);
v_res_4245_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___redArg(v_f_4238_, v_as_4239_, v_i_boxed_4243_, v_stop_boxed_4244_, v_b_4242_);
lean_dec_ref(v_as_4239_);
return v_res_4245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___redArg(lean_object* v_t_4246_, lean_object* v_f_4247_, lean_object* v_init_4248_){
_start:
{
switch(lean_obj_tag(v_t_4246_))
{
case 0:
{
lean_object* v_tree_4249_; lean_object* v___x_4250_; 
v_tree_4249_ = lean_ctor_get(v_t_4246_, 1);
lean_inc_ref(v_tree_4249_);
lean_dec_ref_known(v_t_4246_, 2);
v___x_4250_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___redArg(v_tree_4249_, v_f_4247_, v_init_4248_);
return v___x_4250_;
}
case 1:
{
lean_object* v_key_4251_; lean_object* v_entry_x3f_4252_; lean_object* v_children_4253_; lean_object* v_s_4255_; 
v_key_4251_ = lean_ctor_get(v_t_4246_, 0);
lean_inc(v_key_4251_);
v_entry_x3f_4252_ = lean_ctor_get(v_t_4246_, 1);
lean_inc(v_entry_x3f_4252_);
v_children_4253_ = lean_ctor_get(v_t_4246_, 2);
lean_inc_ref(v_children_4253_);
lean_dec_ref_known(v_t_4246_, 3);
if (lean_obj_tag(v_entry_x3f_4252_) == 1)
{
lean_object* v_val_4262_; lean_object* v_fst_4263_; lean_object* v___x_4264_; 
v_val_4262_ = lean_ctor_get(v_entry_x3f_4252_, 0);
lean_inc(v_val_4262_);
lean_dec_ref_known(v_entry_x3f_4252_, 1);
v_fst_4263_ = lean_ctor_get(v_val_4262_, 0);
lean_inc(v_fst_4263_);
lean_dec(v_val_4262_);
lean_inc(v_f_4247_);
v___x_4264_ = lean_apply_3(v_f_4247_, v_init_4248_, v_key_4251_, v_fst_4263_);
v_s_4255_ = v___x_4264_;
goto v___jp_4254_;
}
else
{
lean_dec(v_entry_x3f_4252_);
lean_dec(v_key_4251_);
v_s_4255_ = v_init_4248_;
goto v___jp_4254_;
}
v___jp_4254_:
{
lean_object* v___x_4256_; lean_object* v___x_4257_; uint8_t v___x_4258_; 
v___x_4256_ = lean_unsigned_to_nat(0u);
v___x_4257_ = lean_array_get_size(v_children_4253_);
v___x_4258_ = lean_nat_dec_lt(v___x_4256_, v___x_4257_);
if (v___x_4258_ == 0)
{
lean_dec_ref(v_children_4253_);
lean_dec(v_f_4247_);
return v_s_4255_;
}
else
{
size_t v___x_4259_; size_t v___x_4260_; lean_object* v___x_4261_; 
v___x_4259_ = ((size_t)0ULL);
v___x_4260_ = lean_usize_of_nat(v___x_4257_);
v___x_4261_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___redArg(v_f_4247_, v_children_4253_, v___x_4259_, v___x_4260_, v_s_4255_);
lean_dec_ref(v_children_4253_);
return v___x_4261_;
}
}
}
default: 
{
lean_object* v_key_4265_; lean_object* v_entry_x3f_4266_; lean_object* v_children_4267_; lean_object* v_s_4269_; 
v_key_4265_ = lean_ctor_get(v_t_4246_, 0);
lean_inc(v_key_4265_);
v_entry_x3f_4266_ = lean_ctor_get(v_t_4246_, 1);
lean_inc(v_entry_x3f_4266_);
v_children_4267_ = lean_ctor_get(v_t_4246_, 2);
lean_inc_ref(v_children_4267_);
lean_dec_ref_known(v_t_4246_, 3);
if (lean_obj_tag(v_entry_x3f_4266_) == 1)
{
lean_object* v_val_4277_; lean_object* v_fst_4278_; lean_object* v___x_4279_; 
v_val_4277_ = lean_ctor_get(v_entry_x3f_4266_, 0);
lean_inc(v_val_4277_);
lean_dec_ref_known(v_entry_x3f_4266_, 1);
v_fst_4278_ = lean_ctor_get(v_val_4277_, 0);
lean_inc(v_fst_4278_);
lean_dec(v_val_4277_);
lean_inc(v_f_4247_);
v___x_4279_ = lean_apply_3(v_f_4247_, v_init_4248_, v_key_4265_, v_fst_4278_);
v_s_4269_ = v___x_4279_;
goto v___jp_4268_;
}
else
{
lean_dec(v_entry_x3f_4266_);
lean_dec(v_key_4265_);
v_s_4269_ = v_init_4248_;
goto v___jp_4268_;
}
v___jp_4268_:
{
lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; uint8_t v___x_4273_; 
v___x_4270_ = lean_thunk_get_own(v_children_4267_);
lean_dec_ref(v_children_4267_);
v___x_4271_ = lean_unsigned_to_nat(0u);
v___x_4272_ = lean_array_get_size(v___x_4270_);
v___x_4273_ = lean_nat_dec_lt(v___x_4271_, v___x_4272_);
if (v___x_4273_ == 0)
{
lean_dec(v___x_4270_);
lean_dec(v_f_4247_);
return v_s_4269_;
}
else
{
size_t v___x_4274_; size_t v___x_4275_; lean_object* v___x_4276_; 
v___x_4274_ = ((size_t)0ULL);
v___x_4275_ = lean_usize_of_nat(v___x_4272_);
v___x_4276_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___redArg(v_f_4247_, v___x_4270_, v___x_4274_, v___x_4275_, v_s_4269_);
lean_dec(v___x_4270_);
return v___x_4276_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___redArg(lean_object* v_f_4280_, lean_object* v_as_4281_, size_t v_i_4282_, size_t v_stop_4283_, lean_object* v_b_4284_){
_start:
{
uint8_t v___x_4285_; 
v___x_4285_ = lean_usize_dec_eq(v_i_4282_, v_stop_4283_);
if (v___x_4285_ == 0)
{
lean_object* v___x_4286_; lean_object* v___x_4287_; size_t v___x_4288_; size_t v___x_4289_; 
v___x_4286_ = lean_array_uget_borrowed(v_as_4281_, v_i_4282_);
lean_inc(v_f_4280_);
lean_inc(v___x_4286_);
v___x_4287_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___redArg(v___x_4286_, v_f_4280_, v_b_4284_);
v___x_4288_ = ((size_t)1ULL);
v___x_4289_ = lean_usize_add(v_i_4282_, v___x_4288_);
v_i_4282_ = v___x_4289_;
v_b_4284_ = v___x_4287_;
goto _start;
}
else
{
lean_dec(v_f_4280_);
return v_b_4284_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_f_4291_, lean_object* v_as_4292_, lean_object* v_i_4293_, lean_object* v_stop_4294_, lean_object* v_b_4295_){
_start:
{
size_t v_i_boxed_4296_; size_t v_stop_boxed_4297_; lean_object* v_res_4298_; 
v_i_boxed_4296_ = lean_unbox_usize(v_i_4293_);
lean_dec(v_i_4293_);
v_stop_boxed_4297_ = lean_unbox_usize(v_stop_4294_);
lean_dec(v_stop_4294_);
v_res_4298_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___redArg(v_f_4291_, v_as_4292_, v_i_boxed_4296_, v_stop_boxed_4297_, v_b_4295_);
lean_dec_ref(v_as_4292_);
return v_res_4298_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___redArg(lean_object* v_t_4299_, lean_object* v_f_4300_, lean_object* v_init_4301_){
_start:
{
lean_object* v_tree_4302_; lean_object* v___x_4303_; 
v_tree_4302_ = lean_ctor_get(v_t_4299_, 1);
lean_inc_ref(v_tree_4302_);
lean_dec_ref(v_t_4299_);
v___x_4303_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___redArg(v_tree_4302_, v_f_4300_, v_init_4301_);
return v___x_4303_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldl___redArg(lean_object* v_t_4304_, lean_object* v_f_4305_, lean_object* v_init_4306_){
_start:
{
lean_object* v___x_4307_; 
v___x_4307_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___redArg(v_t_4304_, v_f_4305_, v_init_4306_);
return v___x_4307_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldl(lean_object* v_00_u03b1_4308_, lean_object* v_00_u03c3_4309_, lean_object* v_t_4310_, lean_object* v_f_4311_, lean_object* v_init_4312_){
_start:
{
lean_object* v___x_4313_; 
v___x_4313_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___redArg(v_t_4310_, v_f_4311_, v_init_4312_);
return v___x_4313_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0(lean_object* v_00_u03b1_4314_, lean_object* v_00_u03c3_4315_, lean_object* v_t_4316_, lean_object* v_f_4317_, lean_object* v_init_4318_){
_start:
{
lean_object* v___x_4319_; 
v___x_4319_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___redArg(v_t_4316_, v_f_4317_, v_init_4318_);
return v___x_4319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0(lean_object* v_00_u03b1_4320_, lean_object* v_00_u03c3_4321_, lean_object* v_t_4322_, lean_object* v_f_4323_, lean_object* v_init_4324_){
_start:
{
lean_object* v___x_4325_; 
v___x_4325_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___redArg(v_t_4322_, v_f_4323_, v_init_4324_);
return v___x_4325_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_4326_, lean_object* v_00_u03c3_4327_, lean_object* v_t_4328_, lean_object* v_f_4329_, lean_object* v_init_4330_){
_start:
{
lean_object* v___x_4331_; 
v___x_4331_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___redArg(v_t_4328_, v_f_4329_, v_init_4330_);
return v___x_4331_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_4332_, lean_object* v_00_u03c3_4333_, lean_object* v_f_4334_, lean_object* v_as_4335_, size_t v_i_4336_, size_t v_stop_4337_, lean_object* v_b_4338_){
_start:
{
lean_object* v___x_4339_; 
v___x_4339_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___redArg(v_f_4334_, v_as_4335_, v_i_4336_, v_stop_4337_, v_b_4338_);
return v___x_4339_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b1_4340_, lean_object* v_00_u03c3_4341_, lean_object* v_f_4342_, lean_object* v_as_4343_, lean_object* v_i_4344_, lean_object* v_stop_4345_, lean_object* v_b_4346_){
_start:
{
size_t v_i_boxed_4347_; size_t v_stop_boxed_4348_; lean_object* v_res_4349_; 
v_i_boxed_4347_ = lean_unbox_usize(v_i_4344_);
lean_dec(v_i_4344_);
v_stop_boxed_4348_ = lean_unbox_usize(v_stop_4345_);
lean_dec(v_stop_4345_);
v_res_4349_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2(v_00_u03b1_4340_, v_00_u03c3_4341_, v_f_4342_, v_as_4343_, v_i_boxed_4347_, v_stop_boxed_4348_, v_b_4346_);
lean_dec_ref(v_as_4343_);
return v_res_4349_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_4350_, lean_object* v_00_u03c3_4351_, lean_object* v_f_4352_, lean_object* v_as_4353_, size_t v_i_4354_, size_t v_stop_4355_, lean_object* v_b_4356_){
_start:
{
lean_object* v___x_4357_; 
v___x_4357_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___redArg(v_f_4352_, v_as_4353_, v_i_4354_, v_stop_4355_, v_b_4356_);
return v___x_4357_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_4358_, lean_object* v_00_u03c3_4359_, lean_object* v_f_4360_, lean_object* v_as_4361_, lean_object* v_i_4362_, lean_object* v_stop_4363_, lean_object* v_b_4364_){
_start:
{
size_t v_i_boxed_4365_; size_t v_stop_boxed_4366_; lean_object* v_res_4367_; 
v_i_boxed_4365_ = lean_unbox_usize(v_i_4362_);
lean_dec(v_i_4362_);
v_stop_boxed_4366_ = lean_unbox_usize(v_stop_4363_);
lean_dec(v_stop_4363_);
v_res_4367_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_4358_, v_00_u03c3_4359_, v_f_4360_, v_as_4361_, v_i_boxed_4365_, v_stop_boxed_4366_, v_b_4364_);
lean_dec_ref(v_as_4361_);
return v_res_4367_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlEntriesM___redArg(lean_object* v_inst_4368_, lean_object* v_t_4369_, lean_object* v_f_4370_, lean_object* v_init_4371_){
_start:
{
lean_object* v_tree_4372_; lean_object* v___x_4373_; 
v_tree_4372_ = lean_ctor_get(v_t_4369_, 1);
lean_inc_ref(v_tree_4372_);
lean_dec_ref(v_t_4369_);
v___x_4373_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlEntriesM___redArg(v_inst_4368_, v_tree_4372_, v_f_4370_, v_init_4371_);
return v___x_4373_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlEntriesM(lean_object* v_m_4374_, lean_object* v_00_u03b1_4375_, lean_object* v_00_u03c3_4376_, lean_object* v_inst_4377_, lean_object* v_t_4378_, lean_object* v_f_4379_, lean_object* v_init_4380_){
_start:
{
lean_object* v___x_4381_; 
v___x_4381_ = l_Lean_ImportedConsts_foldlEntriesM___redArg(v_inst_4377_, v_t_4378_, v_f_4379_, v_init_4380_);
return v___x_4381_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___redArg___lam__0(lean_object* v_f_4382_, lean_object* v_x_4383_, lean_object* v_n_4384_, lean_object* v_v_4385_){
_start:
{
lean_object* v___x_4386_; 
v___x_4386_ = lean_apply_2(v_f_4382_, v_n_4384_, v_v_4385_);
return v___x_4386_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___redArg(lean_object* v_inst_4387_, lean_object* v_t_4388_, lean_object* v_f_4389_){
_start:
{
lean_object* v___f_4390_; lean_object* v___x_4391_; lean_object* v___x_4392_; 
v___f_4390_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_4390_, 0, v_f_4389_);
v___x_4391_ = lean_box(0);
v___x_4392_ = l_Lean_ImportedConsts_foldlM___redArg(v_inst_4387_, v_t_4388_, v___f_4390_, v___x_4391_);
return v___x_4392_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM(lean_object* v_m_4393_, lean_object* v_00_u03b1_4394_, lean_object* v_inst_4395_, lean_object* v_t_4396_, lean_object* v_f_4397_){
_start:
{
lean_object* v___x_4398_; 
v___x_4398_ = l_Lean_ImportedConsts_forM___redArg(v_inst_4395_, v_t_4396_, v_f_4397_);
return v___x_4398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg___lam__0(lean_object* v_n_4399_, lean_object* v_x_4400_, lean_object* v_x_4401_){
_start:
{
lean_object* v___x_4402_; lean_object* v___x_4403_; 
v___x_4402_ = lean_unsigned_to_nat(1u);
v___x_4403_ = lean_nat_add(v_n_4399_, v___x_4402_);
return v___x_4403_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg___lam__0___boxed(lean_object* v_n_4404_, lean_object* v_x_4405_, lean_object* v_x_4406_){
_start:
{
lean_object* v_res_4407_; 
v_res_4407_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg___lam__0(v_n_4404_, v_x_4405_, v_x_4406_);
lean_dec(v_x_4406_);
lean_dec(v_x_4405_);
lean_dec(v_n_4404_);
return v_res_4407_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg___lam__0(lean_object* v_n_4408_, lean_object* v_x_4409_, lean_object* v_x_4410_){
_start:
{
lean_object* v___x_4411_; lean_object* v___x_4412_; 
v___x_4411_ = lean_unsigned_to_nat(1u);
v___x_4412_ = lean_nat_add(v_n_4408_, v___x_4411_);
return v___x_4412_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg___lam__0___boxed(lean_object* v_n_4413_, lean_object* v_x_4414_, lean_object* v_x_4415_){
_start:
{
lean_object* v_res_4416_; 
v_res_4416_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg___lam__0(v_n_4413_, v_x_4414_, v_x_4415_);
lean_dec(v_x_4415_);
lean_dec(v_x_4414_);
lean_dec(v_n_4413_);
return v_res_4416_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg(lean_object* v_t_4417_, lean_object* v_init_4418_){
_start:
{
switch(lean_obj_tag(v_t_4417_))
{
case 0:
{
lean_object* v_key_4419_; lean_object* v_val_4420_; lean_object* v___x_4421_; 
v_key_4419_ = lean_ctor_get(v_t_4417_, 0);
v_val_4420_ = lean_ctor_get(v_t_4417_, 1);
v___x_4421_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg___lam__0(v_init_4418_, v_key_4419_, v_val_4420_);
lean_dec(v_init_4418_);
return v___x_4421_;
}
case 1:
{
lean_object* v_children_4422_; lean_object* v___x_4423_; lean_object* v___x_4424_; uint8_t v___x_4425_; 
v_children_4422_ = lean_ctor_get(v_t_4417_, 1);
v___x_4423_ = lean_unsigned_to_nat(0u);
v___x_4424_ = lean_array_get_size(v_children_4422_);
v___x_4425_ = lean_nat_dec_lt(v___x_4423_, v___x_4424_);
if (v___x_4425_ == 0)
{
return v_init_4418_;
}
else
{
size_t v___x_4426_; size_t v___x_4427_; lean_object* v___x_4428_; 
v___x_4426_ = ((size_t)0ULL);
v___x_4427_ = lean_usize_of_nat(v___x_4424_);
v___x_4428_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___redArg(v_children_4422_, v___x_4426_, v___x_4427_, v_init_4418_);
return v___x_4428_;
}
}
default: 
{
lean_object* v_key_4429_; lean_object* v_val_4430_; lean_object* v_children_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4434_; uint8_t v___x_4435_; 
v_key_4429_ = lean_ctor_get(v_t_4417_, 0);
v_val_4430_ = lean_ctor_get(v_t_4417_, 1);
v_children_4431_ = lean_ctor_get(v_t_4417_, 2);
v___x_4432_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg___lam__0(v_init_4418_, v_key_4429_, v_val_4430_);
lean_dec(v_init_4418_);
v___x_4433_ = lean_unsigned_to_nat(0u);
v___x_4434_ = lean_array_get_size(v_children_4431_);
v___x_4435_ = lean_nat_dec_lt(v___x_4433_, v___x_4434_);
if (v___x_4435_ == 0)
{
return v___x_4432_;
}
else
{
size_t v___x_4436_; size_t v___x_4437_; lean_object* v___x_4438_; 
v___x_4436_ = ((size_t)0ULL);
v___x_4437_ = lean_usize_of_nat(v___x_4434_);
v___x_4438_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___redArg(v_children_4431_, v___x_4436_, v___x_4437_, v___x_4432_);
return v___x_4438_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_as_4439_, size_t v_i_4440_, size_t v_stop_4441_, lean_object* v_b_4442_){
_start:
{
uint8_t v___x_4443_; 
v___x_4443_ = lean_usize_dec_eq(v_i_4440_, v_stop_4441_);
if (v___x_4443_ == 0)
{
lean_object* v___x_4444_; lean_object* v___x_4445_; size_t v___x_4446_; size_t v___x_4447_; 
v___x_4444_ = lean_array_uget_borrowed(v_as_4439_, v_i_4440_);
v___x_4445_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg(v___x_4444_, v_b_4442_);
v___x_4446_ = ((size_t)1ULL);
v___x_4447_ = lean_usize_add(v_i_4440_, v___x_4446_);
v_i_4440_ = v___x_4447_;
v_b_4442_ = v___x_4445_;
goto _start;
}
else
{
return v_b_4442_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_as_4449_, lean_object* v_i_4450_, lean_object* v_stop_4451_, lean_object* v_b_4452_){
_start:
{
size_t v_i_boxed_4453_; size_t v_stop_boxed_4454_; lean_object* v_res_4455_; 
v_i_boxed_4453_ = lean_unbox_usize(v_i_4450_);
lean_dec(v_i_4450_);
v_stop_boxed_4454_ = lean_unbox_usize(v_stop_4451_);
lean_dec(v_stop_4451_);
v_res_4455_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___redArg(v_as_4449_, v_i_boxed_4453_, v_stop_boxed_4454_, v_b_4452_);
lean_dec_ref(v_as_4449_);
return v_res_4455_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_t_4456_, lean_object* v_init_4457_){
_start:
{
lean_object* v_res_4458_; 
v_res_4458_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg(v_t_4456_, v_init_4457_);
lean_dec_ref(v_t_4456_);
return v_res_4458_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg(lean_object* v_t_4459_, lean_object* v_init_4460_){
_start:
{
switch(lean_obj_tag(v_t_4459_))
{
case 0:
{
lean_object* v_tree_4461_; lean_object* v___x_4462_; 
v_tree_4461_ = lean_ctor_get(v_t_4459_, 1);
v___x_4462_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg(v_tree_4461_, v_init_4460_);
return v___x_4462_;
}
case 1:
{
lean_object* v_key_4463_; lean_object* v_entry_x3f_4464_; lean_object* v_children_4465_; lean_object* v_s_4467_; 
v_key_4463_ = lean_ctor_get(v_t_4459_, 0);
v_entry_x3f_4464_ = lean_ctor_get(v_t_4459_, 1);
v_children_4465_ = lean_ctor_get(v_t_4459_, 2);
if (lean_obj_tag(v_entry_x3f_4464_) == 1)
{
lean_object* v_val_4474_; lean_object* v_fst_4475_; lean_object* v___x_4476_; 
v_val_4474_ = lean_ctor_get(v_entry_x3f_4464_, 0);
v_fst_4475_ = lean_ctor_get(v_val_4474_, 0);
v___x_4476_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg___lam__0(v_init_4460_, v_key_4463_, v_fst_4475_);
lean_dec(v_init_4460_);
v_s_4467_ = v___x_4476_;
goto v___jp_4466_;
}
else
{
v_s_4467_ = v_init_4460_;
goto v___jp_4466_;
}
v___jp_4466_:
{
lean_object* v___x_4468_; lean_object* v___x_4469_; uint8_t v___x_4470_; 
v___x_4468_ = lean_unsigned_to_nat(0u);
v___x_4469_ = lean_array_get_size(v_children_4465_);
v___x_4470_ = lean_nat_dec_lt(v___x_4468_, v___x_4469_);
if (v___x_4470_ == 0)
{
return v_s_4467_;
}
else
{
size_t v___x_4471_; size_t v___x_4472_; lean_object* v___x_4473_; 
v___x_4471_ = ((size_t)0ULL);
v___x_4472_ = lean_usize_of_nat(v___x_4469_);
v___x_4473_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___redArg(v_children_4465_, v___x_4471_, v___x_4472_, v_s_4467_);
return v___x_4473_;
}
}
}
default: 
{
lean_object* v_key_4477_; lean_object* v_entry_x3f_4478_; lean_object* v_children_4479_; lean_object* v_s_4481_; 
v_key_4477_ = lean_ctor_get(v_t_4459_, 0);
v_entry_x3f_4478_ = lean_ctor_get(v_t_4459_, 1);
v_children_4479_ = lean_ctor_get(v_t_4459_, 2);
if (lean_obj_tag(v_entry_x3f_4478_) == 1)
{
lean_object* v_val_4489_; lean_object* v_fst_4490_; lean_object* v___x_4491_; 
v_val_4489_ = lean_ctor_get(v_entry_x3f_4478_, 0);
v_fst_4490_ = lean_ctor_get(v_val_4489_, 0);
v___x_4491_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg___lam__0(v_init_4460_, v_key_4477_, v_fst_4490_);
lean_dec(v_init_4460_);
v_s_4481_ = v___x_4491_;
goto v___jp_4480_;
}
else
{
v_s_4481_ = v_init_4460_;
goto v___jp_4480_;
}
v___jp_4480_:
{
lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4484_; uint8_t v___x_4485_; 
v___x_4482_ = lean_thunk_get_own(v_children_4479_);
v___x_4483_ = lean_unsigned_to_nat(0u);
v___x_4484_ = lean_array_get_size(v___x_4482_);
v___x_4485_ = lean_nat_dec_lt(v___x_4483_, v___x_4484_);
if (v___x_4485_ == 0)
{
lean_dec(v___x_4482_);
return v_s_4481_;
}
else
{
size_t v___x_4486_; size_t v___x_4487_; lean_object* v___x_4488_; 
v___x_4486_ = ((size_t)0ULL);
v___x_4487_ = lean_usize_of_nat(v___x_4484_);
v___x_4488_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___redArg(v___x_4482_, v___x_4486_, v___x_4487_, v_s_4481_);
lean_dec(v___x_4482_);
return v___x_4488_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___redArg(lean_object* v_as_4492_, size_t v_i_4493_, size_t v_stop_4494_, lean_object* v_b_4495_){
_start:
{
uint8_t v___x_4496_; 
v___x_4496_ = lean_usize_dec_eq(v_i_4493_, v_stop_4494_);
if (v___x_4496_ == 0)
{
lean_object* v___x_4497_; lean_object* v___x_4498_; size_t v___x_4499_; size_t v___x_4500_; 
v___x_4497_ = lean_array_uget_borrowed(v_as_4492_, v_i_4493_);
v___x_4498_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg(v___x_4497_, v_b_4495_);
v___x_4499_ = ((size_t)1ULL);
v___x_4500_ = lean_usize_add(v_i_4493_, v___x_4499_);
v_i_4493_ = v___x_4500_;
v_b_4495_ = v___x_4498_;
goto _start;
}
else
{
return v_b_4495_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_as_4502_, lean_object* v_i_4503_, lean_object* v_stop_4504_, lean_object* v_b_4505_){
_start:
{
size_t v_i_boxed_4506_; size_t v_stop_boxed_4507_; lean_object* v_res_4508_; 
v_i_boxed_4506_ = lean_unbox_usize(v_i_4503_);
lean_dec(v_i_4503_);
v_stop_boxed_4507_ = lean_unbox_usize(v_stop_4504_);
lean_dec(v_stop_4504_);
v_res_4508_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___redArg(v_as_4502_, v_i_boxed_4506_, v_stop_boxed_4507_, v_b_4505_);
lean_dec_ref(v_as_4502_);
return v_res_4508_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg___boxed(lean_object* v_t_4509_, lean_object* v_init_4510_){
_start:
{
lean_object* v_res_4511_; 
v_res_4511_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg(v_t_4509_, v_init_4510_);
lean_dec_ref(v_t_4509_);
return v_res_4511_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0___redArg(lean_object* v_t_4512_, lean_object* v_init_4513_){
_start:
{
lean_object* v_tree_4514_; lean_object* v___x_4515_; 
v_tree_4514_ = lean_ctor_get(v_t_4512_, 1);
v___x_4515_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg(v_tree_4514_, v_init_4513_);
return v___x_4515_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0___redArg___boxed(lean_object* v_t_4516_, lean_object* v_init_4517_){
_start:
{
lean_object* v_res_4518_; 
v_res_4518_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0___redArg(v_t_4516_, v_init_4517_);
lean_dec_ref(v_t_4516_);
return v_res_4518_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_size___redArg(lean_object* v_t_4519_){
_start:
{
lean_object* v___x_4520_; lean_object* v___x_4521_; 
v___x_4520_ = lean_unsigned_to_nat(0u);
v___x_4521_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0___redArg(v_t_4519_, v___x_4520_);
return v___x_4521_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_size___redArg___boxed(lean_object* v_t_4522_){
_start:
{
lean_object* v_res_4523_; 
v_res_4523_ = l_Lean_ImportedConsts_size___redArg(v_t_4522_);
lean_dec_ref(v_t_4522_);
return v_res_4523_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_size(lean_object* v_00_u03b1_4524_, lean_object* v_t_4525_){
_start:
{
lean_object* v___x_4526_; 
v___x_4526_ = l_Lean_ImportedConsts_size___redArg(v_t_4525_);
return v___x_4526_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_size___boxed(lean_object* v_00_u03b1_4527_, lean_object* v_t_4528_){
_start:
{
lean_object* v_res_4529_; 
v_res_4529_ = l_Lean_ImportedConsts_size(v_00_u03b1_4527_, v_t_4528_);
lean_dec_ref(v_t_4528_);
return v_res_4529_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0(lean_object* v_00_u03b1_4530_, lean_object* v_t_4531_, lean_object* v_init_4532_){
_start:
{
lean_object* v___x_4533_; 
v___x_4533_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0___redArg(v_t_4531_, v_init_4532_);
return v___x_4533_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0___boxed(lean_object* v_00_u03b1_4534_, lean_object* v_t_4535_, lean_object* v_init_4536_){
_start:
{
lean_object* v_res_4537_; 
v_res_4537_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0(v_00_u03b1_4534_, v_t_4535_, v_init_4536_);
lean_dec_ref(v_t_4535_);
return v_res_4537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0(lean_object* v_00_u03b1_4538_, lean_object* v_t_4539_, lean_object* v_init_4540_){
_start:
{
lean_object* v___x_4541_; 
v___x_4541_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___redArg(v_t_4539_, v_init_4540_);
return v___x_4541_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0___boxed(lean_object* v_00_u03b1_4542_, lean_object* v_t_4543_, lean_object* v_init_4544_){
_start:
{
lean_object* v_res_4545_; 
v_res_4545_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0(v_00_u03b1_4542_, v_t_4543_, v_init_4544_);
lean_dec_ref(v_t_4543_);
return v_res_4545_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_4546_, lean_object* v_t_4547_, lean_object* v_init_4548_){
_start:
{
lean_object* v___x_4549_; 
v___x_4549_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___redArg(v_t_4547_, v_init_4548_);
return v___x_4549_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_4550_, lean_object* v_t_4551_, lean_object* v_init_4552_){
_start:
{
lean_object* v_res_4553_; 
v_res_4553_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1(v_00_u03b1_4550_, v_t_4551_, v_init_4552_);
lean_dec_ref(v_t_4551_);
return v_res_4553_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_4554_, lean_object* v_as_4555_, size_t v_i_4556_, size_t v_stop_4557_, lean_object* v_b_4558_){
_start:
{
lean_object* v___x_4559_; 
v___x_4559_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___redArg(v_as_4555_, v_i_4556_, v_stop_4557_, v_b_4558_);
return v___x_4559_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b1_4560_, lean_object* v_as_4561_, lean_object* v_i_4562_, lean_object* v_stop_4563_, lean_object* v_b_4564_){
_start:
{
size_t v_i_boxed_4565_; size_t v_stop_boxed_4566_; lean_object* v_res_4567_; 
v_i_boxed_4565_ = lean_unbox_usize(v_i_4562_);
lean_dec(v_i_4562_);
v_stop_boxed_4566_ = lean_unbox_usize(v_stop_4563_);
lean_dec(v_stop_4563_);
v_res_4567_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__2(v_00_u03b1_4560_, v_as_4561_, v_i_boxed_4565_, v_stop_boxed_4566_, v_b_4564_);
lean_dec_ref(v_as_4561_);
return v_res_4567_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_4568_, lean_object* v_as_4569_, size_t v_i_4570_, size_t v_stop_4571_, lean_object* v_b_4572_){
_start:
{
lean_object* v___x_4573_; 
v___x_4573_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___redArg(v_as_4569_, v_i_4570_, v_stop_4571_, v_b_4572_);
return v___x_4573_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_4574_, lean_object* v_as_4575_, lean_object* v_i_4576_, lean_object* v_stop_4577_, lean_object* v_b_4578_){
_start:
{
size_t v_i_boxed_4579_; size_t v_stop_boxed_4580_; lean_object* v_res_4581_; 
v_i_boxed_4579_ = lean_unbox_usize(v_i_4576_);
lean_dec(v_i_4576_);
v_stop_boxed_4580_ = lean_unbox_usize(v_stop_4577_);
lean_dec(v_stop_4577_);
v_res_4581_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_size_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_4574_, v_as_4575_, v_i_boxed_4579_, v_stop_boxed_4580_, v_b_4578_);
lean_dec_ref(v_as_4575_);
return v_res_4581_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_fold___redArg(lean_object* v_t_4582_, lean_object* v_f_4583_, lean_object* v_init_4584_){
_start:
{
lean_object* v___x_4585_; 
v___x_4585_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___redArg(v_t_4582_, v_f_4583_, v_init_4584_);
return v___x_4585_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_fold(lean_object* v_00_u03b1_4586_, lean_object* v_00_u03c3_4587_, lean_object* v_t_4588_, lean_object* v_f_4589_, lean_object* v_init_4590_){
_start:
{
lean_object* v___x_4591_; 
v___x_4591_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___redArg(v_t_4588_, v_f_4589_, v_init_4590_);
return v___x_4591_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldM___redArg(lean_object* v_inst_4592_, lean_object* v_t_4593_, lean_object* v_f_4594_, lean_object* v_init_4595_){
_start:
{
lean_object* v___x_4596_; 
v___x_4596_ = l_Lean_ImportedConsts_foldlM___redArg(v_inst_4592_, v_t_4593_, v_f_4594_, v_init_4595_);
return v___x_4596_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldM(lean_object* v_m_4597_, lean_object* v_00_u03b1_4598_, lean_object* v_00_u03c3_4599_, lean_object* v_inst_4600_, lean_object* v_t_4601_, lean_object* v_f_4602_, lean_object* v_init_4603_){
_start:
{
lean_object* v___x_4604_; 
v___x_4604_ = l_Lean_ImportedConsts_foldlM___redArg(v_inst_4600_, v_t_4601_, v_f_4602_, v_init_4603_);
return v___x_4604_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0___redArg___lam__0(lean_object* v_l_4605_, lean_object* v_n_4606_, lean_object* v_v_4607_){
_start:
{
lean_object* v___x_4608_; lean_object* v___x_4609_; 
v___x_4608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4608_, 0, v_n_4606_);
lean_ctor_set(v___x_4608_, 1, v_v_4607_);
v___x_4609_ = lean_array_push(v_l_4605_, v___x_4608_);
return v___x_4609_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1___redArg___lam__0(lean_object* v_l_4610_, lean_object* v_n_4611_, lean_object* v_v_4612_){
_start:
{
lean_object* v___x_4613_; lean_object* v___x_4614_; 
v___x_4613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4613_, 0, v_n_4611_);
lean_ctor_set(v___x_4613_, 1, v_v_4612_);
v___x_4614_ = lean_array_push(v_l_4610_, v___x_4613_);
return v___x_4614_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1___redArg(lean_object* v_t_4615_, lean_object* v_init_4616_){
_start:
{
switch(lean_obj_tag(v_t_4615_))
{
case 0:
{
lean_object* v_key_4617_; lean_object* v_val_4618_; lean_object* v___x_4619_; 
v_key_4617_ = lean_ctor_get(v_t_4615_, 0);
lean_inc(v_key_4617_);
v_val_4618_ = lean_ctor_get(v_t_4615_, 1);
lean_inc(v_val_4618_);
lean_dec_ref_known(v_t_4615_, 2);
v___x_4619_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1___redArg___lam__0(v_init_4616_, v_key_4617_, v_val_4618_);
return v___x_4619_;
}
case 1:
{
lean_object* v_children_4620_; lean_object* v___x_4621_; lean_object* v___x_4622_; uint8_t v___x_4623_; 
v_children_4620_ = lean_ctor_get(v_t_4615_, 1);
lean_inc_ref(v_children_4620_);
lean_dec_ref_known(v_t_4615_, 2);
v___x_4621_ = lean_unsigned_to_nat(0u);
v___x_4622_ = lean_array_get_size(v_children_4620_);
v___x_4623_ = lean_nat_dec_lt(v___x_4621_, v___x_4622_);
if (v___x_4623_ == 0)
{
lean_dec_ref(v_children_4620_);
return v_init_4616_;
}
else
{
size_t v___x_4624_; size_t v___x_4625_; lean_object* v___x_4626_; 
v___x_4624_ = ((size_t)0ULL);
v___x_4625_ = lean_usize_of_nat(v___x_4622_);
v___x_4626_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___redArg(v_children_4620_, v___x_4624_, v___x_4625_, v_init_4616_);
lean_dec_ref(v_children_4620_);
return v___x_4626_;
}
}
default: 
{
lean_object* v_key_4627_; lean_object* v_val_4628_; lean_object* v_children_4629_; lean_object* v___x_4630_; lean_object* v___x_4631_; lean_object* v___x_4632_; uint8_t v___x_4633_; 
v_key_4627_ = lean_ctor_get(v_t_4615_, 0);
lean_inc(v_key_4627_);
v_val_4628_ = lean_ctor_get(v_t_4615_, 1);
lean_inc(v_val_4628_);
v_children_4629_ = lean_ctor_get(v_t_4615_, 2);
lean_inc_ref(v_children_4629_);
lean_dec_ref_known(v_t_4615_, 3);
v___x_4630_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1___redArg___lam__0(v_init_4616_, v_key_4627_, v_val_4628_);
v___x_4631_ = lean_unsigned_to_nat(0u);
v___x_4632_ = lean_array_get_size(v_children_4629_);
v___x_4633_ = lean_nat_dec_lt(v___x_4631_, v___x_4632_);
if (v___x_4633_ == 0)
{
lean_dec_ref(v_children_4629_);
return v___x_4630_;
}
else
{
size_t v___x_4634_; size_t v___x_4635_; lean_object* v___x_4636_; 
v___x_4634_ = ((size_t)0ULL);
v___x_4635_ = lean_usize_of_nat(v___x_4632_);
v___x_4636_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___redArg(v_children_4629_, v___x_4634_, v___x_4635_, v___x_4630_);
lean_dec_ref(v_children_4629_);
return v___x_4636_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_as_4637_, size_t v_i_4638_, size_t v_stop_4639_, lean_object* v_b_4640_){
_start:
{
uint8_t v___x_4641_; 
v___x_4641_ = lean_usize_dec_eq(v_i_4638_, v_stop_4639_);
if (v___x_4641_ == 0)
{
lean_object* v___x_4642_; lean_object* v___x_4643_; size_t v___x_4644_; size_t v___x_4645_; 
v___x_4642_ = lean_array_uget_borrowed(v_as_4637_, v_i_4638_);
lean_inc(v___x_4642_);
v___x_4643_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1___redArg(v___x_4642_, v_b_4640_);
v___x_4644_ = ((size_t)1ULL);
v___x_4645_ = lean_usize_add(v_i_4638_, v___x_4644_);
v_i_4638_ = v___x_4645_;
v_b_4640_ = v___x_4643_;
goto _start;
}
else
{
return v_b_4640_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_as_4647_, lean_object* v_i_4648_, lean_object* v_stop_4649_, lean_object* v_b_4650_){
_start:
{
size_t v_i_boxed_4651_; size_t v_stop_boxed_4652_; lean_object* v_res_4653_; 
v_i_boxed_4651_ = lean_unbox_usize(v_i_4648_);
lean_dec(v_i_4648_);
v_stop_boxed_4652_ = lean_unbox_usize(v_stop_4649_);
lean_dec(v_stop_4649_);
v_res_4653_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___redArg(v_as_4647_, v_i_boxed_4651_, v_stop_boxed_4652_, v_b_4650_);
lean_dec_ref(v_as_4647_);
return v_res_4653_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0___redArg(lean_object* v_t_4654_, lean_object* v_init_4655_){
_start:
{
switch(lean_obj_tag(v_t_4654_))
{
case 0:
{
lean_object* v_tree_4656_; lean_object* v___x_4657_; 
v_tree_4656_ = lean_ctor_get(v_t_4654_, 1);
lean_inc_ref(v_tree_4656_);
lean_dec_ref_known(v_t_4654_, 2);
v___x_4657_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1___redArg(v_tree_4656_, v_init_4655_);
return v___x_4657_;
}
case 1:
{
lean_object* v_key_4658_; lean_object* v_entry_x3f_4659_; lean_object* v_children_4660_; lean_object* v_s_4662_; 
v_key_4658_ = lean_ctor_get(v_t_4654_, 0);
lean_inc(v_key_4658_);
v_entry_x3f_4659_ = lean_ctor_get(v_t_4654_, 1);
lean_inc(v_entry_x3f_4659_);
v_children_4660_ = lean_ctor_get(v_t_4654_, 2);
lean_inc_ref(v_children_4660_);
lean_dec_ref_known(v_t_4654_, 3);
if (lean_obj_tag(v_entry_x3f_4659_) == 1)
{
lean_object* v_val_4669_; lean_object* v_fst_4670_; lean_object* v___x_4671_; 
v_val_4669_ = lean_ctor_get(v_entry_x3f_4659_, 0);
lean_inc(v_val_4669_);
lean_dec_ref_known(v_entry_x3f_4659_, 1);
v_fst_4670_ = lean_ctor_get(v_val_4669_, 0);
lean_inc(v_fst_4670_);
lean_dec(v_val_4669_);
v___x_4671_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0___redArg___lam__0(v_init_4655_, v_key_4658_, v_fst_4670_);
v_s_4662_ = v___x_4671_;
goto v___jp_4661_;
}
else
{
lean_dec(v_entry_x3f_4659_);
lean_dec(v_key_4658_);
v_s_4662_ = v_init_4655_;
goto v___jp_4661_;
}
v___jp_4661_:
{
lean_object* v___x_4663_; lean_object* v___x_4664_; uint8_t v___x_4665_; 
v___x_4663_ = lean_unsigned_to_nat(0u);
v___x_4664_ = lean_array_get_size(v_children_4660_);
v___x_4665_ = lean_nat_dec_lt(v___x_4663_, v___x_4664_);
if (v___x_4665_ == 0)
{
lean_dec_ref(v_children_4660_);
return v_s_4662_;
}
else
{
size_t v___x_4666_; size_t v___x_4667_; lean_object* v___x_4668_; 
v___x_4666_ = ((size_t)0ULL);
v___x_4667_ = lean_usize_of_nat(v___x_4664_);
v___x_4668_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___redArg(v_children_4660_, v___x_4666_, v___x_4667_, v_s_4662_);
lean_dec_ref(v_children_4660_);
return v___x_4668_;
}
}
}
default: 
{
lean_object* v_key_4672_; lean_object* v_entry_x3f_4673_; lean_object* v_children_4674_; lean_object* v_s_4676_; 
v_key_4672_ = lean_ctor_get(v_t_4654_, 0);
lean_inc(v_key_4672_);
v_entry_x3f_4673_ = lean_ctor_get(v_t_4654_, 1);
lean_inc(v_entry_x3f_4673_);
v_children_4674_ = lean_ctor_get(v_t_4654_, 2);
lean_inc_ref(v_children_4674_);
lean_dec_ref_known(v_t_4654_, 3);
if (lean_obj_tag(v_entry_x3f_4673_) == 1)
{
lean_object* v_val_4684_; lean_object* v_fst_4685_; lean_object* v___x_4686_; 
v_val_4684_ = lean_ctor_get(v_entry_x3f_4673_, 0);
lean_inc(v_val_4684_);
lean_dec_ref_known(v_entry_x3f_4673_, 1);
v_fst_4685_ = lean_ctor_get(v_val_4684_, 0);
lean_inc(v_fst_4685_);
lean_dec(v_val_4684_);
v___x_4686_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0___redArg___lam__0(v_init_4655_, v_key_4672_, v_fst_4685_);
v_s_4676_ = v___x_4686_;
goto v___jp_4675_;
}
else
{
lean_dec(v_entry_x3f_4673_);
lean_dec(v_key_4672_);
v_s_4676_ = v_init_4655_;
goto v___jp_4675_;
}
v___jp_4675_:
{
lean_object* v___x_4677_; lean_object* v___x_4678_; lean_object* v___x_4679_; uint8_t v___x_4680_; 
v___x_4677_ = lean_thunk_get_own(v_children_4674_);
lean_dec_ref(v_children_4674_);
v___x_4678_ = lean_unsigned_to_nat(0u);
v___x_4679_ = lean_array_get_size(v___x_4677_);
v___x_4680_ = lean_nat_dec_lt(v___x_4678_, v___x_4679_);
if (v___x_4680_ == 0)
{
lean_dec(v___x_4677_);
return v_s_4676_;
}
else
{
size_t v___x_4681_; size_t v___x_4682_; lean_object* v___x_4683_; 
v___x_4681_ = ((size_t)0ULL);
v___x_4682_ = lean_usize_of_nat(v___x_4679_);
v___x_4683_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___redArg(v___x_4677_, v___x_4681_, v___x_4682_, v_s_4676_);
lean_dec(v___x_4677_);
return v___x_4683_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___redArg(lean_object* v_as_4687_, size_t v_i_4688_, size_t v_stop_4689_, lean_object* v_b_4690_){
_start:
{
uint8_t v___x_4691_; 
v___x_4691_ = lean_usize_dec_eq(v_i_4688_, v_stop_4689_);
if (v___x_4691_ == 0)
{
lean_object* v___x_4692_; lean_object* v___x_4693_; size_t v___x_4694_; size_t v___x_4695_; 
v___x_4692_ = lean_array_uget_borrowed(v_as_4687_, v_i_4688_);
lean_inc(v___x_4692_);
v___x_4693_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0___redArg(v___x_4692_, v_b_4690_);
v___x_4694_ = ((size_t)1ULL);
v___x_4695_ = lean_usize_add(v_i_4688_, v___x_4694_);
v_i_4688_ = v___x_4695_;
v_b_4690_ = v___x_4693_;
goto _start;
}
else
{
return v_b_4690_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_as_4697_, lean_object* v_i_4698_, lean_object* v_stop_4699_, lean_object* v_b_4700_){
_start:
{
size_t v_i_boxed_4701_; size_t v_stop_boxed_4702_; lean_object* v_res_4703_; 
v_i_boxed_4701_ = lean_unbox_usize(v_i_4698_);
lean_dec(v_i_4698_);
v_stop_boxed_4702_ = lean_unbox_usize(v_stop_4699_);
lean_dec(v_stop_4699_);
v_res_4703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___redArg(v_as_4697_, v_i_boxed_4701_, v_stop_boxed_4702_, v_b_4700_);
lean_dec_ref(v_as_4697_);
return v_res_4703_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0___redArg(lean_object* v_t_4704_, lean_object* v_init_4705_){
_start:
{
lean_object* v_tree_4706_; lean_object* v___x_4707_; 
v_tree_4706_ = lean_ctor_get(v_t_4704_, 1);
lean_inc_ref(v_tree_4706_);
lean_dec_ref(v_t_4704_);
v___x_4707_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0___redArg(v_tree_4706_, v_init_4705_);
return v___x_4707_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_toArray___redArg(lean_object* v_t_4710_){
_start:
{
lean_object* v___x_4711_; lean_object* v___x_4712_; 
v___x_4711_ = ((lean_object*)(l_Lean_ImportedConsts_toArray___redArg___closed__0));
v___x_4712_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0___redArg(v_t_4710_, v___x_4711_);
return v___x_4712_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_toArray(lean_object* v_00_u03b1_4713_, lean_object* v_t_4714_){
_start:
{
lean_object* v___x_4715_; 
v___x_4715_ = l_Lean_ImportedConsts_toArray___redArg(v_t_4714_);
return v___x_4715_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0(lean_object* v_00_u03b1_4716_, lean_object* v_t_4717_, lean_object* v_init_4718_){
_start:
{
lean_object* v___x_4719_; 
v___x_4719_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0___redArg(v_t_4717_, v_init_4718_);
return v___x_4719_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0(lean_object* v_00_u03b1_4720_, lean_object* v_t_4721_, lean_object* v_init_4722_){
_start:
{
lean_object* v___x_4723_; 
v___x_4723_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0___redArg(v_t_4721_, v_init_4722_);
return v___x_4723_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_4724_, lean_object* v_t_4725_, lean_object* v_init_4726_){
_start:
{
lean_object* v___x_4727_; 
v___x_4727_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1___redArg(v_t_4725_, v_init_4726_);
return v___x_4727_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_4728_, lean_object* v_as_4729_, size_t v_i_4730_, size_t v_stop_4731_, lean_object* v_b_4732_){
_start:
{
lean_object* v___x_4733_; 
v___x_4733_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___redArg(v_as_4729_, v_i_4730_, v_stop_4731_, v_b_4732_);
return v___x_4733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b1_4734_, lean_object* v_as_4735_, lean_object* v_i_4736_, lean_object* v_stop_4737_, lean_object* v_b_4738_){
_start:
{
size_t v_i_boxed_4739_; size_t v_stop_boxed_4740_; lean_object* v_res_4741_; 
v_i_boxed_4739_ = lean_unbox_usize(v_i_4736_);
lean_dec(v_i_4736_);
v_stop_boxed_4740_ = lean_unbox_usize(v_stop_4737_);
lean_dec(v_stop_4737_);
v_res_4741_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__2(v_00_u03b1_4734_, v_as_4735_, v_i_boxed_4739_, v_stop_boxed_4740_, v_b_4738_);
lean_dec_ref(v_as_4735_);
return v_res_4741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_4742_, lean_object* v_as_4743_, size_t v_i_4744_, size_t v_stop_4745_, lean_object* v_b_4746_){
_start:
{
lean_object* v___x_4747_; 
v___x_4747_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___redArg(v_as_4743_, v_i_4744_, v_stop_4745_, v_b_4746_);
return v___x_4747_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_4748_, lean_object* v_as_4749_, lean_object* v_i_4750_, lean_object* v_stop_4751_, lean_object* v_b_4752_){
_start:
{
size_t v_i_boxed_4753_; size_t v_stop_boxed_4754_; lean_object* v_res_4755_; 
v_i_boxed_4753_ = lean_unbox_usize(v_i_4750_);
lean_dec(v_i_4750_);
v_stop_boxed_4754_ = lean_unbox_usize(v_stop_4751_);
lean_dec(v_stop_4751_);
v_res_4755_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_toArray_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_4748_, v_as_4749_, v_i_boxed_4753_, v_stop_boxed_4754_, v_b_4752_);
lean_dec_ref(v_as_4749_);
return v_res_4755_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1___redArg(lean_object* v_t_4756_, lean_object* v_init_4757_){
_start:
{
switch(lean_obj_tag(v_t_4756_))
{
case 0:
{
lean_object* v_val_4758_; lean_object* v___x_4760_; uint8_t v_isShared_4761_; uint8_t v_isSharedCheck_4765_; 
v_val_4758_ = lean_ctor_get(v_t_4756_, 1);
v_isSharedCheck_4765_ = !lean_is_exclusive(v_t_4756_);
if (v_isSharedCheck_4765_ == 0)
{
lean_object* v_unused_4766_; 
v_unused_4766_ = lean_ctor_get(v_t_4756_, 0);
lean_dec(v_unused_4766_);
v___x_4760_ = v_t_4756_;
v_isShared_4761_ = v_isSharedCheck_4765_;
goto v_resetjp_4759_;
}
else
{
lean_inc(v_val_4758_);
lean_dec(v_t_4756_);
v___x_4760_ = lean_box(0);
v_isShared_4761_ = v_isSharedCheck_4765_;
goto v_resetjp_4759_;
}
v_resetjp_4759_:
{
lean_object* v___x_4763_; 
if (v_isShared_4761_ == 0)
{
lean_ctor_set_tag(v___x_4760_, 1);
lean_ctor_set(v___x_4760_, 1, v_init_4757_);
lean_ctor_set(v___x_4760_, 0, v_val_4758_);
v___x_4763_ = v___x_4760_;
goto v_reusejp_4762_;
}
else
{
lean_object* v_reuseFailAlloc_4764_; 
v_reuseFailAlloc_4764_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4764_, 0, v_val_4758_);
lean_ctor_set(v_reuseFailAlloc_4764_, 1, v_init_4757_);
v___x_4763_ = v_reuseFailAlloc_4764_;
goto v_reusejp_4762_;
}
v_reusejp_4762_:
{
return v___x_4763_;
}
}
}
case 1:
{
lean_object* v_children_4767_; lean_object* v___x_4768_; lean_object* v___x_4769_; uint8_t v___x_4770_; 
v_children_4767_ = lean_ctor_get(v_t_4756_, 1);
lean_inc_ref(v_children_4767_);
lean_dec_ref_known(v_t_4756_, 2);
v___x_4768_ = lean_unsigned_to_nat(0u);
v___x_4769_ = lean_array_get_size(v_children_4767_);
v___x_4770_ = lean_nat_dec_lt(v___x_4768_, v___x_4769_);
if (v___x_4770_ == 0)
{
lean_dec_ref(v_children_4767_);
return v_init_4757_;
}
else
{
size_t v___x_4771_; size_t v___x_4772_; lean_object* v___x_4773_; 
v___x_4771_ = ((size_t)0ULL);
v___x_4772_ = lean_usize_of_nat(v___x_4769_);
v___x_4773_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___redArg(v_children_4767_, v___x_4771_, v___x_4772_, v_init_4757_);
lean_dec_ref(v_children_4767_);
return v___x_4773_;
}
}
default: 
{
lean_object* v_val_4774_; lean_object* v_children_4775_; lean_object* v___x_4776_; lean_object* v___x_4777_; lean_object* v___x_4778_; uint8_t v___x_4779_; 
v_val_4774_ = lean_ctor_get(v_t_4756_, 1);
lean_inc(v_val_4774_);
v_children_4775_ = lean_ctor_get(v_t_4756_, 2);
lean_inc_ref(v_children_4775_);
lean_dec_ref_known(v_t_4756_, 3);
v___x_4776_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4776_, 0, v_val_4774_);
lean_ctor_set(v___x_4776_, 1, v_init_4757_);
v___x_4777_ = lean_unsigned_to_nat(0u);
v___x_4778_ = lean_array_get_size(v_children_4775_);
v___x_4779_ = lean_nat_dec_lt(v___x_4777_, v___x_4778_);
if (v___x_4779_ == 0)
{
lean_dec_ref(v_children_4775_);
return v___x_4776_;
}
else
{
size_t v___x_4780_; size_t v___x_4781_; lean_object* v___x_4782_; 
v___x_4780_ = ((size_t)0ULL);
v___x_4781_ = lean_usize_of_nat(v___x_4778_);
v___x_4782_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___redArg(v_children_4775_, v___x_4780_, v___x_4781_, v___x_4776_);
lean_dec_ref(v_children_4775_);
return v___x_4782_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_as_4783_, size_t v_i_4784_, size_t v_stop_4785_, lean_object* v_b_4786_){
_start:
{
uint8_t v___x_4787_; 
v___x_4787_ = lean_usize_dec_eq(v_i_4784_, v_stop_4785_);
if (v___x_4787_ == 0)
{
lean_object* v___x_4788_; lean_object* v___x_4789_; size_t v___x_4790_; size_t v___x_4791_; 
v___x_4788_ = lean_array_uget_borrowed(v_as_4783_, v_i_4784_);
lean_inc(v___x_4788_);
v___x_4789_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1___redArg(v___x_4788_, v_b_4786_);
v___x_4790_ = ((size_t)1ULL);
v___x_4791_ = lean_usize_add(v_i_4784_, v___x_4790_);
v_i_4784_ = v___x_4791_;
v_b_4786_ = v___x_4789_;
goto _start;
}
else
{
return v_b_4786_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_as_4793_, lean_object* v_i_4794_, lean_object* v_stop_4795_, lean_object* v_b_4796_){
_start:
{
size_t v_i_boxed_4797_; size_t v_stop_boxed_4798_; lean_object* v_res_4799_; 
v_i_boxed_4797_ = lean_unbox_usize(v_i_4794_);
lean_dec(v_i_4794_);
v_stop_boxed_4798_ = lean_unbox_usize(v_stop_4795_);
lean_dec(v_stop_4795_);
v_res_4799_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___redArg(v_as_4793_, v_i_boxed_4797_, v_stop_boxed_4798_, v_b_4796_);
lean_dec_ref(v_as_4793_);
return v_res_4799_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0___redArg(lean_object* v_t_4800_, lean_object* v_init_4801_){
_start:
{
switch(lean_obj_tag(v_t_4800_))
{
case 0:
{
lean_object* v_tree_4802_; lean_object* v___x_4803_; 
v_tree_4802_ = lean_ctor_get(v_t_4800_, 1);
lean_inc_ref(v_tree_4802_);
lean_dec_ref_known(v_t_4800_, 2);
v___x_4803_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1___redArg(v_tree_4802_, v_init_4801_);
return v___x_4803_;
}
case 1:
{
lean_object* v_entry_x3f_4804_; lean_object* v_children_4805_; lean_object* v_s_4807_; 
v_entry_x3f_4804_ = lean_ctor_get(v_t_4800_, 1);
lean_inc(v_entry_x3f_4804_);
v_children_4805_ = lean_ctor_get(v_t_4800_, 2);
lean_inc_ref(v_children_4805_);
lean_dec_ref_known(v_t_4800_, 3);
if (lean_obj_tag(v_entry_x3f_4804_) == 1)
{
lean_object* v_val_4814_; lean_object* v_fst_4815_; lean_object* v___x_4817_; uint8_t v_isShared_4818_; uint8_t v_isSharedCheck_4822_; 
v_val_4814_ = lean_ctor_get(v_entry_x3f_4804_, 0);
lean_inc(v_val_4814_);
lean_dec_ref_known(v_entry_x3f_4804_, 1);
v_fst_4815_ = lean_ctor_get(v_val_4814_, 0);
v_isSharedCheck_4822_ = !lean_is_exclusive(v_val_4814_);
if (v_isSharedCheck_4822_ == 0)
{
lean_object* v_unused_4823_; 
v_unused_4823_ = lean_ctor_get(v_val_4814_, 1);
lean_dec(v_unused_4823_);
v___x_4817_ = v_val_4814_;
v_isShared_4818_ = v_isSharedCheck_4822_;
goto v_resetjp_4816_;
}
else
{
lean_inc(v_fst_4815_);
lean_dec(v_val_4814_);
v___x_4817_ = lean_box(0);
v_isShared_4818_ = v_isSharedCheck_4822_;
goto v_resetjp_4816_;
}
v_resetjp_4816_:
{
lean_object* v___x_4820_; 
if (v_isShared_4818_ == 0)
{
lean_ctor_set_tag(v___x_4817_, 1);
lean_ctor_set(v___x_4817_, 1, v_init_4801_);
v___x_4820_ = v___x_4817_;
goto v_reusejp_4819_;
}
else
{
lean_object* v_reuseFailAlloc_4821_; 
v_reuseFailAlloc_4821_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4821_, 0, v_fst_4815_);
lean_ctor_set(v_reuseFailAlloc_4821_, 1, v_init_4801_);
v___x_4820_ = v_reuseFailAlloc_4821_;
goto v_reusejp_4819_;
}
v_reusejp_4819_:
{
v_s_4807_ = v___x_4820_;
goto v___jp_4806_;
}
}
}
else
{
lean_dec(v_entry_x3f_4804_);
v_s_4807_ = v_init_4801_;
goto v___jp_4806_;
}
v___jp_4806_:
{
lean_object* v___x_4808_; lean_object* v___x_4809_; uint8_t v___x_4810_; 
v___x_4808_ = lean_unsigned_to_nat(0u);
v___x_4809_ = lean_array_get_size(v_children_4805_);
v___x_4810_ = lean_nat_dec_lt(v___x_4808_, v___x_4809_);
if (v___x_4810_ == 0)
{
lean_dec_ref(v_children_4805_);
return v_s_4807_;
}
else
{
size_t v___x_4811_; size_t v___x_4812_; lean_object* v___x_4813_; 
v___x_4811_ = ((size_t)0ULL);
v___x_4812_ = lean_usize_of_nat(v___x_4809_);
v___x_4813_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___redArg(v_children_4805_, v___x_4811_, v___x_4812_, v_s_4807_);
lean_dec_ref(v_children_4805_);
return v___x_4813_;
}
}
}
default: 
{
lean_object* v_entry_x3f_4824_; lean_object* v_children_4825_; lean_object* v_s_4827_; 
v_entry_x3f_4824_ = lean_ctor_get(v_t_4800_, 1);
lean_inc(v_entry_x3f_4824_);
v_children_4825_ = lean_ctor_get(v_t_4800_, 2);
lean_inc_ref(v_children_4825_);
lean_dec_ref_known(v_t_4800_, 3);
if (lean_obj_tag(v_entry_x3f_4824_) == 1)
{
lean_object* v_val_4835_; lean_object* v_fst_4836_; lean_object* v___x_4838_; uint8_t v_isShared_4839_; uint8_t v_isSharedCheck_4843_; 
v_val_4835_ = lean_ctor_get(v_entry_x3f_4824_, 0);
lean_inc(v_val_4835_);
lean_dec_ref_known(v_entry_x3f_4824_, 1);
v_fst_4836_ = lean_ctor_get(v_val_4835_, 0);
v_isSharedCheck_4843_ = !lean_is_exclusive(v_val_4835_);
if (v_isSharedCheck_4843_ == 0)
{
lean_object* v_unused_4844_; 
v_unused_4844_ = lean_ctor_get(v_val_4835_, 1);
lean_dec(v_unused_4844_);
v___x_4838_ = v_val_4835_;
v_isShared_4839_ = v_isSharedCheck_4843_;
goto v_resetjp_4837_;
}
else
{
lean_inc(v_fst_4836_);
lean_dec(v_val_4835_);
v___x_4838_ = lean_box(0);
v_isShared_4839_ = v_isSharedCheck_4843_;
goto v_resetjp_4837_;
}
v_resetjp_4837_:
{
lean_object* v___x_4841_; 
if (v_isShared_4839_ == 0)
{
lean_ctor_set_tag(v___x_4838_, 1);
lean_ctor_set(v___x_4838_, 1, v_init_4801_);
v___x_4841_ = v___x_4838_;
goto v_reusejp_4840_;
}
else
{
lean_object* v_reuseFailAlloc_4842_; 
v_reuseFailAlloc_4842_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4842_, 0, v_fst_4836_);
lean_ctor_set(v_reuseFailAlloc_4842_, 1, v_init_4801_);
v___x_4841_ = v_reuseFailAlloc_4842_;
goto v_reusejp_4840_;
}
v_reusejp_4840_:
{
v_s_4827_ = v___x_4841_;
goto v___jp_4826_;
}
}
}
else
{
lean_dec(v_entry_x3f_4824_);
v_s_4827_ = v_init_4801_;
goto v___jp_4826_;
}
v___jp_4826_:
{
lean_object* v___x_4828_; lean_object* v___x_4829_; lean_object* v___x_4830_; uint8_t v___x_4831_; 
v___x_4828_ = lean_thunk_get_own(v_children_4825_);
lean_dec_ref(v_children_4825_);
v___x_4829_ = lean_unsigned_to_nat(0u);
v___x_4830_ = lean_array_get_size(v___x_4828_);
v___x_4831_ = lean_nat_dec_lt(v___x_4829_, v___x_4830_);
if (v___x_4831_ == 0)
{
lean_dec(v___x_4828_);
return v_s_4827_;
}
else
{
size_t v___x_4832_; size_t v___x_4833_; lean_object* v___x_4834_; 
v___x_4832_ = ((size_t)0ULL);
v___x_4833_ = lean_usize_of_nat(v___x_4830_);
v___x_4834_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___redArg(v___x_4828_, v___x_4832_, v___x_4833_, v_s_4827_);
lean_dec(v___x_4828_);
return v___x_4834_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___redArg(lean_object* v_as_4845_, size_t v_i_4846_, size_t v_stop_4847_, lean_object* v_b_4848_){
_start:
{
uint8_t v___x_4849_; 
v___x_4849_ = lean_usize_dec_eq(v_i_4846_, v_stop_4847_);
if (v___x_4849_ == 0)
{
lean_object* v___x_4850_; lean_object* v___x_4851_; size_t v___x_4852_; size_t v___x_4853_; 
v___x_4850_ = lean_array_uget_borrowed(v_as_4845_, v_i_4846_);
lean_inc(v___x_4850_);
v___x_4851_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0___redArg(v___x_4850_, v_b_4848_);
v___x_4852_ = ((size_t)1ULL);
v___x_4853_ = lean_usize_add(v_i_4846_, v___x_4852_);
v_i_4846_ = v___x_4853_;
v_b_4848_ = v___x_4851_;
goto _start;
}
else
{
return v_b_4848_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_as_4855_, lean_object* v_i_4856_, lean_object* v_stop_4857_, lean_object* v_b_4858_){
_start:
{
size_t v_i_boxed_4859_; size_t v_stop_boxed_4860_; lean_object* v_res_4861_; 
v_i_boxed_4859_ = lean_unbox_usize(v_i_4856_);
lean_dec(v_i_4856_);
v_stop_boxed_4860_ = lean_unbox_usize(v_stop_4857_);
lean_dec(v_stop_4857_);
v_res_4861_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___redArg(v_as_4855_, v_i_boxed_4859_, v_stop_boxed_4860_, v_b_4858_);
lean_dec_ref(v_as_4855_);
return v_res_4861_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0___redArg(lean_object* v_t_4862_, lean_object* v_init_4863_){
_start:
{
lean_object* v_tree_4864_; lean_object* v___x_4865_; 
v_tree_4864_ = lean_ctor_get(v_t_4862_, 1);
lean_inc_ref(v_tree_4864_);
lean_dec_ref(v_t_4862_);
v___x_4865_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0___redArg(v_tree_4864_, v_init_4863_);
return v___x_4865_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_values___redArg(lean_object* v_t_4866_){
_start:
{
lean_object* v___x_4867_; lean_object* v___x_4868_; 
v___x_4867_ = lean_box(0);
v___x_4868_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0___redArg(v_t_4866_, v___x_4867_);
return v___x_4868_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_values(lean_object* v_00_u03b1_4869_, lean_object* v_t_4870_){
_start:
{
lean_object* v___x_4871_; 
v___x_4871_ = l_Lean_ImportedConsts_values___redArg(v_t_4870_);
return v___x_4871_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0(lean_object* v_00_u03b1_4872_, lean_object* v_t_4873_, lean_object* v_init_4874_){
_start:
{
lean_object* v___x_4875_; 
v___x_4875_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0___redArg(v_t_4873_, v_init_4874_);
return v___x_4875_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0(lean_object* v_00_u03b1_4876_, lean_object* v_t_4877_, lean_object* v_init_4878_){
_start:
{
lean_object* v___x_4879_; 
v___x_4879_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0___redArg(v_t_4877_, v_init_4878_);
return v___x_4879_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_4880_, lean_object* v_t_4881_, lean_object* v_init_4882_){
_start:
{
lean_object* v___x_4883_; 
v___x_4883_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1___redArg(v_t_4881_, v_init_4882_);
return v___x_4883_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_4884_, lean_object* v_as_4885_, size_t v_i_4886_, size_t v_stop_4887_, lean_object* v_b_4888_){
_start:
{
lean_object* v___x_4889_; 
v___x_4889_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___redArg(v_as_4885_, v_i_4886_, v_stop_4887_, v_b_4888_);
return v___x_4889_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b1_4890_, lean_object* v_as_4891_, lean_object* v_i_4892_, lean_object* v_stop_4893_, lean_object* v_b_4894_){
_start:
{
size_t v_i_boxed_4895_; size_t v_stop_boxed_4896_; lean_object* v_res_4897_; 
v_i_boxed_4895_ = lean_unbox_usize(v_i_4892_);
lean_dec(v_i_4892_);
v_stop_boxed_4896_ = lean_unbox_usize(v_stop_4893_);
lean_dec(v_stop_4893_);
v_res_4897_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__2___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__2(v_00_u03b1_4890_, v_as_4891_, v_i_boxed_4895_, v_stop_boxed_4896_, v_b_4894_);
lean_dec_ref(v_as_4891_);
return v_res_4897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_4898_, lean_object* v_as_4899_, size_t v_i_4900_, size_t v_stop_4901_, lean_object* v_b_4902_){
_start:
{
lean_object* v___x_4903_; 
v___x_4903_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___redArg(v_as_4899_, v_i_4900_, v_stop_4901_, v_b_4902_);
return v___x_4903_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_4904_, lean_object* v_as_4905_, lean_object* v_i_4906_, lean_object* v_stop_4907_, lean_object* v_b_4908_){
_start:
{
size_t v_i_boxed_4909_; size_t v_stop_boxed_4910_; lean_object* v_res_4911_; 
v_i_boxed_4909_ = lean_unbox_usize(v_i_4906_);
lean_dec(v_i_4906_);
v_stop_boxed_4910_ = lean_unbox_usize(v_stop_4907_);
lean_dec(v_stop_4907_);
v_res_4911_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1_spec__2___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0_spec__1___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0_spec__0___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___at___00Lean_ImportedConsts_values_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_4904_, v_as_4905_, v_i_boxed_4909_, v_stop_boxed_4910_, v_b_4908_);
lean_dec_ref(v_as_4905_);
return v_res_4911_;
}
}
static lean_object* _init_l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4915_; lean_object* v___x_4916_; lean_object* v___x_4917_; lean_object* v___x_4918_; lean_object* v___x_4919_; lean_object* v___x_4920_; 
v___x_4915_ = ((lean_object*)(l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__2));
v___x_4916_ = lean_unsigned_to_nat(14u);
v___x_4917_ = lean_unsigned_to_nat(22u);
v___x_4918_ = ((lean_object*)(l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__1));
v___x_4919_ = ((lean_object*)(l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__0));
v___x_4920_ = l_mkPanicMessageWithDecl(v___x_4919_, v___x_4918_, v___x_4917_, v___x_4916_, v___x_4915_);
return v___x_4920_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0(lean_object* v_inst_4921_, lean_object* v_t_4922_, lean_object* v_n_4923_, lean_object* v_x_4924_){
_start:
{
lean_object* v___x_4925_; 
v___x_4925_ = l_Lean_ImportedConsts_find_x3f___redArg(v_t_4922_, v_n_4923_);
if (lean_obj_tag(v___x_4925_) == 0)
{
lean_object* v___x_4926_; lean_object* v___x_4927_; 
v___x_4926_ = lean_obj_once(&l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__3, &l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__3_once, _init_l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___closed__3);
v___x_4927_ = l_panic___redArg(v_inst_4921_, v___x_4926_);
return v___x_4927_;
}
else
{
lean_object* v_val_4928_; 
v_val_4928_ = lean_ctor_get(v___x_4925_, 0);
lean_inc(v_val_4928_);
lean_dec_ref_known(v___x_4925_, 1);
return v_val_4928_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___boxed(lean_object* v_inst_4929_, lean_object* v_t_4930_, lean_object* v_n_4931_, lean_object* v_x_4932_){
_start:
{
lean_object* v_res_4933_; 
v_res_4933_ = l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0(v_inst_4929_, v_t_4930_, v_n_4931_, v_x_4932_);
lean_dec(v_inst_4929_);
return v_res_4933_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__1(lean_object* v_inst_4934_, lean_object* v_xs_4935_, lean_object* v_i_4936_){
_start:
{
lean_object* v___x_4937_; 
v___x_4937_ = l_Lean_ImportedConsts_find_x3f___redArg(v_xs_4935_, v_i_4936_);
if (lean_obj_tag(v___x_4937_) == 0)
{
lean_object* v___x_4938_; 
v___x_4938_ = l_outOfBounds___redArg(v_inst_4934_);
return v___x_4938_;
}
else
{
lean_object* v_val_4939_; 
v_val_4939_ = lean_ctor_get(v___x_4937_, 0);
lean_inc(v_val_4939_);
lean_dec_ref_known(v___x_4937_, 1);
return v_val_4939_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__1___boxed(lean_object* v_inst_4940_, lean_object* v_xs_4941_, lean_object* v_i_4942_){
_start:
{
lean_object* v_res_4943_; 
v_res_4943_ = l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__1(v_inst_4940_, v_xs_4941_, v_i_4942_);
lean_dec(v_inst_4940_);
return v_res_4943_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg(lean_object* v_inst_4946_){
_start:
{
lean_object* v___f_4947_; lean_object* v___f_4948_; lean_object* v___f_4949_; lean_object* v___x_4950_; 
v___f_4947_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_4947_, 0, v_inst_4946_);
v___f_4948_ = ((lean_object*)(l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___closed__0));
v___f_4949_ = ((lean_object*)(l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg___closed__1));
v___x_4950_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4950_, 0, v___f_4947_);
lean_ctor_set(v___x_4950_, 1, v___f_4948_);
lean_ctor_set(v___x_4950_, 2, v___f_4949_);
return v___x_4950_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited(lean_object* v_00_u03b1_4951_, lean_object* v_inst_4952_){
_start:
{
lean_object* v___x_4953_; 
v___x_4953_ = l_Lean_ImportedConsts_instGetElem_x3fNameTrueOfInhabited___redArg(v_inst_4952_);
return v___x_4953_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForMProdNameOfMonad___redArg___lam__0(lean_object* v_f_4954_, lean_object* v_n_4955_, lean_object* v_v_4956_){
_start:
{
lean_object* v___x_4957_; lean_object* v___x_4958_; 
v___x_4957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4957_, 0, v_n_4955_);
lean_ctor_set(v___x_4957_, 1, v_v_4956_);
v___x_4958_ = lean_apply_1(v_f_4954_, v___x_4957_);
return v___x_4958_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForMProdNameOfMonad___redArg___lam__1(lean_object* v_inst_4959_, lean_object* v_t_4960_, lean_object* v_f_4961_){
_start:
{
lean_object* v___f_4962_; lean_object* v___x_4963_; 
v___f_4962_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_instForMProdNameOfMonad___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4962_, 0, v_f_4961_);
v___x_4963_ = l_Lean_ImportedConsts_forM___redArg(v_inst_4959_, v_t_4960_, v___f_4962_);
return v___x_4963_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForMProdNameOfMonad___redArg(lean_object* v_inst_4964_){
_start:
{
lean_object* v___f_4965_; 
v___f_4965_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_instForMProdNameOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_4965_, 0, v_inst_4964_);
return v___f_4965_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForMProdNameOfMonad(lean_object* v_m_4966_, lean_object* v_00_u03b1_4967_, lean_object* v_inst_4968_){
_start:
{
lean_object* v___f_4969_; 
v___f_4969_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_instForMProdNameOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_4969_, 0, v_inst_4968_);
return v___f_4969_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__0(lean_object* v_toPure_4970_, lean_object* v_____do__lift_4971_){
_start:
{
if (lean_obj_tag(v_____do__lift_4971_) == 0)
{
lean_object* v_a_4972_; lean_object* v___x_4973_; 
v_a_4972_ = lean_ctor_get(v_____do__lift_4971_, 0);
lean_inc(v_a_4972_);
lean_dec_ref_known(v_____do__lift_4971_, 1);
v___x_4973_ = lean_apply_2(v_toPure_4970_, lean_box(0), v_a_4972_);
return v___x_4973_;
}
else
{
lean_object* v_a_4974_; lean_object* v_snd_4975_; lean_object* v___x_4976_; 
v_a_4974_ = lean_ctor_get(v_____do__lift_4971_, 0);
lean_inc(v_a_4974_);
lean_dec_ref_known(v_____do__lift_4971_, 1);
v_snd_4975_ = lean_ctor_get(v_a_4974_, 1);
lean_inc(v_snd_4975_);
lean_dec(v_a_4974_);
v___x_4976_ = lean_apply_2(v_toPure_4970_, lean_box(0), v_snd_4975_);
return v___x_4976_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__1(lean_object* v_toPure_4977_, lean_object* v_____do__lift_4978_){
_start:
{
if (lean_obj_tag(v_____do__lift_4978_) == 0)
{
lean_object* v_a_4979_; lean_object* v___x_4981_; uint8_t v_isShared_4982_; uint8_t v_isSharedCheck_4987_; 
v_a_4979_ = lean_ctor_get(v_____do__lift_4978_, 0);
v_isSharedCheck_4987_ = !lean_is_exclusive(v_____do__lift_4978_);
if (v_isSharedCheck_4987_ == 0)
{
v___x_4981_ = v_____do__lift_4978_;
v_isShared_4982_ = v_isSharedCheck_4987_;
goto v_resetjp_4980_;
}
else
{
lean_inc(v_a_4979_);
lean_dec(v_____do__lift_4978_);
v___x_4981_ = lean_box(0);
v_isShared_4982_ = v_isSharedCheck_4987_;
goto v_resetjp_4980_;
}
v_resetjp_4980_:
{
lean_object* v___x_4984_; 
if (v_isShared_4982_ == 0)
{
v___x_4984_ = v___x_4981_;
goto v_reusejp_4983_;
}
else
{
lean_object* v_reuseFailAlloc_4986_; 
v_reuseFailAlloc_4986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4986_, 0, v_a_4979_);
v___x_4984_ = v_reuseFailAlloc_4986_;
goto v_reusejp_4983_;
}
v_reusejp_4983_:
{
lean_object* v___x_4985_; 
v___x_4985_ = lean_apply_2(v_toPure_4977_, lean_box(0), v___x_4984_);
return v___x_4985_;
}
}
}
else
{
lean_object* v_a_4988_; lean_object* v___x_4990_; uint8_t v_isShared_4991_; uint8_t v_isSharedCheck_4998_; 
v_a_4988_ = lean_ctor_get(v_____do__lift_4978_, 0);
v_isSharedCheck_4998_ = !lean_is_exclusive(v_____do__lift_4978_);
if (v_isSharedCheck_4998_ == 0)
{
v___x_4990_ = v_____do__lift_4978_;
v_isShared_4991_ = v_isSharedCheck_4998_;
goto v_resetjp_4989_;
}
else
{
lean_inc(v_a_4988_);
lean_dec(v_____do__lift_4978_);
v___x_4990_ = lean_box(0);
v_isShared_4991_ = v_isSharedCheck_4998_;
goto v_resetjp_4989_;
}
v_resetjp_4989_:
{
lean_object* v___x_4992_; lean_object* v___x_4993_; lean_object* v___x_4995_; 
v___x_4992_ = lean_box(0);
v___x_4993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4993_, 0, v___x_4992_);
lean_ctor_set(v___x_4993_, 1, v_a_4988_);
if (v_isShared_4991_ == 0)
{
lean_ctor_set(v___x_4990_, 0, v___x_4993_);
v___x_4995_ = v___x_4990_;
goto v_reusejp_4994_;
}
else
{
lean_object* v_reuseFailAlloc_4997_; 
v_reuseFailAlloc_4997_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4997_, 0, v___x_4993_);
v___x_4995_ = v_reuseFailAlloc_4997_;
goto v_reusejp_4994_;
}
v_reusejp_4994_:
{
lean_object* v___x_4996_; 
v___x_4996_ = lean_apply_2(v_toPure_4977_, lean_box(0), v___x_4995_);
return v___x_4996_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__2(lean_object* v___y_4999_, lean_object* v_toBind_5000_, lean_object* v___f_5001_, lean_object* v_n_5002_, lean_object* v_v_5003_, lean_object* v___y_5004_){
_start:
{
lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___x_5007_; 
v___x_5005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5005_, 0, v_n_5002_);
lean_ctor_set(v___x_5005_, 1, v_v_5003_);
v___x_5006_ = lean_apply_2(v___y_4999_, v___x_5005_, v___y_5004_);
v___x_5007_ = lean_apply_4(v_toBind_5000_, lean_box(0), lean_box(0), v___x_5006_, v___f_5001_);
return v___x_5007_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__3(lean_object* v_inst_5008_, lean_object* v_00_u03b2_5009_, lean_object* v___y_5010_, lean_object* v___y_5011_, lean_object* v___y_5012_){
_start:
{
lean_object* v___f_5013_; lean_object* v___f_5014_; lean_object* v___f_5015_; lean_object* v___f_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5022_; lean_object* v___f_5023_; lean_object* v___f_5024_; lean_object* v___f_5025_; lean_object* v___f_5026_; lean_object* v___x_5027_; lean_object* v___x_5028_; lean_object* v___x_5029_; lean_object* v___x_5030_; lean_object* v___x_5031_; lean_object* v___x_5032_; lean_object* v_toApplicative_5033_; lean_object* v_toBind_5034_; lean_object* v_toPure_5035_; lean_object* v___f_5036_; lean_object* v___f_5037_; lean_object* v___f_5038_; lean_object* v___x_138__overap_5039_; lean_object* v___x_5040_; lean_object* v___x_5041_; 
lean_inc_ref_n(v_inst_5008_, 7);
v___f_5013_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_5013_, 0, v_inst_5008_);
v___f_5014_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__4), 5, 1);
lean_closure_set(v___f_5014_, 0, v_inst_5008_);
v___f_5015_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__7), 5, 1);
lean_closure_set(v___f_5015_, 0, v_inst_5008_);
v___f_5016_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_5016_, 0, v_inst_5008_);
v___x_5017_ = lean_alloc_closure((void*)(l_ExceptT_map), 7, 3);
lean_closure_set(v___x_5017_, 0, lean_box(0));
lean_closure_set(v___x_5017_, 1, lean_box(0));
lean_closure_set(v___x_5017_, 2, v_inst_5008_);
v___x_5018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5018_, 0, v___x_5017_);
lean_ctor_set(v___x_5018_, 1, v___f_5013_);
v___x_5019_ = lean_alloc_closure((void*)(l_ExceptT_pure), 5, 3);
lean_closure_set(v___x_5019_, 0, lean_box(0));
lean_closure_set(v___x_5019_, 1, lean_box(0));
lean_closure_set(v___x_5019_, 2, v_inst_5008_);
v___x_5020_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5020_, 0, v___x_5018_);
lean_ctor_set(v___x_5020_, 1, v___x_5019_);
lean_ctor_set(v___x_5020_, 2, v___f_5014_);
lean_ctor_set(v___x_5020_, 3, v___f_5015_);
lean_ctor_set(v___x_5020_, 4, v___f_5016_);
v___x_5021_ = lean_alloc_closure((void*)(l_ExceptT_bind), 7, 3);
lean_closure_set(v___x_5021_, 0, lean_box(0));
lean_closure_set(v___x_5021_, 1, lean_box(0));
lean_closure_set(v___x_5021_, 2, v_inst_5008_);
v___x_5022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5022_, 0, v___x_5020_);
lean_ctor_set(v___x_5022_, 1, v___x_5021_);
lean_inc_ref_n(v___x_5022_, 6);
v___f_5023_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_5023_, 0, v___x_5022_);
v___f_5024_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_5024_, 0, v___x_5022_);
v___f_5025_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_5025_, 0, v___x_5022_);
v___f_5026_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_5026_, 0, v___x_5022_);
v___x_5027_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_5027_, 0, lean_box(0));
lean_closure_set(v___x_5027_, 1, lean_box(0));
lean_closure_set(v___x_5027_, 2, v___x_5022_);
v___x_5028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5028_, 0, v___x_5027_);
lean_ctor_set(v___x_5028_, 1, v___f_5023_);
v___x_5029_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_5029_, 0, lean_box(0));
lean_closure_set(v___x_5029_, 1, lean_box(0));
lean_closure_set(v___x_5029_, 2, v___x_5022_);
v___x_5030_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5030_, 0, v___x_5028_);
lean_ctor_set(v___x_5030_, 1, v___x_5029_);
lean_ctor_set(v___x_5030_, 2, v___f_5024_);
lean_ctor_set(v___x_5030_, 3, v___f_5025_);
lean_ctor_set(v___x_5030_, 4, v___f_5026_);
v___x_5031_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_5031_, 0, lean_box(0));
lean_closure_set(v___x_5031_, 1, lean_box(0));
lean_closure_set(v___x_5031_, 2, v___x_5022_);
v___x_5032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5032_, 0, v___x_5030_);
lean_ctor_set(v___x_5032_, 1, v___x_5031_);
v_toApplicative_5033_ = lean_ctor_get(v_inst_5008_, 0);
lean_inc_ref(v_toApplicative_5033_);
v_toBind_5034_ = lean_ctor_get(v_inst_5008_, 1);
lean_inc_n(v_toBind_5034_, 2);
lean_dec_ref(v_inst_5008_);
v_toPure_5035_ = lean_ctor_get(v_toApplicative_5033_, 1);
lean_inc_n(v_toPure_5035_, 2);
lean_dec_ref(v_toApplicative_5033_);
v___f_5036_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__0), 2, 1);
lean_closure_set(v___f_5036_, 0, v_toPure_5035_);
v___f_5037_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__1), 2, 1);
lean_closure_set(v___f_5037_, 0, v_toPure_5035_);
v___f_5038_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__2), 6, 3);
lean_closure_set(v___f_5038_, 0, v___y_5012_);
lean_closure_set(v___f_5038_, 1, v_toBind_5034_);
lean_closure_set(v___f_5038_, 2, v___f_5037_);
v___x_138__overap_5039_ = l_Lean_ImportedConsts_forM___redArg(v___x_5032_, v___y_5010_, v___f_5038_);
v___x_5040_ = lean_apply_1(v___x_138__overap_5039_, v___y_5011_);
v___x_5041_ = lean_apply_4(v_toBind_5034_, lean_box(0), lean_box(0), v___x_5040_, v___f_5036_);
return v___x_5041_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg(lean_object* v_inst_5042_){
_start:
{
lean_object* v___f_5043_; 
v___f_5043_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_5043_, 0, v_inst_5042_);
return v___f_5043_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_instForInProdNameOfMonad(lean_object* v_m_5044_, lean_object* v_00_u03b1_5045_, lean_object* v_inst_5046_){
_start:
{
lean_object* v___f_5047_; 
v___f_5047_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_instForInProdNameOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_5047_, 0, v_inst_5046_);
return v___f_5047_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Name(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Monadic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Mem(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_ConstTrie(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Monadic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Mem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_ConstTrie_0__Lean_LookupCacheImpl = _init_l___private_Lean_ConstTrie_0__Lean_LookupCacheImpl();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_ConstTrie(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* initialize_Lean_Data_Name(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Monadic(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Mem(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_ConstTrie(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Monadic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Mem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ConstTrie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_ConstTrie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_ConstTrie(builtin);
}
#ifdef __cplusplus
}
#endif
