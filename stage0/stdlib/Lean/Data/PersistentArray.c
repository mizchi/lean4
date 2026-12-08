// Lean compiler output
// Module: Lean.Data.PersistentArray
// Imports: public import Init.Data.Nat.Fold public import Init.Data.UInt.Basic import Init.Data.String.Defs import Init.Data.ToString.Macro import Init.Omega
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
typedef struct lean_struct_o_o_o_usize_o { lean_object* f0; lean_object* f1; lean_object* f2; size_t f3; lean_object* f4; } lean_struct_o_o_o_usize_o;
lean_object* lean_array_get_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
extern lean_object* l_System_Platform_numBits;
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_node_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_node_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_leaf_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_leaf_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedPersistentArrayNode_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedPersistentArrayNode_default___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedPersistentArrayNode_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedPersistentArrayNode_default___redArg___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedPersistentArrayNode_default___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedPersistentArrayNode_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArrayNode_isNode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_isNode___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArrayNode_isNode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_isNode___boxed(lean_object*, lean_object*);
LEAN_EXPORT size_t l_Lean_PersistentArray_initShift;
LEAN_EXPORT size_t l_Lean_PersistentArray_branching;
static lean_once_cell_t l_Lean_instInhabitedPersistentArray_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedPersistentArray_default___redArg___closed__0;
static lean_once_cell_t l_Lean_instInhabitedPersistentArray_default___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedPersistentArray_default___redArg___closed__1;
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_instInhabitedPersistentArray_default___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedPersistentArray_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedPersistentArray_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray_default(lean_object*);
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_instInhabitedPersistentArray___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray(lean_object*);
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_PersistentArray_empty___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_PersistentArray_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentArray_empty___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentArray_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentArray_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_empty(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_isEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_isEmpty___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkEmptyArray___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkEmptyArray___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentArray_mkEmptyArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentArray_mkEmptyArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkEmptyArray(lean_object*);
LEAN_EXPORT size_t l_Lean_PersistentArray_mul2Shift(size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mul2Shift___boxed(lean_object*, lean_object*);
LEAN_EXPORT size_t l_Lean_PersistentArray_div2Shift(size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_div2Shift___boxed(lean_object*, lean_object*);
LEAN_EXPORT size_t l_Lean_PersistentArray_mod2Shift(size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mod2Shift___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_getAux___redArg(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_getAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_getAux(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_getAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_get_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_setAux___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_setAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_setAux(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_setAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_set___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_set___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_set(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_set___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___redArg(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewPath___redArg(size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewPath___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewPath(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewPath___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_insertNewLeaf___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_insertNewLeaf___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_insertNewLeaf(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_insertNewLeaf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_PersistentArray_mkNewTail___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentArray_mkNewTail___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentArray_mkNewTail___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewTail___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewTail(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentArray_tooBig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentArray_tooBig___closed__0;
static lean_once_cell_t l_Lean_PersistentArray_tooBig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentArray_tooBig___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_tooBig;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_push(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_rightpad_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_rightpad_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_rightpad___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_rightpad___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_rightpad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_rightpad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___redArg();
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___redArg___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray(lean_object*);
static lean_once_cell_t l_Lean_PersistentArray_popLeaf___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentArray_popLeaf___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_popLeaf___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_popLeaf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_pop___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_pop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__1(lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__0(lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instForInOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instForInOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_PersistentArray_findSomeMAux___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentArray_findSomeMAux___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__1(lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__0(lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentArray_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__0_value;
static const lean_closure_object l_Lean_PersistentArray_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__1_value;
static const lean_closure_object l_Lean_PersistentArray_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__2 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__2_value;
static const lean_closure_object l_Lean_PersistentArray_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__3 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__3_value;
static const lean_closure_object l_Lean_PersistentArray_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__4 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__4_value;
static const lean_closure_object l_Lean_PersistentArray_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__5 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__5_value;
static const lean_closure_object l_Lean_PersistentArray_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__6 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__6_value;
static const lean_ctor_object l_Lean_PersistentArray_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__0_value),((lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__1_value)}};
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__7 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__7_value;
static const lean_ctor_object l_Lean_PersistentArray_foldl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__7_value),((lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__2_value),((lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__3_value),((lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__4_value),((lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__5_value)}};
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__8 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__8_value;
static const lean_ctor_object l_Lean_PersistentArray_foldl___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__8_value),((lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__6_value)}};
static const lean_object* l_Lean_PersistentArray_foldl___redArg___closed__9 = (const lean_object*)&l_Lean_PersistentArray_foldl___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_filter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_append___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_append(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_append___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentArray_instAppend___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentArray_append___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_PersistentArray_instAppend___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentArray_instAppend___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instAppend___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instAppend___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instAppend(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSome_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSome_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSome_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRev_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRev_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toList___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toList(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toList___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM___redArg___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_any___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_any___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_any(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_any___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_all___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_all___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_all(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_all___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___redArg___lam__2(lean_object*);
static const lean_closure_object l_Lean_PersistentArray_mapMAux___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentArray_mapMAux___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_mapMAux___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentArray_mapMAux___redArg___closed__0_value;
static const lean_closure_object l_Lean_PersistentArray_mapMAux___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentArray_mapMAux___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_mapMAux___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentArray_mapMAux___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg___lam__0(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg___lam__1(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_map___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_map(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_stats___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_stats___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_stats(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_stats___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_PersistentArray_Stats_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "{nodes := "};
static const lean_object* l_Lean_PersistentArray_Stats_toString___closed__0 = (const lean_object*)&l_Lean_PersistentArray_Stats_toString___closed__0_value;
static const lean_string_object l_Lean_PersistentArray_Stats_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", depth := "};
static const lean_object* l_Lean_PersistentArray_Stats_toString___closed__1 = (const lean_object*)&l_Lean_PersistentArray_Stats_toString___closed__1_value;
static const lean_string_object l_Lean_PersistentArray_Stats_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ", tail size := "};
static const lean_object* l_Lean_PersistentArray_Stats_toString___closed__2 = (const lean_object*)&l_Lean_PersistentArray_Stats_toString___closed__2_value;
static const lean_string_object l_Lean_PersistentArray_Stats_toString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_Lean_PersistentArray_Stats_toString___closed__3 = (const lean_object*)&l_Lean_PersistentArray_Stats_toString___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_PersistentArray_Stats_toString(lean_object*);
static const lean_closure_object l_Lean_PersistentArray_instToStringStats___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentArray_Stats_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentArray_instToStringStats___closed__0 = (const lean_object*)&l_Lean_PersistentArray_instToStringStats___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_PersistentArray_instToStringStats = (const lean_object*)&l_Lean_PersistentArray_instToStringStats___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_mkPersistentArray_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_mkPersistentArray___redArg___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkPersistentArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkPersistentArray___redArg___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkPersistentArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_mkPersistentArray_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_mkPersistentArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkPArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkPArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_List_toPArray_x27_loop___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_List_toPArray_x27_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_List_toPArray_x27___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toPArray_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toPArray_x27___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toPArray_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_Array_toPArray_x27___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_PersistentArrayNode_ctorIdx___impl___redArg(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorIdx___impl(lean_object* v_00_u03b1_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_tag_nat(v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorIdx___impl___boxed(lean_object* v_00_u03b1_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_PersistentArrayNode_ctorIdx___impl(v_00_u03b1_8_, v_x_9_);
lean_dec_ref(v_x_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorElim___redArg(lean_object* v_t_11_, lean_object* v_k_12_){
_start:
{
lean_object* v_cs_13_; lean_object* v___x_14_; 
v_cs_13_ = lean_ctor_get(v_t_11_, 0);
lean_inc_ref(v_cs_13_);
lean_dec_ref(v_t_11_);
v___x_14_ = lean_apply_1(v_k_12_, v_cs_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorElim(lean_object* v_00_u03b1_15_, lean_object* v_motive__1_16_, lean_object* v_ctorIdx_17_, lean_object* v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = l_Lean_PersistentArrayNode_ctorElim___redArg(v_t_18_, v_k_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_ctorElim___boxed(lean_object* v_00_u03b1_22_, lean_object* v_motive__1_23_, lean_object* v_ctorIdx_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_k_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Lean_PersistentArrayNode_ctorElim(v_00_u03b1_22_, v_motive__1_23_, v_ctorIdx_24_, v_t_25_, v_h_26_, v_k_27_);
lean_dec(v_ctorIdx_24_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_node_elim___redArg(lean_object* v_t_29_, lean_object* v_node_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_PersistentArrayNode_ctorElim___redArg(v_t_29_, v_node_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_node_elim(lean_object* v_00_u03b1_32_, lean_object* v_motive__1_33_, lean_object* v_t_34_, lean_object* v_h_35_, lean_object* v_node_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Lean_PersistentArrayNode_ctorElim___redArg(v_t_34_, v_node_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_leaf_elim___redArg(lean_object* v_t_38_, lean_object* v_leaf_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_PersistentArrayNode_ctorElim___redArg(v_t_38_, v_leaf_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_leaf_elim(lean_object* v_00_u03b1_41_, lean_object* v_motive__1_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_leaf_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = l_Lean_PersistentArrayNode_ctorElim___redArg(v_t_43_, v_leaf_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg(){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = ((lean_object*)(l_Lean_instInhabitedPersistentArrayNode_default___redArg___closed__1));
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg___boxed(lean_object* v___dummy_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v_res_54_;
}
}
static lean_object* _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0(void){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode_default(lean_object* v_00_u03b1_56_){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode___redArg(){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
return v___x_59_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode___redArg___boxed(lean_object* v___dummy_60_){
_start:
{
lean_object* v_res_61_; 
v_res_61_ = l_Lean_instInhabitedPersistentArrayNode___redArg();
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArrayNode(lean_object* v_a_62_){
_start:
{
lean_object* v___x_63_; 
v___x_63_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
return v___x_63_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArrayNode_isNode___redArg(lean_object* v_x_64_){
_start:
{
if (lean_obj_tag(v_x_64_) == 0)
{
uint8_t v___x_65_; 
v___x_65_ = 1;
return v___x_65_;
}
else
{
uint8_t v___x_66_; 
v___x_66_ = 0;
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_isNode___redArg___boxed(lean_object* v_x_67_){
_start:
{
uint8_t v_res_68_; lean_object* v_r_69_; 
v_res_68_ = l_Lean_PersistentArrayNode_isNode___redArg(v_x_67_);
lean_dec_ref(v_x_67_);
v_r_69_ = lean_box(v_res_68_);
return v_r_69_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArrayNode_isNode(lean_object* v_00_u03b1_70_, lean_object* v_x_71_){
_start:
{
uint8_t v___x_72_; 
v___x_72_ = l_Lean_PersistentArrayNode_isNode___redArg(v_x_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArrayNode_isNode___boxed(lean_object* v_00_u03b1_73_, lean_object* v_x_74_){
_start:
{
uint8_t v_res_75_; lean_object* v_r_76_; 
v_res_75_ = l_Lean_PersistentArrayNode_isNode(v_00_u03b1_73_, v_x_74_);
lean_dec_ref(v_x_74_);
v_r_76_ = lean_box(v_res_75_);
return v_r_76_;
}
}
static size_t _init_l_Lean_PersistentArray_initShift(void){
_start:
{
size_t v___x_77_; 
v___x_77_ = ((size_t)5ULL);
return v___x_77_;
}
}
static size_t _init_l_Lean_PersistentArray_branching(void){
_start:
{
size_t v___x_78_; 
v___x_78_ = ((size_t)32ULL);
return v___x_78_;
}
}
static lean_object* _init_l_Lean_instInhabitedPersistentArray_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_79_ = lean_unsigned_to_nat(32u);
v___x_80_ = lean_mk_empty_array_with_capacity(v___x_79_);
v___x_81_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_81_, 0, v___x_80_);
return v___x_81_;
}
}
static lean_object* _init_l_Lean_instInhabitedPersistentArray_default___redArg___closed__1(void){
_start:
{
size_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_82_ = ((size_t)5ULL);
v___x_83_ = lean_unsigned_to_nat(0u);
v___x_84_ = lean_unsigned_to_nat(32u);
v___x_85_ = lean_mk_empty_array_with_capacity(v___x_84_);
v___x_86_ = lean_obj_once(&l_Lean_instInhabitedPersistentArray_default___redArg___closed__0, &l_Lean_instInhabitedPersistentArray_default___redArg___closed__0_once, _init_l_Lean_instInhabitedPersistentArray_default___redArg___closed__0);
v___x_87_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_87_, 0, v___x_86_);
lean_ctor_set(v___x_87_, 1, v___x_85_);
lean_ctor_set(v___x_87_, 2, v___x_83_);
lean_ctor_set(v___x_87_, 3, v___x_83_);
lean_ctor_set_usize(v___x_87_, 4, v___x_82_);
return v___x_87_;
}
}
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_instInhabitedPersistentArray_default___redArg___unboxed(){
_start:
{
lean_object* v___x_89_; lean_object* v___f_90_; lean_object* v___f_91_; lean_object* v___f_92_; size_t v___f_93_; lean_object* v___f_94_; lean_struct_o_o_o_usize_o v___s_95_; 
v___x_89_ = lean_obj_once(&l_Lean_instInhabitedPersistentArray_default___redArg___closed__1, &l_Lean_instInhabitedPersistentArray_default___redArg___closed__1_once, _init_l_Lean_instInhabitedPersistentArray_default___redArg___closed__1);
v___f_90_ = lean_ctor_get(v___x_89_, 0);
v___f_91_ = lean_ctor_get(v___x_89_, 1);
v___f_92_ = lean_ctor_get(v___x_89_, 2);
v___f_93_ = lean_ctor_get_usize(v___x_89_, 4);
v___f_94_ = lean_ctor_get(v___x_89_, 3);
lean_inc(v___f_94_);
lean_inc(v___f_92_);
lean_inc_ref(v___f_91_);
lean_inc_ref(v___f_90_);
v___s_95_.f0 = v___f_90_;
v___s_95_.f1 = v___f_91_;
v___s_95_.f2 = v___f_92_;
v___s_95_.f3 = v___f_93_;
v___s_95_.f4 = v___f_94_;
return v___s_95_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray_default___redArg(){
_start:
{
lean_struct_o_o_o_usize_o v___r_97_; lean_object* v___f_98_; lean_object* v___f_99_; lean_object* v___f_100_; size_t v___f_101_; lean_object* v___f_102_; lean_object* v___y_103_; 
v___r_97_ = l_Lean_instInhabitedPersistentArray_default___redArg___unboxed();
v___f_98_ = v___r_97_.f0;
v___f_99_ = v___r_97_.f1;
v___f_100_ = v___r_97_.f2;
v___f_101_ = v___r_97_.f3;
v___f_102_ = v___r_97_.f4;
v___y_103_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_103_, 0, v___f_98_);
lean_ctor_set(v___y_103_, 1, v___f_99_);
lean_ctor_set(v___y_103_, 2, v___f_100_);
lean_ctor_set(v___y_103_, 3, v___f_102_);
lean_ctor_set_usize(v___y_103_, 4, v___f_101_);
return v___y_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray_default___redArg___unboxed___boxed(lean_object* v___dummy_104_){
_start:
{
lean_struct_o_o_o_usize_o v_res_105_; lean_object* v_r_106_; 
v_res_105_ = l_Lean_instInhabitedPersistentArray_default___redArg___unboxed();
v_r_106_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_106_, 0, v_res_105_.f0);
lean_ctor_set(v_r_106_, 1, v_res_105_.f1);
lean_ctor_set(v_r_106_, 2, v_res_105_.f2);
lean_ctor_set(v_r_106_, 3, lean_box_usize(v_res_105_.f3));
lean_ctor_set(v_r_106_, 4, v_res_105_.f4);
return v_r_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray_default___redArg___boxed(lean_object* v___dummy_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l_Lean_instInhabitedPersistentArray_default___redArg();
return v_res_108_;
}
}
static lean_object* _init_l_Lean_instInhabitedPersistentArray_default___closed__0(void){
_start:
{
lean_object* v___x_109_; 
v___x_109_ = l_Lean_instInhabitedPersistentArray_default___redArg();
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray_default(lean_object* v_00_u03b1_110_){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = lean_obj_once(&l_Lean_instInhabitedPersistentArray_default___closed__0, &l_Lean_instInhabitedPersistentArray_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArray_default___closed__0);
return v___x_111_;
}
}
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_instInhabitedPersistentArray___redArg___unboxed(){
_start:
{
lean_object* v___x_113_; lean_object* v___f_114_; lean_object* v___f_115_; lean_object* v___f_116_; size_t v___f_117_; lean_object* v___f_118_; lean_struct_o_o_o_usize_o v___s_119_; 
v___x_113_ = lean_obj_once(&l_Lean_instInhabitedPersistentArray_default___closed__0, &l_Lean_instInhabitedPersistentArray_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArray_default___closed__0);
v___f_114_ = lean_ctor_get(v___x_113_, 0);
v___f_115_ = lean_ctor_get(v___x_113_, 1);
v___f_116_ = lean_ctor_get(v___x_113_, 2);
v___f_117_ = lean_ctor_get_usize(v___x_113_, 4);
v___f_118_ = lean_ctor_get(v___x_113_, 3);
lean_inc(v___f_118_);
lean_inc(v___f_116_);
lean_inc_ref(v___f_115_);
lean_inc_ref(v___f_114_);
v___s_119_.f0 = v___f_114_;
v___s_119_.f1 = v___f_115_;
v___s_119_.f2 = v___f_116_;
v___s_119_.f3 = v___f_117_;
v___s_119_.f4 = v___f_118_;
return v___s_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray___redArg(){
_start:
{
lean_struct_o_o_o_usize_o v___r_121_; lean_object* v___f_122_; lean_object* v___f_123_; lean_object* v___f_124_; size_t v___f_125_; lean_object* v___f_126_; lean_object* v___y_127_; 
v___r_121_ = l_Lean_instInhabitedPersistentArray___redArg___unboxed();
v___f_122_ = v___r_121_.f0;
v___f_123_ = v___r_121_.f1;
v___f_124_ = v___r_121_.f2;
v___f_125_ = v___r_121_.f3;
v___f_126_ = v___r_121_.f4;
v___y_127_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_127_, 0, v___f_122_);
lean_ctor_set(v___y_127_, 1, v___f_123_);
lean_ctor_set(v___y_127_, 2, v___f_124_);
lean_ctor_set(v___y_127_, 3, v___f_126_);
lean_ctor_set_usize(v___y_127_, 4, v___f_125_);
return v___y_127_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray___redArg___unboxed___boxed(lean_object* v___dummy_128_){
_start:
{
lean_struct_o_o_o_usize_o v_res_129_; lean_object* v_r_130_; 
v_res_129_ = l_Lean_instInhabitedPersistentArray___redArg___unboxed();
v_r_130_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_130_, 0, v_res_129_.f0);
lean_ctor_set(v_r_130_, 1, v_res_129_.f1);
lean_ctor_set(v_r_130_, 2, v_res_129_.f2);
lean_ctor_set(v_r_130_, 3, lean_box_usize(v_res_129_.f3));
lean_ctor_set(v_r_130_, 4, v_res_129_.f4);
return v_r_130_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray___redArg___boxed(lean_object* v___dummy_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Lean_instInhabitedPersistentArray___redArg();
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedPersistentArray(lean_object* v_a_133_){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = lean_obj_once(&l_Lean_instInhabitedPersistentArray_default___closed__0, &l_Lean_instInhabitedPersistentArray_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArray_default___closed__0);
return v___x_134_;
}
}
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_PersistentArray_empty___redArg___unboxed(){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___f_139_; lean_object* v___f_140_; lean_object* v___f_141_; size_t v___f_142_; lean_object* v___f_143_; lean_struct_o_o_o_usize_o v___s_144_; 
v___x_136_ = lean_unsigned_to_nat(32u);
v___x_137_ = lean_mk_empty_array_with_capacity(v___x_136_);
lean_dec_ref(v___x_137_);
v___x_138_ = lean_obj_once(&l_Lean_instInhabitedPersistentArray_default___redArg___closed__1, &l_Lean_instInhabitedPersistentArray_default___redArg___closed__1_once, _init_l_Lean_instInhabitedPersistentArray_default___redArg___closed__1);
v___f_139_ = lean_ctor_get(v___x_138_, 0);
v___f_140_ = lean_ctor_get(v___x_138_, 1);
v___f_141_ = lean_ctor_get(v___x_138_, 2);
v___f_142_ = lean_ctor_get_usize(v___x_138_, 4);
v___f_143_ = lean_ctor_get(v___x_138_, 3);
lean_inc(v___f_143_);
lean_inc(v___f_141_);
lean_inc_ref(v___f_140_);
lean_inc_ref(v___f_139_);
v___s_144_.f0 = v___f_139_;
v___s_144_.f1 = v___f_140_;
v___s_144_.f2 = v___f_141_;
v___s_144_.f3 = v___f_142_;
v___s_144_.f4 = v___f_143_;
return v___s_144_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_empty___redArg(){
_start:
{
lean_struct_o_o_o_usize_o v___r_146_; lean_object* v___f_147_; lean_object* v___f_148_; lean_object* v___f_149_; size_t v___f_150_; lean_object* v___f_151_; lean_object* v___y_152_; 
v___r_146_ = l_Lean_PersistentArray_empty___redArg___unboxed();
v___f_147_ = v___r_146_.f0;
v___f_148_ = v___r_146_.f1;
v___f_149_ = v___r_146_.f2;
v___f_150_ = v___r_146_.f3;
v___f_151_ = v___r_146_.f4;
v___y_152_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_152_, 0, v___f_147_);
lean_ctor_set(v___y_152_, 1, v___f_148_);
lean_ctor_set(v___y_152_, 2, v___f_149_);
lean_ctor_set(v___y_152_, 3, v___f_151_);
lean_ctor_set_usize(v___y_152_, 4, v___f_150_);
return v___y_152_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_empty___redArg___unboxed___boxed(lean_object* v___dummy_153_){
_start:
{
lean_struct_o_o_o_usize_o v_res_154_; lean_object* v_r_155_; 
v_res_154_ = l_Lean_PersistentArray_empty___redArg___unboxed();
v_r_155_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_155_, 0, v_res_154_.f0);
lean_ctor_set(v_r_155_, 1, v_res_154_.f1);
lean_ctor_set(v_r_155_, 2, v_res_154_.f2);
lean_ctor_set(v_r_155_, 3, lean_box_usize(v_res_154_.f3));
lean_ctor_set(v_r_155_, 4, v_res_154_.f4);
return v_r_155_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_empty___redArg___boxed(lean_object* v___dummy_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Lean_PersistentArray_empty___redArg();
return v_res_157_;
}
}
static lean_object* _init_l_Lean_PersistentArray_empty___closed__0(void){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = l_Lean_PersistentArray_empty___redArg();
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_empty(lean_object* v_00_u03b1_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = lean_obj_once(&l_Lean_PersistentArray_empty___closed__0, &l_Lean_PersistentArray_empty___closed__0_once, _init_l_Lean_PersistentArray_empty___closed__0);
return v___x_160_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object* v_a_161_){
_start:
{
lean_object* v_size_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v_size_162_ = lean_ctor_get(v_a_161_, 2);
v___x_163_ = lean_unsigned_to_nat(0u);
v___x_164_ = lean_nat_dec_eq(v_size_162_, v___x_163_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_isEmpty___redArg___boxed(lean_object* v_a_165_){
_start:
{
uint8_t v_res_166_; lean_object* v_r_167_; 
v_res_166_ = l_Lean_PersistentArray_isEmpty___redArg(v_a_165_);
lean_dec_ref(v_a_165_);
v_r_167_ = lean_box(v_res_166_);
return v_r_167_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_isEmpty(lean_object* v_00_u03b1_168_, lean_object* v_a_169_){
_start:
{
uint8_t v___x_170_; 
v___x_170_ = l_Lean_PersistentArray_isEmpty___redArg(v_a_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_isEmpty___boxed(lean_object* v_00_u03b1_171_, lean_object* v_a_172_){
_start:
{
uint8_t v_res_173_; lean_object* v_r_174_; 
v_res_173_ = l_Lean_PersistentArray_isEmpty(v_00_u03b1_171_, v_a_172_);
lean_dec_ref(v_a_172_);
v_r_174_ = lean_box(v_res_173_);
return v_r_174_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkEmptyArray___redArg(){
_start:
{
lean_object* v___x_176_; lean_object* v___x_177_; 
v___x_176_ = lean_unsigned_to_nat(32u);
v___x_177_ = lean_mk_empty_array_with_capacity(v___x_176_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkEmptyArray___redArg___boxed(lean_object* v___dummy_178_){
_start:
{
lean_object* v_res_179_; 
v_res_179_ = l_Lean_PersistentArray_mkEmptyArray___redArg();
return v_res_179_;
}
}
static lean_object* _init_l_Lean_PersistentArray_mkEmptyArray___closed__0(void){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = l_Lean_PersistentArray_mkEmptyArray___redArg();
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkEmptyArray(lean_object* v_00_u03b1_181_){
_start:
{
lean_object* v___x_182_; 
v___x_182_ = lean_obj_once(&l_Lean_PersistentArray_mkEmptyArray___closed__0, &l_Lean_PersistentArray_mkEmptyArray___closed__0_once, _init_l_Lean_PersistentArray_mkEmptyArray___closed__0);
return v___x_182_;
}
}
LEAN_EXPORT size_t l_Lean_PersistentArray_mul2Shift(size_t v_i_183_, size_t v_shift_184_){
_start:
{
size_t v___x_185_; 
v___x_185_ = lean_usize_shift_left(v_i_183_, v_shift_184_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mul2Shift___boxed(lean_object* v_i_186_, lean_object* v_shift_187_){
_start:
{
size_t v_i_boxed_188_; size_t v_shift_boxed_189_; size_t v_res_190_; lean_object* v_r_191_; 
v_i_boxed_188_ = lean_unbox_usize(v_i_186_);
lean_dec(v_i_186_);
v_shift_boxed_189_ = lean_unbox_usize(v_shift_187_);
lean_dec(v_shift_187_);
v_res_190_ = l_Lean_PersistentArray_mul2Shift(v_i_boxed_188_, v_shift_boxed_189_);
v_r_191_ = lean_box_usize(v_res_190_);
return v_r_191_;
}
}
LEAN_EXPORT size_t l_Lean_PersistentArray_div2Shift(size_t v_i_192_, size_t v_shift_193_){
_start:
{
size_t v___x_194_; 
v___x_194_ = lean_usize_shift_right(v_i_192_, v_shift_193_);
return v___x_194_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_div2Shift___boxed(lean_object* v_i_195_, lean_object* v_shift_196_){
_start:
{
size_t v_i_boxed_197_; size_t v_shift_boxed_198_; size_t v_res_199_; lean_object* v_r_200_; 
v_i_boxed_197_ = lean_unbox_usize(v_i_195_);
lean_dec(v_i_195_);
v_shift_boxed_198_ = lean_unbox_usize(v_shift_196_);
lean_dec(v_shift_196_);
v_res_199_ = l_Lean_PersistentArray_div2Shift(v_i_boxed_197_, v_shift_boxed_198_);
v_r_200_ = lean_box_usize(v_res_199_);
return v_r_200_;
}
}
LEAN_EXPORT size_t l_Lean_PersistentArray_mod2Shift(size_t v_i_201_, size_t v_shift_202_){
_start:
{
size_t v___x_203_; size_t v___x_204_; size_t v___x_205_; size_t v___x_206_; 
v___x_203_ = ((size_t)1ULL);
v___x_204_ = lean_usize_shift_left(v___x_203_, v_shift_202_);
v___x_205_ = lean_usize_sub(v___x_204_, v___x_203_);
v___x_206_ = lean_usize_land(v_i_201_, v___x_205_);
return v___x_206_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mod2Shift___boxed(lean_object* v_i_207_, lean_object* v_shift_208_){
_start:
{
size_t v_i_boxed_209_; size_t v_shift_boxed_210_; size_t v_res_211_; lean_object* v_r_212_; 
v_i_boxed_209_ = lean_unbox_usize(v_i_207_);
lean_dec(v_i_207_);
v_shift_boxed_210_ = lean_unbox_usize(v_shift_208_);
lean_dec(v_shift_208_);
v_res_211_ = l_Lean_PersistentArray_mod2Shift(v_i_boxed_209_, v_shift_boxed_210_);
v_r_212_ = lean_box_usize(v_res_211_);
return v_r_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_getAux___redArg(lean_object* v_inst_213_, lean_object* v_x_214_, size_t v_x_215_, size_t v_x_216_){
_start:
{
if (lean_obj_tag(v_x_214_) == 0)
{
lean_object* v_cs_217_; lean_object* v___x_218_; size_t v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; size_t v___x_222_; size_t v___x_223_; size_t v___x_224_; size_t v___x_225_; size_t v___x_226_; size_t v___x_227_; 
v_cs_217_ = lean_ctor_get(v_x_214_, 0);
v___x_218_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
v___x_219_ = lean_usize_shift_right(v_x_215_, v_x_216_);
v___x_220_ = lean_usize_to_nat(v___x_219_);
v___x_221_ = lean_array_get_borrowed(v___x_218_, v_cs_217_, v___x_220_);
lean_dec(v___x_220_);
v___x_222_ = ((size_t)1ULL);
v___x_223_ = lean_usize_shift_left(v___x_222_, v_x_216_);
v___x_224_ = lean_usize_sub(v___x_223_, v___x_222_);
v___x_225_ = lean_usize_land(v_x_215_, v___x_224_);
v___x_226_ = ((size_t)5ULL);
v___x_227_ = lean_usize_sub(v_x_216_, v___x_226_);
v_x_214_ = v___x_221_;
v_x_215_ = v___x_225_;
v_x_216_ = v___x_227_;
goto _start;
}
else
{
lean_object* v_vs_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
v_vs_229_ = lean_ctor_get(v_x_214_, 0);
v___x_230_ = lean_usize_to_nat(v_x_215_);
v___x_231_ = lean_array_get_borrowed(v_inst_213_, v_vs_229_, v___x_230_);
lean_dec(v___x_230_);
lean_inc(v___x_231_);
return v___x_231_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_getAux___redArg___boxed(lean_object* v_inst_232_, lean_object* v_x_233_, lean_object* v_x_234_, lean_object* v_x_235_){
_start:
{
size_t v_x_94__boxed_236_; size_t v_x_95__boxed_237_; lean_object* v_res_238_; 
v_x_94__boxed_236_ = lean_unbox_usize(v_x_234_);
lean_dec(v_x_234_);
v_x_95__boxed_237_ = lean_unbox_usize(v_x_235_);
lean_dec(v_x_235_);
v_res_238_ = l_Lean_PersistentArray_getAux___redArg(v_inst_232_, v_x_233_, v_x_94__boxed_236_, v_x_95__boxed_237_);
lean_dec_ref(v_x_233_);
lean_dec(v_inst_232_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_getAux(lean_object* v_00_u03b1_239_, lean_object* v_inst_240_, lean_object* v_x_241_, size_t v_x_242_, size_t v_x_243_){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = l_Lean_PersistentArray_getAux___redArg(v_inst_240_, v_x_241_, v_x_242_, v_x_243_);
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_getAux___boxed(lean_object* v_00_u03b1_245_, lean_object* v_inst_246_, lean_object* v_x_247_, lean_object* v_x_248_, lean_object* v_x_249_){
_start:
{
size_t v_x_136__boxed_250_; size_t v_x_137__boxed_251_; lean_object* v_res_252_; 
v_x_136__boxed_250_ = lean_unbox_usize(v_x_248_);
lean_dec(v_x_248_);
v_x_137__boxed_251_ = lean_unbox_usize(v_x_249_);
lean_dec(v_x_249_);
v_res_252_ = l_Lean_PersistentArray_getAux(v_00_u03b1_245_, v_inst_246_, v_x_247_, v_x_136__boxed_250_, v_x_137__boxed_251_);
lean_dec_ref(v_x_247_);
lean_dec(v_inst_246_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object* v_inst_253_, lean_object* v_t_254_, lean_object* v_i_255_){
_start:
{
lean_object* v_root_256_; lean_object* v_tail_257_; size_t v_shift_258_; lean_object* v_tailOff_259_; uint8_t v___x_260_; 
v_root_256_ = lean_ctor_get(v_t_254_, 0);
v_tail_257_ = lean_ctor_get(v_t_254_, 1);
v_shift_258_ = lean_ctor_get_usize(v_t_254_, 4);
v_tailOff_259_ = lean_ctor_get(v_t_254_, 3);
v___x_260_ = lean_nat_dec_le(v_tailOff_259_, v_i_255_);
if (v___x_260_ == 0)
{
size_t v___x_261_; lean_object* v___x_262_; 
v___x_261_ = lean_usize_of_nat(v_i_255_);
v___x_262_ = l_Lean_PersistentArray_getAux___redArg(v_inst_253_, v_root_256_, v___x_261_, v_shift_258_);
return v___x_262_;
}
else
{
lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_263_ = lean_nat_sub(v_i_255_, v_tailOff_259_);
v___x_264_ = lean_array_get_borrowed(v_inst_253_, v_tail_257_, v___x_263_);
lean_dec(v___x_263_);
lean_inc(v___x_264_);
return v___x_264_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_get_x21___redArg___boxed(lean_object* v_inst_265_, lean_object* v_t_266_, lean_object* v_i_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l_Lean_PersistentArray_get_x21___redArg(v_inst_265_, v_t_266_, v_i_267_);
lean_dec(v_i_267_);
lean_dec_ref(v_t_266_);
lean_dec(v_inst_265_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_get_x21(lean_object* v_00_u03b1_269_, lean_object* v_inst_270_, lean_object* v_t_271_, lean_object* v_i_272_){
_start:
{
lean_object* v___x_273_; 
v___x_273_ = l_Lean_PersistentArray_get_x21___redArg(v_inst_270_, v_t_271_, v_i_272_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_get_x21___boxed(lean_object* v_00_u03b1_274_, lean_object* v_inst_275_, lean_object* v_t_276_, lean_object* v_i_277_){
_start:
{
lean_object* v_res_278_; 
v_res_278_ = l_Lean_PersistentArray_get_x21(v_00_u03b1_274_, v_inst_275_, v_t_276_, v_i_277_);
lean_dec(v_i_277_);
lean_dec_ref(v_t_276_);
lean_dec(v_inst_275_);
return v_res_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited___redArg___lam__0(lean_object* v_inst_279_, lean_object* v_xs_280_, lean_object* v_i_281_, lean_object* v_x_282_){
_start:
{
lean_object* v___x_283_; 
v___x_283_ = l_Lean_PersistentArray_get_x21___redArg(v_inst_279_, v_xs_280_, v_i_281_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited___redArg___lam__0___boxed(lean_object* v_inst_284_, lean_object* v_xs_285_, lean_object* v_i_286_, lean_object* v_x_287_){
_start:
{
lean_object* v_res_288_; 
v_res_288_ = l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited___redArg___lam__0(v_inst_284_, v_xs_285_, v_i_286_, v_x_287_);
lean_dec(v_i_286_);
lean_dec_ref(v_xs_285_);
lean_dec(v_inst_284_);
return v_res_288_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited___redArg(lean_object* v_inst_289_){
_start:
{
lean_object* v___f_290_; 
v___f_290_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_290_, 0, v_inst_289_);
return v___f_290_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited(lean_object* v_00_u03b1_291_, lean_object* v_inst_292_){
_start:
{
lean_object* v___f_293_; 
v___f_293_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_instGetElemNatLtSizeOfInhabited___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_293_, 0, v_inst_292_);
return v___f_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_setAux___redArg(lean_object* v_x_294_, size_t v_x_295_, size_t v_x_296_, lean_object* v_x_297_){
_start:
{
if (lean_obj_tag(v_x_294_) == 0)
{
lean_object* v_cs_298_; size_t v_j_299_; lean_object* v___x_300_; lean_object* v___x_301_; uint8_t v___x_302_; 
v_cs_298_ = lean_ctor_get(v_x_294_, 0);
v_j_299_ = lean_usize_shift_right(v_x_295_, v_x_296_);
v___x_300_ = lean_usize_to_nat(v_j_299_);
v___x_301_ = lean_array_get_size(v_cs_298_);
v___x_302_ = lean_nat_dec_lt(v___x_300_, v___x_301_);
lean_dec(v___x_300_);
if (v___x_302_ == 0)
{
lean_dec(v_x_297_);
return v_x_294_;
}
else
{
lean_object* v___x_304_; uint8_t v_isShared_305_; uint8_t v_isSharedCheck_320_; 
lean_inc_ref(v_cs_298_);
v_isSharedCheck_320_ = !lean_is_exclusive(v_x_294_);
if (v_isSharedCheck_320_ == 0)
{
lean_object* v_unused_321_; 
v_unused_321_ = lean_ctor_get(v_x_294_, 0);
lean_dec(v_unused_321_);
v___x_304_ = v_x_294_;
v_isShared_305_ = v_isSharedCheck_320_;
goto v_resetjp_303_;
}
else
{
lean_dec(v_x_294_);
v___x_304_ = lean_box(0);
v_isShared_305_ = v_isSharedCheck_320_;
goto v_resetjp_303_;
}
v_resetjp_303_:
{
size_t v___x_306_; size_t v___x_307_; size_t v___x_308_; size_t v_i_309_; size_t v___x_310_; size_t v_shift_311_; lean_object* v_v_312_; lean_object* v___x_313_; lean_object* v_xs_x27_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_318_; 
v___x_306_ = ((size_t)1ULL);
v___x_307_ = lean_usize_shift_left(v___x_306_, v_x_296_);
v___x_308_ = lean_usize_sub(v___x_307_, v___x_306_);
v_i_309_ = lean_usize_land(v_x_295_, v___x_308_);
v___x_310_ = ((size_t)5ULL);
v_shift_311_ = lean_usize_sub(v_x_296_, v___x_310_);
v_v_312_ = lean_array_uget(v_cs_298_, v_j_299_);
v___x_313_ = lean_box(0);
v_xs_x27_314_ = lean_array_uset(v_cs_298_, v_j_299_, v___x_313_);
v___x_315_ = l_Lean_PersistentArray_setAux___redArg(v_v_312_, v_i_309_, v_shift_311_, v_x_297_);
v___x_316_ = lean_array_uset(v_xs_x27_314_, v_j_299_, v___x_315_);
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 0, v___x_316_);
v___x_318_ = v___x_304_;
goto v_reusejp_317_;
}
else
{
lean_object* v_reuseFailAlloc_319_; 
v_reuseFailAlloc_319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_319_, 0, v___x_316_);
v___x_318_ = v_reuseFailAlloc_319_;
goto v_reusejp_317_;
}
v_reusejp_317_:
{
return v___x_318_;
}
}
}
}
else
{
lean_object* v_vs_322_; lean_object* v___x_324_; uint8_t v_isShared_325_; uint8_t v_isSharedCheck_331_; 
v_vs_322_ = lean_ctor_get(v_x_294_, 0);
v_isSharedCheck_331_ = !lean_is_exclusive(v_x_294_);
if (v_isSharedCheck_331_ == 0)
{
v___x_324_ = v_x_294_;
v_isShared_325_ = v_isSharedCheck_331_;
goto v_resetjp_323_;
}
else
{
lean_inc(v_vs_322_);
lean_dec(v_x_294_);
v___x_324_ = lean_box(0);
v_isShared_325_ = v_isSharedCheck_331_;
goto v_resetjp_323_;
}
v_resetjp_323_:
{
lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_329_; 
v___x_326_ = lean_usize_to_nat(v_x_295_);
v___x_327_ = lean_array_set(v_vs_322_, v___x_326_, v_x_297_);
lean_dec(v___x_326_);
if (v_isShared_325_ == 0)
{
lean_ctor_set(v___x_324_, 0, v___x_327_);
v___x_329_ = v___x_324_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v___x_327_);
v___x_329_ = v_reuseFailAlloc_330_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
return v___x_329_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_setAux___redArg___boxed(lean_object* v_x_332_, lean_object* v_x_333_, lean_object* v_x_334_, lean_object* v_x_335_){
_start:
{
size_t v_x_79__boxed_336_; size_t v_x_80__boxed_337_; lean_object* v_res_338_; 
v_x_79__boxed_336_ = lean_unbox_usize(v_x_333_);
lean_dec(v_x_333_);
v_x_80__boxed_337_ = lean_unbox_usize(v_x_334_);
lean_dec(v_x_334_);
v_res_338_ = l_Lean_PersistentArray_setAux___redArg(v_x_332_, v_x_79__boxed_336_, v_x_80__boxed_337_, v_x_335_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_setAux(lean_object* v_00_u03b1_339_, lean_object* v_x_340_, size_t v_x_341_, size_t v_x_342_, lean_object* v_x_343_){
_start:
{
lean_object* v___x_344_; 
v___x_344_ = l_Lean_PersistentArray_setAux___redArg(v_x_340_, v_x_341_, v_x_342_, v_x_343_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_setAux___boxed(lean_object* v_00_u03b1_345_, lean_object* v_x_346_, lean_object* v_x_347_, lean_object* v_x_348_, lean_object* v_x_349_){
_start:
{
size_t v_x_149__boxed_350_; size_t v_x_150__boxed_351_; lean_object* v_res_352_; 
v_x_149__boxed_350_ = lean_unbox_usize(v_x_347_);
lean_dec(v_x_347_);
v_x_150__boxed_351_ = lean_unbox_usize(v_x_348_);
lean_dec(v_x_348_);
v_res_352_ = l_Lean_PersistentArray_setAux(v_00_u03b1_345_, v_x_346_, v_x_149__boxed_350_, v_x_150__boxed_351_, v_x_349_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_set___redArg(lean_object* v_t_353_, lean_object* v_i_354_, lean_object* v_a_355_){
_start:
{
lean_object* v_root_356_; lean_object* v_tail_357_; lean_object* v_size_358_; size_t v_shift_359_; lean_object* v_tailOff_360_; lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_375_; 
v_root_356_ = lean_ctor_get(v_t_353_, 0);
v_tail_357_ = lean_ctor_get(v_t_353_, 1);
v_size_358_ = lean_ctor_get(v_t_353_, 2);
v_shift_359_ = lean_ctor_get_usize(v_t_353_, 4);
v_tailOff_360_ = lean_ctor_get(v_t_353_, 3);
v_isSharedCheck_375_ = !lean_is_exclusive(v_t_353_);
if (v_isSharedCheck_375_ == 0)
{
v___x_362_ = v_t_353_;
v_isShared_363_ = v_isSharedCheck_375_;
goto v_resetjp_361_;
}
else
{
lean_inc(v_tailOff_360_);
lean_inc(v_size_358_);
lean_inc(v_tail_357_);
lean_inc(v_root_356_);
lean_dec(v_t_353_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_375_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
uint8_t v___x_364_; 
v___x_364_ = lean_nat_dec_le(v_tailOff_360_, v_i_354_);
if (v___x_364_ == 0)
{
size_t v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_365_ = lean_usize_of_nat(v_i_354_);
v___x_366_ = l_Lean_PersistentArray_setAux___redArg(v_root_356_, v___x_365_, v_shift_359_, v_a_355_);
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 0, v___x_366_);
v___x_368_ = v___x_362_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_366_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v_tail_357_);
lean_ctor_set(v_reuseFailAlloc_369_, 2, v_size_358_);
lean_ctor_set(v_reuseFailAlloc_369_, 3, v_tailOff_360_);
lean_ctor_set_usize(v_reuseFailAlloc_369_, 4, v_shift_359_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
else
{
lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_373_; 
v___x_370_ = lean_nat_sub(v_i_354_, v_tailOff_360_);
v___x_371_ = lean_array_set(v_tail_357_, v___x_370_, v_a_355_);
lean_dec(v___x_370_);
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 1, v___x_371_);
v___x_373_ = v___x_362_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v_root_356_);
lean_ctor_set(v_reuseFailAlloc_374_, 1, v___x_371_);
lean_ctor_set(v_reuseFailAlloc_374_, 2, v_size_358_);
lean_ctor_set(v_reuseFailAlloc_374_, 3, v_tailOff_360_);
lean_ctor_set_usize(v_reuseFailAlloc_374_, 4, v_shift_359_);
v___x_373_ = v_reuseFailAlloc_374_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
return v___x_373_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_set___redArg___boxed(lean_object* v_t_376_, lean_object* v_i_377_, lean_object* v_a_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_Lean_PersistentArray_set___redArg(v_t_376_, v_i_377_, v_a_378_);
lean_dec(v_i_377_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_set(lean_object* v_00_u03b1_380_, lean_object* v_t_381_, lean_object* v_i_382_, lean_object* v_a_383_){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = l_Lean_PersistentArray_set___redArg(v_t_381_, v_i_382_, v_a_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_set___boxed(lean_object* v_00_u03b1_385_, lean_object* v_t_386_, lean_object* v_i_387_, lean_object* v_a_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_Lean_PersistentArray_set(v_00_u03b1_385_, v_t_386_, v_i_387_, v_a_388_);
lean_dec(v_i_387_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___redArg(lean_object* v_f_390_, lean_object* v_x_391_, size_t v_x_392_, size_t v_x_393_){
_start:
{
if (lean_obj_tag(v_x_391_) == 0)
{
lean_object* v_cs_394_; size_t v_j_395_; lean_object* v___x_396_; lean_object* v___x_397_; uint8_t v___x_398_; 
v_cs_394_ = lean_ctor_get(v_x_391_, 0);
v_j_395_ = lean_usize_shift_right(v_x_392_, v_x_393_);
v___x_396_ = lean_usize_to_nat(v_j_395_);
v___x_397_ = lean_array_get_size(v_cs_394_);
v___x_398_ = lean_nat_dec_lt(v___x_396_, v___x_397_);
lean_dec(v___x_396_);
if (v___x_398_ == 0)
{
lean_dec(v_f_390_);
return v_x_391_;
}
else
{
lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_416_; 
lean_inc_ref(v_cs_394_);
v_isSharedCheck_416_ = !lean_is_exclusive(v_x_391_);
if (v_isSharedCheck_416_ == 0)
{
lean_object* v_unused_417_; 
v_unused_417_ = lean_ctor_get(v_x_391_, 0);
lean_dec(v_unused_417_);
v___x_400_ = v_x_391_;
v_isShared_401_ = v_isSharedCheck_416_;
goto v_resetjp_399_;
}
else
{
lean_dec(v_x_391_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_416_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
size_t v___x_402_; size_t v___x_403_; size_t v___x_404_; size_t v_i_405_; size_t v___x_406_; size_t v_shift_407_; lean_object* v_v_408_; lean_object* v___x_409_; lean_object* v_xs_x27_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_414_; 
v___x_402_ = ((size_t)1ULL);
v___x_403_ = lean_usize_shift_left(v___x_402_, v_x_393_);
v___x_404_ = lean_usize_sub(v___x_403_, v___x_402_);
v_i_405_ = lean_usize_land(v_x_392_, v___x_404_);
v___x_406_ = ((size_t)5ULL);
v_shift_407_ = lean_usize_sub(v_x_393_, v___x_406_);
v_v_408_ = lean_array_uget(v_cs_394_, v_j_395_);
v___x_409_ = lean_box(0);
v_xs_x27_410_ = lean_array_uset(v_cs_394_, v_j_395_, v___x_409_);
v___x_411_ = l_Lean_PersistentArray_modifyAux___redArg(v_f_390_, v_v_408_, v_i_405_, v_shift_407_);
v___x_412_ = lean_array_uset(v_xs_x27_410_, v_j_395_, v___x_411_);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 0, v___x_412_);
v___x_414_ = v___x_400_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_415_; 
v_reuseFailAlloc_415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_415_, 0, v___x_412_);
v___x_414_ = v_reuseFailAlloc_415_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
return v___x_414_;
}
}
}
}
else
{
lean_object* v_vs_418_; lean_object* v___x_419_; lean_object* v___x_420_; uint8_t v___x_421_; 
v_vs_418_ = lean_ctor_get(v_x_391_, 0);
v___x_419_ = lean_usize_to_nat(v_x_392_);
v___x_420_ = lean_array_get_size(v_vs_418_);
v___x_421_ = lean_nat_dec_lt(v___x_419_, v___x_420_);
lean_dec(v___x_419_);
if (v___x_421_ == 0)
{
lean_dec(v_f_390_);
return v_x_391_;
}
else
{
lean_object* v___x_423_; uint8_t v_isShared_424_; uint8_t v_isSharedCheck_433_; 
lean_inc_ref(v_vs_418_);
v_isSharedCheck_433_ = !lean_is_exclusive(v_x_391_);
if (v_isSharedCheck_433_ == 0)
{
lean_object* v_unused_434_; 
v_unused_434_ = lean_ctor_get(v_x_391_, 0);
lean_dec(v_unused_434_);
v___x_423_ = v_x_391_;
v_isShared_424_ = v_isSharedCheck_433_;
goto v_resetjp_422_;
}
else
{
lean_dec(v_x_391_);
v___x_423_ = lean_box(0);
v_isShared_424_ = v_isSharedCheck_433_;
goto v_resetjp_422_;
}
v_resetjp_422_:
{
lean_object* v_v_425_; lean_object* v___x_426_; lean_object* v_xs_x27_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_431_; 
v_v_425_ = lean_array_uget(v_vs_418_, v_x_392_);
v___x_426_ = lean_box(0);
v_xs_x27_427_ = lean_array_uset(v_vs_418_, v_x_392_, v___x_426_);
v___x_428_ = lean_apply_1(v_f_390_, v_v_425_);
v___x_429_ = lean_array_uset(v_xs_x27_427_, v_x_392_, v___x_428_);
if (v_isShared_424_ == 0)
{
lean_ctor_set(v___x_423_, 0, v___x_429_);
v___x_431_ = v___x_423_;
goto v_reusejp_430_;
}
else
{
lean_object* v_reuseFailAlloc_432_; 
v_reuseFailAlloc_432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_432_, 0, v___x_429_);
v___x_431_ = v_reuseFailAlloc_432_;
goto v_reusejp_430_;
}
v_reusejp_430_:
{
return v___x_431_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___redArg___boxed(lean_object* v_f_435_, lean_object* v_x_436_, lean_object* v_x_437_, lean_object* v_x_438_){
_start:
{
size_t v_x_96__boxed_439_; size_t v_x_97__boxed_440_; lean_object* v_res_441_; 
v_x_96__boxed_439_ = lean_unbox_usize(v_x_437_);
lean_dec(v_x_437_);
v_x_97__boxed_440_ = lean_unbox_usize(v_x_438_);
lean_dec(v_x_438_);
v_res_441_ = l_Lean_PersistentArray_modifyAux___redArg(v_f_435_, v_x_436_, v_x_96__boxed_439_, v_x_97__boxed_440_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux(lean_object* v_00_u03b1_442_, lean_object* v_inst_443_, lean_object* v_f_444_, lean_object* v_x_445_, size_t v_x_446_, size_t v_x_447_){
_start:
{
lean_object* v___x_448_; 
v___x_448_ = l_Lean_PersistentArray_modifyAux___redArg(v_f_444_, v_x_445_, v_x_446_, v_x_447_);
return v___x_448_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___boxed(lean_object* v_00_u03b1_449_, lean_object* v_inst_450_, lean_object* v_f_451_, lean_object* v_x_452_, lean_object* v_x_453_, lean_object* v_x_454_){
_start:
{
size_t v_x_174__boxed_455_; size_t v_x_175__boxed_456_; lean_object* v_res_457_; 
v_x_174__boxed_455_ = lean_unbox_usize(v_x_453_);
lean_dec(v_x_453_);
v_x_175__boxed_456_ = lean_unbox_usize(v_x_454_);
lean_dec(v_x_454_);
v_res_457_ = l_Lean_PersistentArray_modifyAux(v_00_u03b1_449_, v_inst_450_, v_f_451_, v_x_452_, v_x_174__boxed_455_, v_x_175__boxed_456_);
lean_dec(v_inst_450_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___redArg(lean_object* v_t_458_, lean_object* v_i_459_, lean_object* v_f_460_){
_start:
{
lean_object* v_root_461_; lean_object* v_tail_462_; lean_object* v_size_463_; size_t v_shift_464_; lean_object* v_tailOff_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_489_; 
v_root_461_ = lean_ctor_get(v_t_458_, 0);
v_tail_462_ = lean_ctor_get(v_t_458_, 1);
v_size_463_ = lean_ctor_get(v_t_458_, 2);
v_shift_464_ = lean_ctor_get_usize(v_t_458_, 4);
v_tailOff_465_ = lean_ctor_get(v_t_458_, 3);
v_isSharedCheck_489_ = !lean_is_exclusive(v_t_458_);
if (v_isSharedCheck_489_ == 0)
{
v___x_467_ = v_t_458_;
v_isShared_468_ = v_isSharedCheck_489_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_tailOff_465_);
lean_inc(v_size_463_);
lean_inc(v_tail_462_);
lean_inc(v_root_461_);
lean_dec(v_t_458_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_489_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
uint8_t v___x_469_; 
v___x_469_ = lean_nat_dec_le(v_tailOff_465_, v_i_459_);
if (v___x_469_ == 0)
{
size_t v___x_470_; lean_object* v___x_471_; lean_object* v___x_473_; 
v___x_470_ = lean_usize_of_nat(v_i_459_);
v___x_471_ = l_Lean_PersistentArray_modifyAux___redArg(v_f_460_, v_root_461_, v___x_470_, v_shift_464_);
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 0, v___x_471_);
v___x_473_ = v___x_467_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v___x_471_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_tail_462_);
lean_ctor_set(v_reuseFailAlloc_474_, 2, v_size_463_);
lean_ctor_set(v_reuseFailAlloc_474_, 3, v_tailOff_465_);
lean_ctor_set_usize(v_reuseFailAlloc_474_, 4, v_shift_464_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
else
{
lean_object* v___x_475_; lean_object* v___x_476_; uint8_t v___x_477_; 
v___x_475_ = lean_nat_sub(v_i_459_, v_tailOff_465_);
v___x_476_ = lean_array_get_size(v_tail_462_);
v___x_477_ = lean_nat_dec_lt(v___x_475_, v___x_476_);
if (v___x_477_ == 0)
{
lean_object* v___x_479_; 
lean_dec(v___x_475_);
lean_dec(v_f_460_);
if (v_isShared_468_ == 0)
{
v___x_479_ = v___x_467_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v_root_461_);
lean_ctor_set(v_reuseFailAlloc_480_, 1, v_tail_462_);
lean_ctor_set(v_reuseFailAlloc_480_, 2, v_size_463_);
lean_ctor_set(v_reuseFailAlloc_480_, 3, v_tailOff_465_);
lean_ctor_set_usize(v_reuseFailAlloc_480_, 4, v_shift_464_);
v___x_479_ = v_reuseFailAlloc_480_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
return v___x_479_;
}
}
else
{
lean_object* v_v_481_; lean_object* v___x_482_; lean_object* v_xs_x27_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_487_; 
v_v_481_ = lean_array_fget(v_tail_462_, v___x_475_);
v___x_482_ = lean_box(0);
v_xs_x27_483_ = lean_array_fset(v_tail_462_, v___x_475_, v___x_482_);
v___x_484_ = lean_apply_1(v_f_460_, v_v_481_);
v___x_485_ = lean_array_fset(v_xs_x27_483_, v___x_475_, v___x_484_);
lean_dec(v___x_475_);
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 1, v___x_485_);
v___x_487_ = v___x_467_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_488_; 
v_reuseFailAlloc_488_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_488_, 0, v_root_461_);
lean_ctor_set(v_reuseFailAlloc_488_, 1, v___x_485_);
lean_ctor_set(v_reuseFailAlloc_488_, 2, v_size_463_);
lean_ctor_set(v_reuseFailAlloc_488_, 3, v_tailOff_465_);
lean_ctor_set_usize(v_reuseFailAlloc_488_, 4, v_shift_464_);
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
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___redArg___boxed(lean_object* v_t_490_, lean_object* v_i_491_, lean_object* v_f_492_){
_start:
{
lean_object* v_res_493_; 
v_res_493_ = l_Lean_PersistentArray_modify___redArg(v_t_490_, v_i_491_, v_f_492_);
lean_dec(v_i_491_);
return v_res_493_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify(lean_object* v_00_u03b1_494_, lean_object* v_inst_495_, lean_object* v_t_496_, lean_object* v_i_497_, lean_object* v_f_498_){
_start:
{
lean_object* v___x_499_; 
v___x_499_ = l_Lean_PersistentArray_modify___redArg(v_t_496_, v_i_497_, v_f_498_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___boxed(lean_object* v_00_u03b1_500_, lean_object* v_inst_501_, lean_object* v_t_502_, lean_object* v_i_503_, lean_object* v_f_504_){
_start:
{
lean_object* v_res_505_; 
v_res_505_ = l_Lean_PersistentArray_modify(v_00_u03b1_500_, v_inst_501_, v_t_502_, v_i_503_, v_f_504_);
lean_dec(v_i_503_);
lean_dec(v_inst_501_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewPath___redArg(size_t v_shift_506_, lean_object* v_a_507_){
_start:
{
size_t v___x_508_; uint8_t v___x_509_; 
v___x_508_ = ((size_t)0ULL);
v___x_509_ = lean_usize_dec_eq(v_shift_506_, v___x_508_);
if (v___x_509_ == 0)
{
lean_object* v___x_510_; size_t v___x_511_; size_t v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_510_ = lean_obj_once(&l_Lean_PersistentArray_mkEmptyArray___closed__0, &l_Lean_PersistentArray_mkEmptyArray___closed__0_once, _init_l_Lean_PersistentArray_mkEmptyArray___closed__0);
v___x_511_ = ((size_t)5ULL);
v___x_512_ = lean_usize_sub(v_shift_506_, v___x_511_);
v___x_513_ = l_Lean_PersistentArray_mkNewPath___redArg(v___x_512_, v_a_507_);
v___x_514_ = lean_array_push(v___x_510_, v___x_513_);
v___x_515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_515_, 0, v___x_514_);
return v___x_515_;
}
else
{
lean_object* v___x_516_; 
v___x_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_516_, 0, v_a_507_);
return v___x_516_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewPath___redArg___boxed(lean_object* v_shift_517_, lean_object* v_a_518_){
_start:
{
size_t v_shift_boxed_519_; lean_object* v_res_520_; 
v_shift_boxed_519_ = lean_unbox_usize(v_shift_517_);
lean_dec(v_shift_517_);
v_res_520_ = l_Lean_PersistentArray_mkNewPath___redArg(v_shift_boxed_519_, v_a_518_);
return v_res_520_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewPath(lean_object* v_00_u03b1_521_, size_t v_shift_522_, lean_object* v_a_523_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_Lean_PersistentArray_mkNewPath___redArg(v_shift_522_, v_a_523_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewPath___boxed(lean_object* v_00_u03b1_525_, lean_object* v_shift_526_, lean_object* v_a_527_){
_start:
{
size_t v_shift_boxed_528_; lean_object* v_res_529_; 
v_shift_boxed_528_ = lean_unbox_usize(v_shift_526_);
lean_dec(v_shift_526_);
v_res_529_ = l_Lean_PersistentArray_mkNewPath(v_00_u03b1_525_, v_shift_boxed_528_, v_a_527_);
return v_res_529_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_insertNewLeaf___redArg(lean_object* v_x_530_, size_t v_x_531_, size_t v_x_532_, lean_object* v_x_533_){
_start:
{
if (lean_obj_tag(v_x_530_) == 0)
{
lean_object* v_cs_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_568_; 
v_cs_534_ = lean_ctor_get(v_x_530_, 0);
v_isSharedCheck_568_ = !lean_is_exclusive(v_x_530_);
if (v_isSharedCheck_568_ == 0)
{
v___x_536_ = v_x_530_;
v_isShared_537_ = v_isSharedCheck_568_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_cs_534_);
lean_dec(v_x_530_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_568_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
size_t v___x_538_; uint8_t v___x_539_; 
v___x_538_ = ((size_t)32ULL);
v___x_539_ = lean_usize_dec_lt(v_x_531_, v___x_538_);
if (v___x_539_ == 0)
{
size_t v_j_540_; size_t v___x_541_; size_t v___x_542_; size_t v___x_543_; size_t v_shift_544_; lean_object* v___x_545_; lean_object* v___x_546_; uint8_t v___x_547_; 
v_j_540_ = lean_usize_shift_right(v_x_531_, v_x_532_);
v___x_541_ = ((size_t)1ULL);
v___x_542_ = lean_usize_shift_left(v___x_541_, v_x_532_);
v___x_543_ = ((size_t)5ULL);
v_shift_544_ = lean_usize_sub(v_x_532_, v___x_543_);
v___x_545_ = lean_usize_to_nat(v_j_540_);
v___x_546_ = lean_array_get_size(v_cs_534_);
v___x_547_ = lean_nat_dec_lt(v___x_545_, v___x_546_);
lean_dec(v___x_545_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_551_; 
v___x_548_ = l_Lean_PersistentArray_mkNewPath___redArg(v_shift_544_, v_x_533_);
v___x_549_ = lean_array_push(v_cs_534_, v___x_548_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 0, v___x_549_);
v___x_551_ = v___x_536_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v___x_549_);
v___x_551_ = v_reuseFailAlloc_552_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
return v___x_551_;
}
}
else
{
size_t v___x_553_; size_t v_i_554_; lean_object* v_v_555_; lean_object* v___x_556_; lean_object* v_xs_x27_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_561_; 
v___x_553_ = lean_usize_sub(v___x_542_, v___x_541_);
v_i_554_ = lean_usize_land(v_x_531_, v___x_553_);
v_v_555_ = lean_array_uget(v_cs_534_, v_j_540_);
v___x_556_ = lean_box(0);
v_xs_x27_557_ = lean_array_uset(v_cs_534_, v_j_540_, v___x_556_);
v___x_558_ = l_Lean_PersistentArray_insertNewLeaf___redArg(v_v_555_, v_i_554_, v_shift_544_, v_x_533_);
v___x_559_ = lean_array_uset(v_xs_x27_557_, v_j_540_, v___x_558_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 0, v___x_559_);
v___x_561_ = v___x_536_;
goto v_reusejp_560_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v___x_559_);
v___x_561_ = v_reuseFailAlloc_562_;
goto v_reusejp_560_;
}
v_reusejp_560_:
{
return v___x_561_;
}
}
}
else
{
lean_object* v___x_564_; 
if (v_isShared_537_ == 0)
{
lean_ctor_set_tag(v___x_536_, 1);
lean_ctor_set(v___x_536_, 0, v_x_533_);
v___x_564_ = v___x_536_;
goto v_reusejp_563_;
}
else
{
lean_object* v_reuseFailAlloc_567_; 
v_reuseFailAlloc_567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_567_, 0, v_x_533_);
v___x_564_ = v_reuseFailAlloc_567_;
goto v_reusejp_563_;
}
v_reusejp_563_:
{
lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_565_ = lean_array_push(v_cs_534_, v___x_564_);
v___x_566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
return v___x_566_;
}
}
}
}
else
{
lean_dec_ref(v_x_533_);
return v_x_530_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_insertNewLeaf___redArg___boxed(lean_object* v_x_569_, lean_object* v_x_570_, lean_object* v_x_571_, lean_object* v_x_572_){
_start:
{
size_t v_x_102__boxed_573_; size_t v_x_103__boxed_574_; lean_object* v_res_575_; 
v_x_102__boxed_573_ = lean_unbox_usize(v_x_570_);
lean_dec(v_x_570_);
v_x_103__boxed_574_ = lean_unbox_usize(v_x_571_);
lean_dec(v_x_571_);
v_res_575_ = l_Lean_PersistentArray_insertNewLeaf___redArg(v_x_569_, v_x_102__boxed_573_, v_x_103__boxed_574_, v_x_572_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_insertNewLeaf(lean_object* v_00_u03b1_576_, lean_object* v_x_577_, size_t v_x_578_, size_t v_x_579_, lean_object* v_x_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l_Lean_PersistentArray_insertNewLeaf___redArg(v_x_577_, v_x_578_, v_x_579_, v_x_580_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_insertNewLeaf___boxed(lean_object* v_00_u03b1_582_, lean_object* v_x_583_, lean_object* v_x_584_, lean_object* v_x_585_, lean_object* v_x_586_){
_start:
{
size_t v_x_174__boxed_587_; size_t v_x_175__boxed_588_; lean_object* v_res_589_; 
v_x_174__boxed_587_ = lean_unbox_usize(v_x_584_);
lean_dec(v_x_584_);
v_x_175__boxed_588_ = lean_unbox_usize(v_x_585_);
lean_dec(v_x_585_);
v_res_589_ = l_Lean_PersistentArray_insertNewLeaf(v_00_u03b1_582_, v_x_583_, v_x_174__boxed_587_, v_x_175__boxed_588_, v_x_586_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewTail___redArg(lean_object* v_t_592_){
_start:
{
lean_object* v_root_593_; lean_object* v_tail_594_; lean_object* v_size_595_; size_t v_shift_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_623_; 
v_root_593_ = lean_ctor_get(v_t_592_, 0);
v_tail_594_ = lean_ctor_get(v_t_592_, 1);
v_size_595_ = lean_ctor_get(v_t_592_, 2);
v_shift_596_ = lean_ctor_get_usize(v_t_592_, 4);
v_isSharedCheck_623_ = !lean_is_exclusive(v_t_592_);
if (v_isSharedCheck_623_ == 0)
{
lean_object* v_unused_624_; 
v_unused_624_ = lean_ctor_get(v_t_592_, 3);
lean_dec(v_unused_624_);
v___x_598_ = v_t_592_;
v_isShared_599_ = v_isSharedCheck_623_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_size_595_);
lean_inc(v_tail_594_);
lean_inc(v_root_593_);
lean_dec(v_t_592_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_623_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
size_t v___x_600_; size_t v___x_601_; size_t v___x_602_; size_t v___x_603_; lean_object* v___x_604_; uint8_t v___x_605_; 
v___x_600_ = ((size_t)1ULL);
v___x_601_ = ((size_t)5ULL);
v___x_602_ = lean_usize_add(v_shift_596_, v___x_601_);
v___x_603_ = lean_usize_shift_left(v___x_600_, v___x_602_);
v___x_604_ = lean_usize_to_nat(v___x_603_);
v___x_605_ = lean_nat_dec_le(v_size_595_, v___x_604_);
lean_dec(v___x_604_);
if (v___x_605_ == 0)
{
lean_object* v___x_606_; lean_object* v_n_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_613_; 
v___x_606_ = lean_obj_once(&l_Lean_PersistentArray_mkEmptyArray___closed__0, &l_Lean_PersistentArray_mkEmptyArray___closed__0_once, _init_l_Lean_PersistentArray_mkEmptyArray___closed__0);
v_n_607_ = lean_array_push(v___x_606_, v_root_593_);
v___x_608_ = l_Lean_PersistentArray_mkNewPath___redArg(v_shift_596_, v_tail_594_);
v___x_609_ = lean_array_push(v_n_607_, v___x_608_);
v___x_610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_610_, 0, v___x_609_);
v___x_611_ = ((lean_object*)(l_Lean_PersistentArray_mkNewTail___redArg___closed__0));
lean_inc(v_size_595_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 3, v_size_595_);
lean_ctor_set(v___x_598_, 1, v___x_611_);
lean_ctor_set(v___x_598_, 0, v___x_610_);
v___x_613_ = v___x_598_;
goto v_reusejp_612_;
}
else
{
lean_object* v_reuseFailAlloc_614_; 
v_reuseFailAlloc_614_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_614_, 0, v___x_610_);
lean_ctor_set(v_reuseFailAlloc_614_, 1, v___x_611_);
lean_ctor_set(v_reuseFailAlloc_614_, 2, v_size_595_);
lean_ctor_set(v_reuseFailAlloc_614_, 3, v_size_595_);
v___x_613_ = v_reuseFailAlloc_614_;
goto v_reusejp_612_;
}
v_reusejp_612_:
{
lean_ctor_set_usize(v___x_613_, 4, v___x_602_);
return v___x_613_;
}
}
else
{
lean_object* v___x_615_; lean_object* v___x_616_; size_t v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_621_; 
v___x_615_ = lean_unsigned_to_nat(1u);
v___x_616_ = lean_nat_sub(v_size_595_, v___x_615_);
v___x_617_ = lean_usize_of_nat(v___x_616_);
lean_dec(v___x_616_);
v___x_618_ = l_Lean_PersistentArray_insertNewLeaf___redArg(v_root_593_, v___x_617_, v_shift_596_, v_tail_594_);
v___x_619_ = lean_obj_once(&l_Lean_PersistentArray_mkEmptyArray___closed__0, &l_Lean_PersistentArray_mkEmptyArray___closed__0_once, _init_l_Lean_PersistentArray_mkEmptyArray___closed__0);
lean_inc(v_size_595_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 3, v_size_595_);
lean_ctor_set(v___x_598_, 1, v___x_619_);
lean_ctor_set(v___x_598_, 0, v___x_618_);
v___x_621_ = v___x_598_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v___x_618_);
lean_ctor_set(v_reuseFailAlloc_622_, 1, v___x_619_);
lean_ctor_set(v_reuseFailAlloc_622_, 2, v_size_595_);
lean_ctor_set(v_reuseFailAlloc_622_, 3, v_size_595_);
lean_ctor_set_usize(v_reuseFailAlloc_622_, 4, v_shift_596_);
v___x_621_ = v_reuseFailAlloc_622_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
return v___x_621_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mkNewTail(lean_object* v_00_u03b1_625_, lean_object* v_t_626_){
_start:
{
lean_object* v___x_627_; 
v___x_627_ = l_Lean_PersistentArray_mkNewTail___redArg(v_t_626_);
return v___x_627_;
}
}
static lean_object* _init_l_Lean_PersistentArray_tooBig___closed__0(void){
_start:
{
lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_628_ = l_System_Platform_numBits;
v___x_629_ = lean_unsigned_to_nat(2u);
v___x_630_ = lean_nat_pow(v___x_629_, v___x_628_);
return v___x_630_;
}
}
static lean_object* _init_l_Lean_PersistentArray_tooBig___closed__1(void){
_start:
{
lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; 
v___x_631_ = lean_unsigned_to_nat(3u);
v___x_632_ = lean_obj_once(&l_Lean_PersistentArray_tooBig___closed__0, &l_Lean_PersistentArray_tooBig___closed__0_once, _init_l_Lean_PersistentArray_tooBig___closed__0);
v___x_633_ = lean_nat_shiftr(v___x_632_, v___x_631_);
return v___x_633_;
}
}
static lean_object* _init_l_Lean_PersistentArray_tooBig(void){
_start:
{
lean_object* v___x_634_; 
v___x_634_ = lean_obj_once(&l_Lean_PersistentArray_tooBig___closed__1, &l_Lean_PersistentArray_tooBig___closed__1_once, _init_l_Lean_PersistentArray_tooBig___closed__1);
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_push___redArg(lean_object* v_t_635_, lean_object* v_a_636_){
_start:
{
lean_object* v_root_637_; lean_object* v_tail_638_; lean_object* v_size_639_; size_t v_shift_640_; lean_object* v_tailOff_641_; lean_object* v___x_643_; uint8_t v_isShared_644_; uint8_t v_isSharedCheck_657_; 
v_root_637_ = lean_ctor_get(v_t_635_, 0);
v_tail_638_ = lean_ctor_get(v_t_635_, 1);
v_size_639_ = lean_ctor_get(v_t_635_, 2);
v_shift_640_ = lean_ctor_get_usize(v_t_635_, 4);
v_tailOff_641_ = lean_ctor_get(v_t_635_, 3);
v_isSharedCheck_657_ = !lean_is_exclusive(v_t_635_);
if (v_isSharedCheck_657_ == 0)
{
v___x_643_ = v_t_635_;
v_isShared_644_ = v_isSharedCheck_657_;
goto v_resetjp_642_;
}
else
{
lean_inc(v_tailOff_641_);
lean_inc(v_size_639_);
lean_inc(v_tail_638_);
lean_inc(v_root_637_);
lean_dec(v_t_635_);
v___x_643_ = lean_box(0);
v_isShared_644_ = v_isSharedCheck_657_;
goto v_resetjp_642_;
}
v_resetjp_642_:
{
lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v_r_649_; 
v___x_645_ = lean_array_push(v_tail_638_, v_a_636_);
v___x_646_ = lean_unsigned_to_nat(1u);
v___x_647_ = lean_nat_add(v_size_639_, v___x_646_);
lean_inc_ref(v___x_645_);
if (v_isShared_644_ == 0)
{
lean_ctor_set(v___x_643_, 2, v___x_647_);
lean_ctor_set(v___x_643_, 1, v___x_645_);
v_r_649_ = v___x_643_;
goto v_reusejp_648_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v_root_637_);
lean_ctor_set(v_reuseFailAlloc_656_, 1, v___x_645_);
lean_ctor_set(v_reuseFailAlloc_656_, 2, v___x_647_);
lean_ctor_set(v_reuseFailAlloc_656_, 3, v_tailOff_641_);
lean_ctor_set_usize(v_reuseFailAlloc_656_, 4, v_shift_640_);
v_r_649_ = v_reuseFailAlloc_656_;
goto v_reusejp_648_;
}
v_reusejp_648_:
{
lean_object* v___x_650_; lean_object* v___x_651_; uint8_t v___x_652_; 
v___x_650_ = lean_array_get_size(v___x_645_);
lean_dec_ref(v___x_645_);
v___x_651_ = lean_unsigned_to_nat(32u);
v___x_652_ = lean_nat_dec_lt(v___x_650_, v___x_651_);
if (v___x_652_ == 0)
{
lean_object* v___x_653_; uint8_t v___x_654_; 
v___x_653_ = l_Lean_PersistentArray_tooBig;
v___x_654_ = lean_nat_dec_le(v___x_653_, v_size_639_);
lean_dec(v_size_639_);
if (v___x_654_ == 0)
{
lean_object* v___x_655_; 
v___x_655_ = l_Lean_PersistentArray_mkNewTail___redArg(v_r_649_);
return v___x_655_;
}
else
{
return v_r_649_;
}
}
else
{
lean_dec(v_size_639_);
return v_r_649_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_push(lean_object* v_00_u03b1_658_, lean_object* v_t_659_, lean_object* v_a_660_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = l_Lean_PersistentArray_push___redArg(v_t_659_, v_a_660_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_rightpad_go___redArg(lean_object* v_a_662_, lean_object* v_a_663_, lean_object* v_a_664_){
_start:
{
lean_object* v_zero_665_; uint8_t v_isZero_666_; 
v_zero_665_ = lean_unsigned_to_nat(0u);
v_isZero_666_ = lean_nat_dec_eq(v_a_663_, v_zero_665_);
if (v_isZero_666_ == 1)
{
lean_dec(v_a_663_);
lean_dec(v_a_662_);
return v_a_664_;
}
else
{
lean_object* v_one_667_; lean_object* v_n_668_; lean_object* v___x_669_; 
v_one_667_ = lean_unsigned_to_nat(1u);
v_n_668_ = lean_nat_sub(v_a_663_, v_one_667_);
lean_dec(v_a_663_);
lean_inc(v_a_662_);
v___x_669_ = l_Lean_PersistentArray_push___redArg(v_a_664_, v_a_662_);
v_a_663_ = v_n_668_;
v_a_664_ = v___x_669_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_rightpad_go(lean_object* v_00_u03b1_671_, lean_object* v_a_672_, lean_object* v_a_673_, lean_object* v_a_674_){
_start:
{
lean_object* v___x_675_; 
v___x_675_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_rightpad_go___redArg(v_a_672_, v_a_673_, v_a_674_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_rightpad___redArg(lean_object* v_n_676_, lean_object* v_a_677_, lean_object* v_t_678_){
_start:
{
lean_object* v_size_679_; lean_object* v___x_680_; lean_object* v___x_681_; 
v_size_679_ = lean_ctor_get(v_t_678_, 2);
v___x_680_ = lean_nat_sub(v_n_676_, v_size_679_);
v___x_681_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_rightpad_go___redArg(v_a_677_, v___x_680_, v_t_678_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_rightpad___redArg___boxed(lean_object* v_n_682_, lean_object* v_a_683_, lean_object* v_t_684_){
_start:
{
lean_object* v_res_685_; 
v_res_685_ = l_Lean_PersistentArray_rightpad___redArg(v_n_682_, v_a_683_, v_t_684_);
lean_dec(v_n_682_);
return v_res_685_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_rightpad(lean_object* v_00_u03b1_686_, lean_object* v_n_687_, lean_object* v_a_688_, lean_object* v_t_689_){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = l_Lean_PersistentArray_rightpad___redArg(v_n_687_, v_a_688_, v_t_689_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_rightpad___boxed(lean_object* v_00_u03b1_691_, lean_object* v_n_692_, lean_object* v_a_693_, lean_object* v_t_694_){
_start:
{
lean_object* v_res_695_; 
v_res_695_ = l_Lean_PersistentArray_rightpad(v_00_u03b1_691_, v_n_692_, v_a_693_, v_t_694_);
lean_dec(v_n_692_);
return v_res_695_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___redArg(){
_start:
{
lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_697_ = lean_unsigned_to_nat(32u);
v___x_698_ = lean_mk_empty_array_with_capacity(v___x_697_);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___redArg___boxed(lean_object* v___dummy_699_){
_start:
{
lean_object* v_res_700_; 
v_res_700_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___redArg();
return v_res_700_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0(void){
_start:
{
lean_object* v___x_701_; 
v___x_701_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___redArg();
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray(lean_object* v_00_u03b1_702_){
_start:
{
lean_object* v___x_703_; 
v___x_703_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0);
return v___x_703_;
}
}
static lean_object* _init_l_Lean_PersistentArray_popLeaf___redArg___closed__0(void){
_start:
{
lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_704_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0);
v___x_705_ = lean_box(0);
v___x_706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_706_, 0, v___x_705_);
lean_ctor_set(v___x_706_, 1, v___x_704_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_popLeaf___redArg(lean_object* v_x_707_){
_start:
{
if (lean_obj_tag(v_x_707_) == 0)
{
lean_object* v_cs_708_; lean_object* v___x_710_; uint8_t v_isShared_711_; uint8_t v_isSharedCheck_758_; 
v_cs_708_ = lean_ctor_get(v_x_707_, 0);
v_isSharedCheck_758_ = !lean_is_exclusive(v_x_707_);
if (v_isSharedCheck_758_ == 0)
{
v___x_710_ = v_x_707_;
v_isShared_711_ = v_isSharedCheck_758_;
goto v_resetjp_709_;
}
else
{
lean_inc(v_cs_708_);
lean_dec(v_x_707_);
v___x_710_ = lean_box(0);
v_isShared_711_ = v_isSharedCheck_758_;
goto v_resetjp_709_;
}
v_resetjp_709_:
{
lean_object* v___x_712_; lean_object* v___x_713_; uint8_t v___x_714_; 
v___x_712_ = lean_array_get_size(v_cs_708_);
v___x_713_ = lean_unsigned_to_nat(0u);
v___x_714_ = lean_nat_dec_eq(v___x_712_, v___x_713_);
if (v___x_714_ == 0)
{
lean_object* v___x_715_; lean_object* v_idx_716_; lean_object* v_last_717_; lean_object* v___x_718_; lean_object* v_fst_719_; 
v___x_715_ = lean_unsigned_to_nat(1u);
v_idx_716_ = lean_nat_sub(v___x_712_, v___x_715_);
v_last_717_ = lean_array_fget_borrowed(v_cs_708_, v_idx_716_);
lean_inc(v_last_717_);
v___x_718_ = l_Lean_PersistentArray_popLeaf___redArg(v_last_717_);
v_fst_719_ = lean_ctor_get(v___x_718_, 0);
lean_inc(v_fst_719_);
if (lean_obj_tag(v_fst_719_) == 0)
{
lean_object* v___x_721_; uint8_t v_isShared_722_; uint8_t v_isSharedCheck_727_; 
lean_dec(v_idx_716_);
lean_del_object(v___x_710_);
lean_dec_ref(v_cs_708_);
v_isSharedCheck_727_ = !lean_is_exclusive(v___x_718_);
if (v_isSharedCheck_727_ == 0)
{
lean_object* v_unused_728_; lean_object* v_unused_729_; 
v_unused_728_ = lean_ctor_get(v___x_718_, 1);
lean_dec(v_unused_728_);
v_unused_729_ = lean_ctor_get(v___x_718_, 0);
lean_dec(v_unused_729_);
v___x_721_ = v___x_718_;
v_isShared_722_ = v_isSharedCheck_727_;
goto v_resetjp_720_;
}
else
{
lean_dec(v___x_718_);
v___x_721_ = lean_box(0);
v_isShared_722_ = v_isSharedCheck_727_;
goto v_resetjp_720_;
}
v_resetjp_720_:
{
lean_object* v___x_723_; lean_object* v___x_725_; 
v___x_723_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0);
if (v_isShared_722_ == 0)
{
lean_ctor_set(v___x_721_, 1, v___x_723_);
v___x_725_ = v___x_721_;
goto v_reusejp_724_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v_fst_719_);
lean_ctor_set(v_reuseFailAlloc_726_, 1, v___x_723_);
v___x_725_ = v_reuseFailAlloc_726_;
goto v_reusejp_724_;
}
v_reusejp_724_:
{
return v___x_725_;
}
}
}
else
{
lean_object* v_snd_730_; lean_object* v___x_732_; uint8_t v_isShared_733_; uint8_t v_isSharedCheck_755_; 
v_snd_730_ = lean_ctor_get(v___x_718_, 1);
v_isSharedCheck_755_ = !lean_is_exclusive(v___x_718_);
if (v_isSharedCheck_755_ == 0)
{
lean_object* v_unused_756_; 
v_unused_756_ = lean_ctor_get(v___x_718_, 0);
lean_dec(v_unused_756_);
v___x_732_ = v___x_718_;
v_isShared_733_ = v_isSharedCheck_755_;
goto v_resetjp_731_;
}
else
{
lean_inc(v_snd_730_);
lean_dec(v___x_718_);
v___x_732_ = lean_box(0);
v_isShared_733_ = v_isSharedCheck_755_;
goto v_resetjp_731_;
}
v_resetjp_731_:
{
lean_object* v___x_734_; lean_object* v_cs_x27_735_; lean_object* v___x_736_; uint8_t v___x_737_; 
v___x_734_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
v_cs_x27_735_ = lean_array_fset(v_cs_708_, v_idx_716_, v___x_734_);
v___x_736_ = lean_array_get_size(v_snd_730_);
v___x_737_ = lean_nat_dec_eq(v___x_736_, v___x_713_);
if (v___x_737_ == 0)
{
lean_object* v___x_739_; 
if (v_isShared_711_ == 0)
{
lean_ctor_set(v___x_710_, 0, v_snd_730_);
v___x_739_ = v___x_710_;
goto v_reusejp_738_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v_snd_730_);
v___x_739_ = v_reuseFailAlloc_744_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
lean_object* v___x_740_; lean_object* v___x_742_; 
v___x_740_ = lean_array_fset(v_cs_x27_735_, v_idx_716_, v___x_739_);
lean_dec(v_idx_716_);
if (v_isShared_733_ == 0)
{
lean_ctor_set(v___x_732_, 1, v___x_740_);
v___x_742_ = v___x_732_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v_fst_719_);
lean_ctor_set(v_reuseFailAlloc_743_, 1, v___x_740_);
v___x_742_ = v_reuseFailAlloc_743_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
return v___x_742_;
}
}
}
else
{
lean_object* v_cs_x27_745_; lean_object* v___x_746_; uint8_t v___x_747_; 
lean_dec(v_snd_730_);
lean_dec(v_idx_716_);
lean_del_object(v___x_710_);
v_cs_x27_745_ = lean_array_pop(v_cs_x27_735_);
v___x_746_ = lean_array_get_size(v_cs_x27_745_);
v___x_747_ = lean_nat_dec_eq(v___x_746_, v___x_713_);
if (v___x_747_ == 0)
{
lean_object* v___x_749_; 
if (v_isShared_733_ == 0)
{
lean_ctor_set(v___x_732_, 1, v_cs_x27_745_);
v___x_749_ = v___x_732_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_750_; 
v_reuseFailAlloc_750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_750_, 0, v_fst_719_);
lean_ctor_set(v_reuseFailAlloc_750_, 1, v_cs_x27_745_);
v___x_749_ = v_reuseFailAlloc_750_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
return v___x_749_;
}
}
else
{
lean_object* v___x_751_; lean_object* v___x_753_; 
lean_dec_ref(v_cs_x27_745_);
v___x_751_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0);
if (v_isShared_733_ == 0)
{
lean_ctor_set(v___x_732_, 1, v___x_751_);
v___x_753_ = v___x_732_;
goto v_reusejp_752_;
}
else
{
lean_object* v_reuseFailAlloc_754_; 
v_reuseFailAlloc_754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_754_, 0, v_fst_719_);
lean_ctor_set(v_reuseFailAlloc_754_, 1, v___x_751_);
v___x_753_ = v_reuseFailAlloc_754_;
goto v_reusejp_752_;
}
v_reusejp_752_:
{
return v___x_753_;
}
}
}
}
}
}
else
{
lean_object* v___x_757_; 
lean_del_object(v___x_710_);
lean_dec_ref(v_cs_708_);
v___x_757_ = lean_obj_once(&l_Lean_PersistentArray_popLeaf___redArg___closed__0, &l_Lean_PersistentArray_popLeaf___redArg___closed__0_once, _init_l_Lean_PersistentArray_popLeaf___redArg___closed__0);
return v___x_757_;
}
}
}
else
{
lean_object* v_vs_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; 
v_vs_759_ = lean_ctor_get(v_x_707_, 0);
lean_inc_ref(v_vs_759_);
lean_dec_ref_known(v_x_707_, 1);
v___x_760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_760_, 0, v_vs_759_);
v___x_761_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_emptyArray___closed__0);
v___x_762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_762_, 0, v___x_760_);
lean_ctor_set(v___x_762_, 1, v___x_761_);
return v___x_762_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_popLeaf(lean_object* v_00_u03b1_763_, lean_object* v_x_764_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = l_Lean_PersistentArray_popLeaf___redArg(v_x_764_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_pop___redArg(lean_object* v_t_766_){
_start:
{
lean_object* v_root_767_; lean_object* v_tail_768_; lean_object* v_size_769_; size_t v_shift_770_; lean_object* v_tailOff_771_; lean_object* v___x_772_; lean_object* v___x_773_; uint8_t v___x_774_; 
v_root_767_ = lean_ctor_get(v_t_766_, 0);
v_tail_768_ = lean_ctor_get(v_t_766_, 1);
v_size_769_ = lean_ctor_get(v_t_766_, 2);
v_shift_770_ = lean_ctor_get_usize(v_t_766_, 4);
v_tailOff_771_ = lean_ctor_get(v_t_766_, 3);
v___x_772_ = lean_unsigned_to_nat(0u);
v___x_773_ = lean_array_get_size(v_tail_768_);
v___x_774_ = lean_nat_dec_lt(v___x_772_, v___x_773_);
if (v___x_774_ == 0)
{
lean_object* v___x_775_; lean_object* v_fst_776_; 
lean_inc_ref(v_root_767_);
v___x_775_ = l_Lean_PersistentArray_popLeaf___redArg(v_root_767_);
v_fst_776_ = lean_ctor_get(v___x_775_, 0);
lean_inc(v_fst_776_);
if (lean_obj_tag(v_fst_776_) == 0)
{
lean_dec_ref(v___x_775_);
return v_t_766_;
}
else
{
lean_object* v___x_778_; uint8_t v_isShared_779_; uint8_t v_isSharedCheck_805_; 
lean_inc(v_size_769_);
v_isSharedCheck_805_ = !lean_is_exclusive(v_t_766_);
if (v_isSharedCheck_805_ == 0)
{
lean_object* v_unused_806_; lean_object* v_unused_807_; lean_object* v_unused_808_; lean_object* v_unused_809_; 
v_unused_806_ = lean_ctor_get(v_t_766_, 3);
lean_dec(v_unused_806_);
v_unused_807_ = lean_ctor_get(v_t_766_, 2);
lean_dec(v_unused_807_);
v_unused_808_ = lean_ctor_get(v_t_766_, 1);
lean_dec(v_unused_808_);
v_unused_809_ = lean_ctor_get(v_t_766_, 0);
lean_dec(v_unused_809_);
v___x_778_ = v_t_766_;
v_isShared_779_ = v_isSharedCheck_805_;
goto v_resetjp_777_;
}
else
{
lean_dec(v_t_766_);
v___x_778_ = lean_box(0);
v_isShared_779_ = v_isSharedCheck_805_;
goto v_resetjp_777_;
}
v_resetjp_777_:
{
lean_object* v_snd_780_; lean_object* v_val_781_; lean_object* v___x_783_; uint8_t v_isShared_784_; uint8_t v_isSharedCheck_804_; 
v_snd_780_ = lean_ctor_get(v___x_775_, 1);
lean_inc(v_snd_780_);
lean_dec_ref(v___x_775_);
v_val_781_ = lean_ctor_get(v_fst_776_, 0);
v_isSharedCheck_804_ = !lean_is_exclusive(v_fst_776_);
if (v_isSharedCheck_804_ == 0)
{
v___x_783_ = v_fst_776_;
v_isShared_784_ = v_isSharedCheck_804_;
goto v_resetjp_782_;
}
else
{
lean_inc(v_val_781_);
lean_dec(v_fst_776_);
v___x_783_ = lean_box(0);
v_isShared_784_ = v_isSharedCheck_804_;
goto v_resetjp_782_;
}
v_resetjp_782_:
{
lean_object* v_last_785_; lean_object* v___x_786_; lean_object* v_newSize_787_; lean_object* v___x_788_; lean_object* v_newTailOff_789_; lean_object* v___x_797_; uint8_t v___x_798_; 
v_last_785_ = lean_array_pop(v_val_781_);
v___x_786_ = lean_unsigned_to_nat(1u);
v_newSize_787_ = lean_nat_sub(v_size_769_, v___x_786_);
lean_dec(v_size_769_);
v___x_788_ = lean_array_get_size(v_last_785_);
v_newTailOff_789_ = lean_nat_sub(v_newSize_787_, v___x_788_);
v___x_797_ = lean_array_get_size(v_snd_780_);
v___x_798_ = lean_nat_dec_eq(v___x_797_, v___x_786_);
if (v___x_798_ == 0)
{
goto v___jp_790_;
}
else
{
lean_object* v___x_799_; uint8_t v___x_800_; 
v___x_799_ = lean_array_fget_borrowed(v_snd_780_, v___x_772_);
v___x_800_ = l_Lean_PersistentArrayNode_isNode___redArg(v___x_799_);
if (v___x_800_ == 0)
{
goto v___jp_790_;
}
else
{
size_t v___x_801_; size_t v___x_802_; lean_object* v___x_803_; 
lean_inc(v___x_799_);
lean_del_object(v___x_783_);
lean_dec(v_snd_780_);
lean_del_object(v___x_778_);
v___x_801_ = ((size_t)5ULL);
v___x_802_ = lean_usize_sub(v_shift_770_, v___x_801_);
v___x_803_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_803_, 0, v___x_799_);
lean_ctor_set(v___x_803_, 1, v_last_785_);
lean_ctor_set(v___x_803_, 2, v_newSize_787_);
lean_ctor_set(v___x_803_, 3, v_newTailOff_789_);
lean_ctor_set_usize(v___x_803_, 4, v___x_802_);
return v___x_803_;
}
}
v___jp_790_:
{
lean_object* v___x_792_; 
if (v_isShared_784_ == 0)
{
lean_ctor_set_tag(v___x_783_, 0);
lean_ctor_set(v___x_783_, 0, v_snd_780_);
v___x_792_ = v___x_783_;
goto v_reusejp_791_;
}
else
{
lean_object* v_reuseFailAlloc_796_; 
v_reuseFailAlloc_796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_796_, 0, v_snd_780_);
v___x_792_ = v_reuseFailAlloc_796_;
goto v_reusejp_791_;
}
v_reusejp_791_:
{
lean_object* v___x_794_; 
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 3, v_newTailOff_789_);
lean_ctor_set(v___x_778_, 2, v_newSize_787_);
lean_ctor_set(v___x_778_, 1, v_last_785_);
lean_ctor_set(v___x_778_, 0, v___x_792_);
v___x_794_ = v___x_778_;
goto v_reusejp_793_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v___x_792_);
lean_ctor_set(v_reuseFailAlloc_795_, 1, v_last_785_);
lean_ctor_set(v_reuseFailAlloc_795_, 2, v_newSize_787_);
lean_ctor_set(v_reuseFailAlloc_795_, 3, v_newTailOff_789_);
lean_ctor_set_usize(v_reuseFailAlloc_795_, 4, v_shift_770_);
v___x_794_ = v_reuseFailAlloc_795_;
goto v_reusejp_793_;
}
v_reusejp_793_:
{
return v___x_794_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_819_; 
lean_inc(v_tailOff_771_);
lean_inc(v_size_769_);
lean_inc_ref(v_tail_768_);
lean_inc_ref(v_root_767_);
v_isSharedCheck_819_ = !lean_is_exclusive(v_t_766_);
if (v_isSharedCheck_819_ == 0)
{
lean_object* v_unused_820_; lean_object* v_unused_821_; lean_object* v_unused_822_; lean_object* v_unused_823_; 
v_unused_820_ = lean_ctor_get(v_t_766_, 3);
lean_dec(v_unused_820_);
v_unused_821_ = lean_ctor_get(v_t_766_, 2);
lean_dec(v_unused_821_);
v_unused_822_ = lean_ctor_get(v_t_766_, 1);
lean_dec(v_unused_822_);
v_unused_823_ = lean_ctor_get(v_t_766_, 0);
lean_dec(v_unused_823_);
v___x_811_ = v_t_766_;
v_isShared_812_ = v_isSharedCheck_819_;
goto v_resetjp_810_;
}
else
{
lean_dec(v_t_766_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_819_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_817_; 
v___x_813_ = lean_array_pop(v_tail_768_);
v___x_814_ = lean_unsigned_to_nat(1u);
v___x_815_ = lean_nat_sub(v_size_769_, v___x_814_);
lean_dec(v_size_769_);
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 2, v___x_815_);
lean_ctor_set(v___x_811_, 1, v___x_813_);
v___x_817_ = v___x_811_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_818_; 
v_reuseFailAlloc_818_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_818_, 0, v_root_767_);
lean_ctor_set(v_reuseFailAlloc_818_, 1, v___x_813_);
lean_ctor_set(v_reuseFailAlloc_818_, 2, v___x_815_);
lean_ctor_set(v_reuseFailAlloc_818_, 3, v_tailOff_771_);
lean_ctor_set_usize(v_reuseFailAlloc_818_, 4, v_shift_770_);
v___x_817_ = v_reuseFailAlloc_818_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
return v___x_817_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_pop(lean_object* v_00_u03b1_824_, lean_object* v_t_825_){
_start:
{
lean_object* v___x_826_; 
v___x_826_ = l_Lean_PersistentArray_pop___redArg(v_t_825_);
return v___x_826_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___redArg(lean_object* v_inst_827_, lean_object* v_f_828_, lean_object* v_x_829_, lean_object* v_x_830_){
_start:
{
if (lean_obj_tag(v_x_829_) == 0)
{
lean_object* v_toApplicative_831_; lean_object* v_cs_832_; lean_object* v_toPure_833_; lean_object* v___x_834_; lean_object* v___x_835_; uint8_t v___x_836_; 
v_toApplicative_831_ = lean_ctor_get(v_inst_827_, 0);
v_cs_832_ = lean_ctor_get(v_x_829_, 0);
lean_inc_ref(v_cs_832_);
lean_dec_ref_known(v_x_829_, 1);
v_toPure_833_ = lean_ctor_get(v_toApplicative_831_, 1);
v___x_834_ = lean_unsigned_to_nat(0u);
v___x_835_ = lean_array_get_size(v_cs_832_);
v___x_836_ = lean_nat_dec_lt(v___x_834_, v___x_835_);
if (v___x_836_ == 0)
{
lean_object* v___x_837_; 
lean_inc(v_toPure_833_);
lean_dec_ref(v_cs_832_);
lean_dec(v_f_828_);
lean_dec_ref(v_inst_827_);
v___x_837_ = lean_apply_2(v_toPure_833_, lean_box(0), v_x_830_);
return v___x_837_;
}
else
{
lean_object* v___f_838_; size_t v___x_839_; size_t v___x_840_; lean_object* v___x_841_; 
lean_inc_ref(v_inst_827_);
v___f_838_ = lean_alloc_closure((void*)(l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___redArg___lam__0), 4, 2);
lean_closure_set(v___f_838_, 0, v_inst_827_);
lean_closure_set(v___f_838_, 1, v_f_828_);
v___x_839_ = ((size_t)0ULL);
v___x_840_ = lean_usize_of_nat(v___x_835_);
v___x_841_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_827_, v___f_838_, v_cs_832_, v___x_839_, v___x_840_, v_x_830_);
return v___x_841_;
}
}
else
{
lean_object* v_toApplicative_842_; lean_object* v_vs_843_; lean_object* v_toPure_844_; lean_object* v___x_845_; lean_object* v___x_846_; uint8_t v___x_847_; 
v_toApplicative_842_ = lean_ctor_get(v_inst_827_, 0);
v_vs_843_ = lean_ctor_get(v_x_829_, 0);
lean_inc_ref(v_vs_843_);
lean_dec_ref_known(v_x_829_, 1);
v_toPure_844_ = lean_ctor_get(v_toApplicative_842_, 1);
v___x_845_ = lean_unsigned_to_nat(0u);
v___x_846_ = lean_array_get_size(v_vs_843_);
v___x_847_ = lean_nat_dec_lt(v___x_845_, v___x_846_);
if (v___x_847_ == 0)
{
lean_object* v___x_848_; 
lean_inc(v_toPure_844_);
lean_dec_ref(v_vs_843_);
lean_dec(v_f_828_);
lean_dec_ref(v_inst_827_);
v___x_848_ = lean_apply_2(v_toPure_844_, lean_box(0), v_x_830_);
return v___x_848_;
}
else
{
size_t v___x_849_; size_t v___x_850_; lean_object* v___x_851_; 
v___x_849_ = ((size_t)0ULL);
v___x_850_ = lean_usize_of_nat(v___x_846_);
v___x_851_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_827_, v_f_828_, v_vs_843_, v___x_849_, v___x_850_, v_x_830_);
return v___x_851_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___redArg___lam__0(lean_object* v_inst_852_, lean_object* v_f_853_, lean_object* v_b_854_, lean_object* v_c_855_){
_start:
{
lean_object* v___x_856_; 
v___x_856_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___redArg(v_inst_852_, v_f_853_, v_c_855_, v_b_854_);
return v___x_856_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux(lean_object* v_00_u03b1_857_, lean_object* v_m_858_, lean_object* v_inst_859_, lean_object* v_00_u03b2_860_, lean_object* v_f_861_, lean_object* v_x_862_, lean_object* v_x_863_){
_start:
{
lean_object* v___x_864_; 
v___x_864_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___redArg(v_inst_859_, v_f_861_, v_x_862_, v_x_863_);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__1(lean_object* v_toApplicative_865_, lean_object* v_j_866_, lean_object* v_cs_867_, size_t v___x_868_, lean_object* v_inst_869_, lean_object* v___f_870_, lean_object* v_b_871_){
_start:
{
lean_object* v_toPure_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; uint8_t v___x_876_; 
v_toPure_872_ = lean_ctor_get(v_toApplicative_865_, 1);
lean_inc(v_toPure_872_);
lean_dec_ref(v_toApplicative_865_);
v___x_873_ = lean_unsigned_to_nat(1u);
v___x_874_ = lean_nat_add(v_j_866_, v___x_873_);
v___x_875_ = lean_array_get_size(v_cs_867_);
v___x_876_ = lean_nat_dec_lt(v___x_874_, v___x_875_);
lean_dec(v___x_874_);
if (v___x_876_ == 0)
{
lean_object* v___x_877_; 
lean_dec(v___f_870_);
lean_dec_ref(v_inst_869_);
lean_dec_ref(v_cs_867_);
v___x_877_ = lean_apply_2(v_toPure_872_, lean_box(0), v_b_871_);
return v___x_877_;
}
else
{
size_t v___x_878_; size_t v___x_879_; size_t v___x_880_; lean_object* v___x_881_; 
lean_dec(v_toPure_872_);
v___x_878_ = ((size_t)1ULL);
v___x_879_ = lean_usize_add(v___x_868_, v___x_878_);
v___x_880_ = lean_usize_of_nat(v___x_875_);
v___x_881_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_869_, v___f_870_, v_cs_867_, v___x_879_, v___x_880_, v_b_871_);
return v___x_881_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__1___boxed(lean_object* v_toApplicative_882_, lean_object* v_j_883_, lean_object* v_cs_884_, lean_object* v___x_885_, lean_object* v_inst_886_, lean_object* v___f_887_, lean_object* v_b_888_){
_start:
{
size_t v___x_201__boxed_889_; lean_object* v_res_890_; 
v___x_201__boxed_889_ = lean_unbox_usize(v___x_885_);
lean_dec(v___x_885_);
v_res_890_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__1(v_toApplicative_882_, v_j_883_, v_cs_884_, v___x_201__boxed_889_, v_inst_886_, v___f_887_, v_b_888_);
lean_dec(v_j_883_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__0(lean_object* v_cs_891_, size_t v___x_892_, lean_object* v_inst_893_, lean_object* v___f_894_, lean_object* v_b_895_){
_start:
{
lean_object* v___x_896_; size_t v___x_897_; size_t v___x_898_; size_t v___x_899_; lean_object* v___x_900_; 
v___x_896_ = lean_array_get_size(v_cs_891_);
v___x_897_ = ((size_t)1ULL);
v___x_898_ = lean_usize_add(v___x_892_, v___x_897_);
v___x_899_ = lean_usize_of_nat(v___x_896_);
v___x_900_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_893_, v___f_894_, v_cs_891_, v___x_898_, v___x_899_, v_b_895_);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__0___boxed(lean_object* v_cs_901_, lean_object* v___x_902_, lean_object* v_inst_903_, lean_object* v___f_904_, lean_object* v_b_905_){
_start:
{
size_t v___x_231__boxed_906_; lean_object* v_res_907_; 
v___x_231__boxed_906_ = lean_unbox_usize(v___x_902_);
lean_dec(v___x_902_);
v_res_907_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__0(v_cs_901_, v___x_231__boxed_906_, v_inst_903_, v___f_904_, v_b_905_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg(lean_object* v_inst_908_, lean_object* v_f_909_, lean_object* v_x_910_, size_t v_x_911_, size_t v_x_912_, lean_object* v_x_913_){
_start:
{
if (lean_obj_tag(v_x_910_) == 0)
{
lean_object* v_toApplicative_914_; lean_object* v_toBind_915_; lean_object* v_cs_916_; lean_object* v___f_917_; size_t v___x_918_; lean_object* v_j_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; uint8_t v___x_923_; 
v_toApplicative_914_ = lean_ctor_get(v_inst_908_, 0);
v_toBind_915_ = lean_ctor_get(v_inst_908_, 1);
lean_inc(v_toBind_915_);
v_cs_916_ = lean_ctor_get(v_x_910_, 0);
lean_inc_ref(v_cs_916_);
lean_dec_ref_known(v_x_910_, 1);
lean_inc(v_f_909_);
lean_inc_ref(v_inst_908_);
v___f_917_ = lean_alloc_closure((void*)(l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___redArg___lam__0), 4, 2);
lean_closure_set(v___f_917_, 0, v_inst_908_);
lean_closure_set(v___f_917_, 1, v_f_909_);
v___x_918_ = lean_usize_shift_right(v_x_911_, v_x_912_);
v_j_919_ = lean_usize_to_nat(v___x_918_);
v___x_920_ = lean_unsigned_to_nat(1u);
v___x_921_ = lean_nat_add(v_j_919_, v___x_920_);
v___x_922_ = lean_array_get_size(v_cs_916_);
v___x_923_ = lean_nat_dec_lt(v___x_921_, v___x_922_);
lean_dec(v___x_921_);
if (v___x_923_ == 0)
{
lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___f_926_; lean_object* v___x_927_; size_t v___x_928_; size_t v___x_929_; size_t v___x_930_; size_t v___x_931_; size_t v___x_932_; size_t v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; 
v___x_924_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
v___x_925_ = lean_box_usize(v___x_918_);
lean_inc_ref(v_inst_908_);
lean_inc_ref(v_cs_916_);
lean_inc(v_j_919_);
lean_inc_ref(v_toApplicative_914_);
v___f_926_ = lean_alloc_closure((void*)(l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_926_, 0, v_toApplicative_914_);
lean_closure_set(v___f_926_, 1, v_j_919_);
lean_closure_set(v___f_926_, 2, v_cs_916_);
lean_closure_set(v___f_926_, 3, v___x_925_);
lean_closure_set(v___f_926_, 4, v_inst_908_);
lean_closure_set(v___f_926_, 5, v___f_917_);
v___x_927_ = lean_array_get(v___x_924_, v_cs_916_, v_j_919_);
lean_dec(v_j_919_);
lean_dec_ref(v_cs_916_);
v___x_928_ = ((size_t)1ULL);
v___x_929_ = lean_usize_shift_left(v___x_928_, v_x_912_);
v___x_930_ = lean_usize_sub(v___x_929_, v___x_928_);
v___x_931_ = lean_usize_land(v_x_911_, v___x_930_);
v___x_932_ = ((size_t)5ULL);
v___x_933_ = lean_usize_sub(v_x_912_, v___x_932_);
v___x_934_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg(v_inst_908_, v_f_909_, v___x_927_, v___x_931_, v___x_933_, v_x_913_);
v___x_935_ = lean_apply_4(v_toBind_915_, lean_box(0), lean_box(0), v___x_934_, v___f_926_);
return v___x_935_;
}
else
{
lean_object* v___x_936_; lean_object* v___f_937_; lean_object* v___x_938_; size_t v___x_939_; size_t v___x_940_; size_t v___x_941_; size_t v___x_942_; size_t v___x_943_; size_t v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; 
lean_dec(v_j_919_);
v___x_936_ = lean_box_usize(v___x_918_);
lean_inc_ref(v_inst_908_);
lean_inc_ref(v_cs_916_);
v___f_937_ = lean_alloc_closure((void*)(l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_937_, 0, v_cs_916_);
lean_closure_set(v___f_937_, 1, v___x_936_);
lean_closure_set(v___f_937_, 2, v_inst_908_);
lean_closure_set(v___f_937_, 3, v___f_917_);
v___x_938_ = lean_array_uget(v_cs_916_, v___x_918_);
lean_dec_ref(v_cs_916_);
v___x_939_ = ((size_t)1ULL);
v___x_940_ = lean_usize_shift_left(v___x_939_, v_x_912_);
v___x_941_ = lean_usize_sub(v___x_940_, v___x_939_);
v___x_942_ = lean_usize_land(v_x_911_, v___x_941_);
v___x_943_ = ((size_t)5ULL);
v___x_944_ = lean_usize_sub(v_x_912_, v___x_943_);
v___x_945_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg(v_inst_908_, v_f_909_, v___x_938_, v___x_942_, v___x_944_, v_x_913_);
v___x_946_ = lean_apply_4(v_toBind_915_, lean_box(0), lean_box(0), v___x_945_, v___f_937_);
return v___x_946_;
}
}
else
{
lean_object* v_toApplicative_947_; lean_object* v_vs_948_; lean_object* v_toPure_949_; lean_object* v___x_950_; lean_object* v___x_951_; uint8_t v___x_952_; 
v_toApplicative_947_ = lean_ctor_get(v_inst_908_, 0);
v_vs_948_ = lean_ctor_get(v_x_910_, 0);
lean_inc_ref(v_vs_948_);
lean_dec_ref_known(v_x_910_, 1);
v_toPure_949_ = lean_ctor_get(v_toApplicative_947_, 1);
v___x_950_ = lean_usize_to_nat(v_x_911_);
v___x_951_ = lean_array_get_size(v_vs_948_);
v___x_952_ = lean_nat_dec_lt(v___x_950_, v___x_951_);
lean_dec(v___x_950_);
if (v___x_952_ == 0)
{
lean_object* v___x_953_; 
lean_inc(v_toPure_949_);
lean_dec_ref(v_vs_948_);
lean_dec(v_f_909_);
lean_dec_ref(v_inst_908_);
v___x_953_ = lean_apply_2(v_toPure_949_, lean_box(0), v_x_913_);
return v___x_953_;
}
else
{
size_t v___x_954_; lean_object* v___x_955_; 
v___x_954_ = lean_usize_of_nat(v___x_951_);
v___x_955_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_908_, v_f_909_, v_vs_948_, v_x_911_, v___x_954_, v_x_913_);
return v___x_955_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg___boxed(lean_object* v_inst_956_, lean_object* v_f_957_, lean_object* v_x_958_, lean_object* v_x_959_, lean_object* v_x_960_, lean_object* v_x_961_){
_start:
{
size_t v_x_255__boxed_962_; size_t v_x_256__boxed_963_; lean_object* v_res_964_; 
v_x_255__boxed_962_ = lean_unbox_usize(v_x_959_);
lean_dec(v_x_959_);
v_x_256__boxed_963_ = lean_unbox_usize(v_x_960_);
lean_dec(v_x_960_);
v_res_964_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg(v_inst_956_, v_f_957_, v_x_958_, v_x_255__boxed_962_, v_x_256__boxed_963_, v_x_961_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux(lean_object* v_00_u03b1_965_, lean_object* v_m_966_, lean_object* v_inst_967_, lean_object* v_00_u03b2_968_, lean_object* v_f_969_, lean_object* v_x_970_, size_t v_x_971_, size_t v_x_972_, lean_object* v_x_973_){
_start:
{
lean_object* v___x_974_; 
v___x_974_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg(v_inst_967_, v_f_969_, v_x_970_, v_x_971_, v_x_972_, v_x_973_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___boxed(lean_object* v_00_u03b1_975_, lean_object* v_m_976_, lean_object* v_inst_977_, lean_object* v_00_u03b2_978_, lean_object* v_f_979_, lean_object* v_x_980_, lean_object* v_x_981_, lean_object* v_x_982_, lean_object* v_x_983_){
_start:
{
size_t v_x_344__boxed_984_; size_t v_x_345__boxed_985_; lean_object* v_res_986_; 
v_x_344__boxed_984_ = lean_unbox_usize(v_x_981_);
lean_dec(v_x_981_);
v_x_345__boxed_985_ = lean_unbox_usize(v_x_982_);
lean_dec(v_x_982_);
v_res_986_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux(v_00_u03b1_975_, v_m_976_, v_inst_977_, v_00_u03b2_978_, v_f_979_, v_x_980_, v_x_344__boxed_984_, v_x_345__boxed_985_, v_x_983_);
return v_res_986_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___redArg___lam__0(lean_object* v_toApplicative_987_, lean_object* v_tail_988_, lean_object* v___x_989_, lean_object* v_inst_990_, lean_object* v_f_991_, lean_object* v_b_992_){
_start:
{
lean_object* v_toPure_993_; lean_object* v___x_994_; uint8_t v___x_995_; 
v_toPure_993_ = lean_ctor_get(v_toApplicative_987_, 1);
lean_inc(v_toPure_993_);
lean_dec_ref(v_toApplicative_987_);
v___x_994_ = lean_array_get_size(v_tail_988_);
v___x_995_ = lean_nat_dec_lt(v___x_989_, v___x_994_);
if (v___x_995_ == 0)
{
lean_object* v___x_996_; 
lean_dec(v_f_991_);
lean_dec_ref(v_inst_990_);
lean_dec_ref(v_tail_988_);
v___x_996_ = lean_apply_2(v_toPure_993_, lean_box(0), v_b_992_);
return v___x_996_;
}
else
{
size_t v___x_997_; size_t v___x_998_; lean_object* v___x_999_; 
lean_dec(v_toPure_993_);
v___x_997_ = ((size_t)0ULL);
v___x_998_ = lean_usize_of_nat(v___x_994_);
v___x_999_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_990_, v_f_991_, v_tail_988_, v___x_997_, v___x_998_, v_b_992_);
return v___x_999_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___redArg___lam__0___boxed(lean_object* v_toApplicative_1000_, lean_object* v_tail_1001_, lean_object* v___x_1002_, lean_object* v_inst_1003_, lean_object* v_f_1004_, lean_object* v_b_1005_){
_start:
{
lean_object* v_res_1006_; 
v_res_1006_ = l_Lean_PersistentArray_foldlM___redArg___lam__0(v_toApplicative_1000_, v_tail_1001_, v___x_1002_, v_inst_1003_, v_f_1004_, v_b_1005_);
lean_dec(v___x_1002_);
return v_res_1006_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___redArg(lean_object* v_inst_1007_, lean_object* v_t_1008_, lean_object* v_f_1009_, lean_object* v_init_1010_, lean_object* v_start_1011_){
_start:
{
lean_object* v_toApplicative_1012_; lean_object* v_toBind_1013_; lean_object* v___x_1014_; uint8_t v___x_1015_; 
v_toApplicative_1012_ = lean_ctor_get(v_inst_1007_, 0);
v_toBind_1013_ = lean_ctor_get(v_inst_1007_, 1);
v___x_1014_ = lean_unsigned_to_nat(0u);
v___x_1015_ = lean_nat_dec_eq(v_start_1011_, v___x_1014_);
if (v___x_1015_ == 0)
{
lean_object* v_root_1016_; lean_object* v_tail_1017_; size_t v_shift_1018_; lean_object* v_tailOff_1019_; uint8_t v___x_1020_; 
v_root_1016_ = lean_ctor_get(v_t_1008_, 0);
lean_inc_ref(v_root_1016_);
v_tail_1017_ = lean_ctor_get(v_t_1008_, 1);
lean_inc_ref(v_tail_1017_);
v_shift_1018_ = lean_ctor_get_usize(v_t_1008_, 4);
v_tailOff_1019_ = lean_ctor_get(v_t_1008_, 3);
lean_inc(v_tailOff_1019_);
lean_dec_ref(v_t_1008_);
v___x_1020_ = lean_nat_dec_le(v_tailOff_1019_, v_start_1011_);
if (v___x_1020_ == 0)
{
lean_object* v___f_1021_; size_t v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; 
lean_inc(v_toBind_1013_);
lean_dec(v_tailOff_1019_);
lean_inc(v_f_1009_);
lean_inc_ref(v_inst_1007_);
lean_inc_ref(v_toApplicative_1012_);
v___f_1021_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_foldlM___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1021_, 0, v_toApplicative_1012_);
lean_closure_set(v___f_1021_, 1, v_tail_1017_);
lean_closure_set(v___f_1021_, 2, v___x_1014_);
lean_closure_set(v___f_1021_, 3, v_inst_1007_);
lean_closure_set(v___f_1021_, 4, v_f_1009_);
v___x_1022_ = lean_usize_of_nat(v_start_1011_);
v___x_1023_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___redArg(v_inst_1007_, v_f_1009_, v_root_1016_, v___x_1022_, v_shift_1018_, v_init_1010_);
v___x_1024_ = lean_apply_4(v_toBind_1013_, lean_box(0), lean_box(0), v___x_1023_, v___f_1021_);
return v___x_1024_;
}
else
{
lean_object* v_toPure_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; uint8_t v___x_1028_; 
lean_dec_ref(v_root_1016_);
v_toPure_1025_ = lean_ctor_get(v_toApplicative_1012_, 1);
v___x_1026_ = lean_nat_sub(v_start_1011_, v_tailOff_1019_);
lean_dec(v_tailOff_1019_);
v___x_1027_ = lean_array_get_size(v_tail_1017_);
v___x_1028_ = lean_nat_dec_lt(v___x_1026_, v___x_1027_);
if (v___x_1028_ == 0)
{
lean_object* v___x_1029_; 
lean_inc(v_toPure_1025_);
lean_dec(v___x_1026_);
lean_dec_ref(v_tail_1017_);
lean_dec(v_f_1009_);
lean_dec_ref(v_inst_1007_);
v___x_1029_ = lean_apply_2(v_toPure_1025_, lean_box(0), v_init_1010_);
return v___x_1029_;
}
else
{
size_t v___x_1030_; size_t v___x_1031_; lean_object* v___x_1032_; 
v___x_1030_ = lean_usize_of_nat(v___x_1026_);
lean_dec(v___x_1026_);
v___x_1031_ = lean_usize_of_nat(v___x_1027_);
v___x_1032_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1007_, v_f_1009_, v_tail_1017_, v___x_1030_, v___x_1031_, v_init_1010_);
return v___x_1032_;
}
}
}
else
{
lean_object* v_root_1033_; lean_object* v_tail_1034_; lean_object* v___f_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; 
lean_inc(v_toBind_1013_);
v_root_1033_ = lean_ctor_get(v_t_1008_, 0);
lean_inc_ref(v_root_1033_);
v_tail_1034_ = lean_ctor_get(v_t_1008_, 1);
lean_inc_ref(v_tail_1034_);
lean_dec_ref(v_t_1008_);
lean_inc(v_f_1009_);
lean_inc_ref(v_inst_1007_);
lean_inc_ref(v_toApplicative_1012_);
v___f_1035_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_foldlM___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1035_, 0, v_toApplicative_1012_);
lean_closure_set(v___f_1035_, 1, v_tail_1034_);
lean_closure_set(v___f_1035_, 2, v___x_1014_);
lean_closure_set(v___f_1035_, 3, v_inst_1007_);
lean_closure_set(v___f_1035_, 4, v_f_1009_);
v___x_1036_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___redArg(v_inst_1007_, v_f_1009_, v_root_1033_, v_init_1010_);
v___x_1037_ = lean_apply_4(v_toBind_1013_, lean_box(0), lean_box(0), v___x_1036_, v___f_1035_);
return v___x_1037_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___redArg___boxed(lean_object* v_inst_1038_, lean_object* v_t_1039_, lean_object* v_f_1040_, lean_object* v_init_1041_, lean_object* v_start_1042_){
_start:
{
lean_object* v_res_1043_; 
v_res_1043_ = l_Lean_PersistentArray_foldlM___redArg(v_inst_1038_, v_t_1039_, v_f_1040_, v_init_1041_, v_start_1042_);
lean_dec(v_start_1042_);
return v_res_1043_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM(lean_object* v_00_u03b1_1044_, lean_object* v_m_1045_, lean_object* v_inst_1046_, lean_object* v_00_u03b2_1047_, lean_object* v_t_1048_, lean_object* v_f_1049_, lean_object* v_init_1050_, lean_object* v_start_1051_){
_start:
{
lean_object* v___x_1052_; 
v___x_1052_ = l_Lean_PersistentArray_foldlM___redArg(v_inst_1046_, v_t_1048_, v_f_1049_, v_init_1050_, v_start_1051_);
return v___x_1052_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___boxed(lean_object* v_00_u03b1_1053_, lean_object* v_m_1054_, lean_object* v_inst_1055_, lean_object* v_00_u03b2_1056_, lean_object* v_t_1057_, lean_object* v_f_1058_, lean_object* v_init_1059_, lean_object* v_start_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l_Lean_PersistentArray_foldlM(v_00_u03b1_1053_, v_m_1054_, v_inst_1055_, v_00_u03b2_1056_, v_t_1057_, v_f_1058_, v_init_1059_, v_start_1060_);
lean_dec(v_start_1060_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___redArg(lean_object* v_inst_1062_, lean_object* v_f_1063_, lean_object* v_x_1064_, lean_object* v_x_1065_){
_start:
{
if (lean_obj_tag(v_x_1064_) == 0)
{
lean_object* v_toApplicative_1066_; lean_object* v_cs_1067_; lean_object* v_toPure_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; uint8_t v___x_1071_; 
v_toApplicative_1066_ = lean_ctor_get(v_inst_1062_, 0);
v_cs_1067_ = lean_ctor_get(v_x_1064_, 0);
lean_inc_ref(v_cs_1067_);
lean_dec_ref_known(v_x_1064_, 1);
v_toPure_1068_ = lean_ctor_get(v_toApplicative_1066_, 1);
v___x_1069_ = lean_array_get_size(v_cs_1067_);
v___x_1070_ = lean_unsigned_to_nat(0u);
v___x_1071_ = lean_nat_dec_lt(v___x_1070_, v___x_1069_);
if (v___x_1071_ == 0)
{
lean_object* v___x_1072_; 
lean_inc(v_toPure_1068_);
lean_dec_ref(v_cs_1067_);
lean_dec(v_f_1063_);
lean_dec_ref(v_inst_1062_);
v___x_1072_ = lean_apply_2(v_toPure_1068_, lean_box(0), v_x_1065_);
return v___x_1072_;
}
else
{
lean_object* v___f_1073_; size_t v___x_1074_; size_t v___x_1075_; lean_object* v___x_1076_; 
lean_inc_ref(v_inst_1062_);
v___f_1073_ = lean_alloc_closure((void*)(l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1073_, 0, v_inst_1062_);
lean_closure_set(v___f_1073_, 1, v_f_1063_);
v___x_1074_ = lean_usize_of_nat(v___x_1069_);
v___x_1075_ = ((size_t)0ULL);
v___x_1076_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1062_, v___f_1073_, v_cs_1067_, v___x_1074_, v___x_1075_, v_x_1065_);
return v___x_1076_;
}
}
else
{
lean_object* v_toApplicative_1077_; lean_object* v_vs_1078_; lean_object* v_toPure_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; uint8_t v___x_1082_; 
v_toApplicative_1077_ = lean_ctor_get(v_inst_1062_, 0);
v_vs_1078_ = lean_ctor_get(v_x_1064_, 0);
lean_inc_ref(v_vs_1078_);
lean_dec_ref_known(v_x_1064_, 1);
v_toPure_1079_ = lean_ctor_get(v_toApplicative_1077_, 1);
v___x_1080_ = lean_array_get_size(v_vs_1078_);
v___x_1081_ = lean_unsigned_to_nat(0u);
v___x_1082_ = lean_nat_dec_lt(v___x_1081_, v___x_1080_);
if (v___x_1082_ == 0)
{
lean_object* v___x_1083_; 
lean_inc(v_toPure_1079_);
lean_dec_ref(v_vs_1078_);
lean_dec(v_f_1063_);
lean_dec_ref(v_inst_1062_);
v___x_1083_ = lean_apply_2(v_toPure_1079_, lean_box(0), v_x_1065_);
return v___x_1083_;
}
else
{
size_t v___x_1084_; size_t v___x_1085_; lean_object* v___x_1086_; 
v___x_1084_ = lean_usize_of_nat(v___x_1080_);
v___x_1085_ = ((size_t)0ULL);
v___x_1086_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1062_, v_f_1063_, v_vs_1078_, v___x_1084_, v___x_1085_, v_x_1065_);
return v___x_1086_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___redArg___lam__0(lean_object* v_inst_1087_, lean_object* v_f_1088_, lean_object* v_c_1089_, lean_object* v_b_1090_){
_start:
{
lean_object* v___x_1091_; 
v___x_1091_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___redArg(v_inst_1087_, v_f_1088_, v_c_1089_, v_b_1090_);
return v___x_1091_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux(lean_object* v_00_u03b1_1092_, lean_object* v_m_1093_, lean_object* v_00_u03b2_1094_, lean_object* v_inst_1095_, lean_object* v_f_1096_, lean_object* v_x_1097_, lean_object* v_x_1098_){
_start:
{
lean_object* v___x_1099_; 
v___x_1099_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___redArg(v_inst_1095_, v_f_1096_, v_x_1097_, v_x_1098_);
return v___x_1099_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___redArg___lam__0(lean_object* v_inst_1100_, lean_object* v_f_1101_, lean_object* v_root_1102_, lean_object* v_____do__lift_1103_){
_start:
{
lean_object* v___x_1104_; 
v___x_1104_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___redArg(v_inst_1100_, v_f_1101_, v_root_1102_, v_____do__lift_1103_);
return v___x_1104_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___redArg(lean_object* v_inst_1105_, lean_object* v_t_1106_, lean_object* v_f_1107_, lean_object* v_init_1108_){
_start:
{
lean_object* v_toApplicative_1109_; lean_object* v_toBind_1110_; lean_object* v_root_1111_; lean_object* v_tail_1112_; lean_object* v_toPure_1113_; lean_object* v___f_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; uint8_t v___x_1117_; 
v_toApplicative_1109_ = lean_ctor_get(v_inst_1105_, 0);
v_toBind_1110_ = lean_ctor_get(v_inst_1105_, 1);
lean_inc(v_toBind_1110_);
v_root_1111_ = lean_ctor_get(v_t_1106_, 0);
lean_inc_ref(v_root_1111_);
v_tail_1112_ = lean_ctor_get(v_t_1106_, 1);
lean_inc_ref(v_tail_1112_);
lean_dec_ref(v_t_1106_);
v_toPure_1113_ = lean_ctor_get(v_toApplicative_1109_, 1);
lean_inc(v_f_1107_);
lean_inc_ref(v_inst_1105_);
v___f_1114_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_foldrM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1114_, 0, v_inst_1105_);
lean_closure_set(v___f_1114_, 1, v_f_1107_);
lean_closure_set(v___f_1114_, 2, v_root_1111_);
v___x_1115_ = lean_array_get_size(v_tail_1112_);
v___x_1116_ = lean_unsigned_to_nat(0u);
v___x_1117_ = lean_nat_dec_lt(v___x_1116_, v___x_1115_);
if (v___x_1117_ == 0)
{
lean_object* v___x_1118_; lean_object* v___x_1119_; 
lean_inc(v_toPure_1113_);
lean_dec_ref(v_tail_1112_);
lean_dec(v_f_1107_);
lean_dec_ref(v_inst_1105_);
v___x_1118_ = lean_apply_2(v_toPure_1113_, lean_box(0), v_init_1108_);
v___x_1119_ = lean_apply_4(v_toBind_1110_, lean_box(0), lean_box(0), v___x_1118_, v___f_1114_);
return v___x_1119_;
}
else
{
size_t v___x_1120_; size_t v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1120_ = lean_usize_of_nat(v___x_1115_);
v___x_1121_ = ((size_t)0ULL);
v___x_1122_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1105_, v_f_1107_, v_tail_1112_, v___x_1120_, v___x_1121_, v_init_1108_);
v___x_1123_ = lean_apply_4(v_toBind_1110_, lean_box(0), lean_box(0), v___x_1122_, v___f_1114_);
return v___x_1123_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM(lean_object* v_00_u03b1_1124_, lean_object* v_m_1125_, lean_object* v_00_u03b2_1126_, lean_object* v_inst_1127_, lean_object* v_t_1128_, lean_object* v_f_1129_, lean_object* v_init_1130_){
_start:
{
lean_object* v___x_1131_; 
v___x_1131_ = l_Lean_PersistentArray_foldrM___redArg(v_inst_1127_, v_t_1128_, v_f_1129_, v_init_1130_);
return v___x_1131_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__0(lean_object* v_toPure_1132_, lean_object* v_____s_1133_){
_start:
{
lean_object* v_fst_1134_; 
v_fst_1134_ = lean_ctor_get(v_____s_1133_, 0);
if (lean_obj_tag(v_fst_1134_) == 0)
{
lean_object* v_snd_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; 
v_snd_1135_ = lean_ctor_get(v_____s_1133_, 1);
lean_inc(v_snd_1135_);
lean_dec_ref(v_____s_1133_);
v___x_1136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1136_, 0, v_snd_1135_);
v___x_1137_ = lean_apply_2(v_toPure_1132_, lean_box(0), v___x_1136_);
return v___x_1137_;
}
else
{
lean_object* v_val_1138_; lean_object* v___x_1139_; 
lean_inc_ref(v_fst_1134_);
lean_dec_ref(v_____s_1133_);
v_val_1138_ = lean_ctor_get(v_fst_1134_, 0);
lean_inc(v_val_1138_);
lean_dec_ref_known(v_fst_1134_, 1);
v___x_1139_ = lean_apply_2(v_toPure_1132_, lean_box(0), v_val_1138_);
return v___x_1139_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__1(lean_object* v_snd_1140_, lean_object* v_toPure_1141_, lean_object* v___x_1142_, lean_object* v_____do__lift_1143_){
_start:
{
if (lean_obj_tag(v_____do__lift_1143_) == 0)
{
lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; 
lean_dec(v___x_1142_);
v___x_1144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1144_, 0, v_____do__lift_1143_);
v___x_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1145_, 0, v___x_1144_);
lean_ctor_set(v___x_1145_, 1, v_snd_1140_);
v___x_1146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1146_, 0, v___x_1145_);
v___x_1147_ = lean_apply_2(v_toPure_1141_, lean_box(0), v___x_1146_);
return v___x_1147_;
}
else
{
lean_object* v_a_1148_; lean_object* v___x_1150_; uint8_t v_isShared_1151_; uint8_t v_isSharedCheck_1157_; 
lean_dec(v_snd_1140_);
v_a_1148_ = lean_ctor_get(v_____do__lift_1143_, 0);
v_isSharedCheck_1157_ = !lean_is_exclusive(v_____do__lift_1143_);
if (v_isSharedCheck_1157_ == 0)
{
v___x_1150_ = v_____do__lift_1143_;
v_isShared_1151_ = v_isSharedCheck_1157_;
goto v_resetjp_1149_;
}
else
{
lean_inc(v_a_1148_);
lean_dec(v_____do__lift_1143_);
v___x_1150_ = lean_box(0);
v_isShared_1151_ = v_isSharedCheck_1157_;
goto v_resetjp_1149_;
}
v_resetjp_1149_:
{
lean_object* v___x_1152_; lean_object* v___x_1154_; 
v___x_1152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1152_, 0, v___x_1142_);
lean_ctor_set(v___x_1152_, 1, v_a_1148_);
if (v_isShared_1151_ == 0)
{
lean_ctor_set(v___x_1150_, 0, v___x_1152_);
v___x_1154_ = v___x_1150_;
goto v_reusejp_1153_;
}
else
{
lean_object* v_reuseFailAlloc_1156_; 
v_reuseFailAlloc_1156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1156_, 0, v___x_1152_);
v___x_1154_ = v_reuseFailAlloc_1156_;
goto v_reusejp_1153_;
}
v_reusejp_1153_:
{
lean_object* v___x_1155_; 
v___x_1155_ = lean_apply_2(v_toPure_1141_, lean_box(0), v___x_1154_);
return v___x_1155_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__5(lean_object* v_toPure_1158_, lean_object* v___x_1159_, lean_object* v_f_1160_, lean_object* v_toBind_1161_, lean_object* v_a_1162_, lean_object* v_x_1163_, lean_object* v___y_1164_){
_start:
{
lean_object* v_snd_1165_; lean_object* v___f_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; 
v_snd_1165_ = lean_ctor_get(v___y_1164_, 1);
lean_inc_n(v_snd_1165_, 2);
lean_dec_ref(v___y_1164_);
v___f_1166_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forInAux___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1166_, 0, v_snd_1165_);
lean_closure_set(v___f_1166_, 1, v_toPure_1158_);
lean_closure_set(v___f_1166_, 2, v___x_1159_);
v___x_1167_ = lean_apply_2(v_f_1160_, v_a_1162_, v_snd_1165_);
v___x_1168_ = lean_apply_4(v_toBind_1161_, lean_box(0), lean_box(0), v___x_1167_, v___f_1166_);
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__2___boxed(lean_object* v_toPure_1169_, lean_object* v___x_1170_, lean_object* v_inst_1171_, lean_object* v_f_1172_, lean_object* v_toBind_1173_, lean_object* v_a_1174_, lean_object* v_x_1175_, lean_object* v___y_1176_){
_start:
{
lean_object* v_res_1177_; 
v_res_1177_ = l_Lean_PersistentArray_forInAux___redArg___lam__2(v_toPure_1169_, v___x_1170_, v_inst_1171_, v_f_1172_, v_toBind_1173_, v_a_1174_, v_x_1175_, v___y_1176_);
lean_dec_ref(v_a_1174_);
return v_res_1177_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg(lean_object* v_inst_1178_, lean_object* v_f_1179_, lean_object* v_n_1180_, lean_object* v_b_1181_){
_start:
{
if (lean_obj_tag(v_n_1180_) == 0)
{
lean_object* v_toApplicative_1182_; lean_object* v_toBind_1183_; lean_object* v_toPure_1184_; lean_object* v_cs_1185_; lean_object* v___f_1186_; lean_object* v___x_1187_; lean_object* v___f_1188_; lean_object* v___x_1189_; size_t v_sz_1190_; size_t v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; 
v_toApplicative_1182_ = lean_ctor_get(v_inst_1178_, 0);
v_toBind_1183_ = lean_ctor_get(v_inst_1178_, 1);
lean_inc_n(v_toBind_1183_, 2);
v_toPure_1184_ = lean_ctor_get(v_toApplicative_1182_, 1);
v_cs_1185_ = lean_ctor_get(v_n_1180_, 0);
lean_inc_n(v_toPure_1184_, 2);
v___f_1186_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forInAux___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1186_, 0, v_toPure_1184_);
v___x_1187_ = lean_box(0);
lean_inc_ref(v_inst_1178_);
v___f_1188_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forInAux___redArg___lam__2___boxed), 8, 5);
lean_closure_set(v___f_1188_, 0, v_toPure_1184_);
lean_closure_set(v___f_1188_, 1, v___x_1187_);
lean_closure_set(v___f_1188_, 2, v_inst_1178_);
lean_closure_set(v___f_1188_, 3, v_f_1179_);
lean_closure_set(v___f_1188_, 4, v_toBind_1183_);
v___x_1189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1187_);
lean_ctor_set(v___x_1189_, 1, v_b_1181_);
v_sz_1190_ = lean_array_size(v_cs_1185_);
v___x_1191_ = ((size_t)0ULL);
lean_inc_ref(v_cs_1185_);
v___x_1192_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1178_, v_cs_1185_, v___f_1188_, v_sz_1190_, v___x_1191_, v___x_1189_);
v___x_1193_ = lean_apply_4(v_toBind_1183_, lean_box(0), lean_box(0), v___x_1192_, v___f_1186_);
return v___x_1193_;
}
else
{
lean_object* v_toApplicative_1194_; lean_object* v_toBind_1195_; lean_object* v_toPure_1196_; lean_object* v_vs_1197_; lean_object* v___f_1198_; lean_object* v___x_1199_; lean_object* v___f_1200_; lean_object* v___x_1201_; size_t v_sz_1202_; size_t v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v_toApplicative_1194_ = lean_ctor_get(v_inst_1178_, 0);
v_toBind_1195_ = lean_ctor_get(v_inst_1178_, 1);
lean_inc_n(v_toBind_1195_, 2);
v_toPure_1196_ = lean_ctor_get(v_toApplicative_1194_, 1);
v_vs_1197_ = lean_ctor_get(v_n_1180_, 0);
lean_inc_n(v_toPure_1196_, 2);
v___f_1198_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forInAux___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1198_, 0, v_toPure_1196_);
v___x_1199_ = lean_box(0);
v___f_1200_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forInAux___redArg___lam__5), 7, 4);
lean_closure_set(v___f_1200_, 0, v_toPure_1196_);
lean_closure_set(v___f_1200_, 1, v___x_1199_);
lean_closure_set(v___f_1200_, 2, v_f_1179_);
lean_closure_set(v___f_1200_, 3, v_toBind_1195_);
v___x_1201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1201_, 0, v___x_1199_);
lean_ctor_set(v___x_1201_, 1, v_b_1181_);
v_sz_1202_ = lean_array_size(v_vs_1197_);
v___x_1203_ = ((size_t)0ULL);
lean_inc_ref(v_vs_1197_);
v___x_1204_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1178_, v_vs_1197_, v___f_1200_, v_sz_1202_, v___x_1203_, v___x_1201_);
v___x_1205_ = lean_apply_4(v_toBind_1195_, lean_box(0), lean_box(0), v___x_1204_, v___f_1198_);
return v___x_1205_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___lam__2(lean_object* v_toPure_1206_, lean_object* v___x_1207_, lean_object* v_inst_1208_, lean_object* v_f_1209_, lean_object* v_toBind_1210_, lean_object* v_a_1211_, lean_object* v_x_1212_, lean_object* v___y_1213_){
_start:
{
lean_object* v_snd_1214_; lean_object* v___f_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; 
v_snd_1214_ = lean_ctor_get(v___y_1213_, 1);
lean_inc_n(v_snd_1214_, 2);
lean_dec_ref(v___y_1213_);
v___f_1215_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forInAux___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1215_, 0, v_snd_1214_);
lean_closure_set(v___f_1215_, 1, v_toPure_1206_);
lean_closure_set(v___f_1215_, 2, v___x_1207_);
v___x_1216_ = l_Lean_PersistentArray_forInAux___redArg(v_inst_1208_, v_f_1209_, v_a_1211_, v_snd_1214_);
v___x_1217_ = lean_apply_4(v_toBind_1210_, lean_box(0), lean_box(0), v___x_1216_, v___f_1215_);
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___redArg___boxed(lean_object* v_inst_1218_, lean_object* v_f_1219_, lean_object* v_n_1220_, lean_object* v_b_1221_){
_start:
{
lean_object* v_res_1222_; 
v_res_1222_ = l_Lean_PersistentArray_forInAux___redArg(v_inst_1218_, v_f_1219_, v_n_1220_, v_b_1221_);
lean_dec_ref(v_n_1220_);
return v_res_1222_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux(lean_object* v_00_u03b1_1223_, lean_object* v_00_u03b2_1224_, lean_object* v_m_1225_, lean_object* v_inst_1226_, lean_object* v_inh_1227_, lean_object* v_f_1228_, lean_object* v_n_1229_, lean_object* v_b_1230_){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = l_Lean_PersistentArray_forInAux___redArg(v_inst_1226_, v_f_1228_, v_n_1229_, v_b_1230_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___boxed(lean_object* v_00_u03b1_1232_, lean_object* v_00_u03b2_1233_, lean_object* v_m_1234_, lean_object* v_inst_1235_, lean_object* v_inh_1236_, lean_object* v_f_1237_, lean_object* v_n_1238_, lean_object* v_b_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l_Lean_PersistentArray_forInAux(v_00_u03b1_1232_, v_00_u03b2_1233_, v_m_1234_, v_inst_1235_, v_inh_1236_, v_f_1237_, v_n_1238_, v_b_1239_);
lean_dec_ref(v_n_1238_);
lean_dec(v_inh_1236_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___lam__0(lean_object* v_toPure_1241_, lean_object* v_____s_1242_){
_start:
{
lean_object* v_fst_1243_; 
v_fst_1243_ = lean_ctor_get(v_____s_1242_, 0);
if (lean_obj_tag(v_fst_1243_) == 0)
{
lean_object* v_snd_1244_; lean_object* v___x_1245_; 
v_snd_1244_ = lean_ctor_get(v_____s_1242_, 1);
lean_inc(v_snd_1244_);
lean_dec_ref(v_____s_1242_);
v___x_1245_ = lean_apply_2(v_toPure_1241_, lean_box(0), v_snd_1244_);
return v___x_1245_;
}
else
{
lean_object* v_val_1246_; lean_object* v___x_1247_; 
lean_inc_ref(v_fst_1243_);
lean_dec_ref(v_____s_1242_);
v_val_1246_ = lean_ctor_get(v_fst_1243_, 0);
lean_inc(v_val_1246_);
lean_dec_ref_known(v_fst_1243_, 1);
v___x_1247_ = lean_apply_2(v_toPure_1241_, lean_box(0), v_val_1246_);
return v___x_1247_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___lam__1(lean_object* v_snd_1248_, lean_object* v_toPure_1249_, lean_object* v___x_1250_, lean_object* v_____do__lift_1251_){
_start:
{
if (lean_obj_tag(v_____do__lift_1251_) == 0)
{
lean_object* v_a_1252_; lean_object* v___x_1254_; uint8_t v_isShared_1255_; uint8_t v_isSharedCheck_1262_; 
lean_dec(v___x_1250_);
v_a_1252_ = lean_ctor_get(v_____do__lift_1251_, 0);
v_isSharedCheck_1262_ = !lean_is_exclusive(v_____do__lift_1251_);
if (v_isSharedCheck_1262_ == 0)
{
v___x_1254_ = v_____do__lift_1251_;
v_isShared_1255_ = v_isSharedCheck_1262_;
goto v_resetjp_1253_;
}
else
{
lean_inc(v_a_1252_);
lean_dec(v_____do__lift_1251_);
v___x_1254_ = lean_box(0);
v_isShared_1255_ = v_isSharedCheck_1262_;
goto v_resetjp_1253_;
}
v_resetjp_1253_:
{
lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1259_; 
v___x_1256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1256_, 0, v_a_1252_);
v___x_1257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1257_, 0, v___x_1256_);
lean_ctor_set(v___x_1257_, 1, v_snd_1248_);
if (v_isShared_1255_ == 0)
{
lean_ctor_set(v___x_1254_, 0, v___x_1257_);
v___x_1259_ = v___x_1254_;
goto v_reusejp_1258_;
}
else
{
lean_object* v_reuseFailAlloc_1261_; 
v_reuseFailAlloc_1261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1261_, 0, v___x_1257_);
v___x_1259_ = v_reuseFailAlloc_1261_;
goto v_reusejp_1258_;
}
v_reusejp_1258_:
{
lean_object* v___x_1260_; 
v___x_1260_ = lean_apply_2(v_toPure_1249_, lean_box(0), v___x_1259_);
return v___x_1260_;
}
}
}
else
{
lean_object* v_a_1263_; lean_object* v___x_1265_; uint8_t v_isShared_1266_; uint8_t v_isSharedCheck_1272_; 
lean_dec(v_snd_1248_);
v_a_1263_ = lean_ctor_get(v_____do__lift_1251_, 0);
v_isSharedCheck_1272_ = !lean_is_exclusive(v_____do__lift_1251_);
if (v_isSharedCheck_1272_ == 0)
{
v___x_1265_ = v_____do__lift_1251_;
v_isShared_1266_ = v_isSharedCheck_1272_;
goto v_resetjp_1264_;
}
else
{
lean_inc(v_a_1263_);
lean_dec(v_____do__lift_1251_);
v___x_1265_ = lean_box(0);
v_isShared_1266_ = v_isSharedCheck_1272_;
goto v_resetjp_1264_;
}
v_resetjp_1264_:
{
lean_object* v___x_1267_; lean_object* v___x_1269_; 
v___x_1267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1267_, 0, v___x_1250_);
lean_ctor_set(v___x_1267_, 1, v_a_1263_);
if (v_isShared_1266_ == 0)
{
lean_ctor_set(v___x_1265_, 0, v___x_1267_);
v___x_1269_ = v___x_1265_;
goto v_reusejp_1268_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v___x_1267_);
v___x_1269_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1268_;
}
v_reusejp_1268_:
{
lean_object* v___x_1270_; 
v___x_1270_ = lean_apply_2(v_toPure_1249_, lean_box(0), v___x_1269_);
return v___x_1270_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___lam__2(lean_object* v_toPure_1273_, lean_object* v___x_1274_, lean_object* v_f_1275_, lean_object* v_toBind_1276_, lean_object* v_a_1277_, lean_object* v_x_1278_, lean_object* v___y_1279_){
_start:
{
lean_object* v_snd_1280_; lean_object* v___f_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; 
v_snd_1280_ = lean_ctor_get(v___y_1279_, 1);
lean_inc_n(v_snd_1280_, 2);
lean_dec_ref(v___y_1279_);
v___f_1281_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forIn___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1281_, 0, v_snd_1280_);
lean_closure_set(v___f_1281_, 1, v_toPure_1273_);
lean_closure_set(v___f_1281_, 2, v___x_1274_);
v___x_1282_ = lean_apply_2(v_f_1275_, v_a_1277_, v_snd_1280_);
v___x_1283_ = lean_apply_4(v_toBind_1276_, lean_box(0), lean_box(0), v___x_1282_, v___f_1281_);
return v___x_1283_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___lam__3(lean_object* v_toPure_1284_, lean_object* v_f_1285_, lean_object* v_toBind_1286_, lean_object* v_tail_1287_, lean_object* v_inst_1288_, lean_object* v___f_1289_, lean_object* v_____do__lift_1290_){
_start:
{
if (lean_obj_tag(v_____do__lift_1290_) == 0)
{
lean_object* v_a_1291_; lean_object* v___x_1292_; 
lean_dec(v___f_1289_);
lean_dec_ref(v_inst_1288_);
lean_dec_ref(v_tail_1287_);
lean_dec(v_toBind_1286_);
lean_dec(v_f_1285_);
v_a_1291_ = lean_ctor_get(v_____do__lift_1290_, 0);
lean_inc(v_a_1291_);
lean_dec_ref_known(v_____do__lift_1290_, 1);
v___x_1292_ = lean_apply_2(v_toPure_1284_, lean_box(0), v_a_1291_);
return v___x_1292_;
}
else
{
lean_object* v_a_1293_; lean_object* v___x_1294_; lean_object* v___f_1295_; lean_object* v___x_1296_; size_t v_sz_1297_; size_t v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; 
v_a_1293_ = lean_ctor_get(v_____do__lift_1290_, 0);
lean_inc(v_a_1293_);
lean_dec_ref_known(v_____do__lift_1290_, 1);
v___x_1294_ = lean_box(0);
lean_inc(v_toBind_1286_);
v___f_1295_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forIn___redArg___lam__2), 7, 4);
lean_closure_set(v___f_1295_, 0, v_toPure_1284_);
lean_closure_set(v___f_1295_, 1, v___x_1294_);
lean_closure_set(v___f_1295_, 2, v_f_1285_);
lean_closure_set(v___f_1295_, 3, v_toBind_1286_);
v___x_1296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1296_, 0, v___x_1294_);
lean_ctor_set(v___x_1296_, 1, v_a_1293_);
v_sz_1297_ = lean_array_size(v_tail_1287_);
v___x_1298_ = ((size_t)0ULL);
v___x_1299_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1288_, v_tail_1287_, v___f_1295_, v_sz_1297_, v___x_1298_, v___x_1296_);
v___x_1300_ = lean_apply_4(v_toBind_1286_, lean_box(0), lean_box(0), v___x_1299_, v___f_1289_);
return v___x_1300_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg(lean_object* v_inst_1301_, lean_object* v_t_1302_, lean_object* v_init_1303_, lean_object* v_f_1304_){
_start:
{
lean_object* v_toApplicative_1305_; lean_object* v_toBind_1306_; lean_object* v_root_1307_; lean_object* v_tail_1308_; lean_object* v_toPure_1309_; lean_object* v___x_1310_; lean_object* v___f_1311_; lean_object* v___f_1312_; lean_object* v___x_1313_; 
v_toApplicative_1305_ = lean_ctor_get(v_inst_1301_, 0);
v_toBind_1306_ = lean_ctor_get(v_inst_1301_, 1);
lean_inc_n(v_toBind_1306_, 2);
v_root_1307_ = lean_ctor_get(v_t_1302_, 0);
v_tail_1308_ = lean_ctor_get(v_t_1302_, 1);
v_toPure_1309_ = lean_ctor_get(v_toApplicative_1305_, 1);
lean_inc_n(v_toPure_1309_, 2);
lean_inc(v_f_1304_);
lean_inc_ref(v_inst_1301_);
v___x_1310_ = l_Lean_PersistentArray_forInAux___redArg(v_inst_1301_, v_f_1304_, v_root_1307_, v_init_1303_);
v___f_1311_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1311_, 0, v_toPure_1309_);
lean_inc_ref(v_tail_1308_);
v___f_1312_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forIn___redArg___lam__3), 7, 6);
lean_closure_set(v___f_1312_, 0, v_toPure_1309_);
lean_closure_set(v___f_1312_, 1, v_f_1304_);
lean_closure_set(v___f_1312_, 2, v_toBind_1306_);
lean_closure_set(v___f_1312_, 3, v_tail_1308_);
lean_closure_set(v___f_1312_, 4, v_inst_1301_);
lean_closure_set(v___f_1312_, 5, v___f_1311_);
v___x_1313_ = lean_apply_4(v_toBind_1306_, lean_box(0), lean_box(0), v___x_1310_, v___f_1312_);
return v___x_1313_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___redArg___boxed(lean_object* v_inst_1314_, lean_object* v_t_1315_, lean_object* v_init_1316_, lean_object* v_f_1317_){
_start:
{
lean_object* v_res_1318_; 
v_res_1318_ = l_Lean_PersistentArray_forIn___redArg(v_inst_1314_, v_t_1315_, v_init_1316_, v_f_1317_);
lean_dec_ref(v_t_1315_);
return v_res_1318_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn(lean_object* v_00_u03b1_1319_, lean_object* v_m_1320_, lean_object* v_inst_1321_, lean_object* v_00_u03b2_1322_, lean_object* v_t_1323_, lean_object* v_init_1324_, lean_object* v_f_1325_){
_start:
{
lean_object* v___x_1326_; 
v___x_1326_ = l_Lean_PersistentArray_forIn___redArg(v_inst_1321_, v_t_1323_, v_init_1324_, v_f_1325_);
return v___x_1326_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___boxed(lean_object* v_00_u03b1_1327_, lean_object* v_m_1328_, lean_object* v_inst_1329_, lean_object* v_00_u03b2_1330_, lean_object* v_t_1331_, lean_object* v_init_1332_, lean_object* v_f_1333_){
_start:
{
lean_object* v_res_1334_; 
v_res_1334_ = l_Lean_PersistentArray_forIn(v_00_u03b1_1327_, v_m_1328_, v_inst_1329_, v_00_u03b2_1330_, v_t_1331_, v_init_1332_, v_f_1333_);
lean_dec_ref(v_t_1331_);
return v_res_1334_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instForInOfMonad___redArg(lean_object* v_inst_1335_){
_start:
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forIn___boxed), 7, 3);
lean_closure_set(v___x_1336_, 0, lean_box(0));
lean_closure_set(v___x_1336_, 1, lean_box(0));
lean_closure_set(v___x_1336_, 2, v_inst_1335_);
return v___x_1336_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instForInOfMonad(lean_object* v_00_u03b1_1337_, lean_object* v_m_1338_, lean_object* v_inst_1339_){
_start:
{
lean_object* v___x_1340_; 
v___x_1340_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forIn___boxed), 7, 3);
lean_closure_set(v___x_1340_, 0, lean_box(0));
lean_closure_set(v___x_1340_, 1, lean_box(0));
lean_closure_set(v___x_1340_, 2, v_inst_1339_);
return v___x_1340_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__0(lean_object* v_toPure_1341_, lean_object* v_____s_1342_){
_start:
{
lean_object* v_fst_1343_; 
v_fst_1343_ = lean_ctor_get(v_____s_1342_, 0);
lean_inc(v_fst_1343_);
lean_dec_ref(v_____s_1342_);
if (lean_obj_tag(v_fst_1343_) == 0)
{
lean_object* v___x_1344_; lean_object* v___x_1345_; 
v___x_1344_ = lean_box(0);
v___x_1345_ = lean_apply_2(v_toPure_1341_, lean_box(0), v___x_1344_);
return v___x_1345_;
}
else
{
lean_object* v_val_1346_; lean_object* v___x_1347_; 
v_val_1346_ = lean_ctor_get(v_fst_1343_, 0);
lean_inc(v_val_1346_);
lean_dec_ref_known(v_fst_1343_, 1);
v___x_1347_ = lean_apply_2(v_toPure_1341_, lean_box(0), v_val_1346_);
return v___x_1347_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__1(lean_object* v___x_1348_, lean_object* v_toPure_1349_, lean_object* v___x_1350_, lean_object* v_____do__lift_1351_){
_start:
{
if (lean_obj_tag(v_____do__lift_1351_) == 1)
{
lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; 
lean_dec_ref(v___x_1350_);
v___x_1352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1352_, 0, v_____do__lift_1351_);
v___x_1353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1353_, 0, v___x_1352_);
lean_ctor_set(v___x_1353_, 1, v___x_1348_);
v___x_1354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1354_, 0, v___x_1353_);
v___x_1355_ = lean_apply_2(v_toPure_1349_, lean_box(0), v___x_1354_);
return v___x_1355_;
}
else
{
lean_object* v___x_1356_; lean_object* v___x_1357_; 
lean_dec(v_____do__lift_1351_);
v___x_1356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1356_, 0, v___x_1350_);
v___x_1357_ = lean_apply_2(v_toPure_1349_, lean_box(0), v___x_1356_);
return v___x_1357_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__5(lean_object* v_f_1358_, lean_object* v_toBind_1359_, lean_object* v___f_1360_, lean_object* v_a_1361_, lean_object* v_x_1362_, lean_object* v___y_1363_){
_start:
{
lean_object* v___x_1364_; lean_object* v___x_1365_; 
v___x_1364_ = lean_apply_1(v_f_1358_, v_a_1361_);
v___x_1365_ = lean_apply_4(v_toBind_1359_, lean_box(0), lean_box(0), v___x_1364_, v___f_1360_);
return v___x_1365_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__5___boxed(lean_object* v_f_1366_, lean_object* v_toBind_1367_, lean_object* v___f_1368_, lean_object* v_a_1369_, lean_object* v_x_1370_, lean_object* v___y_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = l_Lean_PersistentArray_findSomeMAux___redArg___lam__5(v_f_1366_, v_toBind_1367_, v___f_1368_, v_a_1369_, v_x_1370_, v___y_1371_);
lean_dec_ref(v___y_1371_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__2___boxed(lean_object* v_inst_1376_, lean_object* v_f_1377_, lean_object* v_toBind_1378_, lean_object* v___f_1379_, lean_object* v_a_1380_, lean_object* v_x_1381_, lean_object* v___y_1382_){
_start:
{
lean_object* v_res_1383_; 
v_res_1383_ = l_Lean_PersistentArray_findSomeMAux___redArg___lam__2(v_inst_1376_, v_f_1377_, v_toBind_1378_, v___f_1379_, v_a_1380_, v_x_1381_, v___y_1382_);
lean_dec_ref(v___y_1382_);
return v_res_1383_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg(lean_object* v_inst_1384_, lean_object* v_f_1385_, lean_object* v_x_1386_){
_start:
{
if (lean_obj_tag(v_x_1386_) == 0)
{
lean_object* v_toApplicative_1387_; lean_object* v_cs_1388_; lean_object* v_toBind_1389_; lean_object* v_toPure_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___f_1393_; lean_object* v___f_1394_; lean_object* v___f_1395_; size_t v_sz_1396_; size_t v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; 
v_toApplicative_1387_ = lean_ctor_get(v_inst_1384_, 0);
v_cs_1388_ = lean_ctor_get(v_x_1386_, 0);
lean_inc_ref(v_cs_1388_);
lean_dec_ref_known(v_x_1386_, 1);
v_toBind_1389_ = lean_ctor_get(v_inst_1384_, 1);
lean_inc_n(v_toBind_1389_, 2);
v_toPure_1390_ = lean_ctor_get(v_toApplicative_1387_, 1);
v___x_1391_ = lean_box(0);
v___x_1392_ = ((lean_object*)(l_Lean_PersistentArray_findSomeMAux___redArg___closed__0));
lean_inc_n(v_toPure_1390_, 2);
v___f_1393_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeMAux___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1393_, 0, v_toPure_1390_);
v___f_1394_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeMAux___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1394_, 0, v___x_1391_);
lean_closure_set(v___f_1394_, 1, v_toPure_1390_);
lean_closure_set(v___f_1394_, 2, v___x_1392_);
lean_inc_ref(v_inst_1384_);
v___f_1395_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeMAux___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1395_, 0, v_inst_1384_);
lean_closure_set(v___f_1395_, 1, v_f_1385_);
lean_closure_set(v___f_1395_, 2, v_toBind_1389_);
lean_closure_set(v___f_1395_, 3, v___f_1394_);
v_sz_1396_ = lean_array_size(v_cs_1388_);
v___x_1397_ = ((size_t)0ULL);
v___x_1398_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1384_, v_cs_1388_, v___f_1395_, v_sz_1396_, v___x_1397_, v___x_1392_);
v___x_1399_ = lean_apply_4(v_toBind_1389_, lean_box(0), lean_box(0), v___x_1398_, v___f_1393_);
return v___x_1399_;
}
else
{
lean_object* v_toApplicative_1400_; lean_object* v_vs_1401_; lean_object* v_toBind_1402_; lean_object* v_toPure_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___f_1406_; lean_object* v___f_1407_; lean_object* v___f_1408_; size_t v_sz_1409_; size_t v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; 
v_toApplicative_1400_ = lean_ctor_get(v_inst_1384_, 0);
v_vs_1401_ = lean_ctor_get(v_x_1386_, 0);
lean_inc_ref(v_vs_1401_);
lean_dec_ref_known(v_x_1386_, 1);
v_toBind_1402_ = lean_ctor_get(v_inst_1384_, 1);
lean_inc_n(v_toBind_1402_, 2);
v_toPure_1403_ = lean_ctor_get(v_toApplicative_1400_, 1);
v___x_1404_ = lean_box(0);
v___x_1405_ = ((lean_object*)(l_Lean_PersistentArray_findSomeMAux___redArg___closed__0));
lean_inc_n(v_toPure_1403_, 2);
v___f_1406_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeMAux___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1406_, 0, v_toPure_1403_);
v___f_1407_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeMAux___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1407_, 0, v___x_1404_);
lean_closure_set(v___f_1407_, 1, v_toPure_1403_);
lean_closure_set(v___f_1407_, 2, v___x_1405_);
v___f_1408_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeMAux___redArg___lam__5___boxed), 6, 3);
lean_closure_set(v___f_1408_, 0, v_f_1385_);
lean_closure_set(v___f_1408_, 1, v_toBind_1402_);
lean_closure_set(v___f_1408_, 2, v___f_1407_);
v_sz_1409_ = lean_array_size(v_vs_1401_);
v___x_1410_ = ((size_t)0ULL);
v___x_1411_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1384_, v_vs_1401_, v___f_1408_, v_sz_1409_, v___x_1410_, v___x_1405_);
v___x_1412_ = lean_apply_4(v_toBind_1402_, lean_box(0), lean_box(0), v___x_1411_, v___f_1406_);
return v___x_1412_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___redArg___lam__2(lean_object* v_inst_1413_, lean_object* v_f_1414_, lean_object* v_toBind_1415_, lean_object* v___f_1416_, lean_object* v_a_1417_, lean_object* v_x_1418_, lean_object* v___y_1419_){
_start:
{
lean_object* v___x_1420_; lean_object* v___x_1421_; 
v___x_1420_ = l_Lean_PersistentArray_findSomeMAux___redArg(v_inst_1413_, v_f_1414_, v_a_1417_);
v___x_1421_ = lean_apply_4(v_toBind_1415_, lean_box(0), lean_box(0), v___x_1420_, v___f_1416_);
return v___x_1421_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux(lean_object* v_00_u03b1_1422_, lean_object* v_m_1423_, lean_object* v_inst_1424_, lean_object* v_00_u03b2_1425_, lean_object* v_f_1426_, lean_object* v_x_1427_){
_start:
{
lean_object* v___x_1428_; 
v___x_1428_ = l_Lean_PersistentArray_findSomeMAux___redArg(v_inst_1424_, v_f_1426_, v_x_1427_);
return v___x_1428_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__0(lean_object* v_toPure_1429_, lean_object* v_____do__lift_1430_, lean_object* v_____s_1431_){
_start:
{
lean_object* v_fst_1432_; 
v_fst_1432_ = lean_ctor_get(v_____s_1431_, 0);
lean_inc(v_fst_1432_);
lean_dec_ref(v_____s_1431_);
if (lean_obj_tag(v_fst_1432_) == 0)
{
lean_object* v___x_1433_; 
v___x_1433_ = lean_apply_2(v_toPure_1429_, lean_box(0), v_____do__lift_1430_);
return v___x_1433_;
}
else
{
lean_object* v_val_1434_; lean_object* v___x_1435_; 
lean_dec(v_____do__lift_1430_);
v_val_1434_ = lean_ctor_get(v_fst_1432_, 0);
lean_inc(v_val_1434_);
lean_dec_ref_known(v_fst_1432_, 1);
v___x_1435_ = lean_apply_2(v_toPure_1429_, lean_box(0), v_val_1434_);
return v___x_1435_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__1(lean_object* v___x_1436_, lean_object* v_toPure_1437_, lean_object* v___x_1438_, lean_object* v_____do__lift_1439_){
_start:
{
if (lean_obj_tag(v_____do__lift_1439_) == 1)
{
lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; 
lean_dec_ref(v___x_1438_);
v___x_1440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1440_, 0, v_____do__lift_1439_);
v___x_1441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1441_, 0, v___x_1440_);
lean_ctor_set(v___x_1441_, 1, v___x_1436_);
v___x_1442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1442_, 0, v___x_1441_);
v___x_1443_ = lean_apply_2(v_toPure_1437_, lean_box(0), v___x_1442_);
return v___x_1443_;
}
else
{
lean_object* v___x_1444_; lean_object* v___x_1445_; 
lean_dec(v_____do__lift_1439_);
v___x_1444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1444_, 0, v___x_1438_);
v___x_1445_ = lean_apply_2(v_toPure_1437_, lean_box(0), v___x_1444_);
return v___x_1445_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__2(lean_object* v_f_1446_, lean_object* v_toBind_1447_, lean_object* v___f_1448_, lean_object* v_a_1449_, lean_object* v_x_1450_, lean_object* v___y_1451_){
_start:
{
lean_object* v___x_1452_; lean_object* v___x_1453_; 
v___x_1452_ = lean_apply_1(v_f_1446_, v_a_1449_);
v___x_1453_ = lean_apply_4(v_toBind_1447_, lean_box(0), lean_box(0), v___x_1452_, v___f_1448_);
return v___x_1453_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__2___boxed(lean_object* v_f_1454_, lean_object* v_toBind_1455_, lean_object* v___f_1456_, lean_object* v_a_1457_, lean_object* v_x_1458_, lean_object* v___y_1459_){
_start:
{
lean_object* v_res_1460_; 
v_res_1460_ = l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__2(v_f_1454_, v_toBind_1455_, v___f_1456_, v_a_1457_, v_x_1458_, v___y_1459_);
lean_dec_ref(v___y_1459_);
return v_res_1460_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__3(lean_object* v_toPure_1461_, lean_object* v_f_1462_, lean_object* v_toBind_1463_, lean_object* v_tail_1464_, lean_object* v_inst_1465_, lean_object* v_____do__lift_1466_){
_start:
{
if (lean_obj_tag(v_____do__lift_1466_) == 0)
{
lean_object* v___f_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___f_1470_; lean_object* v___f_1471_; size_t v_sz_1472_; size_t v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; 
lean_inc(v_toPure_1461_);
v___f_1467_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1467_, 0, v_toPure_1461_);
lean_closure_set(v___f_1467_, 1, v_____do__lift_1466_);
v___x_1468_ = lean_box(0);
v___x_1469_ = ((lean_object*)(l_Lean_PersistentArray_findSomeMAux___redArg___closed__0));
v___f_1470_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1470_, 0, v___x_1468_);
lean_closure_set(v___f_1470_, 1, v_toPure_1461_);
lean_closure_set(v___f_1470_, 2, v___x_1469_);
lean_inc(v_toBind_1463_);
v___f_1471_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__2___boxed), 6, 3);
lean_closure_set(v___f_1471_, 0, v_f_1462_);
lean_closure_set(v___f_1471_, 1, v_toBind_1463_);
lean_closure_set(v___f_1471_, 2, v___f_1470_);
v_sz_1472_ = lean_array_size(v_tail_1464_);
v___x_1473_ = ((size_t)0ULL);
v___x_1474_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1465_, v_tail_1464_, v___f_1471_, v_sz_1472_, v___x_1473_, v___x_1469_);
v___x_1475_ = lean_apply_4(v_toBind_1463_, lean_box(0), lean_box(0), v___x_1474_, v___f_1467_);
return v___x_1475_;
}
else
{
lean_object* v___x_1476_; 
lean_dec_ref(v_inst_1465_);
lean_dec_ref(v_tail_1464_);
lean_dec(v_toBind_1463_);
lean_dec(v_f_1462_);
v___x_1476_ = lean_apply_2(v_toPure_1461_, lean_box(0), v_____do__lift_1466_);
return v___x_1476_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg(lean_object* v_inst_1477_, lean_object* v_t_1478_, lean_object* v_f_1479_){
_start:
{
lean_object* v_toApplicative_1480_; lean_object* v_toBind_1481_; lean_object* v_root_1482_; lean_object* v_tail_1483_; lean_object* v_toPure_1484_; lean_object* v___x_1485_; lean_object* v___f_1486_; lean_object* v___x_1487_; 
v_toApplicative_1480_ = lean_ctor_get(v_inst_1477_, 0);
v_toBind_1481_ = lean_ctor_get(v_inst_1477_, 1);
lean_inc_n(v_toBind_1481_, 2);
v_root_1482_ = lean_ctor_get(v_t_1478_, 0);
lean_inc_ref(v_root_1482_);
v_tail_1483_ = lean_ctor_get(v_t_1478_, 1);
lean_inc_ref(v_tail_1483_);
lean_dec_ref(v_t_1478_);
v_toPure_1484_ = lean_ctor_get(v_toApplicative_1480_, 1);
lean_inc(v_toPure_1484_);
lean_inc(v_f_1479_);
lean_inc_ref(v_inst_1477_);
v___x_1485_ = l_Lean_PersistentArray_findSomeMAux___redArg(v_inst_1477_, v_f_1479_, v_root_1482_);
v___f_1486_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeM_x3f___redArg___lam__3), 6, 5);
lean_closure_set(v___f_1486_, 0, v_toPure_1484_);
lean_closure_set(v___f_1486_, 1, v_f_1479_);
lean_closure_set(v___f_1486_, 2, v_toBind_1481_);
lean_closure_set(v___f_1486_, 3, v_tail_1483_);
lean_closure_set(v___f_1486_, 4, v_inst_1477_);
v___x_1487_ = lean_apply_4(v_toBind_1481_, lean_box(0), lean_box(0), v___x_1485_, v___f_1486_);
return v___x_1487_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f(lean_object* v_00_u03b1_1488_, lean_object* v_m_1489_, lean_object* v_inst_1490_, lean_object* v_00_u03b2_1491_, lean_object* v_t_1492_, lean_object* v_f_1493_){
_start:
{
lean_object* v___x_1494_; 
v___x_1494_ = l_Lean_PersistentArray_findSomeM_x3f___redArg(v_inst_1490_, v_t_1492_, v_f_1493_);
return v___x_1494_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___redArg(lean_object* v_inst_1495_, lean_object* v_f_1496_, lean_object* v_x_1497_){
_start:
{
if (lean_obj_tag(v_x_1497_) == 0)
{
lean_object* v_cs_1498_; lean_object* v___f_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; 
v_cs_1498_ = lean_ctor_get(v_x_1497_, 0);
lean_inc_ref(v_cs_1498_);
lean_dec_ref_known(v_x_1497_, 1);
lean_inc_ref(v_inst_1495_);
v___f_1499_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeRevMAux___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1499_, 0, v_inst_1495_);
lean_closure_set(v___f_1499_, 1, v_f_1496_);
v___x_1500_ = lean_array_get_size(v_cs_1498_);
v___x_1501_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_box(0), lean_box(0), lean_box(0), v_inst_1495_, v___f_1499_, v_cs_1498_, v___x_1500_, lean_box(0));
return v___x_1501_;
}
else
{
lean_object* v_vs_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; 
v_vs_1502_ = lean_ctor_get(v_x_1497_, 0);
lean_inc_ref(v_vs_1502_);
lean_dec_ref_known(v_x_1497_, 1);
v___x_1503_ = lean_array_get_size(v_vs_1502_);
v___x_1504_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_box(0), lean_box(0), lean_box(0), v_inst_1495_, v_f_1496_, v_vs_1502_, v___x_1503_, lean_box(0));
return v___x_1504_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___redArg___lam__0(lean_object* v_inst_1505_, lean_object* v_f_1506_, lean_object* v_c_1507_){
_start:
{
lean_object* v___x_1508_; 
v___x_1508_ = l_Lean_PersistentArray_findSomeRevMAux___redArg(v_inst_1505_, v_f_1506_, v_c_1507_);
return v___x_1508_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux(lean_object* v_00_u03b1_1509_, lean_object* v_m_1510_, lean_object* v_inst_1511_, lean_object* v_00_u03b2_1512_, lean_object* v_f_1513_, lean_object* v_x_1514_){
_start:
{
lean_object* v___x_1515_; 
v___x_1515_ = l_Lean_PersistentArray_findSomeRevMAux___redArg(v_inst_1511_, v_f_1513_, v_x_1514_);
return v___x_1515_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___redArg___lam__0(lean_object* v_inst_1516_, lean_object* v_f_1517_, lean_object* v_root_1518_, lean_object* v_toPure_1519_, lean_object* v_____do__lift_1520_){
_start:
{
if (lean_obj_tag(v_____do__lift_1520_) == 0)
{
lean_object* v___x_1521_; 
lean_dec(v_toPure_1519_);
v___x_1521_ = l_Lean_PersistentArray_findSomeRevMAux___redArg(v_inst_1516_, v_f_1517_, v_root_1518_);
return v___x_1521_;
}
else
{
lean_object* v___x_1522_; 
lean_dec_ref(v_root_1518_);
lean_dec(v_f_1517_);
lean_dec_ref(v_inst_1516_);
v___x_1522_ = lean_apply_2(v_toPure_1519_, lean_box(0), v_____do__lift_1520_);
return v___x_1522_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___redArg(lean_object* v_inst_1523_, lean_object* v_t_1524_, lean_object* v_f_1525_){
_start:
{
lean_object* v_toApplicative_1526_; lean_object* v_toBind_1527_; lean_object* v_root_1528_; lean_object* v_tail_1529_; lean_object* v_toPure_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___f_1533_; lean_object* v___x_1534_; 
v_toApplicative_1526_ = lean_ctor_get(v_inst_1523_, 0);
v_toBind_1527_ = lean_ctor_get(v_inst_1523_, 1);
lean_inc(v_toBind_1527_);
v_root_1528_ = lean_ctor_get(v_t_1524_, 0);
lean_inc_ref(v_root_1528_);
v_tail_1529_ = lean_ctor_get(v_t_1524_, 1);
lean_inc_ref(v_tail_1529_);
lean_dec_ref(v_t_1524_);
v_toPure_1530_ = lean_ctor_get(v_toApplicative_1526_, 1);
lean_inc(v_toPure_1530_);
v___x_1531_ = lean_array_get_size(v_tail_1529_);
lean_inc(v_f_1525_);
lean_inc_ref(v_inst_1523_);
v___x_1532_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_box(0), lean_box(0), lean_box(0), v_inst_1523_, v_f_1525_, v_tail_1529_, v___x_1531_, lean_box(0));
v___f_1533_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSomeRevM_x3f___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1533_, 0, v_inst_1523_);
lean_closure_set(v___f_1533_, 1, v_f_1525_);
lean_closure_set(v___f_1533_, 2, v_root_1528_);
lean_closure_set(v___f_1533_, 3, v_toPure_1530_);
v___x_1534_ = lean_apply_4(v_toBind_1527_, lean_box(0), lean_box(0), v___x_1532_, v___f_1533_);
return v___x_1534_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f(lean_object* v_00_u03b1_1535_, lean_object* v_m_1536_, lean_object* v_inst_1537_, lean_object* v_00_u03b2_1538_, lean_object* v_t_1539_, lean_object* v_f_1540_){
_start:
{
lean_object* v___x_1541_; 
v___x_1541_ = l_Lean_PersistentArray_findSomeRevM_x3f___redArg(v_inst_1537_, v_t_1539_, v_f_1540_);
return v___x_1541_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___redArg___lam__1(lean_object* v_f_1542_, lean_object* v_x_1543_, lean_object* v___y_1544_){
_start:
{
lean_object* v___x_1545_; 
v___x_1545_ = lean_apply_1(v_f_1542_, v___y_1544_);
return v___x_1545_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___redArg(lean_object* v_inst_1546_, lean_object* v_f_1547_, lean_object* v_x_1548_){
_start:
{
if (lean_obj_tag(v_x_1548_) == 0)
{
lean_object* v_toApplicative_1549_; lean_object* v_cs_1550_; lean_object* v_toPure_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; uint8_t v___x_1555_; 
v_toApplicative_1549_ = lean_ctor_get(v_inst_1546_, 0);
v_cs_1550_ = lean_ctor_get(v_x_1548_, 0);
lean_inc_ref(v_cs_1550_);
lean_dec_ref_known(v_x_1548_, 1);
v_toPure_1551_ = lean_ctor_get(v_toApplicative_1549_, 1);
v___x_1552_ = lean_unsigned_to_nat(0u);
v___x_1553_ = lean_array_get_size(v_cs_1550_);
v___x_1554_ = lean_box(0);
v___x_1555_ = lean_nat_dec_lt(v___x_1552_, v___x_1553_);
if (v___x_1555_ == 0)
{
lean_object* v___x_1556_; 
lean_inc(v_toPure_1551_);
lean_dec_ref(v_cs_1550_);
lean_dec(v_f_1547_);
lean_dec_ref(v_inst_1546_);
v___x_1556_ = lean_apply_2(v_toPure_1551_, lean_box(0), v___x_1554_);
return v___x_1556_;
}
else
{
lean_object* v___f_1557_; size_t v___x_1558_; size_t v___x_1559_; lean_object* v___x_1560_; 
lean_inc_ref(v_inst_1546_);
v___f_1557_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forMAux___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1557_, 0, v_inst_1546_);
lean_closure_set(v___f_1557_, 1, v_f_1547_);
v___x_1558_ = ((size_t)0ULL);
v___x_1559_ = lean_usize_of_nat(v___x_1553_);
v___x_1560_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1546_, v___f_1557_, v_cs_1550_, v___x_1558_, v___x_1559_, v___x_1554_);
return v___x_1560_;
}
}
else
{
lean_object* v_toApplicative_1561_; lean_object* v_vs_1562_; lean_object* v_toPure_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; uint8_t v___x_1567_; 
v_toApplicative_1561_ = lean_ctor_get(v_inst_1546_, 0);
v_vs_1562_ = lean_ctor_get(v_x_1548_, 0);
lean_inc_ref(v_vs_1562_);
lean_dec_ref_known(v_x_1548_, 1);
v_toPure_1563_ = lean_ctor_get(v_toApplicative_1561_, 1);
v___x_1564_ = lean_unsigned_to_nat(0u);
v___x_1565_ = lean_array_get_size(v_vs_1562_);
v___x_1566_ = lean_box(0);
v___x_1567_ = lean_nat_dec_lt(v___x_1564_, v___x_1565_);
if (v___x_1567_ == 0)
{
lean_object* v___x_1568_; 
lean_inc(v_toPure_1563_);
lean_dec_ref(v_vs_1562_);
lean_dec(v_f_1547_);
lean_dec_ref(v_inst_1546_);
v___x_1568_ = lean_apply_2(v_toPure_1563_, lean_box(0), v___x_1566_);
return v___x_1568_;
}
else
{
lean_object* v___f_1569_; size_t v___x_1570_; size_t v___x_1571_; lean_object* v___x_1572_; 
v___f_1569_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forMAux___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1569_, 0, v_f_1547_);
v___x_1570_ = ((size_t)0ULL);
v___x_1571_ = lean_usize_of_nat(v___x_1565_);
v___x_1572_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1546_, v___f_1569_, v_vs_1562_, v___x_1570_, v___x_1571_, v___x_1566_);
return v___x_1572_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___redArg___lam__0(lean_object* v_inst_1573_, lean_object* v_f_1574_, lean_object* v_x_1575_, lean_object* v___y_1576_){
_start:
{
lean_object* v___x_1577_; 
v___x_1577_ = l_Lean_PersistentArray_forMAux___redArg(v_inst_1573_, v_f_1574_, v___y_1576_);
return v___x_1577_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux(lean_object* v_00_u03b1_1578_, lean_object* v_m_1579_, lean_object* v_inst_1580_, lean_object* v_f_1581_, lean_object* v_x_1582_){
_start:
{
lean_object* v___x_1583_; 
v___x_1583_ = l_Lean_PersistentArray_forMAux___redArg(v_inst_1580_, v_f_1581_, v_x_1582_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___redArg___lam__0(lean_object* v_f_1584_, lean_object* v_x_1585_, lean_object* v___y_1586_){
_start:
{
lean_object* v___x_1587_; 
v___x_1587_ = lean_apply_1(v_f_1584_, v___y_1586_);
return v___x_1587_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___redArg___lam__1(lean_object* v_tail_1588_, lean_object* v_toPure_1589_, lean_object* v_inst_1590_, lean_object* v___f_1591_, lean_object* v_x_1592_){
_start:
{
lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; uint8_t v___x_1596_; 
v___x_1593_ = lean_unsigned_to_nat(0u);
v___x_1594_ = lean_array_get_size(v_tail_1588_);
v___x_1595_ = lean_box(0);
v___x_1596_ = lean_nat_dec_lt(v___x_1593_, v___x_1594_);
if (v___x_1596_ == 0)
{
lean_object* v___x_1597_; 
lean_dec(v___f_1591_);
lean_dec_ref(v_inst_1590_);
lean_dec_ref(v_tail_1588_);
v___x_1597_ = lean_apply_2(v_toPure_1589_, lean_box(0), v___x_1595_);
return v___x_1597_;
}
else
{
size_t v___x_1598_; size_t v___x_1599_; lean_object* v___x_1600_; 
lean_dec(v_toPure_1589_);
v___x_1598_ = ((size_t)0ULL);
v___x_1599_ = lean_usize_of_nat(v___x_1594_);
v___x_1600_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1590_, v___f_1591_, v_tail_1588_, v___x_1598_, v___x_1599_, v___x_1595_);
return v___x_1600_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___redArg(lean_object* v_inst_1601_, lean_object* v_t_1602_, lean_object* v_f_1603_){
_start:
{
lean_object* v_toApplicative_1604_; lean_object* v_toPure_1605_; lean_object* v_toSeqRight_1606_; lean_object* v_root_1607_; lean_object* v_tail_1608_; lean_object* v___f_1609_; lean_object* v___f_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; 
v_toApplicative_1604_ = lean_ctor_get(v_inst_1601_, 0);
v_toPure_1605_ = lean_ctor_get(v_toApplicative_1604_, 1);
v_toSeqRight_1606_ = lean_ctor_get(v_toApplicative_1604_, 4);
lean_inc(v_toSeqRight_1606_);
v_root_1607_ = lean_ctor_get(v_t_1602_, 0);
lean_inc_ref(v_root_1607_);
v_tail_1608_ = lean_ctor_get(v_t_1602_, 1);
lean_inc_ref(v_tail_1608_);
lean_dec_ref(v_t_1602_);
lean_inc(v_f_1603_);
v___f_1609_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forMFrom0___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1609_, 0, v_f_1603_);
lean_inc_ref(v_inst_1601_);
lean_inc(v_toPure_1605_);
v___f_1610_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forMFrom0___redArg___lam__1), 5, 4);
lean_closure_set(v___f_1610_, 0, v_tail_1608_);
lean_closure_set(v___f_1610_, 1, v_toPure_1605_);
lean_closure_set(v___f_1610_, 2, v_inst_1601_);
lean_closure_set(v___f_1610_, 3, v___f_1609_);
v___x_1611_ = l_Lean_PersistentArray_forMAux___redArg(v_inst_1601_, v_f_1603_, v_root_1607_);
v___x_1612_ = lean_apply_4(v_toSeqRight_1606_, lean_box(0), lean_box(0), v___x_1611_, v___f_1610_);
return v___x_1612_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0(lean_object* v_00_u03b1_1613_, lean_object* v_m_1614_, lean_object* v_inst_1615_, lean_object* v_t_1616_, lean_object* v_f_1617_){
_start:
{
lean_object* v___x_1618_; 
v___x_1618_ = l_Lean_PersistentArray_forMFrom0___redArg(v_inst_1615_, v_t_1616_, v_f_1617_);
return v___x_1618_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__1(lean_object* v_toApplicative_1619_, lean_object* v_j_1620_, lean_object* v_cs_1621_, size_t v___x_1622_, lean_object* v_inst_1623_, lean_object* v___f_1624_, lean_object* v_____r_1625_){
_start:
{
lean_object* v_toPure_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; uint8_t v___x_1631_; 
v_toPure_1626_ = lean_ctor_get(v_toApplicative_1619_, 1);
lean_inc(v_toPure_1626_);
lean_dec_ref(v_toApplicative_1619_);
v___x_1627_ = lean_unsigned_to_nat(1u);
v___x_1628_ = lean_nat_add(v_j_1620_, v___x_1627_);
v___x_1629_ = lean_array_get_size(v_cs_1621_);
v___x_1630_ = lean_box(0);
v___x_1631_ = lean_nat_dec_lt(v___x_1628_, v___x_1629_);
lean_dec(v___x_1628_);
if (v___x_1631_ == 0)
{
lean_object* v___x_1632_; 
lean_dec(v___f_1624_);
lean_dec_ref(v_inst_1623_);
lean_dec_ref(v_cs_1621_);
v___x_1632_ = lean_apply_2(v_toPure_1626_, lean_box(0), v___x_1630_);
return v___x_1632_;
}
else
{
size_t v___x_1633_; size_t v___x_1634_; size_t v___x_1635_; lean_object* v___x_1636_; 
lean_dec(v_toPure_1626_);
v___x_1633_ = ((size_t)1ULL);
v___x_1634_ = lean_usize_add(v___x_1622_, v___x_1633_);
v___x_1635_ = lean_usize_of_nat(v___x_1629_);
v___x_1636_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1623_, v___f_1624_, v_cs_1621_, v___x_1634_, v___x_1635_, v___x_1630_);
return v___x_1636_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__1___boxed(lean_object* v_toApplicative_1637_, lean_object* v_j_1638_, lean_object* v_cs_1639_, lean_object* v___x_1640_, lean_object* v_inst_1641_, lean_object* v___f_1642_, lean_object* v_____r_1643_){
_start:
{
size_t v___x_267__boxed_1644_; lean_object* v_res_1645_; 
v___x_267__boxed_1644_ = lean_unbox_usize(v___x_1640_);
lean_dec(v___x_1640_);
v_res_1645_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__1(v_toApplicative_1637_, v_j_1638_, v_cs_1639_, v___x_267__boxed_1644_, v_inst_1641_, v___f_1642_, v_____r_1643_);
lean_dec(v_j_1638_);
return v_res_1645_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__0(lean_object* v_cs_1646_, size_t v___x_1647_, lean_object* v_inst_1648_, lean_object* v___f_1649_, lean_object* v_____r_1650_){
_start:
{
lean_object* v___x_1651_; lean_object* v___x_1652_; size_t v___x_1653_; size_t v___x_1654_; size_t v___x_1655_; lean_object* v___x_1656_; 
v___x_1651_ = lean_array_get_size(v_cs_1646_);
v___x_1652_ = lean_box(0);
v___x_1653_ = ((size_t)1ULL);
v___x_1654_ = lean_usize_add(v___x_1647_, v___x_1653_);
v___x_1655_ = lean_usize_of_nat(v___x_1651_);
v___x_1656_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1648_, v___f_1649_, v_cs_1646_, v___x_1654_, v___x_1655_, v___x_1652_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__0___boxed(lean_object* v_cs_1657_, lean_object* v___x_1658_, lean_object* v_inst_1659_, lean_object* v___f_1660_, lean_object* v_____r_1661_){
_start:
{
size_t v___x_302__boxed_1662_; lean_object* v_res_1663_; 
v___x_302__boxed_1662_ = lean_unbox_usize(v___x_1658_);
lean_dec(v___x_1658_);
v_res_1663_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__0(v_cs_1657_, v___x_302__boxed_1662_, v_inst_1659_, v___f_1660_, v_____r_1661_);
return v_res_1663_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg(lean_object* v_inst_1664_, lean_object* v_f_1665_, lean_object* v_x_1666_, size_t v_x_1667_, size_t v_x_1668_){
_start:
{
if (lean_obj_tag(v_x_1666_) == 0)
{
lean_object* v_toApplicative_1669_; lean_object* v_toBind_1670_; lean_object* v_cs_1671_; lean_object* v___f_1672_; size_t v___x_1673_; lean_object* v_j_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; uint8_t v___x_1678_; 
v_toApplicative_1669_ = lean_ctor_get(v_inst_1664_, 0);
v_toBind_1670_ = lean_ctor_get(v_inst_1664_, 1);
lean_inc(v_toBind_1670_);
v_cs_1671_ = lean_ctor_get(v_x_1666_, 0);
lean_inc_ref(v_cs_1671_);
lean_dec_ref_known(v_x_1666_, 1);
lean_inc(v_f_1665_);
lean_inc_ref(v_inst_1664_);
v___f_1672_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forMAux___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1672_, 0, v_inst_1664_);
lean_closure_set(v___f_1672_, 1, v_f_1665_);
v___x_1673_ = lean_usize_shift_right(v_x_1667_, v_x_1668_);
v_j_1674_ = lean_usize_to_nat(v___x_1673_);
v___x_1675_ = lean_unsigned_to_nat(1u);
v___x_1676_ = lean_nat_add(v_j_1674_, v___x_1675_);
v___x_1677_ = lean_array_get_size(v_cs_1671_);
v___x_1678_ = lean_nat_dec_lt(v___x_1676_, v___x_1677_);
lean_dec(v___x_1676_);
if (v___x_1678_ == 0)
{
lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___f_1681_; lean_object* v___x_1682_; size_t v___x_1683_; size_t v___x_1684_; size_t v___x_1685_; size_t v___x_1686_; size_t v___x_1687_; size_t v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; 
v___x_1679_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
v___x_1680_ = lean_box_usize(v___x_1673_);
lean_inc_ref(v_inst_1664_);
lean_inc_ref(v_cs_1671_);
lean_inc(v_j_1674_);
lean_inc_ref(v_toApplicative_1669_);
v___f_1681_ = lean_alloc_closure((void*)(l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_1681_, 0, v_toApplicative_1669_);
lean_closure_set(v___f_1681_, 1, v_j_1674_);
lean_closure_set(v___f_1681_, 2, v_cs_1671_);
lean_closure_set(v___f_1681_, 3, v___x_1680_);
lean_closure_set(v___f_1681_, 4, v_inst_1664_);
lean_closure_set(v___f_1681_, 5, v___f_1672_);
v___x_1682_ = lean_array_get(v___x_1679_, v_cs_1671_, v_j_1674_);
lean_dec(v_j_1674_);
lean_dec_ref(v_cs_1671_);
v___x_1683_ = ((size_t)1ULL);
v___x_1684_ = lean_usize_shift_left(v___x_1683_, v_x_1668_);
v___x_1685_ = lean_usize_sub(v___x_1684_, v___x_1683_);
v___x_1686_ = lean_usize_land(v_x_1667_, v___x_1685_);
v___x_1687_ = ((size_t)5ULL);
v___x_1688_ = lean_usize_sub(v_x_1668_, v___x_1687_);
v___x_1689_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg(v_inst_1664_, v_f_1665_, v___x_1682_, v___x_1686_, v___x_1688_);
v___x_1690_ = lean_apply_4(v_toBind_1670_, lean_box(0), lean_box(0), v___x_1689_, v___f_1681_);
return v___x_1690_;
}
else
{
lean_object* v___x_1691_; lean_object* v___f_1692_; lean_object* v___x_1693_; size_t v___x_1694_; size_t v___x_1695_; size_t v___x_1696_; size_t v___x_1697_; size_t v___x_1698_; size_t v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; 
lean_dec(v_j_1674_);
v___x_1691_ = lean_box_usize(v___x_1673_);
lean_inc_ref(v_inst_1664_);
lean_inc_ref(v_cs_1671_);
v___f_1692_ = lean_alloc_closure((void*)(l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1692_, 0, v_cs_1671_);
lean_closure_set(v___f_1692_, 1, v___x_1691_);
lean_closure_set(v___f_1692_, 2, v_inst_1664_);
lean_closure_set(v___f_1692_, 3, v___f_1672_);
v___x_1693_ = lean_array_uget(v_cs_1671_, v___x_1673_);
lean_dec_ref(v_cs_1671_);
v___x_1694_ = ((size_t)1ULL);
v___x_1695_ = lean_usize_shift_left(v___x_1694_, v_x_1668_);
v___x_1696_ = lean_usize_sub(v___x_1695_, v___x_1694_);
v___x_1697_ = lean_usize_land(v_x_1667_, v___x_1696_);
v___x_1698_ = ((size_t)5ULL);
v___x_1699_ = lean_usize_sub(v_x_1668_, v___x_1698_);
v___x_1700_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg(v_inst_1664_, v_f_1665_, v___x_1693_, v___x_1697_, v___x_1699_);
v___x_1701_ = lean_apply_4(v_toBind_1670_, lean_box(0), lean_box(0), v___x_1700_, v___f_1692_);
return v___x_1701_;
}
}
else
{
lean_object* v_toApplicative_1702_; lean_object* v_vs_1703_; lean_object* v_toPure_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; uint8_t v___x_1708_; 
v_toApplicative_1702_ = lean_ctor_get(v_inst_1664_, 0);
v_vs_1703_ = lean_ctor_get(v_x_1666_, 0);
lean_inc_ref(v_vs_1703_);
lean_dec_ref_known(v_x_1666_, 1);
v_toPure_1704_ = lean_ctor_get(v_toApplicative_1702_, 1);
v___x_1705_ = lean_usize_to_nat(v_x_1667_);
v___x_1706_ = lean_array_get_size(v_vs_1703_);
v___x_1707_ = lean_box(0);
v___x_1708_ = lean_nat_dec_lt(v___x_1705_, v___x_1706_);
lean_dec(v___x_1705_);
if (v___x_1708_ == 0)
{
lean_object* v___x_1709_; 
lean_inc(v_toPure_1704_);
lean_dec_ref(v_vs_1703_);
lean_dec(v_f_1665_);
lean_dec_ref(v_inst_1664_);
v___x_1709_ = lean_apply_2(v_toPure_1704_, lean_box(0), v___x_1707_);
return v___x_1709_;
}
else
{
lean_object* v___f_1710_; size_t v___x_1711_; lean_object* v___x_1712_; 
v___f_1710_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forMAux___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1710_, 0, v_f_1665_);
v___x_1711_ = lean_usize_of_nat(v___x_1706_);
v___x_1712_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1664_, v___f_1710_, v_vs_1703_, v_x_1667_, v___x_1711_, v___x_1707_);
return v___x_1712_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg___boxed(lean_object* v_inst_1713_, lean_object* v_f_1714_, lean_object* v_x_1715_, lean_object* v_x_1716_, lean_object* v_x_1717_){
_start:
{
size_t v_x_331__boxed_1718_; size_t v_x_332__boxed_1719_; lean_object* v_res_1720_; 
v_x_331__boxed_1718_ = lean_unbox_usize(v_x_1716_);
lean_dec(v_x_1716_);
v_x_332__boxed_1719_ = lean_unbox_usize(v_x_1717_);
lean_dec(v_x_1717_);
v_res_1720_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg(v_inst_1713_, v_f_1714_, v_x_1715_, v_x_331__boxed_1718_, v_x_332__boxed_1719_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux(lean_object* v_00_u03b1_1721_, lean_object* v_m_1722_, lean_object* v_inst_1723_, lean_object* v_f_1724_, lean_object* v_x_1725_, size_t v_x_1726_, size_t v_x_1727_){
_start:
{
lean_object* v___x_1728_; 
v___x_1728_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg(v_inst_1723_, v_f_1724_, v_x_1725_, v_x_1726_, v_x_1727_);
return v___x_1728_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___boxed(lean_object* v_00_u03b1_1729_, lean_object* v_m_1730_, lean_object* v_inst_1731_, lean_object* v_f_1732_, lean_object* v_x_1733_, lean_object* v_x_1734_, lean_object* v_x_1735_){
_start:
{
size_t v_x_421__boxed_1736_; size_t v_x_422__boxed_1737_; lean_object* v_res_1738_; 
v_x_421__boxed_1736_ = lean_unbox_usize(v_x_1734_);
lean_dec(v_x_1734_);
v_x_422__boxed_1737_ = lean_unbox_usize(v_x_1735_);
lean_dec(v_x_1735_);
v_res_1738_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux(v_00_u03b1_1729_, v_m_1730_, v_inst_1731_, v_f_1732_, v_x_1733_, v_x_421__boxed_1736_, v_x_422__boxed_1737_);
return v_res_1738_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___redArg___lam__1(lean_object* v_toApplicative_1739_, lean_object* v_tail_1740_, lean_object* v___x_1741_, lean_object* v_inst_1742_, lean_object* v___f_1743_, lean_object* v_____r_1744_){
_start:
{
lean_object* v_toPure_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; uint8_t v___x_1748_; 
v_toPure_1745_ = lean_ctor_get(v_toApplicative_1739_, 1);
lean_inc(v_toPure_1745_);
lean_dec_ref(v_toApplicative_1739_);
v___x_1746_ = lean_array_get_size(v_tail_1740_);
v___x_1747_ = lean_box(0);
v___x_1748_ = lean_nat_dec_lt(v___x_1741_, v___x_1746_);
if (v___x_1748_ == 0)
{
lean_object* v___x_1749_; 
lean_dec(v___f_1743_);
lean_dec_ref(v_inst_1742_);
lean_dec_ref(v_tail_1740_);
v___x_1749_ = lean_apply_2(v_toPure_1745_, lean_box(0), v___x_1747_);
return v___x_1749_;
}
else
{
size_t v___x_1750_; size_t v___x_1751_; lean_object* v___x_1752_; 
lean_dec(v_toPure_1745_);
v___x_1750_ = ((size_t)0ULL);
v___x_1751_ = lean_usize_of_nat(v___x_1746_);
v___x_1752_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1742_, v___f_1743_, v_tail_1740_, v___x_1750_, v___x_1751_, v___x_1747_);
return v___x_1752_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___redArg___lam__1___boxed(lean_object* v_toApplicative_1753_, lean_object* v_tail_1754_, lean_object* v___x_1755_, lean_object* v_inst_1756_, lean_object* v___f_1757_, lean_object* v_____r_1758_){
_start:
{
lean_object* v_res_1759_; 
v_res_1759_ = l_Lean_PersistentArray_forM___redArg___lam__1(v_toApplicative_1753_, v_tail_1754_, v___x_1755_, v_inst_1756_, v___f_1757_, v_____r_1758_);
lean_dec(v___x_1755_);
return v_res_1759_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___redArg(lean_object* v_inst_1760_, lean_object* v_t_1761_, lean_object* v_f_1762_, lean_object* v_start_1763_){
_start:
{
lean_object* v_toApplicative_1764_; lean_object* v_toBind_1765_; lean_object* v___x_1766_; uint8_t v___x_1767_; 
v_toApplicative_1764_ = lean_ctor_get(v_inst_1760_, 0);
v_toBind_1765_ = lean_ctor_get(v_inst_1760_, 1);
v___x_1766_ = lean_unsigned_to_nat(0u);
v___x_1767_ = lean_nat_dec_eq(v_start_1763_, v___x_1766_);
if (v___x_1767_ == 0)
{
lean_object* v_root_1768_; lean_object* v_tail_1769_; size_t v_shift_1770_; lean_object* v_tailOff_1771_; uint8_t v___x_1772_; 
v_root_1768_ = lean_ctor_get(v_t_1761_, 0);
lean_inc_ref(v_root_1768_);
v_tail_1769_ = lean_ctor_get(v_t_1761_, 1);
lean_inc_ref(v_tail_1769_);
v_shift_1770_ = lean_ctor_get_usize(v_t_1761_, 4);
v_tailOff_1771_ = lean_ctor_get(v_t_1761_, 3);
lean_inc(v_tailOff_1771_);
lean_dec_ref(v_t_1761_);
v___x_1772_ = lean_nat_dec_le(v_tailOff_1771_, v_start_1763_);
if (v___x_1772_ == 0)
{
lean_object* v___f_1773_; lean_object* v___f_1774_; size_t v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
lean_inc(v_toBind_1765_);
lean_dec(v_tailOff_1771_);
lean_inc(v_f_1762_);
v___f_1773_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forMFrom0___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1773_, 0, v_f_1762_);
lean_inc_ref(v_inst_1760_);
lean_inc_ref(v_toApplicative_1764_);
v___f_1774_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forM___redArg___lam__1___boxed), 6, 5);
lean_closure_set(v___f_1774_, 0, v_toApplicative_1764_);
lean_closure_set(v___f_1774_, 1, v_tail_1769_);
lean_closure_set(v___f_1774_, 2, v___x_1766_);
lean_closure_set(v___f_1774_, 3, v_inst_1760_);
lean_closure_set(v___f_1774_, 4, v___f_1773_);
v___x_1775_ = lean_usize_of_nat(v_start_1763_);
v___x_1776_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___redArg(v_inst_1760_, v_f_1762_, v_root_1768_, v___x_1775_, v_shift_1770_);
v___x_1777_ = lean_apply_4(v_toBind_1765_, lean_box(0), lean_box(0), v___x_1776_, v___f_1774_);
return v___x_1777_;
}
else
{
lean_object* v_toPure_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; uint8_t v___x_1782_; 
lean_dec_ref(v_root_1768_);
v_toPure_1778_ = lean_ctor_get(v_toApplicative_1764_, 1);
v___x_1779_ = lean_nat_sub(v_start_1763_, v_tailOff_1771_);
lean_dec(v_tailOff_1771_);
v___x_1780_ = lean_array_get_size(v_tail_1769_);
v___x_1781_ = lean_box(0);
v___x_1782_ = lean_nat_dec_lt(v___x_1779_, v___x_1780_);
if (v___x_1782_ == 0)
{
lean_object* v___x_1783_; 
lean_inc(v_toPure_1778_);
lean_dec(v___x_1779_);
lean_dec_ref(v_tail_1769_);
lean_dec(v_f_1762_);
lean_dec_ref(v_inst_1760_);
v___x_1783_ = lean_apply_2(v_toPure_1778_, lean_box(0), v___x_1781_);
return v___x_1783_;
}
else
{
lean_object* v___f_1784_; size_t v___x_1785_; size_t v___x_1786_; lean_object* v___x_1787_; 
v___f_1784_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_forMFrom0___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1784_, 0, v_f_1762_);
v___x_1785_ = lean_usize_of_nat(v___x_1779_);
lean_dec(v___x_1779_);
v___x_1786_ = lean_usize_of_nat(v___x_1780_);
v___x_1787_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1760_, v___f_1784_, v_tail_1769_, v___x_1785_, v___x_1786_, v___x_1781_);
return v___x_1787_;
}
}
}
else
{
lean_object* v___x_1788_; 
v___x_1788_ = l_Lean_PersistentArray_forMFrom0___redArg(v_inst_1760_, v_t_1761_, v_f_1762_);
return v___x_1788_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___redArg___boxed(lean_object* v_inst_1789_, lean_object* v_t_1790_, lean_object* v_f_1791_, lean_object* v_start_1792_){
_start:
{
lean_object* v_res_1793_; 
v_res_1793_ = l_Lean_PersistentArray_forM___redArg(v_inst_1789_, v_t_1790_, v_f_1791_, v_start_1792_);
lean_dec(v_start_1792_);
return v_res_1793_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM(lean_object* v_00_u03b1_1794_, lean_object* v_m_1795_, lean_object* v_inst_1796_, lean_object* v_t_1797_, lean_object* v_f_1798_, lean_object* v_start_1799_){
_start:
{
lean_object* v___x_1800_; 
v___x_1800_ = l_Lean_PersistentArray_forM___redArg(v_inst_1796_, v_t_1797_, v_f_1798_, v_start_1799_);
return v___x_1800_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___boxed(lean_object* v_00_u03b1_1801_, lean_object* v_m_1802_, lean_object* v_inst_1803_, lean_object* v_t_1804_, lean_object* v_f_1805_, lean_object* v_start_1806_){
_start:
{
lean_object* v_res_1807_; 
v_res_1807_ = l_Lean_PersistentArray_forM(v_00_u03b1_1801_, v_m_1802_, v_inst_1803_, v_t_1804_, v_f_1805_, v_start_1806_);
lean_dec(v_start_1806_);
return v_res_1807_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl___redArg___lam__0(lean_object* v_f_1808_, lean_object* v_x1_1809_, lean_object* v_x2_1810_){
_start:
{
lean_object* v___x_1811_; 
v___x_1811_ = lean_apply_2(v_f_1808_, v_x1_1809_, v_x2_1810_);
return v___x_1811_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl___redArg(lean_object* v_t_1831_, lean_object* v_f_1832_, lean_object* v_init_1833_, lean_object* v_start_1834_){
_start:
{
lean_object* v___f_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; 
v___f_1835_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1835_, 0, v_f_1832_);
v___x_1836_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_1837_ = l_Lean_PersistentArray_foldlM___redArg(v___x_1836_, v_t_1831_, v___f_1835_, v_init_1833_, v_start_1834_);
return v___x_1837_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl___redArg___boxed(lean_object* v_t_1838_, lean_object* v_f_1839_, lean_object* v_init_1840_, lean_object* v_start_1841_){
_start:
{
lean_object* v_res_1842_; 
v_res_1842_ = l_Lean_PersistentArray_foldl___redArg(v_t_1838_, v_f_1839_, v_init_1840_, v_start_1841_);
lean_dec(v_start_1841_);
return v_res_1842_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl(lean_object* v_00_u03b1_1843_, lean_object* v_00_u03b2_1844_, lean_object* v_t_1845_, lean_object* v_f_1846_, lean_object* v_init_1847_, lean_object* v_start_1848_){
_start:
{
lean_object* v___f_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; 
v___f_1849_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1849_, 0, v_f_1846_);
v___x_1850_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_1851_ = l_Lean_PersistentArray_foldlM___redArg(v___x_1850_, v_t_1845_, v___f_1849_, v_init_1847_, v_start_1848_);
return v___x_1851_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldl___boxed(lean_object* v_00_u03b1_1852_, lean_object* v_00_u03b2_1853_, lean_object* v_t_1854_, lean_object* v_f_1855_, lean_object* v_init_1856_, lean_object* v_start_1857_){
_start:
{
lean_object* v_res_1858_; 
v_res_1858_ = l_Lean_PersistentArray_foldl(v_00_u03b1_1852_, v_00_u03b2_1853_, v_t_1854_, v_f_1855_, v_init_1856_, v_start_1857_);
lean_dec(v_start_1857_);
return v_res_1858_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldr___redArg(lean_object* v_t_1859_, lean_object* v_f_1860_, lean_object* v_init_1861_){
_start:
{
lean_object* v___f_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; 
v___f_1862_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1862_, 0, v_f_1860_);
v___x_1863_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_1864_ = l_Lean_PersistentArray_foldrM___redArg(v___x_1863_, v_t_1859_, v___f_1862_, v_init_1861_);
return v___x_1864_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldr(lean_object* v_00_u03b1_1865_, lean_object* v_00_u03b2_1866_, lean_object* v_t_1867_, lean_object* v_f_1868_, lean_object* v_init_1869_){
_start:
{
lean_object* v___f_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; 
v___f_1870_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1870_, 0, v_f_1868_);
v___x_1871_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_1872_ = l_Lean_PersistentArray_foldrM___redArg(v___x_1871_, v_t_1867_, v___f_1870_, v_init_1869_);
return v___x_1872_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_filter___redArg___lam__0(lean_object* v_p_1873_, lean_object* v_x1_1874_, lean_object* v_x2_1875_){
_start:
{
lean_object* v___x_1876_; uint8_t v___x_1877_; 
lean_inc(v_x2_1875_);
v___x_1876_ = lean_apply_1(v_p_1873_, v_x2_1875_);
v___x_1877_ = lean_unbox(v___x_1876_);
if (v___x_1877_ == 0)
{
lean_dec(v_x2_1875_);
return v_x1_1874_;
}
else
{
lean_object* v___x_1878_; 
v___x_1878_ = l_Lean_PersistentArray_push___redArg(v_x1_1874_, v_x2_1875_);
return v___x_1878_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_filter___redArg(lean_object* v_as_1879_, lean_object* v_p_1880_){
_start:
{
lean_object* v___f_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; 
v___f_1881_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_filter___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1881_, 0, v_p_1880_);
v___x_1882_ = lean_unsigned_to_nat(32u);
v___x_1883_ = lean_mk_empty_array_with_capacity(v___x_1882_);
lean_dec_ref(v___x_1883_);
v___x_1884_ = lean_unsigned_to_nat(0u);
v___x_1885_ = lean_obj_once(&l_Lean_instInhabitedPersistentArray_default___redArg___closed__1, &l_Lean_instInhabitedPersistentArray_default___redArg___closed__1_once, _init_l_Lean_instInhabitedPersistentArray_default___redArg___closed__1);
v___x_1886_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_1887_ = l_Lean_PersistentArray_foldlM___redArg(v___x_1886_, v_as_1879_, v___f_1881_, v___x_1885_, v___x_1884_);
return v___x_1887_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_filter(lean_object* v_00_u03b1_1888_, lean_object* v_as_1889_, lean_object* v_p_1890_){
_start:
{
lean_object* v___f_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; 
v___f_1891_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_filter___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1891_, 0, v_p_1890_);
v___x_1892_ = lean_unsigned_to_nat(32u);
v___x_1893_ = lean_mk_empty_array_with_capacity(v___x_1892_);
lean_dec_ref(v___x_1893_);
v___x_1894_ = lean_unsigned_to_nat(0u);
v___x_1895_ = lean_obj_once(&l_Lean_instInhabitedPersistentArray_default___redArg___closed__1, &l_Lean_instInhabitedPersistentArray_default___redArg___closed__1_once, _init_l_Lean_instInhabitedPersistentArray_default___redArg___closed__1);
v___x_1896_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_1897_ = l_Lean_PersistentArray_foldlM___redArg(v___x_1896_, v_as_1889_, v___f_1891_, v___x_1895_, v___x_1894_);
return v___x_1897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg(lean_object* v_as_1898_, size_t v_i_1899_, size_t v_stop_1900_, lean_object* v_b_1901_){
_start:
{
uint8_t v___x_1902_; 
v___x_1902_ = lean_usize_dec_eq(v_i_1899_, v_stop_1900_);
if (v___x_1902_ == 0)
{
lean_object* v___x_1903_; lean_object* v___x_1904_; size_t v___x_1905_; size_t v___x_1906_; 
v___x_1903_ = lean_array_uget_borrowed(v_as_1898_, v_i_1899_);
lean_inc(v___x_1903_);
v___x_1904_ = lean_array_push(v_b_1901_, v___x_1903_);
v___x_1905_ = ((size_t)1ULL);
v___x_1906_ = lean_usize_add(v_i_1899_, v___x_1905_);
v_i_1899_ = v___x_1906_;
v_b_1901_ = v___x_1904_;
goto _start;
}
else
{
return v_b_1901_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg___boxed(lean_object* v_as_1908_, lean_object* v_i_1909_, lean_object* v_stop_1910_, lean_object* v_b_1911_){
_start:
{
size_t v_i_boxed_1912_; size_t v_stop_boxed_1913_; lean_object* v_res_1914_; 
v_i_boxed_1912_ = lean_unbox_usize(v_i_1909_);
lean_dec(v_i_1909_);
v_stop_boxed_1913_ = lean_unbox_usize(v_stop_1910_);
lean_dec(v_stop_1910_);
v_res_1914_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg(v_as_1908_, v_i_boxed_1912_, v_stop_boxed_1913_, v_b_1911_);
lean_dec_ref(v_as_1908_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___redArg(lean_object* v_x_1915_, lean_object* v_x_1916_){
_start:
{
if (lean_obj_tag(v_x_1915_) == 0)
{
lean_object* v_cs_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; uint8_t v___x_1920_; 
v_cs_1917_ = lean_ctor_get(v_x_1915_, 0);
v___x_1918_ = lean_unsigned_to_nat(0u);
v___x_1919_ = lean_array_get_size(v_cs_1917_);
v___x_1920_ = lean_nat_dec_lt(v___x_1918_, v___x_1919_);
if (v___x_1920_ == 0)
{
return v_x_1916_;
}
else
{
size_t v___x_1921_; size_t v___x_1922_; lean_object* v___x_1923_; 
v___x_1921_ = ((size_t)0ULL);
v___x_1922_ = lean_usize_of_nat(v___x_1919_);
v___x_1923_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___redArg(v_cs_1917_, v___x_1921_, v___x_1922_, v_x_1916_);
return v___x_1923_;
}
}
else
{
lean_object* v_vs_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; uint8_t v___x_1927_; 
v_vs_1924_ = lean_ctor_get(v_x_1915_, 0);
v___x_1925_ = lean_unsigned_to_nat(0u);
v___x_1926_ = lean_array_get_size(v_vs_1924_);
v___x_1927_ = lean_nat_dec_lt(v___x_1925_, v___x_1926_);
if (v___x_1927_ == 0)
{
return v_x_1916_;
}
else
{
size_t v___x_1928_; size_t v___x_1929_; lean_object* v___x_1930_; 
v___x_1928_ = ((size_t)0ULL);
v___x_1929_ = lean_usize_of_nat(v___x_1926_);
v___x_1930_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg(v_vs_1924_, v___x_1928_, v___x_1929_, v_x_1916_);
return v___x_1930_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___redArg(lean_object* v_as_1931_, size_t v_i_1932_, size_t v_stop_1933_, lean_object* v_b_1934_){
_start:
{
uint8_t v___x_1935_; 
v___x_1935_ = lean_usize_dec_eq(v_i_1932_, v_stop_1933_);
if (v___x_1935_ == 0)
{
lean_object* v___x_1936_; lean_object* v___x_1937_; size_t v___x_1938_; size_t v___x_1939_; 
v___x_1936_ = lean_array_uget_borrowed(v_as_1931_, v_i_1932_);
v___x_1937_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___redArg(v___x_1936_, v_b_1934_);
v___x_1938_ = ((size_t)1ULL);
v___x_1939_ = lean_usize_add(v_i_1932_, v___x_1938_);
v_i_1932_ = v___x_1939_;
v_b_1934_ = v___x_1937_;
goto _start;
}
else
{
return v_b_1934_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_as_1941_, lean_object* v_i_1942_, lean_object* v_stop_1943_, lean_object* v_b_1944_){
_start:
{
size_t v_i_boxed_1945_; size_t v_stop_boxed_1946_; lean_object* v_res_1947_; 
v_i_boxed_1945_ = lean_unbox_usize(v_i_1942_);
lean_dec(v_i_1942_);
v_stop_boxed_1946_ = lean_unbox_usize(v_stop_1943_);
lean_dec(v_stop_1943_);
v_res_1947_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___redArg(v_as_1941_, v_i_boxed_1945_, v_stop_boxed_1946_, v_b_1944_);
lean_dec_ref(v_as_1941_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___redArg___boxed(lean_object* v_x_1948_, lean_object* v_x_1949_){
_start:
{
lean_object* v_res_1950_; 
v_res_1950_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___redArg(v_x_1948_, v_x_1949_);
lean_dec_ref(v_x_1948_);
return v_res_1950_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___redArg(lean_object* v_x_1951_, size_t v_x_1952_, size_t v_x_1953_, lean_object* v_x_1954_){
_start:
{
if (lean_obj_tag(v_x_1951_) == 0)
{
lean_object* v_cs_1955_; size_t v___x_1956_; lean_object* v_j_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; uint8_t v___x_1961_; 
v_cs_1955_ = lean_ctor_get(v_x_1951_, 0);
v___x_1956_ = lean_usize_shift_right(v_x_1952_, v_x_1953_);
v_j_1957_ = lean_usize_to_nat(v___x_1956_);
v___x_1958_ = lean_unsigned_to_nat(1u);
v___x_1959_ = lean_nat_add(v_j_1957_, v___x_1958_);
v___x_1960_ = lean_array_get_size(v_cs_1955_);
v___x_1961_ = lean_nat_dec_lt(v___x_1959_, v___x_1960_);
lean_dec(v___x_1959_);
if (v___x_1961_ == 0)
{
lean_object* v___x_1962_; lean_object* v___x_1963_; size_t v___x_1964_; size_t v___x_1965_; size_t v___x_1966_; size_t v___x_1967_; size_t v___x_1968_; size_t v___x_1969_; lean_object* v___x_1970_; 
v___x_1962_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
v___x_1963_ = lean_array_get_borrowed(v___x_1962_, v_cs_1955_, v_j_1957_);
lean_dec(v_j_1957_);
v___x_1964_ = ((size_t)1ULL);
v___x_1965_ = lean_usize_shift_left(v___x_1964_, v_x_1953_);
v___x_1966_ = lean_usize_sub(v___x_1965_, v___x_1964_);
v___x_1967_ = lean_usize_land(v_x_1952_, v___x_1966_);
v___x_1968_ = ((size_t)5ULL);
v___x_1969_ = lean_usize_sub(v_x_1953_, v___x_1968_);
v___x_1970_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___redArg(v___x_1963_, v___x_1967_, v___x_1969_, v_x_1954_);
if (v___x_1961_ == 0)
{
return v___x_1970_;
}
else
{
size_t v___x_1971_; size_t v___x_1972_; lean_object* v___x_1973_; 
v___x_1971_ = lean_usize_add(v___x_1956_, v___x_1964_);
v___x_1972_ = lean_usize_of_nat(v___x_1960_);
v___x_1973_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___redArg(v_cs_1955_, v___x_1971_, v___x_1972_, v___x_1970_);
return v___x_1973_;
}
}
else
{
lean_object* v___x_1974_; size_t v___x_1975_; size_t v___x_1976_; size_t v___x_1977_; size_t v___x_1978_; size_t v___x_1979_; size_t v___x_1980_; lean_object* v___x_1981_; size_t v___x_1982_; size_t v___x_1983_; lean_object* v___x_1984_; 
lean_dec(v_j_1957_);
v___x_1974_ = lean_array_uget_borrowed(v_cs_1955_, v___x_1956_);
v___x_1975_ = ((size_t)1ULL);
v___x_1976_ = lean_usize_shift_left(v___x_1975_, v_x_1953_);
v___x_1977_ = lean_usize_sub(v___x_1976_, v___x_1975_);
v___x_1978_ = lean_usize_land(v_x_1952_, v___x_1977_);
v___x_1979_ = ((size_t)5ULL);
v___x_1980_ = lean_usize_sub(v_x_1953_, v___x_1979_);
v___x_1981_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___redArg(v___x_1974_, v___x_1978_, v___x_1980_, v_x_1954_);
v___x_1982_ = lean_usize_add(v___x_1956_, v___x_1975_);
v___x_1983_ = lean_usize_of_nat(v___x_1960_);
v___x_1984_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___redArg(v_cs_1955_, v___x_1982_, v___x_1983_, v___x_1981_);
return v___x_1984_;
}
}
else
{
lean_object* v_vs_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; uint8_t v___x_1988_; 
v_vs_1985_ = lean_ctor_get(v_x_1951_, 0);
v___x_1986_ = lean_usize_to_nat(v_x_1952_);
v___x_1987_ = lean_array_get_size(v_vs_1985_);
v___x_1988_ = lean_nat_dec_lt(v___x_1986_, v___x_1987_);
lean_dec(v___x_1986_);
if (v___x_1988_ == 0)
{
return v_x_1954_;
}
else
{
size_t v___x_1989_; lean_object* v___x_1990_; 
v___x_1989_ = lean_usize_of_nat(v___x_1987_);
v___x_1990_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg(v_vs_1985_, v_x_1952_, v___x_1989_, v_x_1954_);
return v___x_1990_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___redArg___boxed(lean_object* v_x_1991_, lean_object* v_x_1992_, lean_object* v_x_1993_, lean_object* v_x_1994_){
_start:
{
size_t v_x_1139__boxed_1995_; size_t v_x_1140__boxed_1996_; lean_object* v_res_1997_; 
v_x_1139__boxed_1995_ = lean_unbox_usize(v_x_1992_);
lean_dec(v_x_1992_);
v_x_1140__boxed_1996_ = lean_unbox_usize(v_x_1993_);
lean_dec(v_x_1993_);
v_res_1997_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___redArg(v_x_1991_, v_x_1139__boxed_1995_, v_x_1140__boxed_1996_, v_x_1994_);
lean_dec_ref(v_x_1991_);
return v_res_1997_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0___redArg(lean_object* v_t_1998_, lean_object* v_init_1999_, lean_object* v_start_2000_){
_start:
{
lean_object* v___x_2001_; uint8_t v___x_2002_; 
v___x_2001_ = lean_unsigned_to_nat(0u);
v___x_2002_ = lean_nat_dec_eq(v_start_2000_, v___x_2001_);
if (v___x_2002_ == 0)
{
lean_object* v_root_2003_; lean_object* v_tail_2004_; size_t v_shift_2005_; lean_object* v_tailOff_2006_; uint8_t v___x_2007_; 
v_root_2003_ = lean_ctor_get(v_t_1998_, 0);
v_tail_2004_ = lean_ctor_get(v_t_1998_, 1);
v_shift_2005_ = lean_ctor_get_usize(v_t_1998_, 4);
v_tailOff_2006_ = lean_ctor_get(v_t_1998_, 3);
v___x_2007_ = lean_nat_dec_le(v_tailOff_2006_, v_start_2000_);
if (v___x_2007_ == 0)
{
size_t v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; uint8_t v___x_2011_; 
v___x_2008_ = lean_usize_of_nat(v_start_2000_);
v___x_2009_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___redArg(v_root_2003_, v___x_2008_, v_shift_2005_, v_init_1999_);
v___x_2010_ = lean_array_get_size(v_tail_2004_);
v___x_2011_ = lean_nat_dec_lt(v___x_2001_, v___x_2010_);
if (v___x_2011_ == 0)
{
return v___x_2009_;
}
else
{
size_t v___x_2012_; size_t v___x_2013_; lean_object* v___x_2014_; 
v___x_2012_ = ((size_t)0ULL);
v___x_2013_ = lean_usize_of_nat(v___x_2010_);
v___x_2014_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg(v_tail_2004_, v___x_2012_, v___x_2013_, v___x_2009_);
return v___x_2014_;
}
}
else
{
lean_object* v___x_2015_; lean_object* v___x_2016_; uint8_t v___x_2017_; 
v___x_2015_ = lean_nat_sub(v_start_2000_, v_tailOff_2006_);
v___x_2016_ = lean_array_get_size(v_tail_2004_);
v___x_2017_ = lean_nat_dec_lt(v___x_2015_, v___x_2016_);
if (v___x_2017_ == 0)
{
lean_dec(v___x_2015_);
return v_init_1999_;
}
else
{
size_t v___x_2018_; size_t v___x_2019_; lean_object* v___x_2020_; 
v___x_2018_ = lean_usize_of_nat(v___x_2015_);
lean_dec(v___x_2015_);
v___x_2019_ = lean_usize_of_nat(v___x_2016_);
v___x_2020_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg(v_tail_2004_, v___x_2018_, v___x_2019_, v_init_1999_);
return v___x_2020_;
}
}
}
else
{
lean_object* v_root_2021_; lean_object* v_tail_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; uint8_t v___x_2025_; 
v_root_2021_ = lean_ctor_get(v_t_1998_, 0);
v_tail_2022_ = lean_ctor_get(v_t_1998_, 1);
v___x_2023_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___redArg(v_root_2021_, v_init_1999_);
v___x_2024_ = lean_array_get_size(v_tail_2022_);
v___x_2025_ = lean_nat_dec_lt(v___x_2001_, v___x_2024_);
if (v___x_2025_ == 0)
{
return v___x_2023_;
}
else
{
size_t v___x_2026_; size_t v___x_2027_; lean_object* v___x_2028_; 
v___x_2026_ = ((size_t)0ULL);
v___x_2027_ = lean_usize_of_nat(v___x_2024_);
v___x_2028_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg(v_tail_2022_, v___x_2026_, v___x_2027_, v___x_2023_);
return v___x_2028_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0___redArg___boxed(lean_object* v_t_2029_, lean_object* v_init_2030_, lean_object* v_start_2031_){
_start:
{
lean_object* v_res_2032_; 
v_res_2032_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0___redArg(v_t_2029_, v_init_2030_, v_start_2031_);
lean_dec(v_start_2031_);
lean_dec_ref(v_t_2029_);
return v_res_2032_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object* v_t_2033_){
_start:
{
lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; 
v___x_2034_ = lean_unsigned_to_nat(0u);
v___x_2035_ = ((lean_object*)(l_Lean_PersistentArray_mkNewTail___redArg___closed__0));
v___x_2036_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0___redArg(v_t_2033_, v___x_2035_, v___x_2034_);
return v___x_2036_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toArray___redArg___boxed(lean_object* v_t_2037_){
_start:
{
lean_object* v_res_2038_; 
v_res_2038_ = l_Lean_PersistentArray_toArray___redArg(v_t_2037_);
lean_dec_ref(v_t_2037_);
return v_res_2038_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toArray(lean_object* v_00_u03b1_2039_, lean_object* v_t_2040_){
_start:
{
lean_object* v___x_2041_; 
v___x_2041_ = l_Lean_PersistentArray_toArray___redArg(v_t_2040_);
return v___x_2041_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toArray___boxed(lean_object* v_00_u03b1_2042_, lean_object* v_t_2043_){
_start:
{
lean_object* v_res_2044_; 
v_res_2044_ = l_Lean_PersistentArray_toArray(v_00_u03b1_2042_, v_t_2043_);
lean_dec_ref(v_t_2043_);
return v_res_2044_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0(lean_object* v_00_u03b1_2045_, lean_object* v_t_2046_, lean_object* v_init_2047_, lean_object* v_start_2048_){
_start:
{
lean_object* v___x_2049_; 
v___x_2049_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0___redArg(v_t_2046_, v_init_2047_, v_start_2048_);
return v___x_2049_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0___boxed(lean_object* v_00_u03b1_2050_, lean_object* v_t_2051_, lean_object* v_init_2052_, lean_object* v_start_2053_){
_start:
{
lean_object* v_res_2054_; 
v_res_2054_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0(v_00_u03b1_2050_, v_t_2051_, v_init_2052_, v_start_2053_);
lean_dec(v_start_2053_);
lean_dec_ref(v_t_2051_);
return v_res_2054_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0(lean_object* v_00_u03b1_2055_, lean_object* v_x_2056_, size_t v_x_2057_, size_t v_x_2058_, lean_object* v_x_2059_){
_start:
{
lean_object* v___x_2060_; 
v___x_2060_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___redArg(v_x_2056_, v_x_2057_, v_x_2058_, v_x_2059_);
return v___x_2060_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2061_, lean_object* v_x_2062_, lean_object* v_x_2063_, lean_object* v_x_2064_, lean_object* v_x_2065_){
_start:
{
size_t v_x_1277__boxed_2066_; size_t v_x_1278__boxed_2067_; lean_object* v_res_2068_; 
v_x_1277__boxed_2066_ = lean_unbox_usize(v_x_2063_);
lean_dec(v_x_2063_);
v_x_1278__boxed_2067_ = lean_unbox_usize(v_x_2064_);
lean_dec(v_x_2064_);
v_res_2068_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0(v_00_u03b1_2061_, v_x_2062_, v_x_1277__boxed_2066_, v_x_1278__boxed_2067_, v_x_2065_);
lean_dec_ref(v_x_2062_);
return v_res_2068_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1(lean_object* v_00_u03b1_2069_, lean_object* v_as_2070_, size_t v_i_2071_, size_t v_stop_2072_, lean_object* v_b_2073_){
_start:
{
lean_object* v___x_2074_; 
v___x_2074_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___redArg(v_as_2070_, v_i_2071_, v_stop_2072_, v_b_2073_);
return v___x_2074_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2075_, lean_object* v_as_2076_, lean_object* v_i_2077_, lean_object* v_stop_2078_, lean_object* v_b_2079_){
_start:
{
size_t v_i_boxed_2080_; size_t v_stop_boxed_2081_; lean_object* v_res_2082_; 
v_i_boxed_2080_ = lean_unbox_usize(v_i_2077_);
lean_dec(v_i_2077_);
v_stop_boxed_2081_ = lean_unbox_usize(v_stop_2078_);
lean_dec(v_stop_2078_);
v_res_2082_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__1(v_00_u03b1_2075_, v_as_2076_, v_i_boxed_2080_, v_stop_boxed_2081_, v_b_2079_);
lean_dec_ref(v_as_2076_);
return v_res_2082_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2(lean_object* v_00_u03b1_2083_, lean_object* v_x_2084_, lean_object* v_x_2085_){
_start:
{
lean_object* v___x_2086_; 
v___x_2086_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___redArg(v_x_2084_, v_x_2085_);
return v___x_2086_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2___boxed(lean_object* v_00_u03b1_2087_, lean_object* v_x_2088_, lean_object* v_x_2089_){
_start:
{
lean_object* v_res_2090_; 
v_res_2090_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__2(v_00_u03b1_2087_, v_x_2088_, v_x_2089_);
lean_dec_ref(v_x_2088_);
return v_res_2090_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_2091_, lean_object* v_as_2092_, size_t v_i_2093_, size_t v_stop_2094_, lean_object* v_b_2095_){
_start:
{
lean_object* v___x_2096_; 
v___x_2096_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___redArg(v_as_2092_, v_i_2093_, v_stop_2094_, v_b_2095_);
return v___x_2096_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2097_, lean_object* v_as_2098_, lean_object* v_i_2099_, lean_object* v_stop_2100_, lean_object* v_b_2101_){
_start:
{
size_t v_i_boxed_2102_; size_t v_stop_boxed_2103_; lean_object* v_res_2104_; 
v_i_boxed_2102_ = lean_unbox_usize(v_i_2099_);
lean_dec(v_i_2099_);
v_stop_boxed_2103_ = lean_unbox_usize(v_stop_2100_);
lean_dec(v_stop_2100_);
v_res_2104_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toArray_spec__0_spec__0_spec__1(v_00_u03b1_2097_, v_as_2098_, v_i_boxed_2102_, v_stop_boxed_2103_, v_b_2101_);
lean_dec_ref(v_as_2098_);
return v_res_2104_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(lean_object* v_as_2105_, size_t v_i_2106_, size_t v_stop_2107_, lean_object* v_b_2108_){
_start:
{
uint8_t v___x_2109_; 
v___x_2109_ = lean_usize_dec_eq(v_i_2106_, v_stop_2107_);
if (v___x_2109_ == 0)
{
lean_object* v___x_2110_; lean_object* v___x_2111_; size_t v___x_2112_; size_t v___x_2113_; 
v___x_2110_ = lean_array_uget_borrowed(v_as_2105_, v_i_2106_);
lean_inc(v___x_2110_);
v___x_2111_ = l_Lean_PersistentArray_push___redArg(v_b_2108_, v___x_2110_);
v___x_2112_ = ((size_t)1ULL);
v___x_2113_ = lean_usize_add(v_i_2106_, v___x_2112_);
v_i_2106_ = v___x_2113_;
v_b_2108_ = v___x_2111_;
goto _start;
}
else
{
return v_b_2108_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg___boxed(lean_object* v_as_2115_, lean_object* v_i_2116_, lean_object* v_stop_2117_, lean_object* v_b_2118_){
_start:
{
size_t v_i_boxed_2119_; size_t v_stop_boxed_2120_; lean_object* v_res_2121_; 
v_i_boxed_2119_ = lean_unbox_usize(v_i_2116_);
lean_dec(v_i_2116_);
v_stop_boxed_2120_ = lean_unbox_usize(v_stop_2117_);
lean_dec(v_stop_2117_);
v_res_2121_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(v_as_2115_, v_i_boxed_2119_, v_stop_boxed_2120_, v_b_2118_);
lean_dec_ref(v_as_2115_);
return v_res_2121_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___redArg(lean_object* v_x_2122_, lean_object* v_x_2123_){
_start:
{
if (lean_obj_tag(v_x_2122_) == 0)
{
lean_object* v_cs_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; uint8_t v___x_2127_; 
v_cs_2124_ = lean_ctor_get(v_x_2122_, 0);
v___x_2125_ = lean_unsigned_to_nat(0u);
v___x_2126_ = lean_array_get_size(v_cs_2124_);
v___x_2127_ = lean_nat_dec_lt(v___x_2125_, v___x_2126_);
if (v___x_2127_ == 0)
{
return v_x_2123_;
}
else
{
size_t v___x_2128_; size_t v___x_2129_; lean_object* v___x_2130_; 
v___x_2128_ = ((size_t)0ULL);
v___x_2129_ = lean_usize_of_nat(v___x_2126_);
v___x_2130_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___redArg(v_cs_2124_, v___x_2128_, v___x_2129_, v_x_2123_);
return v___x_2130_;
}
}
else
{
lean_object* v_vs_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; uint8_t v___x_2134_; 
v_vs_2131_ = lean_ctor_get(v_x_2122_, 0);
v___x_2132_ = lean_unsigned_to_nat(0u);
v___x_2133_ = lean_array_get_size(v_vs_2131_);
v___x_2134_ = lean_nat_dec_lt(v___x_2132_, v___x_2133_);
if (v___x_2134_ == 0)
{
return v_x_2123_;
}
else
{
size_t v___x_2135_; size_t v___x_2136_; lean_object* v___x_2137_; 
v___x_2135_ = ((size_t)0ULL);
v___x_2136_ = lean_usize_of_nat(v___x_2133_);
v___x_2137_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(v_vs_2131_, v___x_2135_, v___x_2136_, v_x_2123_);
return v___x_2137_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___redArg(lean_object* v_as_2138_, size_t v_i_2139_, size_t v_stop_2140_, lean_object* v_b_2141_){
_start:
{
uint8_t v___x_2142_; 
v___x_2142_ = lean_usize_dec_eq(v_i_2139_, v_stop_2140_);
if (v___x_2142_ == 0)
{
lean_object* v___x_2143_; lean_object* v___x_2144_; size_t v___x_2145_; size_t v___x_2146_; 
v___x_2143_ = lean_array_uget_borrowed(v_as_2138_, v_i_2139_);
v___x_2144_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___redArg(v___x_2143_, v_b_2141_);
v___x_2145_ = ((size_t)1ULL);
v___x_2146_ = lean_usize_add(v_i_2139_, v___x_2145_);
v_i_2139_ = v___x_2146_;
v_b_2141_ = v___x_2144_;
goto _start;
}
else
{
return v_b_2141_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_as_2148_, lean_object* v_i_2149_, lean_object* v_stop_2150_, lean_object* v_b_2151_){
_start:
{
size_t v_i_boxed_2152_; size_t v_stop_boxed_2153_; lean_object* v_res_2154_; 
v_i_boxed_2152_ = lean_unbox_usize(v_i_2149_);
lean_dec(v_i_2149_);
v_stop_boxed_2153_ = lean_unbox_usize(v_stop_2150_);
lean_dec(v_stop_2150_);
v_res_2154_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___redArg(v_as_2148_, v_i_boxed_2152_, v_stop_boxed_2153_, v_b_2151_);
lean_dec_ref(v_as_2148_);
return v_res_2154_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___redArg___boxed(lean_object* v_x_2155_, lean_object* v_x_2156_){
_start:
{
lean_object* v_res_2157_; 
v_res_2157_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___redArg(v_x_2155_, v_x_2156_);
lean_dec_ref(v_x_2155_);
return v_res_2157_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___redArg(lean_object* v_x_2158_, size_t v_x_2159_, size_t v_x_2160_, lean_object* v_x_2161_){
_start:
{
if (lean_obj_tag(v_x_2158_) == 0)
{
lean_object* v_cs_2162_; size_t v___x_2163_; lean_object* v_j_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; uint8_t v___x_2168_; 
v_cs_2162_ = lean_ctor_get(v_x_2158_, 0);
v___x_2163_ = lean_usize_shift_right(v_x_2159_, v_x_2160_);
v_j_2164_ = lean_usize_to_nat(v___x_2163_);
v___x_2165_ = lean_unsigned_to_nat(1u);
v___x_2166_ = lean_nat_add(v_j_2164_, v___x_2165_);
v___x_2167_ = lean_array_get_size(v_cs_2162_);
v___x_2168_ = lean_nat_dec_lt(v___x_2166_, v___x_2167_);
lean_dec(v___x_2166_);
if (v___x_2168_ == 0)
{
lean_object* v___x_2169_; lean_object* v___x_2170_; size_t v___x_2171_; size_t v___x_2172_; size_t v___x_2173_; size_t v___x_2174_; size_t v___x_2175_; size_t v___x_2176_; lean_object* v___x_2177_; 
v___x_2169_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
v___x_2170_ = lean_array_get_borrowed(v___x_2169_, v_cs_2162_, v_j_2164_);
lean_dec(v_j_2164_);
v___x_2171_ = ((size_t)1ULL);
v___x_2172_ = lean_usize_shift_left(v___x_2171_, v_x_2160_);
v___x_2173_ = lean_usize_sub(v___x_2172_, v___x_2171_);
v___x_2174_ = lean_usize_land(v_x_2159_, v___x_2173_);
v___x_2175_ = ((size_t)5ULL);
v___x_2176_ = lean_usize_sub(v_x_2160_, v___x_2175_);
v___x_2177_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___redArg(v___x_2170_, v___x_2174_, v___x_2176_, v_x_2161_);
if (v___x_2168_ == 0)
{
return v___x_2177_;
}
else
{
size_t v___x_2178_; size_t v___x_2179_; lean_object* v___x_2180_; 
v___x_2178_ = lean_usize_add(v___x_2163_, v___x_2171_);
v___x_2179_ = lean_usize_of_nat(v___x_2167_);
v___x_2180_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___redArg(v_cs_2162_, v___x_2178_, v___x_2179_, v___x_2177_);
return v___x_2180_;
}
}
else
{
lean_object* v___x_2181_; size_t v___x_2182_; size_t v___x_2183_; size_t v___x_2184_; size_t v___x_2185_; size_t v___x_2186_; size_t v___x_2187_; lean_object* v___x_2188_; size_t v___x_2189_; size_t v___x_2190_; lean_object* v___x_2191_; 
lean_dec(v_j_2164_);
v___x_2181_ = lean_array_uget_borrowed(v_cs_2162_, v___x_2163_);
v___x_2182_ = ((size_t)1ULL);
v___x_2183_ = lean_usize_shift_left(v___x_2182_, v_x_2160_);
v___x_2184_ = lean_usize_sub(v___x_2183_, v___x_2182_);
v___x_2185_ = lean_usize_land(v_x_2159_, v___x_2184_);
v___x_2186_ = ((size_t)5ULL);
v___x_2187_ = lean_usize_sub(v_x_2160_, v___x_2186_);
v___x_2188_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___redArg(v___x_2181_, v___x_2185_, v___x_2187_, v_x_2161_);
v___x_2189_ = lean_usize_add(v___x_2163_, v___x_2182_);
v___x_2190_ = lean_usize_of_nat(v___x_2167_);
v___x_2191_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___redArg(v_cs_2162_, v___x_2189_, v___x_2190_, v___x_2188_);
return v___x_2191_;
}
}
else
{
lean_object* v_vs_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; uint8_t v___x_2195_; 
v_vs_2192_ = lean_ctor_get(v_x_2158_, 0);
v___x_2193_ = lean_usize_to_nat(v_x_2159_);
v___x_2194_ = lean_array_get_size(v_vs_2192_);
v___x_2195_ = lean_nat_dec_lt(v___x_2193_, v___x_2194_);
lean_dec(v___x_2193_);
if (v___x_2195_ == 0)
{
return v_x_2161_;
}
else
{
size_t v___x_2196_; lean_object* v___x_2197_; 
v___x_2196_ = lean_usize_of_nat(v___x_2194_);
v___x_2197_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(v_vs_2192_, v_x_2159_, v___x_2196_, v_x_2161_);
return v___x_2197_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___redArg___boxed(lean_object* v_x_2198_, lean_object* v_x_2199_, lean_object* v_x_2200_, lean_object* v_x_2201_){
_start:
{
size_t v_x_1146__boxed_2202_; size_t v_x_1147__boxed_2203_; lean_object* v_res_2204_; 
v_x_1146__boxed_2202_ = lean_unbox_usize(v_x_2199_);
lean_dec(v_x_2199_);
v_x_1147__boxed_2203_ = lean_unbox_usize(v_x_2200_);
lean_dec(v_x_2200_);
v_res_2204_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___redArg(v_x_2198_, v_x_1146__boxed_2202_, v_x_1147__boxed_2203_, v_x_2201_);
lean_dec_ref(v_x_2198_);
return v_res_2204_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0___redArg(lean_object* v_t_2205_, lean_object* v_init_2206_, lean_object* v_start_2207_){
_start:
{
lean_object* v___x_2208_; uint8_t v___x_2209_; 
v___x_2208_ = lean_unsigned_to_nat(0u);
v___x_2209_ = lean_nat_dec_eq(v_start_2207_, v___x_2208_);
if (v___x_2209_ == 0)
{
lean_object* v_root_2210_; lean_object* v_tail_2211_; size_t v_shift_2212_; lean_object* v_tailOff_2213_; uint8_t v___x_2214_; 
v_root_2210_ = lean_ctor_get(v_t_2205_, 0);
v_tail_2211_ = lean_ctor_get(v_t_2205_, 1);
v_shift_2212_ = lean_ctor_get_usize(v_t_2205_, 4);
v_tailOff_2213_ = lean_ctor_get(v_t_2205_, 3);
v___x_2214_ = lean_nat_dec_le(v_tailOff_2213_, v_start_2207_);
if (v___x_2214_ == 0)
{
size_t v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; uint8_t v___x_2218_; 
v___x_2215_ = lean_usize_of_nat(v_start_2207_);
v___x_2216_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___redArg(v_root_2210_, v___x_2215_, v_shift_2212_, v_init_2206_);
v___x_2217_ = lean_array_get_size(v_tail_2211_);
v___x_2218_ = lean_nat_dec_lt(v___x_2208_, v___x_2217_);
if (v___x_2218_ == 0)
{
return v___x_2216_;
}
else
{
size_t v___x_2219_; size_t v___x_2220_; lean_object* v___x_2221_; 
v___x_2219_ = ((size_t)0ULL);
v___x_2220_ = lean_usize_of_nat(v___x_2217_);
v___x_2221_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(v_tail_2211_, v___x_2219_, v___x_2220_, v___x_2216_);
return v___x_2221_;
}
}
else
{
lean_object* v___x_2222_; lean_object* v___x_2223_; uint8_t v___x_2224_; 
v___x_2222_ = lean_nat_sub(v_start_2207_, v_tailOff_2213_);
v___x_2223_ = lean_array_get_size(v_tail_2211_);
v___x_2224_ = lean_nat_dec_lt(v___x_2222_, v___x_2223_);
if (v___x_2224_ == 0)
{
lean_dec(v___x_2222_);
return v_init_2206_;
}
else
{
size_t v___x_2225_; size_t v___x_2226_; lean_object* v___x_2227_; 
v___x_2225_ = lean_usize_of_nat(v___x_2222_);
lean_dec(v___x_2222_);
v___x_2226_ = lean_usize_of_nat(v___x_2223_);
v___x_2227_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(v_tail_2211_, v___x_2225_, v___x_2226_, v_init_2206_);
return v___x_2227_;
}
}
}
else
{
lean_object* v_root_2228_; lean_object* v_tail_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; uint8_t v___x_2232_; 
v_root_2228_ = lean_ctor_get(v_t_2205_, 0);
v_tail_2229_ = lean_ctor_get(v_t_2205_, 1);
v___x_2230_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___redArg(v_root_2228_, v_init_2206_);
v___x_2231_ = lean_array_get_size(v_tail_2229_);
v___x_2232_ = lean_nat_dec_lt(v___x_2208_, v___x_2231_);
if (v___x_2232_ == 0)
{
return v___x_2230_;
}
else
{
size_t v___x_2233_; size_t v___x_2234_; lean_object* v___x_2235_; 
v___x_2233_ = ((size_t)0ULL);
v___x_2234_ = lean_usize_of_nat(v___x_2231_);
v___x_2235_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(v_tail_2229_, v___x_2233_, v___x_2234_, v___x_2230_);
return v___x_2235_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0___redArg___boxed(lean_object* v_t_2236_, lean_object* v_init_2237_, lean_object* v_start_2238_){
_start:
{
lean_object* v_res_2239_; 
v_res_2239_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0___redArg(v_t_2236_, v_init_2237_, v_start_2238_);
lean_dec(v_start_2238_);
lean_dec_ref(v_t_2236_);
return v_res_2239_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_append___redArg(lean_object* v_t_u2081_2240_, lean_object* v_t_u2082_2241_){
_start:
{
uint8_t v___x_2242_; 
v___x_2242_ = l_Lean_PersistentArray_isEmpty___redArg(v_t_u2081_2240_);
if (v___x_2242_ == 0)
{
lean_object* v___x_2243_; lean_object* v___x_2244_; 
v___x_2243_ = lean_unsigned_to_nat(0u);
v___x_2244_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0___redArg(v_t_u2082_2241_, v_t_u2081_2240_, v___x_2243_);
return v___x_2244_;
}
else
{
lean_dec_ref(v_t_u2081_2240_);
lean_inc_ref(v_t_u2082_2241_);
return v_t_u2082_2241_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_append___redArg___boxed(lean_object* v_t_u2081_2245_, lean_object* v_t_u2082_2246_){
_start:
{
lean_object* v_res_2247_; 
v_res_2247_ = l_Lean_PersistentArray_append___redArg(v_t_u2081_2245_, v_t_u2082_2246_);
lean_dec_ref(v_t_u2082_2246_);
return v_res_2247_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_append(lean_object* v_00_u03b1_2248_, lean_object* v_t_u2081_2249_, lean_object* v_t_u2082_2250_){
_start:
{
lean_object* v___x_2251_; 
v___x_2251_ = l_Lean_PersistentArray_append___redArg(v_t_u2081_2249_, v_t_u2082_2250_);
return v___x_2251_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_append___boxed(lean_object* v_00_u03b1_2252_, lean_object* v_t_u2081_2253_, lean_object* v_t_u2082_2254_){
_start:
{
lean_object* v_res_2255_; 
v_res_2255_ = l_Lean_PersistentArray_append(v_00_u03b1_2252_, v_t_u2081_2253_, v_t_u2082_2254_);
lean_dec_ref(v_t_u2082_2254_);
return v_res_2255_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0(lean_object* v_00_u03b1_2256_, lean_object* v_t_2257_, lean_object* v_init_2258_, lean_object* v_start_2259_){
_start:
{
lean_object* v___x_2260_; 
v___x_2260_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0___redArg(v_t_2257_, v_init_2258_, v_start_2259_);
return v___x_2260_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0___boxed(lean_object* v_00_u03b1_2261_, lean_object* v_t_2262_, lean_object* v_init_2263_, lean_object* v_start_2264_){
_start:
{
lean_object* v_res_2265_; 
v_res_2265_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0(v_00_u03b1_2261_, v_t_2262_, v_init_2263_, v_start_2264_);
lean_dec(v_start_2264_);
lean_dec_ref(v_t_2262_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0(lean_object* v_00_u03b1_2266_, lean_object* v_x_2267_, size_t v_x_2268_, size_t v_x_2269_, lean_object* v_x_2270_){
_start:
{
lean_object* v___x_2271_; 
v___x_2271_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___redArg(v_x_2267_, v_x_2268_, v_x_2269_, v_x_2270_);
return v___x_2271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2272_, lean_object* v_x_2273_, lean_object* v_x_2274_, lean_object* v_x_2275_, lean_object* v_x_2276_){
_start:
{
size_t v_x_1282__boxed_2277_; size_t v_x_1283__boxed_2278_; lean_object* v_res_2279_; 
v_x_1282__boxed_2277_ = lean_unbox_usize(v_x_2274_);
lean_dec(v_x_2274_);
v_x_1283__boxed_2278_ = lean_unbox_usize(v_x_2275_);
lean_dec(v_x_2275_);
v_res_2279_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0(v_00_u03b1_2272_, v_x_2273_, v_x_1282__boxed_2277_, v_x_1283__boxed_2278_, v_x_2276_);
lean_dec_ref(v_x_2273_);
return v_res_2279_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1(lean_object* v_00_u03b1_2280_, lean_object* v_as_2281_, size_t v_i_2282_, size_t v_stop_2283_, lean_object* v_b_2284_){
_start:
{
lean_object* v___x_2285_; 
v___x_2285_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(v_as_2281_, v_i_2282_, v_stop_2283_, v_b_2284_);
return v___x_2285_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2286_, lean_object* v_as_2287_, lean_object* v_i_2288_, lean_object* v_stop_2289_, lean_object* v_b_2290_){
_start:
{
size_t v_i_boxed_2291_; size_t v_stop_boxed_2292_; lean_object* v_res_2293_; 
v_i_boxed_2291_ = lean_unbox_usize(v_i_2288_);
lean_dec(v_i_2288_);
v_stop_boxed_2292_ = lean_unbox_usize(v_stop_2289_);
lean_dec(v_stop_2289_);
v_res_2293_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1(v_00_u03b1_2286_, v_as_2287_, v_i_boxed_2291_, v_stop_boxed_2292_, v_b_2290_);
lean_dec_ref(v_as_2287_);
return v_res_2293_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2(lean_object* v_00_u03b1_2294_, lean_object* v_x_2295_, lean_object* v_x_2296_){
_start:
{
lean_object* v___x_2297_; 
v___x_2297_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___redArg(v_x_2295_, v_x_2296_);
return v___x_2297_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2___boxed(lean_object* v_00_u03b1_2298_, lean_object* v_x_2299_, lean_object* v_x_2300_){
_start:
{
lean_object* v_res_2301_; 
v_res_2301_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__2(v_00_u03b1_2298_, v_x_2299_, v_x_2300_);
lean_dec_ref(v_x_2299_);
return v_res_2301_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_2302_, lean_object* v_as_2303_, size_t v_i_2304_, size_t v_stop_2305_, lean_object* v_b_2306_){
_start:
{
lean_object* v___x_2307_; 
v___x_2307_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___redArg(v_as_2303_, v_i_2304_, v_stop_2305_, v_b_2306_);
return v___x_2307_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2308_, lean_object* v_as_2309_, lean_object* v_i_2310_, lean_object* v_stop_2311_, lean_object* v_b_2312_){
_start:
{
size_t v_i_boxed_2313_; size_t v_stop_boxed_2314_; lean_object* v_res_2315_; 
v_i_boxed_2313_ = lean_unbox_usize(v_i_2310_);
lean_dec(v_i_2310_);
v_stop_boxed_2314_ = lean_unbox_usize(v_stop_2311_);
lean_dec(v_stop_2311_);
v_res_2315_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__0_spec__1(v_00_u03b1_2308_, v_as_2309_, v_i_boxed_2313_, v_stop_boxed_2314_, v_b_2312_);
lean_dec_ref(v_as_2309_);
return v_res_2315_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instAppend___redArg(){
_start:
{
lean_object* v___x_2318_; 
v___x_2318_ = ((lean_object*)(l_Lean_PersistentArray_instAppend___redArg___closed__0));
return v___x_2318_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instAppend___redArg___boxed(lean_object* v___dummy_2319_){
_start:
{
lean_object* v_res_2320_; 
v_res_2320_ = l_Lean_PersistentArray_instAppend___redArg();
return v_res_2320_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_instAppend(lean_object* v_00_u03b1_2321_){
_start:
{
lean_object* v___x_2322_; 
v___x_2322_ = ((lean_object*)(l_Lean_PersistentArray_instAppend___redArg___closed__0));
return v___x_2322_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSome_x3f___redArg___lam__0(lean_object* v_f_2323_, lean_object* v_x_2324_){
_start:
{
lean_object* v___x_2325_; 
v___x_2325_ = lean_apply_1(v_f_2323_, v_x_2324_);
return v___x_2325_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSome_x3f___redArg(lean_object* v_t_2326_, lean_object* v_f_2327_){
_start:
{
lean_object* v___f_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___f_2328_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSome_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2328_, 0, v_f_2327_);
v___x_2329_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2330_ = l_Lean_PersistentArray_findSomeM_x3f___redArg(v___x_2329_, v_t_2326_, v___f_2328_);
return v___x_2330_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSome_x3f(lean_object* v_00_u03b1_2331_, lean_object* v_00_u03b2_2332_, lean_object* v_t_2333_, lean_object* v_f_2334_){
_start:
{
lean_object* v___f_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; 
v___f_2335_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSome_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2335_, 0, v_f_2334_);
v___x_2336_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2337_ = l_Lean_PersistentArray_findSomeM_x3f___redArg(v___x_2336_, v_t_2333_, v___f_2335_);
return v___x_2337_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRev_x3f___redArg(lean_object* v_t_2338_, lean_object* v_f_2339_){
_start:
{
lean_object* v___f_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; 
v___f_2340_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSome_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2340_, 0, v_f_2339_);
v___x_2341_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2342_ = l_Lean_PersistentArray_findSomeRevM_x3f___redArg(v___x_2341_, v_t_2338_, v___f_2340_);
return v___x_2342_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRev_x3f(lean_object* v_00_u03b1_2343_, lean_object* v_00_u03b2_2344_, lean_object* v_t_2345_, lean_object* v_f_2346_){
_start:
{
lean_object* v___f_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; 
v___f_2347_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_findSome_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2347_, 0, v_f_2346_);
v___x_2348_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2349_ = l_Lean_PersistentArray_findSomeRevM_x3f___redArg(v___x_2348_, v_t_2345_, v___f_2347_);
return v___x_2349_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg(lean_object* v_as_2350_, size_t v_i_2351_, size_t v_stop_2352_, lean_object* v_b_2353_){
_start:
{
uint8_t v___x_2354_; 
v___x_2354_ = lean_usize_dec_eq(v_i_2351_, v_stop_2352_);
if (v___x_2354_ == 0)
{
lean_object* v___x_2355_; lean_object* v___x_2356_; size_t v___x_2357_; size_t v___x_2358_; 
v___x_2355_ = lean_array_uget_borrowed(v_as_2350_, v_i_2351_);
lean_inc(v___x_2355_);
v___x_2356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2356_, 0, v___x_2355_);
lean_ctor_set(v___x_2356_, 1, v_b_2353_);
v___x_2357_ = ((size_t)1ULL);
v___x_2358_ = lean_usize_add(v_i_2351_, v___x_2357_);
v_i_2351_ = v___x_2358_;
v_b_2353_ = v___x_2356_;
goto _start;
}
else
{
return v_b_2353_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg___boxed(lean_object* v_as_2360_, lean_object* v_i_2361_, lean_object* v_stop_2362_, lean_object* v_b_2363_){
_start:
{
size_t v_i_boxed_2364_; size_t v_stop_boxed_2365_; lean_object* v_res_2366_; 
v_i_boxed_2364_ = lean_unbox_usize(v_i_2361_);
lean_dec(v_i_2361_);
v_stop_boxed_2365_ = lean_unbox_usize(v_stop_2362_);
lean_dec(v_stop_2362_);
v_res_2366_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg(v_as_2360_, v_i_boxed_2364_, v_stop_boxed_2365_, v_b_2363_);
lean_dec_ref(v_as_2360_);
return v_res_2366_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___redArg(lean_object* v_x_2367_, lean_object* v_x_2368_){
_start:
{
if (lean_obj_tag(v_x_2367_) == 0)
{
lean_object* v_cs_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; uint8_t v___x_2372_; 
v_cs_2369_ = lean_ctor_get(v_x_2367_, 0);
v___x_2370_ = lean_unsigned_to_nat(0u);
v___x_2371_ = lean_array_get_size(v_cs_2369_);
v___x_2372_ = lean_nat_dec_lt(v___x_2370_, v___x_2371_);
if (v___x_2372_ == 0)
{
return v_x_2368_;
}
else
{
size_t v___x_2373_; size_t v___x_2374_; lean_object* v___x_2375_; 
v___x_2373_ = ((size_t)0ULL);
v___x_2374_ = lean_usize_of_nat(v___x_2371_);
v___x_2375_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___redArg(v_cs_2369_, v___x_2373_, v___x_2374_, v_x_2368_);
return v___x_2375_;
}
}
else
{
lean_object* v_vs_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; uint8_t v___x_2379_; 
v_vs_2376_ = lean_ctor_get(v_x_2367_, 0);
v___x_2377_ = lean_unsigned_to_nat(0u);
v___x_2378_ = lean_array_get_size(v_vs_2376_);
v___x_2379_ = lean_nat_dec_lt(v___x_2377_, v___x_2378_);
if (v___x_2379_ == 0)
{
return v_x_2368_;
}
else
{
size_t v___x_2380_; size_t v___x_2381_; lean_object* v___x_2382_; 
v___x_2380_ = ((size_t)0ULL);
v___x_2381_ = lean_usize_of_nat(v___x_2378_);
v___x_2382_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg(v_vs_2376_, v___x_2380_, v___x_2381_, v_x_2368_);
return v___x_2382_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___redArg(lean_object* v_as_2383_, size_t v_i_2384_, size_t v_stop_2385_, lean_object* v_b_2386_){
_start:
{
uint8_t v___x_2387_; 
v___x_2387_ = lean_usize_dec_eq(v_i_2384_, v_stop_2385_);
if (v___x_2387_ == 0)
{
lean_object* v___x_2388_; lean_object* v___x_2389_; size_t v___x_2390_; size_t v___x_2391_; 
v___x_2388_ = lean_array_uget_borrowed(v_as_2383_, v_i_2384_);
v___x_2389_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___redArg(v___x_2388_, v_b_2386_);
v___x_2390_ = ((size_t)1ULL);
v___x_2391_ = lean_usize_add(v_i_2384_, v___x_2390_);
v_i_2384_ = v___x_2391_;
v_b_2386_ = v___x_2389_;
goto _start;
}
else
{
return v_b_2386_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_as_2393_, lean_object* v_i_2394_, lean_object* v_stop_2395_, lean_object* v_b_2396_){
_start:
{
size_t v_i_boxed_2397_; size_t v_stop_boxed_2398_; lean_object* v_res_2399_; 
v_i_boxed_2397_ = lean_unbox_usize(v_i_2394_);
lean_dec(v_i_2394_);
v_stop_boxed_2398_ = lean_unbox_usize(v_stop_2395_);
lean_dec(v_stop_2395_);
v_res_2399_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___redArg(v_as_2393_, v_i_boxed_2397_, v_stop_boxed_2398_, v_b_2396_);
lean_dec_ref(v_as_2393_);
return v_res_2399_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___redArg___boxed(lean_object* v_x_2400_, lean_object* v_x_2401_){
_start:
{
lean_object* v_res_2402_; 
v_res_2402_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___redArg(v_x_2400_, v_x_2401_);
lean_dec_ref(v_x_2400_);
return v_res_2402_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___redArg(lean_object* v_x_2403_, size_t v_x_2404_, size_t v_x_2405_, lean_object* v_x_2406_){
_start:
{
if (lean_obj_tag(v_x_2403_) == 0)
{
lean_object* v_cs_2407_; size_t v___x_2408_; lean_object* v_j_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; uint8_t v___x_2413_; 
v_cs_2407_ = lean_ctor_get(v_x_2403_, 0);
v___x_2408_ = lean_usize_shift_right(v_x_2404_, v_x_2405_);
v_j_2409_ = lean_usize_to_nat(v___x_2408_);
v___x_2410_ = lean_unsigned_to_nat(1u);
v___x_2411_ = lean_nat_add(v_j_2409_, v___x_2410_);
v___x_2412_ = lean_array_get_size(v_cs_2407_);
v___x_2413_ = lean_nat_dec_lt(v___x_2411_, v___x_2412_);
lean_dec(v___x_2411_);
if (v___x_2413_ == 0)
{
lean_object* v___x_2414_; lean_object* v___x_2415_; size_t v___x_2416_; size_t v___x_2417_; size_t v___x_2418_; size_t v___x_2419_; size_t v___x_2420_; size_t v___x_2421_; lean_object* v___x_2422_; 
v___x_2414_ = lean_obj_once(&l_Lean_instInhabitedPersistentArrayNode_default___closed__0, &l_Lean_instInhabitedPersistentArrayNode_default___closed__0_once, _init_l_Lean_instInhabitedPersistentArrayNode_default___closed__0);
v___x_2415_ = lean_array_get_borrowed(v___x_2414_, v_cs_2407_, v_j_2409_);
lean_dec(v_j_2409_);
v___x_2416_ = ((size_t)1ULL);
v___x_2417_ = lean_usize_shift_left(v___x_2416_, v_x_2405_);
v___x_2418_ = lean_usize_sub(v___x_2417_, v___x_2416_);
v___x_2419_ = lean_usize_land(v_x_2404_, v___x_2418_);
v___x_2420_ = ((size_t)5ULL);
v___x_2421_ = lean_usize_sub(v_x_2405_, v___x_2420_);
v___x_2422_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___redArg(v___x_2415_, v___x_2419_, v___x_2421_, v_x_2406_);
if (v___x_2413_ == 0)
{
return v___x_2422_;
}
else
{
size_t v___x_2423_; size_t v___x_2424_; lean_object* v___x_2425_; 
v___x_2423_ = lean_usize_add(v___x_2408_, v___x_2416_);
v___x_2424_ = lean_usize_of_nat(v___x_2412_);
v___x_2425_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___redArg(v_cs_2407_, v___x_2423_, v___x_2424_, v___x_2422_);
return v___x_2425_;
}
}
else
{
lean_object* v___x_2426_; size_t v___x_2427_; size_t v___x_2428_; size_t v___x_2429_; size_t v___x_2430_; size_t v___x_2431_; size_t v___x_2432_; lean_object* v___x_2433_; size_t v___x_2434_; size_t v___x_2435_; lean_object* v___x_2436_; 
lean_dec(v_j_2409_);
v___x_2426_ = lean_array_uget_borrowed(v_cs_2407_, v___x_2408_);
v___x_2427_ = ((size_t)1ULL);
v___x_2428_ = lean_usize_shift_left(v___x_2427_, v_x_2405_);
v___x_2429_ = lean_usize_sub(v___x_2428_, v___x_2427_);
v___x_2430_ = lean_usize_land(v_x_2404_, v___x_2429_);
v___x_2431_ = ((size_t)5ULL);
v___x_2432_ = lean_usize_sub(v_x_2405_, v___x_2431_);
v___x_2433_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___redArg(v___x_2426_, v___x_2430_, v___x_2432_, v_x_2406_);
v___x_2434_ = lean_usize_add(v___x_2408_, v___x_2427_);
v___x_2435_ = lean_usize_of_nat(v___x_2412_);
v___x_2436_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___redArg(v_cs_2407_, v___x_2434_, v___x_2435_, v___x_2433_);
return v___x_2436_;
}
}
else
{
lean_object* v_vs_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; uint8_t v___x_2440_; 
v_vs_2437_ = lean_ctor_get(v_x_2403_, 0);
v___x_2438_ = lean_usize_to_nat(v_x_2404_);
v___x_2439_ = lean_array_get_size(v_vs_2437_);
v___x_2440_ = lean_nat_dec_lt(v___x_2438_, v___x_2439_);
lean_dec(v___x_2438_);
if (v___x_2440_ == 0)
{
return v_x_2406_;
}
else
{
size_t v___x_2441_; lean_object* v___x_2442_; 
v___x_2441_ = lean_usize_of_nat(v___x_2439_);
v___x_2442_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg(v_vs_2437_, v_x_2404_, v___x_2441_, v_x_2406_);
return v___x_2442_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___redArg___boxed(lean_object* v_x_2443_, lean_object* v_x_2444_, lean_object* v_x_2445_, lean_object* v_x_2446_){
_start:
{
size_t v_x_1140__boxed_2447_; size_t v_x_1141__boxed_2448_; lean_object* v_res_2449_; 
v_x_1140__boxed_2447_ = lean_unbox_usize(v_x_2444_);
lean_dec(v_x_2444_);
v_x_1141__boxed_2448_ = lean_unbox_usize(v_x_2445_);
lean_dec(v_x_2445_);
v_res_2449_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___redArg(v_x_2443_, v_x_1140__boxed_2447_, v_x_1141__boxed_2448_, v_x_2446_);
lean_dec_ref(v_x_2443_);
return v_res_2449_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0___redArg(lean_object* v_t_2450_, lean_object* v_init_2451_, lean_object* v_start_2452_){
_start:
{
lean_object* v___x_2453_; uint8_t v___x_2454_; 
v___x_2453_ = lean_unsigned_to_nat(0u);
v___x_2454_ = lean_nat_dec_eq(v_start_2452_, v___x_2453_);
if (v___x_2454_ == 0)
{
lean_object* v_root_2455_; lean_object* v_tail_2456_; size_t v_shift_2457_; lean_object* v_tailOff_2458_; uint8_t v___x_2459_; 
v_root_2455_ = lean_ctor_get(v_t_2450_, 0);
v_tail_2456_ = lean_ctor_get(v_t_2450_, 1);
v_shift_2457_ = lean_ctor_get_usize(v_t_2450_, 4);
v_tailOff_2458_ = lean_ctor_get(v_t_2450_, 3);
v___x_2459_ = lean_nat_dec_le(v_tailOff_2458_, v_start_2452_);
if (v___x_2459_ == 0)
{
size_t v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; uint8_t v___x_2463_; 
v___x_2460_ = lean_usize_of_nat(v_start_2452_);
v___x_2461_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___redArg(v_root_2455_, v___x_2460_, v_shift_2457_, v_init_2451_);
v___x_2462_ = lean_array_get_size(v_tail_2456_);
v___x_2463_ = lean_nat_dec_lt(v___x_2453_, v___x_2462_);
if (v___x_2463_ == 0)
{
return v___x_2461_;
}
else
{
size_t v___x_2464_; size_t v___x_2465_; lean_object* v___x_2466_; 
v___x_2464_ = ((size_t)0ULL);
v___x_2465_ = lean_usize_of_nat(v___x_2462_);
v___x_2466_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg(v_tail_2456_, v___x_2464_, v___x_2465_, v___x_2461_);
return v___x_2466_;
}
}
else
{
lean_object* v___x_2467_; lean_object* v___x_2468_; uint8_t v___x_2469_; 
v___x_2467_ = lean_nat_sub(v_start_2452_, v_tailOff_2458_);
v___x_2468_ = lean_array_get_size(v_tail_2456_);
v___x_2469_ = lean_nat_dec_lt(v___x_2467_, v___x_2468_);
if (v___x_2469_ == 0)
{
lean_dec(v___x_2467_);
return v_init_2451_;
}
else
{
size_t v___x_2470_; size_t v___x_2471_; lean_object* v___x_2472_; 
v___x_2470_ = lean_usize_of_nat(v___x_2467_);
lean_dec(v___x_2467_);
v___x_2471_ = lean_usize_of_nat(v___x_2468_);
v___x_2472_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg(v_tail_2456_, v___x_2470_, v___x_2471_, v_init_2451_);
return v___x_2472_;
}
}
}
else
{
lean_object* v_root_2473_; lean_object* v_tail_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; uint8_t v___x_2477_; 
v_root_2473_ = lean_ctor_get(v_t_2450_, 0);
v_tail_2474_ = lean_ctor_get(v_t_2450_, 1);
v___x_2475_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___redArg(v_root_2473_, v_init_2451_);
v___x_2476_ = lean_array_get_size(v_tail_2474_);
v___x_2477_ = lean_nat_dec_lt(v___x_2453_, v___x_2476_);
if (v___x_2477_ == 0)
{
return v___x_2475_;
}
else
{
size_t v___x_2478_; size_t v___x_2479_; lean_object* v___x_2480_; 
v___x_2478_ = ((size_t)0ULL);
v___x_2479_ = lean_usize_of_nat(v___x_2476_);
v___x_2480_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg(v_tail_2474_, v___x_2478_, v___x_2479_, v___x_2475_);
return v___x_2480_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0___redArg___boxed(lean_object* v_t_2481_, lean_object* v_init_2482_, lean_object* v_start_2483_){
_start:
{
lean_object* v_res_2484_; 
v_res_2484_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0___redArg(v_t_2481_, v_init_2482_, v_start_2483_);
lean_dec(v_start_2483_);
lean_dec_ref(v_t_2481_);
return v_res_2484_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toList___redArg(lean_object* v_t_2485_){
_start:
{
lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; 
v___x_2486_ = lean_box(0);
v___x_2487_ = lean_unsigned_to_nat(0u);
v___x_2488_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0___redArg(v_t_2485_, v___x_2486_, v___x_2487_);
v___x_2489_ = l_List_reverse___redArg(v___x_2488_);
return v___x_2489_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toList___redArg___boxed(lean_object* v_t_2490_){
_start:
{
lean_object* v_res_2491_; 
v_res_2491_ = l_Lean_PersistentArray_toList___redArg(v_t_2490_);
lean_dec_ref(v_t_2490_);
return v_res_2491_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toList(lean_object* v_00_u03b1_2492_, lean_object* v_t_2493_){
_start:
{
lean_object* v___x_2494_; 
v___x_2494_ = l_Lean_PersistentArray_toList___redArg(v_t_2493_);
return v___x_2494_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_toList___boxed(lean_object* v_00_u03b1_2495_, lean_object* v_t_2496_){
_start:
{
lean_object* v_res_2497_; 
v_res_2497_ = l_Lean_PersistentArray_toList(v_00_u03b1_2495_, v_t_2496_);
lean_dec_ref(v_t_2496_);
return v_res_2497_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0(lean_object* v_00_u03b1_2498_, lean_object* v_t_2499_, lean_object* v_init_2500_, lean_object* v_start_2501_){
_start:
{
lean_object* v___x_2502_; 
v___x_2502_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0___redArg(v_t_2499_, v_init_2500_, v_start_2501_);
return v___x_2502_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0___boxed(lean_object* v_00_u03b1_2503_, lean_object* v_t_2504_, lean_object* v_init_2505_, lean_object* v_start_2506_){
_start:
{
lean_object* v_res_2507_; 
v_res_2507_ = l_Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0(v_00_u03b1_2503_, v_t_2504_, v_init_2505_, v_start_2506_);
lean_dec(v_start_2506_);
lean_dec_ref(v_t_2504_);
return v_res_2507_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0(lean_object* v_00_u03b1_2508_, lean_object* v_x_2509_, size_t v_x_2510_, size_t v_x_2511_, lean_object* v_x_2512_){
_start:
{
lean_object* v___x_2513_; 
v___x_2513_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___redArg(v_x_2509_, v_x_2510_, v_x_2511_, v_x_2512_);
return v___x_2513_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2514_, lean_object* v_x_2515_, lean_object* v_x_2516_, lean_object* v_x_2517_, lean_object* v_x_2518_){
_start:
{
size_t v_x_1278__boxed_2519_; size_t v_x_1279__boxed_2520_; lean_object* v_res_2521_; 
v_x_1278__boxed_2519_ = lean_unbox_usize(v_x_2516_);
lean_dec(v_x_2516_);
v_x_1279__boxed_2520_ = lean_unbox_usize(v_x_2517_);
lean_dec(v_x_2517_);
v_res_2521_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0(v_00_u03b1_2514_, v_x_2515_, v_x_1278__boxed_2519_, v_x_1279__boxed_2520_, v_x_2518_);
lean_dec_ref(v_x_2515_);
return v_res_2521_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1(lean_object* v_00_u03b1_2522_, lean_object* v_as_2523_, size_t v_i_2524_, size_t v_stop_2525_, lean_object* v_b_2526_){
_start:
{
lean_object* v___x_2527_; 
v___x_2527_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___redArg(v_as_2523_, v_i_2524_, v_stop_2525_, v_b_2526_);
return v___x_2527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2528_, lean_object* v_as_2529_, lean_object* v_i_2530_, lean_object* v_stop_2531_, lean_object* v_b_2532_){
_start:
{
size_t v_i_boxed_2533_; size_t v_stop_boxed_2534_; lean_object* v_res_2535_; 
v_i_boxed_2533_ = lean_unbox_usize(v_i_2530_);
lean_dec(v_i_2530_);
v_stop_boxed_2534_ = lean_unbox_usize(v_stop_2531_);
lean_dec(v_stop_2531_);
v_res_2535_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__1(v_00_u03b1_2528_, v_as_2529_, v_i_boxed_2533_, v_stop_boxed_2534_, v_b_2532_);
lean_dec_ref(v_as_2529_);
return v_res_2535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2(lean_object* v_00_u03b1_2536_, lean_object* v_x_2537_, lean_object* v_x_2538_){
_start:
{
lean_object* v___x_2539_; 
v___x_2539_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___redArg(v_x_2537_, v_x_2538_);
return v___x_2539_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2___boxed(lean_object* v_00_u03b1_2540_, lean_object* v_x_2541_, lean_object* v_x_2542_){
_start:
{
lean_object* v_res_2543_; 
v_res_2543_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__2(v_00_u03b1_2540_, v_x_2541_, v_x_2542_);
lean_dec_ref(v_x_2541_);
return v_res_2543_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_2544_, lean_object* v_as_2545_, size_t v_i_2546_, size_t v_stop_2547_, lean_object* v_b_2548_){
_start:
{
lean_object* v___x_2549_; 
v___x_2549_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___redArg(v_as_2545_, v_i_2546_, v_stop_2547_, v_b_2548_);
return v___x_2549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2550_, lean_object* v_as_2551_, lean_object* v_i_2552_, lean_object* v_stop_2553_, lean_object* v_b_2554_){
_start:
{
size_t v_i_boxed_2555_; size_t v_stop_boxed_2556_; lean_object* v_res_2557_; 
v_i_boxed_2555_ = lean_unbox_usize(v_i_2552_);
lean_dec(v_i_2552_);
v_stop_boxed_2556_ = lean_unbox_usize(v_stop_2553_);
lean_dec(v_stop_2553_);
v_res_2557_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_toList_spec__0_spec__0_spec__1(v_00_u03b1_2550_, v_as_2551_, v_i_boxed_2555_, v_stop_boxed_2556_, v_b_2554_);
lean_dec_ref(v_as_2551_);
return v_res_2557_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___redArg(lean_object* v_inst_2558_, lean_object* v_p_2559_, lean_object* v_x_2560_){
_start:
{
if (lean_obj_tag(v_x_2560_) == 0)
{
lean_object* v_toApplicative_2561_; lean_object* v_cs_2562_; lean_object* v_toPure_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; uint8_t v___x_2566_; 
v_toApplicative_2561_ = lean_ctor_get(v_inst_2558_, 0);
v_cs_2562_ = lean_ctor_get(v_x_2560_, 0);
lean_inc_ref(v_cs_2562_);
lean_dec_ref_known(v_x_2560_, 1);
v_toPure_2563_ = lean_ctor_get(v_toApplicative_2561_, 1);
v___x_2564_ = lean_unsigned_to_nat(0u);
v___x_2565_ = lean_array_get_size(v_cs_2562_);
v___x_2566_ = lean_nat_dec_lt(v___x_2564_, v___x_2565_);
if (v___x_2566_ == 0)
{
if (v___x_2566_ == 0)
{
lean_object* v___x_2567_; lean_object* v___x_2568_; 
lean_inc(v_toPure_2563_);
lean_dec_ref(v_cs_2562_);
lean_dec(v_p_2559_);
lean_dec_ref(v_inst_2558_);
v___x_2567_ = lean_box(v___x_2566_);
v___x_2568_ = lean_apply_2(v_toPure_2563_, lean_box(0), v___x_2567_);
return v___x_2568_;
}
else
{
if (v___x_2566_ == 0)
{
lean_object* v___x_2569_; lean_object* v___x_2570_; 
lean_inc(v_toPure_2563_);
lean_dec_ref(v_cs_2562_);
lean_dec(v_p_2559_);
lean_dec_ref(v_inst_2558_);
v___x_2569_ = lean_box(v___x_2566_);
v___x_2570_ = lean_apply_2(v_toPure_2563_, lean_box(0), v___x_2569_);
return v___x_2570_;
}
else
{
lean_object* v___f_2571_; size_t v___x_2572_; size_t v___x_2573_; lean_object* v___x_2574_; 
lean_inc_ref(v_inst_2558_);
v___f_2571_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_anyMAux___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2571_, 0, v_inst_2558_);
lean_closure_set(v___f_2571_, 1, v_p_2559_);
v___x_2572_ = ((size_t)0ULL);
v___x_2573_ = lean_usize_of_nat(v___x_2565_);
v___x_2574_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v_inst_2558_, v___f_2571_, v_cs_2562_, v___x_2572_, v___x_2573_);
return v___x_2574_;
}
}
}
else
{
lean_object* v___f_2575_; size_t v___x_2576_; size_t v___x_2577_; lean_object* v___x_2578_; 
lean_inc_ref(v_inst_2558_);
v___f_2575_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_anyMAux___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2575_, 0, v_inst_2558_);
lean_closure_set(v___f_2575_, 1, v_p_2559_);
v___x_2576_ = ((size_t)0ULL);
v___x_2577_ = lean_usize_of_nat(v___x_2565_);
v___x_2578_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v_inst_2558_, v___f_2575_, v_cs_2562_, v___x_2576_, v___x_2577_);
return v___x_2578_;
}
}
else
{
lean_object* v_toApplicative_2579_; lean_object* v_vs_2580_; lean_object* v_toPure_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; uint8_t v___x_2584_; 
v_toApplicative_2579_ = lean_ctor_get(v_inst_2558_, 0);
v_vs_2580_ = lean_ctor_get(v_x_2560_, 0);
lean_inc_ref(v_vs_2580_);
lean_dec_ref_known(v_x_2560_, 1);
v_toPure_2581_ = lean_ctor_get(v_toApplicative_2579_, 1);
v___x_2582_ = lean_unsigned_to_nat(0u);
v___x_2583_ = lean_array_get_size(v_vs_2580_);
v___x_2584_ = lean_nat_dec_lt(v___x_2582_, v___x_2583_);
if (v___x_2584_ == 0)
{
if (v___x_2584_ == 0)
{
lean_object* v___x_2585_; lean_object* v___x_2586_; 
lean_inc(v_toPure_2581_);
lean_dec_ref(v_vs_2580_);
lean_dec(v_p_2559_);
lean_dec_ref(v_inst_2558_);
v___x_2585_ = lean_box(v___x_2584_);
v___x_2586_ = lean_apply_2(v_toPure_2581_, lean_box(0), v___x_2585_);
return v___x_2586_;
}
else
{
if (v___x_2584_ == 0)
{
lean_object* v___x_2587_; lean_object* v___x_2588_; 
lean_inc(v_toPure_2581_);
lean_dec_ref(v_vs_2580_);
lean_dec(v_p_2559_);
lean_dec_ref(v_inst_2558_);
v___x_2587_ = lean_box(v___x_2584_);
v___x_2588_ = lean_apply_2(v_toPure_2581_, lean_box(0), v___x_2587_);
return v___x_2588_;
}
else
{
size_t v___x_2589_; size_t v___x_2590_; lean_object* v___x_2591_; 
v___x_2589_ = ((size_t)0ULL);
v___x_2590_ = lean_usize_of_nat(v___x_2583_);
v___x_2591_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v_inst_2558_, v_p_2559_, v_vs_2580_, v___x_2589_, v___x_2590_);
return v___x_2591_;
}
}
}
else
{
size_t v___x_2592_; size_t v___x_2593_; lean_object* v___x_2594_; 
v___x_2592_ = ((size_t)0ULL);
v___x_2593_ = lean_usize_of_nat(v___x_2583_);
v___x_2594_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v_inst_2558_, v_p_2559_, v_vs_2580_, v___x_2592_, v___x_2593_);
return v___x_2594_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___redArg___lam__0(lean_object* v_inst_2595_, lean_object* v_p_2596_, lean_object* v_c_2597_){
_start:
{
lean_object* v___x_2598_; 
v___x_2598_ = l_Lean_PersistentArray_anyMAux___redArg(v_inst_2595_, v_p_2596_, v_c_2597_);
return v___x_2598_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux(lean_object* v_00_u03b1_2599_, lean_object* v_m_2600_, lean_object* v_inst_2601_, lean_object* v_p_2602_, lean_object* v_x_2603_){
_start:
{
lean_object* v___x_2604_; 
v___x_2604_ = l_Lean_PersistentArray_anyMAux___redArg(v_inst_2601_, v_p_2602_, v_x_2603_);
return v___x_2604_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___redArg___lam__0(lean_object* v_tail_2605_, lean_object* v_toPure_2606_, lean_object* v_inst_2607_, lean_object* v_p_2608_, uint8_t v_b_2609_){
_start:
{
if (v_b_2609_ == 0)
{
lean_object* v___x_2610_; lean_object* v___x_2611_; uint8_t v___x_2612_; 
v___x_2610_ = lean_unsigned_to_nat(0u);
v___x_2611_ = lean_array_get_size(v_tail_2605_);
v___x_2612_ = lean_nat_dec_lt(v___x_2610_, v___x_2611_);
if (v___x_2612_ == 0)
{
if (v___x_2612_ == 0)
{
lean_object* v___x_2613_; lean_object* v___x_2614_; 
lean_dec(v_p_2608_);
lean_dec_ref(v_inst_2607_);
lean_dec_ref(v_tail_2605_);
v___x_2613_ = lean_box(v___x_2612_);
v___x_2614_ = lean_apply_2(v_toPure_2606_, lean_box(0), v___x_2613_);
return v___x_2614_;
}
else
{
if (v___x_2612_ == 0)
{
lean_object* v___x_2615_; lean_object* v___x_2616_; 
lean_dec(v_p_2608_);
lean_dec_ref(v_inst_2607_);
lean_dec_ref(v_tail_2605_);
v___x_2615_ = lean_box(v___x_2612_);
v___x_2616_ = lean_apply_2(v_toPure_2606_, lean_box(0), v___x_2615_);
return v___x_2616_;
}
else
{
size_t v___x_2617_; size_t v___x_2618_; lean_object* v___x_2619_; 
lean_dec(v_toPure_2606_);
v___x_2617_ = ((size_t)0ULL);
v___x_2618_ = lean_usize_of_nat(v___x_2611_);
v___x_2619_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v_inst_2607_, v_p_2608_, v_tail_2605_, v___x_2617_, v___x_2618_);
return v___x_2619_;
}
}
}
else
{
size_t v___x_2620_; size_t v___x_2621_; lean_object* v___x_2622_; 
lean_dec(v_toPure_2606_);
v___x_2620_ = ((size_t)0ULL);
v___x_2621_ = lean_usize_of_nat(v___x_2611_);
v___x_2622_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v_inst_2607_, v_p_2608_, v_tail_2605_, v___x_2620_, v___x_2621_);
return v___x_2622_;
}
}
else
{
lean_object* v___x_2623_; lean_object* v___x_2624_; 
lean_dec(v_p_2608_);
lean_dec_ref(v_inst_2607_);
lean_dec_ref(v_tail_2605_);
v___x_2623_ = lean_box(v_b_2609_);
v___x_2624_ = lean_apply_2(v_toPure_2606_, lean_box(0), v___x_2623_);
return v___x_2624_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___redArg___lam__0___boxed(lean_object* v_tail_2625_, lean_object* v_toPure_2626_, lean_object* v_inst_2627_, lean_object* v_p_2628_, lean_object* v_b_2629_){
_start:
{
uint8_t v_b_boxed_2630_; lean_object* v_res_2631_; 
v_b_boxed_2630_ = lean_unbox(v_b_2629_);
v_res_2631_ = l_Lean_PersistentArray_anyM___redArg___lam__0(v_tail_2625_, v_toPure_2626_, v_inst_2627_, v_p_2628_, v_b_boxed_2630_);
return v_res_2631_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___redArg(lean_object* v_inst_2632_, lean_object* v_t_2633_, lean_object* v_p_2634_){
_start:
{
lean_object* v_toApplicative_2635_; lean_object* v_toBind_2636_; lean_object* v_root_2637_; lean_object* v_tail_2638_; lean_object* v_toPure_2639_; lean_object* v___x_2640_; lean_object* v___f_2641_; lean_object* v___x_2642_; 
v_toApplicative_2635_ = lean_ctor_get(v_inst_2632_, 0);
v_toBind_2636_ = lean_ctor_get(v_inst_2632_, 1);
lean_inc(v_toBind_2636_);
v_root_2637_ = lean_ctor_get(v_t_2633_, 0);
lean_inc_ref(v_root_2637_);
v_tail_2638_ = lean_ctor_get(v_t_2633_, 1);
lean_inc_ref(v_tail_2638_);
lean_dec_ref(v_t_2633_);
v_toPure_2639_ = lean_ctor_get(v_toApplicative_2635_, 1);
lean_inc(v_toPure_2639_);
lean_inc(v_p_2634_);
lean_inc_ref(v_inst_2632_);
v___x_2640_ = l_Lean_PersistentArray_anyMAux___redArg(v_inst_2632_, v_p_2634_, v_root_2637_);
v___f_2641_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_anyM___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2641_, 0, v_tail_2638_);
lean_closure_set(v___f_2641_, 1, v_toPure_2639_);
lean_closure_set(v___f_2641_, 2, v_inst_2632_);
lean_closure_set(v___f_2641_, 3, v_p_2634_);
v___x_2642_ = lean_apply_4(v_toBind_2636_, lean_box(0), lean_box(0), v___x_2640_, v___f_2641_);
return v___x_2642_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM(lean_object* v_00_u03b1_2643_, lean_object* v_m_2644_, lean_object* v_inst_2645_, lean_object* v_t_2646_, lean_object* v_p_2647_){
_start:
{
lean_object* v___x_2648_; 
v___x_2648_ = l_Lean_PersistentArray_anyM___redArg(v_inst_2645_, v_t_2646_, v_p_2647_);
return v___x_2648_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM___redArg___lam__0(lean_object* v_toPure_2649_, uint8_t v_b_2650_){
_start:
{
if (v_b_2650_ == 0)
{
uint8_t v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; 
v___x_2651_ = 1;
v___x_2652_ = lean_box(v___x_2651_);
v___x_2653_ = lean_apply_2(v_toPure_2649_, lean_box(0), v___x_2652_);
return v___x_2653_;
}
else
{
uint8_t v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; 
v___x_2654_ = 0;
v___x_2655_ = lean_box(v___x_2654_);
v___x_2656_ = lean_apply_2(v_toPure_2649_, lean_box(0), v___x_2655_);
return v___x_2656_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM___redArg___lam__0___boxed(lean_object* v_toPure_2657_, lean_object* v_b_2658_){
_start:
{
uint8_t v_b_boxed_2659_; lean_object* v_res_2660_; 
v_b_boxed_2659_ = lean_unbox(v_b_2658_);
v_res_2660_ = l_Lean_PersistentArray_allM___redArg___lam__0(v_toPure_2657_, v_b_boxed_2659_);
return v_res_2660_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM___redArg___lam__1(lean_object* v_p_2661_, lean_object* v_toBind_2662_, lean_object* v___f_2663_, lean_object* v_v_2664_){
_start:
{
lean_object* v___x_2665_; lean_object* v___x_2666_; 
v___x_2665_ = lean_apply_1(v_p_2661_, v_v_2664_);
v___x_2666_ = lean_apply_4(v_toBind_2662_, lean_box(0), lean_box(0), v___x_2665_, v___f_2663_);
return v___x_2666_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM___redArg(lean_object* v_inst_2667_, lean_object* v_a_2668_, lean_object* v_p_2669_){
_start:
{
lean_object* v_toApplicative_2670_; lean_object* v_toBind_2671_; lean_object* v_toPure_2672_; lean_object* v___f_2673_; lean_object* v___f_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; 
v_toApplicative_2670_ = lean_ctor_get(v_inst_2667_, 0);
v_toBind_2671_ = lean_ctor_get(v_inst_2667_, 1);
lean_inc_n(v_toBind_2671_, 2);
v_toPure_2672_ = lean_ctor_get(v_toApplicative_2670_, 1);
lean_inc(v_toPure_2672_);
v___f_2673_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_allM___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2673_, 0, v_toPure_2672_);
lean_inc_ref(v___f_2673_);
v___f_2674_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_allM___redArg___lam__1), 4, 3);
lean_closure_set(v___f_2674_, 0, v_p_2669_);
lean_closure_set(v___f_2674_, 1, v_toBind_2671_);
lean_closure_set(v___f_2674_, 2, v___f_2673_);
v___x_2675_ = l_Lean_PersistentArray_anyM___redArg(v_inst_2667_, v_a_2668_, v___f_2674_);
v___x_2676_ = lean_apply_4(v_toBind_2671_, lean_box(0), lean_box(0), v___x_2675_, v___f_2673_);
return v___x_2676_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_allM(lean_object* v_00_u03b1_2677_, lean_object* v_m_2678_, lean_object* v_inst_2679_, lean_object* v_a_2680_, lean_object* v_p_2681_){
_start:
{
lean_object* v_toApplicative_2682_; lean_object* v_toBind_2683_; lean_object* v_toPure_2684_; lean_object* v___f_2685_; lean_object* v___f_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; 
v_toApplicative_2682_ = lean_ctor_get(v_inst_2679_, 0);
v_toBind_2683_ = lean_ctor_get(v_inst_2679_, 1);
lean_inc_n(v_toBind_2683_, 2);
v_toPure_2684_ = lean_ctor_get(v_toApplicative_2682_, 1);
lean_inc(v_toPure_2684_);
v___f_2685_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_allM___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2685_, 0, v_toPure_2684_);
lean_inc_ref(v___f_2685_);
v___f_2686_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_allM___redArg___lam__1), 4, 3);
lean_closure_set(v___f_2686_, 0, v_p_2681_);
lean_closure_set(v___f_2686_, 1, v_toBind_2683_);
lean_closure_set(v___f_2686_, 2, v___f_2685_);
v___x_2687_ = l_Lean_PersistentArray_anyM___redArg(v_inst_2679_, v_a_2680_, v___f_2686_);
v___x_2688_ = lean_apply_4(v_toBind_2683_, lean_box(0), lean_box(0), v___x_2687_, v___f_2685_);
return v___x_2688_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_any___redArg___lam__0(lean_object* v_p_2689_, lean_object* v_x_2690_){
_start:
{
lean_object* v___x_2691_; uint8_t v___x_2692_; 
v___x_2691_ = lean_apply_1(v_p_2689_, v_x_2690_);
v___x_2692_ = lean_unbox(v___x_2691_);
return v___x_2692_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_any___redArg___lam__0___boxed(lean_object* v_p_2693_, lean_object* v_x_2694_){
_start:
{
uint8_t v_res_2695_; lean_object* v_r_2696_; 
v_res_2695_ = l_Lean_PersistentArray_any___redArg___lam__0(v_p_2693_, v_x_2694_);
v_r_2696_ = lean_box(v_res_2695_);
return v_r_2696_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_any___redArg(lean_object* v_a_2697_, lean_object* v_p_2698_){
_start:
{
lean_object* v___f_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; 
v___f_2699_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_any___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2699_, 0, v_p_2698_);
v___x_2700_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2701_ = l_Lean_PersistentArray_anyM___redArg(v___x_2700_, v_a_2697_, v___f_2699_);
return v___x_2701_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_any(lean_object* v_00_u03b1_2702_, lean_object* v_a_2703_, lean_object* v_p_2704_){
_start:
{
lean_object* v___f_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; uint8_t v___x_2708_; 
v___f_2705_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_any___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2705_, 0, v_p_2704_);
v___x_2706_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2707_ = l_Lean_PersistentArray_anyM___redArg(v___x_2706_, v_a_2703_, v___f_2705_);
v___x_2708_ = lean_unbox(v___x_2707_);
lean_dec(v___x_2707_);
return v___x_2708_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_any___boxed(lean_object* v_00_u03b1_2709_, lean_object* v_a_2710_, lean_object* v_p_2711_){
_start:
{
uint8_t v_res_2712_; lean_object* v_r_2713_; 
v_res_2712_ = l_Lean_PersistentArray_any(v_00_u03b1_2709_, v_a_2710_, v_p_2711_);
v_r_2713_ = lean_box(v_res_2712_);
return v_r_2713_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_all___redArg___lam__0(lean_object* v_p_2714_, lean_object* v_x_2715_){
_start:
{
lean_object* v___x_2716_; uint8_t v___x_2717_; 
v___x_2716_ = lean_apply_1(v_p_2714_, v_x_2715_);
v___x_2717_ = lean_unbox(v___x_2716_);
if (v___x_2717_ == 0)
{
uint8_t v___x_2718_; 
v___x_2718_ = 1;
return v___x_2718_;
}
else
{
uint8_t v___x_2719_; 
v___x_2719_ = 0;
return v___x_2719_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_all___redArg___lam__0___boxed(lean_object* v_p_2720_, lean_object* v_x_2721_){
_start:
{
uint8_t v_res_2722_; lean_object* v_r_2723_; 
v_res_2722_ = l_Lean_PersistentArray_all___redArg___lam__0(v_p_2720_, v_x_2721_);
v_r_2723_ = lean_box(v_res_2722_);
return v_r_2723_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_all___redArg(lean_object* v_a_2724_, lean_object* v_p_2725_){
_start:
{
lean_object* v___f_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; uint8_t v___x_2729_; 
v___f_2726_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_all___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2726_, 0, v_p_2725_);
v___x_2727_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2728_ = l_Lean_PersistentArray_anyM___redArg(v___x_2727_, v_a_2724_, v___f_2726_);
v___x_2729_ = lean_unbox(v___x_2728_);
lean_dec(v___x_2728_);
if (v___x_2729_ == 0)
{
uint8_t v___x_2730_; 
v___x_2730_ = 1;
return v___x_2730_;
}
else
{
uint8_t v___x_2731_; 
v___x_2731_ = 0;
return v___x_2731_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_all___redArg___boxed(lean_object* v_a_2732_, lean_object* v_p_2733_){
_start:
{
uint8_t v_res_2734_; lean_object* v_r_2735_; 
v_res_2734_ = l_Lean_PersistentArray_all___redArg(v_a_2732_, v_p_2733_);
v_r_2735_ = lean_box(v_res_2734_);
return v_r_2735_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_all(lean_object* v_00_u03b1_2736_, lean_object* v_a_2737_, lean_object* v_p_2738_){
_start:
{
lean_object* v___f_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; uint8_t v___x_2742_; 
v___f_2739_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_all___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2739_, 0, v_p_2738_);
v___x_2740_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2741_ = l_Lean_PersistentArray_anyM___redArg(v___x_2740_, v_a_2737_, v___f_2739_);
v___x_2742_ = lean_unbox(v___x_2741_);
lean_dec(v___x_2741_);
if (v___x_2742_ == 0)
{
uint8_t v___x_2743_; 
v___x_2743_ = 1;
return v___x_2743_;
}
else
{
uint8_t v___x_2744_; 
v___x_2744_ = 0;
return v___x_2744_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_all___boxed(lean_object* v_00_u03b1_2745_, lean_object* v_a_2746_, lean_object* v_p_2747_){
_start:
{
uint8_t v_res_2748_; lean_object* v_r_2749_; 
v_res_2748_ = l_Lean_PersistentArray_all(v_00_u03b1_2745_, v_a_2746_, v_p_2747_);
v_r_2749_ = lean_box(v_res_2748_);
return v_r_2749_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___redArg___lam__0(lean_object* v_cs_2750_){
_start:
{
lean_object* v___x_2751_; 
v___x_2751_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2751_, 0, v_cs_2750_);
return v___x_2751_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___redArg___lam__2(lean_object* v_vs_2752_){
_start:
{
lean_object* v___x_2753_; 
v___x_2753_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2753_, 0, v_vs_2752_);
return v___x_2753_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___redArg(lean_object* v_inst_2756_, lean_object* v_f_2757_, lean_object* v_x_2758_){
_start:
{
if (lean_obj_tag(v_x_2758_) == 0)
{
lean_object* v_toApplicative_2759_; lean_object* v_toFunctor_2760_; lean_object* v_cs_2761_; lean_object* v_map_2762_; lean_object* v___f_2763_; lean_object* v___f_2764_; size_t v_sz_2765_; size_t v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; 
v_toApplicative_2759_ = lean_ctor_get(v_inst_2756_, 0);
v_toFunctor_2760_ = lean_ctor_get(v_toApplicative_2759_, 0);
v_cs_2761_ = lean_ctor_get(v_x_2758_, 0);
lean_inc_ref(v_cs_2761_);
lean_dec_ref_known(v_x_2758_, 1);
v_map_2762_ = lean_ctor_get(v_toFunctor_2760_, 0);
lean_inc(v_map_2762_);
v___f_2763_ = ((lean_object*)(l_Lean_PersistentArray_mapMAux___redArg___closed__0));
lean_inc_ref(v_inst_2756_);
v___f_2764_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_mapMAux___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2764_, 0, v_inst_2756_);
lean_closure_set(v___f_2764_, 1, v_f_2757_);
v_sz_2765_ = lean_array_size(v_cs_2761_);
v___x_2766_ = ((size_t)0ULL);
v___x_2767_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_2756_, v___f_2764_, v_sz_2765_, v___x_2766_, v_cs_2761_);
v___x_2768_ = lean_apply_4(v_map_2762_, lean_box(0), lean_box(0), v___f_2763_, v___x_2767_);
return v___x_2768_;
}
else
{
lean_object* v_toApplicative_2769_; lean_object* v_toFunctor_2770_; lean_object* v_vs_2771_; lean_object* v_map_2772_; lean_object* v___f_2773_; size_t v_sz_2774_; size_t v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; 
v_toApplicative_2769_ = lean_ctor_get(v_inst_2756_, 0);
v_toFunctor_2770_ = lean_ctor_get(v_toApplicative_2769_, 0);
v_vs_2771_ = lean_ctor_get(v_x_2758_, 0);
lean_inc_ref(v_vs_2771_);
lean_dec_ref_known(v_x_2758_, 1);
v_map_2772_ = lean_ctor_get(v_toFunctor_2770_, 0);
lean_inc(v_map_2772_);
v___f_2773_ = ((lean_object*)(l_Lean_PersistentArray_mapMAux___redArg___closed__1));
v_sz_2774_ = lean_array_size(v_vs_2771_);
v___x_2775_ = ((size_t)0ULL);
v___x_2776_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_2756_, v_f_2757_, v_sz_2774_, v___x_2775_, v_vs_2771_);
v___x_2777_ = lean_apply_4(v_map_2772_, lean_box(0), lean_box(0), v___f_2773_, v___x_2776_);
return v___x_2777_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___redArg___lam__1(lean_object* v_inst_2778_, lean_object* v_f_2779_, lean_object* v_c_2780_){
_start:
{
lean_object* v___x_2781_; 
v___x_2781_ = l_Lean_PersistentArray_mapMAux___redArg(v_inst_2778_, v_f_2779_, v_c_2780_);
return v___x_2781_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux(lean_object* v_00_u03b1_2782_, lean_object* v_m_2783_, lean_object* v_inst_2784_, lean_object* v_00_u03b2_2785_, lean_object* v_f_2786_, lean_object* v_x_2787_){
_start:
{
lean_object* v___x_2788_; 
v___x_2788_ = l_Lean_PersistentArray_mapMAux___redArg(v_inst_2784_, v_f_2786_, v_x_2787_);
return v___x_2788_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg___lam__0(lean_object* v_root_2789_, lean_object* v_size_2790_, size_t v_shift_2791_, lean_object* v_tailOff_2792_, lean_object* v_toPure_2793_, lean_object* v_tail_2794_){
_start:
{
lean_object* v___x_2795_; lean_object* v___x_2796_; 
v___x_2795_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2795_, 0, v_root_2789_);
lean_ctor_set(v___x_2795_, 1, v_tail_2794_);
lean_ctor_set(v___x_2795_, 2, v_size_2790_);
lean_ctor_set(v___x_2795_, 3, v_tailOff_2792_);
lean_ctor_set_usize(v___x_2795_, 4, v_shift_2791_);
v___x_2796_ = lean_apply_2(v_toPure_2793_, lean_box(0), v___x_2795_);
return v___x_2796_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg___lam__0___boxed(lean_object* v_root_2797_, lean_object* v_size_2798_, lean_object* v_shift_2799_, lean_object* v_tailOff_2800_, lean_object* v_toPure_2801_, lean_object* v_tail_2802_){
_start:
{
size_t v_shift_boxed_2803_; lean_object* v_res_2804_; 
v_shift_boxed_2803_ = lean_unbox_usize(v_shift_2799_);
lean_dec(v_shift_2799_);
v_res_2804_ = l_Lean_PersistentArray_mapM___redArg___lam__0(v_root_2797_, v_size_2798_, v_shift_boxed_2803_, v_tailOff_2800_, v_toPure_2801_, v_tail_2802_);
return v_res_2804_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg___lam__1(lean_object* v_size_2805_, size_t v_shift_2806_, lean_object* v_tailOff_2807_, lean_object* v_toPure_2808_, lean_object* v_tail_2809_, lean_object* v_inst_2810_, lean_object* v_f_2811_, lean_object* v_toBind_2812_, lean_object* v_root_2813_){
_start:
{
lean_object* v___x_2814_; lean_object* v___f_2815_; size_t v_sz_2816_; size_t v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; 
v___x_2814_ = lean_box_usize(v_shift_2806_);
v___f_2815_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_mapM___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_2815_, 0, v_root_2813_);
lean_closure_set(v___f_2815_, 1, v_size_2805_);
lean_closure_set(v___f_2815_, 2, v___x_2814_);
lean_closure_set(v___f_2815_, 3, v_tailOff_2807_);
lean_closure_set(v___f_2815_, 4, v_toPure_2808_);
v_sz_2816_ = lean_array_size(v_tail_2809_);
v___x_2817_ = ((size_t)0ULL);
v___x_2818_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_2810_, v_f_2811_, v_sz_2816_, v___x_2817_, v_tail_2809_);
v___x_2819_ = lean_apply_4(v_toBind_2812_, lean_box(0), lean_box(0), v___x_2818_, v___f_2815_);
return v___x_2819_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg___lam__1___boxed(lean_object* v_size_2820_, lean_object* v_shift_2821_, lean_object* v_tailOff_2822_, lean_object* v_toPure_2823_, lean_object* v_tail_2824_, lean_object* v_inst_2825_, lean_object* v_f_2826_, lean_object* v_toBind_2827_, lean_object* v_root_2828_){
_start:
{
size_t v_shift_boxed_2829_; lean_object* v_res_2830_; 
v_shift_boxed_2829_ = lean_unbox_usize(v_shift_2821_);
lean_dec(v_shift_2821_);
v_res_2830_ = l_Lean_PersistentArray_mapM___redArg___lam__1(v_size_2820_, v_shift_boxed_2829_, v_tailOff_2822_, v_toPure_2823_, v_tail_2824_, v_inst_2825_, v_f_2826_, v_toBind_2827_, v_root_2828_);
return v_res_2830_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___redArg(lean_object* v_inst_2831_, lean_object* v_f_2832_, lean_object* v_t_2833_){
_start:
{
lean_object* v_toApplicative_2834_; lean_object* v_toBind_2835_; lean_object* v_root_2836_; lean_object* v_tail_2837_; lean_object* v_size_2838_; size_t v_shift_2839_; lean_object* v_tailOff_2840_; lean_object* v_toPure_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___f_2844_; lean_object* v___x_2845_; 
v_toApplicative_2834_ = lean_ctor_get(v_inst_2831_, 0);
v_toBind_2835_ = lean_ctor_get(v_inst_2831_, 1);
lean_inc_n(v_toBind_2835_, 2);
v_root_2836_ = lean_ctor_get(v_t_2833_, 0);
lean_inc_ref(v_root_2836_);
v_tail_2837_ = lean_ctor_get(v_t_2833_, 1);
lean_inc_ref(v_tail_2837_);
v_size_2838_ = lean_ctor_get(v_t_2833_, 2);
lean_inc(v_size_2838_);
v_shift_2839_ = lean_ctor_get_usize(v_t_2833_, 4);
v_tailOff_2840_ = lean_ctor_get(v_t_2833_, 3);
lean_inc(v_tailOff_2840_);
lean_dec_ref(v_t_2833_);
v_toPure_2841_ = lean_ctor_get(v_toApplicative_2834_, 1);
lean_inc(v_toPure_2841_);
lean_inc(v_f_2832_);
lean_inc_ref(v_inst_2831_);
v___x_2842_ = l_Lean_PersistentArray_mapMAux___redArg(v_inst_2831_, v_f_2832_, v_root_2836_);
v___x_2843_ = lean_box_usize(v_shift_2839_);
v___f_2844_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_mapM___redArg___lam__1___boxed), 9, 8);
lean_closure_set(v___f_2844_, 0, v_size_2838_);
lean_closure_set(v___f_2844_, 1, v___x_2843_);
lean_closure_set(v___f_2844_, 2, v_tailOff_2840_);
lean_closure_set(v___f_2844_, 3, v_toPure_2841_);
lean_closure_set(v___f_2844_, 4, v_tail_2837_);
lean_closure_set(v___f_2844_, 5, v_inst_2831_);
lean_closure_set(v___f_2844_, 6, v_f_2832_);
lean_closure_set(v___f_2844_, 7, v_toBind_2835_);
v___x_2845_ = lean_apply_4(v_toBind_2835_, lean_box(0), lean_box(0), v___x_2842_, v___f_2844_);
return v___x_2845_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM(lean_object* v_00_u03b1_2846_, lean_object* v_m_2847_, lean_object* v_inst_2848_, lean_object* v_00_u03b2_2849_, lean_object* v_f_2850_, lean_object* v_t_2851_){
_start:
{
lean_object* v___x_2852_; 
v___x_2852_ = l_Lean_PersistentArray_mapM___redArg(v_inst_2848_, v_f_2850_, v_t_2851_);
return v___x_2852_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_map___redArg___lam__0(lean_object* v_f_2853_, lean_object* v_x_2854_){
_start:
{
lean_object* v___x_2855_; 
v___x_2855_ = lean_apply_1(v_f_2853_, v_x_2854_);
return v___x_2855_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_map___redArg(lean_object* v_f_2856_, lean_object* v_t_2857_){
_start:
{
lean_object* v___f_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; 
v___f_2858_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2858_, 0, v_f_2856_);
v___x_2859_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2860_ = l_Lean_PersistentArray_mapM___redArg(v___x_2859_, v___f_2858_, v_t_2857_);
return v___x_2860_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_map(lean_object* v_00_u03b1_2861_, lean_object* v_00_u03b2_2862_, lean_object* v_f_2863_, lean_object* v_t_2864_){
_start:
{
lean_object* v___f_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; 
v___f_2865_ = lean_alloc_closure((void*)(l_Lean_PersistentArray_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2865_, 0, v_f_2863_);
v___x_2866_ = ((lean_object*)(l_Lean_PersistentArray_foldl___redArg___closed__9));
v___x_2867_ = l_Lean_PersistentArray_mapM___redArg(v___x_2866_, v___f_2865_, v_t_2864_);
return v___x_2867_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___flat___redArg(lean_object* v_x_2868_, lean_object* v_numNodes_2869_, lean_object* v_depth_2870_, lean_object* v_tailSize_2871_, lean_object* v_x_2872_){
_start:
{
if (lean_obj_tag(v_x_2868_) == 0)
{
lean_object* v_cs_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___y_2877_; uint8_t v___x_2885_; 
v_cs_2873_ = lean_ctor_get(v_x_2868_, 0);
v___x_2874_ = lean_unsigned_to_nat(1u);
v___x_2875_ = lean_nat_add(v_numNodes_2869_, v___x_2874_);
v___x_2885_ = lean_nat_dec_le(v_x_2872_, v_depth_2870_);
if (v___x_2885_ == 0)
{
lean_dec(v_depth_2870_);
lean_inc(v_x_2872_);
v___y_2877_ = v_x_2872_;
goto v___jp_2876_;
}
else
{
v___y_2877_ = v_depth_2870_;
goto v___jp_2876_;
}
v___jp_2876_:
{
lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; uint8_t v___x_2881_; 
v___x_2878_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2878_, 0, v___x_2875_);
lean_ctor_set(v___x_2878_, 1, v___y_2877_);
lean_ctor_set(v___x_2878_, 2, v_tailSize_2871_);
v___x_2879_ = lean_unsigned_to_nat(0u);
v___x_2880_ = lean_array_get_size(v_cs_2873_);
v___x_2881_ = lean_nat_dec_lt(v___x_2879_, v___x_2880_);
if (v___x_2881_ == 0)
{
lean_dec(v_x_2872_);
return v___x_2878_;
}
else
{
size_t v___x_2882_; size_t v___x_2883_; lean_object* v___x_2884_; 
v___x_2882_ = ((size_t)0ULL);
v___x_2883_ = lean_usize_of_nat(v___x_2880_);
v___x_2884_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0___redArg(v_x_2872_, v_cs_2873_, v___x_2882_, v___x_2883_, v___x_2878_);
lean_dec(v_x_2872_);
return v___x_2884_;
}
}
}
else
{
lean_object* v___x_2886_; lean_object* v___x_2887_; uint8_t v___x_2888_; 
v___x_2886_ = lean_unsigned_to_nat(1u);
v___x_2887_ = lean_nat_add(v_numNodes_2869_, v___x_2886_);
v___x_2888_ = lean_nat_dec_le(v_x_2872_, v_depth_2870_);
if (v___x_2888_ == 0)
{
lean_object* v___x_2889_; 
lean_dec(v_depth_2870_);
v___x_2889_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2889_, 0, v___x_2887_);
lean_ctor_set(v___x_2889_, 1, v_x_2872_);
lean_ctor_set(v___x_2889_, 2, v_tailSize_2871_);
return v___x_2889_;
}
else
{
lean_object* v___x_2890_; 
lean_dec(v_x_2872_);
v___x_2890_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2890_, 0, v___x_2887_);
lean_ctor_set(v___x_2890_, 1, v_depth_2870_);
lean_ctor_set(v___x_2890_, 2, v_tailSize_2871_);
return v___x_2890_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0___redArg(lean_object* v_x_2891_, lean_object* v_as_2892_, size_t v_i_2893_, size_t v_stop_2894_, lean_object* v_b_2895_){
_start:
{
uint8_t v___x_2896_; 
v___x_2896_ = lean_usize_dec_eq(v_i_2893_, v_stop_2894_);
if (v___x_2896_ == 0)
{
lean_object* v___f_2897_; lean_object* v___f_2898_; lean_object* v___f_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; size_t v___x_2904_; size_t v___x_2905_; 
v___f_2897_ = lean_ctor_get(v_b_2895_, 0);
lean_inc(v___f_2897_);
v___f_2898_ = lean_ctor_get(v_b_2895_, 1);
lean_inc(v___f_2898_);
v___f_2899_ = lean_ctor_get(v_b_2895_, 2);
lean_inc(v___f_2899_);
lean_dec_ref(v_b_2895_);
v___x_2900_ = lean_array_uget_borrowed(v_as_2892_, v_i_2893_);
v___x_2901_ = lean_unsigned_to_nat(1u);
v___x_2902_ = lean_nat_add(v_x_2891_, v___x_2901_);
v___x_2903_ = l_Lean_PersistentArray_collectStats___flat___redArg(v___x_2900_, v___f_2897_, v___f_2898_, v___f_2899_, v___x_2902_);
lean_dec(v___f_2897_);
v___x_2904_ = ((size_t)1ULL);
v___x_2905_ = lean_usize_add(v_i_2893_, v___x_2904_);
v_i_2893_ = v___x_2905_;
v_b_2895_ = v___x_2903_;
goto _start;
}
else
{
return v_b_2895_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0___redArg___boxed(lean_object* v_x_2907_, lean_object* v_as_2908_, lean_object* v_i_2909_, lean_object* v_stop_2910_, lean_object* v_b_2911_){
_start:
{
size_t v_i_boxed_2912_; size_t v_stop_boxed_2913_; lean_object* v_res_2914_; 
v_i_boxed_2912_ = lean_unbox_usize(v_i_2909_);
lean_dec(v_i_2909_);
v_stop_boxed_2913_ = lean_unbox_usize(v_stop_2910_);
lean_dec(v_stop_2910_);
v_res_2914_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0___redArg(v_x_2907_, v_as_2908_, v_i_boxed_2912_, v_stop_boxed_2913_, v_b_2911_);
lean_dec_ref(v_as_2908_);
lean_dec(v_x_2907_);
return v_res_2914_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___flat___redArg___boxed(lean_object* v_x_2915_, lean_object* v_numNodes_2916_, lean_object* v_depth_2917_, lean_object* v_tailSize_2918_, lean_object* v_x_2919_){
_start:
{
lean_object* v_res_2920_; 
v_res_2920_ = l_Lean_PersistentArray_collectStats___flat___redArg(v_x_2915_, v_numNodes_2916_, v_depth_2917_, v_tailSize_2918_, v_x_2919_);
lean_dec(v_numNodes_2916_);
lean_dec_ref(v_x_2915_);
return v_res_2920_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___flat(lean_object* v_00_u03b1_2921_, lean_object* v_x_2922_, lean_object* v_numNodes_2923_, lean_object* v_depth_2924_, lean_object* v_tailSize_2925_, lean_object* v_x_2926_){
_start:
{
lean_object* v___x_2927_; 
v___x_2927_ = l_Lean_PersistentArray_collectStats___flat___redArg(v_x_2922_, v_numNodes_2923_, v_depth_2924_, v_tailSize_2925_, v_x_2926_);
return v___x_2927_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___flat___boxed(lean_object* v_00_u03b1_2928_, lean_object* v_x_2929_, lean_object* v_numNodes_2930_, lean_object* v_depth_2931_, lean_object* v_tailSize_2932_, lean_object* v_x_2933_){
_start:
{
lean_object* v_res_2934_; 
v_res_2934_ = l_Lean_PersistentArray_collectStats___flat(v_00_u03b1_2928_, v_x_2929_, v_numNodes_2930_, v_depth_2931_, v_tailSize_2932_, v_x_2933_);
lean_dec(v_numNodes_2930_);
lean_dec_ref(v_x_2929_);
return v_res_2934_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats(lean_object* v_00_u03b1_2935_, lean_object* v_x_2936_, lean_object* v_x_2937_, lean_object* v_x_2938_){
_start:
{
lean_object* v___f_2939_; lean_object* v___f_2940_; lean_object* v___f_2941_; lean_object* v___x_2942_; 
v___f_2939_ = lean_ctor_get(v_x_2937_, 0);
lean_inc(v___f_2939_);
v___f_2940_ = lean_ctor_get(v_x_2937_, 1);
lean_inc(v___f_2940_);
v___f_2941_ = lean_ctor_get(v_x_2937_, 2);
lean_inc(v___f_2941_);
lean_dec_ref(v_x_2937_);
v___x_2942_ = l_Lean_PersistentArray_collectStats___flat___redArg(v_x_2936_, v___f_2939_, v___f_2940_, v___f_2941_, v_x_2938_);
lean_dec(v___f_2939_);
return v___x_2942_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_collectStats___boxed(lean_object* v_00_u03b1_2943_, lean_object* v_x_2944_, lean_object* v_x_2945_, lean_object* v_x_2946_){
_start:
{
lean_object* v_res_2947_; 
v_res_2947_ = l_Lean_PersistentArray_collectStats(v_00_u03b1_2943_, v_x_2944_, v_x_2945_, v_x_2946_);
lean_dec_ref(v_x_2944_);
return v_res_2947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0(lean_object* v_00_u03b1_2948_, lean_object* v_x_2949_, lean_object* v_as_2950_, size_t v_i_2951_, size_t v_stop_2952_, lean_object* v_b_2953_){
_start:
{
lean_object* v___x_2954_; 
v___x_2954_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0___redArg(v_x_2949_, v_as_2950_, v_i_2951_, v_stop_2952_, v_b_2953_);
return v___x_2954_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0___boxed(lean_object* v_00_u03b1_2955_, lean_object* v_x_2956_, lean_object* v_as_2957_, lean_object* v_i_2958_, lean_object* v_stop_2959_, lean_object* v_b_2960_){
_start:
{
size_t v_i_boxed_2961_; size_t v_stop_boxed_2962_; lean_object* v_res_2963_; 
v_i_boxed_2961_ = lean_unbox_usize(v_i_2958_);
lean_dec(v_i_2958_);
v_stop_boxed_2962_ = lean_unbox_usize(v_stop_2959_);
lean_dec(v_stop_2959_);
v_res_2963_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_collectStats_spec__0(v_00_u03b1_2955_, v_x_2956_, v_as_2957_, v_i_boxed_2961_, v_stop_boxed_2962_, v_b_2960_);
lean_dec_ref(v_as_2957_);
lean_dec(v_x_2956_);
return v_res_2963_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_stats___redArg(lean_object* v_r_2964_){
_start:
{
lean_object* v_root_2965_; lean_object* v_tail_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; 
v_root_2965_ = lean_ctor_get(v_r_2964_, 0);
v_tail_2966_ = lean_ctor_get(v_r_2964_, 1);
v___x_2967_ = lean_unsigned_to_nat(0u);
v___x_2968_ = lean_array_get_size(v_tail_2966_);
v___x_2969_ = l_Lean_PersistentArray_collectStats___flat___redArg(v_root_2965_, v___x_2967_, v___x_2967_, v___x_2968_, v___x_2967_);
return v___x_2969_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_stats___redArg___boxed(lean_object* v_r_2970_){
_start:
{
lean_object* v_res_2971_; 
v_res_2971_ = l_Lean_PersistentArray_stats___redArg(v_r_2970_);
lean_dec_ref(v_r_2970_);
return v_res_2971_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_stats(lean_object* v_00_u03b1_2972_, lean_object* v_r_2973_){
_start:
{
lean_object* v___x_2974_; 
v___x_2974_ = l_Lean_PersistentArray_stats___redArg(v_r_2973_);
return v___x_2974_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_stats___boxed(lean_object* v_00_u03b1_2975_, lean_object* v_r_2976_){
_start:
{
lean_object* v_res_2977_; 
v_res_2977_ = l_Lean_PersistentArray_stats(v_00_u03b1_2975_, v_r_2976_);
lean_dec_ref(v_r_2976_);
return v_res_2977_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_Stats_toString(lean_object* v_s_2982_){
_start:
{
lean_object* v_numNodes_2983_; lean_object* v_depth_2984_; lean_object* v_tailSize_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; 
v_numNodes_2983_ = lean_ctor_get(v_s_2982_, 0);
lean_inc(v_numNodes_2983_);
v_depth_2984_ = lean_ctor_get(v_s_2982_, 1);
lean_inc(v_depth_2984_);
v_tailSize_2985_ = lean_ctor_get(v_s_2982_, 2);
lean_inc(v_tailSize_2985_);
lean_dec_ref(v_s_2982_);
v___x_2986_ = ((lean_object*)(l_Lean_PersistentArray_Stats_toString___closed__0));
v___x_2987_ = l_Nat_reprFast(v_numNodes_2983_);
v___x_2988_ = lean_string_append(v___x_2986_, v___x_2987_);
lean_dec_ref(v___x_2987_);
v___x_2989_ = ((lean_object*)(l_Lean_PersistentArray_Stats_toString___closed__1));
v___x_2990_ = lean_string_append(v___x_2988_, v___x_2989_);
v___x_2991_ = l_Nat_reprFast(v_depth_2984_);
v___x_2992_ = lean_string_append(v___x_2990_, v___x_2991_);
lean_dec_ref(v___x_2991_);
v___x_2993_ = ((lean_object*)(l_Lean_PersistentArray_Stats_toString___closed__2));
v___x_2994_ = lean_string_append(v___x_2992_, v___x_2993_);
v___x_2995_ = l_Nat_reprFast(v_tailSize_2985_);
v___x_2996_ = lean_string_append(v___x_2994_, v___x_2995_);
lean_dec_ref(v___x_2995_);
v___x_2997_ = ((lean_object*)(l_Lean_PersistentArray_Stats_toString___closed__3));
v___x_2998_ = lean_string_append(v___x_2996_, v___x_2997_);
return v___x_2998_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_mkPersistentArray_spec__0___redArg(lean_object* v_v_3001_, lean_object* v_j_3002_, lean_object* v_a_3003_){
_start:
{
lean_object* v_zero_3004_; uint8_t v_isZero_3005_; 
v_zero_3004_ = lean_unsigned_to_nat(0u);
v_isZero_3005_ = lean_nat_dec_eq(v_j_3002_, v_zero_3004_);
if (v_isZero_3005_ == 1)
{
lean_dec(v_j_3002_);
lean_dec(v_v_3001_);
return v_a_3003_;
}
else
{
lean_object* v_one_3006_; lean_object* v_n_3007_; lean_object* v___x_3008_; 
v_one_3006_ = lean_unsigned_to_nat(1u);
v_n_3007_ = lean_nat_sub(v_j_3002_, v_one_3006_);
lean_dec(v_j_3002_);
lean_inc(v_v_3001_);
v___x_3008_ = l_Lean_PersistentArray_push___redArg(v_a_3003_, v_v_3001_);
v_j_3002_ = v_n_3007_;
v_a_3003_ = v___x_3008_;
goto _start;
}
}
}
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_mkPersistentArray___redArg___unboxed(lean_object* v_n_3010_, lean_object* v_v_3011_){
_start:
{
lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___f_3014_; lean_object* v___f_3015_; lean_object* v___f_3016_; size_t v___f_3017_; lean_object* v___f_3018_; lean_struct_o_o_o_usize_o v___s_3019_; 
v___x_3012_ = lean_obj_once(&l_Lean_PersistentArray_empty___closed__0, &l_Lean_PersistentArray_empty___closed__0_once, _init_l_Lean_PersistentArray_empty___closed__0);
v___x_3013_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_mkPersistentArray_spec__0___redArg(v_v_3011_, v_n_3010_, v___x_3012_);
v___f_3014_ = lean_ctor_get(v___x_3013_, 0);
lean_inc_ref(v___f_3014_);
v___f_3015_ = lean_ctor_get(v___x_3013_, 1);
lean_inc_ref(v___f_3015_);
v___f_3016_ = lean_ctor_get(v___x_3013_, 2);
lean_inc(v___f_3016_);
v___f_3017_ = lean_ctor_get_usize(v___x_3013_, 4);
v___f_3018_ = lean_ctor_get(v___x_3013_, 3);
lean_inc(v___f_3018_);
lean_dec_ref(v___x_3013_);
v___s_3019_.f0 = v___f_3014_;
v___s_3019_.f1 = v___f_3015_;
v___s_3019_.f2 = v___f_3016_;
v___s_3019_.f3 = v___f_3017_;
v___s_3019_.f4 = v___f_3018_;
return v___s_3019_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkPersistentArray___redArg(lean_object* v_n_3020_, lean_object* v_v_3021_){
_start:
{
lean_struct_o_o_o_usize_o v___r_3022_; lean_object* v___f_3023_; lean_object* v___f_3024_; lean_object* v___f_3025_; size_t v___f_3026_; lean_object* v___f_3027_; lean_object* v___y_3028_; 
v___r_3022_ = l_Lean_mkPersistentArray___redArg___unboxed(v_n_3020_, v_v_3021_);
v___f_3023_ = v___r_3022_.f0;
v___f_3024_ = v___r_3022_.f1;
v___f_3025_ = v___r_3022_.f2;
v___f_3026_ = v___r_3022_.f3;
v___f_3027_ = v___r_3022_.f4;
v___y_3028_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_3028_, 0, v___f_3023_);
lean_ctor_set(v___y_3028_, 1, v___f_3024_);
lean_ctor_set(v___y_3028_, 2, v___f_3025_);
lean_ctor_set(v___y_3028_, 3, v___f_3027_);
lean_ctor_set_usize(v___y_3028_, 4, v___f_3026_);
return v___y_3028_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkPersistentArray___redArg___unboxed___boxed(lean_object* v_n_3029_, lean_object* v_v_3030_){
_start:
{
lean_struct_o_o_o_usize_o v_res_3031_; lean_object* v_r_3032_; 
v_res_3031_ = l_Lean_mkPersistentArray___redArg___unboxed(v_n_3029_, v_v_3030_);
v_r_3032_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_3032_, 0, v_res_3031_.f0);
lean_ctor_set(v_r_3032_, 1, v_res_3031_.f1);
lean_ctor_set(v_r_3032_, 2, v_res_3031_.f2);
lean_ctor_set(v_r_3032_, 3, lean_box_usize(v_res_3031_.f3));
lean_ctor_set(v_r_3032_, 4, v_res_3031_.f4);
return v_r_3032_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkPersistentArray(lean_object* v_00_u03b1_3033_, lean_object* v_n_3034_, lean_object* v_v_3035_){
_start:
{
lean_object* v___x_3036_; 
v___x_3036_ = l_Lean_mkPersistentArray___redArg(v_n_3034_, v_v_3035_);
return v___x_3036_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_mkPersistentArray_spec__0(lean_object* v_00_u03b1_3037_, lean_object* v_v_3038_, lean_object* v_n_3039_, lean_object* v_j_3040_, lean_object* v_a_3041_, lean_object* v_a_3042_){
_start:
{
lean_object* v___x_3043_; 
v___x_3043_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_mkPersistentArray_spec__0___redArg(v_v_3038_, v_j_3040_, v_a_3042_);
return v___x_3043_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_mkPersistentArray_spec__0___boxed(lean_object* v_00_u03b1_3044_, lean_object* v_v_3045_, lean_object* v_n_3046_, lean_object* v_j_3047_, lean_object* v_a_3048_, lean_object* v_a_3049_){
_start:
{
lean_object* v_res_3050_; 
v_res_3050_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_mkPersistentArray_spec__0(v_00_u03b1_3044_, v_v_3045_, v_n_3046_, v_j_3047_, v_a_3048_, v_a_3049_);
lean_dec(v_n_3046_);
return v_res_3050_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkPArray___redArg(lean_object* v_n_3051_, lean_object* v_v_3052_){
_start:
{
lean_object* v___x_3053_; 
v___x_3053_ = l_Lean_mkPersistentArray___redArg(v_n_3051_, v_v_3052_);
return v___x_3053_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkPArray(lean_object* v_00_u03b1_3054_, lean_object* v_n_3055_, lean_object* v_v_3056_){
_start:
{
lean_object* v___x_3057_; 
v___x_3057_ = l_Lean_mkPersistentArray___redArg(v_n_3055_, v_v_3056_);
return v___x_3057_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_List_toPArray_x27_loop___redArg(lean_object* v_a_3058_, lean_object* v_a_3059_){
_start:
{
if (lean_obj_tag(v_a_3058_) == 0)
{
return v_a_3059_;
}
else
{
lean_object* v_head_3060_; lean_object* v_tail_3061_; lean_object* v___x_3062_; 
v_head_3060_ = lean_ctor_get(v_a_3058_, 0);
lean_inc(v_head_3060_);
v_tail_3061_ = lean_ctor_get(v_a_3058_, 1);
lean_inc(v_tail_3061_);
lean_dec_ref_known(v_a_3058_, 2);
v___x_3062_ = l_Lean_PersistentArray_push___redArg(v_a_3059_, v_head_3060_);
v_a_3058_ = v_tail_3061_;
v_a_3059_ = v___x_3062_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_List_toPArray_x27_loop(lean_object* v_00_u03b1_3064_, lean_object* v_a_3065_, lean_object* v_a_3066_){
_start:
{
lean_object* v___x_3067_; 
v___x_3067_ = l___private_Lean_Data_PersistentArray_0__Lean_List_toPArray_x27_loop___redArg(v_a_3065_, v_a_3066_);
return v___x_3067_;
}
}
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_List_toPArray_x27___redArg___unboxed(lean_object* v_xs_3068_){
_start:
{
lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v___f_3073_; lean_object* v___f_3074_; lean_object* v___f_3075_; size_t v___f_3076_; lean_object* v___f_3077_; lean_struct_o_o_o_usize_o v___s_3078_; 
v___x_3069_ = lean_unsigned_to_nat(32u);
v___x_3070_ = lean_mk_empty_array_with_capacity(v___x_3069_);
lean_dec_ref(v___x_3070_);
v___x_3071_ = lean_obj_once(&l_Lean_instInhabitedPersistentArray_default___redArg___closed__1, &l_Lean_instInhabitedPersistentArray_default___redArg___closed__1_once, _init_l_Lean_instInhabitedPersistentArray_default___redArg___closed__1);
v___x_3072_ = l___private_Lean_Data_PersistentArray_0__Lean_List_toPArray_x27_loop___redArg(v_xs_3068_, v___x_3071_);
v___f_3073_ = lean_ctor_get(v___x_3072_, 0);
lean_inc_ref(v___f_3073_);
v___f_3074_ = lean_ctor_get(v___x_3072_, 1);
lean_inc_ref(v___f_3074_);
v___f_3075_ = lean_ctor_get(v___x_3072_, 2);
lean_inc(v___f_3075_);
v___f_3076_ = lean_ctor_get_usize(v___x_3072_, 4);
v___f_3077_ = lean_ctor_get(v___x_3072_, 3);
lean_inc(v___f_3077_);
lean_dec_ref(v___x_3072_);
v___s_3078_.f0 = v___f_3073_;
v___s_3078_.f1 = v___f_3074_;
v___s_3078_.f2 = v___f_3075_;
v___s_3078_.f3 = v___f_3076_;
v___s_3078_.f4 = v___f_3077_;
return v___s_3078_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toPArray_x27___redArg(lean_object* v_xs_3079_){
_start:
{
lean_struct_o_o_o_usize_o v___r_3080_; lean_object* v___f_3081_; lean_object* v___f_3082_; lean_object* v___f_3083_; size_t v___f_3084_; lean_object* v___f_3085_; lean_object* v___y_3086_; 
v___r_3080_ = l_Lean_List_toPArray_x27___redArg___unboxed(v_xs_3079_);
v___f_3081_ = v___r_3080_.f0;
v___f_3082_ = v___r_3080_.f1;
v___f_3083_ = v___r_3080_.f2;
v___f_3084_ = v___r_3080_.f3;
v___f_3085_ = v___r_3080_.f4;
v___y_3086_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_3086_, 0, v___f_3081_);
lean_ctor_set(v___y_3086_, 1, v___f_3082_);
lean_ctor_set(v___y_3086_, 2, v___f_3083_);
lean_ctor_set(v___y_3086_, 3, v___f_3085_);
lean_ctor_set_usize(v___y_3086_, 4, v___f_3084_);
return v___y_3086_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toPArray_x27___redArg___unboxed___boxed(lean_object* v_xs_3087_){
_start:
{
lean_struct_o_o_o_usize_o v_res_3088_; lean_object* v_r_3089_; 
v_res_3088_ = l_Lean_List_toPArray_x27___redArg___unboxed(v_xs_3087_);
v_r_3089_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_3089_, 0, v_res_3088_.f0);
lean_ctor_set(v_r_3089_, 1, v_res_3088_.f1);
lean_ctor_set(v_r_3089_, 2, v_res_3088_.f2);
lean_ctor_set(v_r_3089_, 3, lean_box_usize(v_res_3088_.f3));
lean_ctor_set(v_r_3089_, 4, v_res_3088_.f4);
return v_r_3089_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toPArray_x27(lean_object* v_00_u03b1_3090_, lean_object* v_xs_3091_){
_start:
{
lean_object* v___x_3092_; 
v___x_3092_ = l_Lean_List_toPArray_x27___redArg(v_xs_3091_);
return v___x_3092_;
}
}
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_Array_toPArray_x27___redArg___unboxed(lean_object* v_xs_3093_){
_start:
{
lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; uint8_t v___x_3097_; 
v___x_3094_ = lean_obj_once(&l_Lean_PersistentArray_empty___closed__0, &l_Lean_PersistentArray_empty___closed__0_once, _init_l_Lean_PersistentArray_empty___closed__0);
v___x_3095_ = lean_unsigned_to_nat(0u);
v___x_3096_ = lean_array_get_size(v_xs_3093_);
v___x_3097_ = lean_nat_dec_lt(v___x_3095_, v___x_3096_);
if (v___x_3097_ == 0)
{
lean_object* v___f_3098_; lean_object* v___f_3099_; lean_object* v___f_3100_; size_t v___f_3101_; lean_object* v___f_3102_; lean_struct_o_o_o_usize_o v___s_3103_; 
v___f_3098_ = lean_ctor_get(v___x_3094_, 0);
v___f_3099_ = lean_ctor_get(v___x_3094_, 1);
v___f_3100_ = lean_ctor_get(v___x_3094_, 2);
v___f_3101_ = lean_ctor_get_usize(v___x_3094_, 4);
v___f_3102_ = lean_ctor_get(v___x_3094_, 3);
lean_inc(v___f_3102_);
lean_inc(v___f_3100_);
lean_inc_ref(v___f_3099_);
lean_inc_ref(v___f_3098_);
v___s_3103_.f0 = v___f_3098_;
v___s_3103_.f1 = v___f_3099_;
v___s_3103_.f2 = v___f_3100_;
v___s_3103_.f3 = v___f_3101_;
v___s_3103_.f4 = v___f_3102_;
return v___s_3103_;
}
else
{
size_t v___x_3104_; size_t v___x_3105_; lean_object* v___x_3106_; lean_object* v___f_3107_; lean_object* v___f_3108_; lean_object* v___f_3109_; size_t v___f_3110_; lean_object* v___f_3111_; lean_struct_o_o_o_usize_o v___s_3112_; 
v___x_3104_ = ((size_t)0ULL);
v___x_3105_ = lean_usize_of_nat(v___x_3096_);
v___x_3106_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_PersistentArray_append_spec__0_spec__1___redArg(v_xs_3093_, v___x_3104_, v___x_3105_, v___x_3094_);
v___f_3107_ = lean_ctor_get(v___x_3106_, 0);
lean_inc_ref(v___f_3107_);
v___f_3108_ = lean_ctor_get(v___x_3106_, 1);
lean_inc_ref(v___f_3108_);
v___f_3109_ = lean_ctor_get(v___x_3106_, 2);
lean_inc(v___f_3109_);
v___f_3110_ = lean_ctor_get_usize(v___x_3106_, 4);
v___f_3111_ = lean_ctor_get(v___x_3106_, 3);
lean_inc(v___f_3111_);
lean_dec_ref(v___x_3106_);
v___s_3112_.f0 = v___f_3107_;
v___s_3112_.f1 = v___f_3108_;
v___s_3112_.f2 = v___f_3109_;
v___s_3112_.f3 = v___f_3110_;
v___s_3112_.f4 = v___f_3111_;
return v___s_3112_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27___redArg(lean_object* v_xs_3113_){
_start:
{
lean_struct_o_o_o_usize_o v___r_3114_; lean_object* v___f_3115_; lean_object* v___f_3116_; lean_object* v___f_3117_; size_t v___f_3118_; lean_object* v___f_3119_; lean_object* v___y_3120_; 
v___r_3114_ = l_Lean_Array_toPArray_x27___redArg___unboxed(v_xs_3113_);
v___f_3115_ = v___r_3114_.f0;
v___f_3116_ = v___r_3114_.f1;
v___f_3117_ = v___r_3114_.f2;
v___f_3118_ = v___r_3114_.f3;
v___f_3119_ = v___r_3114_.f4;
v___y_3120_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_3120_, 0, v___f_3115_);
lean_ctor_set(v___y_3120_, 1, v___f_3116_);
lean_ctor_set(v___y_3120_, 2, v___f_3117_);
lean_ctor_set(v___y_3120_, 3, v___f_3119_);
lean_ctor_set_usize(v___y_3120_, 4, v___f_3118_);
return v___y_3120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27___redArg___unboxed___boxed(lean_object* v_xs_3121_){
_start:
{
lean_struct_o_o_o_usize_o v_res_3122_; lean_object* v_r_3123_; 
v_res_3122_ = l_Lean_Array_toPArray_x27___redArg___unboxed(v_xs_3121_);
lean_dec_ref(v_xs_3121_);
v_r_3123_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_3123_, 0, v_res_3122_.f0);
lean_ctor_set(v_r_3123_, 1, v_res_3122_.f1);
lean_ctor_set(v_r_3123_, 2, v_res_3122_.f2);
lean_ctor_set(v_r_3123_, 3, lean_box_usize(v_res_3122_.f3));
lean_ctor_set(v_r_3123_, 4, v_res_3122_.f4);
return v_r_3123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27___redArg___boxed(lean_object* v_xs_3124_){
_start:
{
lean_object* v_res_3125_; 
v_res_3125_ = l_Lean_Array_toPArray_x27___redArg(v_xs_3124_);
lean_dec_ref(v_xs_3124_);
return v_res_3125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27(lean_object* v_00_u03b1_3126_, lean_object* v_xs_3127_){
_start:
{
lean_object* v___x_3128_; 
v___x_3128_ = l_Lean_Array_toPArray_x27___redArg(v_xs_3127_);
return v___x_3128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toPArray_x27___boxed(lean_object* v_00_u03b1_3129_, lean_object* v_xs_3130_){
_start:
{
lean_object* v_res_3131_; 
v_res_3131_ = l_Lean_Array_toPArray_x27(v_00_u03b1_3129_, v_xs_3130_);
lean_dec_ref(v_xs_3130_);
return v_res_3131_;
}
}
lean_object* runtime_initialize_Init_Data_Nat_Fold(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_PersistentArray(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Nat_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_PersistentArray_initShift = _init_l_Lean_PersistentArray_initShift();
l_Lean_PersistentArray_branching = _init_l_Lean_PersistentArray_branching();
l_Lean_PersistentArray_tooBig = _init_l_Lean_PersistentArray_tooBig();
lean_mark_persistent(l_Lean_PersistentArray_tooBig);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_PersistentArray(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Nat_Fold(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_PersistentArray(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Nat_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_PersistentArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_PersistentArray(builtin);
}
#ifdef __cplusplus
}
#endif
