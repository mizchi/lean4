// Lean compiler output
// Module: Lean.Data.PersistentHashMap
// Imports: public import Init.Data.Array.BasicAux public import Init.Data.UInt.Basic public import Init.Control.Except public import Init.Data.Array.Basic import Init.Data.String.Defs import Init.Data.ToString.Macro import Init.Data.Array.Lemmas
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
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Array_mapM_x27___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Array_finIdxOf_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorIdx___impl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorIdx___impl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_entry_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_entry_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ref_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ref_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_null_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_null_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedEntry___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedEntry(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorIdx___impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorIdx___impl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_entries_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_entries_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_collision_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_collision_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_Node_isEmpty___redArg(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_Node_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_PersistentHashMap_instInhabitedNode___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentHashMap_instInhabitedNode___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_instInhabitedNode___redArg___closed__0_value;
static const lean_ctor_object l_Lean_PersistentHashMap_instInhabitedNode___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_PersistentHashMap_instInhabitedNode___redArg___closed__0_value)}};
static const lean_object* l_Lean_PersistentHashMap_instInhabitedNode___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_instInhabitedNode___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedNode___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedNode___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_instInhabitedNode___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_instInhabitedNode___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedNode(lean_object*, lean_object*);
LEAN_EXPORT size_t l_Lean_PersistentHashMap_shift;
LEAN_EXPORT size_t l_Lean_PersistentHashMap_branching;
LEAN_EXPORT size_t l_Lean_PersistentHashMap_maxDepth;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_maxCollisions;
static lean_once_cell_t l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_mkEmptyEntriesArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabited(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabited___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_mkEmptyEntries___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntries(lean_object*, lean_object*);
LEAN_EXPORT size_t l_Lean_PersistentHashMap_mul2Shift(size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mul2Shift___boxed(lean_object*, lean_object*);
LEAN_EXPORT size_t l_Lean_PersistentHashMap_div2Shift(size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_div2Shift___boxed(lean_object*, lean_object*);
LEAN_EXPORT size_t l_Lean_PersistentHashMap_mod2Shift(size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mod2Shift___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkCollisionNode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___redArg(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instGetElemOptionTrue___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instGetElemOptionTrue___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instGetElemOptionTrue___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instGetElemOptionTrue(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_PersistentHashMap_find_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Data.PersistentHashMap"};
static const lean_object* l_Lean_PersistentHashMap_find_x21___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_find_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_PersistentHashMap_find_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.PersistentHashMap.find!"};
static const lean_object* l_Lean_PersistentHashMap_find_x21___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_find_x21___redArg___closed__1_value;
static const lean_string_object l_Lean_PersistentHashMap_find_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "key is not in the map"};
static const lean_object* l_Lean_PersistentHashMap_find_x21___redArg___closed__2 = (const lean_object*)&l_Lean_PersistentHashMap_find_x21___redArg___closed__2_value;
static lean_once_cell_t l_Lean_PersistentHashMap_find_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_find_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___redArg(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___redArg(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___redArg(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryNode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryNode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___redArg(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alterAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alterAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alterAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alterAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__0_value;
static const lean_closure_object l_Lean_PersistentHashMap_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__1_value;
static const lean_closure_object l_Lean_PersistentHashMap_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__2 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__2_value;
static const lean_closure_object l_Lean_PersistentHashMap_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__3 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__3_value;
static const lean_closure_object l_Lean_PersistentHashMap_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__4 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__4_value;
static const lean_closure_object l_Lean_PersistentHashMap_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__5 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__5_value;
static const lean_closure_object l_Lean_PersistentHashMap_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__6 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__6_value;
static const lean_ctor_object l_Lean_PersistentHashMap_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__0_value),((lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__1_value)}};
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__7 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__7_value;
static const lean_ctor_object l_Lean_PersistentHashMap_foldl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__7_value),((lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__2_value),((lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__3_value),((lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__4_value),((lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__5_value)}};
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__8 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__8_value;
static const lean_ctor_object l_Lean_PersistentHashMap_foldl___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__8_value),((lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__6_value)}};
static const lean_object* l_Lean_PersistentHashMap_foldl___redArg___closed__9 = (const lean_object*)&l_Lean_PersistentHashMap_foldl___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg___usize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg___usize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_forIn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_forIn___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_forIn___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_forIn___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_toList___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_toArray___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___redArg___closed__0_value;
static const lean_array_object l_Lean_PersistentHashMap_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentHashMap_toArray___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_stats___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_stats___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_stats(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_stats___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_PersistentHashMap_Stats_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "{ nodes := "};
static const lean_object* l_Lean_PersistentHashMap_Stats_toString___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_Stats_toString___closed__0_value;
static const lean_string_object l_Lean_PersistentHashMap_Stats_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ", null := "};
static const lean_object* l_Lean_PersistentHashMap_Stats_toString___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_Stats_toString___closed__1_value;
static const lean_string_object l_Lean_PersistentHashMap_Stats_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = ", collisions := "};
static const lean_object* l_Lean_PersistentHashMap_Stats_toString___closed__2 = (const lean_object*)&l_Lean_PersistentHashMap_Stats_toString___closed__2_value;
static const lean_string_object l_Lean_PersistentHashMap_Stats_toString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", depth := "};
static const lean_object* l_Lean_PersistentHashMap_Stats_toString___closed__3 = (const lean_object*)&l_Lean_PersistentHashMap_Stats_toString___closed__3_value;
static const lean_string_object l_Lean_PersistentHashMap_Stats_toString___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_Lean_PersistentHashMap_Stats_toString___closed__4 = (const lean_object*)&l_Lean_PersistentHashMap_Stats_toString___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Stats_toString(lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_instToStringStats___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_Stats_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_instToStringStats___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_instToStringStats___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_PersistentHashMap_instToStringStats = (const lean_object*)&l_Lean_PersistentHashMap_instToStringStats___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_PersistentHashMap_Entry_ctorIdx___impl___redArg(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorIdx___impl(lean_object* v_00_u03b1_5_, lean_object* v_00_u03b2_6_, lean_object* v_00_u03c3_7_, lean_object* v_x_8_){
_start:
{
lean_object* v___x_9_; 
v___x_9_ = lean_obj_tag_nat(v_x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorIdx___impl___boxed(lean_object* v_00_u03b1_10_, lean_object* v_00_u03b2_11_, lean_object* v_00_u03c3_12_, lean_object* v_x_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = l_Lean_PersistentHashMap_Entry_ctorIdx___impl(v_00_u03b1_10_, v_00_u03b2_11_, v_00_u03c3_12_, v_x_13_);
lean_dec(v_x_13_);
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorElim___redArg(lean_object* v_t_15_, lean_object* v_k_16_){
_start:
{
switch(lean_obj_tag(v_t_15_))
{
case 0:
{
lean_object* v_key_17_; lean_object* v_val_18_; lean_object* v___x_19_; 
v_key_17_ = lean_ctor_get(v_t_15_, 0);
lean_inc(v_key_17_);
v_val_18_ = lean_ctor_get(v_t_15_, 1);
lean_inc(v_val_18_);
lean_dec_ref_known(v_t_15_, 2);
v___x_19_ = lean_apply_2(v_k_16_, v_key_17_, v_val_18_);
return v___x_19_;
}
case 1:
{
lean_object* v_node_20_; lean_object* v___x_21_; 
v_node_20_ = lean_ctor_get(v_t_15_, 0);
lean_inc(v_node_20_);
lean_dec_ref_known(v_t_15_, 1);
v___x_21_ = lean_apply_1(v_k_16_, v_node_20_);
return v___x_21_;
}
default: 
{
return v_k_16_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorElim(lean_object* v_00_u03b1_22_, lean_object* v_00_u03b2_23_, lean_object* v_00_u03c3_24_, lean_object* v_motive_25_, lean_object* v_ctorIdx_26_, lean_object* v_t_27_, lean_object* v_h_28_, lean_object* v_k_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = l_Lean_PersistentHashMap_Entry_ctorElim___redArg(v_t_27_, v_k_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ctorElim___boxed(lean_object* v_00_u03b1_31_, lean_object* v_00_u03b2_32_, lean_object* v_00_u03c3_33_, lean_object* v_motive_34_, lean_object* v_ctorIdx_35_, lean_object* v_t_36_, lean_object* v_h_37_, lean_object* v_k_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_Lean_PersistentHashMap_Entry_ctorElim(v_00_u03b1_31_, v_00_u03b2_32_, v_00_u03c3_33_, v_motive_34_, v_ctorIdx_35_, v_t_36_, v_h_37_, v_k_38_);
lean_dec(v_ctorIdx_35_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_entry_elim___redArg(lean_object* v_t_40_, lean_object* v_entry_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = l_Lean_PersistentHashMap_Entry_ctorElim___redArg(v_t_40_, v_entry_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_entry_elim(lean_object* v_00_u03b1_43_, lean_object* v_00_u03b2_44_, lean_object* v_00_u03c3_45_, lean_object* v_motive_46_, lean_object* v_t_47_, lean_object* v_h_48_, lean_object* v_entry_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = l_Lean_PersistentHashMap_Entry_ctorElim___redArg(v_t_47_, v_entry_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ref_elim___redArg(lean_object* v_t_51_, lean_object* v_ref_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = l_Lean_PersistentHashMap_Entry_ctorElim___redArg(v_t_51_, v_ref_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_ref_elim(lean_object* v_00_u03b1_54_, lean_object* v_00_u03b2_55_, lean_object* v_00_u03c3_56_, lean_object* v_motive_57_, lean_object* v_t_58_, lean_object* v_h_59_, lean_object* v_ref_60_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = l_Lean_PersistentHashMap_Entry_ctorElim___redArg(v_t_58_, v_ref_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_null_elim___redArg(lean_object* v_t_62_, lean_object* v_null_63_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = l_Lean_PersistentHashMap_Entry_ctorElim___redArg(v_t_62_, v_null_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_null_elim(lean_object* v_00_u03b1_65_, lean_object* v_00_u03b2_66_, lean_object* v_00_u03c3_67_, lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_null_71_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = l_Lean_PersistentHashMap_Entry_ctorElim___redArg(v_t_69_, v_null_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedEntry___redArg(){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_box(2);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedEntry___redArg___boxed(lean_object* v___dummy_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lean_PersistentHashMap_instInhabitedEntry___redArg();
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedEntry(lean_object* v_00_u03b1_77_, lean_object* v_00_u03b2_78_, lean_object* v_00_u03c3_79_){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = lean_box(2);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorIdx___impl___redArg(lean_object* v_x_81_){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = lean_obj_tag_nat(v_x_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorIdx___impl___redArg___boxed(lean_object* v_x_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Lean_PersistentHashMap_Node_ctorIdx___impl___redArg(v_x_83_);
lean_dec_ref(v_x_83_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorIdx___impl(lean_object* v_00_u03b1_85_, lean_object* v_00_u03b2_86_, lean_object* v_x_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = lean_obj_tag_nat(v_x_87_);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorIdx___impl___boxed(lean_object* v_00_u03b1_89_, lean_object* v_00_u03b2_90_, lean_object* v_x_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Lean_PersistentHashMap_Node_ctorIdx___impl(v_00_u03b1_89_, v_00_u03b2_90_, v_x_91_);
lean_dec_ref(v_x_91_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorElim___redArg(lean_object* v_t_93_, lean_object* v_k_94_){
_start:
{
if (lean_obj_tag(v_t_93_) == 0)
{
lean_object* v_es_95_; lean_object* v___x_96_; 
v_es_95_ = lean_ctor_get(v_t_93_, 0);
lean_inc_ref(v_es_95_);
lean_dec_ref_known(v_t_93_, 1);
v___x_96_ = lean_apply_1(v_k_94_, v_es_95_);
return v___x_96_;
}
else
{
lean_object* v_ks_97_; lean_object* v_vs_98_; lean_object* v___x_99_; 
v_ks_97_ = lean_ctor_get(v_t_93_, 0);
lean_inc_ref(v_ks_97_);
v_vs_98_ = lean_ctor_get(v_t_93_, 1);
lean_inc_ref(v_vs_98_);
lean_dec_ref_known(v_t_93_, 2);
v___x_99_ = lean_apply_3(v_k_94_, v_ks_97_, v_vs_98_, lean_box(0));
return v___x_99_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorElim(lean_object* v_00_u03b1_100_, lean_object* v_00_u03b2_101_, lean_object* v_motive__1_102_, lean_object* v_ctorIdx_103_, lean_object* v_t_104_, lean_object* v_h_105_, lean_object* v_k_106_){
_start:
{
lean_object* v___x_107_; 
v___x_107_ = l_Lean_PersistentHashMap_Node_ctorElim___redArg(v_t_104_, v_k_106_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_ctorElim___boxed(lean_object* v_00_u03b1_108_, lean_object* v_00_u03b2_109_, lean_object* v_motive__1_110_, lean_object* v_ctorIdx_111_, lean_object* v_t_112_, lean_object* v_h_113_, lean_object* v_k_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_Lean_PersistentHashMap_Node_ctorElim(v_00_u03b1_108_, v_00_u03b2_109_, v_motive__1_110_, v_ctorIdx_111_, v_t_112_, v_h_113_, v_k_114_);
lean_dec(v_ctorIdx_111_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_entries_elim___redArg(lean_object* v_t_116_, lean_object* v_entries_117_){
_start:
{
lean_object* v___x_118_; 
v___x_118_ = l_Lean_PersistentHashMap_Node_ctorElim___redArg(v_t_116_, v_entries_117_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_entries_elim(lean_object* v_00_u03b1_119_, lean_object* v_00_u03b2_120_, lean_object* v_motive__1_121_, lean_object* v_t_122_, lean_object* v_h_123_, lean_object* v_entries_124_){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = l_Lean_PersistentHashMap_Node_ctorElim___redArg(v_t_122_, v_entries_124_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_collision_elim___redArg(lean_object* v_t_126_, lean_object* v_collision_127_){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = l_Lean_PersistentHashMap_Node_ctorElim___redArg(v_t_126_, v_collision_127_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_collision_elim(lean_object* v_00_u03b1_129_, lean_object* v_00_u03b2_130_, lean_object* v_motive__1_131_, lean_object* v_t_132_, lean_object* v_h_133_, lean_object* v_collision_134_){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = l_Lean_PersistentHashMap_Node_ctorElim___redArg(v_t_132_, v_collision_134_);
return v___x_135_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_Node_isEmpty___redArg(lean_object* v_x_136_){
_start:
{
if (lean_obj_tag(v_x_136_) == 0)
{
lean_object* v_es_137_; lean_object* v___x_138_; lean_object* v___x_139_; uint8_t v___x_140_; 
v_es_137_ = lean_ctor_get(v_x_136_, 0);
v___x_138_ = lean_unsigned_to_nat(0u);
v___x_139_ = lean_array_get_size(v_es_137_);
v___x_140_ = lean_nat_dec_lt(v___x_138_, v___x_139_);
if (v___x_140_ == 0)
{
if (v___x_140_ == 0)
{
uint8_t v___x_141_; 
v___x_141_ = 1;
return v___x_141_;
}
else
{
if (v___x_140_ == 0)
{
return v___x_140_;
}
else
{
size_t v___x_142_; size_t v___x_143_; uint8_t v___x_144_; 
v___x_142_ = ((size_t)0ULL);
v___x_143_ = lean_usize_of_nat(v___x_139_);
v___x_144_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___redArg(v_es_137_, v___x_142_, v___x_143_);
return v___x_140_;
}
}
}
else
{
size_t v___x_145_; size_t v___x_146_; uint8_t v___x_147_; 
v___x_145_ = ((size_t)0ULL);
v___x_146_ = lean_usize_of_nat(v___x_139_);
v___x_147_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___redArg(v_es_137_, v___x_145_, v___x_146_);
if (v___x_147_ == 0)
{
return v___x_140_;
}
else
{
uint8_t v___x_148_; 
v___x_148_ = 0;
return v___x_148_;
}
}
}
else
{
uint8_t v___x_149_; 
v___x_149_ = 0;
return v___x_149_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___redArg(lean_object* v_as_150_, size_t v_i_151_, size_t v_stop_152_){
_start:
{
uint8_t v___x_153_; 
v___x_153_ = lean_usize_dec_eq(v_i_151_, v_stop_152_);
if (v___x_153_ == 0)
{
uint8_t v___x_158_; lean_object* v___x_159_; 
v___x_158_ = 1;
v___x_159_ = lean_array_uget_borrowed(v_as_150_, v_i_151_);
switch(lean_obj_tag(v___x_159_))
{
case 0:
{
return v___x_158_;
}
case 1:
{
lean_object* v_node_160_; uint8_t v___x_161_; 
v_node_160_ = lean_ctor_get(v___x_159_, 0);
v___x_161_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_node_160_);
if (v___x_161_ == 0)
{
return v___x_158_;
}
else
{
goto v___jp_154_;
}
}
default: 
{
goto v___jp_154_;
}
}
v___jp_154_:
{
size_t v___x_155_; size_t v___x_156_; 
v___x_155_ = ((size_t)1ULL);
v___x_156_ = lean_usize_add(v_i_151_, v___x_155_);
v_i_151_ = v___x_156_;
goto _start;
}
}
else
{
uint8_t v___x_162_; 
v___x_162_ = 0;
return v___x_162_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___redArg___boxed(lean_object* v_as_163_, lean_object* v_i_164_, lean_object* v_stop_165_){
_start:
{
size_t v_i_boxed_166_; size_t v_stop_boxed_167_; uint8_t v_res_168_; lean_object* v_r_169_; 
v_i_boxed_166_ = lean_unbox_usize(v_i_164_);
lean_dec(v_i_164_);
v_stop_boxed_167_ = lean_unbox_usize(v_stop_165_);
lean_dec(v_stop_165_);
v_res_168_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___redArg(v_as_163_, v_i_boxed_166_, v_stop_boxed_167_);
lean_dec_ref(v_as_163_);
v_r_169_ = lean_box(v_res_168_);
return v_r_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_isEmpty___redArg___boxed(lean_object* v_x_170_){
_start:
{
uint8_t v_res_171_; lean_object* v_r_172_; 
v_res_171_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_x_170_);
lean_dec_ref(v_x_170_);
v_r_172_ = lean_box(v_res_171_);
return v_r_172_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_Node_isEmpty(lean_object* v_00_u03b1_173_, lean_object* v_00_u03b2_174_, lean_object* v_x_175_){
_start:
{
uint8_t v___x_176_; 
v___x_176_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_x_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_isEmpty___boxed(lean_object* v_00_u03b1_177_, lean_object* v_00_u03b2_178_, lean_object* v_x_179_){
_start:
{
uint8_t v_res_180_; lean_object* v_r_181_; 
v_res_180_ = l_Lean_PersistentHashMap_Node_isEmpty(v_00_u03b1_177_, v_00_u03b2_178_, v_x_179_);
lean_dec_ref(v_x_179_);
v_r_181_ = lean_box(v_res_180_);
return v_r_181_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0(lean_object* v_00_u03b1_182_, lean_object* v_00_u03b2_183_, lean_object* v_as_184_, size_t v_i_185_, size_t v_stop_186_){
_start:
{
uint8_t v___x_187_; 
v___x_187_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___redArg(v_as_184_, v_i_185_, v_stop_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0___boxed(lean_object* v_00_u03b1_188_, lean_object* v_00_u03b2_189_, lean_object* v_as_190_, lean_object* v_i_191_, lean_object* v_stop_192_){
_start:
{
size_t v_i_boxed_193_; size_t v_stop_boxed_194_; uint8_t v_res_195_; lean_object* v_r_196_; 
v_i_boxed_193_ = lean_unbox_usize(v_i_191_);
lean_dec(v_i_191_);
v_stop_boxed_194_ = lean_unbox_usize(v_stop_192_);
lean_dec(v_stop_192_);
v_res_195_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentHashMap_Node_isEmpty_spec__0(v_00_u03b1_188_, v_00_u03b2_189_, v_as_190_, v_i_boxed_193_, v_stop_boxed_194_);
lean_dec_ref(v_as_190_);
v_r_196_ = lean_box(v_res_195_);
return v_r_196_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedNode___redArg(){
_start:
{
lean_object* v___x_202_; 
v___x_202_ = ((lean_object*)(l_Lean_PersistentHashMap_instInhabitedNode___redArg___closed__1));
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedNode___redArg___boxed(lean_object* v___dummy_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l_Lean_PersistentHashMap_instInhabitedNode___redArg();
return v_res_204_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_instInhabitedNode___closed__0(void){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l_Lean_PersistentHashMap_instInhabitedNode___redArg();
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabitedNode(lean_object* v_00_u03b1_206_, lean_object* v_00_u03b2_207_){
_start:
{
lean_object* v___x_208_; 
v___x_208_ = lean_obj_once(&l_Lean_PersistentHashMap_instInhabitedNode___closed__0, &l_Lean_PersistentHashMap_instInhabitedNode___closed__0_once, _init_l_Lean_PersistentHashMap_instInhabitedNode___closed__0);
return v___x_208_;
}
}
static size_t _init_l_Lean_PersistentHashMap_shift(void){
_start:
{
size_t v___x_209_; 
v___x_209_ = ((size_t)5ULL);
return v___x_209_;
}
}
static size_t _init_l_Lean_PersistentHashMap_branching(void){
_start:
{
size_t v___x_210_; 
v___x_210_ = ((size_t)32ULL);
return v___x_210_;
}
}
static size_t _init_l_Lean_PersistentHashMap_maxDepth(void){
_start:
{
size_t v___x_211_; 
v___x_211_ = ((size_t)7ULL);
return v___x_211_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_maxCollisions(void){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = lean_unsigned_to_nat(4u);
return v___x_212_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg___closed__0(void){
_start:
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_213_ = lean_box(2);
v___x_214_ = lean_unsigned_to_nat(32u);
v___x_215_ = lean_mk_array(v___x_214_, v___x_213_);
return v___x_215_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg(){
_start:
{
lean_object* v___x_217_; 
v___x_217_ = lean_obj_once(&l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg___closed__0, &l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg___closed__0);
return v___x_217_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg___boxed(lean_object* v___dummy_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v_res_219_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_mkEmptyEntriesArray___closed__0(void){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray(lean_object* v_00_u03b1_221_, lean_object* v_00_u03b2_222_){
_start:
{
lean_object* v___x_223_; 
v___x_223_ = lean_obj_once(&l_Lean_PersistentHashMap_mkEmptyEntriesArray___closed__0, &l_Lean_PersistentHashMap_mkEmptyEntriesArray___closed__0_once, _init_l_Lean_PersistentHashMap_mkEmptyEntriesArray___closed__0);
return v___x_223_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___redArg___closed__0(void){
_start:
{
lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_224_ = lean_obj_once(&l_Lean_PersistentHashMap_mkEmptyEntriesArray___closed__0, &l_Lean_PersistentHashMap_mkEmptyEntriesArray___closed__0_once, _init_l_Lean_PersistentHashMap_mkEmptyEntriesArray___closed__0);
v___x_225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_225_, 0, v___x_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___redArg(){
_start:
{
lean_object* v___x_227_; 
v___x_227_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___redArg___closed__0, &l_Lean_PersistentHashMap_empty___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___redArg___closed__0);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___redArg___boxed(lean_object* v___dummy_228_){
_start:
{
lean_object* v_res_229_; 
v_res_229_ = l_Lean_PersistentHashMap_empty___redArg();
return v_res_229_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___closed__0(void){
_start:
{
lean_object* v___x_230_; 
v___x_230_ = l_Lean_PersistentHashMap_empty___redArg();
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty(lean_object* v_00_u03b1_231_, lean_object* v_00_u03b2_232_, lean_object* v_inst_233_, lean_object* v_inst_234_){
_start:
{
lean_object* v___x_235_; 
v___x_235_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___closed__0, &l_Lean_PersistentHashMap_empty___closed__0_once, _init_l_Lean_PersistentHashMap_empty___closed__0);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___boxed(lean_object* v_00_u03b1_236_, lean_object* v_00_u03b2_237_, lean_object* v_inst_238_, lean_object* v_inst_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l_Lean_PersistentHashMap_empty(v_00_u03b1_236_, v_00_u03b2_237_, v_inst_238_, v_inst_239_);
lean_dec_ref(v_inst_239_);
lean_dec_ref(v_inst_238_);
return v_res_240_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___redArg(lean_object* v_x_241_){
_start:
{
uint8_t v___x_242_; 
v___x_242_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_x_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___redArg___boxed(lean_object* v_x_243_){
_start:
{
uint8_t v_res_244_; lean_object* v_r_245_; 
v_res_244_ = l_Lean_PersistentHashMap_isEmpty___redArg(v_x_243_);
lean_dec_ref(v_x_243_);
v_r_245_ = lean_box(v_res_244_);
return v_r_245_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty(lean_object* v_00_u03b1_246_, lean_object* v_00_u03b2_247_, lean_object* v_x_248_, lean_object* v_x_249_, lean_object* v_x_250_){
_start:
{
uint8_t v___x_251_; 
v___x_251_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_x_250_);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___boxed(lean_object* v_00_u03b1_252_, lean_object* v_00_u03b2_253_, lean_object* v_x_254_, lean_object* v_x_255_, lean_object* v_x_256_){
_start:
{
uint8_t v_res_257_; lean_object* v_r_258_; 
v_res_257_ = l_Lean_PersistentHashMap_isEmpty(v_00_u03b1_252_, v_00_u03b2_253_, v_x_254_, v_x_255_, v_x_256_);
lean_dec_ref(v_x_256_);
lean_dec_ref(v_x_255_);
lean_dec_ref(v_x_254_);
v_r_258_ = lean_box(v_res_257_);
return v_r_258_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabited___redArg(){
_start:
{
lean_object* v___x_260_; 
v___x_260_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___redArg___closed__0, &l_Lean_PersistentHashMap_empty___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___redArg___closed__0);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabited___redArg___boxed(lean_object* v___dummy_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v_res_262_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabited(lean_object* v_00_u03b1_264_, lean_object* v_00_u03b2_265_, lean_object* v_inst_266_, lean_object* v_inst_267_){
_start:
{
lean_object* v___x_268_; 
v___x_268_ = lean_obj_once(&l_Lean_PersistentHashMap_instInhabited___closed__0, &l_Lean_PersistentHashMap_instInhabited___closed__0_once, _init_l_Lean_PersistentHashMap_instInhabited___closed__0);
return v___x_268_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instInhabited___boxed(lean_object* v_00_u03b1_269_, lean_object* v_00_u03b2_270_, lean_object* v_inst_271_, lean_object* v_inst_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l_Lean_PersistentHashMap_instInhabited(v_00_u03b1_269_, v_00_u03b2_270_, v_inst_271_, v_inst_272_);
lean_dec_ref(v_inst_272_);
lean_dec_ref(v_inst_271_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg(){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___redArg___closed__0, &l_Lean_PersistentHashMap_empty___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___redArg___closed__0);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg___boxed(lean_object* v___dummy_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v_res_277_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_mkEmptyEntries___closed__0(void){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkEmptyEntries(lean_object* v_00_u03b1_279_, lean_object* v_00_u03b2_280_){
_start:
{
lean_object* v___x_281_; 
v___x_281_ = lean_obj_once(&l_Lean_PersistentHashMap_mkEmptyEntries___closed__0, &l_Lean_PersistentHashMap_mkEmptyEntries___closed__0_once, _init_l_Lean_PersistentHashMap_mkEmptyEntries___closed__0);
return v___x_281_;
}
}
LEAN_EXPORT size_t l_Lean_PersistentHashMap_mul2Shift(size_t v_i_282_, size_t v_shift_283_){
_start:
{
size_t v___x_284_; 
v___x_284_ = lean_usize_shift_left(v_i_282_, v_shift_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mul2Shift___boxed(lean_object* v_i_285_, lean_object* v_shift_286_){
_start:
{
size_t v_i_boxed_287_; size_t v_shift_boxed_288_; size_t v_res_289_; lean_object* v_r_290_; 
v_i_boxed_287_ = lean_unbox_usize(v_i_285_);
lean_dec(v_i_285_);
v_shift_boxed_288_ = lean_unbox_usize(v_shift_286_);
lean_dec(v_shift_286_);
v_res_289_ = l_Lean_PersistentHashMap_mul2Shift(v_i_boxed_287_, v_shift_boxed_288_);
v_r_290_ = lean_box_usize(v_res_289_);
return v_r_290_;
}
}
LEAN_EXPORT size_t l_Lean_PersistentHashMap_div2Shift(size_t v_i_291_, size_t v_shift_292_){
_start:
{
size_t v___x_293_; 
v___x_293_ = lean_usize_shift_right(v_i_291_, v_shift_292_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_div2Shift___boxed(lean_object* v_i_294_, lean_object* v_shift_295_){
_start:
{
size_t v_i_boxed_296_; size_t v_shift_boxed_297_; size_t v_res_298_; lean_object* v_r_299_; 
v_i_boxed_296_ = lean_unbox_usize(v_i_294_);
lean_dec(v_i_294_);
v_shift_boxed_297_ = lean_unbox_usize(v_shift_295_);
lean_dec(v_shift_295_);
v_res_298_ = l_Lean_PersistentHashMap_div2Shift(v_i_boxed_296_, v_shift_boxed_297_);
v_r_299_ = lean_box_usize(v_res_298_);
return v_r_299_;
}
}
LEAN_EXPORT size_t l_Lean_PersistentHashMap_mod2Shift(size_t v_i_300_, size_t v_shift_301_){
_start:
{
size_t v___x_302_; size_t v___x_303_; size_t v___x_304_; size_t v___x_305_; 
v___x_302_ = ((size_t)1ULL);
v___x_303_ = lean_usize_shift_left(v___x_302_, v_shift_301_);
v___x_304_ = lean_usize_sub(v___x_303_, v___x_302_);
v___x_305_ = lean_usize_land(v_i_300_, v___x_304_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mod2Shift___boxed(lean_object* v_i_306_, lean_object* v_shift_307_){
_start:
{
size_t v_i_boxed_308_; size_t v_shift_boxed_309_; size_t v_res_310_; lean_object* v_r_311_; 
v_i_boxed_308_ = lean_unbox_usize(v_i_306_);
lean_dec(v_i_306_);
v_shift_boxed_309_ = lean_unbox_usize(v_shift_307_);
lean_dec(v_shift_307_);
v_res_310_ = l_Lean_PersistentHashMap_mod2Shift(v_i_boxed_308_, v_shift_boxed_309_);
v_r_311_ = lean_box_usize(v_res_310_);
return v_r_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg___usize(lean_object* v_inst_312_, lean_object* v_x_313_, size_t v_x_314_, lean_object* v_x_315_, lean_object* v_x_316_){
_start:
{
lean_object* v_ks_317_; lean_object* v_vs_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_343_; 
v_ks_317_ = lean_ctor_get(v_x_313_, 0);
v_vs_318_ = lean_ctor_get(v_x_313_, 1);
v_isSharedCheck_343_ = !lean_is_exclusive(v_x_313_);
if (v_isSharedCheck_343_ == 0)
{
v___x_320_ = v_x_313_;
v_isShared_321_ = v_isSharedCheck_343_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_vs_318_);
lean_inc(v_ks_317_);
lean_dec(v_x_313_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_343_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
size_t v___x_322_; uint8_t v___x_323_; 
v___x_322_ = lean_array_size(v_ks_317_);
v___x_323_ = lean_usize_dec_lt(v_x_314_, v___x_322_);
if (v___x_323_ == 0)
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_327_; 
lean_dec_ref(v_inst_312_);
v___x_324_ = lean_array_push(v_ks_317_, v_x_315_);
v___x_325_ = lean_array_push(v_vs_318_, v_x_316_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 1, v___x_325_);
lean_ctor_set(v___x_320_, 0, v___x_324_);
v___x_327_ = v___x_320_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v___x_324_);
lean_ctor_set(v_reuseFailAlloc_328_, 1, v___x_325_);
v___x_327_ = v_reuseFailAlloc_328_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
return v___x_327_;
}
}
else
{
lean_object* v_k_x27_329_; lean_object* v___x_330_; uint8_t v___x_331_; 
v_k_x27_329_ = lean_array_uget_borrowed(v_ks_317_, v_x_314_);
lean_inc_ref(v_inst_312_);
lean_inc(v_k_x27_329_);
lean_inc(v_x_315_);
v___x_330_ = lean_apply_2(v_inst_312_, v_x_315_, v_k_x27_329_);
v___x_331_ = lean_unbox(v___x_330_);
if (v___x_331_ == 0)
{
lean_object* v___x_333_; 
if (v_isShared_321_ == 0)
{
v___x_333_ = v___x_320_;
goto v_reusejp_332_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v_ks_317_);
lean_ctor_set(v_reuseFailAlloc_337_, 1, v_vs_318_);
v___x_333_ = v_reuseFailAlloc_337_;
goto v_reusejp_332_;
}
v_reusejp_332_:
{
size_t v___x_334_; size_t v___x_335_; 
v___x_334_ = ((size_t)1ULL);
v___x_335_ = lean_usize_add(v_x_314_, v___x_334_);
v_x_313_ = v___x_333_;
v_x_314_ = v___x_335_;
goto _start;
}
}
else
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_341_; 
lean_dec_ref(v_inst_312_);
v___x_338_ = lean_array_uset(v_ks_317_, v_x_314_, v_x_315_);
v___x_339_ = lean_array_uset(v_vs_318_, v_x_314_, v_x_316_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 1, v___x_339_);
lean_ctor_set(v___x_320_, 0, v___x_338_);
v___x_341_ = v___x_320_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v___x_338_);
lean_ctor_set(v_reuseFailAlloc_342_, 1, v___x_339_);
v___x_341_ = v_reuseFailAlloc_342_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
return v___x_341_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg(lean_object* v_inst_344_, lean_object* v_x_345_, lean_object* v_x_346_, lean_object* v_x_347_, lean_object* v_x_348_){
_start:
{
uint8_t v___x_349_; 
v___x_349_ = lean_is_scalar(v_x_346_);
if (v___x_349_ == 0)
{
lean_object* v_ks_350_; lean_object* v_vs_351_; lean_object* v___x_353_; uint8_t v_isShared_354_; uint8_t v_isSharedCheck_376_; 
v_ks_350_ = lean_ctor_get(v_x_345_, 0);
v_vs_351_ = lean_ctor_get(v_x_345_, 1);
v_isSharedCheck_376_ = !lean_is_exclusive(v_x_345_);
if (v_isSharedCheck_376_ == 0)
{
v___x_353_ = v_x_345_;
v_isShared_354_ = v_isSharedCheck_376_;
goto v_resetjp_352_;
}
else
{
lean_inc(v_vs_351_);
lean_inc(v_ks_350_);
lean_dec(v_x_345_);
v___x_353_ = lean_box(0);
v_isShared_354_ = v_isSharedCheck_376_;
goto v_resetjp_352_;
}
v_resetjp_352_:
{
lean_object* v___x_355_; uint8_t v___x_356_; 
v___x_355_ = lean_array_get_size(v_ks_350_);
v___x_356_ = lean_nat_dec_lt(v_x_346_, v___x_355_);
if (v___x_356_ == 0)
{
lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_360_; 
lean_dec(v_x_346_);
lean_dec_ref(v_inst_344_);
v___x_357_ = lean_array_push(v_ks_350_, v_x_347_);
v___x_358_ = lean_array_push(v_vs_351_, v_x_348_);
if (v_isShared_354_ == 0)
{
lean_ctor_set(v___x_353_, 1, v___x_358_);
lean_ctor_set(v___x_353_, 0, v___x_357_);
v___x_360_ = v___x_353_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v___x_357_);
lean_ctor_set(v_reuseFailAlloc_361_, 1, v___x_358_);
v___x_360_ = v_reuseFailAlloc_361_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
return v___x_360_;
}
}
else
{
lean_object* v_k_x27_362_; lean_object* v___x_363_; uint8_t v___x_364_; 
v_k_x27_362_ = lean_array_fget_borrowed(v_ks_350_, v_x_346_);
lean_inc_ref(v_inst_344_);
lean_inc(v_k_x27_362_);
lean_inc(v_x_347_);
v___x_363_ = lean_apply_2(v_inst_344_, v_x_347_, v_k_x27_362_);
v___x_364_ = lean_unbox(v___x_363_);
if (v___x_364_ == 0)
{
lean_object* v___x_366_; 
if (v_isShared_354_ == 0)
{
v___x_366_ = v___x_353_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_ks_350_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v_vs_351_);
v___x_366_ = v_reuseFailAlloc_370_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_367_ = lean_unsigned_to_nat(1u);
v___x_368_ = lean_nat_add(v_x_346_, v___x_367_);
lean_dec(v_x_346_);
v_x_345_ = v___x_366_;
v_x_346_ = v___x_368_;
goto _start;
}
}
else
{
lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_374_; 
lean_dec_ref(v_inst_344_);
v___x_371_ = lean_array_fset(v_ks_350_, v_x_346_, v_x_347_);
v___x_372_ = lean_array_fset(v_vs_351_, v_x_346_, v_x_348_);
lean_dec(v_x_346_);
if (v_isShared_354_ == 0)
{
lean_ctor_set(v___x_353_, 1, v___x_372_);
lean_ctor_set(v___x_353_, 0, v___x_371_);
v___x_374_ = v___x_353_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v___x_371_);
lean_ctor_set(v_reuseFailAlloc_375_, 1, v___x_372_);
v___x_374_ = v_reuseFailAlloc_375_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
return v___x_374_;
}
}
}
}
}
else
{
size_t v___x_377_; lean_object* v___x_378_; 
v___x_377_ = lean_usize_of_nat(v_x_346_);
lean_dec(v_x_346_);
v___x_378_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg___usize(v_inst_344_, v_x_345_, v___x_377_, v_x_347_, v_x_348_);
return v___x_378_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg___usize___boxed(lean_object* v_inst_379_, lean_object* v_x_380_, lean_object* v_x_381_, lean_object* v_x_382_, lean_object* v_x_383_){
_start:
{
size_t v_x_150__boxed_384_; lean_object* v_res_385_; 
v_x_150__boxed_384_ = lean_unbox_usize(v_x_381_);
lean_dec(v_x_381_);
v_res_385_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg___usize(v_inst_379_, v_x_380_, v_x_150__boxed_384_, v_x_382_, v_x_383_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux(lean_object* v_00_u03b1_386_, lean_object* v_00_u03b2_387_, lean_object* v_inst_388_, lean_object* v_x_389_, lean_object* v_x_390_, lean_object* v_x_391_, lean_object* v_x_392_){
_start:
{
lean_object* v___x_393_; 
v___x_393_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg(v_inst_388_, v_x_389_, v_x_390_, v_x_391_, v_x_392_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___redArg(lean_object* v_inst_394_, lean_object* v_n_395_, lean_object* v_k_396_, lean_object* v_v_397_){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_398_ = lean_unsigned_to_nat(0u);
v___x_399_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___redArg(v_inst_394_, v_n_395_, v___x_398_, v_k_396_, v_v_397_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode(lean_object* v_00_u03b1_400_, lean_object* v_00_u03b2_401_, lean_object* v_inst_402_, lean_object* v_n_403_, lean_object* v_k_404_, lean_object* v_v_405_){
_start:
{
lean_object* v___x_406_; 
v___x_406_ = l_Lean_PersistentHashMap_insertAtCollisionNode___redArg(v_inst_402_, v_n_403_, v_k_404_, v_v_405_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object* v_x_407_){
_start:
{
lean_object* v_ks_408_; lean_object* v___x_409_; 
v_ks_408_ = lean_ctor_get(v_x_407_, 0);
v___x_409_ = lean_array_get_size(v_ks_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg___boxed(lean_object* v_x_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_x_410_);
lean_dec_ref(v_x_410_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize(lean_object* v_00_u03b1_412_, lean_object* v_00_u03b2_413_, lean_object* v_x_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_x_414_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___boxed(lean_object* v_00_u03b1_416_, lean_object* v_00_u03b2_417_, lean_object* v_x_418_){
_start:
{
lean_object* v_res_419_; 
v_res_419_ = l_Lean_PersistentHashMap_getCollisionNodeSize(v_00_u03b1_416_, v_00_u03b2_417_, v_x_418_);
lean_dec_ref(v_x_418_);
return v_res_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object* v_k_u2081_420_, lean_object* v_v_u2081_421_, lean_object* v_k_u2082_422_, lean_object* v_v_u2082_423_){
_start:
{
lean_object* v___x_424_; lean_object* v_ks_425_; lean_object* v___x_426_; lean_object* v_ks_427_; lean_object* v___x_428_; lean_object* v_vs_429_; lean_object* v___x_430_; 
v___x_424_ = lean_unsigned_to_nat(4u);
v_ks_425_ = lean_mk_empty_array_with_capacity(v___x_424_);
lean_inc_ref(v_ks_425_);
v___x_426_ = lean_array_push(v_ks_425_, v_k_u2081_420_);
v_ks_427_ = lean_array_push(v___x_426_, v_k_u2082_422_);
v___x_428_ = lean_array_push(v_ks_425_, v_v_u2081_421_);
v_vs_429_ = lean_array_push(v___x_428_, v_v_u2082_423_);
v___x_430_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_430_, 0, v_ks_427_);
lean_ctor_set(v___x_430_, 1, v_vs_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mkCollisionNode(lean_object* v_00_u03b1_431_, lean_object* v_00_u03b2_432_, lean_object* v_k_u2081_433_, lean_object* v_v_u2081_434_, lean_object* v_k_u2082_435_, lean_object* v_v_u2082_436_){
_start:
{
lean_object* v___x_437_; 
v___x_437_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_k_u2081_433_, v_v_u2081_434_, v_k_u2082_435_, v_v_u2082_436_);
return v___x_437_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg(lean_object* v_inst_438_, lean_object* v_inst_439_, size_t v_depth_440_, lean_object* v_keys_441_, lean_object* v_vals_442_, lean_object* v_i_443_, lean_object* v_entries_444_){
_start:
{
uint8_t v___x_445_; 
v___x_445_ = lean_is_scalar(v_i_443_);
if (v___x_445_ == 0)
{
lean_object* v___x_446_; uint8_t v___x_447_; 
v___x_446_ = lean_array_get_size(v_keys_441_);
v___x_447_ = lean_nat_dec_lt(v_i_443_, v___x_446_);
if (v___x_447_ == 0)
{
lean_dec(v_i_443_);
lean_dec_ref(v_inst_439_);
lean_dec_ref(v_inst_438_);
return v_entries_444_;
}
else
{
lean_object* v_k_448_; lean_object* v_v_449_; lean_object* v___x_450_; uint64_t v___x_451_; size_t v_h_452_; size_t v___x_453_; lean_object* v___x_454_; size_t v___x_455_; size_t v___x_456_; size_t v___x_457_; size_t v_h_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v_k_448_ = lean_array_fget_borrowed(v_keys_441_, v_i_443_);
v_v_449_ = lean_array_fget_borrowed(v_vals_442_, v_i_443_);
lean_inc_ref_n(v_inst_439_, 2);
lean_inc_n(v_k_448_, 2);
v___x_450_ = lean_apply_1(v_inst_439_, v_k_448_);
v___x_451_ = lean_unbox_uint64(v___x_450_);
lean_dec_ref(v___x_450_);
v_h_452_ = lean_uint64_to_usize(v___x_451_);
v___x_453_ = ((size_t)5ULL);
v___x_454_ = lean_unsigned_to_nat(1u);
v___x_455_ = ((size_t)1ULL);
v___x_456_ = lean_usize_sub(v_depth_440_, v___x_455_);
v___x_457_ = lean_usize_mul(v___x_453_, v___x_456_);
v_h_458_ = lean_usize_shift_right(v_h_452_, v___x_457_);
v___x_459_ = lean_nat_add(v_i_443_, v___x_454_);
lean_dec(v_i_443_);
lean_inc(v_v_449_);
lean_inc_ref(v_inst_438_);
v___x_460_ = l_Lean_PersistentHashMap_insertAux___redArg(v_inst_438_, v_inst_439_, v_entries_444_, v_h_458_, v_depth_440_, v_k_448_, v_v_449_);
v_i_443_ = v___x_459_;
v_entries_444_ = v___x_460_;
goto _start;
}
}
else
{
size_t v___x_462_; lean_object* v___x_463_; 
v___x_462_ = lean_usize_of_nat(v_i_443_);
lean_dec(v_i_443_);
v___x_463_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg___usize(v_inst_438_, v_inst_439_, v_depth_440_, v_keys_441_, v_vals_442_, v___x_462_, v_entries_444_);
return v___x_463_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___redArg(lean_object* v_inst_464_, lean_object* v_inst_465_, lean_object* v_x_466_, size_t v_x_467_, size_t v_x_468_, lean_object* v_x_469_, lean_object* v_x_470_){
_start:
{
if (lean_obj_tag(v_x_466_) == 0)
{
lean_object* v_es_471_; size_t v___x_472_; size_t v___x_473_; lean_object* v_j_474_; lean_object* v___x_475_; uint8_t v___x_476_; 
v_es_471_ = lean_ctor_get(v_x_466_, 0);
v___x_472_ = ((size_t)31ULL);
v___x_473_ = lean_usize_land(v_x_467_, v___x_472_);
v_j_474_ = lean_usize_to_nat(v___x_473_);
v___x_475_ = lean_array_get_size(v_es_471_);
v___x_476_ = lean_nat_dec_lt(v_j_474_, v___x_475_);
lean_dec(v_j_474_);
if (v___x_476_ == 0)
{
lean_dec(v_x_470_);
lean_dec(v_x_469_);
lean_dec_ref(v_inst_465_);
lean_dec_ref(v_inst_464_);
return v_x_466_;
}
else
{
lean_object* v___x_478_; uint8_t v_isShared_479_; uint8_t v_isSharedCheck_516_; 
lean_inc_ref(v_es_471_);
v_isSharedCheck_516_ = !lean_is_exclusive(v_x_466_);
if (v_isSharedCheck_516_ == 0)
{
lean_object* v_unused_517_; 
v_unused_517_ = lean_ctor_get(v_x_466_, 0);
lean_dec(v_unused_517_);
v___x_478_ = v_x_466_;
v_isShared_479_ = v_isSharedCheck_516_;
goto v_resetjp_477_;
}
else
{
lean_dec(v_x_466_);
v___x_478_ = lean_box(0);
v_isShared_479_ = v_isSharedCheck_516_;
goto v_resetjp_477_;
}
v_resetjp_477_:
{
lean_object* v_v_480_; lean_object* v___x_481_; lean_object* v_xs_x27_482_; lean_object* v___y_484_; 
v_v_480_ = lean_array_uget(v_es_471_, v___x_473_);
v___x_481_ = lean_box(0);
v_xs_x27_482_ = lean_array_uset(v_es_471_, v___x_473_, v___x_481_);
switch(lean_obj_tag(v_v_480_))
{
case 0:
{
lean_object* v_key_489_; lean_object* v_val_490_; lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_501_; 
lean_dec_ref(v_inst_465_);
v_key_489_ = lean_ctor_get(v_v_480_, 0);
v_val_490_ = lean_ctor_get(v_v_480_, 1);
v_isSharedCheck_501_ = !lean_is_exclusive(v_v_480_);
if (v_isSharedCheck_501_ == 0)
{
v___x_492_ = v_v_480_;
v_isShared_493_ = v_isSharedCheck_501_;
goto v_resetjp_491_;
}
else
{
lean_inc(v_val_490_);
lean_inc(v_key_489_);
lean_dec(v_v_480_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_501_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
lean_object* v___x_494_; uint8_t v___x_495_; 
lean_inc(v_key_489_);
lean_inc(v_x_469_);
v___x_494_ = lean_apply_2(v_inst_464_, v_x_469_, v_key_489_);
v___x_495_ = lean_unbox(v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; lean_object* v___x_497_; 
lean_del_object(v___x_492_);
v___x_496_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_489_, v_val_490_, v_x_469_, v_x_470_);
v___x_497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_497_, 0, v___x_496_);
v___y_484_ = v___x_497_;
goto v___jp_483_;
}
else
{
lean_object* v___x_499_; 
lean_dec(v_val_490_);
lean_dec(v_key_489_);
if (v_isShared_493_ == 0)
{
lean_ctor_set(v___x_492_, 1, v_x_470_);
lean_ctor_set(v___x_492_, 0, v_x_469_);
v___x_499_ = v___x_492_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v_x_469_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_x_470_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
v___y_484_ = v___x_499_;
goto v___jp_483_;
}
}
}
}
case 1:
{
lean_object* v_node_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_514_; 
v_node_502_ = lean_ctor_get(v_v_480_, 0);
v_isSharedCheck_514_ = !lean_is_exclusive(v_v_480_);
if (v_isSharedCheck_514_ == 0)
{
v___x_504_ = v_v_480_;
v_isShared_505_ = v_isSharedCheck_514_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_node_502_);
lean_dec(v_v_480_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_514_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
size_t v___x_506_; size_t v___x_507_; size_t v___x_508_; size_t v___x_509_; lean_object* v___x_510_; lean_object* v___x_512_; 
v___x_506_ = ((size_t)5ULL);
v___x_507_ = lean_usize_shift_right(v_x_467_, v___x_506_);
v___x_508_ = ((size_t)1ULL);
v___x_509_ = lean_usize_add(v_x_468_, v___x_508_);
v___x_510_ = l_Lean_PersistentHashMap_insertAux___redArg(v_inst_464_, v_inst_465_, v_node_502_, v___x_507_, v___x_509_, v_x_469_, v_x_470_);
if (v_isShared_505_ == 0)
{
lean_ctor_set(v___x_504_, 0, v___x_510_);
v___x_512_ = v___x_504_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_513_; 
v_reuseFailAlloc_513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_513_, 0, v___x_510_);
v___x_512_ = v_reuseFailAlloc_513_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
v___y_484_ = v___x_512_;
goto v___jp_483_;
}
}
}
default: 
{
lean_object* v___x_515_; 
lean_dec_ref(v_inst_465_);
lean_dec_ref(v_inst_464_);
v___x_515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_515_, 0, v_x_469_);
lean_ctor_set(v___x_515_, 1, v_x_470_);
v___y_484_ = v___x_515_;
goto v___jp_483_;
}
}
v___jp_483_:
{
lean_object* v___x_485_; lean_object* v___x_487_; 
v___x_485_ = lean_array_uset(v_xs_x27_482_, v___x_473_, v___y_484_);
if (v_isShared_479_ == 0)
{
lean_ctor_set(v___x_478_, 0, v___x_485_);
v___x_487_ = v___x_478_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_488_; 
v_reuseFailAlloc_488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_488_, 0, v___x_485_);
v___x_487_ = v_reuseFailAlloc_488_;
goto v_reusejp_486_;
}
v_reusejp_486_:
{
return v___x_487_;
}
}
}
}
}
else
{
lean_object* v_ks_518_; lean_object* v_vs_519_; lean_object* v___x_521_; uint8_t v_isShared_522_; uint8_t v_isSharedCheck_537_; 
v_ks_518_ = lean_ctor_get(v_x_466_, 0);
v_vs_519_ = lean_ctor_get(v_x_466_, 1);
v_isSharedCheck_537_ = !lean_is_exclusive(v_x_466_);
if (v_isSharedCheck_537_ == 0)
{
v___x_521_ = v_x_466_;
v_isShared_522_ = v_isSharedCheck_537_;
goto v_resetjp_520_;
}
else
{
lean_inc(v_vs_519_);
lean_inc(v_ks_518_);
lean_dec(v_x_466_);
v___x_521_ = lean_box(0);
v_isShared_522_ = v_isSharedCheck_537_;
goto v_resetjp_520_;
}
v_resetjp_520_:
{
lean_object* v___x_524_; 
if (v_isShared_522_ == 0)
{
v___x_524_ = v___x_521_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_536_; 
v_reuseFailAlloc_536_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_536_, 0, v_ks_518_);
lean_ctor_set(v_reuseFailAlloc_536_, 1, v_vs_519_);
v___x_524_ = v_reuseFailAlloc_536_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
lean_object* v_val_525_; size_t v___x_526_; uint8_t v___x_527_; 
lean_inc_ref(v_inst_464_);
v_val_525_ = l_Lean_PersistentHashMap_insertAtCollisionNode___redArg(v_inst_464_, v___x_524_, v_x_469_, v_x_470_);
v___x_526_ = ((size_t)7ULL);
v___x_527_ = lean_usize_dec_le(v___x_526_, v_x_468_);
if (v___x_527_ == 0)
{
lean_object* v___x_528_; lean_object* v___x_529_; uint8_t v___x_530_; 
v___x_528_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_val_525_);
v___x_529_ = lean_unsigned_to_nat(4u);
v___x_530_ = lean_nat_dec_lt(v___x_528_, v___x_529_);
lean_dec(v___x_528_);
if (v___x_530_ == 0)
{
lean_object* v_ks_531_; lean_object* v_vs_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v_ks_531_ = lean_ctor_get(v_val_525_, 0);
lean_inc_ref(v_ks_531_);
v_vs_532_ = lean_ctor_get(v_val_525_, 1);
lean_inc_ref(v_vs_532_);
lean_dec_ref(v_val_525_);
v___x_533_ = lean_unsigned_to_nat(0u);
v___x_534_ = lean_obj_once(&l_Lean_PersistentHashMap_mkEmptyEntries___closed__0, &l_Lean_PersistentHashMap_mkEmptyEntries___closed__0_once, _init_l_Lean_PersistentHashMap_mkEmptyEntries___closed__0);
v___x_535_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg(v_inst_464_, v_inst_465_, v_x_468_, v_ks_531_, v_vs_532_, v___x_533_, v___x_534_);
lean_dec_ref(v_vs_532_);
lean_dec_ref(v_ks_531_);
return v___x_535_;
}
else
{
lean_dec_ref(v_inst_465_);
lean_dec_ref(v_inst_464_);
return v_val_525_;
}
}
else
{
lean_dec_ref(v_inst_465_);
lean_dec_ref(v_inst_464_);
return v_val_525_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg___usize(lean_object* v_inst_538_, lean_object* v_inst_539_, size_t v_depth_540_, lean_object* v_keys_541_, lean_object* v_vals_542_, size_t v_i_543_, lean_object* v_entries_544_){
_start:
{
size_t v___x_545_; uint8_t v___x_546_; 
v___x_545_ = lean_array_size(v_keys_541_);
v___x_546_ = lean_usize_dec_lt(v_i_543_, v___x_545_);
if (v___x_546_ == 0)
{
lean_dec_ref(v_inst_539_);
lean_dec_ref(v_inst_538_);
return v_entries_544_;
}
else
{
lean_object* v_k_547_; lean_object* v_v_548_; lean_object* v___x_549_; uint64_t v___x_550_; size_t v_h_551_; size_t v___x_552_; size_t v___x_553_; size_t v___x_554_; size_t v___x_555_; size_t v_h_556_; lean_object* v___x_557_; size_t v___x_558_; 
v_k_547_ = lean_array_uget_borrowed(v_keys_541_, v_i_543_);
v_v_548_ = lean_array_uget_borrowed(v_vals_542_, v_i_543_);
lean_inc_ref_n(v_inst_539_, 2);
lean_inc_n(v_k_547_, 2);
v___x_549_ = lean_apply_1(v_inst_539_, v_k_547_);
v___x_550_ = lean_unbox_uint64(v___x_549_);
lean_dec_ref(v___x_549_);
v_h_551_ = lean_uint64_to_usize(v___x_550_);
v___x_552_ = ((size_t)5ULL);
v___x_553_ = ((size_t)1ULL);
v___x_554_ = lean_usize_sub(v_depth_540_, v___x_553_);
v___x_555_ = lean_usize_mul(v___x_552_, v___x_554_);
v_h_556_ = lean_usize_shift_right(v_h_551_, v___x_555_);
lean_inc(v_v_548_);
lean_inc_ref(v_inst_538_);
v___x_557_ = l_Lean_PersistentHashMap_insertAux___redArg(v_inst_538_, v_inst_539_, v_entries_544_, v_h_556_, v_depth_540_, v_k_547_, v_v_548_);
v___x_558_ = lean_usize_add(v_i_543_, v___x_553_);
v_i_543_ = v___x_558_;
v_entries_544_ = v___x_557_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg___usize___boxed(lean_object* v_inst_560_, lean_object* v_inst_561_, lean_object* v_depth_562_, lean_object* v_keys_563_, lean_object* v_vals_564_, lean_object* v_i_565_, lean_object* v_entries_566_){
_start:
{
size_t v_depth_boxed_567_; size_t v_i_boxed_568_; lean_object* v_res_569_; 
v_depth_boxed_567_ = lean_unbox_usize(v_depth_562_);
lean_dec(v_depth_562_);
v_i_boxed_568_ = lean_unbox_usize(v_i_565_);
lean_dec(v_i_565_);
v_res_569_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg___usize(v_inst_560_, v_inst_561_, v_depth_boxed_567_, v_keys_563_, v_vals_564_, v_i_boxed_568_, v_entries_566_);
lean_dec_ref(v_vals_564_);
lean_dec_ref(v_keys_563_);
return v_res_569_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg___boxed(lean_object* v_inst_570_, lean_object* v_inst_571_, lean_object* v_depth_572_, lean_object* v_keys_573_, lean_object* v_vals_574_, lean_object* v_i_575_, lean_object* v_entries_576_){
_start:
{
size_t v_depth_boxed_577_; lean_object* v_res_578_; 
v_depth_boxed_577_ = lean_unbox_usize(v_depth_572_);
lean_dec(v_depth_572_);
v_res_578_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg(v_inst_570_, v_inst_571_, v_depth_boxed_577_, v_keys_573_, v_vals_574_, v_i_575_, v_entries_576_);
lean_dec_ref(v_vals_574_);
lean_dec_ref(v_keys_573_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___redArg___boxed(lean_object* v_inst_579_, lean_object* v_inst_580_, lean_object* v_x_581_, lean_object* v_x_582_, lean_object* v_x_583_, lean_object* v_x_584_, lean_object* v_x_585_){
_start:
{
size_t v_x_440__boxed_586_; size_t v_x_441__boxed_587_; lean_object* v_res_588_; 
v_x_440__boxed_586_ = lean_unbox_usize(v_x_582_);
lean_dec(v_x_582_);
v_x_441__boxed_587_ = lean_unbox_usize(v_x_583_);
lean_dec(v_x_583_);
v_res_588_ = l_Lean_PersistentHashMap_insertAux___redArg(v_inst_579_, v_inst_580_, v_x_581_, v_x_440__boxed_586_, v_x_441__boxed_587_, v_x_584_, v_x_585_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse(lean_object* v_00_u03b1_589_, lean_object* v_00_u03b2_590_, lean_object* v_inst_591_, lean_object* v_inst_592_, size_t v_depth_593_, lean_object* v_keys_594_, lean_object* v_vals_595_, lean_object* v_heq_596_, lean_object* v_i_597_, lean_object* v_entries_598_){
_start:
{
lean_object* v___x_599_; 
v___x_599_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___redArg(v_inst_591_, v_inst_592_, v_depth_593_, v_keys_594_, v_vals_595_, v_i_597_, v_entries_598_);
return v___x_599_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___boxed(lean_object* v_00_u03b1_600_, lean_object* v_00_u03b2_601_, lean_object* v_inst_602_, lean_object* v_inst_603_, lean_object* v_depth_604_, lean_object* v_keys_605_, lean_object* v_vals_606_, lean_object* v_heq_607_, lean_object* v_i_608_, lean_object* v_entries_609_){
_start:
{
size_t v_depth_boxed_610_; lean_object* v_res_611_; 
v_depth_boxed_610_ = lean_unbox_usize(v_depth_604_);
lean_dec(v_depth_604_);
v_res_611_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse(v_00_u03b1_600_, v_00_u03b2_601_, v_inst_602_, v_inst_603_, v_depth_boxed_610_, v_keys_605_, v_vals_606_, v_heq_607_, v_i_608_, v_entries_609_);
lean_dec_ref(v_vals_606_);
lean_dec_ref(v_keys_605_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux(lean_object* v_00_u03b1_612_, lean_object* v_00_u03b2_613_, lean_object* v_inst_614_, lean_object* v_inst_615_, lean_object* v_x_616_, size_t v_x_617_, size_t v_x_618_, lean_object* v_x_619_, lean_object* v_x_620_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = l_Lean_PersistentHashMap_insertAux___redArg(v_inst_614_, v_inst_615_, v_x_616_, v_x_617_, v_x_618_, v_x_619_, v_x_620_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___boxed(lean_object* v_00_u03b1_622_, lean_object* v_00_u03b2_623_, lean_object* v_inst_624_, lean_object* v_inst_625_, lean_object* v_x_626_, lean_object* v_x_627_, lean_object* v_x_628_, lean_object* v_x_629_, lean_object* v_x_630_){
_start:
{
size_t v_x_634__boxed_631_; size_t v_x_635__boxed_632_; lean_object* v_res_633_; 
v_x_634__boxed_631_ = lean_unbox_usize(v_x_627_);
lean_dec(v_x_627_);
v_x_635__boxed_632_ = lean_unbox_usize(v_x_628_);
lean_dec(v_x_628_);
v_res_633_ = l_Lean_PersistentHashMap_insertAux(v_00_u03b1_622_, v_00_u03b2_623_, v_inst_624_, v_inst_625_, v_x_626_, v_x_634__boxed_631_, v_x_635__boxed_632_, v_x_629_, v_x_630_);
return v_res_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object* v_x_634_, lean_object* v_x_635_, lean_object* v_x_636_, lean_object* v_x_637_, lean_object* v_x_638_){
_start:
{
lean_object* v___x_639_; uint64_t v___x_640_; size_t v___x_641_; size_t v___x_642_; lean_object* v___x_643_; 
lean_inc_ref(v_x_635_);
lean_inc(v_x_637_);
v___x_639_ = lean_apply_1(v_x_635_, v_x_637_);
v___x_640_ = lean_unbox_uint64(v___x_639_);
lean_dec_ref(v___x_639_);
v___x_641_ = lean_uint64_to_usize(v___x_640_);
v___x_642_ = ((size_t)1ULL);
v___x_643_ = l_Lean_PersistentHashMap_insertAux___redArg(v_x_634_, v_x_635_, v_x_636_, v___x_641_, v___x_642_, v_x_637_, v_x_638_);
return v___x_643_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert(lean_object* v_00_u03b1_644_, lean_object* v_00_u03b2_645_, lean_object* v_x_646_, lean_object* v_x_647_, lean_object* v_x_648_, lean_object* v_x_649_, lean_object* v_x_650_){
_start:
{
lean_object* v___x_651_; 
v___x_651_ = l_Lean_PersistentHashMap_insert___redArg(v_x_646_, v_x_647_, v_x_648_, v_x_649_, v_x_650_);
return v___x_651_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___redArg___usize(lean_object* v_inst_652_, lean_object* v_keys_653_, lean_object* v_vals_654_, size_t v_i_655_, lean_object* v_k_656_){
_start:
{
size_t v___x_657_; uint8_t v___x_658_; 
v___x_657_ = lean_array_size(v_keys_653_);
v___x_658_ = lean_usize_dec_lt(v_i_655_, v___x_657_);
if (v___x_658_ == 0)
{
lean_object* v___x_659_; 
lean_dec(v_k_656_);
lean_dec_ref(v_inst_652_);
v___x_659_ = lean_box(0);
return v___x_659_;
}
else
{
lean_object* v_k_x27_660_; lean_object* v___x_661_; uint8_t v___x_662_; 
v_k_x27_660_ = lean_array_uget_borrowed(v_keys_653_, v_i_655_);
lean_inc_ref(v_inst_652_);
lean_inc(v_k_x27_660_);
lean_inc(v_k_656_);
v___x_661_ = lean_apply_2(v_inst_652_, v_k_656_, v_k_x27_660_);
v___x_662_ = lean_unbox(v___x_661_);
if (v___x_662_ == 0)
{
size_t v___x_663_; size_t v___x_664_; 
v___x_663_ = ((size_t)1ULL);
v___x_664_ = lean_usize_add(v_i_655_, v___x_663_);
v_i_655_ = v___x_664_;
goto _start;
}
else
{
lean_object* v___x_666_; lean_object* v___x_667_; 
lean_dec(v_k_656_);
lean_dec_ref(v_inst_652_);
v___x_666_ = lean_array_uget_borrowed(v_vals_654_, v_i_655_);
lean_inc(v___x_666_);
v___x_667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_667_, 0, v___x_666_);
return v___x_667_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___redArg(lean_object* v_inst_668_, lean_object* v_keys_669_, lean_object* v_vals_670_, lean_object* v_i_671_, lean_object* v_k_672_){
_start:
{
uint8_t v___x_673_; 
v___x_673_ = lean_is_scalar(v_i_671_);
if (v___x_673_ == 0)
{
lean_object* v___x_674_; uint8_t v___x_675_; 
v___x_674_ = lean_array_get_size(v_keys_669_);
v___x_675_ = lean_nat_dec_lt(v_i_671_, v___x_674_);
if (v___x_675_ == 0)
{
lean_object* v___x_676_; 
lean_dec(v_k_672_);
lean_dec(v_i_671_);
lean_dec_ref(v_inst_668_);
v___x_676_ = lean_box(0);
return v___x_676_;
}
else
{
lean_object* v_k_x27_677_; lean_object* v___x_678_; uint8_t v___x_679_; 
v_k_x27_677_ = lean_array_fget_borrowed(v_keys_669_, v_i_671_);
lean_inc_ref(v_inst_668_);
lean_inc(v_k_x27_677_);
lean_inc(v_k_672_);
v___x_678_ = lean_apply_2(v_inst_668_, v_k_672_, v_k_x27_677_);
v___x_679_ = lean_unbox(v___x_678_);
if (v___x_679_ == 0)
{
lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_680_ = lean_unsigned_to_nat(1u);
v___x_681_ = lean_nat_add(v_i_671_, v___x_680_);
lean_dec(v_i_671_);
v_i_671_ = v___x_681_;
goto _start;
}
else
{
lean_object* v___x_683_; lean_object* v___x_684_; 
lean_dec(v_k_672_);
lean_dec_ref(v_inst_668_);
v___x_683_ = lean_array_fget_borrowed(v_vals_670_, v_i_671_);
lean_dec(v_i_671_);
lean_inc(v___x_683_);
v___x_684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_684_, 0, v___x_683_);
return v___x_684_;
}
}
}
else
{
size_t v___x_685_; lean_object* v___x_686_; 
v___x_685_ = lean_usize_of_nat(v_i_671_);
lean_dec(v_i_671_);
v___x_686_ = l_Lean_PersistentHashMap_findAtAux___redArg___usize(v_inst_668_, v_keys_669_, v_vals_670_, v___x_685_, v_k_672_);
return v___x_686_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___redArg___usize___boxed(lean_object* v_inst_687_, lean_object* v_keys_688_, lean_object* v_vals_689_, lean_object* v_i_690_, lean_object* v_k_691_){
_start:
{
size_t v_i_boxed_692_; lean_object* v_res_693_; 
v_i_boxed_692_ = lean_unbox_usize(v_i_690_);
lean_dec(v_i_690_);
v_res_693_ = l_Lean_PersistentHashMap_findAtAux___redArg___usize(v_inst_687_, v_keys_688_, v_vals_689_, v_i_boxed_692_, v_k_691_);
lean_dec_ref(v_vals_689_);
lean_dec_ref(v_keys_688_);
return v_res_693_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___redArg___boxed(lean_object* v_inst_694_, lean_object* v_keys_695_, lean_object* v_vals_696_, lean_object* v_i_697_, lean_object* v_k_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_Lean_PersistentHashMap_findAtAux___redArg(v_inst_694_, v_keys_695_, v_vals_696_, v_i_697_, v_k_698_);
lean_dec_ref(v_vals_696_);
lean_dec_ref(v_keys_695_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux(lean_object* v_00_u03b1_700_, lean_object* v_00_u03b2_701_, lean_object* v_inst_702_, lean_object* v_keys_703_, lean_object* v_vals_704_, lean_object* v_heq_705_, lean_object* v_i_706_, lean_object* v_k_707_){
_start:
{
lean_object* v___x_708_; 
v___x_708_ = l_Lean_PersistentHashMap_findAtAux___redArg(v_inst_702_, v_keys_703_, v_vals_704_, v_i_706_, v_k_707_);
return v___x_708_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___boxed(lean_object* v_00_u03b1_709_, lean_object* v_00_u03b2_710_, lean_object* v_inst_711_, lean_object* v_keys_712_, lean_object* v_vals_713_, lean_object* v_heq_714_, lean_object* v_i_715_, lean_object* v_k_716_){
_start:
{
lean_object* v_res_717_; 
v_res_717_ = l_Lean_PersistentHashMap_findAtAux(v_00_u03b1_709_, v_00_u03b2_710_, v_inst_711_, v_keys_712_, v_vals_713_, v_heq_714_, v_i_715_, v_k_716_);
lean_dec_ref(v_vals_713_);
lean_dec_ref(v_keys_712_);
return v_res_717_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___redArg(lean_object* v_inst_718_, lean_object* v_x_719_, size_t v_x_720_, lean_object* v_x_721_){
_start:
{
if (lean_obj_tag(v_x_719_) == 0)
{
lean_object* v_es_722_; lean_object* v___x_723_; size_t v___x_724_; size_t v___x_725_; lean_object* v_j_726_; lean_object* v___x_727_; 
v_es_722_ = lean_ctor_get(v_x_719_, 0);
lean_inc_ref(v_es_722_);
lean_dec_ref_known(v_x_719_, 1);
v___x_723_ = lean_box(2);
v___x_724_ = ((size_t)31ULL);
v___x_725_ = lean_usize_land(v_x_720_, v___x_724_);
v_j_726_ = lean_usize_to_nat(v___x_725_);
v___x_727_ = lean_array_get(v___x_723_, v_es_722_, v_j_726_);
lean_dec(v_j_726_);
lean_dec_ref(v_es_722_);
switch(lean_obj_tag(v___x_727_))
{
case 0:
{
lean_object* v_key_728_; lean_object* v_val_729_; lean_object* v___x_730_; uint8_t v___x_731_; 
v_key_728_ = lean_ctor_get(v___x_727_, 0);
lean_inc(v_key_728_);
v_val_729_ = lean_ctor_get(v___x_727_, 1);
lean_inc(v_val_729_);
lean_dec_ref_known(v___x_727_, 2);
v___x_730_ = lean_apply_2(v_inst_718_, v_x_721_, v_key_728_);
v___x_731_ = lean_unbox(v___x_730_);
if (v___x_731_ == 0)
{
lean_object* v___x_732_; 
lean_dec(v_val_729_);
v___x_732_ = lean_box(0);
return v___x_732_;
}
else
{
lean_object* v___x_733_; 
v___x_733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_733_, 0, v_val_729_);
return v___x_733_;
}
}
case 1:
{
lean_object* v_node_734_; size_t v___x_735_; size_t v___x_736_; 
v_node_734_ = lean_ctor_get(v___x_727_, 0);
lean_inc(v_node_734_);
lean_dec_ref_known(v___x_727_, 1);
v___x_735_ = ((size_t)5ULL);
v___x_736_ = lean_usize_shift_right(v_x_720_, v___x_735_);
v_x_719_ = v_node_734_;
v_x_720_ = v___x_736_;
goto _start;
}
default: 
{
lean_object* v___x_738_; 
lean_dec(v_x_721_);
lean_dec_ref(v_inst_718_);
v___x_738_ = lean_box(0);
return v___x_738_;
}
}
}
else
{
lean_object* v_ks_739_; lean_object* v_vs_740_; lean_object* v___x_741_; lean_object* v___x_742_; 
v_ks_739_ = lean_ctor_get(v_x_719_, 0);
lean_inc_ref(v_ks_739_);
v_vs_740_ = lean_ctor_get(v_x_719_, 1);
lean_inc_ref(v_vs_740_);
lean_dec_ref_known(v_x_719_, 2);
v___x_741_ = lean_unsigned_to_nat(0u);
v___x_742_ = l_Lean_PersistentHashMap_findAtAux___redArg(v_inst_718_, v_ks_739_, v_vs_740_, v___x_741_, v_x_721_);
lean_dec_ref(v_vs_740_);
lean_dec_ref(v_ks_739_);
return v___x_742_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___redArg___boxed(lean_object* v_inst_743_, lean_object* v_x_744_, lean_object* v_x_745_, lean_object* v_x_746_){
_start:
{
size_t v_x_118__boxed_747_; lean_object* v_res_748_; 
v_x_118__boxed_747_ = lean_unbox_usize(v_x_745_);
lean_dec(v_x_745_);
v_res_748_ = l_Lean_PersistentHashMap_findAux___redArg(v_inst_743_, v_x_744_, v_x_118__boxed_747_, v_x_746_);
return v_res_748_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux(lean_object* v_00_u03b1_749_, lean_object* v_00_u03b2_750_, lean_object* v_inst_751_, lean_object* v_x_752_, size_t v_x_753_, lean_object* v_x_754_){
_start:
{
lean_object* v___x_755_; 
lean_inc_ref(v_x_752_);
v___x_755_ = l_Lean_PersistentHashMap_findAux___redArg(v_inst_751_, v_x_752_, v_x_753_, v_x_754_);
return v___x_755_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___boxed(lean_object* v_00_u03b1_756_, lean_object* v_00_u03b2_757_, lean_object* v_inst_758_, lean_object* v_x_759_, lean_object* v_x_760_, lean_object* v_x_761_){
_start:
{
size_t v_x_170__boxed_762_; lean_object* v_res_763_; 
v_x_170__boxed_762_ = lean_unbox_usize(v_x_760_);
lean_dec(v_x_760_);
v_res_763_ = l_Lean_PersistentHashMap_findAux(v_00_u03b1_756_, v_00_u03b2_757_, v_inst_758_, v_x_759_, v_x_170__boxed_762_, v_x_761_);
lean_dec_ref(v_x_759_);
return v_res_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object* v_x_764_, lean_object* v_x_765_, lean_object* v_x_766_, lean_object* v_x_767_){
_start:
{
lean_object* v___x_768_; uint64_t v___x_769_; size_t v___x_770_; lean_object* v___x_771_; 
lean_inc(v_x_767_);
v___x_768_ = lean_apply_1(v_x_765_, v_x_767_);
v___x_769_ = lean_unbox_uint64(v___x_768_);
lean_dec_ref(v___x_768_);
v___x_770_ = lean_uint64_to_usize(v___x_769_);
lean_inc_ref(v_x_766_);
v___x_771_ = l_Lean_PersistentHashMap_findAux___redArg(v_x_764_, v_x_766_, v___x_770_, v_x_767_);
return v___x_771_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___redArg___boxed(lean_object* v_x_772_, lean_object* v_x_773_, lean_object* v_x_774_, lean_object* v_x_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_x_772_, v_x_773_, v_x_774_, v_x_775_);
lean_dec_ref(v_x_774_);
return v_res_776_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f(lean_object* v_00_u03b1_777_, lean_object* v_00_u03b2_778_, lean_object* v_x_779_, lean_object* v_x_780_, lean_object* v_x_781_, lean_object* v_x_782_){
_start:
{
lean_object* v___x_783_; 
v___x_783_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_x_779_, v_x_780_, v_x_781_, v_x_782_);
return v___x_783_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___boxed(lean_object* v_00_u03b1_784_, lean_object* v_00_u03b2_785_, lean_object* v_x_786_, lean_object* v_x_787_, lean_object* v_x_788_, lean_object* v_x_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = l_Lean_PersistentHashMap_find_x3f(v_00_u03b1_784_, v_00_u03b2_785_, v_x_786_, v_x_787_, v_x_788_, v_x_789_);
lean_dec_ref(v_x_788_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instGetElemOptionTrue___redArg___lam__0(lean_object* v_x_791_, lean_object* v_x_792_, lean_object* v_m_793_, lean_object* v_i_794_, lean_object* v_x_795_){
_start:
{
lean_object* v___x_796_; 
v___x_796_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_x_791_, v_x_792_, v_m_793_, v_i_794_);
return v___x_796_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instGetElemOptionTrue___redArg___lam__0___boxed(lean_object* v_x_797_, lean_object* v_x_798_, lean_object* v_m_799_, lean_object* v_i_800_, lean_object* v_x_801_){
_start:
{
lean_object* v_res_802_; 
v_res_802_ = l_Lean_PersistentHashMap_instGetElemOptionTrue___redArg___lam__0(v_x_797_, v_x_798_, v_m_799_, v_i_800_, v_x_801_);
lean_dec_ref(v_m_799_);
return v_res_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instGetElemOptionTrue___redArg(lean_object* v_x_803_, lean_object* v_x_804_){
_start:
{
lean_object* v___f_805_; 
v___f_805_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_instGetElemOptionTrue___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_805_, 0, v_x_803_);
lean_closure_set(v___f_805_, 1, v_x_804_);
return v___f_805_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instGetElemOptionTrue(lean_object* v_00_u03b1_806_, lean_object* v_00_u03b2_807_, lean_object* v_x_808_, lean_object* v_x_809_){
_start:
{
lean_object* v___f_810_; 
v___f_810_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_instGetElemOptionTrue___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_810_, 0, v_x_808_);
lean_closure_set(v___f_810_, 1, v_x_809_);
return v___f_810_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findD___redArg(lean_object* v_x_811_, lean_object* v_x_812_, lean_object* v_m_813_, lean_object* v_a_814_, lean_object* v_b_u2080_815_){
_start:
{
lean_object* v___x_816_; 
v___x_816_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_x_811_, v_x_812_, v_m_813_, v_a_814_);
if (lean_obj_tag(v___x_816_) == 0)
{
lean_inc(v_b_u2080_815_);
return v_b_u2080_815_;
}
else
{
lean_object* v_val_817_; 
v_val_817_ = lean_ctor_get(v___x_816_, 0);
lean_inc(v_val_817_);
lean_dec_ref_known(v___x_816_, 1);
return v_val_817_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findD___redArg___boxed(lean_object* v_x_818_, lean_object* v_x_819_, lean_object* v_m_820_, lean_object* v_a_821_, lean_object* v_b_u2080_822_){
_start:
{
lean_object* v_res_823_; 
v_res_823_ = l_Lean_PersistentHashMap_findD___redArg(v_x_818_, v_x_819_, v_m_820_, v_a_821_, v_b_u2080_822_);
lean_dec(v_b_u2080_822_);
lean_dec_ref(v_m_820_);
return v_res_823_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findD(lean_object* v_00_u03b1_824_, lean_object* v_00_u03b2_825_, lean_object* v_x_826_, lean_object* v_x_827_, lean_object* v_m_828_, lean_object* v_a_829_, lean_object* v_b_u2080_830_){
_start:
{
lean_object* v___x_831_; 
v___x_831_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_x_826_, v_x_827_, v_m_828_, v_a_829_);
if (lean_obj_tag(v___x_831_) == 0)
{
lean_inc(v_b_u2080_830_);
return v_b_u2080_830_;
}
else
{
lean_object* v_val_832_; 
v_val_832_ = lean_ctor_get(v___x_831_, 0);
lean_inc(v_val_832_);
lean_dec_ref_known(v___x_831_, 1);
return v_val_832_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findD___boxed(lean_object* v_00_u03b1_833_, lean_object* v_00_u03b2_834_, lean_object* v_x_835_, lean_object* v_x_836_, lean_object* v_m_837_, lean_object* v_a_838_, lean_object* v_b_u2080_839_){
_start:
{
lean_object* v_res_840_; 
v_res_840_ = l_Lean_PersistentHashMap_findD(v_00_u03b1_833_, v_00_u03b2_834_, v_x_835_, v_x_836_, v_m_837_, v_a_838_, v_b_u2080_839_);
lean_dec(v_b_u2080_839_);
lean_dec_ref(v_m_837_);
return v_res_840_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_find_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_844_ = ((lean_object*)(l_Lean_PersistentHashMap_find_x21___redArg___closed__2));
v___x_845_ = lean_unsigned_to_nat(14u);
v___x_846_ = lean_unsigned_to_nat(178u);
v___x_847_ = ((lean_object*)(l_Lean_PersistentHashMap_find_x21___redArg___closed__1));
v___x_848_ = ((lean_object*)(l_Lean_PersistentHashMap_find_x21___redArg___closed__0));
v___x_849_ = l_mkPanicMessageWithDecl(v___x_848_, v___x_847_, v___x_846_, v___x_845_, v___x_844_);
return v___x_849_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x21___redArg(lean_object* v_x_850_, lean_object* v_x_851_, lean_object* v_inst_852_, lean_object* v_m_853_, lean_object* v_a_854_){
_start:
{
lean_object* v___x_855_; 
v___x_855_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_x_850_, v_x_851_, v_m_853_, v_a_854_);
if (lean_obj_tag(v___x_855_) == 0)
{
lean_object* v___x_856_; lean_object* v___x_857_; 
v___x_856_ = lean_obj_once(&l_Lean_PersistentHashMap_find_x21___redArg___closed__3, &l_Lean_PersistentHashMap_find_x21___redArg___closed__3_once, _init_l_Lean_PersistentHashMap_find_x21___redArg___closed__3);
v___x_857_ = l_panic___redArg(v_inst_852_, v___x_856_);
return v___x_857_;
}
else
{
lean_object* v_val_858_; 
v_val_858_ = lean_ctor_get(v___x_855_, 0);
lean_inc(v_val_858_);
lean_dec_ref_known(v___x_855_, 1);
return v_val_858_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x21___redArg___boxed(lean_object* v_x_859_, lean_object* v_x_860_, lean_object* v_inst_861_, lean_object* v_m_862_, lean_object* v_a_863_){
_start:
{
lean_object* v_res_864_; 
v_res_864_ = l_Lean_PersistentHashMap_find_x21___redArg(v_x_859_, v_x_860_, v_inst_861_, v_m_862_, v_a_863_);
lean_dec_ref(v_m_862_);
lean_dec(v_inst_861_);
return v_res_864_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x21(lean_object* v_00_u03b1_865_, lean_object* v_00_u03b2_866_, lean_object* v_x_867_, lean_object* v_x_868_, lean_object* v_inst_869_, lean_object* v_m_870_, lean_object* v_a_871_){
_start:
{
lean_object* v___x_872_; 
v___x_872_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_x_867_, v_x_868_, v_m_870_, v_a_871_);
if (lean_obj_tag(v___x_872_) == 0)
{
lean_object* v___x_873_; lean_object* v___x_874_; 
v___x_873_ = lean_obj_once(&l_Lean_PersistentHashMap_find_x21___redArg___closed__3, &l_Lean_PersistentHashMap_find_x21___redArg___closed__3_once, _init_l_Lean_PersistentHashMap_find_x21___redArg___closed__3);
v___x_874_ = l_panic___redArg(v_inst_869_, v___x_873_);
return v___x_874_;
}
else
{
lean_object* v_val_875_; 
v_val_875_ = lean_ctor_get(v___x_872_, 0);
lean_inc(v_val_875_);
lean_dec_ref_known(v___x_872_, 1);
return v_val_875_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x21___boxed(lean_object* v_00_u03b1_876_, lean_object* v_00_u03b2_877_, lean_object* v_x_878_, lean_object* v_x_879_, lean_object* v_inst_880_, lean_object* v_m_881_, lean_object* v_a_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = l_Lean_PersistentHashMap_find_x21(v_00_u03b1_876_, v_00_u03b2_877_, v_x_878_, v_x_879_, v_inst_880_, v_m_881_, v_a_882_);
lean_dec_ref(v_m_881_);
lean_dec(v_inst_880_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___redArg___usize(lean_object* v_inst_884_, lean_object* v_keys_885_, lean_object* v_vals_886_, size_t v_i_887_, lean_object* v_k_888_){
_start:
{
size_t v___x_889_; uint8_t v___x_890_; 
v___x_889_ = lean_array_size(v_keys_885_);
v___x_890_ = lean_usize_dec_lt(v_i_887_, v___x_889_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; 
lean_dec(v_k_888_);
lean_dec_ref(v_inst_884_);
v___x_891_ = lean_box(0);
return v___x_891_;
}
else
{
lean_object* v_k_x27_892_; lean_object* v___x_893_; uint8_t v___x_894_; 
v_k_x27_892_ = lean_array_uget_borrowed(v_keys_885_, v_i_887_);
lean_inc_ref(v_inst_884_);
lean_inc(v_k_x27_892_);
lean_inc(v_k_888_);
v___x_893_ = lean_apply_2(v_inst_884_, v_k_888_, v_k_x27_892_);
v___x_894_ = lean_unbox(v___x_893_);
if (v___x_894_ == 0)
{
size_t v___x_895_; size_t v___x_896_; 
v___x_895_ = ((size_t)1ULL);
v___x_896_ = lean_usize_add(v_i_887_, v___x_895_);
v_i_887_ = v___x_896_;
goto _start;
}
else
{
lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; 
lean_dec(v_k_888_);
lean_dec_ref(v_inst_884_);
v___x_898_ = lean_array_uget_borrowed(v_vals_886_, v_i_887_);
lean_inc(v___x_898_);
lean_inc(v_k_x27_892_);
v___x_899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_899_, 0, v_k_x27_892_);
lean_ctor_set(v___x_899_, 1, v___x_898_);
v___x_900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_900_, 0, v___x_899_);
return v___x_900_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___redArg(lean_object* v_inst_901_, lean_object* v_keys_902_, lean_object* v_vals_903_, lean_object* v_i_904_, lean_object* v_k_905_){
_start:
{
uint8_t v___x_906_; 
v___x_906_ = lean_is_scalar(v_i_904_);
if (v___x_906_ == 0)
{
lean_object* v___x_907_; uint8_t v___x_908_; 
v___x_907_ = lean_array_get_size(v_keys_902_);
v___x_908_ = lean_nat_dec_lt(v_i_904_, v___x_907_);
if (v___x_908_ == 0)
{
lean_object* v___x_909_; 
lean_dec(v_k_905_);
lean_dec(v_i_904_);
lean_dec_ref(v_inst_901_);
v___x_909_ = lean_box(0);
return v___x_909_;
}
else
{
lean_object* v_k_x27_910_; lean_object* v___x_911_; uint8_t v___x_912_; 
v_k_x27_910_ = lean_array_fget_borrowed(v_keys_902_, v_i_904_);
lean_inc_ref(v_inst_901_);
lean_inc(v_k_x27_910_);
lean_inc(v_k_905_);
v___x_911_ = lean_apply_2(v_inst_901_, v_k_905_, v_k_x27_910_);
v___x_912_ = lean_unbox(v___x_911_);
if (v___x_912_ == 0)
{
lean_object* v___x_913_; lean_object* v___x_914_; 
v___x_913_ = lean_unsigned_to_nat(1u);
v___x_914_ = lean_nat_add(v_i_904_, v___x_913_);
lean_dec(v_i_904_);
v_i_904_ = v___x_914_;
goto _start;
}
else
{
lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; 
lean_dec(v_k_905_);
lean_dec_ref(v_inst_901_);
v___x_916_ = lean_array_fget_borrowed(v_vals_903_, v_i_904_);
lean_dec(v_i_904_);
lean_inc(v___x_916_);
lean_inc(v_k_x27_910_);
v___x_917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_917_, 0, v_k_x27_910_);
lean_ctor_set(v___x_917_, 1, v___x_916_);
v___x_918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_918_, 0, v___x_917_);
return v___x_918_;
}
}
}
else
{
size_t v___x_919_; lean_object* v___x_920_; 
v___x_919_ = lean_usize_of_nat(v_i_904_);
lean_dec(v_i_904_);
v___x_920_ = l_Lean_PersistentHashMap_findEntryAtAux___redArg___usize(v_inst_901_, v_keys_902_, v_vals_903_, v___x_919_, v_k_905_);
return v___x_920_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___redArg___usize___boxed(lean_object* v_inst_921_, lean_object* v_keys_922_, lean_object* v_vals_923_, lean_object* v_i_924_, lean_object* v_k_925_){
_start:
{
size_t v_i_boxed_926_; lean_object* v_res_927_; 
v_i_boxed_926_ = lean_unbox_usize(v_i_924_);
lean_dec(v_i_924_);
v_res_927_ = l_Lean_PersistentHashMap_findEntryAtAux___redArg___usize(v_inst_921_, v_keys_922_, v_vals_923_, v_i_boxed_926_, v_k_925_);
lean_dec_ref(v_vals_923_);
lean_dec_ref(v_keys_922_);
return v_res_927_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___redArg___boxed(lean_object* v_inst_928_, lean_object* v_keys_929_, lean_object* v_vals_930_, lean_object* v_i_931_, lean_object* v_k_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_Lean_PersistentHashMap_findEntryAtAux___redArg(v_inst_928_, v_keys_929_, v_vals_930_, v_i_931_, v_k_932_);
lean_dec_ref(v_vals_930_);
lean_dec_ref(v_keys_929_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux(lean_object* v_00_u03b1_934_, lean_object* v_00_u03b2_935_, lean_object* v_inst_936_, lean_object* v_keys_937_, lean_object* v_vals_938_, lean_object* v_heq_939_, lean_object* v_i_940_, lean_object* v_k_941_){
_start:
{
lean_object* v___x_942_; 
v___x_942_ = l_Lean_PersistentHashMap_findEntryAtAux___redArg(v_inst_936_, v_keys_937_, v_vals_938_, v_i_940_, v_k_941_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___boxed(lean_object* v_00_u03b1_943_, lean_object* v_00_u03b2_944_, lean_object* v_inst_945_, lean_object* v_keys_946_, lean_object* v_vals_947_, lean_object* v_heq_948_, lean_object* v_i_949_, lean_object* v_k_950_){
_start:
{
lean_object* v_res_951_; 
v_res_951_ = l_Lean_PersistentHashMap_findEntryAtAux(v_00_u03b1_943_, v_00_u03b2_944_, v_inst_945_, v_keys_946_, v_vals_947_, v_heq_948_, v_i_949_, v_k_950_);
lean_dec_ref(v_vals_947_);
lean_dec_ref(v_keys_946_);
return v_res_951_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___redArg(lean_object* v_inst_952_, lean_object* v_x_953_, size_t v_x_954_, lean_object* v_x_955_){
_start:
{
if (lean_obj_tag(v_x_953_) == 0)
{
lean_object* v_es_956_; lean_object* v___x_957_; size_t v___x_958_; size_t v___x_959_; lean_object* v_j_960_; lean_object* v___x_961_; 
v_es_956_ = lean_ctor_get(v_x_953_, 0);
lean_inc_ref(v_es_956_);
lean_dec_ref_known(v_x_953_, 1);
v___x_957_ = lean_box(2);
v___x_958_ = ((size_t)31ULL);
v___x_959_ = lean_usize_land(v_x_954_, v___x_958_);
v_j_960_ = lean_usize_to_nat(v___x_959_);
v___x_961_ = lean_array_get(v___x_957_, v_es_956_, v_j_960_);
lean_dec(v_j_960_);
lean_dec_ref(v_es_956_);
switch(lean_obj_tag(v___x_961_))
{
case 0:
{
lean_object* v_key_962_; lean_object* v_val_963_; lean_object* v___x_964_; uint8_t v___x_965_; 
v_key_962_ = lean_ctor_get(v___x_961_, 0);
lean_inc_n(v_key_962_, 2);
v_val_963_ = lean_ctor_get(v___x_961_, 1);
lean_inc(v_val_963_);
lean_dec_ref_known(v___x_961_, 2);
v___x_964_ = lean_apply_2(v_inst_952_, v_x_955_, v_key_962_);
v___x_965_ = lean_unbox(v___x_964_);
if (v___x_965_ == 0)
{
lean_object* v___x_966_; 
lean_dec(v_val_963_);
lean_dec(v_key_962_);
v___x_966_ = lean_box(0);
return v___x_966_;
}
else
{
lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_967_, 0, v_key_962_);
lean_ctor_set(v___x_967_, 1, v_val_963_);
v___x_968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_968_, 0, v___x_967_);
return v___x_968_;
}
}
case 1:
{
lean_object* v_node_969_; size_t v___x_970_; size_t v___x_971_; 
v_node_969_ = lean_ctor_get(v___x_961_, 0);
lean_inc(v_node_969_);
lean_dec_ref_known(v___x_961_, 1);
v___x_970_ = ((size_t)5ULL);
v___x_971_ = lean_usize_shift_right(v_x_954_, v___x_970_);
v_x_953_ = v_node_969_;
v_x_954_ = v___x_971_;
goto _start;
}
default: 
{
lean_object* v___x_973_; 
lean_dec(v_x_955_);
lean_dec_ref(v_inst_952_);
v___x_973_ = lean_box(0);
return v___x_973_;
}
}
}
else
{
lean_object* v_ks_974_; lean_object* v_vs_975_; lean_object* v___x_976_; lean_object* v___x_977_; 
v_ks_974_ = lean_ctor_get(v_x_953_, 0);
lean_inc_ref(v_ks_974_);
v_vs_975_ = lean_ctor_get(v_x_953_, 1);
lean_inc_ref(v_vs_975_);
lean_dec_ref_known(v_x_953_, 2);
v___x_976_ = lean_unsigned_to_nat(0u);
v___x_977_ = l_Lean_PersistentHashMap_findEntryAtAux___redArg(v_inst_952_, v_ks_974_, v_vs_975_, v___x_976_, v_x_955_);
lean_dec_ref(v_vs_975_);
lean_dec_ref(v_ks_974_);
return v___x_977_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___redArg___boxed(lean_object* v_inst_978_, lean_object* v_x_979_, lean_object* v_x_980_, lean_object* v_x_981_){
_start:
{
size_t v_x_121__boxed_982_; lean_object* v_res_983_; 
v_x_121__boxed_982_ = lean_unbox_usize(v_x_980_);
lean_dec(v_x_980_);
v_res_983_ = l_Lean_PersistentHashMap_findEntryAux___redArg(v_inst_978_, v_x_979_, v_x_121__boxed_982_, v_x_981_);
return v_res_983_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux(lean_object* v_00_u03b1_984_, lean_object* v_00_u03b2_985_, lean_object* v_inst_986_, lean_object* v_x_987_, size_t v_x_988_, lean_object* v_x_989_){
_start:
{
lean_object* v___x_990_; 
lean_inc_ref(v_x_987_);
v___x_990_ = l_Lean_PersistentHashMap_findEntryAux___redArg(v_inst_986_, v_x_987_, v_x_988_, v_x_989_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___boxed(lean_object* v_00_u03b1_991_, lean_object* v_00_u03b2_992_, lean_object* v_inst_993_, lean_object* v_x_994_, lean_object* v_x_995_, lean_object* v_x_996_){
_start:
{
size_t v_x_175__boxed_997_; lean_object* v_res_998_; 
v_x_175__boxed_997_ = lean_unbox_usize(v_x_995_);
lean_dec(v_x_995_);
v_res_998_ = l_Lean_PersistentHashMap_findEntryAux(v_00_u03b1_991_, v_00_u03b2_992_, v_inst_993_, v_x_994_, v_x_175__boxed_997_, v_x_996_);
lean_dec_ref(v_x_994_);
return v_res_998_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___redArg(lean_object* v_x_999_, lean_object* v_x_1000_, lean_object* v_x_1001_, lean_object* v_x_1002_){
_start:
{
lean_object* v___x_1003_; uint64_t v___x_1004_; size_t v___x_1005_; lean_object* v___x_1006_; 
lean_inc(v_x_1002_);
v___x_1003_ = lean_apply_1(v_x_1000_, v_x_1002_);
v___x_1004_ = lean_unbox_uint64(v___x_1003_);
lean_dec_ref(v___x_1003_);
v___x_1005_ = lean_uint64_to_usize(v___x_1004_);
lean_inc_ref(v_x_1001_);
v___x_1006_ = l_Lean_PersistentHashMap_findEntryAux___redArg(v_x_999_, v_x_1001_, v___x_1005_, v_x_1002_);
return v___x_1006_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___redArg___boxed(lean_object* v_x_1007_, lean_object* v_x_1008_, lean_object* v_x_1009_, lean_object* v_x_1010_){
_start:
{
lean_object* v_res_1011_; 
v_res_1011_ = l_Lean_PersistentHashMap_findEntry_x3f___redArg(v_x_1007_, v_x_1008_, v_x_1009_, v_x_1010_);
lean_dec_ref(v_x_1009_);
return v_res_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f(lean_object* v_00_u03b1_1012_, lean_object* v_00_u03b2_1013_, lean_object* v_x_1014_, lean_object* v_x_1015_, lean_object* v_x_1016_, lean_object* v_x_1017_){
_start:
{
lean_object* v___x_1018_; 
v___x_1018_ = l_Lean_PersistentHashMap_findEntry_x3f___redArg(v_x_1014_, v_x_1015_, v_x_1016_, v_x_1017_);
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___boxed(lean_object* v_00_u03b1_1019_, lean_object* v_00_u03b2_1020_, lean_object* v_x_1021_, lean_object* v_x_1022_, lean_object* v_x_1023_, lean_object* v_x_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l_Lean_PersistentHashMap_findEntry_x3f(v_00_u03b1_1019_, v_00_u03b2_1020_, v_x_1021_, v_x_1022_, v_x_1023_, v_x_1024_);
lean_dec_ref(v_x_1023_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___redArg___usize(lean_object* v_inst_1026_, lean_object* v_keys_1027_, size_t v_i_1028_, lean_object* v_k_1029_, lean_object* v_k_u2080_1030_){
_start:
{
size_t v___x_1031_; uint8_t v___x_1032_; 
v___x_1031_ = lean_array_size(v_keys_1027_);
v___x_1032_ = lean_usize_dec_lt(v_i_1028_, v___x_1031_);
if (v___x_1032_ == 0)
{
lean_dec(v_k_1029_);
lean_dec_ref(v_inst_1026_);
lean_inc(v_k_u2080_1030_);
return v_k_u2080_1030_;
}
else
{
lean_object* v_k_x27_1033_; lean_object* v___x_1034_; uint8_t v___x_1035_; 
v_k_x27_1033_ = lean_array_uget_borrowed(v_keys_1027_, v_i_1028_);
lean_inc_ref(v_inst_1026_);
lean_inc(v_k_x27_1033_);
lean_inc(v_k_1029_);
v___x_1034_ = lean_apply_2(v_inst_1026_, v_k_1029_, v_k_x27_1033_);
v___x_1035_ = lean_unbox(v___x_1034_);
if (v___x_1035_ == 0)
{
size_t v___x_1036_; size_t v___x_1037_; 
v___x_1036_ = ((size_t)1ULL);
v___x_1037_ = lean_usize_add(v_i_1028_, v___x_1036_);
v_i_1028_ = v___x_1037_;
goto _start;
}
else
{
lean_dec(v_k_1029_);
lean_dec_ref(v_inst_1026_);
lean_inc(v_k_x27_1033_);
return v_k_x27_1033_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___redArg(lean_object* v_inst_1039_, lean_object* v_keys_1040_, lean_object* v_i_1041_, lean_object* v_k_1042_, lean_object* v_k_u2080_1043_){
_start:
{
uint8_t v___x_1044_; 
v___x_1044_ = lean_is_scalar(v_i_1041_);
if (v___x_1044_ == 0)
{
lean_object* v___x_1045_; uint8_t v___x_1046_; 
v___x_1045_ = lean_array_get_size(v_keys_1040_);
v___x_1046_ = lean_nat_dec_lt(v_i_1041_, v___x_1045_);
if (v___x_1046_ == 0)
{
lean_dec(v_k_1042_);
lean_dec(v_i_1041_);
lean_dec_ref(v_inst_1039_);
lean_inc(v_k_u2080_1043_);
return v_k_u2080_1043_;
}
else
{
lean_object* v_k_x27_1047_; lean_object* v___x_1048_; uint8_t v___x_1049_; 
v_k_x27_1047_ = lean_array_fget_borrowed(v_keys_1040_, v_i_1041_);
lean_inc_ref(v_inst_1039_);
lean_inc(v_k_x27_1047_);
lean_inc(v_k_1042_);
v___x_1048_ = lean_apply_2(v_inst_1039_, v_k_1042_, v_k_x27_1047_);
v___x_1049_ = lean_unbox(v___x_1048_);
if (v___x_1049_ == 0)
{
lean_object* v___x_1050_; lean_object* v___x_1051_; 
v___x_1050_ = lean_unsigned_to_nat(1u);
v___x_1051_ = lean_nat_add(v_i_1041_, v___x_1050_);
lean_dec(v_i_1041_);
v_i_1041_ = v___x_1051_;
goto _start;
}
else
{
lean_dec(v_k_1042_);
lean_dec(v_i_1041_);
lean_dec_ref(v_inst_1039_);
lean_inc(v_k_x27_1047_);
return v_k_x27_1047_;
}
}
}
else
{
size_t v___x_1053_; lean_object* v___x_1054_; 
v___x_1053_ = lean_usize_of_nat(v_i_1041_);
lean_dec(v_i_1041_);
v___x_1054_ = l_Lean_PersistentHashMap_findKeyDAtAux___redArg___usize(v_inst_1039_, v_keys_1040_, v___x_1053_, v_k_1042_, v_k_u2080_1043_);
return v___x_1054_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___redArg___usize___boxed(lean_object* v_inst_1055_, lean_object* v_keys_1056_, lean_object* v_i_1057_, lean_object* v_k_1058_, lean_object* v_k_u2080_1059_){
_start:
{
size_t v_i_boxed_1060_; lean_object* v_res_1061_; 
v_i_boxed_1060_ = lean_unbox_usize(v_i_1057_);
lean_dec(v_i_1057_);
v_res_1061_ = l_Lean_PersistentHashMap_findKeyDAtAux___redArg___usize(v_inst_1055_, v_keys_1056_, v_i_boxed_1060_, v_k_1058_, v_k_u2080_1059_);
lean_dec(v_k_u2080_1059_);
lean_dec_ref(v_keys_1056_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___redArg___boxed(lean_object* v_inst_1062_, lean_object* v_keys_1063_, lean_object* v_i_1064_, lean_object* v_k_1065_, lean_object* v_k_u2080_1066_){
_start:
{
lean_object* v_res_1067_; 
v_res_1067_ = l_Lean_PersistentHashMap_findKeyDAtAux___redArg(v_inst_1062_, v_keys_1063_, v_i_1064_, v_k_1065_, v_k_u2080_1066_);
lean_dec(v_k_u2080_1066_);
lean_dec_ref(v_keys_1063_);
return v_res_1067_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux(lean_object* v_00_u03b1_1068_, lean_object* v_00_u03b2_1069_, lean_object* v_inst_1070_, lean_object* v_keys_1071_, lean_object* v_vals_1072_, lean_object* v_heq_1073_, lean_object* v_i_1074_, lean_object* v_k_1075_, lean_object* v_k_u2080_1076_){
_start:
{
lean_object* v___x_1077_; 
v___x_1077_ = l_Lean_PersistentHashMap_findKeyDAtAux___redArg(v_inst_1070_, v_keys_1071_, v_i_1074_, v_k_1075_, v_k_u2080_1076_);
return v___x_1077_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___boxed(lean_object* v_00_u03b1_1078_, lean_object* v_00_u03b2_1079_, lean_object* v_inst_1080_, lean_object* v_keys_1081_, lean_object* v_vals_1082_, lean_object* v_heq_1083_, lean_object* v_i_1084_, lean_object* v_k_1085_, lean_object* v_k_u2080_1086_){
_start:
{
lean_object* v_res_1087_; 
v_res_1087_ = l_Lean_PersistentHashMap_findKeyDAtAux(v_00_u03b1_1078_, v_00_u03b2_1079_, v_inst_1080_, v_keys_1081_, v_vals_1082_, v_heq_1083_, v_i_1084_, v_k_1085_, v_k_u2080_1086_);
lean_dec(v_k_u2080_1086_);
lean_dec_ref(v_vals_1082_);
lean_dec_ref(v_keys_1081_);
return v_res_1087_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___redArg(lean_object* v_inst_1088_, lean_object* v_x_1089_, size_t v_x_1090_, lean_object* v_x_1091_, lean_object* v_x_1092_){
_start:
{
if (lean_obj_tag(v_x_1089_) == 0)
{
lean_object* v_es_1093_; lean_object* v___x_1094_; size_t v___x_1095_; size_t v___x_1096_; lean_object* v_j_1097_; lean_object* v___x_1098_; 
v_es_1093_ = lean_ctor_get(v_x_1089_, 0);
lean_inc_ref(v_es_1093_);
lean_dec_ref_known(v_x_1089_, 1);
v___x_1094_ = lean_box(2);
v___x_1095_ = ((size_t)31ULL);
v___x_1096_ = lean_usize_land(v_x_1090_, v___x_1095_);
v_j_1097_ = lean_usize_to_nat(v___x_1096_);
v___x_1098_ = lean_array_get(v___x_1094_, v_es_1093_, v_j_1097_);
lean_dec(v_j_1097_);
lean_dec_ref(v_es_1093_);
switch(lean_obj_tag(v___x_1098_))
{
case 0:
{
lean_object* v_key_1099_; lean_object* v___x_1100_; uint8_t v___x_1101_; 
v_key_1099_ = lean_ctor_get(v___x_1098_, 0);
lean_inc_n(v_key_1099_, 2);
lean_dec_ref_known(v___x_1098_, 2);
v___x_1100_ = lean_apply_2(v_inst_1088_, v_x_1091_, v_key_1099_);
v___x_1101_ = lean_unbox(v___x_1100_);
if (v___x_1101_ == 0)
{
lean_dec(v_key_1099_);
lean_inc(v_x_1092_);
return v_x_1092_;
}
else
{
return v_key_1099_;
}
}
case 1:
{
lean_object* v_node_1102_; size_t v___x_1103_; size_t v___x_1104_; 
v_node_1102_ = lean_ctor_get(v___x_1098_, 0);
lean_inc(v_node_1102_);
lean_dec_ref_known(v___x_1098_, 1);
v___x_1103_ = ((size_t)5ULL);
v___x_1104_ = lean_usize_shift_right(v_x_1090_, v___x_1103_);
v_x_1089_ = v_node_1102_;
v_x_1090_ = v___x_1104_;
goto _start;
}
default: 
{
lean_dec(v_x_1091_);
lean_dec_ref(v_inst_1088_);
lean_inc(v_x_1092_);
return v_x_1092_;
}
}
}
else
{
lean_object* v_ks_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
v_ks_1106_ = lean_ctor_get(v_x_1089_, 0);
lean_inc_ref(v_ks_1106_);
lean_dec_ref_known(v_x_1089_, 2);
v___x_1107_ = lean_unsigned_to_nat(0u);
v___x_1108_ = l_Lean_PersistentHashMap_findKeyDAtAux___redArg(v_inst_1088_, v_ks_1106_, v___x_1107_, v_x_1091_, v_x_1092_);
lean_dec_ref(v_ks_1106_);
return v___x_1108_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___redArg___boxed(lean_object* v_inst_1109_, lean_object* v_x_1110_, lean_object* v_x_1111_, lean_object* v_x_1112_, lean_object* v_x_1113_){
_start:
{
size_t v_x_113__boxed_1114_; lean_object* v_res_1115_; 
v_x_113__boxed_1114_ = lean_unbox_usize(v_x_1111_);
lean_dec(v_x_1111_);
v_res_1115_ = l_Lean_PersistentHashMap_findKeyDAux___redArg(v_inst_1109_, v_x_1110_, v_x_113__boxed_1114_, v_x_1112_, v_x_1113_);
lean_dec(v_x_1113_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux(lean_object* v_00_u03b1_1116_, lean_object* v_00_u03b2_1117_, lean_object* v_inst_1118_, lean_object* v_x_1119_, size_t v_x_1120_, lean_object* v_x_1121_, lean_object* v_x_1122_){
_start:
{
lean_object* v___x_1123_; 
v___x_1123_ = l_Lean_PersistentHashMap_findKeyDAux___redArg(v_inst_1118_, v_x_1119_, v_x_1120_, v_x_1121_, v_x_1122_);
return v___x_1123_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___boxed(lean_object* v_00_u03b1_1124_, lean_object* v_00_u03b2_1125_, lean_object* v_inst_1126_, lean_object* v_x_1127_, lean_object* v_x_1128_, lean_object* v_x_1129_, lean_object* v_x_1130_){
_start:
{
size_t v_x_160__boxed_1131_; lean_object* v_res_1132_; 
v_x_160__boxed_1131_ = lean_unbox_usize(v_x_1128_);
lean_dec(v_x_1128_);
v_res_1132_ = l_Lean_PersistentHashMap_findKeyDAux(v_00_u03b1_1124_, v_00_u03b2_1125_, v_inst_1126_, v_x_1127_, v_x_160__boxed_1131_, v_x_1129_, v_x_1130_);
lean_dec(v_x_1130_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyD___redArg(lean_object* v_x_1133_, lean_object* v_x_1134_, lean_object* v_m_1135_, lean_object* v_a_1136_, lean_object* v_a_u2080_1137_){
_start:
{
lean_object* v___x_1138_; uint64_t v___x_1139_; size_t v___x_1140_; lean_object* v___x_1141_; 
lean_inc(v_a_1136_);
v___x_1138_ = lean_apply_1(v_x_1134_, v_a_1136_);
v___x_1139_ = lean_unbox_uint64(v___x_1138_);
lean_dec_ref(v___x_1138_);
v___x_1140_ = lean_uint64_to_usize(v___x_1139_);
v___x_1141_ = l_Lean_PersistentHashMap_findKeyDAux___redArg(v_x_1133_, v_m_1135_, v___x_1140_, v_a_1136_, v_a_u2080_1137_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyD___redArg___boxed(lean_object* v_x_1142_, lean_object* v_x_1143_, lean_object* v_m_1144_, lean_object* v_a_1145_, lean_object* v_a_u2080_1146_){
_start:
{
lean_object* v_res_1147_; 
v_res_1147_ = l_Lean_PersistentHashMap_findKeyD___redArg(v_x_1142_, v_x_1143_, v_m_1144_, v_a_1145_, v_a_u2080_1146_);
lean_dec(v_a_u2080_1146_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyD(lean_object* v_00_u03b1_1148_, lean_object* v_00_u03b2_1149_, lean_object* v_x_1150_, lean_object* v_x_1151_, lean_object* v_m_1152_, lean_object* v_a_1153_, lean_object* v_a_u2080_1154_){
_start:
{
lean_object* v___x_1155_; uint64_t v___x_1156_; size_t v___x_1157_; lean_object* v___x_1158_; 
lean_inc(v_a_1153_);
v___x_1155_ = lean_apply_1(v_x_1151_, v_a_1153_);
v___x_1156_ = lean_unbox_uint64(v___x_1155_);
lean_dec_ref(v___x_1155_);
v___x_1157_ = lean_uint64_to_usize(v___x_1156_);
v___x_1158_ = l_Lean_PersistentHashMap_findKeyDAux___redArg(v_x_1150_, v_m_1152_, v___x_1157_, v_a_1153_, v_a_u2080_1154_);
return v___x_1158_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyD___boxed(lean_object* v_00_u03b1_1159_, lean_object* v_00_u03b2_1160_, lean_object* v_x_1161_, lean_object* v_x_1162_, lean_object* v_m_1163_, lean_object* v_a_1164_, lean_object* v_a_u2080_1165_){
_start:
{
lean_object* v_res_1166_; 
v_res_1166_ = l_Lean_PersistentHashMap_findKeyD(v_00_u03b1_1159_, v_00_u03b2_1160_, v_x_1161_, v_x_1162_, v_m_1163_, v_a_1164_, v_a_u2080_1165_);
lean_dec(v_a_u2080_1165_);
return v_res_1166_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___redArg___usize(lean_object* v_inst_1167_, lean_object* v_keys_1168_, size_t v_i_1169_, lean_object* v_k_1170_){
_start:
{
size_t v___x_1171_; uint8_t v___x_1172_; 
v___x_1171_ = lean_array_size(v_keys_1168_);
v___x_1172_ = lean_usize_dec_lt(v_i_1169_, v___x_1171_);
if (v___x_1172_ == 0)
{
lean_dec(v_k_1170_);
lean_dec_ref(v_inst_1167_);
return v___x_1172_;
}
else
{
lean_object* v_k_x27_1173_; lean_object* v___x_1174_; uint8_t v___x_1175_; 
v_k_x27_1173_ = lean_array_uget_borrowed(v_keys_1168_, v_i_1169_);
lean_inc_ref(v_inst_1167_);
lean_inc(v_k_x27_1173_);
lean_inc(v_k_1170_);
v___x_1174_ = lean_apply_2(v_inst_1167_, v_k_1170_, v_k_x27_1173_);
v___x_1175_ = lean_unbox(v___x_1174_);
if (v___x_1175_ == 0)
{
size_t v___x_1176_; size_t v___x_1177_; 
v___x_1176_ = ((size_t)1ULL);
v___x_1177_ = lean_usize_add(v_i_1169_, v___x_1176_);
v_i_1169_ = v___x_1177_;
goto _start;
}
else
{
lean_dec(v_k_1170_);
lean_dec_ref(v_inst_1167_);
return v___x_1172_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___redArg(lean_object* v_inst_1179_, lean_object* v_keys_1180_, lean_object* v_i_1181_, lean_object* v_k_1182_){
_start:
{
uint8_t v___x_1183_; 
v___x_1183_ = lean_is_scalar(v_i_1181_);
if (v___x_1183_ == 0)
{
lean_object* v___x_1184_; uint8_t v___x_1185_; 
v___x_1184_ = lean_array_get_size(v_keys_1180_);
v___x_1185_ = lean_nat_dec_lt(v_i_1181_, v___x_1184_);
if (v___x_1185_ == 0)
{
lean_dec(v_k_1182_);
lean_dec(v_i_1181_);
lean_dec_ref(v_inst_1179_);
return v___x_1185_;
}
else
{
lean_object* v_k_x27_1186_; lean_object* v___x_1187_; uint8_t v___x_1188_; 
v_k_x27_1186_ = lean_array_fget_borrowed(v_keys_1180_, v_i_1181_);
lean_inc_ref(v_inst_1179_);
lean_inc(v_k_x27_1186_);
lean_inc(v_k_1182_);
v___x_1187_ = lean_apply_2(v_inst_1179_, v_k_1182_, v_k_x27_1186_);
v___x_1188_ = lean_unbox(v___x_1187_);
if (v___x_1188_ == 0)
{
lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1189_ = lean_unsigned_to_nat(1u);
v___x_1190_ = lean_nat_add(v_i_1181_, v___x_1189_);
lean_dec(v_i_1181_);
v_i_1181_ = v___x_1190_;
goto _start;
}
else
{
lean_dec(v_k_1182_);
lean_dec(v_i_1181_);
lean_dec_ref(v_inst_1179_);
return v___x_1185_;
}
}
}
else
{
size_t v___x_1192_; uint8_t v___x_1193_; 
v___x_1192_ = lean_usize_of_nat(v_i_1181_);
lean_dec(v_i_1181_);
v___x_1193_ = l_Lean_PersistentHashMap_containsAtAux___redArg___usize(v_inst_1179_, v_keys_1180_, v___x_1192_, v_k_1182_);
return v___x_1193_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___redArg___usize___boxed(lean_object* v_inst_1194_, lean_object* v_keys_1195_, lean_object* v_i_1196_, lean_object* v_k_1197_){
_start:
{
size_t v_i_boxed_1198_; uint8_t v_res_1199_; lean_object* v_r_1200_; 
v_i_boxed_1198_ = lean_unbox_usize(v_i_1196_);
lean_dec(v_i_1196_);
v_res_1199_ = l_Lean_PersistentHashMap_containsAtAux___redArg___usize(v_inst_1194_, v_keys_1195_, v_i_boxed_1198_, v_k_1197_);
lean_dec_ref(v_keys_1195_);
v_r_1200_ = lean_box(v_res_1199_);
return v_r_1200_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___redArg___boxed(lean_object* v_inst_1201_, lean_object* v_keys_1202_, lean_object* v_i_1203_, lean_object* v_k_1204_){
_start:
{
uint8_t v_res_1205_; lean_object* v_r_1206_; 
v_res_1205_ = l_Lean_PersistentHashMap_containsAtAux___redArg(v_inst_1201_, v_keys_1202_, v_i_1203_, v_k_1204_);
lean_dec_ref(v_keys_1202_);
v_r_1206_ = lean_box(v_res_1205_);
return v_r_1206_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux(lean_object* v_00_u03b1_1207_, lean_object* v_00_u03b2_1208_, lean_object* v_inst_1209_, lean_object* v_keys_1210_, lean_object* v_vals_1211_, lean_object* v_heq_1212_, lean_object* v_i_1213_, lean_object* v_k_1214_){
_start:
{
uint8_t v___x_1215_; 
v___x_1215_ = l_Lean_PersistentHashMap_containsAtAux___redArg(v_inst_1209_, v_keys_1210_, v_i_1213_, v_k_1214_);
return v___x_1215_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___boxed(lean_object* v_00_u03b1_1216_, lean_object* v_00_u03b2_1217_, lean_object* v_inst_1218_, lean_object* v_keys_1219_, lean_object* v_vals_1220_, lean_object* v_heq_1221_, lean_object* v_i_1222_, lean_object* v_k_1223_){
_start:
{
uint8_t v_res_1224_; lean_object* v_r_1225_; 
v_res_1224_ = l_Lean_PersistentHashMap_containsAtAux(v_00_u03b1_1216_, v_00_u03b2_1217_, v_inst_1218_, v_keys_1219_, v_vals_1220_, v_heq_1221_, v_i_1222_, v_k_1223_);
lean_dec_ref(v_vals_1220_);
lean_dec_ref(v_keys_1219_);
v_r_1225_ = lean_box(v_res_1224_);
return v_r_1225_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___redArg(lean_object* v_inst_1226_, lean_object* v_x_1227_, size_t v_x_1228_, lean_object* v_x_1229_){
_start:
{
if (lean_obj_tag(v_x_1227_) == 0)
{
lean_object* v_es_1230_; lean_object* v___x_1231_; size_t v___x_1232_; size_t v___x_1233_; lean_object* v_j_1234_; lean_object* v___x_1235_; 
v_es_1230_ = lean_ctor_get(v_x_1227_, 0);
lean_inc_ref(v_es_1230_);
lean_dec_ref_known(v_x_1227_, 1);
v___x_1231_ = lean_box(2);
v___x_1232_ = ((size_t)31ULL);
v___x_1233_ = lean_usize_land(v_x_1228_, v___x_1232_);
v_j_1234_ = lean_usize_to_nat(v___x_1233_);
v___x_1235_ = lean_array_get(v___x_1231_, v_es_1230_, v_j_1234_);
lean_dec(v_j_1234_);
lean_dec_ref(v_es_1230_);
switch(lean_obj_tag(v___x_1235_))
{
case 0:
{
lean_object* v_key_1236_; lean_object* v___x_1237_; uint8_t v___x_1238_; 
v_key_1236_ = lean_ctor_get(v___x_1235_, 0);
lean_inc(v_key_1236_);
lean_dec_ref_known(v___x_1235_, 2);
v___x_1237_ = lean_apply_2(v_inst_1226_, v_x_1229_, v_key_1236_);
v___x_1238_ = lean_unbox(v___x_1237_);
return v___x_1238_;
}
case 1:
{
lean_object* v_node_1239_; size_t v___x_1240_; size_t v___x_1241_; 
v_node_1239_ = lean_ctor_get(v___x_1235_, 0);
lean_inc(v_node_1239_);
lean_dec_ref_known(v___x_1235_, 1);
v___x_1240_ = ((size_t)5ULL);
v___x_1241_ = lean_usize_shift_right(v_x_1228_, v___x_1240_);
v_x_1227_ = v_node_1239_;
v_x_1228_ = v___x_1241_;
goto _start;
}
default: 
{
uint8_t v___x_1243_; 
lean_dec(v_x_1229_);
lean_dec_ref(v_inst_1226_);
v___x_1243_ = 0;
return v___x_1243_;
}
}
}
else
{
lean_object* v_ks_1244_; lean_object* v___x_1245_; uint8_t v___x_1246_; 
v_ks_1244_ = lean_ctor_get(v_x_1227_, 0);
lean_inc_ref(v_ks_1244_);
lean_dec_ref_known(v_x_1227_, 2);
v___x_1245_ = lean_unsigned_to_nat(0u);
v___x_1246_ = l_Lean_PersistentHashMap_containsAtAux___redArg(v_inst_1226_, v_ks_1244_, v___x_1245_, v_x_1229_);
lean_dec_ref(v_ks_1244_);
return v___x_1246_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___redArg___boxed(lean_object* v_inst_1247_, lean_object* v_x_1248_, lean_object* v_x_1249_, lean_object* v_x_1250_){
_start:
{
size_t v_x_104__boxed_1251_; uint8_t v_res_1252_; lean_object* v_r_1253_; 
v_x_104__boxed_1251_ = lean_unbox_usize(v_x_1249_);
lean_dec(v_x_1249_);
v_res_1252_ = l_Lean_PersistentHashMap_containsAux___redArg(v_inst_1247_, v_x_1248_, v_x_104__boxed_1251_, v_x_1250_);
v_r_1253_ = lean_box(v_res_1252_);
return v_r_1253_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux(lean_object* v_00_u03b1_1254_, lean_object* v_00_u03b2_1255_, lean_object* v_inst_1256_, lean_object* v_x_1257_, size_t v_x_1258_, lean_object* v_x_1259_){
_start:
{
uint8_t v___x_1260_; 
v___x_1260_ = l_Lean_PersistentHashMap_containsAux___redArg(v_inst_1256_, v_x_1257_, v_x_1258_, v_x_1259_);
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___boxed(lean_object* v_00_u03b1_1261_, lean_object* v_00_u03b2_1262_, lean_object* v_inst_1263_, lean_object* v_x_1264_, lean_object* v_x_1265_, lean_object* v_x_1266_){
_start:
{
size_t v_x_150__boxed_1267_; uint8_t v_res_1268_; lean_object* v_r_1269_; 
v_x_150__boxed_1267_ = lean_unbox_usize(v_x_1265_);
lean_dec(v_x_1265_);
v_res_1268_ = l_Lean_PersistentHashMap_containsAux(v_00_u03b1_1261_, v_00_u03b2_1262_, v_inst_1263_, v_x_1264_, v_x_150__boxed_1267_, v_x_1266_);
v_r_1269_ = lean_box(v_res_1268_);
return v_r_1269_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___redArg(lean_object* v_inst_1270_, lean_object* v_inst_1271_, lean_object* v_x_1272_, lean_object* v_x_1273_){
_start:
{
lean_object* v___x_1274_; uint64_t v___x_1275_; size_t v___x_1276_; uint8_t v___x_1277_; 
lean_inc(v_x_1273_);
v___x_1274_ = lean_apply_1(v_inst_1271_, v_x_1273_);
v___x_1275_ = lean_unbox_uint64(v___x_1274_);
lean_dec_ref(v___x_1274_);
v___x_1276_ = lean_uint64_to_usize(v___x_1275_);
v___x_1277_ = l_Lean_PersistentHashMap_containsAux___redArg(v_inst_1270_, v_x_1272_, v___x_1276_, v_x_1273_);
return v___x_1277_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___redArg___boxed(lean_object* v_inst_1278_, lean_object* v_inst_1279_, lean_object* v_x_1280_, lean_object* v_x_1281_){
_start:
{
uint8_t v_res_1282_; lean_object* v_r_1283_; 
v_res_1282_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_1278_, v_inst_1279_, v_x_1280_, v_x_1281_);
v_r_1283_ = lean_box(v_res_1282_);
return v_r_1283_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains(lean_object* v_00_u03b1_1284_, lean_object* v_00_u03b2_1285_, lean_object* v_inst_1286_, lean_object* v_inst_1287_, lean_object* v_x_1288_, lean_object* v_x_1289_){
_start:
{
uint8_t v___x_1290_; 
v___x_1290_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_1286_, v_inst_1287_, v_x_1288_, v_x_1289_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___boxed(lean_object* v_00_u03b1_1291_, lean_object* v_00_u03b2_1292_, lean_object* v_inst_1293_, lean_object* v_inst_1294_, lean_object* v_x_1295_, lean_object* v_x_1296_){
_start:
{
uint8_t v_res_1297_; lean_object* v_r_1298_; 
v_res_1297_ = l_Lean_PersistentHashMap_contains(v_00_u03b1_1291_, v_00_u03b2_1292_, v_inst_1293_, v_inst_1294_, v_x_1295_, v_x_1296_);
v_r_1298_ = lean_box(v_res_1297_);
return v_r_1298_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___redArg___usize(lean_object* v_a_1299_, size_t v_i_1300_, lean_object* v_acc_1301_){
_start:
{
size_t v___x_1302_; uint8_t v___x_1303_; 
v___x_1302_ = lean_array_size(v_a_1299_);
v___x_1303_ = lean_usize_dec_lt(v_i_1300_, v___x_1302_);
if (v___x_1303_ == 0)
{
return v_acc_1301_;
}
else
{
lean_object* v___x_1304_; 
v___x_1304_ = lean_array_uget(v_a_1299_, v_i_1300_);
switch(lean_obj_tag(v___x_1304_))
{
case 0:
{
if (lean_obj_tag(v_acc_1301_) == 0)
{
lean_object* v_key_1305_; lean_object* v_val_1306_; lean_object* v___x_1308_; uint8_t v_isShared_1309_; uint8_t v_isSharedCheck_1317_; 
v_key_1305_ = lean_ctor_get(v___x_1304_, 0);
v_val_1306_ = lean_ctor_get(v___x_1304_, 1);
v_isSharedCheck_1317_ = !lean_is_exclusive(v___x_1304_);
if (v_isSharedCheck_1317_ == 0)
{
v___x_1308_ = v___x_1304_;
v_isShared_1309_ = v_isSharedCheck_1317_;
goto v_resetjp_1307_;
}
else
{
lean_inc(v_val_1306_);
lean_inc(v_key_1305_);
lean_dec(v___x_1304_);
v___x_1308_ = lean_box(0);
v_isShared_1309_ = v_isSharedCheck_1317_;
goto v_resetjp_1307_;
}
v_resetjp_1307_:
{
lean_object* v___x_1311_; 
if (v_isShared_1309_ == 0)
{
v___x_1311_ = v___x_1308_;
goto v_reusejp_1310_;
}
else
{
lean_object* v_reuseFailAlloc_1316_; 
v_reuseFailAlloc_1316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1316_, 0, v_key_1305_);
lean_ctor_set(v_reuseFailAlloc_1316_, 1, v_val_1306_);
v___x_1311_ = v_reuseFailAlloc_1316_;
goto v_reusejp_1310_;
}
v_reusejp_1310_:
{
lean_object* v___x_1312_; size_t v___x_1313_; size_t v___x_1314_; 
v___x_1312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1312_, 0, v___x_1311_);
v___x_1313_ = ((size_t)1ULL);
v___x_1314_ = lean_usize_add(v_i_1300_, v___x_1313_);
v_i_1300_ = v___x_1314_;
v_acc_1301_ = v___x_1312_;
goto _start;
}
}
}
else
{
lean_object* v___x_1318_; 
lean_dec_ref_known(v_acc_1301_, 1);
lean_dec_ref_known(v___x_1304_, 2);
v___x_1318_ = lean_box(0);
return v___x_1318_;
}
}
case 1:
{
lean_object* v___x_1319_; 
lean_dec_ref_known(v___x_1304_, 1);
lean_dec(v_acc_1301_);
v___x_1319_ = lean_box(0);
return v___x_1319_;
}
default: 
{
size_t v___x_1320_; size_t v___x_1321_; 
v___x_1320_ = ((size_t)1ULL);
v___x_1321_ = lean_usize_add(v_i_1300_, v___x_1320_);
v_i_1300_ = v___x_1321_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___redArg(lean_object* v_a_1323_, lean_object* v_i_1324_, lean_object* v_acc_1325_){
_start:
{
uint8_t v___x_1326_; 
v___x_1326_ = lean_is_scalar(v_i_1324_);
if (v___x_1326_ == 0)
{
lean_object* v___x_1327_; uint8_t v___x_1328_; 
v___x_1327_ = lean_array_get_size(v_a_1323_);
v___x_1328_ = lean_nat_dec_lt(v_i_1324_, v___x_1327_);
if (v___x_1328_ == 0)
{
lean_dec(v_i_1324_);
return v_acc_1325_;
}
else
{
lean_object* v___x_1329_; 
v___x_1329_ = lean_array_fget(v_a_1323_, v_i_1324_);
switch(lean_obj_tag(v___x_1329_))
{
case 0:
{
if (lean_obj_tag(v_acc_1325_) == 0)
{
lean_object* v_key_1330_; lean_object* v_val_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1342_; 
v_key_1330_ = lean_ctor_get(v___x_1329_, 0);
v_val_1331_ = lean_ctor_get(v___x_1329_, 1);
v_isSharedCheck_1342_ = !lean_is_exclusive(v___x_1329_);
if (v_isSharedCheck_1342_ == 0)
{
v___x_1333_ = v___x_1329_;
v_isShared_1334_ = v_isSharedCheck_1342_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_val_1331_);
lean_inc(v_key_1330_);
lean_dec(v___x_1329_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1342_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1338_; 
v___x_1335_ = lean_unsigned_to_nat(1u);
v___x_1336_ = lean_nat_add(v_i_1324_, v___x_1335_);
lean_dec(v_i_1324_);
if (v_isShared_1334_ == 0)
{
v___x_1338_ = v___x_1333_;
goto v_reusejp_1337_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v_key_1330_);
lean_ctor_set(v_reuseFailAlloc_1341_, 1, v_val_1331_);
v___x_1338_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1337_;
}
v_reusejp_1337_:
{
lean_object* v___x_1339_; 
v___x_1339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1339_, 0, v___x_1338_);
v_i_1324_ = v___x_1336_;
v_acc_1325_ = v___x_1339_;
goto _start;
}
}
}
else
{
lean_object* v___x_1343_; 
lean_dec_ref_known(v_acc_1325_, 1);
lean_dec_ref_known(v___x_1329_, 2);
lean_dec(v_i_1324_);
v___x_1343_ = lean_box(0);
return v___x_1343_;
}
}
case 1:
{
lean_object* v___x_1344_; 
lean_dec_ref_known(v___x_1329_, 1);
lean_dec(v_acc_1325_);
lean_dec(v_i_1324_);
v___x_1344_ = lean_box(0);
return v___x_1344_;
}
default: 
{
lean_object* v___x_1345_; lean_object* v___x_1346_; 
v___x_1345_ = lean_unsigned_to_nat(1u);
v___x_1346_ = lean_nat_add(v_i_1324_, v___x_1345_);
lean_dec(v_i_1324_);
v_i_1324_ = v___x_1346_;
goto _start;
}
}
}
}
else
{
size_t v___x_1348_; lean_object* v___x_1349_; 
v___x_1348_ = lean_usize_of_nat(v_i_1324_);
lean_dec(v_i_1324_);
v___x_1349_ = l_Lean_PersistentHashMap_isUnaryEntries___redArg___usize(v_a_1323_, v___x_1348_, v_acc_1325_);
return v___x_1349_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___redArg___usize___boxed(lean_object* v_a_1350_, lean_object* v_i_1351_, lean_object* v_acc_1352_){
_start:
{
size_t v_i_boxed_1353_; lean_object* v_res_1354_; 
v_i_boxed_1353_ = lean_unbox_usize(v_i_1351_);
lean_dec(v_i_1351_);
v_res_1354_ = l_Lean_PersistentHashMap_isUnaryEntries___redArg___usize(v_a_1350_, v_i_boxed_1353_, v_acc_1352_);
lean_dec_ref(v_a_1350_);
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___redArg___boxed(lean_object* v_a_1355_, lean_object* v_i_1356_, lean_object* v_acc_1357_){
_start:
{
lean_object* v_res_1358_; 
v_res_1358_ = l_Lean_PersistentHashMap_isUnaryEntries___redArg(v_a_1355_, v_i_1356_, v_acc_1357_);
lean_dec_ref(v_a_1355_);
return v_res_1358_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries(lean_object* v_00_u03b1_1359_, lean_object* v_00_u03b2_1360_, lean_object* v_a_1361_, lean_object* v_i_1362_, lean_object* v_acc_1363_){
_start:
{
lean_object* v___x_1364_; 
v___x_1364_ = l_Lean_PersistentHashMap_isUnaryEntries___redArg(v_a_1361_, v_i_1362_, v_acc_1363_);
return v___x_1364_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryEntries___boxed(lean_object* v_00_u03b1_1365_, lean_object* v_00_u03b2_1366_, lean_object* v_a_1367_, lean_object* v_i_1368_, lean_object* v_acc_1369_){
_start:
{
lean_object* v_res_1370_; 
v_res_1370_ = l_Lean_PersistentHashMap_isUnaryEntries(v_00_u03b1_1365_, v_00_u03b2_1366_, v_a_1367_, v_i_1368_, v_acc_1369_);
lean_dec_ref(v_a_1367_);
return v_res_1370_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryNode___redArg(lean_object* v_x_1371_){
_start:
{
if (lean_obj_tag(v_x_1371_) == 0)
{
lean_object* v_es_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; 
v_es_1372_ = lean_ctor_get(v_x_1371_, 0);
lean_inc_ref(v_es_1372_);
lean_dec_ref_known(v_x_1371_, 1);
v___x_1373_ = lean_unsigned_to_nat(0u);
v___x_1374_ = lean_box(0);
v___x_1375_ = l_Lean_PersistentHashMap_isUnaryEntries___redArg(v_es_1372_, v___x_1373_, v___x_1374_);
lean_dec_ref(v_es_1372_);
return v___x_1375_;
}
else
{
lean_object* v_ks_1376_; lean_object* v_vs_1377_; lean_object* v___x_1379_; uint8_t v_isShared_1380_; uint8_t v_isSharedCheck_1392_; 
v_ks_1376_ = lean_ctor_get(v_x_1371_, 0);
v_vs_1377_ = lean_ctor_get(v_x_1371_, 1);
v_isSharedCheck_1392_ = !lean_is_exclusive(v_x_1371_);
if (v_isSharedCheck_1392_ == 0)
{
v___x_1379_ = v_x_1371_;
v_isShared_1380_ = v_isSharedCheck_1392_;
goto v_resetjp_1378_;
}
else
{
lean_inc(v_vs_1377_);
lean_inc(v_ks_1376_);
lean_dec(v_x_1371_);
v___x_1379_ = lean_box(0);
v_isShared_1380_ = v_isSharedCheck_1392_;
goto v_resetjp_1378_;
}
v_resetjp_1378_:
{
lean_object* v___x_1381_; lean_object* v___x_1382_; uint8_t v___x_1383_; 
v___x_1381_ = lean_unsigned_to_nat(1u);
v___x_1382_ = lean_array_get_size(v_ks_1376_);
v___x_1383_ = lean_nat_dec_eq(v___x_1381_, v___x_1382_);
if (v___x_1383_ == 0)
{
lean_object* v___x_1384_; 
lean_del_object(v___x_1379_);
lean_dec_ref(v_vs_1377_);
lean_dec_ref(v_ks_1376_);
v___x_1384_ = lean_box(0);
return v___x_1384_;
}
else
{
lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1389_; 
v___x_1385_ = lean_unsigned_to_nat(0u);
v___x_1386_ = lean_array_fget(v_ks_1376_, v___x_1385_);
lean_dec_ref(v_ks_1376_);
v___x_1387_ = lean_array_fget(v_vs_1377_, v___x_1385_);
lean_dec_ref(v_vs_1377_);
if (v_isShared_1380_ == 0)
{
lean_ctor_set_tag(v___x_1379_, 0);
lean_ctor_set(v___x_1379_, 1, v___x_1387_);
lean_ctor_set(v___x_1379_, 0, v___x_1386_);
v___x_1389_ = v___x_1379_;
goto v_reusejp_1388_;
}
else
{
lean_object* v_reuseFailAlloc_1391_; 
v_reuseFailAlloc_1391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1391_, 0, v___x_1386_);
lean_ctor_set(v_reuseFailAlloc_1391_, 1, v___x_1387_);
v___x_1389_ = v_reuseFailAlloc_1391_;
goto v_reusejp_1388_;
}
v_reusejp_1388_:
{
lean_object* v___x_1390_; 
v___x_1390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1390_, 0, v___x_1389_);
return v___x_1390_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isUnaryNode(lean_object* v_00_u03b1_1393_, lean_object* v_00_u03b2_1394_, lean_object* v_x_1395_){
_start:
{
lean_object* v___x_1396_; 
v___x_1396_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_x_1395_);
return v___x_1396_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___redArg(lean_object* v_inst_1397_, lean_object* v_x_1398_, size_t v_x_1399_, lean_object* v_x_1400_){
_start:
{
if (lean_obj_tag(v_x_1398_) == 0)
{
lean_object* v_es_1401_; lean_object* v___x_1402_; size_t v___x_1403_; size_t v___x_1404_; lean_object* v_j_1405_; lean_object* v_entry_1406_; 
v_es_1401_ = lean_ctor_get(v_x_1398_, 0);
v___x_1402_ = lean_box(2);
v___x_1403_ = ((size_t)31ULL);
v___x_1404_ = lean_usize_land(v_x_1399_, v___x_1403_);
v_j_1405_ = lean_usize_to_nat(v___x_1404_);
v_entry_1406_ = lean_array_get(v___x_1402_, v_es_1401_, v_j_1405_);
switch(lean_obj_tag(v_entry_1406_))
{
case 0:
{
lean_object* v_key_1407_; lean_object* v___x_1408_; uint8_t v___x_1409_; 
v_key_1407_ = lean_ctor_get(v_entry_1406_, 0);
lean_inc(v_key_1407_);
lean_dec_ref_known(v_entry_1406_, 2);
v___x_1408_ = lean_apply_2(v_inst_1397_, v_x_1400_, v_key_1407_);
v___x_1409_ = lean_unbox(v___x_1408_);
if (v___x_1409_ == 0)
{
lean_dec(v_j_1405_);
return v_x_1398_;
}
else
{
lean_object* v___x_1411_; uint8_t v_isShared_1412_; uint8_t v_isSharedCheck_1417_; 
lean_inc_ref(v_es_1401_);
v_isSharedCheck_1417_ = !lean_is_exclusive(v_x_1398_);
if (v_isSharedCheck_1417_ == 0)
{
lean_object* v_unused_1418_; 
v_unused_1418_ = lean_ctor_get(v_x_1398_, 0);
lean_dec(v_unused_1418_);
v___x_1411_ = v_x_1398_;
v_isShared_1412_ = v_isSharedCheck_1417_;
goto v_resetjp_1410_;
}
else
{
lean_dec(v_x_1398_);
v___x_1411_ = lean_box(0);
v_isShared_1412_ = v_isSharedCheck_1417_;
goto v_resetjp_1410_;
}
v_resetjp_1410_:
{
lean_object* v___x_1413_; lean_object* v___x_1415_; 
v___x_1413_ = lean_array_set(v_es_1401_, v_j_1405_, v___x_1402_);
lean_dec(v_j_1405_);
if (v_isShared_1412_ == 0)
{
lean_ctor_set(v___x_1411_, 0, v___x_1413_);
v___x_1415_ = v___x_1411_;
goto v_reusejp_1414_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v___x_1413_);
v___x_1415_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1414_;
}
v_reusejp_1414_:
{
return v___x_1415_;
}
}
}
}
case 1:
{
lean_object* v___x_1420_; uint8_t v_isShared_1421_; uint8_t v_isSharedCheck_1453_; 
lean_inc_ref(v_es_1401_);
v_isSharedCheck_1453_ = !lean_is_exclusive(v_x_1398_);
if (v_isSharedCheck_1453_ == 0)
{
lean_object* v_unused_1454_; 
v_unused_1454_ = lean_ctor_get(v_x_1398_, 0);
lean_dec(v_unused_1454_);
v___x_1420_ = v_x_1398_;
v_isShared_1421_ = v_isSharedCheck_1453_;
goto v_resetjp_1419_;
}
else
{
lean_dec(v_x_1398_);
v___x_1420_ = lean_box(0);
v_isShared_1421_ = v_isSharedCheck_1453_;
goto v_resetjp_1419_;
}
v_resetjp_1419_:
{
lean_object* v_node_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1452_; 
v_node_1422_ = lean_ctor_get(v_entry_1406_, 0);
v_isSharedCheck_1452_ = !lean_is_exclusive(v_entry_1406_);
if (v_isSharedCheck_1452_ == 0)
{
v___x_1424_ = v_entry_1406_;
v_isShared_1425_ = v_isSharedCheck_1452_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_node_1422_);
lean_dec(v_entry_1406_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1452_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
size_t v___x_1426_; lean_object* v_entries_1427_; size_t v___x_1428_; lean_object* v_newNode_1429_; lean_object* v___x_1430_; 
v___x_1426_ = ((size_t)5ULL);
v_entries_1427_ = lean_array_set(v_es_1401_, v_j_1405_, v___x_1402_);
v___x_1428_ = lean_usize_shift_right(v_x_1399_, v___x_1426_);
v_newNode_1429_ = l_Lean_PersistentHashMap_eraseAux___redArg(v_inst_1397_, v_node_1422_, v___x_1428_, v_x_1400_);
lean_inc_ref(v_newNode_1429_);
v___x_1430_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_1429_);
if (lean_obj_tag(v___x_1430_) == 0)
{
lean_object* v___x_1432_; 
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 0, v_newNode_1429_);
v___x_1432_ = v___x_1424_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1437_; 
v_reuseFailAlloc_1437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1437_, 0, v_newNode_1429_);
v___x_1432_ = v_reuseFailAlloc_1437_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
lean_object* v___x_1433_; lean_object* v___x_1435_; 
v___x_1433_ = lean_array_set(v_entries_1427_, v_j_1405_, v___x_1432_);
lean_dec(v_j_1405_);
if (v_isShared_1421_ == 0)
{
lean_ctor_set(v___x_1420_, 0, v___x_1433_);
v___x_1435_ = v___x_1420_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v___x_1433_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
}
else
{
lean_object* v_val_1438_; lean_object* v_fst_1439_; lean_object* v_snd_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1451_; 
lean_dec_ref(v_newNode_1429_);
lean_del_object(v___x_1424_);
v_val_1438_ = lean_ctor_get(v___x_1430_, 0);
lean_inc(v_val_1438_);
lean_dec_ref_known(v___x_1430_, 1);
v_fst_1439_ = lean_ctor_get(v_val_1438_, 0);
v_snd_1440_ = lean_ctor_get(v_val_1438_, 1);
v_isSharedCheck_1451_ = !lean_is_exclusive(v_val_1438_);
if (v_isSharedCheck_1451_ == 0)
{
v___x_1442_ = v_val_1438_;
v_isShared_1443_ = v_isSharedCheck_1451_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_snd_1440_);
lean_inc(v_fst_1439_);
lean_dec(v_val_1438_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1451_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
lean_object* v___x_1445_; 
if (v_isShared_1443_ == 0)
{
v___x_1445_ = v___x_1442_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v_fst_1439_);
lean_ctor_set(v_reuseFailAlloc_1450_, 1, v_snd_1440_);
v___x_1445_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
lean_object* v___x_1446_; lean_object* v___x_1448_; 
v___x_1446_ = lean_array_set(v_entries_1427_, v_j_1405_, v___x_1445_);
lean_dec(v_j_1405_);
if (v_isShared_1421_ == 0)
{
lean_ctor_set(v___x_1420_, 0, v___x_1446_);
v___x_1448_ = v___x_1420_;
goto v_reusejp_1447_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v___x_1446_);
v___x_1448_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1447_;
}
v_reusejp_1447_:
{
return v___x_1448_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v_j_1405_);
lean_dec(v_x_1400_);
lean_dec_ref(v_inst_1397_);
return v_x_1398_;
}
}
}
else
{
lean_object* v_ks_1455_; lean_object* v_vs_1456_; lean_object* v___x_1458_; uint8_t v_isShared_1459_; uint8_t v_isSharedCheck_1470_; 
v_ks_1455_ = lean_ctor_get(v_x_1398_, 0);
v_vs_1456_ = lean_ctor_get(v_x_1398_, 1);
v_isSharedCheck_1470_ = !lean_is_exclusive(v_x_1398_);
if (v_isSharedCheck_1470_ == 0)
{
v___x_1458_ = v_x_1398_;
v_isShared_1459_ = v_isSharedCheck_1470_;
goto v_resetjp_1457_;
}
else
{
lean_inc(v_vs_1456_);
lean_inc(v_ks_1455_);
lean_dec(v_x_1398_);
v___x_1458_ = lean_box(0);
v_isShared_1459_ = v_isSharedCheck_1470_;
goto v_resetjp_1457_;
}
v_resetjp_1457_:
{
lean_object* v___x_1460_; 
v___x_1460_ = l_Array_finIdxOf_x3f___redArg(v_inst_1397_, v_ks_1455_, v_x_1400_);
if (lean_obj_tag(v___x_1460_) == 0)
{
lean_object* v___x_1462_; 
if (v_isShared_1459_ == 0)
{
v___x_1462_ = v___x_1458_;
goto v_reusejp_1461_;
}
else
{
lean_object* v_reuseFailAlloc_1463_; 
v_reuseFailAlloc_1463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1463_, 0, v_ks_1455_);
lean_ctor_set(v_reuseFailAlloc_1463_, 1, v_vs_1456_);
v___x_1462_ = v_reuseFailAlloc_1463_;
goto v_reusejp_1461_;
}
v_reusejp_1461_:
{
return v___x_1462_;
}
}
else
{
lean_object* v_val_1464_; lean_object* v_keys_x27_1465_; lean_object* v_vals_x27_1466_; lean_object* v___x_1468_; 
v_val_1464_ = lean_ctor_get(v___x_1460_, 0);
lean_inc_n(v_val_1464_, 2);
lean_dec_ref_known(v___x_1460_, 1);
v_keys_x27_1465_ = l_Array_eraseIdx___redArg(v_ks_1455_, v_val_1464_);
v_vals_x27_1466_ = l_Array_eraseIdx___redArg(v_vs_1456_, v_val_1464_);
if (v_isShared_1459_ == 0)
{
lean_ctor_set(v___x_1458_, 1, v_vals_x27_1466_);
lean_ctor_set(v___x_1458_, 0, v_keys_x27_1465_);
v___x_1468_ = v___x_1458_;
goto v_reusejp_1467_;
}
else
{
lean_object* v_reuseFailAlloc_1469_; 
v_reuseFailAlloc_1469_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1469_, 0, v_keys_x27_1465_);
lean_ctor_set(v_reuseFailAlloc_1469_, 1, v_vals_x27_1466_);
v___x_1468_ = v_reuseFailAlloc_1469_;
goto v_reusejp_1467_;
}
v_reusejp_1467_:
{
return v___x_1468_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___redArg___boxed(lean_object* v_inst_1471_, lean_object* v_x_1472_, lean_object* v_x_1473_, lean_object* v_x_1474_){
_start:
{
size_t v_x_202__boxed_1475_; lean_object* v_res_1476_; 
v_x_202__boxed_1475_ = lean_unbox_usize(v_x_1473_);
lean_dec(v_x_1473_);
v_res_1476_ = l_Lean_PersistentHashMap_eraseAux___redArg(v_inst_1471_, v_x_1472_, v_x_202__boxed_1475_, v_x_1474_);
return v_res_1476_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux(lean_object* v_00_u03b1_1477_, lean_object* v_00_u03b2_1478_, lean_object* v_inst_1479_, lean_object* v_x_1480_, size_t v_x_1481_, lean_object* v_x_1482_){
_start:
{
lean_object* v___x_1483_; 
v___x_1483_ = l_Lean_PersistentHashMap_eraseAux___redArg(v_inst_1479_, v_x_1480_, v_x_1481_, v_x_1482_);
return v___x_1483_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___boxed(lean_object* v_00_u03b1_1484_, lean_object* v_00_u03b2_1485_, lean_object* v_inst_1486_, lean_object* v_x_1487_, lean_object* v_x_1488_, lean_object* v_x_1489_){
_start:
{
size_t v_x_343__boxed_1490_; lean_object* v_res_1491_; 
v_x_343__boxed_1490_ = lean_unbox_usize(v_x_1488_);
lean_dec(v_x_1488_);
v_res_1491_ = l_Lean_PersistentHashMap_eraseAux(v_00_u03b1_1484_, v_00_u03b2_1485_, v_inst_1486_, v_x_1487_, v_x_343__boxed_1490_, v_x_1489_);
return v_res_1491_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___redArg(lean_object* v_x_1492_, lean_object* v_x_1493_, lean_object* v_x_1494_, lean_object* v_x_1495_){
_start:
{
lean_object* v___x_1496_; uint64_t v___x_1497_; size_t v_h_1498_; lean_object* v___x_1499_; 
lean_inc(v_x_1495_);
v___x_1496_ = lean_apply_1(v_x_1493_, v_x_1495_);
v___x_1497_ = lean_unbox_uint64(v___x_1496_);
lean_dec_ref(v___x_1496_);
v_h_1498_ = lean_uint64_to_usize(v___x_1497_);
v___x_1499_ = l_Lean_PersistentHashMap_eraseAux___redArg(v_x_1492_, v_x_1494_, v_h_1498_, v_x_1495_);
return v___x_1499_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase(lean_object* v_00_u03b1_1500_, lean_object* v_00_u03b2_1501_, lean_object* v_x_1502_, lean_object* v_x_1503_, lean_object* v_x_1504_, lean_object* v_x_1505_){
_start:
{
lean_object* v___x_1506_; 
v___x_1506_ = l_Lean_PersistentHashMap_erase___redArg(v_x_1502_, v_x_1503_, v_x_1504_, v_x_1505_);
return v___x_1506_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alterAux___redArg(lean_object* v_inst_1507_, lean_object* v_inst_1508_, lean_object* v_f_1509_, lean_object* v_x_1510_, size_t v_x_1511_, size_t v_x_1512_, lean_object* v_x_1513_){
_start:
{
if (lean_obj_tag(v_x_1510_) == 0)
{
lean_object* v_es_1514_; size_t v___x_1515_; size_t v___x_1516_; lean_object* v_j_1517_; lean_object* v___x_1518_; uint8_t v___x_1519_; 
v_es_1514_ = lean_ctor_get(v_x_1510_, 0);
v___x_1515_ = ((size_t)31ULL);
v___x_1516_ = lean_usize_land(v_x_1511_, v___x_1515_);
v_j_1517_ = lean_usize_to_nat(v___x_1516_);
v___x_1518_ = lean_array_get_size(v_es_1514_);
v___x_1519_ = lean_nat_dec_lt(v_j_1517_, v___x_1518_);
lean_dec(v_j_1517_);
if (v___x_1519_ == 0)
{
lean_dec(v_x_1513_);
lean_dec_ref(v_f_1509_);
lean_dec_ref(v_inst_1508_);
lean_dec_ref(v_inst_1507_);
return v_x_1510_;
}
else
{
lean_object* v___x_1521_; uint8_t v_isShared_1522_; uint8_t v_isSharedCheck_1588_; 
lean_inc_ref(v_es_1514_);
v_isSharedCheck_1588_ = !lean_is_exclusive(v_x_1510_);
if (v_isSharedCheck_1588_ == 0)
{
lean_object* v_unused_1589_; 
v_unused_1589_ = lean_ctor_get(v_x_1510_, 0);
lean_dec(v_unused_1589_);
v___x_1521_ = v_x_1510_;
v_isShared_1522_ = v_isSharedCheck_1588_;
goto v_resetjp_1520_;
}
else
{
lean_dec(v_x_1510_);
v___x_1521_ = lean_box(0);
v_isShared_1522_ = v_isSharedCheck_1588_;
goto v_resetjp_1520_;
}
v_resetjp_1520_:
{
lean_object* v_v_1523_; lean_object* v___x_1524_; lean_object* v_xs_x27_1525_; lean_object* v___y_1527_; 
v_v_1523_ = lean_array_uget(v_es_1514_, v___x_1516_);
v___x_1524_ = lean_box(0);
v_xs_x27_1525_ = lean_array_uset(v_es_1514_, v___x_1516_, v___x_1524_);
switch(lean_obj_tag(v_v_1523_))
{
case 0:
{
lean_object* v_key_1532_; lean_object* v_val_1533_; lean_object* v___x_1534_; uint8_t v___x_1535_; 
lean_dec_ref(v_inst_1508_);
v_key_1532_ = lean_ctor_get(v_v_1523_, 0);
v_val_1533_ = lean_ctor_get(v_v_1523_, 1);
lean_inc(v_key_1532_);
lean_inc(v_x_1513_);
v___x_1534_ = lean_apply_2(v_inst_1507_, v_x_1513_, v_key_1532_);
v___x_1535_ = lean_unbox(v___x_1534_);
if (v___x_1535_ == 0)
{
lean_object* v___x_1536_; lean_object* v___x_1537_; 
v___x_1536_ = lean_box(0);
v___x_1537_ = lean_apply_1(v_f_1509_, v___x_1536_);
if (lean_obj_tag(v___x_1537_) == 0)
{
lean_dec(v_x_1513_);
v___y_1527_ = v_v_1523_;
goto v___jp_1526_;
}
else
{
lean_object* v_val_1538_; lean_object* v___x_1540_; uint8_t v_isShared_1541_; uint8_t v_isSharedCheck_1546_; 
lean_inc(v_val_1533_);
lean_inc(v_key_1532_);
lean_dec_ref_known(v_v_1523_, 2);
v_val_1538_ = lean_ctor_get(v___x_1537_, 0);
v_isSharedCheck_1546_ = !lean_is_exclusive(v___x_1537_);
if (v_isSharedCheck_1546_ == 0)
{
v___x_1540_ = v___x_1537_;
v_isShared_1541_ = v_isSharedCheck_1546_;
goto v_resetjp_1539_;
}
else
{
lean_inc(v_val_1538_);
lean_dec(v___x_1537_);
v___x_1540_ = lean_box(0);
v_isShared_1541_ = v_isSharedCheck_1546_;
goto v_resetjp_1539_;
}
v_resetjp_1539_:
{
lean_object* v___x_1542_; lean_object* v___x_1544_; 
v___x_1542_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1532_, v_val_1533_, v_x_1513_, v_val_1538_);
if (v_isShared_1541_ == 0)
{
lean_ctor_set(v___x_1540_, 0, v___x_1542_);
v___x_1544_ = v___x_1540_;
goto v_reusejp_1543_;
}
else
{
lean_object* v_reuseFailAlloc_1545_; 
v_reuseFailAlloc_1545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1545_, 0, v___x_1542_);
v___x_1544_ = v_reuseFailAlloc_1545_;
goto v_reusejp_1543_;
}
v_reusejp_1543_:
{
v___y_1527_ = v___x_1544_;
goto v___jp_1526_;
}
}
}
}
else
{
lean_object* v___x_1548_; uint8_t v_isShared_1549_; uint8_t v_isSharedCheck_1557_; 
lean_inc(v_val_1533_);
v_isSharedCheck_1557_ = !lean_is_exclusive(v_v_1523_);
if (v_isSharedCheck_1557_ == 0)
{
lean_object* v_unused_1558_; lean_object* v_unused_1559_; 
v_unused_1558_ = lean_ctor_get(v_v_1523_, 1);
lean_dec(v_unused_1558_);
v_unused_1559_ = lean_ctor_get(v_v_1523_, 0);
lean_dec(v_unused_1559_);
v___x_1548_ = v_v_1523_;
v_isShared_1549_ = v_isSharedCheck_1557_;
goto v_resetjp_1547_;
}
else
{
lean_dec(v_v_1523_);
v___x_1548_ = lean_box(0);
v_isShared_1549_ = v_isSharedCheck_1557_;
goto v_resetjp_1547_;
}
v_resetjp_1547_:
{
lean_object* v___x_1550_; lean_object* v___x_1551_; 
v___x_1550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1550_, 0, v_val_1533_);
v___x_1551_ = lean_apply_1(v_f_1509_, v___x_1550_);
if (lean_obj_tag(v___x_1551_) == 0)
{
lean_object* v___x_1552_; 
lean_del_object(v___x_1548_);
lean_dec(v_x_1513_);
v___x_1552_ = lean_box(2);
v___y_1527_ = v___x_1552_;
goto v___jp_1526_;
}
else
{
lean_object* v_val_1553_; lean_object* v___x_1555_; 
v_val_1553_ = lean_ctor_get(v___x_1551_, 0);
lean_inc(v_val_1553_);
lean_dec_ref_known(v___x_1551_, 1);
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 1, v_val_1553_);
lean_ctor_set(v___x_1548_, 0, v_x_1513_);
v___x_1555_ = v___x_1548_;
goto v_reusejp_1554_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v_x_1513_);
lean_ctor_set(v_reuseFailAlloc_1556_, 1, v_val_1553_);
v___x_1555_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1554_;
}
v_reusejp_1554_:
{
v___y_1527_ = v___x_1555_;
goto v___jp_1526_;
}
}
}
}
}
case 1:
{
lean_object* v_node_1560_; lean_object* v___x_1562_; uint8_t v_isShared_1563_; uint8_t v_isSharedCheck_1583_; 
v_node_1560_ = lean_ctor_get(v_v_1523_, 0);
v_isSharedCheck_1583_ = !lean_is_exclusive(v_v_1523_);
if (v_isSharedCheck_1583_ == 0)
{
v___x_1562_ = v_v_1523_;
v_isShared_1563_ = v_isSharedCheck_1583_;
goto v_resetjp_1561_;
}
else
{
lean_inc(v_node_1560_);
lean_dec(v_v_1523_);
v___x_1562_ = lean_box(0);
v_isShared_1563_ = v_isSharedCheck_1583_;
goto v_resetjp_1561_;
}
v_resetjp_1561_:
{
size_t v___x_1564_; size_t v___x_1565_; size_t v___x_1566_; size_t v___x_1567_; lean_object* v_newNode_1568_; lean_object* v___x_1569_; 
v___x_1564_ = ((size_t)5ULL);
v___x_1565_ = lean_usize_shift_right(v_x_1511_, v___x_1564_);
v___x_1566_ = ((size_t)1ULL);
v___x_1567_ = lean_usize_add(v_x_1512_, v___x_1566_);
v_newNode_1568_ = l_Lean_PersistentHashMap_alterAux___redArg(v_inst_1507_, v_inst_1508_, v_f_1509_, v_node_1560_, v___x_1565_, v___x_1567_, v_x_1513_);
lean_inc_ref(v_newNode_1568_);
v___x_1569_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_1568_);
if (lean_obj_tag(v___x_1569_) == 0)
{
lean_object* v___x_1571_; 
if (v_isShared_1563_ == 0)
{
lean_ctor_set(v___x_1562_, 0, v_newNode_1568_);
v___x_1571_ = v___x_1562_;
goto v_reusejp_1570_;
}
else
{
lean_object* v_reuseFailAlloc_1572_; 
v_reuseFailAlloc_1572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1572_, 0, v_newNode_1568_);
v___x_1571_ = v_reuseFailAlloc_1572_;
goto v_reusejp_1570_;
}
v_reusejp_1570_:
{
v___y_1527_ = v___x_1571_;
goto v___jp_1526_;
}
}
else
{
lean_object* v_val_1573_; lean_object* v_fst_1574_; lean_object* v_snd_1575_; lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1582_; 
lean_dec_ref(v_newNode_1568_);
lean_del_object(v___x_1562_);
v_val_1573_ = lean_ctor_get(v___x_1569_, 0);
lean_inc(v_val_1573_);
lean_dec_ref_known(v___x_1569_, 1);
v_fst_1574_ = lean_ctor_get(v_val_1573_, 0);
v_snd_1575_ = lean_ctor_get(v_val_1573_, 1);
v_isSharedCheck_1582_ = !lean_is_exclusive(v_val_1573_);
if (v_isSharedCheck_1582_ == 0)
{
v___x_1577_ = v_val_1573_;
v_isShared_1578_ = v_isSharedCheck_1582_;
goto v_resetjp_1576_;
}
else
{
lean_inc(v_snd_1575_);
lean_inc(v_fst_1574_);
lean_dec(v_val_1573_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1582_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v___x_1580_; 
if (v_isShared_1578_ == 0)
{
v___x_1580_ = v___x_1577_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1581_; 
v_reuseFailAlloc_1581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1581_, 0, v_fst_1574_);
lean_ctor_set(v_reuseFailAlloc_1581_, 1, v_snd_1575_);
v___x_1580_ = v_reuseFailAlloc_1581_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
v___y_1527_ = v___x_1580_;
goto v___jp_1526_;
}
}
}
}
}
default: 
{
lean_object* v___x_1584_; lean_object* v___x_1585_; 
lean_dec_ref(v_inst_1508_);
lean_dec_ref(v_inst_1507_);
v___x_1584_ = lean_box(0);
v___x_1585_ = lean_apply_1(v_f_1509_, v___x_1584_);
if (lean_obj_tag(v___x_1585_) == 0)
{
lean_dec(v_x_1513_);
v___y_1527_ = v_v_1523_;
goto v___jp_1526_;
}
else
{
lean_object* v_val_1586_; lean_object* v___x_1587_; 
v_val_1586_ = lean_ctor_get(v___x_1585_, 0);
lean_inc(v_val_1586_);
lean_dec_ref_known(v___x_1585_, 1);
v___x_1587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1587_, 0, v_x_1513_);
lean_ctor_set(v___x_1587_, 1, v_val_1586_);
v___y_1527_ = v___x_1587_;
goto v___jp_1526_;
}
}
}
v___jp_1526_:
{
lean_object* v___x_1528_; lean_object* v___x_1530_; 
v___x_1528_ = lean_array_uset(v_xs_x27_1525_, v___x_1516_, v___y_1527_);
if (v_isShared_1522_ == 0)
{
lean_ctor_set(v___x_1521_, 0, v___x_1528_);
v___x_1530_ = v___x_1521_;
goto v_reusejp_1529_;
}
else
{
lean_object* v_reuseFailAlloc_1531_; 
v_reuseFailAlloc_1531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1531_, 0, v___x_1528_);
v___x_1530_ = v_reuseFailAlloc_1531_;
goto v_reusejp_1529_;
}
v_reusejp_1529_:
{
return v___x_1530_;
}
}
}
}
}
else
{
lean_object* v_ks_1590_; lean_object* v_vs_1591_; lean_object* v___x_1593_; uint8_t v_isShared_1594_; uint8_t v_isSharedCheck_1624_; 
v_ks_1590_ = lean_ctor_get(v_x_1510_, 0);
v_vs_1591_ = lean_ctor_get(v_x_1510_, 1);
v_isSharedCheck_1624_ = !lean_is_exclusive(v_x_1510_);
if (v_isSharedCheck_1624_ == 0)
{
v___x_1593_ = v_x_1510_;
v_isShared_1594_ = v_isSharedCheck_1624_;
goto v_resetjp_1592_;
}
else
{
lean_inc(v_vs_1591_);
lean_inc(v_ks_1590_);
lean_dec(v_x_1510_);
v___x_1593_ = lean_box(0);
v_isShared_1594_ = v_isSharedCheck_1624_;
goto v_resetjp_1592_;
}
v_resetjp_1592_:
{
lean_object* v___x_1595_; 
lean_inc(v_x_1513_);
lean_inc_ref(v_inst_1507_);
v___x_1595_ = l_Array_finIdxOf_x3f___redArg(v_inst_1507_, v_ks_1590_, v_x_1513_);
if (lean_obj_tag(v___x_1595_) == 0)
{
lean_object* v___x_1597_; 
if (v_isShared_1594_ == 0)
{
v___x_1597_ = v___x_1593_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1602_; 
v_reuseFailAlloc_1602_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1602_, 0, v_ks_1590_);
lean_ctor_set(v_reuseFailAlloc_1602_, 1, v_vs_1591_);
v___x_1597_ = v_reuseFailAlloc_1602_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
lean_object* v___x_1598_; lean_object* v___x_1599_; 
v___x_1598_ = lean_box(0);
v___x_1599_ = lean_apply_1(v_f_1509_, v___x_1598_);
if (lean_obj_tag(v___x_1599_) == 0)
{
lean_dec(v_x_1513_);
lean_dec_ref(v_inst_1508_);
lean_dec_ref(v_inst_1507_);
return v___x_1597_;
}
else
{
lean_object* v_val_1600_; lean_object* v___x_1601_; 
v_val_1600_ = lean_ctor_get(v___x_1599_, 0);
lean_inc(v_val_1600_);
lean_dec_ref_known(v___x_1599_, 1);
v___x_1601_ = l_Lean_PersistentHashMap_insertAux___redArg(v_inst_1507_, v_inst_1508_, v___x_1597_, v_x_1511_, v_x_1512_, v_x_1513_, v_val_1600_);
return v___x_1601_;
}
}
}
else
{
lean_object* v_val_1603_; lean_object* v___x_1605_; uint8_t v_isShared_1606_; uint8_t v_isSharedCheck_1623_; 
lean_dec_ref(v_inst_1508_);
lean_dec_ref(v_inst_1507_);
v_val_1603_ = lean_ctor_get(v___x_1595_, 0);
v_isSharedCheck_1623_ = !lean_is_exclusive(v___x_1595_);
if (v_isSharedCheck_1623_ == 0)
{
v___x_1605_ = v___x_1595_;
v_isShared_1606_ = v_isSharedCheck_1623_;
goto v_resetjp_1604_;
}
else
{
lean_inc(v_val_1603_);
lean_dec(v___x_1595_);
v___x_1605_ = lean_box(0);
v_isShared_1606_ = v_isSharedCheck_1623_;
goto v_resetjp_1604_;
}
v_resetjp_1604_:
{
lean_object* v_v_x27_1607_; lean_object* v_keys_1608_; lean_object* v_vals_1609_; lean_object* v___x_1611_; 
v_v_x27_1607_ = lean_array_fget(v_vs_1591_, v_val_1603_);
lean_inc(v_val_1603_);
v_keys_1608_ = l_Array_eraseIdx___redArg(v_ks_1590_, v_val_1603_);
v_vals_1609_ = l_Array_eraseIdx___redArg(v_vs_1591_, v_val_1603_);
if (v_isShared_1606_ == 0)
{
lean_ctor_set(v___x_1605_, 0, v_v_x27_1607_);
v___x_1611_ = v___x_1605_;
goto v_reusejp_1610_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v_v_x27_1607_);
v___x_1611_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1610_;
}
v_reusejp_1610_:
{
lean_object* v___x_1612_; 
v___x_1612_ = lean_apply_1(v_f_1509_, v___x_1611_);
if (lean_obj_tag(v___x_1612_) == 0)
{
lean_object* v___x_1614_; 
lean_dec(v_x_1513_);
if (v_isShared_1594_ == 0)
{
lean_ctor_set(v___x_1593_, 1, v_vals_1609_);
lean_ctor_set(v___x_1593_, 0, v_keys_1608_);
v___x_1614_ = v___x_1593_;
goto v_reusejp_1613_;
}
else
{
lean_object* v_reuseFailAlloc_1615_; 
v_reuseFailAlloc_1615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1615_, 0, v_keys_1608_);
lean_ctor_set(v_reuseFailAlloc_1615_, 1, v_vals_1609_);
v___x_1614_ = v_reuseFailAlloc_1615_;
goto v_reusejp_1613_;
}
v_reusejp_1613_:
{
return v___x_1614_;
}
}
else
{
lean_object* v_val_1616_; lean_object* v_keys_1617_; lean_object* v_vals_1618_; lean_object* v___x_1620_; 
v_val_1616_ = lean_ctor_get(v___x_1612_, 0);
lean_inc(v_val_1616_);
lean_dec_ref_known(v___x_1612_, 1);
v_keys_1617_ = lean_array_push(v_keys_1608_, v_x_1513_);
v_vals_1618_ = lean_array_push(v_vals_1609_, v_val_1616_);
if (v_isShared_1594_ == 0)
{
lean_ctor_set(v___x_1593_, 1, v_vals_1618_);
lean_ctor_set(v___x_1593_, 0, v_keys_1617_);
v___x_1620_ = v___x_1593_;
goto v_reusejp_1619_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v_keys_1617_);
lean_ctor_set(v_reuseFailAlloc_1621_, 1, v_vals_1618_);
v___x_1620_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1619_;
}
v_reusejp_1619_:
{
return v___x_1620_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alterAux___redArg___boxed(lean_object* v_inst_1625_, lean_object* v_inst_1626_, lean_object* v_f_1627_, lean_object* v_x_1628_, lean_object* v_x_1629_, lean_object* v_x_1630_, lean_object* v_x_1631_){
_start:
{
size_t v_x_413__boxed_1632_; size_t v_x_414__boxed_1633_; lean_object* v_res_1634_; 
v_x_413__boxed_1632_ = lean_unbox_usize(v_x_1629_);
lean_dec(v_x_1629_);
v_x_414__boxed_1633_ = lean_unbox_usize(v_x_1630_);
lean_dec(v_x_1630_);
v_res_1634_ = l_Lean_PersistentHashMap_alterAux___redArg(v_inst_1625_, v_inst_1626_, v_f_1627_, v_x_1628_, v_x_413__boxed_1632_, v_x_414__boxed_1633_, v_x_1631_);
return v_res_1634_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alterAux(lean_object* v_00_u03b1_1635_, lean_object* v_00_u03b2_1636_, lean_object* v_inst_1637_, lean_object* v_inst_1638_, lean_object* v_f_1639_, lean_object* v_x_1640_, size_t v_x_1641_, size_t v_x_1642_, lean_object* v_x_1643_){
_start:
{
lean_object* v___x_1644_; 
v___x_1644_ = l_Lean_PersistentHashMap_alterAux___redArg(v_inst_1637_, v_inst_1638_, v_f_1639_, v_x_1640_, v_x_1641_, v_x_1642_, v_x_1643_);
return v___x_1644_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alterAux___boxed(lean_object* v_00_u03b1_1645_, lean_object* v_00_u03b2_1646_, lean_object* v_inst_1647_, lean_object* v_inst_1648_, lean_object* v_f_1649_, lean_object* v_x_1650_, lean_object* v_x_1651_, lean_object* v_x_1652_, lean_object* v_x_1653_){
_start:
{
size_t v_x_635__boxed_1654_; size_t v_x_636__boxed_1655_; lean_object* v_res_1656_; 
v_x_635__boxed_1654_ = lean_unbox_usize(v_x_1651_);
lean_dec(v_x_1651_);
v_x_636__boxed_1655_ = lean_unbox_usize(v_x_1652_);
lean_dec(v_x_1652_);
v_res_1656_ = l_Lean_PersistentHashMap_alterAux(v_00_u03b1_1645_, v_00_u03b2_1646_, v_inst_1647_, v_inst_1648_, v_f_1649_, v_x_1650_, v_x_635__boxed_1654_, v_x_636__boxed_1655_, v_x_1653_);
return v_res_1656_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alter___redArg(lean_object* v_x_1657_, lean_object* v_x_1658_, lean_object* v_x_1659_, lean_object* v_x_1660_, lean_object* v_x_1661_){
_start:
{
lean_object* v___x_1662_; uint64_t v___x_1663_; size_t v_h_1664_; size_t v___x_1665_; lean_object* v___x_1666_; 
lean_inc_ref(v_x_1658_);
lean_inc(v_x_1660_);
v___x_1662_ = lean_apply_1(v_x_1658_, v_x_1660_);
v___x_1663_ = lean_unbox_uint64(v___x_1662_);
lean_dec_ref(v___x_1662_);
v_h_1664_ = lean_uint64_to_usize(v___x_1663_);
v___x_1665_ = ((size_t)1ULL);
v___x_1666_ = l_Lean_PersistentHashMap_alterAux___redArg(v_x_1657_, v_x_1658_, v_x_1661_, v_x_1659_, v_h_1664_, v___x_1665_, v_x_1660_);
return v___x_1666_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_alter(lean_object* v_00_u03b1_1667_, lean_object* v_00_u03b2_1668_, lean_object* v_x_1669_, lean_object* v_x_1670_, lean_object* v_x_1671_, lean_object* v_x_1672_, lean_object* v_x_1673_){
_start:
{
lean_object* v___x_1674_; uint64_t v___x_1675_; size_t v_h_1676_; size_t v___x_1677_; lean_object* v___x_1678_; 
lean_inc_ref(v_x_1670_);
lean_inc(v_x_1672_);
v___x_1674_ = lean_apply_1(v_x_1670_, v_x_1672_);
v___x_1675_ = lean_unbox_uint64(v___x_1674_);
lean_dec_ref(v___x_1674_);
v_h_1676_ = lean_uint64_to_usize(v___x_1675_);
v___x_1677_ = ((size_t)1ULL);
v___x_1678_ = l_Lean_PersistentHashMap_alterAux___redArg(v_x_1669_, v_x_1670_, v_x_1673_, v_x_1671_, v_h_1676_, v___x_1677_, v_x_1672_);
return v___x_1678_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg___lam__0___boxed(lean_object* v_i_1679_, lean_object* v_toFunctor_1680_, lean_object* v_toPure_1681_, lean_object* v_toSeq_1682_, lean_object* v_toSeqLeft_1683_, lean_object* v_toSeqRight_1684_, lean_object* v_toBind_1685_, lean_object* v_f_1686_, lean_object* v_keys_1687_, lean_object* v_vals_1688_, lean_object* v_____do__lift_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg___lam__0(v_i_1679_, v_toFunctor_1680_, v_toPure_1681_, v_toSeq_1682_, v_toSeqLeft_1683_, v_toSeqRight_1684_, v_toBind_1685_, v_f_1686_, v_keys_1687_, v_vals_1688_, v_____do__lift_1689_);
lean_dec(v_i_1679_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg(lean_object* v_toFunctor_1691_, lean_object* v_toPure_1692_, lean_object* v_toSeq_1693_, lean_object* v_toSeqLeft_1694_, lean_object* v_toSeqRight_1695_, lean_object* v_toBind_1696_, lean_object* v_f_1697_, lean_object* v_keys_1698_, lean_object* v_vals_1699_, lean_object* v_i_1700_, lean_object* v_acc_1701_){
_start:
{
lean_object* v___x_1702_; uint8_t v___x_1703_; 
v___x_1702_ = lean_array_get_size(v_keys_1698_);
v___x_1703_ = lean_nat_dec_lt(v_i_1700_, v___x_1702_);
if (v___x_1703_ == 0)
{
lean_object* v___x_1704_; 
lean_dec(v_i_1700_);
lean_dec_ref(v_vals_1699_);
lean_dec_ref(v_keys_1698_);
lean_dec(v_f_1697_);
lean_dec(v_toBind_1696_);
lean_dec(v_toSeqRight_1695_);
lean_dec(v_toSeqLeft_1694_);
lean_dec(v_toSeq_1693_);
lean_dec_ref(v_toFunctor_1691_);
v___x_1704_ = lean_apply_2(v_toPure_1692_, lean_box(0), v_acc_1701_);
return v___x_1704_;
}
else
{
lean_object* v___f_1705_; lean_object* v_k_1706_; lean_object* v_v_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; 
lean_inc_ref(v_vals_1699_);
lean_inc_ref(v_keys_1698_);
lean_inc(v_f_1697_);
lean_inc(v_toBind_1696_);
lean_inc(v_i_1700_);
v___f_1705_ = lean_alloc_closure((void*)(l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_1705_, 0, v_i_1700_);
lean_closure_set(v___f_1705_, 1, v_toFunctor_1691_);
lean_closure_set(v___f_1705_, 2, v_toPure_1692_);
lean_closure_set(v___f_1705_, 3, v_toSeq_1693_);
lean_closure_set(v___f_1705_, 4, v_toSeqLeft_1694_);
lean_closure_set(v___f_1705_, 5, v_toSeqRight_1695_);
lean_closure_set(v___f_1705_, 6, v_toBind_1696_);
lean_closure_set(v___f_1705_, 7, v_f_1697_);
lean_closure_set(v___f_1705_, 8, v_keys_1698_);
lean_closure_set(v___f_1705_, 9, v_vals_1699_);
v_k_1706_ = lean_array_fget(v_keys_1698_, v_i_1700_);
lean_dec_ref(v_keys_1698_);
v_v_1707_ = lean_array_fget(v_vals_1699_, v_i_1700_);
lean_dec(v_i_1700_);
lean_dec_ref(v_vals_1699_);
v___x_1708_ = lean_apply_3(v_f_1697_, v_acc_1701_, v_k_1706_, v_v_1707_);
v___x_1709_ = lean_apply_4(v_toBind_1696_, lean_box(0), lean_box(0), v___x_1708_, v___f_1705_);
return v___x_1709_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg___lam__0(lean_object* v_i_1710_, lean_object* v_toFunctor_1711_, lean_object* v_toPure_1712_, lean_object* v_toSeq_1713_, lean_object* v_toSeqLeft_1714_, lean_object* v_toSeqRight_1715_, lean_object* v_toBind_1716_, lean_object* v_f_1717_, lean_object* v_keys_1718_, lean_object* v_vals_1719_, lean_object* v_____do__lift_1720_){
_start:
{
lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; 
v___x_1721_ = lean_unsigned_to_nat(1u);
v___x_1722_ = lean_nat_add(v_i_1710_, v___x_1721_);
v___x_1723_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg(v_toFunctor_1711_, v_toPure_1712_, v_toSeq_1713_, v_toSeqLeft_1714_, v_toSeqRight_1715_, v_toBind_1716_, v_f_1717_, v_keys_1718_, v_vals_1719_, v___x_1722_, v_____do__lift_1720_);
return v___x_1723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat(lean_object* v_m_1724_, lean_object* v_toFunctor_1725_, lean_object* v_toPure_1726_, lean_object* v_toSeq_1727_, lean_object* v_toSeqLeft_1728_, lean_object* v_toSeqRight_1729_, lean_object* v_toBind_1730_, lean_object* v_00_u03c3_1731_, lean_object* v_00_u03b1_1732_, lean_object* v_00_u03b2_1733_, lean_object* v_f_1734_, lean_object* v_keys_1735_, lean_object* v_vals_1736_, lean_object* v_heq_1737_, lean_object* v_i_1738_, lean_object* v_acc_1739_){
_start:
{
lean_object* v___x_1740_; 
v___x_1740_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg(v_toFunctor_1725_, v_toPure_1726_, v_toSeq_1727_, v_toSeqLeft_1728_, v_toSeqRight_1729_, v_toBind_1730_, v_f_1734_, v_keys_1735_, v_vals_1736_, v_i_1738_, v_acc_1739_);
return v___x_1740_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse(lean_object* v_m_1741_, lean_object* v_inst_1742_, lean_object* v_00_u03c3_1743_, lean_object* v_00_u03b1_1744_, lean_object* v_00_u03b2_1745_, lean_object* v_f_1746_, lean_object* v_keys_1747_, lean_object* v_vals_1748_, lean_object* v_heq_1749_, lean_object* v_i_1750_, lean_object* v_acc_1751_){
_start:
{
lean_object* v___f_1752_; lean_object* v___f_1753_; lean_object* v___f_1754_; lean_object* v___f_1755_; lean_object* v___f_1756_; lean_object* v___f_1757_; lean_object* v___f_1758_; lean_object* v___x_1759_; 
v___f_1752_ = lean_ctor_get(v_inst_1742_, 0);
lean_inc_ref(v___f_1752_);
v___f_1753_ = lean_ctor_get(v_inst_1742_, 1);
lean_inc(v___f_1753_);
lean_dec_ref(v_inst_1742_);
v___f_1754_ = lean_ctor_get(v___f_1752_, 0);
lean_inc_ref(v___f_1754_);
v___f_1755_ = lean_ctor_get(v___f_1752_, 1);
lean_inc(v___f_1755_);
v___f_1756_ = lean_ctor_get(v___f_1752_, 2);
lean_inc(v___f_1756_);
v___f_1757_ = lean_ctor_get(v___f_1752_, 3);
lean_inc(v___f_1757_);
v___f_1758_ = lean_ctor_get(v___f_1752_, 4);
lean_inc(v___f_1758_);
lean_dec_ref(v___f_1752_);
v___x_1759_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg(v___f_1754_, v___f_1755_, v___f_1756_, v___f_1757_, v___f_1758_, v___f_1753_, v_f_1746_, v_keys_1747_, v_vals_1748_, v_i_1750_, v_acc_1751_);
return v___x_1759_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___redArg(lean_object* v_inst_1760_, lean_object* v_f_1761_, lean_object* v_x_1762_, lean_object* v_x_1763_){
_start:
{
if (lean_obj_tag(v_x_1762_) == 0)
{
lean_object* v_toApplicative_1764_; lean_object* v_toPure_1765_; lean_object* v_es_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; uint8_t v___x_1769_; 
v_toApplicative_1764_ = lean_ctor_get(v_inst_1760_, 0);
v_toPure_1765_ = lean_ctor_get(v_toApplicative_1764_, 1);
v_es_1766_ = lean_ctor_get(v_x_1762_, 0);
lean_inc_ref(v_es_1766_);
lean_dec_ref_known(v_x_1762_, 1);
v___x_1767_ = lean_unsigned_to_nat(0u);
v___x_1768_ = lean_array_get_size(v_es_1766_);
v___x_1769_ = lean_nat_dec_lt(v___x_1767_, v___x_1768_);
if (v___x_1769_ == 0)
{
lean_object* v___x_1770_; 
lean_inc(v_toPure_1765_);
lean_dec_ref(v_es_1766_);
lean_dec(v_f_1761_);
lean_dec_ref(v_inst_1760_);
v___x_1770_ = lean_apply_2(v_toPure_1765_, lean_box(0), v_x_1763_);
return v___x_1770_;
}
else
{
lean_object* v___f_1771_; size_t v___x_1772_; size_t v___x_1773_; lean_object* v___x_1774_; 
lean_inc(v_toPure_1765_);
lean_inc_ref(v_inst_1760_);
v___f_1771_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldlMAux___redArg___lam__0), 5, 3);
lean_closure_set(v___f_1771_, 0, v_f_1761_);
lean_closure_set(v___f_1771_, 1, v_inst_1760_);
lean_closure_set(v___f_1771_, 2, v_toPure_1765_);
v___x_1772_ = ((size_t)0ULL);
v___x_1773_ = lean_usize_of_nat(v___x_1768_);
v___x_1774_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1760_, v___f_1771_, v_es_1766_, v___x_1772_, v___x_1773_, v_x_1763_);
return v___x_1774_;
}
}
else
{
lean_object* v_toApplicative_1775_; lean_object* v_toBind_1776_; lean_object* v_toFunctor_1777_; lean_object* v_toPure_1778_; lean_object* v_toSeq_1779_; lean_object* v_toSeqLeft_1780_; lean_object* v_toSeqRight_1781_; lean_object* v_ks_1782_; lean_object* v_vs_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; 
v_toApplicative_1775_ = lean_ctor_get(v_inst_1760_, 0);
lean_inc_ref(v_toApplicative_1775_);
v_toBind_1776_ = lean_ctor_get(v_inst_1760_, 1);
lean_inc(v_toBind_1776_);
lean_dec_ref(v_inst_1760_);
v_toFunctor_1777_ = lean_ctor_get(v_toApplicative_1775_, 0);
lean_inc_ref(v_toFunctor_1777_);
v_toPure_1778_ = lean_ctor_get(v_toApplicative_1775_, 1);
lean_inc(v_toPure_1778_);
v_toSeq_1779_ = lean_ctor_get(v_toApplicative_1775_, 2);
lean_inc(v_toSeq_1779_);
v_toSeqLeft_1780_ = lean_ctor_get(v_toApplicative_1775_, 3);
lean_inc(v_toSeqLeft_1780_);
v_toSeqRight_1781_ = lean_ctor_get(v_toApplicative_1775_, 4);
lean_inc(v_toSeqRight_1781_);
lean_dec_ref(v_toApplicative_1775_);
v_ks_1782_ = lean_ctor_get(v_x_1762_, 0);
lean_inc_ref(v_ks_1782_);
v_vs_1783_ = lean_ctor_get(v_x_1762_, 1);
lean_inc_ref(v_vs_1783_);
lean_dec_ref_known(v_x_1762_, 2);
v___x_1784_ = lean_unsigned_to_nat(0u);
v___x_1785_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___flat___redArg(v_toFunctor_1777_, v_toPure_1778_, v_toSeq_1779_, v_toSeqLeft_1780_, v_toSeqRight_1781_, v_toBind_1776_, v_f_1761_, v_ks_1782_, v_vs_1783_, v___x_1784_, v_x_1763_);
return v___x_1785_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___redArg___lam__0(lean_object* v_f_1786_, lean_object* v_inst_1787_, lean_object* v_toPure_1788_, lean_object* v_acc_1789_, lean_object* v_entry_1790_){
_start:
{
switch(lean_obj_tag(v_entry_1790_))
{
case 0:
{
lean_object* v_key_1791_; lean_object* v_val_1792_; lean_object* v___x_1793_; 
lean_dec(v_toPure_1788_);
lean_dec_ref(v_inst_1787_);
v_key_1791_ = lean_ctor_get(v_entry_1790_, 0);
lean_inc(v_key_1791_);
v_val_1792_ = lean_ctor_get(v_entry_1790_, 1);
lean_inc(v_val_1792_);
lean_dec_ref_known(v_entry_1790_, 2);
v___x_1793_ = lean_apply_3(v_f_1786_, v_acc_1789_, v_key_1791_, v_val_1792_);
return v___x_1793_;
}
case 1:
{
lean_object* v_node_1794_; lean_object* v___x_1795_; 
lean_dec(v_toPure_1788_);
v_node_1794_ = lean_ctor_get(v_entry_1790_, 0);
lean_inc(v_node_1794_);
lean_dec_ref_known(v_entry_1790_, 1);
v___x_1795_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_1787_, v_f_1786_, v_node_1794_, v_acc_1789_);
return v___x_1795_;
}
default: 
{
lean_object* v___x_1796_; 
lean_dec_ref(v_inst_1787_);
lean_dec(v_f_1786_);
v___x_1796_ = lean_apply_2(v_toPure_1788_, lean_box(0), v_acc_1789_);
return v___x_1796_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux(lean_object* v_m_1797_, lean_object* v_inst_1798_, lean_object* v_00_u03c3_1799_, lean_object* v_00_u03b1_1800_, lean_object* v_00_u03b2_1801_, lean_object* v_f_1802_, lean_object* v_x_1803_, lean_object* v_x_1804_){
_start:
{
lean_object* v___x_1805_; 
v___x_1805_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_1798_, v_f_1802_, v_x_1803_, v_x_1804_);
return v___x_1805_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___redArg(lean_object* v_inst_1806_, lean_object* v_map_1807_, lean_object* v_f_1808_, lean_object* v_init_1809_){
_start:
{
lean_object* v___x_1810_; 
v___x_1810_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_1806_, v_f_1808_, v_map_1807_, v_init_1809_);
return v___x_1810_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM(lean_object* v_m_1811_, lean_object* v_inst_1812_, lean_object* v_00_u03c3_1813_, lean_object* v_00_u03b1_1814_, lean_object* v_00_u03b2_1815_, lean_object* v_x_1816_, lean_object* v_x_1817_, lean_object* v_map_1818_, lean_object* v_f_1819_, lean_object* v_init_1820_){
_start:
{
lean_object* v___x_1821_; 
v___x_1821_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_1812_, v_f_1819_, v_map_1818_, v_init_1820_);
return v___x_1821_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___boxed(lean_object* v_m_1822_, lean_object* v_inst_1823_, lean_object* v_00_u03c3_1824_, lean_object* v_00_u03b1_1825_, lean_object* v_00_u03b2_1826_, lean_object* v_x_1827_, lean_object* v_x_1828_, lean_object* v_map_1829_, lean_object* v_f_1830_, lean_object* v_init_1831_){
_start:
{
lean_object* v_res_1832_; 
v_res_1832_ = l_Lean_PersistentHashMap_foldlM(v_m_1822_, v_inst_1823_, v_00_u03c3_1824_, v_00_u03b1_1825_, v_00_u03b2_1826_, v_x_1827_, v_x_1828_, v_map_1829_, v_f_1830_, v_init_1831_);
lean_dec_ref(v_x_1828_);
lean_dec_ref(v_x_1827_);
return v_res_1832_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___redArg___lam__0(lean_object* v_f_1833_, lean_object* v_x_1834_, lean_object* v___y_1835_, lean_object* v___y_1836_){
_start:
{
lean_object* v___x_1837_; 
v___x_1837_ = lean_apply_2(v_f_1833_, v___y_1835_, v___y_1836_);
return v___x_1837_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___redArg(lean_object* v_inst_1838_, lean_object* v_map_1839_, lean_object* v_f_1840_){
_start:
{
lean_object* v___f_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; 
v___f_1841_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1841_, 0, v_f_1840_);
v___x_1842_ = lean_box(0);
v___x_1843_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_1838_, v___f_1841_, v_map_1839_, v___x_1842_);
return v___x_1843_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM(lean_object* v_m_1844_, lean_object* v_inst_1845_, lean_object* v_00_u03b1_1846_, lean_object* v_00_u03b2_1847_, lean_object* v_x_1848_, lean_object* v_x_1849_, lean_object* v_map_1850_, lean_object* v_f_1851_){
_start:
{
lean_object* v___x_1852_; 
v___x_1852_ = l_Lean_PersistentHashMap_forM___redArg(v_inst_1845_, v_map_1850_, v_f_1851_);
return v___x_1852_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___boxed(lean_object* v_m_1853_, lean_object* v_inst_1854_, lean_object* v_00_u03b1_1855_, lean_object* v_00_u03b2_1856_, lean_object* v_x_1857_, lean_object* v_x_1858_, lean_object* v_map_1859_, lean_object* v_f_1860_){
_start:
{
lean_object* v_res_1861_; 
v_res_1861_ = l_Lean_PersistentHashMap_forM(v_m_1853_, v_inst_1854_, v_00_u03b1_1855_, v_00_u03b2_1856_, v_x_1857_, v_x_1858_, v_map_1859_, v_f_1860_);
lean_dec_ref(v_x_1858_);
lean_dec_ref(v_x_1857_);
return v_res_1861_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___redArg___lam__0(lean_object* v_f_1862_, lean_object* v_x1_1863_, lean_object* v_x2_1864_, lean_object* v_x3_1865_){
_start:
{
lean_object* v___x_1866_; 
v___x_1866_ = lean_apply_3(v_f_1862_, v_x1_1863_, v_x2_1864_, v_x3_1865_);
return v___x_1866_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___redArg(lean_object* v_map_1886_, lean_object* v_f_1887_, lean_object* v_init_1888_){
_start:
{
lean_object* v___f_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; 
v___f_1889_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1889_, 0, v_f_1887_);
v___x_1890_ = ((lean_object*)(l_Lean_PersistentHashMap_foldl___redArg___closed__9));
v___x_1891_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_1890_, v___f_1889_, v_map_1886_, v_init_1888_);
return v___x_1891_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl(lean_object* v_00_u03c3_1892_, lean_object* v_00_u03b1_1893_, lean_object* v_00_u03b2_1894_, lean_object* v_x_1895_, lean_object* v_x_1896_, lean_object* v_map_1897_, lean_object* v_f_1898_, lean_object* v_init_1899_){
_start:
{
lean_object* v___x_1900_; 
v___x_1900_ = l_Lean_PersistentHashMap_foldl___redArg(v_map_1897_, v_f_1898_, v_init_1899_);
return v___x_1900_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___boxed(lean_object* v_00_u03c3_1901_, lean_object* v_00_u03b1_1902_, lean_object* v_00_u03b2_1903_, lean_object* v_x_1904_, lean_object* v_x_1905_, lean_object* v_map_1906_, lean_object* v_f_1907_, lean_object* v_init_1908_){
_start:
{
lean_object* v_res_1909_; 
v_res_1909_ = l_Lean_PersistentHashMap_foldl(v_00_u03c3_1901_, v_00_u03b1_1902_, v_00_u03b2_1903_, v_x_1904_, v_x_1905_, v_map_1906_, v_f_1907_, v_init_1908_);
lean_dec_ref(v_x_1905_);
lean_dec_ref(v_x_1904_);
return v_res_1909_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit___redArg(lean_object* v_x_1910_, lean_object* v_x_1911_, lean_object* v_f_1912_, lean_object* v_old_1913_, lean_object* v_acc_1914_, lean_object* v_k_1915_, lean_object* v_v_1916_){
_start:
{
uint8_t v___x_1917_; 
lean_inc(v_k_1915_);
v___x_1917_ = l_Lean_PersistentHashMap_contains___redArg(v_x_1910_, v_x_1911_, v_old_1913_, v_k_1915_);
if (v___x_1917_ == 0)
{
lean_object* v___x_1918_; 
v___x_1918_ = lean_apply_3(v_f_1912_, v_acc_1914_, v_k_1915_, v_v_1916_);
return v___x_1918_;
}
else
{
lean_dec(v_v_1916_);
lean_dec(v_k_1915_);
lean_dec(v_f_1912_);
return v_acc_1914_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit(lean_object* v_00_u03c3_1919_, lean_object* v_00_u03b1_1920_, lean_object* v_00_u03b2_1921_, lean_object* v_x_1922_, lean_object* v_x_1923_, lean_object* v_f_1924_, lean_object* v_old_1925_, lean_object* v_acc_1926_, lean_object* v_k_1927_, lean_object* v_v_1928_){
_start:
{
lean_object* v___x_1929_; 
v___x_1929_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit___redArg(v_x_1922_, v_x_1923_, v_f_1924_, v_old_1925_, v_acc_1926_, v_k_1927_, v_v_1928_);
return v___x_1929_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg___usize(lean_object* v_x_1930_, lean_object* v_x_1931_, lean_object* v_f_1932_, lean_object* v_old_1933_, lean_object* v_ks_1934_, lean_object* v_vs_1935_, size_t v_i_1936_, lean_object* v_acc_1937_){
_start:
{
size_t v___x_1938_; uint8_t v___x_1939_; 
v___x_1938_ = lean_array_size(v_ks_1934_);
v___x_1939_ = lean_usize_dec_lt(v_i_1936_, v___x_1938_);
if (v___x_1939_ == 0)
{
lean_dec_ref(v_old_1933_);
lean_dec(v_f_1932_);
lean_dec_ref(v_x_1931_);
lean_dec_ref(v_x_1930_);
return v_acc_1937_;
}
else
{
lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; size_t v___x_1943_; size_t v___x_1944_; 
v___x_1940_ = lean_array_uget_borrowed(v_ks_1934_, v_i_1936_);
v___x_1941_ = lean_array_uget_borrowed(v_vs_1935_, v_i_1936_);
lean_inc(v___x_1941_);
lean_inc(v___x_1940_);
lean_inc_ref(v_old_1933_);
lean_inc(v_f_1932_);
lean_inc_ref(v_x_1931_);
lean_inc_ref(v_x_1930_);
v___x_1942_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit___redArg(v_x_1930_, v_x_1931_, v_f_1932_, v_old_1933_, v_acc_1937_, v___x_1940_, v___x_1941_);
v___x_1943_ = ((size_t)1ULL);
v___x_1944_ = lean_usize_add(v_i_1936_, v___x_1943_);
v_i_1936_ = v___x_1944_;
v_acc_1937_ = v___x_1942_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg(lean_object* v_x_1946_, lean_object* v_x_1947_, lean_object* v_f_1948_, lean_object* v_old_1949_, lean_object* v_ks_1950_, lean_object* v_vs_1951_, lean_object* v_i_1952_, lean_object* v_acc_1953_){
_start:
{
uint8_t v___x_1954_; 
v___x_1954_ = lean_is_scalar(v_i_1952_);
if (v___x_1954_ == 0)
{
lean_object* v___x_1955_; uint8_t v___x_1956_; 
v___x_1955_ = lean_array_get_size(v_ks_1950_);
v___x_1956_ = lean_nat_dec_lt(v_i_1952_, v___x_1955_);
if (v___x_1956_ == 0)
{
lean_dec(v_i_1952_);
lean_dec_ref(v_old_1949_);
lean_dec(v_f_1948_);
lean_dec_ref(v_x_1947_);
lean_dec_ref(v_x_1946_);
return v_acc_1953_;
}
else
{
lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; 
v___x_1957_ = lean_unsigned_to_nat(1u);
v___x_1958_ = lean_nat_add(v_i_1952_, v___x_1957_);
v___x_1959_ = lean_array_fget_borrowed(v_ks_1950_, v_i_1952_);
v___x_1960_ = lean_array_fget_borrowed(v_vs_1951_, v_i_1952_);
lean_dec(v_i_1952_);
lean_inc(v___x_1960_);
lean_inc(v___x_1959_);
lean_inc_ref(v_old_1949_);
lean_inc(v_f_1948_);
lean_inc_ref(v_x_1947_);
lean_inc_ref(v_x_1946_);
v___x_1961_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit___redArg(v_x_1946_, v_x_1947_, v_f_1948_, v_old_1949_, v_acc_1953_, v___x_1959_, v___x_1960_);
v_i_1952_ = v___x_1958_;
v_acc_1953_ = v___x_1961_;
goto _start;
}
}
else
{
size_t v___x_1963_; lean_object* v___x_1964_; 
v___x_1963_ = lean_usize_of_nat(v_i_1952_);
lean_dec(v_i_1952_);
v___x_1964_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg___usize(v_x_1946_, v_x_1947_, v_f_1948_, v_old_1949_, v_ks_1950_, v_vs_1951_, v___x_1963_, v_acc_1953_);
return v___x_1964_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg___usize___boxed(lean_object* v_x_1965_, lean_object* v_x_1966_, lean_object* v_f_1967_, lean_object* v_old_1968_, lean_object* v_ks_1969_, lean_object* v_vs_1970_, lean_object* v_i_1971_, lean_object* v_acc_1972_){
_start:
{
size_t v_i_boxed_1973_; lean_object* v_res_1974_; 
v_i_boxed_1973_ = lean_unbox_usize(v_i_1971_);
lean_dec(v_i_1971_);
v_res_1974_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg___usize(v_x_1965_, v_x_1966_, v_f_1967_, v_old_1968_, v_ks_1969_, v_vs_1970_, v_i_boxed_1973_, v_acc_1972_);
lean_dec_ref(v_vs_1970_);
lean_dec_ref(v_ks_1969_);
return v_res_1974_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg___boxed(lean_object* v_x_1975_, lean_object* v_x_1976_, lean_object* v_f_1977_, lean_object* v_old_1978_, lean_object* v_ks_1979_, lean_object* v_vs_1980_, lean_object* v_i_1981_, lean_object* v_acc_1982_){
_start:
{
lean_object* v_res_1983_; 
v_res_1983_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg(v_x_1975_, v_x_1976_, v_f_1977_, v_old_1978_, v_ks_1979_, v_vs_1980_, v_i_1981_, v_acc_1982_);
lean_dec_ref(v_vs_1980_);
lean_dec_ref(v_ks_1979_);
return v_res_1983_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision(lean_object* v_00_u03c3_1984_, lean_object* v_00_u03b1_1985_, lean_object* v_00_u03b2_1986_, lean_object* v_x_1987_, lean_object* v_x_1988_, lean_object* v_f_1989_, lean_object* v_old_1990_, lean_object* v_ks_1991_, lean_object* v_vs_1992_, lean_object* v_h_1993_, lean_object* v_i_1994_, lean_object* v_acc_1995_){
_start:
{
lean_object* v___x_1996_; 
v___x_1996_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg(v_x_1987_, v_x_1988_, v_f_1989_, v_old_1990_, v_ks_1991_, v_vs_1992_, v_i_1994_, v_acc_1995_);
return v___x_1996_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___boxed(lean_object* v_00_u03c3_1997_, lean_object* v_00_u03b1_1998_, lean_object* v_00_u03b2_1999_, lean_object* v_x_2000_, lean_object* v_x_2001_, lean_object* v_f_2002_, lean_object* v_old_2003_, lean_object* v_ks_2004_, lean_object* v_vs_2005_, lean_object* v_h_2006_, lean_object* v_i_2007_, lean_object* v_acc_2008_){
_start:
{
lean_object* v_res_2009_; 
v_res_2009_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision(v_00_u03c3_1997_, v_00_u03b1_1998_, v_00_u03b2_1999_, v_x_2000_, v_x_2001_, v_f_2002_, v_old_2003_, v_ks_2004_, v_vs_2005_, v_h_2006_, v_i_2007_, v_acc_2008_);
lean_dec_ref(v_vs_2005_);
lean_dec_ref(v_ks_2004_);
return v_res_2009_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg(lean_object* v_x_2010_, lean_object* v_x_2011_, lean_object* v_f_2012_, lean_object* v_old_2013_, lean_object* v_a_2014_, lean_object* v_a_2015_){
_start:
{
if (lean_obj_tag(v_a_2014_) == 0)
{
lean_object* v_es_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; uint8_t v___x_2020_; 
v_es_2016_ = lean_ctor_get(v_a_2014_, 0);
lean_inc_ref(v_es_2016_);
lean_dec_ref_known(v_a_2014_, 1);
v___x_2017_ = lean_unsigned_to_nat(0u);
v___x_2018_ = lean_array_get_size(v_es_2016_);
v___x_2019_ = ((lean_object*)(l_Lean_PersistentHashMap_foldl___redArg___closed__9));
v___x_2020_ = lean_nat_dec_lt(v___x_2017_, v___x_2018_);
if (v___x_2020_ == 0)
{
lean_dec_ref(v_es_2016_);
lean_dec_ref(v_old_2013_);
lean_dec(v_f_2012_);
lean_dec_ref(v_x_2011_);
lean_dec_ref(v_x_2010_);
return v_a_2015_;
}
else
{
lean_object* v___f_2021_; size_t v___x_2022_; size_t v___x_2023_; lean_object* v___x_2024_; 
v___f_2021_ = lean_alloc_closure((void*)(l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg___lam__0), 6, 4);
lean_closure_set(v___f_2021_, 0, v_x_2010_);
lean_closure_set(v___f_2021_, 1, v_x_2011_);
lean_closure_set(v___f_2021_, 2, v_f_2012_);
lean_closure_set(v___f_2021_, 3, v_old_2013_);
v___x_2022_ = ((size_t)0ULL);
v___x_2023_ = lean_usize_of_nat(v___x_2018_);
v___x_2024_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2019_, v___f_2021_, v_es_2016_, v___x_2022_, v___x_2023_, v_a_2015_);
return v___x_2024_;
}
}
else
{
lean_object* v_ks_2025_; lean_object* v_vs_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; 
v_ks_2025_ = lean_ctor_get(v_a_2014_, 0);
lean_inc_ref(v_ks_2025_);
v_vs_2026_ = lean_ctor_get(v_a_2014_, 1);
lean_inc_ref(v_vs_2026_);
lean_dec_ref_known(v_a_2014_, 2);
v___x_2027_ = lean_unsigned_to_nat(0u);
v___x_2028_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goCollision___redArg(v_x_2010_, v_x_2011_, v_f_2012_, v_old_2013_, v_ks_2025_, v_vs_2026_, v___x_2027_, v_a_2015_);
lean_dec_ref(v_vs_2026_);
lean_dec_ref(v_ks_2025_);
return v___x_2028_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg___lam__0(lean_object* v_x_2029_, lean_object* v_x_2030_, lean_object* v_f_2031_, lean_object* v_old_2032_, lean_object* v_x1_2033_, lean_object* v_x2_2034_){
_start:
{
switch(lean_obj_tag(v_x2_2034_))
{
case 0:
{
lean_object* v_key_2035_; lean_object* v_val_2036_; lean_object* v___x_2037_; 
v_key_2035_ = lean_ctor_get(v_x2_2034_, 0);
lean_inc(v_key_2035_);
v_val_2036_ = lean_ctor_get(v_x2_2034_, 1);
lean_inc(v_val_2036_);
lean_dec_ref_known(v_x2_2034_, 2);
v___x_2037_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit___redArg(v_x_2029_, v_x_2030_, v_f_2031_, v_old_2032_, v_x1_2033_, v_key_2035_, v_val_2036_);
return v___x_2037_;
}
case 1:
{
lean_object* v_node_2038_; lean_object* v___x_2039_; 
v_node_2038_ = lean_ctor_get(v_x2_2034_, 0);
lean_inc(v_node_2038_);
lean_dec_ref_known(v_x2_2034_, 1);
v___x_2039_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg(v_x_2029_, v_x_2030_, v_f_2031_, v_old_2032_, v_node_2038_, v_x1_2033_);
return v___x_2039_;
}
default: 
{
lean_dec_ref(v_old_2032_);
lean_dec(v_f_2031_);
lean_dec_ref(v_x_2030_);
lean_dec_ref(v_x_2029_);
return v_x1_2033_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll(lean_object* v_00_u03c3_2040_, lean_object* v_00_u03b1_2041_, lean_object* v_00_u03b2_2042_, lean_object* v_x_2043_, lean_object* v_x_2044_, lean_object* v_f_2045_, lean_object* v_old_2046_, lean_object* v_a_2047_, lean_object* v_a_2048_){
_start:
{
lean_object* v___x_2049_; 
v___x_2049_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg(v_x_2043_, v_x_2044_, v_f_2045_, v_old_2046_, v_a_2047_, v_a_2048_);
return v___x_2049_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg___usize(lean_object* v_x_2050_, lean_object* v_x_2051_, lean_object* v_f_2052_, lean_object* v_old_2053_, lean_object* v_nes_2054_, lean_object* v_oes_2055_, size_t v_i_2056_, lean_object* v_acc_2057_){
_start:
{
size_t v___x_2058_; uint8_t v___x_2059_; 
v___x_2058_ = lean_array_size(v_nes_2054_);
v___x_2059_ = lean_usize_dec_lt(v_i_2056_, v___x_2058_);
if (v___x_2059_ == 0)
{
lean_dec_ref(v_old_2053_);
lean_dec(v_f_2052_);
lean_dec_ref(v_x_2051_);
lean_dec_ref(v_x_2050_);
return v_acc_2057_;
}
else
{
lean_object* v___y_2061_; lean_object* v_ne_2065_; lean_object* v___y_2067_; size_t v___x_2079_; uint8_t v___x_2080_; 
v_ne_2065_ = lean_array_uget_borrowed(v_nes_2054_, v_i_2056_);
v___x_2079_ = lean_array_size(v_oes_2055_);
v___x_2080_ = lean_usize_dec_lt(v_i_2056_, v___x_2079_);
if (v___x_2080_ == 0)
{
lean_object* v___x_2081_; 
v___x_2081_ = lean_box(2);
v___y_2067_ = v___x_2081_;
goto v___jp_2066_;
}
else
{
lean_object* v___x_2082_; 
v___x_2082_ = lean_array_uget_borrowed(v_oes_2055_, v_i_2056_);
v___y_2067_ = v___x_2082_;
goto v___jp_2066_;
}
v___jp_2060_:
{
size_t v___x_2062_; size_t v___x_2063_; 
v___x_2062_ = ((size_t)1ULL);
v___x_2063_ = lean_usize_add(v_i_2056_, v___x_2062_);
v_i_2056_ = v___x_2063_;
v_acc_2057_ = v___y_2061_;
goto _start;
}
v___jp_2066_:
{
size_t v___x_2068_; size_t v___x_2069_; uint8_t v___x_2070_; 
v___x_2068_ = lean_ptr_addr(v_ne_2065_);
v___x_2069_ = lean_ptr_addr(v___y_2067_);
v___x_2070_ = lean_usize_dec_eq(v___x_2068_, v___x_2069_);
if (v___x_2070_ == 0)
{
switch(lean_obj_tag(v_ne_2065_))
{
case 0:
{
lean_object* v_key_2071_; lean_object* v_val_2072_; lean_object* v___x_2073_; 
v_key_2071_ = lean_ctor_get(v_ne_2065_, 0);
v_val_2072_ = lean_ctor_get(v_ne_2065_, 1);
lean_inc(v_val_2072_);
lean_inc(v_key_2071_);
lean_inc_ref(v_old_2053_);
lean_inc(v_f_2052_);
lean_inc_ref(v_x_2051_);
lean_inc_ref(v_x_2050_);
v___x_2073_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit___redArg(v_x_2050_, v_x_2051_, v_f_2052_, v_old_2053_, v_acc_2057_, v_key_2071_, v_val_2072_);
v___y_2061_ = v___x_2073_;
goto v___jp_2060_;
}
case 1:
{
if (lean_obj_tag(v___y_2067_) == 1)
{
lean_object* v_node_2074_; lean_object* v_node_2075_; lean_object* v___x_2076_; 
v_node_2074_ = lean_ctor_get(v_ne_2065_, 0);
v_node_2075_ = lean_ctor_get(v___y_2067_, 0);
lean_inc(v_node_2074_);
lean_inc_ref(v_old_2053_);
lean_inc(v_f_2052_);
lean_inc_ref(v_x_2051_);
lean_inc_ref(v_x_2050_);
v___x_2076_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg(v_x_2050_, v_x_2051_, v_f_2052_, v_old_2053_, v_node_2074_, v_node_2075_, v_acc_2057_);
v___y_2061_ = v___x_2076_;
goto v___jp_2060_;
}
else
{
lean_object* v_node_2077_; lean_object* v___x_2078_; 
v_node_2077_ = lean_ctor_get(v_ne_2065_, 0);
lean_inc(v_node_2077_);
lean_inc_ref(v_old_2053_);
lean_inc(v_f_2052_);
lean_inc_ref(v_x_2051_);
lean_inc_ref(v_x_2050_);
v___x_2078_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg(v_x_2050_, v_x_2051_, v_f_2052_, v_old_2053_, v_node_2077_, v_acc_2057_);
v___y_2061_ = v___x_2078_;
goto v___jp_2060_;
}
}
default: 
{
v___y_2061_ = v_acc_2057_;
goto v___jp_2060_;
}
}
}
else
{
v___y_2061_ = v_acc_2057_;
goto v___jp_2060_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg(lean_object* v_x_2083_, lean_object* v_x_2084_, lean_object* v_f_2085_, lean_object* v_old_2086_, lean_object* v_nes_2087_, lean_object* v_oes_2088_, lean_object* v_i_2089_, lean_object* v_acc_2090_){
_start:
{
uint8_t v___x_2091_; 
v___x_2091_ = lean_is_scalar(v_i_2089_);
if (v___x_2091_ == 0)
{
lean_object* v___x_2092_; uint8_t v___x_2093_; 
v___x_2092_ = lean_array_get_size(v_nes_2087_);
v___x_2093_ = lean_nat_dec_lt(v_i_2089_, v___x_2092_);
if (v___x_2093_ == 0)
{
lean_dec(v_i_2089_);
lean_dec_ref(v_old_2086_);
lean_dec(v_f_2085_);
lean_dec_ref(v_x_2084_);
lean_dec_ref(v_x_2083_);
return v_acc_2090_;
}
else
{
lean_object* v___y_2095_; lean_object* v_ne_2099_; lean_object* v___y_2101_; lean_object* v___x_2113_; uint8_t v___x_2114_; 
v_ne_2099_ = lean_array_fget_borrowed(v_nes_2087_, v_i_2089_);
v___x_2113_ = lean_array_get_size(v_oes_2088_);
v___x_2114_ = lean_nat_dec_lt(v_i_2089_, v___x_2113_);
if (v___x_2114_ == 0)
{
lean_object* v___x_2115_; 
v___x_2115_ = lean_box(2);
v___y_2101_ = v___x_2115_;
goto v___jp_2100_;
}
else
{
lean_object* v___x_2116_; 
v___x_2116_ = lean_array_fget_borrowed(v_oes_2088_, v_i_2089_);
v___y_2101_ = v___x_2116_;
goto v___jp_2100_;
}
v___jp_2094_:
{
lean_object* v___x_2096_; lean_object* v___x_2097_; 
v___x_2096_ = lean_unsigned_to_nat(1u);
v___x_2097_ = lean_nat_add(v_i_2089_, v___x_2096_);
lean_dec(v_i_2089_);
v_i_2089_ = v___x_2097_;
v_acc_2090_ = v___y_2095_;
goto _start;
}
v___jp_2100_:
{
size_t v___x_2102_; size_t v___x_2103_; uint8_t v___x_2104_; 
v___x_2102_ = lean_ptr_addr(v_ne_2099_);
v___x_2103_ = lean_ptr_addr(v___y_2101_);
v___x_2104_ = lean_usize_dec_eq(v___x_2102_, v___x_2103_);
if (v___x_2104_ == 0)
{
switch(lean_obj_tag(v_ne_2099_))
{
case 0:
{
lean_object* v_key_2105_; lean_object* v_val_2106_; lean_object* v___x_2107_; 
v_key_2105_ = lean_ctor_get(v_ne_2099_, 0);
v_val_2106_ = lean_ctor_get(v_ne_2099_, 1);
lean_inc(v_val_2106_);
lean_inc(v_key_2105_);
lean_inc_ref(v_old_2086_);
lean_inc(v_f_2085_);
lean_inc_ref(v_x_2084_);
lean_inc_ref(v_x_2083_);
v___x_2107_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_visit___redArg(v_x_2083_, v_x_2084_, v_f_2085_, v_old_2086_, v_acc_2090_, v_key_2105_, v_val_2106_);
v___y_2095_ = v___x_2107_;
goto v___jp_2094_;
}
case 1:
{
if (lean_obj_tag(v___y_2101_) == 1)
{
lean_object* v_node_2108_; lean_object* v_node_2109_; lean_object* v___x_2110_; 
v_node_2108_ = lean_ctor_get(v_ne_2099_, 0);
v_node_2109_ = lean_ctor_get(v___y_2101_, 0);
lean_inc(v_node_2108_);
lean_inc_ref(v_old_2086_);
lean_inc(v_f_2085_);
lean_inc_ref(v_x_2084_);
lean_inc_ref(v_x_2083_);
v___x_2110_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg(v_x_2083_, v_x_2084_, v_f_2085_, v_old_2086_, v_node_2108_, v_node_2109_, v_acc_2090_);
v___y_2095_ = v___x_2110_;
goto v___jp_2094_;
}
else
{
lean_object* v_node_2111_; lean_object* v___x_2112_; 
v_node_2111_ = lean_ctor_get(v_ne_2099_, 0);
lean_inc(v_node_2111_);
lean_inc_ref(v_old_2086_);
lean_inc(v_f_2085_);
lean_inc_ref(v_x_2084_);
lean_inc_ref(v_x_2083_);
v___x_2112_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg(v_x_2083_, v_x_2084_, v_f_2085_, v_old_2086_, v_node_2111_, v_acc_2090_);
v___y_2095_ = v___x_2112_;
goto v___jp_2094_;
}
}
default: 
{
v___y_2095_ = v_acc_2090_;
goto v___jp_2094_;
}
}
}
else
{
v___y_2095_ = v_acc_2090_;
goto v___jp_2094_;
}
}
}
}
else
{
size_t v___x_2117_; lean_object* v___x_2118_; 
v___x_2117_ = lean_usize_of_nat(v_i_2089_);
lean_dec(v_i_2089_);
v___x_2118_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg___usize(v_x_2083_, v_x_2084_, v_f_2085_, v_old_2086_, v_nes_2087_, v_oes_2088_, v___x_2117_, v_acc_2090_);
return v___x_2118_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg(lean_object* v_x_2119_, lean_object* v_x_2120_, lean_object* v_f_2121_, lean_object* v_old_2122_, lean_object* v_new_2123_, lean_object* v_old_2124_, lean_object* v_acc_2125_){
_start:
{
size_t v___x_2126_; size_t v___x_2127_; uint8_t v___x_2128_; 
v___x_2126_ = lean_ptr_addr(v_new_2123_);
v___x_2127_ = lean_ptr_addr(v_old_2124_);
v___x_2128_ = lean_usize_dec_eq(v___x_2126_, v___x_2127_);
if (v___x_2128_ == 0)
{
if (lean_obj_tag(v_new_2123_) == 0)
{
if (lean_obj_tag(v_old_2124_) == 0)
{
lean_object* v_es_2129_; lean_object* v_es_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; 
v_es_2129_ = lean_ctor_get(v_new_2123_, 0);
lean_inc_ref(v_es_2129_);
lean_dec_ref_known(v_new_2123_, 1);
v_es_2130_ = lean_ctor_get(v_old_2124_, 0);
v___x_2131_ = lean_unsigned_to_nat(0u);
v___x_2132_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg(v_x_2119_, v_x_2120_, v_f_2121_, v_old_2122_, v_es_2129_, v_es_2130_, v___x_2131_, v_acc_2125_);
lean_dec_ref(v_es_2129_);
return v___x_2132_;
}
else
{
lean_object* v___x_2133_; 
v___x_2133_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg(v_x_2119_, v_x_2120_, v_f_2121_, v_old_2122_, v_new_2123_, v_acc_2125_);
return v___x_2133_;
}
}
else
{
lean_object* v___x_2134_; 
v___x_2134_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goAll___redArg(v_x_2119_, v_x_2120_, v_f_2121_, v_old_2122_, v_new_2123_, v_acc_2125_);
return v___x_2134_;
}
}
else
{
lean_dec_ref(v_new_2123_);
lean_dec_ref(v_old_2122_);
lean_dec(v_f_2121_);
lean_dec_ref(v_x_2120_);
lean_dec_ref(v_x_2119_);
return v_acc_2125_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg___boxed(lean_object* v_x_2135_, lean_object* v_x_2136_, lean_object* v_f_2137_, lean_object* v_old_2138_, lean_object* v_new_2139_, lean_object* v_old_2140_, lean_object* v_acc_2141_){
_start:
{
lean_object* v_res_2142_; 
v_res_2142_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg(v_x_2135_, v_x_2136_, v_f_2137_, v_old_2138_, v_new_2139_, v_old_2140_, v_acc_2141_);
lean_dec_ref(v_old_2140_);
return v_res_2142_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg___usize___boxed(lean_object* v_x_2143_, lean_object* v_x_2144_, lean_object* v_f_2145_, lean_object* v_old_2146_, lean_object* v_nes_2147_, lean_object* v_oes_2148_, lean_object* v_i_2149_, lean_object* v_acc_2150_){
_start:
{
size_t v_i_boxed_2151_; lean_object* v_res_2152_; 
v_i_boxed_2151_ = lean_unbox_usize(v_i_2149_);
lean_dec(v_i_2149_);
v_res_2152_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg___usize(v_x_2143_, v_x_2144_, v_f_2145_, v_old_2146_, v_nes_2147_, v_oes_2148_, v_i_boxed_2151_, v_acc_2150_);
lean_dec_ref(v_oes_2148_);
lean_dec_ref(v_nes_2147_);
return v_res_2152_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg___boxed(lean_object* v_x_2153_, lean_object* v_x_2154_, lean_object* v_f_2155_, lean_object* v_old_2156_, lean_object* v_nes_2157_, lean_object* v_oes_2158_, lean_object* v_i_2159_, lean_object* v_acc_2160_){
_start:
{
lean_object* v_res_2161_; 
v_res_2161_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg(v_x_2153_, v_x_2154_, v_f_2155_, v_old_2156_, v_nes_2157_, v_oes_2158_, v_i_2159_, v_acc_2160_);
lean_dec_ref(v_oes_2158_);
lean_dec_ref(v_nes_2157_);
return v_res_2161_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries(lean_object* v_00_u03c3_2162_, lean_object* v_00_u03b1_2163_, lean_object* v_00_u03b2_2164_, lean_object* v_x_2165_, lean_object* v_x_2166_, lean_object* v_f_2167_, lean_object* v_old_2168_, lean_object* v_nes_2169_, lean_object* v_oes_2170_, lean_object* v_i_2171_, lean_object* v_acc_2172_){
_start:
{
lean_object* v___x_2173_; 
v___x_2173_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___redArg(v_x_2165_, v_x_2166_, v_f_2167_, v_old_2168_, v_nes_2169_, v_oes_2170_, v_i_2171_, v_acc_2172_);
return v___x_2173_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries___boxed(lean_object* v_00_u03c3_2174_, lean_object* v_00_u03b1_2175_, lean_object* v_00_u03b2_2176_, lean_object* v_x_2177_, lean_object* v_x_2178_, lean_object* v_f_2179_, lean_object* v_old_2180_, lean_object* v_nes_2181_, lean_object* v_oes_2182_, lean_object* v_i_2183_, lean_object* v_acc_2184_){
_start:
{
lean_object* v_res_2185_; 
v_res_2185_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_goEntries(v_00_u03c3_2174_, v_00_u03b1_2175_, v_00_u03b2_2176_, v_x_2177_, v_x_2178_, v_f_2179_, v_old_2180_, v_nes_2181_, v_oes_2182_, v_i_2183_, v_acc_2184_);
lean_dec_ref(v_oes_2182_);
lean_dec_ref(v_nes_2181_);
return v_res_2185_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go(lean_object* v_00_u03c3_2186_, lean_object* v_00_u03b1_2187_, lean_object* v_00_u03b2_2188_, lean_object* v_x_2189_, lean_object* v_x_2190_, lean_object* v_f_2191_, lean_object* v_old_2192_, lean_object* v_new_2193_, lean_object* v_old_2194_, lean_object* v_acc_2195_){
_start:
{
lean_object* v___x_2196_; 
v___x_2196_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg(v_x_2189_, v_x_2190_, v_f_2191_, v_old_2192_, v_new_2193_, v_old_2194_, v_acc_2195_);
return v___x_2196_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___boxed(lean_object* v_00_u03c3_2197_, lean_object* v_00_u03b1_2198_, lean_object* v_00_u03b2_2199_, lean_object* v_x_2200_, lean_object* v_x_2201_, lean_object* v_f_2202_, lean_object* v_old_2203_, lean_object* v_new_2204_, lean_object* v_old_2205_, lean_object* v_acc_2206_){
_start:
{
lean_object* v_res_2207_; 
v_res_2207_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go(v_00_u03c3_2197_, v_00_u03b1_2198_, v_00_u03b2_2199_, v_x_2200_, v_x_2201_, v_f_2202_, v_old_2203_, v_new_2204_, v_old_2205_, v_acc_2206_);
lean_dec_ref(v_old_2205_);
return v_res_2207_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe___redArg(lean_object* v_x_2208_, lean_object* v_x_2209_, lean_object* v_f_2210_, lean_object* v_new_2211_, lean_object* v_old_2212_, lean_object* v_init_2213_){
_start:
{
lean_object* v___x_2214_; 
lean_inc_ref(v_old_2212_);
v___x_2214_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg(v_x_2208_, v_x_2209_, v_f_2210_, v_old_2212_, v_new_2211_, v_old_2212_, v_init_2213_);
lean_dec_ref(v_old_2212_);
return v___x_2214_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe(lean_object* v_00_u03c3_2215_, lean_object* v_00_u03b1_2216_, lean_object* v_00_u03b2_2217_, lean_object* v_x_2218_, lean_object* v_x_2219_, lean_object* v_f_2220_, lean_object* v_new_2221_, lean_object* v_old_2222_, lean_object* v_init_2223_){
_start:
{
lean_object* v___x_2224_; 
lean_inc_ref(v_old_2222_);
v___x_2224_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlNewEntriesUnsafe_go___redArg(v_x_2218_, v_x_2219_, v_f_2220_, v_old_2222_, v_new_2221_, v_old_2222_, v_init_2223_);
lean_dec_ref(v_old_2222_);
return v___x_2224_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg___lam__0(lean_object* v_x_2225_){
_start:
{
if (lean_obj_tag(v_x_2225_) == 0)
{
lean_object* v_a_2226_; lean_object* v___x_2228_; uint8_t v_isShared_2229_; uint8_t v_isSharedCheck_2233_; 
v_a_2226_ = lean_ctor_get(v_x_2225_, 0);
v_isSharedCheck_2233_ = !lean_is_exclusive(v_x_2225_);
if (v_isSharedCheck_2233_ == 0)
{
v___x_2228_ = v_x_2225_;
v_isShared_2229_ = v_isSharedCheck_2233_;
goto v_resetjp_2227_;
}
else
{
lean_inc(v_a_2226_);
lean_dec(v_x_2225_);
v___x_2228_ = lean_box(0);
v_isShared_2229_ = v_isSharedCheck_2233_;
goto v_resetjp_2227_;
}
v_resetjp_2227_:
{
lean_object* v___x_2231_; 
if (v_isShared_2229_ == 0)
{
v___x_2231_ = v___x_2228_;
goto v_reusejp_2230_;
}
else
{
lean_object* v_reuseFailAlloc_2232_; 
v_reuseFailAlloc_2232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2232_, 0, v_a_2226_);
v___x_2231_ = v_reuseFailAlloc_2232_;
goto v_reusejp_2230_;
}
v_reusejp_2230_:
{
return v___x_2231_;
}
}
}
else
{
lean_object* v_a_2234_; lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2241_; 
v_a_2234_ = lean_ctor_get(v_x_2225_, 0);
v_isSharedCheck_2241_ = !lean_is_exclusive(v_x_2225_);
if (v_isSharedCheck_2241_ == 0)
{
v___x_2236_ = v_x_2225_;
v_isShared_2237_ = v_isSharedCheck_2241_;
goto v_resetjp_2235_;
}
else
{
lean_inc(v_a_2234_);
lean_dec(v_x_2225_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2241_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
lean_object* v___x_2239_; 
if (v_isShared_2237_ == 0)
{
v___x_2239_ = v___x_2236_;
goto v_reusejp_2238_;
}
else
{
lean_object* v_reuseFailAlloc_2240_; 
v_reuseFailAlloc_2240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2240_, 0, v_a_2234_);
v___x_2239_ = v_reuseFailAlloc_2240_;
goto v_reusejp_2238_;
}
v_reusejp_2238_:
{
return v___x_2239_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg___lam__1(lean_object* v_toPure_2242_, lean_object* v_result_2243_){
_start:
{
lean_object* v_a_2244_; lean_object* v___x_2245_; 
v_a_2244_ = lean_ctor_get(v_result_2243_, 0);
lean_inc(v_a_2244_);
lean_dec_ref(v_result_2243_);
v___x_2245_ = lean_apply_2(v_toPure_2242_, lean_box(0), v_a_2244_);
return v___x_2245_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg___lam__2(lean_object* v_toFunctor_2246_, lean_object* v_f_2247_, lean_object* v_intoError_2248_, lean_object* v_s_2249_, lean_object* v_a_2250_, lean_object* v_b_2251_){
_start:
{
lean_object* v_map_2252_; lean_object* v___x_2254_; uint8_t v_isShared_2255_; uint8_t v_isSharedCheck_2261_; 
v_map_2252_ = lean_ctor_get(v_toFunctor_2246_, 0);
v_isSharedCheck_2261_ = !lean_is_exclusive(v_toFunctor_2246_);
if (v_isSharedCheck_2261_ == 0)
{
lean_object* v_unused_2262_; 
v_unused_2262_ = lean_ctor_get(v_toFunctor_2246_, 1);
lean_dec(v_unused_2262_);
v___x_2254_ = v_toFunctor_2246_;
v_isShared_2255_ = v_isSharedCheck_2261_;
goto v_resetjp_2253_;
}
else
{
lean_inc(v_map_2252_);
lean_dec(v_toFunctor_2246_);
v___x_2254_ = lean_box(0);
v_isShared_2255_ = v_isSharedCheck_2261_;
goto v_resetjp_2253_;
}
v_resetjp_2253_:
{
lean_object* v___x_2257_; 
if (v_isShared_2255_ == 0)
{
lean_ctor_set(v___x_2254_, 1, v_b_2251_);
lean_ctor_set(v___x_2254_, 0, v_a_2250_);
v___x_2257_ = v___x_2254_;
goto v_reusejp_2256_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v_a_2250_);
lean_ctor_set(v_reuseFailAlloc_2260_, 1, v_b_2251_);
v___x_2257_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2256_;
}
v_reusejp_2256_:
{
lean_object* v___x_2258_; lean_object* v___x_2259_; 
v___x_2258_ = lean_apply_2(v_f_2247_, v___x_2257_, v_s_2249_);
v___x_2259_ = lean_apply_4(v_map_2252_, lean_box(0), lean_box(0), v_intoError_2248_, v___x_2258_);
return v___x_2259_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg(lean_object* v_inst_2264_, lean_object* v_map_2265_, lean_object* v_init_2266_, lean_object* v_f_2267_){
_start:
{
lean_object* v_toApplicative_2268_; lean_object* v_toBind_2269_; lean_object* v___f_2270_; lean_object* v___f_2271_; lean_object* v___f_2272_; lean_object* v___f_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v_toFunctor_2280_; lean_object* v_toPure_2281_; lean_object* v_intoError_2282_; lean_object* v___f_2283_; lean_object* v___f_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; 
v_toApplicative_2268_ = lean_ctor_get(v_inst_2264_, 0);
lean_inc_ref(v_toApplicative_2268_);
v_toBind_2269_ = lean_ctor_get(v_inst_2264_, 1);
lean_inc(v_toBind_2269_);
lean_inc_ref_n(v_inst_2264_, 6);
v___f_2270_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_2270_, 0, v_inst_2264_);
v___f_2271_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__4), 5, 1);
lean_closure_set(v___f_2271_, 0, v_inst_2264_);
v___f_2272_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__7), 5, 1);
lean_closure_set(v___f_2272_, 0, v_inst_2264_);
v___f_2273_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_2273_, 0, v_inst_2264_);
v___x_2274_ = lean_alloc_closure((void*)(l_ExceptT_map), 7, 3);
lean_closure_set(v___x_2274_, 0, lean_box(0));
lean_closure_set(v___x_2274_, 1, lean_box(0));
lean_closure_set(v___x_2274_, 2, v_inst_2264_);
v___x_2275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2275_, 0, v___x_2274_);
lean_ctor_set(v___x_2275_, 1, v___f_2270_);
v___x_2276_ = lean_alloc_closure((void*)(l_ExceptT_pure), 5, 3);
lean_closure_set(v___x_2276_, 0, lean_box(0));
lean_closure_set(v___x_2276_, 1, lean_box(0));
lean_closure_set(v___x_2276_, 2, v_inst_2264_);
v___x_2277_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2277_, 0, v___x_2275_);
lean_ctor_set(v___x_2277_, 1, v___x_2276_);
lean_ctor_set(v___x_2277_, 2, v___f_2271_);
lean_ctor_set(v___x_2277_, 3, v___f_2272_);
lean_ctor_set(v___x_2277_, 4, v___f_2273_);
v___x_2278_ = lean_alloc_closure((void*)(l_ExceptT_bind), 7, 3);
lean_closure_set(v___x_2278_, 0, lean_box(0));
lean_closure_set(v___x_2278_, 1, lean_box(0));
lean_closure_set(v___x_2278_, 2, v_inst_2264_);
v___x_2279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2279_, 0, v___x_2277_);
lean_ctor_set(v___x_2279_, 1, v___x_2278_);
v_toFunctor_2280_ = lean_ctor_get(v_toApplicative_2268_, 0);
lean_inc_ref(v_toFunctor_2280_);
v_toPure_2281_ = lean_ctor_get(v_toApplicative_2268_, 1);
lean_inc(v_toPure_2281_);
lean_dec_ref(v_toApplicative_2268_);
v_intoError_2282_ = ((lean_object*)(l_Lean_PersistentHashMap_forIn___redArg___closed__0));
v___f_2283_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2283_, 0, v_toPure_2281_);
v___f_2284_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forIn___redArg___lam__2), 6, 3);
lean_closure_set(v___f_2284_, 0, v_toFunctor_2280_);
lean_closure_set(v___f_2284_, 1, v_f_2267_);
lean_closure_set(v___f_2284_, 2, v_intoError_2282_);
lean_inc_ref(v_map_2265_);
v___x_2285_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v___x_2279_, v___f_2284_, v_map_2265_, v_init_2266_);
v___x_2286_ = lean_apply_4(v_toBind_2269_, lean_box(0), lean_box(0), v___x_2285_, v___f_2283_);
return v___x_2286_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___redArg___boxed(lean_object* v_inst_2287_, lean_object* v_map_2288_, lean_object* v_init_2289_, lean_object* v_f_2290_){
_start:
{
lean_object* v_res_2291_; 
v_res_2291_ = l_Lean_PersistentHashMap_forIn___redArg(v_inst_2287_, v_map_2288_, v_init_2289_, v_f_2290_);
lean_dec_ref(v_map_2288_);
return v_res_2291_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn(lean_object* v_m_2292_, lean_object* v_00_u03c3_2293_, lean_object* v_00_u03b1_2294_, lean_object* v_00_u03b2_2295_, lean_object* v_x_2296_, lean_object* v_x_2297_, lean_object* v_inst_2298_, lean_object* v_map_2299_, lean_object* v_init_2300_, lean_object* v_f_2301_){
_start:
{
lean_object* v___x_2302_; 
v___x_2302_ = l_Lean_PersistentHashMap_forIn___redArg(v_inst_2298_, v_map_2299_, v_init_2300_, v_f_2301_);
return v___x_2302_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___boxed(lean_object* v_m_2303_, lean_object* v_00_u03c3_2304_, lean_object* v_00_u03b1_2305_, lean_object* v_00_u03b2_2306_, lean_object* v_x_2307_, lean_object* v_x_2308_, lean_object* v_inst_2309_, lean_object* v_map_2310_, lean_object* v_init_2311_, lean_object* v_f_2312_){
_start:
{
lean_object* v_res_2313_; 
v_res_2313_ = l_Lean_PersistentHashMap_forIn(v_m_2303_, v_00_u03c3_2304_, v_00_u03b1_2305_, v_00_u03b2_2306_, v_x_2307_, v_x_2308_, v_inst_2309_, v_map_2310_, v_init_2311_, v_f_2312_);
lean_dec_ref(v_map_2310_);
lean_dec_ref(v_x_2308_);
lean_dec_ref(v_x_2307_);
return v_res_2313_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad___redArg___lam__0(lean_object* v_inst_2314_, lean_object* v_00_u03b2_2315_, lean_object* v___y_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_){
_start:
{
lean_object* v___x_2319_; 
v___x_2319_ = l_Lean_PersistentHashMap_forIn___redArg(v_inst_2314_, v___y_2316_, v___y_2317_, v___y_2318_);
return v___x_2319_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad___redArg___lam__0___boxed(lean_object* v_inst_2320_, lean_object* v_00_u03b2_2321_, lean_object* v___y_2322_, lean_object* v___y_2323_, lean_object* v___y_2324_){
_start:
{
lean_object* v_res_2325_; 
v_res_2325_ = l_Lean_PersistentHashMap_instForInProdOfMonad___redArg___lam__0(v_inst_2320_, v_00_u03b2_2321_, v___y_2322_, v___y_2323_, v___y_2324_);
lean_dec_ref(v___y_2322_);
return v_res_2325_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad___redArg(lean_object* v_inst_2326_){
_start:
{
lean_object* v___f_2327_; 
v___f_2327_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_instForInProdOfMonad___redArg___lam__0___boxed), 5, 1);
lean_closure_set(v___f_2327_, 0, v_inst_2326_);
return v___f_2327_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad(lean_object* v_m_2328_, lean_object* v_00_u03b1_2329_, lean_object* v_00_u03b2_2330_, lean_object* v_x_2331_, lean_object* v_x_2332_, lean_object* v_inst_2333_){
_start:
{
lean_object* v___f_2334_; 
v___f_2334_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_instForInProdOfMonad___redArg___lam__0___boxed), 5, 1);
lean_closure_set(v___f_2334_, 0, v_inst_2333_);
return v___f_2334_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instForInProdOfMonad___boxed(lean_object* v_m_2335_, lean_object* v_00_u03b1_2336_, lean_object* v_00_u03b2_2337_, lean_object* v_x_2338_, lean_object* v_x_2339_, lean_object* v_inst_2340_){
_start:
{
lean_object* v_res_2341_; 
v_res_2341_ = l_Lean_PersistentHashMap_instForInProdOfMonad(v_m_2335_, v_00_u03b1_2336_, v_00_u03b2_2337_, v_x_2338_, v_x_2339_, v_inst_2340_);
lean_dec_ref(v_x_2339_);
lean_dec_ref(v_x_2338_);
return v_res_2341_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__0(lean_object* v_toPure_2342_, lean_object* v_entries_x27_2343_){
_start:
{
lean_object* v___x_2344_; lean_object* v___x_2345_; 
v___x_2344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2344_, 0, v_entries_x27_2343_);
v___x_2345_ = lean_apply_2(v_toPure_2342_, lean_box(0), v___x_2344_);
return v___x_2345_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__1(lean_object* v_toPure_2346_, lean_object* v_____do__lift_2347_){
_start:
{
lean_object* v___x_2348_; lean_object* v___x_2349_; 
v___x_2348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2348_, 0, v_____do__lift_2347_);
v___x_2349_ = lean_apply_2(v_toPure_2346_, lean_box(0), v___x_2348_);
return v___x_2349_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__2(lean_object* v_key_2350_, lean_object* v_toPure_2351_, lean_object* v_____do__lift_2352_){
_start:
{
lean_object* v___x_2353_; lean_object* v___x_2354_; 
v___x_2353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2353_, 0, v_key_2350_);
lean_ctor_set(v___x_2353_, 1, v_____do__lift_2352_);
v___x_2354_ = lean_apply_2(v_toPure_2351_, lean_box(0), v___x_2353_);
return v___x_2354_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__4(lean_object* v_ks_2355_, lean_object* v_toPure_2356_, lean_object* v_____x_2357_){
_start:
{
lean_object* v___x_2358_; lean_object* v___x_2359_; 
v___x_2358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2358_, 0, v_ks_2355_);
lean_ctor_set(v___x_2358_, 1, v_____x_2357_);
v___x_2359_ = lean_apply_2(v_toPure_2356_, lean_box(0), v___x_2358_);
return v___x_2359_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg(lean_object* v_inst_2360_, lean_object* v_f_2361_, lean_object* v_n_2362_){
_start:
{
if (lean_obj_tag(v_n_2362_) == 0)
{
lean_object* v_toApplicative_2363_; lean_object* v_toBind_2364_; lean_object* v_toPure_2365_; lean_object* v_es_2366_; lean_object* v___f_2367_; lean_object* v___f_2368_; lean_object* v___f_2369_; size_t v_sz_2370_; size_t v___x_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; 
v_toApplicative_2363_ = lean_ctor_get(v_inst_2360_, 0);
v_toBind_2364_ = lean_ctor_get(v_inst_2360_, 1);
lean_inc_n(v_toBind_2364_, 2);
v_toPure_2365_ = lean_ctor_get(v_toApplicative_2363_, 1);
v_es_2366_ = lean_ctor_get(v_n_2362_, 0);
lean_inc_ref(v_es_2366_);
lean_dec_ref_known(v_n_2362_, 1);
lean_inc_n(v_toPure_2365_, 3);
v___f_2367_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_mapMAux___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2367_, 0, v_toPure_2365_);
v___f_2368_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_mapMAux___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2368_, 0, v_toPure_2365_);
lean_inc_ref(v_inst_2360_);
v___f_2369_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_mapMAux___redArg___lam__3), 6, 5);
lean_closure_set(v___f_2369_, 0, v_toPure_2365_);
lean_closure_set(v___f_2369_, 1, v_f_2361_);
lean_closure_set(v___f_2369_, 2, v_toBind_2364_);
lean_closure_set(v___f_2369_, 3, v_inst_2360_);
lean_closure_set(v___f_2369_, 4, v___f_2368_);
v_sz_2370_ = lean_array_size(v_es_2366_);
v___x_2371_ = ((size_t)0ULL);
v___x_2372_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_2360_, v___f_2369_, v_sz_2370_, v___x_2371_, v_es_2366_);
v___x_2373_ = lean_apply_4(v_toBind_2364_, lean_box(0), lean_box(0), v___x_2372_, v___f_2367_);
return v___x_2373_;
}
else
{
lean_object* v_toApplicative_2374_; lean_object* v_toBind_2375_; lean_object* v_toPure_2376_; lean_object* v_ks_2377_; lean_object* v_vs_2378_; lean_object* v___f_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; 
v_toApplicative_2374_ = lean_ctor_get(v_inst_2360_, 0);
v_toBind_2375_ = lean_ctor_get(v_inst_2360_, 1);
lean_inc(v_toBind_2375_);
v_toPure_2376_ = lean_ctor_get(v_toApplicative_2374_, 1);
v_ks_2377_ = lean_ctor_get(v_n_2362_, 0);
lean_inc_ref(v_ks_2377_);
v_vs_2378_ = lean_ctor_get(v_n_2362_, 1);
lean_inc_ref(v_vs_2378_);
lean_dec_ref_known(v_n_2362_, 2);
lean_inc(v_toPure_2376_);
v___f_2379_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_mapMAux___redArg___lam__4), 3, 2);
lean_closure_set(v___f_2379_, 0, v_ks_2377_);
lean_closure_set(v___f_2379_, 1, v_toPure_2376_);
v___x_2380_ = l_Array_mapM_x27___redArg(v_inst_2360_, v_f_2361_, v_vs_2378_);
v___x_2381_ = lean_apply_4(v_toBind_2375_, lean_box(0), lean_box(0), v___x_2380_, v___f_2379_);
return v___x_2381_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___redArg___lam__3(lean_object* v_toPure_2382_, lean_object* v_f_2383_, lean_object* v_toBind_2384_, lean_object* v_inst_2385_, lean_object* v___f_2386_, lean_object* v_x_2387_){
_start:
{
switch(lean_obj_tag(v_x_2387_))
{
case 0:
{
lean_object* v_key_2388_; lean_object* v_val_2389_; lean_object* v___f_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
lean_dec(v___f_2386_);
lean_dec_ref(v_inst_2385_);
v_key_2388_ = lean_ctor_get(v_x_2387_, 0);
lean_inc(v_key_2388_);
v_val_2389_ = lean_ctor_get(v_x_2387_, 1);
lean_inc(v_val_2389_);
lean_dec_ref_known(v_x_2387_, 2);
v___f_2390_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_mapMAux___redArg___lam__2), 3, 2);
lean_closure_set(v___f_2390_, 0, v_key_2388_);
lean_closure_set(v___f_2390_, 1, v_toPure_2382_);
v___x_2391_ = lean_apply_1(v_f_2383_, v_val_2389_);
v___x_2392_ = lean_apply_4(v_toBind_2384_, lean_box(0), lean_box(0), v___x_2391_, v___f_2390_);
return v___x_2392_;
}
case 1:
{
lean_object* v_node_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; 
lean_dec(v_toPure_2382_);
v_node_2393_ = lean_ctor_get(v_x_2387_, 0);
lean_inc(v_node_2393_);
lean_dec_ref_known(v_x_2387_, 1);
v___x_2394_ = l_Lean_PersistentHashMap_mapMAux___redArg(v_inst_2385_, v_f_2383_, v_node_2393_);
v___x_2395_ = lean_apply_4(v_toBind_2384_, lean_box(0), lean_box(0), v___x_2394_, v___f_2386_);
return v___x_2395_;
}
default: 
{
lean_object* v___x_2396_; lean_object* v___x_2397_; 
lean_dec(v___f_2386_);
lean_dec_ref(v_inst_2385_);
lean_dec(v_toBind_2384_);
lean_dec(v_f_2383_);
v___x_2396_ = lean_box(2);
v___x_2397_ = lean_apply_2(v_toPure_2382_, lean_box(0), v___x_2396_);
return v___x_2397_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux(lean_object* v_00_u03b1_2398_, lean_object* v_00_u03b2_2399_, lean_object* v_00_u03c3_2400_, lean_object* v_m_2401_, lean_object* v_inst_2402_, lean_object* v_f_2403_, lean_object* v_n_2404_){
_start:
{
lean_object* v___x_2405_; 
v___x_2405_ = l_Lean_PersistentHashMap_mapMAux___redArg(v_inst_2402_, v_f_2403_, v_n_2404_);
return v___x_2405_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___redArg___lam__0(lean_object* v_toPure_2406_, lean_object* v_root_2407_){
_start:
{
lean_object* v___x_2408_; 
v___x_2408_ = lean_apply_2(v_toPure_2406_, lean_box(0), v_root_2407_);
return v___x_2408_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___redArg(lean_object* v_inst_2409_, lean_object* v_pm_2410_, lean_object* v_f_2411_){
_start:
{
lean_object* v_toApplicative_2412_; lean_object* v_toBind_2413_; lean_object* v_toPure_2414_; lean_object* v___x_2415_; lean_object* v___f_2416_; lean_object* v___x_2417_; 
v_toApplicative_2412_ = lean_ctor_get(v_inst_2409_, 0);
v_toBind_2413_ = lean_ctor_get(v_inst_2409_, 1);
lean_inc(v_toBind_2413_);
v_toPure_2414_ = lean_ctor_get(v_toApplicative_2412_, 1);
lean_inc(v_toPure_2414_);
v___x_2415_ = l_Lean_PersistentHashMap_mapMAux___redArg(v_inst_2409_, v_f_2411_, v_pm_2410_);
v___f_2416_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_mapM___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2416_, 0, v_toPure_2414_);
v___x_2417_ = lean_apply_4(v_toBind_2413_, lean_box(0), lean_box(0), v___x_2415_, v___f_2416_);
return v___x_2417_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM(lean_object* v_00_u03b1_2418_, lean_object* v_00_u03b2_2419_, lean_object* v_00_u03c3_2420_, lean_object* v_m_2421_, lean_object* v_inst_2422_, lean_object* v_x_2423_, lean_object* v_x_2424_, lean_object* v_pm_2425_, lean_object* v_f_2426_){
_start:
{
lean_object* v___x_2427_; 
v___x_2427_ = l_Lean_PersistentHashMap_mapM___redArg(v_inst_2422_, v_pm_2425_, v_f_2426_);
return v___x_2427_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___boxed(lean_object* v_00_u03b1_2428_, lean_object* v_00_u03b2_2429_, lean_object* v_00_u03c3_2430_, lean_object* v_m_2431_, lean_object* v_inst_2432_, lean_object* v_x_2433_, lean_object* v_x_2434_, lean_object* v_pm_2435_, lean_object* v_f_2436_){
_start:
{
lean_object* v_res_2437_; 
v_res_2437_ = l_Lean_PersistentHashMap_mapM(v_00_u03b1_2428_, v_00_u03b2_2429_, v_00_u03c3_2430_, v_m_2431_, v_inst_2432_, v_x_2433_, v_x_2434_, v_pm_2435_, v_f_2436_);
lean_dec_ref(v_x_2434_);
lean_dec_ref(v_x_2433_);
return v_res_2437_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___redArg___lam__0(lean_object* v_f_2438_, lean_object* v_x_2439_){
_start:
{
lean_object* v___x_2440_; 
v___x_2440_ = lean_apply_1(v_f_2438_, v_x_2439_);
return v___x_2440_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___redArg(lean_object* v_pm_2441_, lean_object* v_f_2442_){
_start:
{
lean_object* v___f_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; 
v___f_2443_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2443_, 0, v_f_2442_);
v___x_2444_ = ((lean_object*)(l_Lean_PersistentHashMap_foldl___redArg___closed__9));
v___x_2445_ = l_Lean_PersistentHashMap_mapM___redArg(v___x_2444_, v_pm_2441_, v___f_2443_);
return v___x_2445_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map(lean_object* v_00_u03b1_2446_, lean_object* v_00_u03b2_2447_, lean_object* v_00_u03c3_2448_, lean_object* v_x_2449_, lean_object* v_x_2450_, lean_object* v_pm_2451_, lean_object* v_f_2452_){
_start:
{
lean_object* v___x_2453_; 
v___x_2453_ = l_Lean_PersistentHashMap_map___redArg(v_pm_2451_, v_f_2452_);
return v___x_2453_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___boxed(lean_object* v_00_u03b1_2454_, lean_object* v_00_u03b2_2455_, lean_object* v_00_u03c3_2456_, lean_object* v_x_2457_, lean_object* v_x_2458_, lean_object* v_pm_2459_, lean_object* v_f_2460_){
_start:
{
lean_object* v_res_2461_; 
v_res_2461_ = l_Lean_PersistentHashMap_map(v_00_u03b1_2454_, v_00_u03b2_2455_, v_00_u03c3_2456_, v_x_2457_, v_x_2458_, v_pm_2459_, v_f_2460_);
lean_dec_ref(v_x_2458_);
lean_dec_ref(v_x_2457_);
return v_res_2461_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___redArg___lam__0(lean_object* v_ps_2462_, lean_object* v_k_2463_, lean_object* v_v_2464_){
_start:
{
lean_object* v___x_2465_; lean_object* v___x_2466_; 
v___x_2465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2465_, 0, v_k_2463_);
lean_ctor_set(v___x_2465_, 1, v_v_2464_);
v___x_2466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2466_, 0, v___x_2465_);
lean_ctor_set(v___x_2466_, 1, v_ps_2462_);
return v___x_2466_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___redArg(lean_object* v_m_2468_){
_start:
{
lean_object* v___f_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; 
v___f_2469_ = ((lean_object*)(l_Lean_PersistentHashMap_toList___redArg___closed__0));
v___x_2470_ = lean_box(0);
v___x_2471_ = l_Lean_PersistentHashMap_foldl___redArg(v_m_2468_, v___f_2469_, v___x_2470_);
return v___x_2471_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList(lean_object* v_00_u03b1_2472_, lean_object* v_00_u03b2_2473_, lean_object* v_x_2474_, lean_object* v_x_2475_, lean_object* v_m_2476_){
_start:
{
lean_object* v___x_2477_; 
v___x_2477_ = l_Lean_PersistentHashMap_toList___redArg(v_m_2476_);
return v___x_2477_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___boxed(lean_object* v_00_u03b1_2478_, lean_object* v_00_u03b2_2479_, lean_object* v_x_2480_, lean_object* v_x_2481_, lean_object* v_m_2482_){
_start:
{
lean_object* v_res_2483_; 
v_res_2483_ = l_Lean_PersistentHashMap_toList(v_00_u03b1_2478_, v_00_u03b2_2479_, v_x_2480_, v_x_2481_, v_m_2482_);
lean_dec_ref(v_x_2481_);
lean_dec_ref(v_x_2480_);
return v_res_2483_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___redArg___lam__0(lean_object* v_ps_2484_, lean_object* v_k_2485_, lean_object* v_v_2486_){
_start:
{
lean_object* v___x_2487_; lean_object* v___x_2488_; 
v___x_2487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2487_, 0, v_k_2485_);
lean_ctor_set(v___x_2487_, 1, v_v_2486_);
v___x_2488_ = lean_array_push(v_ps_2484_, v___x_2487_);
return v___x_2488_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___redArg(lean_object* v_m_2492_){
_start:
{
lean_object* v___f_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; 
v___f_2493_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___redArg___closed__0));
v___x_2494_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___redArg___closed__1));
v___x_2495_ = l_Lean_PersistentHashMap_foldl___redArg(v_m_2492_, v___f_2493_, v___x_2494_);
return v___x_2495_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray(lean_object* v_00_u03b1_2496_, lean_object* v_00_u03b2_2497_, lean_object* v_x_2498_, lean_object* v_x_2499_, lean_object* v_m_2500_){
_start:
{
lean_object* v___x_2501_; 
v___x_2501_ = l_Lean_PersistentHashMap_toArray___redArg(v_m_2500_);
return v___x_2501_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___boxed(lean_object* v_00_u03b1_2502_, lean_object* v_00_u03b2_2503_, lean_object* v_x_2504_, lean_object* v_x_2505_, lean_object* v_m_2506_){
_start:
{
lean_object* v_res_2507_; 
v_res_2507_ = l_Lean_PersistentHashMap_toArray(v_00_u03b1_2502_, v_00_u03b2_2503_, v_x_2504_, v_x_2505_, v_m_2506_);
lean_dec_ref(v_x_2505_);
lean_dec_ref(v_x_2504_);
return v_res_2507_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___flat___redArg(lean_object* v_x_2508_, lean_object* v_numNodes_2509_, lean_object* v_numNull_2510_, lean_object* v_numCollisions_2511_, lean_object* v_maxDepth_2512_, lean_object* v_x_2513_){
_start:
{
if (lean_obj_tag(v_x_2508_) == 0)
{
lean_object* v_es_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___y_2518_; uint8_t v___x_2526_; 
v_es_2514_ = lean_ctor_get(v_x_2508_, 0);
v___x_2515_ = lean_unsigned_to_nat(1u);
v___x_2516_ = lean_nat_add(v_numNodes_2509_, v___x_2515_);
v___x_2526_ = lean_nat_dec_le(v_maxDepth_2512_, v_x_2513_);
if (v___x_2526_ == 0)
{
v___y_2518_ = v_maxDepth_2512_;
goto v___jp_2517_;
}
else
{
lean_dec(v_maxDepth_2512_);
lean_inc(v_x_2513_);
v___y_2518_ = v_x_2513_;
goto v___jp_2517_;
}
v___jp_2517_:
{
lean_object* v_stats_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; uint8_t v___x_2522_; 
v_stats_2519_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_stats_2519_, 0, v___x_2516_);
lean_ctor_set(v_stats_2519_, 1, v_numNull_2510_);
lean_ctor_set(v_stats_2519_, 2, v_numCollisions_2511_);
lean_ctor_set(v_stats_2519_, 3, v___y_2518_);
v___x_2520_ = lean_unsigned_to_nat(0u);
v___x_2521_ = lean_array_get_size(v_es_2514_);
v___x_2522_ = lean_nat_dec_lt(v___x_2520_, v___x_2521_);
if (v___x_2522_ == 0)
{
lean_dec(v_x_2513_);
return v_stats_2519_;
}
else
{
size_t v___x_2523_; size_t v___x_2524_; lean_object* v___x_2525_; 
v___x_2523_ = ((size_t)0ULL);
v___x_2524_ = lean_usize_of_nat(v___x_2521_);
v___x_2525_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0___redArg(v_x_2513_, v_es_2514_, v___x_2523_, v___x_2524_, v_stats_2519_);
lean_dec(v_x_2513_);
return v___x_2525_;
}
}
}
else
{
lean_object* v_ks_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; uint8_t v___x_2533_; 
v_ks_2527_ = lean_ctor_get(v_x_2508_, 0);
v___x_2528_ = lean_unsigned_to_nat(1u);
v___x_2529_ = lean_nat_add(v_numNodes_2509_, v___x_2528_);
v___x_2530_ = lean_array_get_size(v_ks_2527_);
v___x_2531_ = lean_nat_add(v_numCollisions_2511_, v___x_2530_);
lean_dec(v_numCollisions_2511_);
v___x_2532_ = lean_nat_sub(v___x_2531_, v___x_2528_);
lean_dec(v___x_2531_);
v___x_2533_ = lean_nat_dec_le(v_maxDepth_2512_, v_x_2513_);
if (v___x_2533_ == 0)
{
lean_object* v___x_2534_; 
lean_dec(v_x_2513_);
v___x_2534_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2534_, 0, v___x_2529_);
lean_ctor_set(v___x_2534_, 1, v_numNull_2510_);
lean_ctor_set(v___x_2534_, 2, v___x_2532_);
lean_ctor_set(v___x_2534_, 3, v_maxDepth_2512_);
return v___x_2534_;
}
else
{
lean_object* v___x_2535_; 
lean_dec(v_maxDepth_2512_);
v___x_2535_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2535_, 0, v___x_2529_);
lean_ctor_set(v___x_2535_, 1, v_numNull_2510_);
lean_ctor_set(v___x_2535_, 2, v___x_2532_);
lean_ctor_set(v___x_2535_, 3, v_x_2513_);
return v___x_2535_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0___redArg(lean_object* v_x_2536_, lean_object* v_as_2537_, size_t v_i_2538_, size_t v_stop_2539_, lean_object* v_b_2540_){
_start:
{
uint8_t v___x_2541_; 
v___x_2541_ = lean_usize_dec_eq(v_i_2538_, v_stop_2539_);
if (v___x_2541_ == 0)
{
lean_object* v___y_2543_; lean_object* v___x_2547_; lean_object* v___x_2548_; 
v___x_2547_ = lean_unsigned_to_nat(1u);
v___x_2548_ = lean_array_uget_borrowed(v_as_2537_, v_i_2538_);
switch(lean_obj_tag(v___x_2548_))
{
case 0:
{
v___y_2543_ = v_b_2540_;
goto v___jp_2542_;
}
case 1:
{
lean_object* v_node_2549_; lean_object* v___f_2550_; lean_object* v___f_2551_; lean_object* v___f_2552_; lean_object* v___f_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; 
v_node_2549_ = lean_ctor_get(v___x_2548_, 0);
v___f_2550_ = lean_ctor_get(v_b_2540_, 0);
lean_inc(v___f_2550_);
v___f_2551_ = lean_ctor_get(v_b_2540_, 1);
lean_inc(v___f_2551_);
v___f_2552_ = lean_ctor_get(v_b_2540_, 2);
lean_inc(v___f_2552_);
v___f_2553_ = lean_ctor_get(v_b_2540_, 3);
lean_inc(v___f_2553_);
lean_dec_ref(v_b_2540_);
v___x_2554_ = lean_nat_add(v_x_2536_, v___x_2547_);
v___x_2555_ = l_Lean_PersistentHashMap_collectStats___flat___redArg(v_node_2549_, v___f_2550_, v___f_2551_, v___f_2552_, v___f_2553_, v___x_2554_);
lean_dec(v___f_2550_);
v___y_2543_ = v___x_2555_;
goto v___jp_2542_;
}
default: 
{
lean_object* v_numNodes_2556_; lean_object* v_numNull_2557_; lean_object* v_numCollisions_2558_; lean_object* v_maxDepth_2559_; lean_object* v___x_2561_; uint8_t v_isShared_2562_; uint8_t v_isSharedCheck_2567_; 
v_numNodes_2556_ = lean_ctor_get(v_b_2540_, 0);
v_numNull_2557_ = lean_ctor_get(v_b_2540_, 1);
v_numCollisions_2558_ = lean_ctor_get(v_b_2540_, 2);
v_maxDepth_2559_ = lean_ctor_get(v_b_2540_, 3);
v_isSharedCheck_2567_ = !lean_is_exclusive(v_b_2540_);
if (v_isSharedCheck_2567_ == 0)
{
v___x_2561_ = v_b_2540_;
v_isShared_2562_ = v_isSharedCheck_2567_;
goto v_resetjp_2560_;
}
else
{
lean_inc(v_maxDepth_2559_);
lean_inc(v_numCollisions_2558_);
lean_inc(v_numNull_2557_);
lean_inc(v_numNodes_2556_);
lean_dec(v_b_2540_);
v___x_2561_ = lean_box(0);
v_isShared_2562_ = v_isSharedCheck_2567_;
goto v_resetjp_2560_;
}
v_resetjp_2560_:
{
lean_object* v___x_2563_; lean_object* v___x_2565_; 
v___x_2563_ = lean_nat_add(v_numNull_2557_, v___x_2547_);
lean_dec(v_numNull_2557_);
if (v_isShared_2562_ == 0)
{
lean_ctor_set(v___x_2561_, 1, v___x_2563_);
v___x_2565_ = v___x_2561_;
goto v_reusejp_2564_;
}
else
{
lean_object* v_reuseFailAlloc_2566_; 
v_reuseFailAlloc_2566_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2566_, 0, v_numNodes_2556_);
lean_ctor_set(v_reuseFailAlloc_2566_, 1, v___x_2563_);
lean_ctor_set(v_reuseFailAlloc_2566_, 2, v_numCollisions_2558_);
lean_ctor_set(v_reuseFailAlloc_2566_, 3, v_maxDepth_2559_);
v___x_2565_ = v_reuseFailAlloc_2566_;
goto v_reusejp_2564_;
}
v_reusejp_2564_:
{
v___y_2543_ = v___x_2565_;
goto v___jp_2542_;
}
}
}
}
v___jp_2542_:
{
size_t v___x_2544_; size_t v___x_2545_; 
v___x_2544_ = ((size_t)1ULL);
v___x_2545_ = lean_usize_add(v_i_2538_, v___x_2544_);
v_i_2538_ = v___x_2545_;
v_b_2540_ = v___y_2543_;
goto _start;
}
}
else
{
return v_b_2540_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0___redArg___boxed(lean_object* v_x_2568_, lean_object* v_as_2569_, lean_object* v_i_2570_, lean_object* v_stop_2571_, lean_object* v_b_2572_){
_start:
{
size_t v_i_boxed_2573_; size_t v_stop_boxed_2574_; lean_object* v_res_2575_; 
v_i_boxed_2573_ = lean_unbox_usize(v_i_2570_);
lean_dec(v_i_2570_);
v_stop_boxed_2574_ = lean_unbox_usize(v_stop_2571_);
lean_dec(v_stop_2571_);
v_res_2575_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0___redArg(v_x_2568_, v_as_2569_, v_i_boxed_2573_, v_stop_boxed_2574_, v_b_2572_);
lean_dec_ref(v_as_2569_);
lean_dec(v_x_2568_);
return v_res_2575_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___flat___redArg___boxed(lean_object* v_x_2576_, lean_object* v_numNodes_2577_, lean_object* v_numNull_2578_, lean_object* v_numCollisions_2579_, lean_object* v_maxDepth_2580_, lean_object* v_x_2581_){
_start:
{
lean_object* v_res_2582_; 
v_res_2582_ = l_Lean_PersistentHashMap_collectStats___flat___redArg(v_x_2576_, v_numNodes_2577_, v_numNull_2578_, v_numCollisions_2579_, v_maxDepth_2580_, v_x_2581_);
lean_dec(v_numNodes_2577_);
lean_dec_ref(v_x_2576_);
return v_res_2582_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___flat(lean_object* v_00_u03b1_2583_, lean_object* v_00_u03b2_2584_, lean_object* v_x_2585_, lean_object* v_numNodes_2586_, lean_object* v_numNull_2587_, lean_object* v_numCollisions_2588_, lean_object* v_maxDepth_2589_, lean_object* v_x_2590_){
_start:
{
lean_object* v___x_2591_; 
v___x_2591_ = l_Lean_PersistentHashMap_collectStats___flat___redArg(v_x_2585_, v_numNodes_2586_, v_numNull_2587_, v_numCollisions_2588_, v_maxDepth_2589_, v_x_2590_);
return v___x_2591_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___flat___boxed(lean_object* v_00_u03b1_2592_, lean_object* v_00_u03b2_2593_, lean_object* v_x_2594_, lean_object* v_numNodes_2595_, lean_object* v_numNull_2596_, lean_object* v_numCollisions_2597_, lean_object* v_maxDepth_2598_, lean_object* v_x_2599_){
_start:
{
lean_object* v_res_2600_; 
v_res_2600_ = l_Lean_PersistentHashMap_collectStats___flat(v_00_u03b1_2592_, v_00_u03b2_2593_, v_x_2594_, v_numNodes_2595_, v_numNull_2596_, v_numCollisions_2597_, v_maxDepth_2598_, v_x_2599_);
lean_dec(v_numNodes_2595_);
lean_dec_ref(v_x_2594_);
return v_res_2600_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats(lean_object* v_00_u03b1_2601_, lean_object* v_00_u03b2_2602_, lean_object* v_x_2603_, lean_object* v_x_2604_, lean_object* v_x_2605_){
_start:
{
lean_object* v___f_2606_; lean_object* v___f_2607_; lean_object* v___f_2608_; lean_object* v___f_2609_; lean_object* v___x_2610_; 
v___f_2606_ = lean_ctor_get(v_x_2604_, 0);
lean_inc(v___f_2606_);
v___f_2607_ = lean_ctor_get(v_x_2604_, 1);
lean_inc(v___f_2607_);
v___f_2608_ = lean_ctor_get(v_x_2604_, 2);
lean_inc(v___f_2608_);
v___f_2609_ = lean_ctor_get(v_x_2604_, 3);
lean_inc(v___f_2609_);
lean_dec_ref(v_x_2604_);
v___x_2610_ = l_Lean_PersistentHashMap_collectStats___flat___redArg(v_x_2603_, v___f_2606_, v___f_2607_, v___f_2608_, v___f_2609_, v_x_2605_);
lean_dec(v___f_2606_);
return v___x_2610_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_collectStats___boxed(lean_object* v_00_u03b1_2611_, lean_object* v_00_u03b2_2612_, lean_object* v_x_2613_, lean_object* v_x_2614_, lean_object* v_x_2615_){
_start:
{
lean_object* v_res_2616_; 
v_res_2616_ = l_Lean_PersistentHashMap_collectStats(v_00_u03b1_2611_, v_00_u03b2_2612_, v_x_2613_, v_x_2614_, v_x_2615_);
lean_dec_ref(v_x_2613_);
return v_res_2616_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0(lean_object* v_00_u03b1_2617_, lean_object* v_00_u03b2_2618_, lean_object* v_x_2619_, lean_object* v_as_2620_, size_t v_i_2621_, size_t v_stop_2622_, lean_object* v_b_2623_){
_start:
{
lean_object* v___x_2624_; 
v___x_2624_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0___redArg(v_x_2619_, v_as_2620_, v_i_2621_, v_stop_2622_, v_b_2623_);
return v___x_2624_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0___boxed(lean_object* v_00_u03b1_2625_, lean_object* v_00_u03b2_2626_, lean_object* v_x_2627_, lean_object* v_as_2628_, lean_object* v_i_2629_, lean_object* v_stop_2630_, lean_object* v_b_2631_){
_start:
{
size_t v_i_boxed_2632_; size_t v_stop_boxed_2633_; lean_object* v_res_2634_; 
v_i_boxed_2632_ = lean_unbox_usize(v_i_2629_);
lean_dec(v_i_2629_);
v_stop_boxed_2633_ = lean_unbox_usize(v_stop_2630_);
lean_dec(v_stop_2630_);
v_res_2634_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_collectStats_spec__0(v_00_u03b1_2625_, v_00_u03b2_2626_, v_x_2627_, v_as_2628_, v_i_boxed_2632_, v_stop_boxed_2633_, v_b_2631_);
lean_dec_ref(v_as_2628_);
lean_dec(v_x_2627_);
return v_res_2634_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_stats___redArg(lean_object* v_m_2635_){
_start:
{
lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; 
v___x_2636_ = lean_unsigned_to_nat(0u);
v___x_2637_ = lean_unsigned_to_nat(1u);
v___x_2638_ = l_Lean_PersistentHashMap_collectStats___flat___redArg(v_m_2635_, v___x_2636_, v___x_2636_, v___x_2636_, v___x_2636_, v___x_2637_);
return v___x_2638_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_stats___redArg___boxed(lean_object* v_m_2639_){
_start:
{
lean_object* v_res_2640_; 
v_res_2640_ = l_Lean_PersistentHashMap_stats___redArg(v_m_2639_);
lean_dec_ref(v_m_2639_);
return v_res_2640_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_stats(lean_object* v_00_u03b1_2641_, lean_object* v_00_u03b2_2642_, lean_object* v_x_2643_, lean_object* v_x_2644_, lean_object* v_m_2645_){
_start:
{
lean_object* v___x_2646_; 
v___x_2646_ = l_Lean_PersistentHashMap_stats___redArg(v_m_2645_);
return v___x_2646_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_stats___boxed(lean_object* v_00_u03b1_2647_, lean_object* v_00_u03b2_2648_, lean_object* v_x_2649_, lean_object* v_x_2650_, lean_object* v_m_2651_){
_start:
{
lean_object* v_res_2652_; 
v_res_2652_ = l_Lean_PersistentHashMap_stats(v_00_u03b1_2647_, v_00_u03b2_2648_, v_x_2649_, v_x_2650_, v_m_2651_);
lean_dec_ref(v_m_2651_);
lean_dec_ref(v_x_2650_);
lean_dec_ref(v_x_2649_);
return v_res_2652_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Stats_toString(lean_object* v_s_2658_){
_start:
{
lean_object* v_numNodes_2659_; lean_object* v_numNull_2660_; lean_object* v_numCollisions_2661_; lean_object* v_maxDepth_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; 
v_numNodes_2659_ = lean_ctor_get(v_s_2658_, 0);
lean_inc(v_numNodes_2659_);
v_numNull_2660_ = lean_ctor_get(v_s_2658_, 1);
lean_inc(v_numNull_2660_);
v_numCollisions_2661_ = lean_ctor_get(v_s_2658_, 2);
lean_inc(v_numCollisions_2661_);
v_maxDepth_2662_ = lean_ctor_get(v_s_2658_, 3);
lean_inc(v_maxDepth_2662_);
lean_dec_ref(v_s_2658_);
v___x_2663_ = ((lean_object*)(l_Lean_PersistentHashMap_Stats_toString___closed__0));
v___x_2664_ = l_Nat_reprFast(v_numNodes_2659_);
v___x_2665_ = lean_string_append(v___x_2663_, v___x_2664_);
lean_dec_ref(v___x_2664_);
v___x_2666_ = ((lean_object*)(l_Lean_PersistentHashMap_Stats_toString___closed__1));
v___x_2667_ = lean_string_append(v___x_2665_, v___x_2666_);
v___x_2668_ = l_Nat_reprFast(v_numNull_2660_);
v___x_2669_ = lean_string_append(v___x_2667_, v___x_2668_);
lean_dec_ref(v___x_2668_);
v___x_2670_ = ((lean_object*)(l_Lean_PersistentHashMap_Stats_toString___closed__2));
v___x_2671_ = lean_string_append(v___x_2669_, v___x_2670_);
v___x_2672_ = l_Nat_reprFast(v_numCollisions_2661_);
v___x_2673_ = lean_string_append(v___x_2671_, v___x_2672_);
lean_dec_ref(v___x_2672_);
v___x_2674_ = ((lean_object*)(l_Lean_PersistentHashMap_Stats_toString___closed__3));
v___x_2675_ = lean_string_append(v___x_2673_, v___x_2674_);
v___x_2676_ = l_Nat_reprFast(v_maxDepth_2662_);
v___x_2677_ = lean_string_append(v___x_2675_, v___x_2676_);
lean_dec_ref(v___x_2676_);
v___x_2678_ = ((lean_object*)(l_Lean_PersistentHashMap_Stats_toString___closed__4));
v___x_2679_ = lean_string_append(v___x_2677_, v___x_2678_);
return v___x_2679_;
}
}
lean_object* runtime_initialize_Init_Data_Array_BasicAux(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Control_Except(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_PersistentHashMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Control_Except(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_PersistentHashMap_shift = _init_l_Lean_PersistentHashMap_shift();
l_Lean_PersistentHashMap_branching = _init_l_Lean_PersistentHashMap_branching();
l_Lean_PersistentHashMap_maxDepth = _init_l_Lean_PersistentHashMap_maxDepth();
l_Lean_PersistentHashMap_maxCollisions = _init_l_Lean_PersistentHashMap_maxCollisions();
lean_mark_persistent(l_Lean_PersistentHashMap_maxCollisions);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_PersistentHashMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_BasicAux(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* initialize_Init_Control_Except(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_PersistentHashMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Control_Except(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_PersistentHashMap(builtin);
}
#ifdef __cplusplus
}
#endif
