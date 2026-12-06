// Lean compiler output
// Module: Lean.Meta.Sym.Simp.CongrInfo
// Imports: public import Lean.Meta.Sym.SymM import Lean.Meta.FunInfo import Lean.Util.CollectLooseBVars import Init.Omega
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
lean_object* lean_usize_to_nat(size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
uint64_t lean_usize_to_uint64(size_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
uint8_t l_Lean_Meta_instBEqCongrArgKind_beq(uint8_t, uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFunInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getCongrSimpKinds(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkCongrSimpCore_x3f(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getForallBody(lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
lean_object* l_Lean_Expr_getForallArity(lean_object*);
lean_object* l_Lean_Expr_looseBVarMask(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkCongrSimpForConst_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq___usize(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrTheoremInfo(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__0(uint8_t, uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__2(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getCongrInfo___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getCongrInfo___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getCongrInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getCongrInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0___closed__0_value;
static const lean_string_object l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__2;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fixedPrefix "};
static const lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__3 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__4;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__5 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__5_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__6;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "interlaced "};
static const lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__7 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__8;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "congrTheorem "};
static const lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__9 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__9_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__10;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData(lean_object*);
static const lean_closure_object l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_instToMessageDataCongrInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_instToMessageDataCongrInfo___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_instToMessageDataCongrInfo___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_instToMessageDataCongrInfo = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_instToMessageDataCongrInfo___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq___usize(lean_object* v_argKinds_1_, size_t v_pre_2_, size_t v_i_3_){
_start:
{
size_t v___x_4_; uint8_t v___x_5_; 
v___x_4_ = lean_array_size(v_argKinds_1_);
v___x_5_ = lean_usize_dec_lt(v_i_3_, v___x_4_);
if (v___x_5_ == 0)
{
lean_object* v_pre_6_; lean_object* v___x_7_; 
v_pre_6_ = lean_usize_to_nat(v_pre_2_);
v___x_7_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7_, 0, v_pre_6_);
return v___x_7_;
}
else
{
lean_object* v___x_8_; uint8_t v___x_9_; 
v___x_8_ = lean_array_uget_borrowed(v_argKinds_1_, v_i_3_);
v___x_9_ = lean_unbox(v___x_8_);
if (v___x_9_ == 2)
{
size_t v___x_10_; size_t v___x_11_; 
v___x_10_ = ((size_t)1ULL);
v___x_11_ = lean_usize_add(v_i_3_, v___x_10_);
v_i_3_ = v___x_11_;
goto _start;
}
else
{
lean_object* v___x_13_; 
v___x_13_ = lean_box(0);
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq(lean_object* v_argKinds_14_, lean_object* v_pre_15_, lean_object* v_i_16_){
_start:
{
uint8_t v___x_27_; 
v___x_27_ = lean_is_scalar(v_pre_15_);
if (v___x_27_ == 0)
{
goto v___jp_17_;
}
else
{
uint8_t v___x_28_; 
v___x_28_ = lean_is_scalar(v_i_16_);
if (v___x_28_ == 0)
{
goto v___jp_17_;
}
else
{
size_t v___x_29_; size_t v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_usize_of_nat(v_pre_15_);
lean_dec(v_pre_15_);
v___x_30_ = lean_usize_of_nat(v_i_16_);
lean_dec(v_i_16_);
v___x_31_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq___usize(v_argKinds_14_, v___x_29_, v___x_30_);
return v___x_31_;
}
}
v___jp_17_:
{
lean_object* v___x_18_; uint8_t v___x_19_; 
v___x_18_ = lean_array_get_size(v_argKinds_14_);
v___x_19_ = lean_nat_dec_lt(v_i_16_, v___x_18_);
if (v___x_19_ == 0)
{
lean_object* v___x_20_; 
lean_dec(v_i_16_);
v___x_20_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_20_, 0, v_pre_15_);
return v___x_20_;
}
else
{
lean_object* v___x_21_; uint8_t v___x_22_; 
v___x_21_ = lean_array_fget_borrowed(v_argKinds_14_, v_i_16_);
v___x_22_ = lean_unbox(v___x_21_);
if (v___x_22_ == 2)
{
lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_23_ = lean_unsigned_to_nat(1u);
v___x_24_ = lean_nat_add(v_i_16_, v___x_23_);
lean_dec(v_i_16_);
v_i_16_ = v___x_24_;
goto _start;
}
else
{
lean_object* v___x_26_; 
lean_dec(v_i_16_);
lean_dec(v_pre_15_);
v___x_26_ = lean_box(0);
return v___x_26_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq___usize___boxed(lean_object* v_argKinds_32_, lean_object* v_pre_33_, lean_object* v_i_34_){
_start:
{
size_t v_pre_boxed_35_; size_t v_i_boxed_36_; lean_object* v_res_37_; 
v_pre_boxed_35_ = lean_unbox_usize(v_pre_33_);
lean_dec(v_pre_33_);
v_i_boxed_36_ = lean_unbox_usize(v_i_34_);
lean_dec(v_i_34_);
v_res_37_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq___usize(v_argKinds_32_, v_pre_boxed_35_, v_i_boxed_36_);
lean_dec_ref(v_argKinds_32_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq___boxed(lean_object* v_argKinds_38_, lean_object* v_pre_39_, lean_object* v_i_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq(v_argKinds_38_, v_pre_39_, v_i_40_);
lean_dec_ref(v_argKinds_38_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter___redArg(uint8_t v_x_42_, lean_object* v_h__1_43_, lean_object* v_h__2_44_, lean_object* v_h__3_45_){
_start:
{
switch(v_x_42_)
{
case 0:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
lean_dec(v_h__3_45_);
lean_dec(v_h__2_44_);
v___x_46_ = lean_box(0);
v___x_47_ = lean_apply_1(v_h__1_43_, v___x_46_);
return v___x_47_;
}
case 2:
{
lean_object* v___x_48_; lean_object* v___x_49_; 
lean_dec(v_h__3_45_);
lean_dec(v_h__1_43_);
v___x_48_ = lean_box(0);
v___x_49_ = lean_apply_1(v_h__2_44_, v___x_48_);
return v___x_49_;
}
default: 
{
lean_object* v___x_50_; lean_object* v___x_51_; 
lean_dec(v_h__2_44_);
lean_dec(v_h__1_43_);
v___x_50_ = lean_box(v_x_42_);
v___x_51_ = lean_apply_3(v_h__3_45_, v___x_50_, lean_box(0), lean_box(0));
return v___x_51_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter___redArg___boxed(lean_object* v_x_52_, lean_object* v_h__1_53_, lean_object* v_h__2_54_, lean_object* v_h__3_55_){
_start:
{
uint8_t v_x_18__boxed_56_; lean_object* v_res_57_; 
v_x_18__boxed_56_ = lean_unbox(v_x_52_);
v_res_57_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter___redArg(v_x_18__boxed_56_, v_h__1_53_, v_h__2_54_, v_h__3_55_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter(lean_object* v_motive_58_, uint8_t v_x_59_, lean_object* v_h__1_60_, lean_object* v_h__2_61_, lean_object* v_h__3_62_){
_start:
{
switch(v_x_59_)
{
case 0:
{
lean_object* v___x_63_; lean_object* v___x_64_; 
lean_dec(v_h__3_62_);
lean_dec(v_h__2_61_);
v___x_63_ = lean_box(0);
v___x_64_ = lean_apply_1(v_h__1_60_, v___x_63_);
return v___x_64_;
}
case 2:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
lean_dec(v_h__3_62_);
lean_dec(v_h__1_60_);
v___x_65_ = lean_box(0);
v___x_66_ = lean_apply_1(v_h__2_61_, v___x_65_);
return v___x_66_;
}
default: 
{
lean_object* v___x_67_; lean_object* v___x_68_; 
lean_dec(v_h__2_61_);
lean_dec(v_h__1_60_);
v___x_67_ = lean_box(v_x_59_);
v___x_68_ = lean_apply_3(v_h__3_62_, v___x_67_, lean_box(0), lean_box(0));
return v___x_68_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter___boxed(lean_object* v_motive_69_, lean_object* v_x_70_, lean_object* v_h__1_71_, lean_object* v_h__2_72_, lean_object* v_h__3_73_){
_start:
{
uint8_t v_x_33__boxed_74_; lean_object* v_res_75_; 
v_x_33__boxed_74_ = lean_unbox(v_x_70_);
v_res_75_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq_match__1_splitter(v_motive_69_, v_x_33__boxed_74_, v_h__1_71_, v_h__2_72_, v_h__3_73_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go___usize(lean_object* v_argKinds_76_, size_t v_i_77_){
_start:
{
lean_object* v_i_78_; size_t v___x_79_; uint8_t v___x_80_; 
v_i_78_ = lean_usize_to_nat(v_i_77_);
v___x_79_ = lean_array_size(v_argKinds_76_);
v___x_80_ = lean_usize_dec_lt(v_i_77_, v___x_79_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; 
lean_dec(v_i_78_);
v___x_81_ = lean_box(0);
return v___x_81_;
}
else
{
lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_82_ = lean_array_uget_borrowed(v_argKinds_76_, v_i_77_);
v___x_83_ = lean_unbox(v___x_82_);
switch(v___x_83_)
{
case 0:
{
size_t v___x_84_; size_t v___x_85_; 
lean_dec(v_i_78_);
v___x_84_ = ((size_t)1ULL);
v___x_85_ = lean_usize_add(v_i_77_, v___x_84_);
v_i_77_ = v___x_85_;
goto _start;
}
case 2:
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_87_ = lean_unsigned_to_nat(1u);
v___x_88_ = lean_nat_add(v_i_78_, v___x_87_);
v___x_89_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq(v_argKinds_76_, v_i_78_, v___x_88_);
return v___x_89_;
}
default: 
{
lean_object* v___x_90_; 
lean_dec(v_i_78_);
v___x_90_ = lean_box(0);
return v___x_90_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go(lean_object* v_argKinds_91_, lean_object* v_i_92_){
_start:
{
uint8_t v___x_93_; 
v___x_93_ = lean_is_scalar(v_i_92_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; uint8_t v___x_95_; 
v___x_94_ = lean_array_get_size(v_argKinds_91_);
v___x_95_ = lean_nat_dec_lt(v_i_92_, v___x_94_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; 
lean_dec(v_i_92_);
v___x_96_ = lean_box(0);
return v___x_96_;
}
else
{
lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_97_ = lean_array_fget_borrowed(v_argKinds_91_, v_i_92_);
v___x_98_ = lean_unbox(v___x_97_);
switch(v___x_98_)
{
case 0:
{
lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_99_ = lean_unsigned_to_nat(1u);
v___x_100_ = lean_nat_add(v_i_92_, v___x_99_);
lean_dec(v_i_92_);
v_i_92_ = v___x_100_;
goto _start;
}
case 2:
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_102_ = lean_unsigned_to_nat(1u);
v___x_103_ = lean_nat_add(v_i_92_, v___x_102_);
v___x_104_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_goEq(v_argKinds_91_, v_i_92_, v___x_103_);
return v___x_104_;
}
default: 
{
lean_object* v___x_105_; 
lean_dec(v_i_92_);
v___x_105_ = lean_box(0);
return v___x_105_;
}
}
}
}
else
{
size_t v___x_106_; lean_object* v___x_107_; 
v___x_106_ = lean_usize_of_nat(v_i_92_);
lean_dec(v_i_92_);
v___x_107_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go___usize(v_argKinds_91_, v___x_106_);
return v___x_107_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go___usize___boxed(lean_object* v_argKinds_108_, lean_object* v_i_109_){
_start:
{
size_t v_i_boxed_110_; lean_object* v_res_111_; 
v_i_boxed_110_ = lean_unbox_usize(v_i_109_);
lean_dec(v_i_109_);
v_res_111_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go___usize(v_argKinds_108_, v_i_boxed_110_);
lean_dec_ref(v_argKinds_108_);
return v_res_111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go___boxed(lean_object* v_argKinds_112_, lean_object* v_i_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go(v_argKinds_112_, v_i_113_);
lean_dec_ref(v_argKinds_112_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f(lean_object* v_argKinds_115_){
_start:
{
lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_116_ = lean_unsigned_to_nat(0u);
v___x_117_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f_go(v_argKinds_115_, v___x_116_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f___boxed(lean_object* v_argKinds_118_){
_start:
{
lean_object* v_res_119_; 
v_res_119_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f(v_argKinds_118_);
lean_dec_ref(v_argKinds_118_);
return v_res_119_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrTheoremInfo(lean_object* v_thm_120_){
_start:
{
lean_object* v_type_121_; lean_object* v___x_122_; lean_object* v_rhs_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; 
v_type_121_ = lean_ctor_get(v_thm_120_, 0);
v___x_122_ = l_Lean_Expr_getForallBody(v_type_121_);
v_rhs_123_ = l_Lean_Expr_appArg_x21(v___x_122_);
lean_dec_ref(v___x_122_);
lean_inc_ref(v_type_121_);
v___x_124_ = l_Lean_Expr_getForallArity(v_type_121_);
v___x_125_ = l_Lean_Expr_looseBVarMask(v_rhs_123_, v___x_124_);
lean_dec(v___x_124_);
lean_dec_ref(v_rhs_123_);
v___x_126_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_126_, 0, v_thm_120_);
lean_ctor_set(v___x_126_, 1, v___x_125_);
return v___x_126_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___redArg(lean_object* v_xs_127_, lean_object* v_ys_128_, lean_object* v_x_129_){
_start:
{
lean_object* v_zero_130_; uint8_t v_isZero_131_; 
v_zero_130_ = lean_unsigned_to_nat(0u);
v_isZero_131_ = lean_nat_dec_eq(v_x_129_, v_zero_130_);
if (v_isZero_131_ == 1)
{
lean_dec(v_x_129_);
return v_isZero_131_;
}
else
{
lean_object* v_one_132_; lean_object* v_n_133_; lean_object* v___x_134_; lean_object* v___x_135_; uint8_t v___x_136_; uint8_t v___x_137_; uint8_t v___x_138_; 
v_one_132_ = lean_unsigned_to_nat(1u);
v_n_133_ = lean_nat_sub(v_x_129_, v_one_132_);
lean_dec(v_x_129_);
v___x_134_ = lean_array_fget_borrowed(v_xs_127_, v_n_133_);
v___x_135_ = lean_array_fget_borrowed(v_ys_128_, v_n_133_);
v___x_136_ = lean_unbox(v___x_134_);
v___x_137_ = lean_unbox(v___x_135_);
v___x_138_ = l_Lean_Meta_instBEqCongrArgKind_beq(v___x_136_, v___x_137_);
if (v___x_138_ == 0)
{
lean_dec(v_n_133_);
return v___x_138_;
}
else
{
v_x_129_ = v_n_133_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___redArg___boxed(lean_object* v_xs_140_, lean_object* v_ys_141_, lean_object* v_x_142_){
_start:
{
uint8_t v_res_143_; lean_object* v_r_144_; 
v_res_143_ = l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___redArg(v_xs_140_, v_ys_141_, v_x_142_);
lean_dec_ref(v_ys_141_);
lean_dec_ref(v_xs_140_);
v_r_144_ = lean_box(v_res_143_);
return v_r_144_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__0(uint8_t v___y_145_, uint8_t v_a_146_, lean_object* v_as_147_, size_t v_i_148_, size_t v_stop_149_){
_start:
{
uint8_t v___x_150_; 
v___x_150_ = lean_usize_dec_eq(v_i_148_, v_stop_149_);
if (v___x_150_ == 0)
{
uint8_t v___x_151_; uint8_t v___y_153_; lean_object* v___x_157_; uint8_t v___x_158_; uint8_t v___x_159_; uint8_t v___x_160_; 
v___x_151_ = 1;
v___x_157_ = lean_array_uget_borrowed(v_as_147_, v_i_148_);
v___x_158_ = 0;
v___x_159_ = lean_unbox(v___x_157_);
v___x_160_ = l_Lean_Meta_instBEqCongrArgKind_beq(v___x_159_, v___x_158_);
if (v___x_160_ == 0)
{
v___y_153_ = v___y_145_;
goto v___jp_152_;
}
else
{
v___y_153_ = v_a_146_;
goto v___jp_152_;
}
v___jp_152_:
{
if (v___y_153_ == 0)
{
size_t v___x_154_; size_t v___x_155_; 
v___x_154_ = ((size_t)1ULL);
v___x_155_ = lean_usize_add(v_i_148_, v___x_154_);
v_i_148_ = v___x_155_;
goto _start;
}
else
{
return v___x_151_;
}
}
}
else
{
uint8_t v___x_161_; 
v___x_161_ = 0;
return v___x_161_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__0___boxed(lean_object* v___y_162_, lean_object* v_a_163_, lean_object* v_as_164_, lean_object* v_i_165_, lean_object* v_stop_166_){
_start:
{
uint8_t v___y_6148__boxed_167_; uint8_t v_a_6149__boxed_168_; size_t v_i_boxed_169_; size_t v_stop_boxed_170_; uint8_t v_res_171_; lean_object* v_r_172_; 
v___y_6148__boxed_167_ = lean_unbox(v___y_162_);
v_a_6149__boxed_168_ = lean_unbox(v_a_163_);
v_i_boxed_169_ = lean_unbox_usize(v_i_165_);
lean_dec(v_i_165_);
v_stop_boxed_170_ = lean_unbox_usize(v_stop_166_);
lean_dec(v_stop_166_);
v_res_171_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__0(v___y_6148__boxed_167_, v_a_6149__boxed_168_, v_as_164_, v_i_boxed_169_, v_stop_boxed_170_);
lean_dec_ref(v_as_164_);
v_r_172_ = lean_box(v_res_171_);
return v_r_172_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__1(size_t v_sz_173_, size_t v_i_174_, lean_object* v_bs_175_){
_start:
{
uint8_t v___x_176_; 
v___x_176_ = lean_usize_dec_lt(v_i_174_, v_sz_173_);
if (v___x_176_ == 0)
{
return v_bs_175_;
}
else
{
lean_object* v_v_177_; lean_object* v___x_178_; lean_object* v_bs_x27_179_; uint8_t v___x_180_; uint8_t v___x_181_; uint8_t v___x_182_; size_t v___x_183_; size_t v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
v_v_177_ = lean_array_uget(v_bs_175_, v_i_174_);
v___x_178_ = lean_unsigned_to_nat(0u);
v_bs_x27_179_ = lean_array_uset(v_bs_175_, v_i_174_, v___x_178_);
v___x_180_ = 2;
v___x_181_ = lean_unbox(v_v_177_);
lean_dec(v_v_177_);
v___x_182_ = l_Lean_Meta_instBEqCongrArgKind_beq(v___x_181_, v___x_180_);
v___x_183_ = ((size_t)1ULL);
v___x_184_ = lean_usize_add(v_i_174_, v___x_183_);
v___x_185_ = lean_box(v___x_182_);
v___x_186_ = lean_array_uset(v_bs_x27_179_, v_i_174_, v___x_185_);
v_i_174_ = v___x_184_;
v_bs_175_ = v___x_186_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__1___boxed(lean_object* v_sz_188_, lean_object* v_i_189_, lean_object* v_bs_190_){
_start:
{
size_t v_sz_boxed_191_; size_t v_i_boxed_192_; lean_object* v_res_193_; 
v_sz_boxed_191_ = lean_unbox_usize(v_sz_188_);
lean_dec(v_sz_188_);
v_i_boxed_192_ = lean_unbox_usize(v_i_189_);
lean_dec(v_i_189_);
v_res_193_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__1(v_sz_boxed_191_, v_i_boxed_192_, v_bs_190_);
return v_res_193_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__2(uint8_t v_a_194_, lean_object* v_as_195_, size_t v_i_196_, size_t v_stop_197_){
_start:
{
uint8_t v___x_198_; 
v___x_198_ = lean_usize_dec_eq(v_i_196_, v_stop_197_);
if (v___x_198_ == 0)
{
uint8_t v___x_199_; uint8_t v___y_201_; lean_object* v___x_205_; uint8_t v___x_206_; 
v___x_199_ = 1;
v___x_205_ = lean_array_uget_borrowed(v_as_195_, v_i_196_);
v___x_206_ = lean_unbox(v___x_205_);
switch(v___x_206_)
{
case 0:
{
v___y_201_ = v_a_194_;
goto v___jp_200_;
}
case 2:
{
v___y_201_ = v_a_194_;
goto v___jp_200_;
}
default: 
{
return v___x_199_;
}
}
v___jp_200_:
{
if (v___y_201_ == 0)
{
size_t v___x_202_; size_t v___x_203_; 
v___x_202_ = ((size_t)1ULL);
v___x_203_ = lean_usize_add(v_i_196_, v___x_202_);
v_i_196_ = v___x_203_;
goto _start;
}
else
{
return v___x_199_;
}
}
}
else
{
uint8_t v___x_207_; 
v___x_207_ = 0;
return v___x_207_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__2___boxed(lean_object* v_a_208_, lean_object* v_as_209_, lean_object* v_i_210_, lean_object* v_stop_211_){
_start:
{
uint8_t v_a_6198__boxed_212_; size_t v_i_boxed_213_; size_t v_stop_boxed_214_; uint8_t v_res_215_; lean_object* v_r_216_; 
v_a_6198__boxed_212_ = lean_unbox(v_a_208_);
v_i_boxed_213_ = lean_unbox_usize(v_i_210_);
lean_dec(v_i_210_);
v_stop_boxed_214_ = lean_unbox_usize(v_stop_211_);
lean_dec(v_stop_211_);
v_res_215_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__2(v_a_6198__boxed_212_, v_as_209_, v_i_boxed_213_, v_stop_boxed_214_);
lean_dec_ref(v_as_209_);
v_r_216_ = lean_box(v_res_215_);
return v_r_216_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo___redArg(lean_object* v_f_217_, lean_object* v_a_218_, lean_object* v_a_219_, lean_object* v_a_220_, lean_object* v_a_221_){
_start:
{
lean_object* v___x_223_; 
lean_inc_ref(v_f_217_);
v___x_223_ = l_Lean_Meta_isProof(v_f_217_, v_a_218_, v_a_219_, v_a_220_, v_a_221_);
if (lean_obj_tag(v___x_223_) == 0)
{
lean_object* v_a_224_; lean_object* v___x_226_; uint8_t v_isShared_227_; uint8_t v_isSharedCheck_419_; 
v_a_224_ = lean_ctor_get(v___x_223_, 0);
v_isSharedCheck_419_ = !lean_is_exclusive(v___x_223_);
if (v_isSharedCheck_419_ == 0)
{
v___x_226_ = v___x_223_;
v_isShared_227_ = v_isSharedCheck_419_;
goto v_resetjp_225_;
}
else
{
lean_inc(v_a_224_);
lean_dec(v___x_223_);
v___x_226_ = lean_box(0);
v_isShared_227_ = v_isSharedCheck_419_;
goto v_resetjp_225_;
}
v_resetjp_225_:
{
uint8_t v___x_228_; 
v___x_228_ = lean_unbox(v_a_224_);
if (v___x_228_ == 0)
{
uint8_t v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
lean_del_object(v___x_226_);
v___x_229_ = 1;
v___x_230_ = lean_box(0);
lean_inc_ref(v_f_217_);
v___x_231_ = l_Lean_Meta_getFunInfo(v_f_217_, v___x_230_, v_a_218_, v_a_219_, v_a_220_, v_a_221_);
if (lean_obj_tag(v___x_231_) == 0)
{
lean_object* v_a_232_; lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_406_; 
v_a_232_ = lean_ctor_get(v___x_231_, 0);
v_isSharedCheck_406_ = !lean_is_exclusive(v___x_231_);
if (v_isSharedCheck_406_ == 0)
{
v___x_234_ = v___x_231_;
v_isShared_235_ = v_isSharedCheck_406_;
goto v_resetjp_233_;
}
else
{
lean_inc(v_a_232_);
lean_dec(v___x_231_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_406_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
lean_object* v___x_236_; 
lean_inc_ref(v_f_217_);
v___x_236_ = l_Lean_Meta_getCongrSimpKinds(v_f_217_, v_a_232_, v_a_218_, v_a_219_, v_a_220_, v_a_221_);
if (lean_obj_tag(v___x_236_) == 0)
{
lean_object* v_a_237_; lean_object* v___x_239_; uint8_t v_isShared_240_; uint8_t v_isSharedCheck_397_; 
v_a_237_ = lean_ctor_get(v___x_236_, 0);
v_isSharedCheck_397_ = !lean_is_exclusive(v___x_236_);
if (v_isSharedCheck_397_ == 0)
{
v___x_239_ = v___x_236_;
v_isShared_240_ = v_isSharedCheck_397_;
goto v_resetjp_238_;
}
else
{
lean_inc(v_a_237_);
lean_dec(v___x_236_);
v___x_239_ = lean_box(0);
v_isShared_240_ = v_isSharedCheck_397_;
goto v_resetjp_238_;
}
v_resetjp_238_:
{
lean_object* v___x_246_; lean_object* v___x_247_; uint8_t v___x_248_; 
v___x_246_ = lean_unsigned_to_nat(0u);
v___x_247_ = lean_array_get_size(v_a_237_);
v___x_248_ = lean_nat_dec_lt(v___x_246_, v___x_247_);
if (v___x_248_ == 0)
{
uint8_t v___y_250_; 
if (v___x_248_ == 0)
{
lean_dec(v_a_232_);
lean_dec_ref(v_f_217_);
v___y_250_ = v___x_229_;
goto v___jp_249_;
}
else
{
if (v___x_248_ == 0)
{
lean_dec(v_a_232_);
lean_dec_ref(v_f_217_);
v___y_250_ = v___x_229_;
goto v___jp_249_;
}
else
{
size_t v___x_268_; size_t v___x_269_; uint8_t v___x_270_; uint8_t v___x_271_; 
v___x_268_ = ((size_t)0ULL);
v___x_269_ = lean_usize_of_nat(v___x_247_);
v___x_270_ = lean_unbox(v_a_224_);
v___x_271_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__2(v___x_270_, v_a_237_, v___x_268_, v___x_269_);
if (v___x_271_ == 0)
{
lean_dec(v_a_232_);
lean_dec_ref(v_f_217_);
v___y_250_ = v___x_248_;
goto v___jp_249_;
}
else
{
lean_object* v___y_273_; lean_object* v___y_274_; lean_object* v___y_275_; lean_object* v___y_276_; 
lean_del_object(v___x_239_);
lean_del_object(v___x_234_);
lean_dec(v_a_224_);
if (lean_obj_tag(v_f_217_) == 4)
{
lean_object* v_declName_300_; lean_object* v_us_301_; lean_object* v___x_302_; 
v_declName_300_ = lean_ctor_get(v_f_217_, 0);
v_us_301_ = lean_ctor_get(v_f_217_, 1);
lean_inc(v_us_301_);
lean_inc(v_declName_300_);
v___x_302_ = l_Lean_Meta_mkCongrSimpForConst_x3f(v_declName_300_, v_us_301_, v_a_218_, v_a_219_, v_a_220_, v_a_221_);
if (lean_obj_tag(v___x_302_) == 0)
{
lean_object* v_a_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_316_; 
v_a_303_ = lean_ctor_get(v___x_302_, 0);
v_isSharedCheck_316_ = !lean_is_exclusive(v___x_302_);
if (v_isSharedCheck_316_ == 0)
{
v___x_305_ = v___x_302_;
v_isShared_306_ = v_isSharedCheck_316_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_a_303_);
lean_dec(v___x_302_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_316_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
if (lean_obj_tag(v_a_303_) == 1)
{
lean_object* v_val_307_; lean_object* v_argKinds_308_; lean_object* v___x_309_; uint8_t v___x_310_; 
v_val_307_ = lean_ctor_get(v_a_303_, 0);
lean_inc(v_val_307_);
lean_dec_ref_known(v_a_303_, 1);
v_argKinds_308_ = lean_ctor_get(v_val_307_, 2);
v___x_309_ = lean_array_get_size(v_argKinds_308_);
v___x_310_ = lean_nat_dec_eq(v___x_309_, v___x_247_);
if (v___x_310_ == 0)
{
lean_dec(v_val_307_);
lean_del_object(v___x_305_);
v___y_273_ = v_a_218_;
v___y_274_ = v_a_219_;
v___y_275_ = v_a_220_;
v___y_276_ = v_a_221_;
goto v___jp_272_;
}
else
{
uint8_t v___x_311_; 
v___x_311_ = l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___redArg(v_argKinds_308_, v_a_237_, v___x_309_);
if (v___x_311_ == 0)
{
lean_dec(v_val_307_);
lean_del_object(v___x_305_);
v___y_273_ = v_a_218_;
v___y_274_ = v_a_219_;
v___y_275_ = v_a_220_;
v___y_276_ = v_a_221_;
goto v___jp_272_;
}
else
{
lean_object* v___x_312_; lean_object* v___x_314_; 
lean_dec_ref_known(v_f_217_, 2);
lean_dec(v_a_237_);
lean_dec(v_a_232_);
v___x_312_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrTheoremInfo(v_val_307_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 0, v___x_312_);
v___x_314_ = v___x_305_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v___x_312_);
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
else
{
lean_del_object(v___x_305_);
lean_dec(v_a_303_);
v___y_273_ = v_a_218_;
v___y_274_ = v_a_219_;
v___y_275_ = v_a_220_;
v___y_276_ = v_a_221_;
goto v___jp_272_;
}
}
}
else
{
lean_object* v_a_317_; lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_324_; 
lean_dec_ref_known(v_f_217_, 2);
lean_dec(v_a_237_);
lean_dec(v_a_232_);
v_a_317_ = lean_ctor_get(v___x_302_, 0);
v_isSharedCheck_324_ = !lean_is_exclusive(v___x_302_);
if (v_isSharedCheck_324_ == 0)
{
v___x_319_ = v___x_302_;
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
else
{
lean_inc(v_a_317_);
lean_dec(v___x_302_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v___x_322_; 
if (v_isShared_320_ == 0)
{
v___x_322_ = v___x_319_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_323_; 
v_reuseFailAlloc_323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_323_, 0, v_a_317_);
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
else
{
v___y_273_ = v_a_218_;
v___y_274_ = v_a_219_;
v___y_275_ = v_a_220_;
v___y_276_ = v_a_221_;
goto v___jp_272_;
}
v___jp_272_:
{
lean_object* v___x_277_; 
v___x_277_ = l_Lean_Meta_mkCongrSimpCore_x3f(v_f_217_, v_a_232_, v_a_237_, v___x_229_, v___y_273_, v___y_274_, v___y_275_, v___y_276_);
if (lean_obj_tag(v___x_277_) == 0)
{
lean_object* v_a_278_; lean_object* v___x_280_; uint8_t v_isShared_281_; uint8_t v_isSharedCheck_291_; 
v_a_278_ = lean_ctor_get(v___x_277_, 0);
v_isSharedCheck_291_ = !lean_is_exclusive(v___x_277_);
if (v_isSharedCheck_291_ == 0)
{
v___x_280_ = v___x_277_;
v_isShared_281_ = v_isSharedCheck_291_;
goto v_resetjp_279_;
}
else
{
lean_inc(v_a_278_);
lean_dec(v___x_277_);
v___x_280_ = lean_box(0);
v_isShared_281_ = v_isSharedCheck_291_;
goto v_resetjp_279_;
}
v_resetjp_279_:
{
if (lean_obj_tag(v_a_278_) == 1)
{
lean_object* v_val_282_; lean_object* v___x_283_; lean_object* v___x_285_; 
v_val_282_ = lean_ctor_get(v_a_278_, 0);
lean_inc(v_val_282_);
lean_dec_ref_known(v_a_278_, 1);
v___x_283_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrTheoremInfo(v_val_282_);
if (v_isShared_281_ == 0)
{
lean_ctor_set(v___x_280_, 0, v___x_283_);
v___x_285_ = v___x_280_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v___x_283_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
else
{
lean_object* v___x_287_; lean_object* v___x_289_; 
lean_dec(v_a_278_);
v___x_287_ = lean_box(0);
if (v_isShared_281_ == 0)
{
lean_ctor_set(v___x_280_, 0, v___x_287_);
v___x_289_ = v___x_280_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v___x_287_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
}
else
{
lean_object* v_a_292_; lean_object* v___x_294_; uint8_t v_isShared_295_; uint8_t v_isSharedCheck_299_; 
v_a_292_ = lean_ctor_get(v___x_277_, 0);
v_isSharedCheck_299_ = !lean_is_exclusive(v___x_277_);
if (v_isSharedCheck_299_ == 0)
{
v___x_294_ = v___x_277_;
v_isShared_295_ = v_isSharedCheck_299_;
goto v_resetjp_293_;
}
else
{
lean_inc(v_a_292_);
lean_dec(v___x_277_);
v___x_294_ = lean_box(0);
v_isShared_295_ = v_isSharedCheck_299_;
goto v_resetjp_293_;
}
v_resetjp_293_:
{
lean_object* v___x_297_; 
if (v_isShared_295_ == 0)
{
v___x_297_ = v___x_294_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v_a_292_);
v___x_297_ = v_reuseFailAlloc_298_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
return v___x_297_;
}
}
}
}
}
}
}
v___jp_249_:
{
if (v___x_248_ == 0)
{
lean_dec(v_a_237_);
lean_del_object(v___x_234_);
lean_dec(v_a_224_);
goto v___jp_241_;
}
else
{
if (v___x_248_ == 0)
{
lean_dec(v_a_237_);
lean_del_object(v___x_234_);
lean_dec(v_a_224_);
goto v___jp_241_;
}
else
{
size_t v___x_251_; size_t v___x_252_; uint8_t v___x_253_; uint8_t v___x_254_; 
v___x_251_ = ((size_t)0ULL);
v___x_252_ = lean_usize_of_nat(v___x_247_);
v___x_253_ = lean_unbox(v_a_224_);
lean_dec(v_a_224_);
v___x_254_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__0(v___y_250_, v___x_253_, v_a_237_, v___x_251_, v___x_252_);
if (v___x_254_ == 0)
{
lean_dec(v_a_237_);
lean_del_object(v___x_234_);
goto v___jp_241_;
}
else
{
lean_object* v___x_255_; 
lean_del_object(v___x_239_);
v___x_255_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f(v_a_237_);
if (lean_obj_tag(v___x_255_) == 1)
{
lean_object* v_val_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_260_; 
lean_dec(v_a_237_);
v_val_256_ = lean_ctor_get(v___x_255_, 0);
lean_inc(v_val_256_);
lean_dec_ref_known(v___x_255_, 1);
v___x_257_ = lean_nat_sub(v___x_247_, v_val_256_);
v___x_258_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_258_, 0, v_val_256_);
lean_ctor_set(v___x_258_, 1, v___x_257_);
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 0, v___x_258_);
v___x_260_ = v___x_234_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v___x_258_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
else
{
size_t v_sz_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_266_; 
lean_dec(v___x_255_);
v_sz_262_ = lean_array_size(v_a_237_);
v___x_263_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__1(v_sz_262_, v___x_251_, v_a_237_);
v___x_264_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_264_, 0, v___x_263_);
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 0, v___x_264_);
v___x_266_ = v___x_234_;
goto v_reusejp_265_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v___x_264_);
v___x_266_ = v_reuseFailAlloc_267_;
goto v_reusejp_265_;
}
v_reusejp_265_:
{
return v___x_266_;
}
}
}
}
}
}
}
else
{
size_t v___x_325_; size_t v___x_326_; uint8_t v___x_327_; uint8_t v___x_328_; 
v___x_325_ = ((size_t)0ULL);
v___x_326_ = lean_usize_of_nat(v___x_247_);
v___x_327_ = lean_unbox(v_a_224_);
v___x_328_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__2(v___x_327_, v_a_237_, v___x_325_, v___x_326_);
if (v___x_328_ == 0)
{
uint8_t v___x_329_; uint8_t v___x_330_; 
lean_dec(v_a_232_);
lean_dec_ref(v_f_217_);
v___x_329_ = lean_unbox(v_a_224_);
lean_dec(v_a_224_);
v___x_330_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__0(v___x_248_, v___x_329_, v_a_237_, v___x_325_, v___x_326_);
if (v___x_330_ == 0)
{
lean_dec(v_a_237_);
lean_del_object(v___x_234_);
goto v___jp_241_;
}
else
{
lean_object* v___x_331_; 
lean_del_object(v___x_239_);
v___x_331_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_isFixedPrefix_x3f(v_a_237_);
if (lean_obj_tag(v___x_331_) == 1)
{
lean_object* v_val_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_336_; 
lean_dec(v_a_237_);
v_val_332_ = lean_ctor_get(v___x_331_, 0);
lean_inc(v_val_332_);
lean_dec_ref_known(v___x_331_, 1);
v___x_333_ = lean_nat_sub(v___x_247_, v_val_332_);
v___x_334_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_334_, 0, v_val_332_);
lean_ctor_set(v___x_334_, 1, v___x_333_);
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 0, v___x_334_);
v___x_336_ = v___x_234_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v___x_334_);
v___x_336_ = v_reuseFailAlloc_337_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
return v___x_336_;
}
}
else
{
size_t v_sz_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_342_; 
lean_dec(v___x_331_);
v_sz_338_ = lean_array_size(v_a_237_);
v___x_339_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__1(v_sz_338_, v___x_325_, v_a_237_);
v___x_340_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_340_, 0, v___x_339_);
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 0, v___x_340_);
v___x_342_ = v___x_234_;
goto v_reusejp_341_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v___x_340_);
v___x_342_ = v_reuseFailAlloc_343_;
goto v_reusejp_341_;
}
v_reusejp_341_:
{
return v___x_342_;
}
}
}
}
else
{
lean_object* v___y_345_; lean_object* v___y_346_; lean_object* v___y_347_; lean_object* v___y_348_; 
lean_del_object(v___x_239_);
lean_del_object(v___x_234_);
lean_dec(v_a_224_);
if (lean_obj_tag(v_f_217_) == 4)
{
lean_object* v_declName_372_; lean_object* v_us_373_; lean_object* v___x_374_; 
v_declName_372_ = lean_ctor_get(v_f_217_, 0);
v_us_373_ = lean_ctor_get(v_f_217_, 1);
lean_inc(v_us_373_);
lean_inc(v_declName_372_);
v___x_374_ = l_Lean_Meta_mkCongrSimpForConst_x3f(v_declName_372_, v_us_373_, v_a_218_, v_a_219_, v_a_220_, v_a_221_);
if (lean_obj_tag(v___x_374_) == 0)
{
lean_object* v_a_375_; lean_object* v___x_377_; uint8_t v_isShared_378_; uint8_t v_isSharedCheck_388_; 
v_a_375_ = lean_ctor_get(v___x_374_, 0);
v_isSharedCheck_388_ = !lean_is_exclusive(v___x_374_);
if (v_isSharedCheck_388_ == 0)
{
v___x_377_ = v___x_374_;
v_isShared_378_ = v_isSharedCheck_388_;
goto v_resetjp_376_;
}
else
{
lean_inc(v_a_375_);
lean_dec(v___x_374_);
v___x_377_ = lean_box(0);
v_isShared_378_ = v_isSharedCheck_388_;
goto v_resetjp_376_;
}
v_resetjp_376_:
{
if (lean_obj_tag(v_a_375_) == 1)
{
lean_object* v_val_379_; lean_object* v_argKinds_380_; lean_object* v___x_381_; uint8_t v___x_382_; 
v_val_379_ = lean_ctor_get(v_a_375_, 0);
lean_inc(v_val_379_);
lean_dec_ref_known(v_a_375_, 1);
v_argKinds_380_ = lean_ctor_get(v_val_379_, 2);
v___x_381_ = lean_array_get_size(v_argKinds_380_);
v___x_382_ = lean_nat_dec_eq(v___x_381_, v___x_247_);
if (v___x_382_ == 0)
{
lean_dec(v_val_379_);
lean_del_object(v___x_377_);
v___y_345_ = v_a_218_;
v___y_346_ = v_a_219_;
v___y_347_ = v_a_220_;
v___y_348_ = v_a_221_;
goto v___jp_344_;
}
else
{
uint8_t v___x_383_; 
v___x_383_ = l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___redArg(v_argKinds_380_, v_a_237_, v___x_381_);
if (v___x_383_ == 0)
{
lean_dec(v_val_379_);
lean_del_object(v___x_377_);
v___y_345_ = v_a_218_;
v___y_346_ = v_a_219_;
v___y_347_ = v_a_220_;
v___y_348_ = v_a_221_;
goto v___jp_344_;
}
else
{
lean_object* v___x_384_; lean_object* v___x_386_; 
lean_dec_ref_known(v_f_217_, 2);
lean_dec(v_a_237_);
lean_dec(v_a_232_);
v___x_384_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrTheoremInfo(v_val_379_);
if (v_isShared_378_ == 0)
{
lean_ctor_set(v___x_377_, 0, v___x_384_);
v___x_386_ = v___x_377_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v___x_384_);
v___x_386_ = v_reuseFailAlloc_387_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
return v___x_386_;
}
}
}
}
else
{
lean_del_object(v___x_377_);
lean_dec(v_a_375_);
v___y_345_ = v_a_218_;
v___y_346_ = v_a_219_;
v___y_347_ = v_a_220_;
v___y_348_ = v_a_221_;
goto v___jp_344_;
}
}
}
else
{
lean_object* v_a_389_; lean_object* v___x_391_; uint8_t v_isShared_392_; uint8_t v_isSharedCheck_396_; 
lean_dec_ref_known(v_f_217_, 2);
lean_dec(v_a_237_);
lean_dec(v_a_232_);
v_a_389_ = lean_ctor_get(v___x_374_, 0);
v_isSharedCheck_396_ = !lean_is_exclusive(v___x_374_);
if (v_isSharedCheck_396_ == 0)
{
v___x_391_ = v___x_374_;
v_isShared_392_ = v_isSharedCheck_396_;
goto v_resetjp_390_;
}
else
{
lean_inc(v_a_389_);
lean_dec(v___x_374_);
v___x_391_ = lean_box(0);
v_isShared_392_ = v_isSharedCheck_396_;
goto v_resetjp_390_;
}
v_resetjp_390_:
{
lean_object* v___x_394_; 
if (v_isShared_392_ == 0)
{
v___x_394_ = v___x_391_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_395_; 
v_reuseFailAlloc_395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_395_, 0, v_a_389_);
v___x_394_ = v_reuseFailAlloc_395_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
return v___x_394_;
}
}
}
}
else
{
v___y_345_ = v_a_218_;
v___y_346_ = v_a_219_;
v___y_347_ = v_a_220_;
v___y_348_ = v_a_221_;
goto v___jp_344_;
}
v___jp_344_:
{
lean_object* v___x_349_; 
v___x_349_ = l_Lean_Meta_mkCongrSimpCore_x3f(v_f_217_, v_a_232_, v_a_237_, v___x_229_, v___y_345_, v___y_346_, v___y_347_, v___y_348_);
if (lean_obj_tag(v___x_349_) == 0)
{
lean_object* v_a_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_363_; 
v_a_350_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_363_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_363_ == 0)
{
v___x_352_ = v___x_349_;
v_isShared_353_ = v_isSharedCheck_363_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_a_350_);
lean_dec(v___x_349_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_363_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
if (lean_obj_tag(v_a_350_) == 1)
{
lean_object* v_val_354_; lean_object* v___x_355_; lean_object* v___x_357_; 
v_val_354_ = lean_ctor_get(v_a_350_, 0);
lean_inc(v_val_354_);
lean_dec_ref_known(v_a_350_, 1);
v___x_355_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrTheoremInfo(v_val_354_);
if (v_isShared_353_ == 0)
{
lean_ctor_set(v___x_352_, 0, v___x_355_);
v___x_357_ = v___x_352_;
goto v_reusejp_356_;
}
else
{
lean_object* v_reuseFailAlloc_358_; 
v_reuseFailAlloc_358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_358_, 0, v___x_355_);
v___x_357_ = v_reuseFailAlloc_358_;
goto v_reusejp_356_;
}
v_reusejp_356_:
{
return v___x_357_;
}
}
else
{
lean_object* v___x_359_; lean_object* v___x_361_; 
lean_dec(v_a_350_);
v___x_359_ = lean_box(0);
if (v_isShared_353_ == 0)
{
lean_ctor_set(v___x_352_, 0, v___x_359_);
v___x_361_ = v___x_352_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v___x_359_);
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
else
{
lean_object* v_a_364_; lean_object* v___x_366_; uint8_t v_isShared_367_; uint8_t v_isSharedCheck_371_; 
v_a_364_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_371_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_371_ == 0)
{
v___x_366_ = v___x_349_;
v_isShared_367_ = v_isSharedCheck_371_;
goto v_resetjp_365_;
}
else
{
lean_inc(v_a_364_);
lean_dec(v___x_349_);
v___x_366_ = lean_box(0);
v_isShared_367_ = v_isSharedCheck_371_;
goto v_resetjp_365_;
}
v_resetjp_365_:
{
lean_object* v___x_369_; 
if (v_isShared_367_ == 0)
{
v___x_369_ = v___x_366_;
goto v_reusejp_368_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_a_364_);
v___x_369_ = v_reuseFailAlloc_370_;
goto v_reusejp_368_;
}
v_reusejp_368_:
{
return v___x_369_;
}
}
}
}
}
}
v___jp_241_:
{
lean_object* v___x_242_; lean_object* v___x_244_; 
v___x_242_ = lean_box(0);
if (v_isShared_240_ == 0)
{
lean_ctor_set(v___x_239_, 0, v___x_242_);
v___x_244_ = v___x_239_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v___x_242_);
v___x_244_ = v_reuseFailAlloc_245_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
return v___x_244_;
}
}
}
}
else
{
lean_object* v_a_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_405_; 
lean_del_object(v___x_234_);
lean_dec(v_a_232_);
lean_dec(v_a_224_);
lean_dec_ref(v_f_217_);
v_a_398_ = lean_ctor_get(v___x_236_, 0);
v_isSharedCheck_405_ = !lean_is_exclusive(v___x_236_);
if (v_isSharedCheck_405_ == 0)
{
v___x_400_ = v___x_236_;
v_isShared_401_ = v_isSharedCheck_405_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_a_398_);
lean_dec(v___x_236_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_405_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v___x_403_; 
if (v_isShared_401_ == 0)
{
v___x_403_ = v___x_400_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v_a_398_);
v___x_403_ = v_reuseFailAlloc_404_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
return v___x_403_;
}
}
}
}
}
else
{
lean_object* v_a_407_; lean_object* v___x_409_; uint8_t v_isShared_410_; uint8_t v_isSharedCheck_414_; 
lean_dec(v_a_224_);
lean_dec_ref(v_f_217_);
v_a_407_ = lean_ctor_get(v___x_231_, 0);
v_isSharedCheck_414_ = !lean_is_exclusive(v___x_231_);
if (v_isSharedCheck_414_ == 0)
{
v___x_409_ = v___x_231_;
v_isShared_410_ = v_isSharedCheck_414_;
goto v_resetjp_408_;
}
else
{
lean_inc(v_a_407_);
lean_dec(v___x_231_);
v___x_409_ = lean_box(0);
v_isShared_410_ = v_isSharedCheck_414_;
goto v_resetjp_408_;
}
v_resetjp_408_:
{
lean_object* v___x_412_; 
if (v_isShared_410_ == 0)
{
v___x_412_ = v___x_409_;
goto v_reusejp_411_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_a_407_);
v___x_412_ = v_reuseFailAlloc_413_;
goto v_reusejp_411_;
}
v_reusejp_411_:
{
return v___x_412_;
}
}
}
}
else
{
lean_object* v___x_415_; lean_object* v___x_417_; 
lean_dec(v_a_224_);
lean_dec_ref(v_f_217_);
v___x_415_ = lean_box(0);
if (v_isShared_227_ == 0)
{
lean_ctor_set(v___x_226_, 0, v___x_415_);
v___x_417_ = v___x_226_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v___x_415_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
return v___x_417_;
}
}
}
}
else
{
lean_object* v_a_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_427_; 
lean_dec_ref(v_f_217_);
v_a_420_ = lean_ctor_get(v___x_223_, 0);
v_isSharedCheck_427_ = !lean_is_exclusive(v___x_223_);
if (v_isSharedCheck_427_ == 0)
{
v___x_422_ = v___x_223_;
v_isShared_423_ = v_isSharedCheck_427_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_a_420_);
lean_dec(v___x_223_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_427_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
lean_object* v___x_425_; 
if (v_isShared_423_ == 0)
{
v___x_425_ = v___x_422_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_426_; 
v_reuseFailAlloc_426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_426_, 0, v_a_420_);
v___x_425_ = v_reuseFailAlloc_426_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
return v___x_425_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo___redArg___boxed(lean_object* v_f_428_, lean_object* v_a_429_, lean_object* v_a_430_, lean_object* v_a_431_, lean_object* v_a_432_, lean_object* v_a_433_){
_start:
{
lean_object* v_res_434_; 
v_res_434_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo___redArg(v_f_428_, v_a_429_, v_a_430_, v_a_431_, v_a_432_);
lean_dec(v_a_432_);
lean_dec_ref(v_a_431_);
lean_dec(v_a_430_);
lean_dec_ref(v_a_429_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo(lean_object* v_f_435_, lean_object* v_a_436_, lean_object* v_a_437_, lean_object* v_a_438_, lean_object* v_a_439_, lean_object* v_a_440_, lean_object* v_a_441_){
_start:
{
lean_object* v___x_443_; 
v___x_443_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo___redArg(v_f_435_, v_a_438_, v_a_439_, v_a_440_, v_a_441_);
return v___x_443_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo___boxed(lean_object* v_f_444_, lean_object* v_a_445_, lean_object* v_a_446_, lean_object* v_a_447_, lean_object* v_a_448_, lean_object* v_a_449_, lean_object* v_a_450_, lean_object* v_a_451_){
_start:
{
lean_object* v_res_452_; 
v_res_452_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo(v_f_444_, v_a_445_, v_a_446_, v_a_447_, v_a_448_, v_a_449_, v_a_450_);
lean_dec(v_a_450_);
lean_dec_ref(v_a_449_);
lean_dec(v_a_448_);
lean_dec_ref(v_a_447_);
lean_dec(v_a_446_);
lean_dec_ref(v_a_445_);
return v_res_452_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3(lean_object* v_xs_453_, lean_object* v_ys_454_, lean_object* v_hsz_455_, lean_object* v_x_456_, lean_object* v_x_457_){
_start:
{
uint8_t v___x_458_; 
v___x_458_ = l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___redArg(v_xs_453_, v_ys_454_, v_x_456_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3___boxed(lean_object* v_xs_459_, lean_object* v_ys_460_, lean_object* v_hsz_461_, lean_object* v_x_462_, lean_object* v_x_463_){
_start:
{
uint8_t v_res_464_; lean_object* v_r_465_; 
v_res_464_ = l_Array_isEqvAux___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo_spec__3(v_xs_459_, v_ys_460_, v_hsz_461_, v_x_462_, v_x_463_);
lean_dec_ref(v_ys_460_);
lean_dec_ref(v_xs_459_);
v_r_465_ = lean_box(v_res_464_);
return v_r_465_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg___usize(lean_object* v_x_466_, size_t v_x_467_, lean_object* v_x_468_, lean_object* v_x_469_){
_start:
{
lean_object* v_ks_470_; lean_object* v_vs_471_; lean_object* v___x_473_; uint8_t v_isShared_474_; uint8_t v_isSharedCheck_497_; 
v_ks_470_ = lean_ctor_get(v_x_466_, 0);
v_vs_471_ = lean_ctor_get(v_x_466_, 1);
v_isSharedCheck_497_ = !lean_is_exclusive(v_x_466_);
if (v_isSharedCheck_497_ == 0)
{
v___x_473_ = v_x_466_;
v_isShared_474_ = v_isSharedCheck_497_;
goto v_resetjp_472_;
}
else
{
lean_inc(v_vs_471_);
lean_inc(v_ks_470_);
lean_dec(v_x_466_);
v___x_473_ = lean_box(0);
v_isShared_474_ = v_isSharedCheck_497_;
goto v_resetjp_472_;
}
v_resetjp_472_:
{
size_t v___x_475_; uint8_t v___x_476_; 
v___x_475_ = lean_array_size(v_ks_470_);
v___x_476_ = lean_usize_dec_lt(v_x_467_, v___x_475_);
if (v___x_476_ == 0)
{
lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_480_; 
v___x_477_ = lean_array_push(v_ks_470_, v_x_468_);
v___x_478_ = lean_array_push(v_vs_471_, v_x_469_);
if (v_isShared_474_ == 0)
{
lean_ctor_set(v___x_473_, 1, v___x_478_);
lean_ctor_set(v___x_473_, 0, v___x_477_);
v___x_480_ = v___x_473_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v___x_477_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v___x_478_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
return v___x_480_;
}
}
else
{
lean_object* v_k_x27_482_; size_t v___x_483_; size_t v___x_484_; uint8_t v___x_485_; 
v_k_x27_482_ = lean_array_uget_borrowed(v_ks_470_, v_x_467_);
v___x_483_ = lean_ptr_addr(v_x_468_);
v___x_484_ = lean_ptr_addr(v_k_x27_482_);
v___x_485_ = lean_usize_dec_eq(v___x_483_, v___x_484_);
if (v___x_485_ == 0)
{
lean_object* v___x_487_; 
if (v_isShared_474_ == 0)
{
v___x_487_ = v___x_473_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_491_; 
v_reuseFailAlloc_491_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_491_, 0, v_ks_470_);
lean_ctor_set(v_reuseFailAlloc_491_, 1, v_vs_471_);
v___x_487_ = v_reuseFailAlloc_491_;
goto v_reusejp_486_;
}
v_reusejp_486_:
{
size_t v___x_488_; size_t v___x_489_; 
v___x_488_ = ((size_t)1ULL);
v___x_489_ = lean_usize_add(v_x_467_, v___x_488_);
v_x_466_ = v___x_487_;
v_x_467_ = v___x_489_;
goto _start;
}
}
else
{
lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_495_; 
v___x_492_ = lean_array_uset(v_ks_470_, v_x_467_, v_x_468_);
v___x_493_ = lean_array_uset(v_vs_471_, v_x_467_, v_x_469_);
if (v_isShared_474_ == 0)
{
lean_ctor_set(v___x_473_, 1, v___x_493_);
lean_ctor_set(v___x_473_, 0, v___x_492_);
v___x_495_ = v___x_473_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_496_; 
v_reuseFailAlloc_496_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_496_, 0, v___x_492_);
lean_ctor_set(v_reuseFailAlloc_496_, 1, v___x_493_);
v___x_495_ = v_reuseFailAlloc_496_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
return v___x_495_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg(lean_object* v_x_498_, lean_object* v_x_499_, lean_object* v_x_500_, lean_object* v_x_501_){
_start:
{
uint8_t v___x_502_; 
v___x_502_ = lean_is_scalar(v_x_499_);
if (v___x_502_ == 0)
{
lean_object* v_ks_503_; lean_object* v_vs_504_; lean_object* v___x_506_; uint8_t v_isShared_507_; uint8_t v_isSharedCheck_530_; 
v_ks_503_ = lean_ctor_get(v_x_498_, 0);
v_vs_504_ = lean_ctor_get(v_x_498_, 1);
v_isSharedCheck_530_ = !lean_is_exclusive(v_x_498_);
if (v_isSharedCheck_530_ == 0)
{
v___x_506_ = v_x_498_;
v_isShared_507_ = v_isSharedCheck_530_;
goto v_resetjp_505_;
}
else
{
lean_inc(v_vs_504_);
lean_inc(v_ks_503_);
lean_dec(v_x_498_);
v___x_506_ = lean_box(0);
v_isShared_507_ = v_isSharedCheck_530_;
goto v_resetjp_505_;
}
v_resetjp_505_:
{
lean_object* v___x_508_; uint8_t v___x_509_; 
v___x_508_ = lean_array_get_size(v_ks_503_);
v___x_509_ = lean_nat_dec_lt(v_x_499_, v___x_508_);
if (v___x_509_ == 0)
{
lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_513_; 
lean_dec(v_x_499_);
v___x_510_ = lean_array_push(v_ks_503_, v_x_500_);
v___x_511_ = lean_array_push(v_vs_504_, v_x_501_);
if (v_isShared_507_ == 0)
{
lean_ctor_set(v___x_506_, 1, v___x_511_);
lean_ctor_set(v___x_506_, 0, v___x_510_);
v___x_513_ = v___x_506_;
goto v_reusejp_512_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v___x_510_);
lean_ctor_set(v_reuseFailAlloc_514_, 1, v___x_511_);
v___x_513_ = v_reuseFailAlloc_514_;
goto v_reusejp_512_;
}
v_reusejp_512_:
{
return v___x_513_;
}
}
else
{
lean_object* v_k_x27_515_; size_t v___x_516_; size_t v___x_517_; uint8_t v___x_518_; 
v_k_x27_515_ = lean_array_fget_borrowed(v_ks_503_, v_x_499_);
v___x_516_ = lean_ptr_addr(v_x_500_);
v___x_517_ = lean_ptr_addr(v_k_x27_515_);
v___x_518_ = lean_usize_dec_eq(v___x_516_, v___x_517_);
if (v___x_518_ == 0)
{
lean_object* v___x_520_; 
if (v_isShared_507_ == 0)
{
v___x_520_ = v___x_506_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v_ks_503_);
lean_ctor_set(v_reuseFailAlloc_524_, 1, v_vs_504_);
v___x_520_ = v_reuseFailAlloc_524_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
lean_object* v___x_521_; lean_object* v___x_522_; 
v___x_521_ = lean_unsigned_to_nat(1u);
v___x_522_ = lean_nat_add(v_x_499_, v___x_521_);
lean_dec(v_x_499_);
v_x_498_ = v___x_520_;
v_x_499_ = v___x_522_;
goto _start;
}
}
else
{
lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_528_; 
v___x_525_ = lean_array_fset(v_ks_503_, v_x_499_, v_x_500_);
v___x_526_ = lean_array_fset(v_vs_504_, v_x_499_, v_x_501_);
lean_dec(v_x_499_);
if (v_isShared_507_ == 0)
{
lean_ctor_set(v___x_506_, 1, v___x_526_);
lean_ctor_set(v___x_506_, 0, v___x_525_);
v___x_528_ = v___x_506_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v___x_525_);
lean_ctor_set(v_reuseFailAlloc_529_, 1, v___x_526_);
v___x_528_ = v_reuseFailAlloc_529_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
return v___x_528_;
}
}
}
}
}
else
{
size_t v___x_531_; lean_object* v___x_532_; 
v___x_531_ = lean_usize_of_nat(v_x_499_);
lean_dec(v_x_499_);
v___x_532_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg___usize(v_x_498_, v___x_531_, v_x_500_, v_x_501_);
return v___x_532_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object* v_x_533_, lean_object* v_x_534_, lean_object* v_x_535_, lean_object* v_x_536_){
_start:
{
size_t v_x_2532__boxed_537_; lean_object* v_res_538_; 
v_x_2532__boxed_537_ = lean_unbox_usize(v_x_534_);
lean_dec(v_x_534_);
v_res_538_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg___usize(v_x_533_, v_x_2532__boxed_537_, v_x_535_, v_x_536_);
return v_res_538_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4___redArg(lean_object* v_n_539_, lean_object* v_k_540_, lean_object* v_v_541_){
_start:
{
lean_object* v___x_542_; lean_object* v___x_543_; 
v___x_542_ = lean_unsigned_to_nat(0u);
v___x_543_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg(v_n_539_, v___x_542_, v_k_540_, v_v_541_);
return v___x_543_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg(size_t v_depth_545_, lean_object* v_keys_546_, lean_object* v_vals_547_, lean_object* v_i_548_, lean_object* v_entries_549_){
_start:
{
uint8_t v___x_550_; 
v___x_550_ = lean_is_scalar(v_i_548_);
if (v___x_550_ == 0)
{
lean_object* v___x_551_; uint8_t v___x_552_; 
v___x_551_ = lean_array_get_size(v_keys_546_);
v___x_552_ = lean_nat_dec_lt(v_i_548_, v___x_551_);
if (v___x_552_ == 0)
{
lean_dec(v_i_548_);
return v_entries_549_;
}
else
{
lean_object* v_k_553_; lean_object* v_v_554_; size_t v___x_555_; size_t v___x_556_; size_t v___x_557_; uint64_t v___x_558_; size_t v_h_559_; size_t v___x_560_; lean_object* v___x_561_; size_t v___x_562_; size_t v___x_563_; size_t v___x_564_; size_t v_h_565_; lean_object* v___x_566_; lean_object* v___x_567_; 
v_k_553_ = lean_array_fget_borrowed(v_keys_546_, v_i_548_);
v_v_554_ = lean_array_fget_borrowed(v_vals_547_, v_i_548_);
v___x_555_ = lean_ptr_addr(v_k_553_);
v___x_556_ = ((size_t)3ULL);
v___x_557_ = lean_usize_shift_right(v___x_555_, v___x_556_);
v___x_558_ = lean_usize_to_uint64(v___x_557_);
v_h_559_ = lean_uint64_to_usize(v___x_558_);
v___x_560_ = ((size_t)5ULL);
v___x_561_ = lean_unsigned_to_nat(1u);
v___x_562_ = ((size_t)1ULL);
v___x_563_ = lean_usize_sub(v_depth_545_, v___x_562_);
v___x_564_ = lean_usize_mul(v___x_560_, v___x_563_);
v_h_565_ = lean_usize_shift_right(v_h_559_, v___x_564_);
v___x_566_ = lean_nat_add(v_i_548_, v___x_561_);
lean_dec(v_i_548_);
lean_inc(v_v_554_);
lean_inc(v_k_553_);
v___x_567_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg(v_entries_549_, v_h_565_, v_depth_545_, v_k_553_, v_v_554_);
v_i_548_ = v___x_566_;
v_entries_549_ = v___x_567_;
goto _start;
}
}
else
{
size_t v___x_569_; lean_object* v___x_570_; 
v___x_569_ = lean_usize_of_nat(v_i_548_);
lean_dec(v_i_548_);
v___x_570_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg___usize(v_depth_545_, v_keys_546_, v_vals_547_, v___x_569_, v_entries_549_);
return v___x_570_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg(lean_object* v_x_571_, size_t v_x_572_, size_t v_x_573_, lean_object* v_x_574_, lean_object* v_x_575_){
_start:
{
if (lean_obj_tag(v_x_571_) == 0)
{
lean_object* v_es_576_; size_t v___x_577_; size_t v___x_578_; lean_object* v_j_579_; lean_object* v___x_580_; uint8_t v___x_581_; 
v_es_576_ = lean_ctor_get(v_x_571_, 0);
v___x_577_ = ((size_t)31ULL);
v___x_578_ = lean_usize_land(v_x_572_, v___x_577_);
v_j_579_ = lean_usize_to_nat(v___x_578_);
v___x_580_ = lean_array_get_size(v_es_576_);
v___x_581_ = lean_nat_dec_lt(v_j_579_, v___x_580_);
lean_dec(v_j_579_);
if (v___x_581_ == 0)
{
lean_dec(v_x_575_);
lean_dec_ref(v_x_574_);
return v_x_571_;
}
else
{
lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_622_; 
lean_inc_ref(v_es_576_);
v_isSharedCheck_622_ = !lean_is_exclusive(v_x_571_);
if (v_isSharedCheck_622_ == 0)
{
lean_object* v_unused_623_; 
v_unused_623_ = lean_ctor_get(v_x_571_, 0);
lean_dec(v_unused_623_);
v___x_583_ = v_x_571_;
v_isShared_584_ = v_isSharedCheck_622_;
goto v_resetjp_582_;
}
else
{
lean_dec(v_x_571_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_622_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v_v_585_; lean_object* v___x_586_; lean_object* v_xs_x27_587_; lean_object* v___y_589_; 
v_v_585_ = lean_array_uget(v_es_576_, v___x_578_);
v___x_586_ = lean_box(0);
v_xs_x27_587_ = lean_array_uset(v_es_576_, v___x_578_, v___x_586_);
switch(lean_obj_tag(v_v_585_))
{
case 0:
{
lean_object* v_key_594_; lean_object* v_val_595_; lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_607_; 
v_key_594_ = lean_ctor_get(v_v_585_, 0);
v_val_595_ = lean_ctor_get(v_v_585_, 1);
v_isSharedCheck_607_ = !lean_is_exclusive(v_v_585_);
if (v_isSharedCheck_607_ == 0)
{
v___x_597_ = v_v_585_;
v_isShared_598_ = v_isSharedCheck_607_;
goto v_resetjp_596_;
}
else
{
lean_inc(v_val_595_);
lean_inc(v_key_594_);
lean_dec(v_v_585_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_607_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
size_t v___x_599_; size_t v___x_600_; uint8_t v___x_601_; 
v___x_599_ = lean_ptr_addr(v_x_574_);
v___x_600_ = lean_ptr_addr(v_key_594_);
v___x_601_ = lean_usize_dec_eq(v___x_599_, v___x_600_);
if (v___x_601_ == 0)
{
lean_object* v___x_602_; lean_object* v___x_603_; 
lean_del_object(v___x_597_);
v___x_602_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_594_, v_val_595_, v_x_574_, v_x_575_);
v___x_603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_603_, 0, v___x_602_);
v___y_589_ = v___x_603_;
goto v___jp_588_;
}
else
{
lean_object* v___x_605_; 
lean_dec(v_val_595_);
lean_dec(v_key_594_);
if (v_isShared_598_ == 0)
{
lean_ctor_set(v___x_597_, 1, v_x_575_);
lean_ctor_set(v___x_597_, 0, v_x_574_);
v___x_605_ = v___x_597_;
goto v_reusejp_604_;
}
else
{
lean_object* v_reuseFailAlloc_606_; 
v_reuseFailAlloc_606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_606_, 0, v_x_574_);
lean_ctor_set(v_reuseFailAlloc_606_, 1, v_x_575_);
v___x_605_ = v_reuseFailAlloc_606_;
goto v_reusejp_604_;
}
v_reusejp_604_:
{
v___y_589_ = v___x_605_;
goto v___jp_588_;
}
}
}
}
case 1:
{
lean_object* v_node_608_; lean_object* v___x_610_; uint8_t v_isShared_611_; uint8_t v_isSharedCheck_620_; 
v_node_608_ = lean_ctor_get(v_v_585_, 0);
v_isSharedCheck_620_ = !lean_is_exclusive(v_v_585_);
if (v_isSharedCheck_620_ == 0)
{
v___x_610_ = v_v_585_;
v_isShared_611_ = v_isSharedCheck_620_;
goto v_resetjp_609_;
}
else
{
lean_inc(v_node_608_);
lean_dec(v_v_585_);
v___x_610_ = lean_box(0);
v_isShared_611_ = v_isSharedCheck_620_;
goto v_resetjp_609_;
}
v_resetjp_609_:
{
size_t v___x_612_; size_t v___x_613_; size_t v___x_614_; size_t v___x_615_; lean_object* v___x_616_; lean_object* v___x_618_; 
v___x_612_ = ((size_t)5ULL);
v___x_613_ = lean_usize_shift_right(v_x_572_, v___x_612_);
v___x_614_ = ((size_t)1ULL);
v___x_615_ = lean_usize_add(v_x_573_, v___x_614_);
v___x_616_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg(v_node_608_, v___x_613_, v___x_615_, v_x_574_, v_x_575_);
if (v_isShared_611_ == 0)
{
lean_ctor_set(v___x_610_, 0, v___x_616_);
v___x_618_ = v___x_610_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v___x_616_);
v___x_618_ = v_reuseFailAlloc_619_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
v___y_589_ = v___x_618_;
goto v___jp_588_;
}
}
}
default: 
{
lean_object* v___x_621_; 
v___x_621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_621_, 0, v_x_574_);
lean_ctor_set(v___x_621_, 1, v_x_575_);
v___y_589_ = v___x_621_;
goto v___jp_588_;
}
}
v___jp_588_:
{
lean_object* v___x_590_; lean_object* v___x_592_; 
v___x_590_ = lean_array_uset(v_xs_x27_587_, v___x_578_, v___y_589_);
if (v_isShared_584_ == 0)
{
lean_ctor_set(v___x_583_, 0, v___x_590_);
v___x_592_ = v___x_583_;
goto v_reusejp_591_;
}
else
{
lean_object* v_reuseFailAlloc_593_; 
v_reuseFailAlloc_593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_593_, 0, v___x_590_);
v___x_592_ = v_reuseFailAlloc_593_;
goto v_reusejp_591_;
}
v_reusejp_591_:
{
return v___x_592_;
}
}
}
}
}
else
{
lean_object* v_ks_624_; lean_object* v_vs_625_; lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_643_; 
v_ks_624_ = lean_ctor_get(v_x_571_, 0);
v_vs_625_ = lean_ctor_get(v_x_571_, 1);
v_isSharedCheck_643_ = !lean_is_exclusive(v_x_571_);
if (v_isSharedCheck_643_ == 0)
{
v___x_627_ = v_x_571_;
v_isShared_628_ = v_isSharedCheck_643_;
goto v_resetjp_626_;
}
else
{
lean_inc(v_vs_625_);
lean_inc(v_ks_624_);
lean_dec(v_x_571_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_643_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
lean_object* v___x_630_; 
if (v_isShared_628_ == 0)
{
v___x_630_ = v___x_627_;
goto v_reusejp_629_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v_ks_624_);
lean_ctor_set(v_reuseFailAlloc_642_, 1, v_vs_625_);
v___x_630_ = v_reuseFailAlloc_642_;
goto v_reusejp_629_;
}
v_reusejp_629_:
{
lean_object* v_newNode_631_; size_t v___x_632_; uint8_t v___x_633_; 
v_newNode_631_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4___redArg(v___x_630_, v_x_574_, v_x_575_);
v___x_632_ = ((size_t)7ULL);
v___x_633_ = lean_usize_dec_le(v___x_632_, v_x_573_);
if (v___x_633_ == 0)
{
lean_object* v___x_634_; lean_object* v___x_635_; uint8_t v___x_636_; 
v___x_634_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_631_);
v___x_635_ = lean_unsigned_to_nat(4u);
v___x_636_ = lean_nat_dec_lt(v___x_634_, v___x_635_);
lean_dec(v___x_634_);
if (v___x_636_ == 0)
{
lean_object* v_ks_637_; lean_object* v_vs_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; 
v_ks_637_ = lean_ctor_get(v_newNode_631_, 0);
lean_inc_ref(v_ks_637_);
v_vs_638_ = lean_ctor_get(v_newNode_631_, 1);
lean_inc_ref(v_vs_638_);
lean_dec_ref(v_newNode_631_);
v___x_639_ = lean_unsigned_to_nat(0u);
v___x_640_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg___closed__0);
v___x_641_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg(v_x_573_, v_ks_637_, v_vs_638_, v___x_639_, v___x_640_);
lean_dec_ref(v_vs_638_);
lean_dec_ref(v_ks_637_);
return v___x_641_;
}
else
{
return v_newNode_631_;
}
}
else
{
return v_newNode_631_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg___usize(size_t v_depth_644_, lean_object* v_keys_645_, lean_object* v_vals_646_, size_t v_i_647_, lean_object* v_entries_648_){
_start:
{
size_t v___x_649_; uint8_t v___x_650_; 
v___x_649_ = lean_array_size(v_keys_645_);
v___x_650_ = lean_usize_dec_lt(v_i_647_, v___x_649_);
if (v___x_650_ == 0)
{
return v_entries_648_;
}
else
{
lean_object* v_k_651_; lean_object* v_v_652_; size_t v___x_653_; size_t v___x_654_; size_t v___x_655_; uint64_t v___x_656_; size_t v_h_657_; size_t v___x_658_; size_t v___x_659_; size_t v___x_660_; size_t v___x_661_; size_t v_h_662_; lean_object* v___x_663_; size_t v___x_664_; 
v_k_651_ = lean_array_uget_borrowed(v_keys_645_, v_i_647_);
v_v_652_ = lean_array_uget_borrowed(v_vals_646_, v_i_647_);
v___x_653_ = lean_ptr_addr(v_k_651_);
v___x_654_ = ((size_t)3ULL);
v___x_655_ = lean_usize_shift_right(v___x_653_, v___x_654_);
v___x_656_ = lean_usize_to_uint64(v___x_655_);
v_h_657_ = lean_uint64_to_usize(v___x_656_);
v___x_658_ = ((size_t)5ULL);
v___x_659_ = ((size_t)1ULL);
v___x_660_ = lean_usize_sub(v_depth_644_, v___x_659_);
v___x_661_ = lean_usize_mul(v___x_658_, v___x_660_);
v_h_662_ = lean_usize_shift_right(v_h_657_, v___x_661_);
lean_inc(v_v_652_);
lean_inc(v_k_651_);
v___x_663_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg(v_entries_648_, v_h_662_, v_depth_644_, v_k_651_, v_v_652_);
v___x_664_ = lean_usize_add(v_i_647_, v___x_659_);
v_i_647_ = v___x_664_;
v_entries_648_ = v___x_663_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object* v_depth_666_, lean_object* v_keys_667_, lean_object* v_vals_668_, lean_object* v_i_669_, lean_object* v_entries_670_){
_start:
{
size_t v_depth_boxed_671_; size_t v_i_boxed_672_; lean_object* v_res_673_; 
v_depth_boxed_671_ = lean_unbox_usize(v_depth_666_);
lean_dec(v_depth_666_);
v_i_boxed_672_ = lean_unbox_usize(v_i_669_);
lean_dec(v_i_669_);
v_res_673_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg___usize(v_depth_boxed_671_, v_keys_667_, v_vals_668_, v_i_boxed_672_, v_entries_670_);
lean_dec_ref(v_vals_668_);
lean_dec_ref(v_keys_667_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg___boxed(lean_object* v_depth_674_, lean_object* v_keys_675_, lean_object* v_vals_676_, lean_object* v_i_677_, lean_object* v_entries_678_){
_start:
{
size_t v_depth_boxed_679_; lean_object* v_res_680_; 
v_depth_boxed_679_ = lean_unbox_usize(v_depth_674_);
lean_dec(v_depth_674_);
v_res_680_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg(v_depth_boxed_679_, v_keys_675_, v_vals_676_, v_i_677_, v_entries_678_);
lean_dec_ref(v_vals_676_);
lean_dec_ref(v_keys_675_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg___boxed(lean_object* v_x_681_, lean_object* v_x_682_, lean_object* v_x_683_, lean_object* v_x_684_, lean_object* v_x_685_){
_start:
{
size_t v_x_2739__boxed_686_; size_t v_x_2740__boxed_687_; lean_object* v_res_688_; 
v_x_2739__boxed_686_ = lean_unbox_usize(v_x_682_);
lean_dec(v_x_682_);
v_x_2740__boxed_687_ = lean_unbox_usize(v_x_683_);
lean_dec(v_x_683_);
v_res_688_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg(v_x_681_, v_x_2739__boxed_686_, v_x_2740__boxed_687_, v_x_684_, v_x_685_);
return v_res_688_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1___redArg(lean_object* v_x_689_, lean_object* v_x_690_, lean_object* v_x_691_){
_start:
{
size_t v___x_692_; size_t v___x_693_; size_t v___x_694_; uint64_t v___x_695_; size_t v___x_696_; size_t v___x_697_; lean_object* v___x_698_; 
v___x_692_ = lean_ptr_addr(v_x_690_);
v___x_693_ = ((size_t)3ULL);
v___x_694_ = lean_usize_shift_right(v___x_692_, v___x_693_);
v___x_695_ = lean_usize_to_uint64(v___x_694_);
v___x_696_ = lean_uint64_to_usize(v___x_695_);
v___x_697_ = ((size_t)1ULL);
v___x_698_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg(v_x_689_, v___x_696_, v___x_697_, v_x_690_, v_x_691_);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_699_, lean_object* v_vals_700_, size_t v_i_701_, lean_object* v_k_702_){
_start:
{
size_t v___x_703_; uint8_t v___x_704_; 
v___x_703_ = lean_array_size(v_keys_699_);
v___x_704_ = lean_usize_dec_lt(v_i_701_, v___x_703_);
if (v___x_704_ == 0)
{
lean_object* v___x_705_; 
v___x_705_ = lean_box(0);
return v___x_705_;
}
else
{
lean_object* v_k_x27_706_; size_t v___x_707_; size_t v___x_708_; uint8_t v___x_709_; 
v_k_x27_706_ = lean_array_uget_borrowed(v_keys_699_, v_i_701_);
v___x_707_ = lean_ptr_addr(v_k_702_);
v___x_708_ = lean_ptr_addr(v_k_x27_706_);
v___x_709_ = lean_usize_dec_eq(v___x_707_, v___x_708_);
if (v___x_709_ == 0)
{
size_t v___x_710_; size_t v___x_711_; 
v___x_710_ = ((size_t)1ULL);
v___x_711_ = lean_usize_add(v_i_701_, v___x_710_);
v_i_701_ = v___x_711_;
goto _start;
}
else
{
lean_object* v___x_713_; lean_object* v___x_714_; 
v___x_713_ = lean_array_uget_borrowed(v_vals_700_, v_i_701_);
lean_inc(v___x_713_);
v___x_714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_714_, 0, v___x_713_);
return v___x_714_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_715_, lean_object* v_vals_716_, lean_object* v_i_717_, lean_object* v_k_718_){
_start:
{
uint8_t v___x_719_; 
v___x_719_ = lean_is_scalar(v_i_717_);
if (v___x_719_ == 0)
{
lean_object* v___x_720_; uint8_t v___x_721_; 
v___x_720_ = lean_array_get_size(v_keys_715_);
v___x_721_ = lean_nat_dec_lt(v_i_717_, v___x_720_);
if (v___x_721_ == 0)
{
lean_object* v___x_722_; 
lean_dec(v_i_717_);
v___x_722_ = lean_box(0);
return v___x_722_;
}
else
{
lean_object* v_k_x27_723_; size_t v___x_724_; size_t v___x_725_; uint8_t v___x_726_; 
v_k_x27_723_ = lean_array_fget_borrowed(v_keys_715_, v_i_717_);
v___x_724_ = lean_ptr_addr(v_k_718_);
v___x_725_ = lean_ptr_addr(v_k_x27_723_);
v___x_726_ = lean_usize_dec_eq(v___x_724_, v___x_725_);
if (v___x_726_ == 0)
{
lean_object* v___x_727_; lean_object* v___x_728_; 
v___x_727_ = lean_unsigned_to_nat(1u);
v___x_728_ = lean_nat_add(v_i_717_, v___x_727_);
lean_dec(v_i_717_);
v_i_717_ = v___x_728_;
goto _start;
}
else
{
lean_object* v___x_730_; lean_object* v___x_731_; 
v___x_730_ = lean_array_fget_borrowed(v_vals_716_, v_i_717_);
lean_dec(v_i_717_);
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
v___x_732_ = lean_usize_of_nat(v_i_717_);
lean_dec(v_i_717_);
v___x_733_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg___usize(v_keys_715_, v_vals_716_, v___x_732_, v_k_718_);
return v___x_733_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_734_, lean_object* v_vals_735_, lean_object* v_i_736_, lean_object* v_k_737_){
_start:
{
size_t v_i_boxed_738_; lean_object* v_res_739_; 
v_i_boxed_738_ = lean_unbox_usize(v_i_736_);
lean_dec(v_i_736_);
v_res_739_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg___usize(v_keys_734_, v_vals_735_, v_i_boxed_738_, v_k_737_);
lean_dec_ref(v_k_737_);
lean_dec_ref(v_vals_735_);
lean_dec_ref(v_keys_734_);
return v_res_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_740_, lean_object* v_vals_741_, lean_object* v_i_742_, lean_object* v_k_743_){
_start:
{
lean_object* v_res_744_; 
v_res_744_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg(v_keys_740_, v_vals_741_, v_i_742_, v_k_743_);
lean_dec_ref(v_k_743_);
lean_dec_ref(v_vals_741_);
lean_dec_ref(v_keys_740_);
return v_res_744_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0___redArg(lean_object* v_x_745_, size_t v_x_746_, lean_object* v_x_747_){
_start:
{
if (lean_obj_tag(v_x_745_) == 0)
{
lean_object* v_es_748_; lean_object* v___x_749_; size_t v___x_750_; size_t v___x_751_; lean_object* v_j_752_; lean_object* v___x_753_; 
v_es_748_ = lean_ctor_get(v_x_745_, 0);
v___x_749_ = lean_box(2);
v___x_750_ = ((size_t)31ULL);
v___x_751_ = lean_usize_land(v_x_746_, v___x_750_);
v_j_752_ = lean_usize_to_nat(v___x_751_);
v___x_753_ = lean_array_get_borrowed(v___x_749_, v_es_748_, v_j_752_);
lean_dec(v_j_752_);
switch(lean_obj_tag(v___x_753_))
{
case 0:
{
lean_object* v_key_754_; lean_object* v_val_755_; size_t v___x_756_; size_t v___x_757_; uint8_t v___x_758_; 
v_key_754_ = lean_ctor_get(v___x_753_, 0);
v_val_755_ = lean_ctor_get(v___x_753_, 1);
v___x_756_ = lean_ptr_addr(v_x_747_);
v___x_757_ = lean_ptr_addr(v_key_754_);
v___x_758_ = lean_usize_dec_eq(v___x_756_, v___x_757_);
if (v___x_758_ == 0)
{
lean_object* v___x_759_; 
v___x_759_ = lean_box(0);
return v___x_759_;
}
else
{
lean_object* v___x_760_; 
lean_inc(v_val_755_);
v___x_760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_760_, 0, v_val_755_);
return v___x_760_;
}
}
case 1:
{
lean_object* v_node_761_; size_t v___x_762_; size_t v___x_763_; 
v_node_761_ = lean_ctor_get(v___x_753_, 0);
v___x_762_ = ((size_t)5ULL);
v___x_763_ = lean_usize_shift_right(v_x_746_, v___x_762_);
v_x_745_ = v_node_761_;
v_x_746_ = v___x_763_;
goto _start;
}
default: 
{
lean_object* v___x_765_; 
v___x_765_ = lean_box(0);
return v___x_765_;
}
}
}
else
{
lean_object* v_ks_766_; lean_object* v_vs_767_; lean_object* v___x_768_; lean_object* v___x_769_; 
v_ks_766_ = lean_ctor_get(v_x_745_, 0);
v_vs_767_ = lean_ctor_get(v_x_745_, 1);
v___x_768_ = lean_unsigned_to_nat(0u);
v___x_769_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg(v_ks_766_, v_vs_767_, v___x_768_, v_x_747_);
return v___x_769_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0___redArg___boxed(lean_object* v_x_770_, lean_object* v_x_771_, lean_object* v_x_772_){
_start:
{
size_t v_x_3013__boxed_773_; lean_object* v_res_774_; 
v_x_3013__boxed_773_ = lean_unbox_usize(v_x_771_);
lean_dec(v_x_771_);
v_res_774_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0___redArg(v_x_770_, v_x_3013__boxed_773_, v_x_772_);
lean_dec_ref(v_x_772_);
lean_dec_ref(v_x_770_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0___redArg(lean_object* v_x_775_, lean_object* v_x_776_){
_start:
{
size_t v___x_777_; size_t v___x_778_; size_t v___x_779_; uint64_t v___x_780_; size_t v___x_781_; lean_object* v___x_782_; 
v___x_777_ = lean_ptr_addr(v_x_776_);
v___x_778_ = ((size_t)3ULL);
v___x_779_ = lean_usize_shift_right(v___x_777_, v___x_778_);
v___x_780_ = lean_usize_to_uint64(v___x_779_);
v___x_781_ = lean_uint64_to_usize(v___x_780_);
v___x_782_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0___redArg(v_x_775_, v___x_781_, v_x_776_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0___redArg___boxed(lean_object* v_x_783_, lean_object* v_x_784_){
_start:
{
lean_object* v_res_785_; 
v_res_785_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0___redArg(v_x_783_, v_x_784_);
lean_dec_ref(v_x_784_);
lean_dec_ref(v_x_783_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getCongrInfo___redArg(lean_object* v_f_786_, lean_object* v_a_787_, lean_object* v_a_788_, lean_object* v_a_789_, lean_object* v_a_790_, lean_object* v_a_791_){
_start:
{
lean_object* v___x_793_; lean_object* v_congrInfo_794_; lean_object* v___x_795_; 
v___x_793_ = lean_st_ref_get(v_a_787_);
v_congrInfo_794_ = lean_ctor_get(v___x_793_, 7);
lean_inc_ref(v_congrInfo_794_);
lean_dec(v___x_793_);
v___x_795_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0___redArg(v_congrInfo_794_, v_f_786_);
lean_dec_ref(v_congrInfo_794_);
if (lean_obj_tag(v___x_795_) == 1)
{
lean_object* v_val_796_; lean_object* v___x_798_; uint8_t v_isShared_799_; uint8_t v_isSharedCheck_803_; 
lean_dec_ref(v_f_786_);
v_val_796_ = lean_ctor_get(v___x_795_, 0);
v_isSharedCheck_803_ = !lean_is_exclusive(v___x_795_);
if (v_isSharedCheck_803_ == 0)
{
v___x_798_ = v___x_795_;
v_isShared_799_ = v_isSharedCheck_803_;
goto v_resetjp_797_;
}
else
{
lean_inc(v_val_796_);
lean_dec(v___x_795_);
v___x_798_ = lean_box(0);
v_isShared_799_ = v_isSharedCheck_803_;
goto v_resetjp_797_;
}
v_resetjp_797_:
{
lean_object* v___x_801_; 
if (v_isShared_799_ == 0)
{
lean_ctor_set_tag(v___x_798_, 0);
v___x_801_ = v___x_798_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_802_; 
v_reuseFailAlloc_802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_802_, 0, v_val_796_);
v___x_801_ = v_reuseFailAlloc_802_;
goto v_reusejp_800_;
}
v_reusejp_800_:
{
return v___x_801_;
}
}
}
else
{
lean_object* v___x_804_; 
lean_dec(v___x_795_);
lean_inc_ref(v_f_786_);
v___x_804_ = l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_mkCongrInfo___redArg(v_f_786_, v_a_788_, v_a_789_, v_a_790_, v_a_791_);
if (lean_obj_tag(v___x_804_) == 0)
{
lean_object* v_a_805_; lean_object* v___x_807_; uint8_t v_isShared_808_; uint8_t v_isSharedCheck_836_; 
v_a_805_ = lean_ctor_get(v___x_804_, 0);
v_isSharedCheck_836_ = !lean_is_exclusive(v___x_804_);
if (v_isSharedCheck_836_ == 0)
{
v___x_807_ = v___x_804_;
v_isShared_808_ = v_isSharedCheck_836_;
goto v_resetjp_806_;
}
else
{
lean_inc(v_a_805_);
lean_dec(v___x_804_);
v___x_807_ = lean_box(0);
v_isShared_808_ = v_isSharedCheck_836_;
goto v_resetjp_806_;
}
v_resetjp_806_:
{
lean_object* v___x_809_; lean_object* v_share_810_; lean_object* v_maxFVar_811_; lean_object* v_proofInstInfo_812_; lean_object* v_proofInstInfoFVar_813_; lean_object* v_letValue_814_; lean_object* v_inferType_815_; lean_object* v_getLevel_816_; lean_object* v_congrInfo_817_; lean_object* v_defEqI_818_; lean_object* v_extensions_819_; lean_object* v_issues_820_; lean_object* v_canon_821_; lean_object* v_instanceOverrides_822_; uint8_t v_debug_823_; lean_object* v___x_825_; uint8_t v_isShared_826_; uint8_t v_isSharedCheck_835_; 
v___x_809_ = lean_st_ref_take(v_a_787_);
v_share_810_ = lean_ctor_get(v___x_809_, 0);
v_maxFVar_811_ = lean_ctor_get(v___x_809_, 1);
v_proofInstInfo_812_ = lean_ctor_get(v___x_809_, 2);
v_proofInstInfoFVar_813_ = lean_ctor_get(v___x_809_, 3);
v_letValue_814_ = lean_ctor_get(v___x_809_, 4);
v_inferType_815_ = lean_ctor_get(v___x_809_, 5);
v_getLevel_816_ = lean_ctor_get(v___x_809_, 6);
v_congrInfo_817_ = lean_ctor_get(v___x_809_, 7);
v_defEqI_818_ = lean_ctor_get(v___x_809_, 8);
v_extensions_819_ = lean_ctor_get(v___x_809_, 9);
v_issues_820_ = lean_ctor_get(v___x_809_, 10);
v_canon_821_ = lean_ctor_get(v___x_809_, 11);
v_instanceOverrides_822_ = lean_ctor_get(v___x_809_, 12);
v_debug_823_ = lean_ctor_get_uint8(v___x_809_, sizeof(void*)*13);
v_isSharedCheck_835_ = !lean_is_exclusive(v___x_809_);
if (v_isSharedCheck_835_ == 0)
{
v___x_825_ = v___x_809_;
v_isShared_826_ = v_isSharedCheck_835_;
goto v_resetjp_824_;
}
else
{
lean_inc(v_instanceOverrides_822_);
lean_inc(v_canon_821_);
lean_inc(v_issues_820_);
lean_inc(v_extensions_819_);
lean_inc(v_defEqI_818_);
lean_inc(v_congrInfo_817_);
lean_inc(v_getLevel_816_);
lean_inc(v_inferType_815_);
lean_inc(v_letValue_814_);
lean_inc(v_proofInstInfoFVar_813_);
lean_inc(v_proofInstInfo_812_);
lean_inc(v_maxFVar_811_);
lean_inc(v_share_810_);
lean_dec(v___x_809_);
v___x_825_ = lean_box(0);
v_isShared_826_ = v_isSharedCheck_835_;
goto v_resetjp_824_;
}
v_resetjp_824_:
{
lean_object* v___x_827_; lean_object* v___x_829_; 
lean_inc(v_a_805_);
v___x_827_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1___redArg(v_congrInfo_817_, v_f_786_, v_a_805_);
if (v_isShared_826_ == 0)
{
lean_ctor_set(v___x_825_, 7, v___x_827_);
v___x_829_ = v___x_825_;
goto v_reusejp_828_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v_share_810_);
lean_ctor_set(v_reuseFailAlloc_834_, 1, v_maxFVar_811_);
lean_ctor_set(v_reuseFailAlloc_834_, 2, v_proofInstInfo_812_);
lean_ctor_set(v_reuseFailAlloc_834_, 3, v_proofInstInfoFVar_813_);
lean_ctor_set(v_reuseFailAlloc_834_, 4, v_letValue_814_);
lean_ctor_set(v_reuseFailAlloc_834_, 5, v_inferType_815_);
lean_ctor_set(v_reuseFailAlloc_834_, 6, v_getLevel_816_);
lean_ctor_set(v_reuseFailAlloc_834_, 7, v___x_827_);
lean_ctor_set(v_reuseFailAlloc_834_, 8, v_defEqI_818_);
lean_ctor_set(v_reuseFailAlloc_834_, 9, v_extensions_819_);
lean_ctor_set(v_reuseFailAlloc_834_, 10, v_issues_820_);
lean_ctor_set(v_reuseFailAlloc_834_, 11, v_canon_821_);
lean_ctor_set(v_reuseFailAlloc_834_, 12, v_instanceOverrides_822_);
lean_ctor_set_uint8(v_reuseFailAlloc_834_, sizeof(void*)*13, v_debug_823_);
v___x_829_ = v_reuseFailAlloc_834_;
goto v_reusejp_828_;
}
v_reusejp_828_:
{
lean_object* v___x_830_; lean_object* v___x_832_; 
v___x_830_ = lean_st_ref_put(v_a_787_, v___x_829_);
if (v_isShared_808_ == 0)
{
v___x_832_ = v___x_807_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_833_, 0, v_a_805_);
v___x_832_ = v_reuseFailAlloc_833_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
return v___x_832_;
}
}
}
}
}
else
{
lean_dec_ref(v_f_786_);
return v___x_804_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getCongrInfo___redArg___boxed(lean_object* v_f_837_, lean_object* v_a_838_, lean_object* v_a_839_, lean_object* v_a_840_, lean_object* v_a_841_, lean_object* v_a_842_, lean_object* v_a_843_){
_start:
{
lean_object* v_res_844_; 
v_res_844_ = l_Lean_Meta_Sym_getCongrInfo___redArg(v_f_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_, v_a_842_);
lean_dec(v_a_842_);
lean_dec_ref(v_a_841_);
lean_dec(v_a_840_);
lean_dec_ref(v_a_839_);
lean_dec(v_a_838_);
return v_res_844_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getCongrInfo(lean_object* v_f_845_, lean_object* v_a_846_, lean_object* v_a_847_, lean_object* v_a_848_, lean_object* v_a_849_, lean_object* v_a_850_, lean_object* v_a_851_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l_Lean_Meta_Sym_getCongrInfo___redArg(v_f_845_, v_a_847_, v_a_848_, v_a_849_, v_a_850_, v_a_851_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getCongrInfo___boxed(lean_object* v_f_854_, lean_object* v_a_855_, lean_object* v_a_856_, lean_object* v_a_857_, lean_object* v_a_858_, lean_object* v_a_859_, lean_object* v_a_860_, lean_object* v_a_861_){
_start:
{
lean_object* v_res_862_; 
v_res_862_ = l_Lean_Meta_Sym_getCongrInfo(v_f_854_, v_a_855_, v_a_856_, v_a_857_, v_a_858_, v_a_859_, v_a_860_);
lean_dec(v_a_860_);
lean_dec_ref(v_a_859_);
lean_dec(v_a_858_);
lean_dec_ref(v_a_857_);
lean_dec(v_a_856_);
lean_dec_ref(v_a_855_);
return v_res_862_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0(lean_object* v_00_u03b2_863_, lean_object* v_x_864_, lean_object* v_x_865_){
_start:
{
lean_object* v___x_866_; 
v___x_866_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0___redArg(v_x_864_, v_x_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0___boxed(lean_object* v_00_u03b2_867_, lean_object* v_x_868_, lean_object* v_x_869_){
_start:
{
lean_object* v_res_870_; 
v_res_870_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0(v_00_u03b2_867_, v_x_868_, v_x_869_);
lean_dec_ref(v_x_869_);
lean_dec_ref(v_x_868_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1(lean_object* v_00_u03b2_871_, lean_object* v_x_872_, lean_object* v_x_873_, lean_object* v_x_874_){
_start:
{
lean_object* v___x_875_; 
v___x_875_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1___redArg(v_x_872_, v_x_873_, v_x_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0(lean_object* v_00_u03b2_876_, lean_object* v_x_877_, size_t v_x_878_, lean_object* v_x_879_){
_start:
{
lean_object* v___x_880_; 
v___x_880_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0___redArg(v_x_877_, v_x_878_, v_x_879_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0___boxed(lean_object* v_00_u03b2_881_, lean_object* v_x_882_, lean_object* v_x_883_, lean_object* v_x_884_){
_start:
{
size_t v_x_3165__boxed_885_; lean_object* v_res_886_; 
v_x_3165__boxed_885_ = lean_unbox_usize(v_x_883_);
lean_dec(v_x_883_);
v_res_886_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0(v_00_u03b2_881_, v_x_882_, v_x_3165__boxed_885_, v_x_884_);
lean_dec_ref(v_x_884_);
lean_dec_ref(v_x_882_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2(lean_object* v_00_u03b2_887_, lean_object* v_x_888_, size_t v_x_889_, size_t v_x_890_, lean_object* v_x_891_, lean_object* v_x_892_){
_start:
{
lean_object* v___x_893_; 
v___x_893_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___redArg(v_x_888_, v_x_889_, v_x_890_, v_x_891_, v_x_892_);
return v___x_893_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2___boxed(lean_object* v_00_u03b2_894_, lean_object* v_x_895_, lean_object* v_x_896_, lean_object* v_x_897_, lean_object* v_x_898_, lean_object* v_x_899_){
_start:
{
size_t v_x_3176__boxed_900_; size_t v_x_3177__boxed_901_; lean_object* v_res_902_; 
v_x_3176__boxed_900_ = lean_unbox_usize(v_x_896_);
lean_dec(v_x_896_);
v_x_3177__boxed_901_ = lean_unbox_usize(v_x_897_);
lean_dec(v_x_897_);
v_res_902_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2(v_00_u03b2_894_, v_x_895_, v_x_3176__boxed_900_, v_x_3177__boxed_901_, v_x_898_, v_x_899_);
return v_res_902_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_903_, lean_object* v_keys_904_, lean_object* v_vals_905_, lean_object* v_heq_906_, lean_object* v_i_907_, lean_object* v_k_908_){
_start:
{
lean_object* v___x_909_; 
v___x_909_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___redArg(v_keys_904_, v_vals_905_, v_i_907_, v_k_908_);
return v___x_909_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_910_, lean_object* v_keys_911_, lean_object* v_vals_912_, lean_object* v_heq_913_, lean_object* v_i_914_, lean_object* v_k_915_){
_start:
{
lean_object* v_res_916_; 
v_res_916_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getCongrInfo_spec__0_spec__0_spec__1(v_00_u03b2_910_, v_keys_911_, v_vals_912_, v_heq_913_, v_i_914_, v_k_915_);
lean_dec_ref(v_k_915_);
lean_dec_ref(v_vals_912_);
lean_dec_ref(v_keys_911_);
return v_res_916_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_917_, lean_object* v_n_918_, lean_object* v_k_919_, lean_object* v_v_920_){
_start:
{
lean_object* v___x_921_; 
v___x_921_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4___redArg(v_n_918_, v_k_919_, v_v_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_922_, size_t v_depth_923_, lean_object* v_keys_924_, lean_object* v_vals_925_, lean_object* v_heq_926_, lean_object* v_i_927_, lean_object* v_entries_928_){
_start:
{
lean_object* v___x_929_; 
v___x_929_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___redArg(v_depth_923_, v_keys_924_, v_vals_925_, v_i_927_, v_entries_928_);
return v___x_929_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5___boxed(lean_object* v_00_u03b2_930_, lean_object* v_depth_931_, lean_object* v_keys_932_, lean_object* v_vals_933_, lean_object* v_heq_934_, lean_object* v_i_935_, lean_object* v_entries_936_){
_start:
{
size_t v_depth_boxed_937_; lean_object* v_res_938_; 
v_depth_boxed_937_ = lean_unbox_usize(v_depth_931_);
lean_dec(v_depth_931_);
v_res_938_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__5(v_00_u03b2_930_, v_depth_boxed_937_, v_keys_932_, v_vals_933_, v_heq_934_, v_i_935_, v_entries_936_);
lean_dec_ref(v_vals_933_);
lean_dec_ref(v_keys_932_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_939_, lean_object* v_x_940_, lean_object* v_x_941_, lean_object* v_x_942_, lean_object* v_x_943_){
_start:
{
lean_object* v___x_944_; 
v___x_944_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getCongrInfo_spec__1_spec__2_spec__4_spec__5___redArg(v_x_940_, v_x_941_, v_x_942_, v_x_943_);
return v___x_944_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0(lean_object* v_a_947_, lean_object* v_a_948_){
_start:
{
if (lean_obj_tag(v_a_947_) == 0)
{
lean_object* v___x_949_; 
v___x_949_ = l_List_reverse___redArg(v_a_948_);
return v___x_949_;
}
else
{
lean_object* v_head_950_; lean_object* v_tail_951_; lean_object* v___x_953_; uint8_t v_isShared_954_; uint8_t v_isSharedCheck_966_; 
v_head_950_ = lean_ctor_get(v_a_947_, 0);
v_tail_951_ = lean_ctor_get(v_a_947_, 1);
v_isSharedCheck_966_ = !lean_is_exclusive(v_a_947_);
if (v_isSharedCheck_966_ == 0)
{
v___x_953_ = v_a_947_;
v_isShared_954_ = v_isSharedCheck_966_;
goto v_resetjp_952_;
}
else
{
lean_inc(v_tail_951_);
lean_inc(v_head_950_);
lean_dec(v_a_947_);
v___x_953_ = lean_box(0);
v_isShared_954_ = v_isSharedCheck_966_;
goto v_resetjp_952_;
}
v_resetjp_952_:
{
lean_object* v___y_956_; uint8_t v___x_963_; 
v___x_963_ = lean_unbox(v_head_950_);
lean_dec(v_head_950_);
if (v___x_963_ == 0)
{
lean_object* v___x_964_; 
v___x_964_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0___closed__0));
v___y_956_ = v___x_964_;
goto v___jp_955_;
}
else
{
lean_object* v___x_965_; 
v___x_965_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0___closed__1));
v___y_956_ = v___x_965_;
goto v___jp_955_;
}
v___jp_955_:
{
lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_960_; 
lean_inc_ref(v___y_956_);
v___x_957_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_957_, 0, v___y_956_);
v___x_958_ = l_Lean_MessageData_ofFormat(v___x_957_);
if (v_isShared_954_ == 0)
{
lean_ctor_set(v___x_953_, 1, v_a_948_);
lean_ctor_set(v___x_953_, 0, v___x_958_);
v___x_960_ = v___x_953_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v___x_958_);
lean_ctor_set(v_reuseFailAlloc_962_, 1, v_a_948_);
v___x_960_ = v_reuseFailAlloc_962_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
v_a_947_ = v_tail_951_;
v_a_948_ = v___x_960_;
goto _start;
}
}
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__2(void){
_start:
{
lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_970_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__1));
v___x_971_ = l_Lean_MessageData_ofFormat(v___x_970_);
return v___x_971_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__4(void){
_start:
{
lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_973_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__3));
v___x_974_ = l_Lean_stringToMessageData(v___x_973_);
return v___x_974_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__6(void){
_start:
{
lean_object* v___x_976_; lean_object* v___x_977_; 
v___x_976_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__5));
v___x_977_ = l_Lean_stringToMessageData(v___x_976_);
return v___x_977_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__8(void){
_start:
{
lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_979_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__7));
v___x_980_ = l_Lean_stringToMessageData(v___x_979_);
return v___x_980_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__10(void){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; 
v___x_982_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__9));
v___x_983_ = l_Lean_stringToMessageData(v___x_982_);
return v___x_983_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData(lean_object* v_x_984_){
_start:
{
switch(lean_obj_tag(v_x_984_))
{
case 0:
{
lean_object* v___x_985_; 
v___x_985_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__2, &l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__2_once, _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__2);
return v___x_985_;
}
case 1:
{
lean_object* v_prefixSize_986_; lean_object* v_suffixSize_987_; lean_object* v___x_989_; uint8_t v_isShared_990_; uint8_t v_isSharedCheck_1004_; 
v_prefixSize_986_ = lean_ctor_get(v_x_984_, 0);
v_suffixSize_987_ = lean_ctor_get(v_x_984_, 1);
v_isSharedCheck_1004_ = !lean_is_exclusive(v_x_984_);
if (v_isSharedCheck_1004_ == 0)
{
v___x_989_ = v_x_984_;
v_isShared_990_ = v_isSharedCheck_1004_;
goto v_resetjp_988_;
}
else
{
lean_inc(v_suffixSize_987_);
lean_inc(v_prefixSize_986_);
lean_dec(v_x_984_);
v___x_989_ = lean_box(0);
v_isShared_990_ = v_isSharedCheck_1004_;
goto v_resetjp_988_;
}
v_resetjp_988_:
{
lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_996_; 
v___x_991_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__4, &l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__4_once, _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__4);
v___x_992_ = l_Nat_reprFast(v_prefixSize_986_);
v___x_993_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_993_, 0, v___x_992_);
v___x_994_ = l_Lean_MessageData_ofFormat(v___x_993_);
if (v_isShared_990_ == 0)
{
lean_ctor_set_tag(v___x_989_, 7);
lean_ctor_set(v___x_989_, 1, v___x_994_);
lean_ctor_set(v___x_989_, 0, v___x_991_);
v___x_996_ = v___x_989_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v___x_991_);
lean_ctor_set(v_reuseFailAlloc_1003_, 1, v___x_994_);
v___x_996_ = v_reuseFailAlloc_1003_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; 
v___x_997_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__6, &l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__6_once, _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__6);
v___x_998_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_998_, 0, v___x_996_);
lean_ctor_set(v___x_998_, 1, v___x_997_);
v___x_999_ = l_Nat_reprFast(v_suffixSize_987_);
v___x_1000_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1000_, 0, v___x_999_);
v___x_1001_ = l_Lean_MessageData_ofFormat(v___x_1000_);
v___x_1002_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1002_, 0, v___x_998_);
lean_ctor_set(v___x_1002_, 1, v___x_1001_);
return v___x_1002_;
}
}
}
case 2:
{
lean_object* v_rewritable_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; 
v_rewritable_1005_ = lean_ctor_get(v_x_984_, 0);
lean_inc_ref(v_rewritable_1005_);
lean_dec_ref_known(v_x_984_, 1);
v___x_1006_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__8, &l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__8_once, _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__8);
v___x_1007_ = lean_array_to_list(v_rewritable_1005_);
v___x_1008_ = lean_box(0);
v___x_1009_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData_spec__0(v___x_1007_, v___x_1008_);
v___x_1010_ = l_Lean_MessageData_ofList(v___x_1009_);
v___x_1011_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1011_, 0, v___x_1006_);
lean_ctor_set(v___x_1011_, 1, v___x_1010_);
return v___x_1011_;
}
default: 
{
lean_object* v_thm_1012_; lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1022_; 
v_thm_1012_ = lean_ctor_get(v_x_984_, 0);
v_isSharedCheck_1022_ = !lean_is_exclusive(v_x_984_);
if (v_isSharedCheck_1022_ == 0)
{
lean_object* v_unused_1023_; 
v_unused_1023_ = lean_ctor_get(v_x_984_, 1);
lean_dec(v_unused_1023_);
v___x_1014_ = v_x_984_;
v_isShared_1015_ = v_isSharedCheck_1022_;
goto v_resetjp_1013_;
}
else
{
lean_inc(v_thm_1012_);
lean_dec(v_x_984_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1022_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v_proof_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1020_; 
v_proof_1016_ = lean_ctor_get(v_thm_1012_, 1);
lean_inc_ref(v_proof_1016_);
lean_dec_ref(v_thm_1012_);
v___x_1017_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__10, &l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__10_once, _init_l___private_Lean_Meta_Sym_Simp_CongrInfo_0__Lean_Meta_Sym_CongrInfo_toMessageData___closed__10);
v___x_1018_ = l_Lean_MessageData_ofExpr(v_proof_1016_);
if (v_isShared_1015_ == 0)
{
lean_ctor_set_tag(v___x_1014_, 7);
lean_ctor_set(v___x_1014_, 1, v___x_1018_);
lean_ctor_set(v___x_1014_, 0, v___x_1017_);
v___x_1020_ = v___x_1014_;
goto v_reusejp_1019_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v___x_1017_);
lean_ctor_set(v_reuseFailAlloc_1021_, 1, v___x_1018_);
v___x_1020_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1019_;
}
v_reusejp_1019_:
{
return v___x_1020_;
}
}
}
}
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_FunInfo(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_CollectLooseBVars(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_Simp_CongrInfo(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectLooseBVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_Simp_CongrInfo(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
lean_object* initialize_Lean_Meta_FunInfo(uint8_t builtin);
lean_object* initialize_Lean_Util_CollectLooseBVars(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_Simp_CongrInfo(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_CollectLooseBVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_CongrInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_Simp_CongrInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_Simp_CongrInfo(builtin);
}
#ifdef __cplusplus
}
#endif
