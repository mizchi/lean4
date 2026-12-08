// Lean compiler output
// Module: Lean.Meta.Sym.AlphaShareCommon
// Imports: public import Lean.Meta.Sym.ExprPtr public import Lean.Environment import Init.Grind.Util import Lean.ReducibilityAttrs import Lean.ProjFns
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_of_nat(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lean_KVMap_eqv(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t l_Lean_getReducibilityStatusCore(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Environment_isProjectionFn(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
lean_object* l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_findKeyDAux___redArg(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_findEntry_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild___boxed(lean_object*);
LEAN_EXPORT uint64_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_isGrindGadget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Meta_Sym_isGrindGadget___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_isGrindGadget___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l_Lean_Meta_Sym_isGrindGadget___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_isGrindGadget___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "EqMatch"};
static const lean_object* l_Lean_Meta_Sym_isGrindGadget___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Sym_isGrindGadget___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_isGrindGadget___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__3_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_isGrindGadget___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__3_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__2_value),LEAN_SCALAR_PTR_LITERAL(128, 191, 100, 49, 216, 68, 143, 22)}};
static const lean_object* l_Lean_Meta_Sym_isGrindGadget___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__3_value;
static const lean_string_object l_Lean_Meta_Sym_isGrindGadget___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "MatchCond"};
static const lean_object* l_Lean_Meta_Sym_isGrindGadget___closed__4 = (const lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Sym_isGrindGadget___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_isGrindGadget___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__5_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_isGrindGadget___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__5_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__4_value),LEAN_SCALAR_PTR_LITERAL(109, 233, 187, 249, 156, 65, 204, 232)}};
static const lean_object* l_Lean_Meta_Sym_isGrindGadget___closed__5 = (const lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__5_value;
static const lean_string_object l_Lean_Meta_Sym_isGrindGadget___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "nestedDecidable"};
static const lean_object* l_Lean_Meta_Sym_isGrindGadget___closed__6 = (const lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Sym_isGrindGadget___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_isGrindGadget___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__7_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_isGrindGadget___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__7_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__6_value),LEAN_SCALAR_PTR_LITERAL(65, 76, 105, 85, 179, 183, 200, 153)}};
static const lean_object* l_Lean_Meta_Sym_isGrindGadget___closed__7 = (const lean_object*)&l_Lean_Meta_Sym_isGrindGadget___closed__7_value;
LEAN_EXPORT uint8_t l_Lean_Meta_Sym_isGrindGadget(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_isGrindGadget___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Sym_isUnfoldReducibleCandidate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_isUnfoldReducibleCandidate___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_Meta_Sym_instHashableAlphaKey___private__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_instHashableAlphaKey___private__1___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_Sym_instHashableAlphaKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_instHashableAlphaKey___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_instHashableAlphaKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Sym_instHashableAlphaKey = (const lean_object*)&l_Lean_Meta_Sym_instHashableAlphaKey___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Meta_Sym_instBEqAlphaKey___private__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_instBEqAlphaKey___private__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Sym_instBEqAlphaKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_instBEqAlphaKey___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_instBEqAlphaKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Sym_instBEqAlphaKey = (const lean_object*)&l_Lean_Meta_Sym_instBEqAlphaKey___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_isReducible(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_isReducible___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "__dummy__"};
static const lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__0_value),LEAN_SCALAR_PTR_LITERAL(182, 141, 137, 132, 208, 124, 31, 129)}};
static const lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_shareCommonAlpha(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_shareCommonAlpha___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visitInc(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visitInc___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_shareCommonAlphaInc(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_shareCommonAlphaInc___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(lean_object* v_e_1_){
_start:
{
switch(lean_obj_tag(v_e_1_))
{
case 5:
{
size_t v___x_7_; size_t v___x_8_; size_t v___x_9_; uint64_t v___x_10_; 
v___x_7_ = lean_ptr_addr(v_e_1_);
v___x_8_ = ((size_t)3ULL);
v___x_9_ = lean_usize_shift_right(v___x_7_, v___x_8_);
v___x_10_ = lean_usize_to_uint64(v___x_9_);
return v___x_10_;
}
case 6:
{
goto v___jp_2_;
}
case 7:
{
goto v___jp_2_;
}
case 8:
{
size_t v___x_11_; size_t v___x_12_; size_t v___x_13_; uint64_t v___x_14_; 
v___x_11_ = lean_ptr_addr(v_e_1_);
v___x_12_ = ((size_t)3ULL);
v___x_13_ = lean_usize_shift_right(v___x_11_, v___x_12_);
v___x_14_ = lean_usize_to_uint64(v___x_13_);
return v___x_14_;
}
case 10:
{
size_t v___x_15_; size_t v___x_16_; size_t v___x_17_; uint64_t v___x_18_; 
v___x_15_ = lean_ptr_addr(v_e_1_);
v___x_16_ = ((size_t)3ULL);
v___x_17_ = lean_usize_shift_right(v___x_15_, v___x_16_);
v___x_18_ = lean_usize_to_uint64(v___x_17_);
return v___x_18_;
}
case 11:
{
size_t v___x_19_; size_t v___x_20_; size_t v___x_21_; uint64_t v___x_22_; 
v___x_19_ = lean_ptr_addr(v_e_1_);
v___x_20_ = ((size_t)3ULL);
v___x_21_ = lean_usize_shift_right(v___x_19_, v___x_20_);
v___x_22_ = lean_usize_to_uint64(v___x_21_);
return v___x_22_;
}
default: 
{
uint64_t v___x_23_; 
v___x_23_ = l_Lean_Expr_hash(v_e_1_);
return v___x_23_;
}
}
v___jp_2_:
{
size_t v___x_3_; size_t v___x_4_; size_t v___x_5_; uint64_t v___x_6_; 
v___x_3_ = lean_ptr_addr(v_e_1_);
v___x_4_ = ((size_t)3ULL);
v___x_5_ = lean_usize_shift_right(v___x_3_, v___x_4_);
v___x_6_ = lean_usize_to_uint64(v___x_5_);
return v___x_6_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild___boxed(lean_object* v_e_24_){
_start:
{
uint64_t v_res_25_; lean_object* v_r_26_; 
v_res_25_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_e_24_);
lean_dec_ref(v_e_24_);
v_r_26_ = lean_box_uint64(v_res_25_);
return v_r_26_;
}
}
LEAN_EXPORT uint64_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(lean_object* v_e_27_){
_start:
{
lean_object* v_d_29_; lean_object* v_b_30_; 
switch(lean_obj_tag(v_e_27_))
{
case 5:
{
lean_object* v_fn_34_; lean_object* v_arg_35_; uint64_t v___x_36_; uint64_t v___x_37_; uint64_t v___x_38_; 
v_fn_34_ = lean_ctor_get(v_e_27_, 0);
v_arg_35_ = lean_ctor_get(v_e_27_, 1);
v___x_36_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_fn_34_);
v___x_37_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_arg_35_);
v___x_38_ = lean_uint64_mix_hash(v___x_36_, v___x_37_);
return v___x_38_;
}
case 6:
{
lean_object* v_binderType_39_; lean_object* v_body_40_; 
v_binderType_39_ = lean_ctor_get(v_e_27_, 1);
v_body_40_ = lean_ctor_get(v_e_27_, 2);
v_d_29_ = v_binderType_39_;
v_b_30_ = v_body_40_;
goto v___jp_28_;
}
case 7:
{
lean_object* v_binderType_41_; lean_object* v_body_42_; 
v_binderType_41_ = lean_ctor_get(v_e_27_, 1);
v_body_42_ = lean_ctor_get(v_e_27_, 2);
v_d_29_ = v_binderType_41_;
v_b_30_ = v_body_42_;
goto v___jp_28_;
}
case 8:
{
lean_object* v_type_43_; lean_object* v_value_44_; lean_object* v_body_45_; uint8_t v_nondep_46_; uint64_t v___y_48_; 
v_type_43_ = lean_ctor_get(v_e_27_, 1);
v_value_44_ = lean_ctor_get(v_e_27_, 2);
v_body_45_ = lean_ctor_get(v_e_27_, 3);
v_nondep_46_ = lean_ctor_get_uint8(v_e_27_, sizeof(void*)*4 + 8);
if (v_nondep_46_ == 0)
{
uint64_t v___x_55_; 
v___x_55_ = 19ULL;
v___y_48_ = v___x_55_;
goto v___jp_47_;
}
else
{
uint64_t v___x_56_; 
v___x_56_ = 17ULL;
v___y_48_ = v___x_56_;
goto v___jp_47_;
}
v___jp_47_:
{
uint64_t v___x_49_; uint64_t v___x_50_; uint64_t v___x_51_; uint64_t v___x_52_; uint64_t v___x_53_; uint64_t v___x_54_; 
v___x_49_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_type_43_);
v___x_50_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_value_44_);
v___x_51_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_body_45_);
v___x_52_ = lean_uint64_mix_hash(v___x_50_, v___x_51_);
v___x_53_ = lean_uint64_mix_hash(v___x_49_, v___x_52_);
v___x_54_ = lean_uint64_mix_hash(v___y_48_, v___x_53_);
return v___x_54_;
}
}
case 10:
{
lean_object* v_expr_57_; uint64_t v___x_58_; uint64_t v___x_59_; uint64_t v___x_60_; 
v_expr_57_ = lean_ctor_get(v_e_27_, 1);
v___x_58_ = 13ULL;
v___x_59_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_expr_57_);
v___x_60_ = lean_uint64_mix_hash(v___x_58_, v___x_59_);
return v___x_60_;
}
case 11:
{
lean_object* v_typeName_61_; lean_object* v_idx_62_; lean_object* v_struct_63_; uint64_t v___y_65_; 
v_typeName_61_ = lean_ctor_get(v_e_27_, 0);
v_idx_62_ = lean_ctor_get(v_e_27_, 1);
v_struct_63_ = lean_ctor_get(v_e_27_, 2);
if (lean_obj_tag(v_typeName_61_) == 0)
{
uint64_t v___x_70_; 
v___x_70_ = 1723ULL;
v___y_65_ = v___x_70_;
goto v___jp_64_;
}
else
{
uint64_t v_hash_71_; 
v_hash_71_ = lean_ctor_get_uint64(v_typeName_61_, sizeof(void*)*2);
v___y_65_ = v_hash_71_;
goto v___jp_64_;
}
v___jp_64_:
{
uint64_t v___x_66_; uint64_t v___x_67_; uint64_t v___x_68_; uint64_t v___x_69_; 
v___x_66_ = lean_uint64_of_nat(v_idx_62_);
v___x_67_ = lean_uint64_mix_hash(v___y_65_, v___x_66_);
v___x_68_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_struct_63_);
v___x_69_ = lean_uint64_mix_hash(v___x_67_, v___x_68_);
return v___x_69_;
}
}
default: 
{
uint64_t v___x_72_; 
v___x_72_ = l_Lean_Expr_hash(v_e_27_);
return v___x_72_;
}
}
v___jp_28_:
{
uint64_t v___x_31_; uint64_t v___x_32_; uint64_t v___x_33_; 
v___x_31_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_d_29_);
v___x_32_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_hashChild(v_b_30_);
v___x_33_ = lean_uint64_mix_hash(v___x_31_, v___x_32_);
return v___x_33_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash___boxed(lean_object* v_e_73_){
_start:
{
uint64_t v_res_74_; lean_object* v_r_75_; 
v_res_74_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_73_);
lean_dec_ref(v_e_73_);
v_r_75_ = lean_box_uint64(v_res_74_);
return v_r_75_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(lean_object* v_e_u2081_76_, lean_object* v_e_u2082_77_){
_start:
{
switch(lean_obj_tag(v_e_u2081_76_))
{
case 5:
{
if (lean_obj_tag(v_e_u2082_77_) == 5)
{
lean_object* v_fn_78_; lean_object* v_arg_79_; lean_object* v_fn_80_; lean_object* v_arg_81_; size_t v___x_82_; size_t v___x_83_; uint8_t v___x_84_; 
v_fn_78_ = lean_ctor_get(v_e_u2081_76_, 0);
v_arg_79_ = lean_ctor_get(v_e_u2081_76_, 1);
v_fn_80_ = lean_ctor_get(v_e_u2082_77_, 0);
v_arg_81_ = lean_ctor_get(v_e_u2082_77_, 1);
v___x_82_ = lean_ptr_addr(v_fn_78_);
v___x_83_ = lean_ptr_addr(v_fn_80_);
v___x_84_ = lean_usize_dec_eq(v___x_82_, v___x_83_);
if (v___x_84_ == 0)
{
return v___x_84_;
}
else
{
size_t v___x_85_; size_t v___x_86_; uint8_t v___x_87_; 
v___x_85_ = lean_ptr_addr(v_arg_79_);
v___x_86_ = lean_ptr_addr(v_arg_81_);
v___x_87_ = lean_usize_dec_eq(v___x_85_, v___x_86_);
return v___x_87_;
}
}
else
{
uint8_t v___x_88_; 
v___x_88_ = 0;
return v___x_88_;
}
}
case 6:
{
if (lean_obj_tag(v_e_u2082_77_) == 6)
{
lean_object* v_binderType_89_; lean_object* v_body_90_; lean_object* v_binderType_91_; lean_object* v_body_92_; size_t v___x_93_; size_t v___x_94_; uint8_t v___x_95_; 
v_binderType_89_ = lean_ctor_get(v_e_u2081_76_, 1);
v_body_90_ = lean_ctor_get(v_e_u2081_76_, 2);
v_binderType_91_ = lean_ctor_get(v_e_u2082_77_, 1);
v_body_92_ = lean_ctor_get(v_e_u2082_77_, 2);
v___x_93_ = lean_ptr_addr(v_binderType_89_);
v___x_94_ = lean_ptr_addr(v_binderType_91_);
v___x_95_ = lean_usize_dec_eq(v___x_93_, v___x_94_);
if (v___x_95_ == 0)
{
return v___x_95_;
}
else
{
size_t v___x_96_; size_t v___x_97_; uint8_t v___x_98_; 
v___x_96_ = lean_ptr_addr(v_body_90_);
v___x_97_ = lean_ptr_addr(v_body_92_);
v___x_98_ = lean_usize_dec_eq(v___x_96_, v___x_97_);
return v___x_98_;
}
}
else
{
uint8_t v___x_99_; 
v___x_99_ = 0;
return v___x_99_;
}
}
case 7:
{
if (lean_obj_tag(v_e_u2082_77_) == 7)
{
lean_object* v_binderType_100_; lean_object* v_body_101_; lean_object* v_binderType_102_; lean_object* v_body_103_; size_t v___x_104_; size_t v___x_105_; uint8_t v___x_106_; 
v_binderType_100_ = lean_ctor_get(v_e_u2081_76_, 1);
v_body_101_ = lean_ctor_get(v_e_u2081_76_, 2);
v_binderType_102_ = lean_ctor_get(v_e_u2082_77_, 1);
v_body_103_ = lean_ctor_get(v_e_u2082_77_, 2);
v___x_104_ = lean_ptr_addr(v_binderType_100_);
v___x_105_ = lean_ptr_addr(v_binderType_102_);
v___x_106_ = lean_usize_dec_eq(v___x_104_, v___x_105_);
if (v___x_106_ == 0)
{
return v___x_106_;
}
else
{
size_t v___x_107_; size_t v___x_108_; uint8_t v___x_109_; 
v___x_107_ = lean_ptr_addr(v_body_101_);
v___x_108_ = lean_ptr_addr(v_body_103_);
v___x_109_ = lean_usize_dec_eq(v___x_107_, v___x_108_);
return v___x_109_;
}
}
else
{
uint8_t v___x_110_; 
v___x_110_ = 0;
return v___x_110_;
}
}
case 8:
{
if (lean_obj_tag(v_e_u2082_77_) == 8)
{
lean_object* v_type_111_; lean_object* v_value_112_; lean_object* v_body_113_; uint8_t v_nondep_114_; lean_object* v_type_115_; lean_object* v_value_116_; lean_object* v_body_117_; uint8_t v_nondep_118_; 
v_type_111_ = lean_ctor_get(v_e_u2081_76_, 1);
v_value_112_ = lean_ctor_get(v_e_u2081_76_, 2);
v_body_113_ = lean_ctor_get(v_e_u2081_76_, 3);
v_nondep_114_ = lean_ctor_get_uint8(v_e_u2081_76_, sizeof(void*)*4 + 8);
v_type_115_ = lean_ctor_get(v_e_u2082_77_, 1);
v_value_116_ = lean_ctor_get(v_e_u2082_77_, 2);
v_body_117_ = lean_ctor_get(v_e_u2082_77_, 3);
v_nondep_118_ = lean_ctor_get_uint8(v_e_u2082_77_, sizeof(void*)*4 + 8);
if (v_nondep_118_ == 0)
{
if (v_nondep_114_ == 0)
{
goto v___jp_119_;
}
else
{
return v_nondep_118_;
}
}
else
{
if (v_nondep_114_ == 0)
{
return v_nondep_114_;
}
else
{
goto v___jp_119_;
}
}
v___jp_119_:
{
size_t v___x_120_; size_t v___x_121_; uint8_t v___x_122_; 
v___x_120_ = lean_ptr_addr(v_type_111_);
v___x_121_ = lean_ptr_addr(v_type_115_);
v___x_122_ = lean_usize_dec_eq(v___x_120_, v___x_121_);
if (v___x_122_ == 0)
{
return v___x_122_;
}
else
{
size_t v___x_123_; size_t v___x_124_; uint8_t v___x_125_; 
v___x_123_ = lean_ptr_addr(v_value_112_);
v___x_124_ = lean_ptr_addr(v_value_116_);
v___x_125_ = lean_usize_dec_eq(v___x_123_, v___x_124_);
if (v___x_125_ == 0)
{
return v___x_125_;
}
else
{
size_t v___x_126_; size_t v___x_127_; uint8_t v___x_128_; 
v___x_126_ = lean_ptr_addr(v_body_113_);
v___x_127_ = lean_ptr_addr(v_body_117_);
v___x_128_ = lean_usize_dec_eq(v___x_126_, v___x_127_);
return v___x_128_;
}
}
}
}
else
{
uint8_t v___x_129_; 
v___x_129_ = 0;
return v___x_129_;
}
}
case 10:
{
if (lean_obj_tag(v_e_u2082_77_) == 10)
{
lean_object* v_data_130_; lean_object* v_expr_131_; lean_object* v_data_132_; lean_object* v_expr_133_; size_t v___x_134_; size_t v___x_135_; uint8_t v___x_136_; 
v_data_130_ = lean_ctor_get(v_e_u2081_76_, 0);
v_expr_131_ = lean_ctor_get(v_e_u2081_76_, 1);
v_data_132_ = lean_ctor_get(v_e_u2082_77_, 0);
v_expr_133_ = lean_ctor_get(v_e_u2082_77_, 1);
v___x_134_ = lean_ptr_addr(v_expr_131_);
v___x_135_ = lean_ptr_addr(v_expr_133_);
v___x_136_ = lean_usize_dec_eq(v___x_134_, v___x_135_);
if (v___x_136_ == 0)
{
return v___x_136_;
}
else
{
uint8_t v___x_137_; 
v___x_137_ = l_Lean_KVMap_eqv(v_data_130_, v_data_132_);
return v___x_137_;
}
}
else
{
uint8_t v___x_138_; 
v___x_138_ = 0;
return v___x_138_;
}
}
case 11:
{
if (lean_obj_tag(v_e_u2082_77_) == 11)
{
lean_object* v_typeName_139_; lean_object* v_idx_140_; lean_object* v_struct_141_; lean_object* v_typeName_142_; lean_object* v_idx_143_; lean_object* v_struct_144_; uint8_t v___x_145_; 
v_typeName_139_ = lean_ctor_get(v_e_u2081_76_, 0);
v_idx_140_ = lean_ctor_get(v_e_u2081_76_, 1);
v_struct_141_ = lean_ctor_get(v_e_u2081_76_, 2);
v_typeName_142_ = lean_ctor_get(v_e_u2082_77_, 0);
v_idx_143_ = lean_ctor_get(v_e_u2082_77_, 1);
v_struct_144_ = lean_ctor_get(v_e_u2082_77_, 2);
v___x_145_ = lean_name_eq(v_typeName_139_, v_typeName_142_);
if (v___x_145_ == 0)
{
return v___x_145_;
}
else
{
uint8_t v___x_146_; 
v___x_146_ = lean_nat_dec_eq(v_idx_140_, v_idx_143_);
if (v___x_146_ == 0)
{
return v___x_146_;
}
else
{
size_t v___x_147_; size_t v___x_148_; uint8_t v___x_149_; 
v___x_147_ = lean_ptr_addr(v_struct_141_);
v___x_148_ = lean_ptr_addr(v_struct_144_);
v___x_149_ = lean_usize_dec_eq(v___x_147_, v___x_148_);
return v___x_149_;
}
}
}
else
{
uint8_t v___x_150_; 
v___x_150_ = 0;
return v___x_150_;
}
}
default: 
{
uint8_t v___x_151_; 
v___x_151_ = lean_expr_eqv(v_e_u2081_76_, v_e_u2082_77_);
return v___x_151_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq___boxed(lean_object* v_e_u2081_152_, lean_object* v_e_u2082_153_){
_start:
{
uint8_t v_res_154_; lean_object* v_r_155_; 
v_res_154_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_e_u2081_152_, v_e_u2082_153_);
lean_dec_ref(v_e_u2082_153_);
lean_dec_ref(v_e_u2081_152_);
v_r_155_ = lean_box(v_res_154_);
return v_r_155_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Sym_isGrindGadget(lean_object* v_declName_173_){
_start:
{
lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_174_ = ((lean_object*)(l_Lean_Meta_Sym_isGrindGadget___closed__3));
v___x_175_ = lean_name_eq(v_declName_173_, v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_176_ = ((lean_object*)(l_Lean_Meta_Sym_isGrindGadget___closed__5));
v___x_177_ = lean_name_eq(v_declName_173_, v___x_176_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; uint8_t v___x_179_; 
v___x_178_ = ((lean_object*)(l_Lean_Meta_Sym_isGrindGadget___closed__7));
v___x_179_ = lean_name_eq(v_declName_173_, v___x_178_);
return v___x_179_;
}
else
{
return v___x_177_;
}
}
else
{
return v___x_175_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_isGrindGadget___boxed(lean_object* v_declName_180_){
_start:
{
uint8_t v_res_181_; lean_object* v_r_182_; 
v_res_181_ = l_Lean_Meta_Sym_isGrindGadget(v_declName_180_);
lean_dec(v_declName_180_);
v_r_182_ = lean_box(v_res_181_);
return v_r_182_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Sym_isUnfoldReducibleCandidate(lean_object* v_env_183_, lean_object* v_declName_184_){
_start:
{
uint8_t v___x_185_; 
lean_inc(v_declName_184_);
lean_inc_ref(v_env_183_);
v___x_185_ = l_Lean_getReducibilityStatusCore(v_env_183_, v_declName_184_);
if (v___x_185_ == 0)
{
uint8_t v___x_186_; 
v___x_186_ = l_Lean_Meta_Sym_isGrindGadget(v_declName_184_);
if (v___x_186_ == 0)
{
uint8_t v___x_187_; 
v___x_187_ = l_Lean_Environment_isProjectionFn(v_env_183_, v_declName_184_);
if (v___x_187_ == 0)
{
uint8_t v___x_188_; 
v___x_188_ = 1;
return v___x_188_;
}
else
{
return v___x_186_;
}
}
else
{
uint8_t v___x_189_; 
lean_dec(v_declName_184_);
lean_dec_ref(v_env_183_);
v___x_189_ = 0;
return v___x_189_;
}
}
else
{
uint8_t v___x_190_; 
lean_dec(v_declName_184_);
lean_dec_ref(v_env_183_);
v___x_190_ = 0;
return v___x_190_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_isUnfoldReducibleCandidate___boxed(lean_object* v_env_191_, lean_object* v_declName_192_){
_start:
{
uint8_t v_res_193_; lean_object* v_r_194_; 
v_res_193_ = l_Lean_Meta_Sym_isUnfoldReducibleCandidate(v_env_191_, v_declName_192_);
v_r_194_ = lean_box(v_res_193_);
return v_r_194_;
}
}
LEAN_EXPORT uint64_t l_Lean_Meta_Sym_instHashableAlphaKey___private__1(lean_object* v_k_195_){
_start:
{
uint64_t v___x_196_; 
v___x_196_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_k_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_instHashableAlphaKey___private__1___boxed(lean_object* v_k_197_){
_start:
{
uint64_t v_res_198_; lean_object* v_r_199_; 
v_res_198_ = l_Lean_Meta_Sym_instHashableAlphaKey___private__1(v_k_197_);
lean_dec_ref(v_k_197_);
v_r_199_ = lean_box_uint64(v_res_198_);
return v_r_199_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Sym_instBEqAlphaKey___private__1(lean_object* v_k_u2081_202_, lean_object* v_k_u2082_203_){
_start:
{
uint8_t v___x_204_; 
v___x_204_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_k_u2081_202_, v_k_u2082_203_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_instBEqAlphaKey___private__1___boxed(lean_object* v_k_u2081_205_, lean_object* v_k_u2082_206_){
_start:
{
uint8_t v_res_207_; lean_object* v_r_208_; 
v_res_207_ = l_Lean_Meta_Sym_instBEqAlphaKey___private__1(v_k_u2081_205_, v_k_u2082_206_);
lean_dec_ref(v_k_u2082_206_);
lean_dec_ref(v_k_u2081_205_);
v_r_208_ = lean_box(v_res_207_);
return v_r_208_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_isReducible(lean_object* v_ctx_211_, lean_object* v_declName_212_){
_start:
{
uint8_t v_checkReducible_213_; 
v_checkReducible_213_ = lean_ctor_get_uint8(v_ctx_211_, sizeof(void*)*1);
if (v_checkReducible_213_ == 0)
{
lean_dec(v_declName_212_);
lean_dec_ref(v_ctx_211_);
return v_checkReducible_213_;
}
else
{
lean_object* v_env_214_; uint8_t v___x_215_; 
v_env_214_ = lean_ctor_get(v_ctx_211_, 0);
lean_inc_ref(v_env_214_);
lean_dec_ref(v_ctx_211_);
v___x_215_ = l_Lean_Meta_Sym_isUnfoldReducibleCandidate(v_env_214_, v_declName_212_);
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_isReducible___boxed(lean_object* v_ctx_216_, lean_object* v_declName_217_){
_start:
{
uint8_t v_res_218_; lean_object* v_r_219_; 
v_res_218_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_isReducible(v_ctx_216_, v_declName_217_);
v_r_219_ = lean_box(v_res_218_);
return v_r_219_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__2(void){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_223_ = lean_box(0);
v___x_224_ = ((lean_object*)(l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__1));
v___x_225_ = l_Lean_mkConst(v___x_224_, v___x_223_);
return v___x_225_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy(void){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = lean_obj_once(&l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__2, &l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__2_once, _init_l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy___closed__2);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg___usize(lean_object* v_keys_227_, size_t v_i_228_, lean_object* v_k_229_, lean_object* v_k_u2080_230_){
_start:
{
size_t v___x_231_; uint8_t v___x_232_; 
v___x_231_ = lean_array_size(v_keys_227_);
v___x_232_ = lean_usize_dec_lt(v_i_228_, v___x_231_);
if (v___x_232_ == 0)
{
lean_inc_ref(v_k_u2080_230_);
return v_k_u2080_230_;
}
else
{
lean_object* v_k_x27_233_; uint8_t v___x_234_; 
v_k_x27_233_ = lean_array_uget_borrowed(v_keys_227_, v_i_228_);
v___x_234_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_k_229_, v_k_x27_233_);
if (v___x_234_ == 0)
{
size_t v___x_235_; size_t v___x_236_; 
v___x_235_ = ((size_t)1ULL);
v___x_236_ = lean_usize_add(v_i_228_, v___x_235_);
v_i_228_ = v___x_236_;
goto _start;
}
else
{
lean_inc(v_k_x27_233_);
return v_k_x27_233_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg(lean_object* v_keys_238_, lean_object* v_i_239_, lean_object* v_k_240_, lean_object* v_k_u2080_241_){
_start:
{
uint8_t v___x_242_; 
v___x_242_ = lean_is_scalar(v_i_239_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; uint8_t v___x_244_; 
v___x_243_ = lean_array_get_size(v_keys_238_);
v___x_244_ = lean_nat_dec_lt(v_i_239_, v___x_243_);
if (v___x_244_ == 0)
{
lean_dec(v_i_239_);
lean_inc_ref(v_k_u2080_241_);
return v_k_u2080_241_;
}
else
{
lean_object* v_k_x27_245_; uint8_t v___x_246_; 
v_k_x27_245_ = lean_array_fget_borrowed(v_keys_238_, v_i_239_);
v___x_246_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_k_240_, v_k_x27_245_);
if (v___x_246_ == 0)
{
lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_247_ = lean_unsigned_to_nat(1u);
v___x_248_ = lean_nat_add(v_i_239_, v___x_247_);
lean_dec(v_i_239_);
v_i_239_ = v___x_248_;
goto _start;
}
else
{
lean_dec(v_i_239_);
lean_inc(v_k_x27_245_);
return v_k_x27_245_;
}
}
}
else
{
size_t v___x_250_; lean_object* v___x_251_; 
v___x_250_ = lean_usize_of_nat(v_i_239_);
lean_dec(v_i_239_);
v___x_251_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg___usize(v_keys_238_, v___x_250_, v_k_240_, v_k_u2080_241_);
return v___x_251_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg___usize___boxed(lean_object* v_keys_252_, lean_object* v_i_253_, lean_object* v_k_254_, lean_object* v_k_u2080_255_){
_start:
{
size_t v_i_boxed_256_; lean_object* v_res_257_; 
v_i_boxed_256_ = lean_unbox_usize(v_i_253_);
lean_dec(v_i_253_);
v_res_257_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg___usize(v_keys_252_, v_i_boxed_256_, v_k_254_, v_k_u2080_255_);
lean_dec_ref(v_k_u2080_255_);
lean_dec_ref(v_k_254_);
lean_dec_ref(v_keys_252_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg___boxed(lean_object* v_keys_258_, lean_object* v_i_259_, lean_object* v_k_260_, lean_object* v_k_u2080_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg(v_keys_258_, v_i_259_, v_k_260_, v_k_u2080_261_);
lean_dec_ref(v_k_u2080_261_);
lean_dec_ref(v_k_260_);
lean_dec_ref(v_keys_258_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(lean_object* v_x_263_, size_t v_x_264_, lean_object* v_x_265_, lean_object* v_x_266_){
_start:
{
if (lean_obj_tag(v_x_263_) == 0)
{
lean_object* v_es_267_; lean_object* v___x_268_; size_t v___x_269_; size_t v___x_270_; lean_object* v_j_271_; lean_object* v___x_272_; 
v_es_267_ = lean_ctor_get(v_x_263_, 0);
v___x_268_ = lean_box(2);
v___x_269_ = ((size_t)31ULL);
v___x_270_ = lean_usize_land(v_x_264_, v___x_269_);
v_j_271_ = lean_usize_to_nat(v___x_270_);
v___x_272_ = lean_array_get_borrowed(v___x_268_, v_es_267_, v_j_271_);
lean_dec(v_j_271_);
switch(lean_obj_tag(v___x_272_))
{
case 0:
{
lean_object* v_key_273_; uint8_t v___x_274_; 
v_key_273_ = lean_ctor_get(v___x_272_, 0);
v___x_274_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_265_, v_key_273_);
if (v___x_274_ == 0)
{
lean_inc_ref(v_x_266_);
return v_x_266_;
}
else
{
lean_inc(v_key_273_);
return v_key_273_;
}
}
case 1:
{
lean_object* v_node_275_; size_t v___x_276_; size_t v___x_277_; 
v_node_275_ = lean_ctor_get(v___x_272_, 0);
v___x_276_ = ((size_t)5ULL);
v___x_277_ = lean_usize_shift_right(v_x_264_, v___x_276_);
v_x_263_ = v_node_275_;
v_x_264_ = v___x_277_;
goto _start;
}
default: 
{
lean_inc_ref(v_x_266_);
return v_x_266_;
}
}
}
else
{
lean_object* v_ks_279_; lean_object* v___x_280_; lean_object* v___x_281_; 
v_ks_279_ = lean_ctor_get(v_x_263_, 0);
v___x_280_ = lean_unsigned_to_nat(0u);
v___x_281_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg(v_ks_279_, v___x_280_, v_x_265_, v_x_266_);
return v___x_281_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg___boxed(lean_object* v_x_282_, lean_object* v_x_283_, lean_object* v_x_284_, lean_object* v_x_285_){
_start:
{
size_t v_x_1985__boxed_286_; lean_object* v_res_287_; 
v_x_1985__boxed_286_ = lean_unbox_usize(v_x_283_);
lean_dec(v_x_283_);
v_res_287_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_x_282_, v_x_1985__boxed_286_, v_x_284_, v_x_285_);
lean_dec_ref(v_x_285_);
lean_dec_ref(v_x_284_);
lean_dec_ref(v_x_282_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg___usize(lean_object* v_x_288_, size_t v_x_289_, lean_object* v_x_290_, lean_object* v_x_291_){
_start:
{
lean_object* v_ks_292_; lean_object* v_vs_293_; lean_object* v___x_295_; uint8_t v_isShared_296_; uint8_t v_isSharedCheck_317_; 
v_ks_292_ = lean_ctor_get(v_x_288_, 0);
v_vs_293_ = lean_ctor_get(v_x_288_, 1);
v_isSharedCheck_317_ = !lean_is_exclusive(v_x_288_);
if (v_isSharedCheck_317_ == 0)
{
v___x_295_ = v_x_288_;
v_isShared_296_ = v_isSharedCheck_317_;
goto v_resetjp_294_;
}
else
{
lean_inc(v_vs_293_);
lean_inc(v_ks_292_);
lean_dec(v_x_288_);
v___x_295_ = lean_box(0);
v_isShared_296_ = v_isSharedCheck_317_;
goto v_resetjp_294_;
}
v_resetjp_294_:
{
size_t v___x_297_; uint8_t v___x_298_; 
v___x_297_ = lean_array_size(v_ks_292_);
v___x_298_ = lean_usize_dec_lt(v_x_289_, v___x_297_);
if (v___x_298_ == 0)
{
lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_302_; 
v___x_299_ = lean_array_push(v_ks_292_, v_x_290_);
v___x_300_ = lean_array_push(v_vs_293_, v_x_291_);
if (v_isShared_296_ == 0)
{
lean_ctor_set(v___x_295_, 1, v___x_300_);
lean_ctor_set(v___x_295_, 0, v___x_299_);
v___x_302_ = v___x_295_;
goto v_reusejp_301_;
}
else
{
lean_object* v_reuseFailAlloc_303_; 
v_reuseFailAlloc_303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_303_, 0, v___x_299_);
lean_ctor_set(v_reuseFailAlloc_303_, 1, v___x_300_);
v___x_302_ = v_reuseFailAlloc_303_;
goto v_reusejp_301_;
}
v_reusejp_301_:
{
return v___x_302_;
}
}
else
{
lean_object* v_k_x27_304_; uint8_t v___x_305_; 
v_k_x27_304_ = lean_array_uget_borrowed(v_ks_292_, v_x_289_);
v___x_305_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_290_, v_k_x27_304_);
if (v___x_305_ == 0)
{
lean_object* v___x_307_; 
if (v_isShared_296_ == 0)
{
v___x_307_ = v___x_295_;
goto v_reusejp_306_;
}
else
{
lean_object* v_reuseFailAlloc_311_; 
v_reuseFailAlloc_311_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_311_, 0, v_ks_292_);
lean_ctor_set(v_reuseFailAlloc_311_, 1, v_vs_293_);
v___x_307_ = v_reuseFailAlloc_311_;
goto v_reusejp_306_;
}
v_reusejp_306_:
{
size_t v___x_308_; size_t v___x_309_; 
v___x_308_ = ((size_t)1ULL);
v___x_309_ = lean_usize_add(v_x_289_, v___x_308_);
v_x_288_ = v___x_307_;
v_x_289_ = v___x_309_;
goto _start;
}
}
else
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_315_; 
v___x_312_ = lean_array_uset(v_ks_292_, v_x_289_, v_x_290_);
v___x_313_ = lean_array_uset(v_vs_293_, v_x_289_, v_x_291_);
if (v_isShared_296_ == 0)
{
lean_ctor_set(v___x_295_, 1, v___x_313_);
lean_ctor_set(v___x_295_, 0, v___x_312_);
v___x_315_ = v___x_295_;
goto v_reusejp_314_;
}
else
{
lean_object* v_reuseFailAlloc_316_; 
v_reuseFailAlloc_316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_316_, 0, v___x_312_);
lean_ctor_set(v_reuseFailAlloc_316_, 1, v___x_313_);
v___x_315_ = v_reuseFailAlloc_316_;
goto v_reusejp_314_;
}
v_reusejp_314_:
{
return v___x_315_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg(lean_object* v_x_318_, lean_object* v_x_319_, lean_object* v_x_320_, lean_object* v_x_321_){
_start:
{
uint8_t v___x_322_; 
v___x_322_ = lean_is_scalar(v_x_319_);
if (v___x_322_ == 0)
{
lean_object* v_ks_323_; lean_object* v_vs_324_; lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_348_; 
v_ks_323_ = lean_ctor_get(v_x_318_, 0);
v_vs_324_ = lean_ctor_get(v_x_318_, 1);
v_isSharedCheck_348_ = !lean_is_exclusive(v_x_318_);
if (v_isSharedCheck_348_ == 0)
{
v___x_326_ = v_x_318_;
v_isShared_327_ = v_isSharedCheck_348_;
goto v_resetjp_325_;
}
else
{
lean_inc(v_vs_324_);
lean_inc(v_ks_323_);
lean_dec(v_x_318_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_348_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
lean_object* v___x_328_; uint8_t v___x_329_; 
v___x_328_ = lean_array_get_size(v_ks_323_);
v___x_329_ = lean_nat_dec_lt(v_x_319_, v___x_328_);
if (v___x_329_ == 0)
{
lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_333_; 
lean_dec(v_x_319_);
v___x_330_ = lean_array_push(v_ks_323_, v_x_320_);
v___x_331_ = lean_array_push(v_vs_324_, v_x_321_);
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 1, v___x_331_);
lean_ctor_set(v___x_326_, 0, v___x_330_);
v___x_333_ = v___x_326_;
goto v_reusejp_332_;
}
else
{
lean_object* v_reuseFailAlloc_334_; 
v_reuseFailAlloc_334_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_334_, 0, v___x_330_);
lean_ctor_set(v_reuseFailAlloc_334_, 1, v___x_331_);
v___x_333_ = v_reuseFailAlloc_334_;
goto v_reusejp_332_;
}
v_reusejp_332_:
{
return v___x_333_;
}
}
else
{
lean_object* v_k_x27_335_; uint8_t v___x_336_; 
v_k_x27_335_ = lean_array_fget_borrowed(v_ks_323_, v_x_319_);
v___x_336_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_320_, v_k_x27_335_);
if (v___x_336_ == 0)
{
lean_object* v___x_338_; 
if (v_isShared_327_ == 0)
{
v___x_338_ = v___x_326_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v_ks_323_);
lean_ctor_set(v_reuseFailAlloc_342_, 1, v_vs_324_);
v___x_338_ = v_reuseFailAlloc_342_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_339_ = lean_unsigned_to_nat(1u);
v___x_340_ = lean_nat_add(v_x_319_, v___x_339_);
lean_dec(v_x_319_);
v_x_318_ = v___x_338_;
v_x_319_ = v___x_340_;
goto _start;
}
}
else
{
lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_346_; 
v___x_343_ = lean_array_fset(v_ks_323_, v_x_319_, v_x_320_);
v___x_344_ = lean_array_fset(v_vs_324_, v_x_319_, v_x_321_);
lean_dec(v_x_319_);
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 1, v___x_344_);
lean_ctor_set(v___x_326_, 0, v___x_343_);
v___x_346_ = v___x_326_;
goto v_reusejp_345_;
}
else
{
lean_object* v_reuseFailAlloc_347_; 
v_reuseFailAlloc_347_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_347_, 0, v___x_343_);
lean_ctor_set(v_reuseFailAlloc_347_, 1, v___x_344_);
v___x_346_ = v_reuseFailAlloc_347_;
goto v_reusejp_345_;
}
v_reusejp_345_:
{
return v___x_346_;
}
}
}
}
}
else
{
size_t v___x_349_; lean_object* v___x_350_; 
v___x_349_ = lean_usize_of_nat(v_x_319_);
lean_dec(v_x_319_);
v___x_350_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg___usize(v_x_318_, v___x_349_, v_x_320_, v_x_321_);
return v___x_350_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg___usize___boxed(lean_object* v_x_351_, lean_object* v_x_352_, lean_object* v_x_353_, lean_object* v_x_354_){
_start:
{
size_t v_x_2072__boxed_355_; lean_object* v_res_356_; 
v_x_2072__boxed_355_ = lean_unbox_usize(v_x_352_);
lean_dec(v_x_352_);
v_res_356_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg___usize(v_x_351_, v_x_2072__boxed_355_, v_x_353_, v_x_354_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8___redArg(lean_object* v_n_357_, lean_object* v_k_358_, lean_object* v_v_359_){
_start:
{
lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_360_ = lean_unsigned_to_nat(0u);
v___x_361_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg(v_n_357_, v___x_360_, v_k_358_, v_v_359_);
return v___x_361_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg___closed__0(void){
_start:
{
lean_object* v___x_362_; 
v___x_362_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg(size_t v_depth_363_, lean_object* v_keys_364_, lean_object* v_vals_365_, lean_object* v_i_366_, lean_object* v_entries_367_){
_start:
{
uint8_t v___x_368_; 
v___x_368_ = lean_is_scalar(v_i_366_);
if (v___x_368_ == 0)
{
lean_object* v___x_369_; uint8_t v___x_370_; 
v___x_369_ = lean_array_get_size(v_keys_364_);
v___x_370_ = lean_nat_dec_lt(v_i_366_, v___x_369_);
if (v___x_370_ == 0)
{
lean_dec(v_i_366_);
return v_entries_367_;
}
else
{
lean_object* v_k_371_; lean_object* v_v_372_; uint64_t v___x_373_; size_t v_h_374_; size_t v___x_375_; lean_object* v___x_376_; size_t v___x_377_; size_t v___x_378_; size_t v___x_379_; size_t v_h_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v_k_371_ = lean_array_fget_borrowed(v_keys_364_, v_i_366_);
v_v_372_ = lean_array_fget_borrowed(v_vals_365_, v_i_366_);
v___x_373_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_k_371_);
v_h_374_ = lean_uint64_to_usize(v___x_373_);
v___x_375_ = ((size_t)5ULL);
v___x_376_ = lean_unsigned_to_nat(1u);
v___x_377_ = ((size_t)1ULL);
v___x_378_ = lean_usize_sub(v_depth_363_, v___x_377_);
v___x_379_ = lean_usize_mul(v___x_375_, v___x_378_);
v_h_380_ = lean_usize_shift_right(v_h_374_, v___x_379_);
v___x_381_ = lean_nat_add(v_i_366_, v___x_376_);
lean_dec(v_i_366_);
lean_inc(v_v_372_);
lean_inc(v_k_371_);
v___x_382_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg(v_entries_367_, v_h_380_, v_depth_363_, v_k_371_, v_v_372_);
v_i_366_ = v___x_381_;
v_entries_367_ = v___x_382_;
goto _start;
}
}
else
{
size_t v___x_384_; lean_object* v___x_385_; 
v___x_384_ = lean_usize_of_nat(v_i_366_);
lean_dec(v_i_366_);
v___x_385_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg___usize(v_depth_363_, v_keys_364_, v_vals_365_, v___x_384_, v_entries_367_);
return v___x_385_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg(lean_object* v_x_386_, size_t v_x_387_, size_t v_x_388_, lean_object* v_x_389_, lean_object* v_x_390_){
_start:
{
if (lean_obj_tag(v_x_386_) == 0)
{
lean_object* v_es_391_; size_t v___x_392_; size_t v___x_393_; lean_object* v_j_394_; lean_object* v___x_395_; uint8_t v___x_396_; 
v_es_391_ = lean_ctor_get(v_x_386_, 0);
v___x_392_ = ((size_t)31ULL);
v___x_393_ = lean_usize_land(v_x_387_, v___x_392_);
v_j_394_ = lean_usize_to_nat(v___x_393_);
v___x_395_ = lean_array_get_size(v_es_391_);
v___x_396_ = lean_nat_dec_lt(v_j_394_, v___x_395_);
lean_dec(v_j_394_);
if (v___x_396_ == 0)
{
lean_dec(v_x_390_);
lean_dec_ref(v_x_389_);
return v_x_386_;
}
else
{
lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_435_; 
lean_inc_ref(v_es_391_);
v_isSharedCheck_435_ = !lean_is_exclusive(v_x_386_);
if (v_isSharedCheck_435_ == 0)
{
lean_object* v_unused_436_; 
v_unused_436_ = lean_ctor_get(v_x_386_, 0);
lean_dec(v_unused_436_);
v___x_398_ = v_x_386_;
v_isShared_399_ = v_isSharedCheck_435_;
goto v_resetjp_397_;
}
else
{
lean_dec(v_x_386_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_435_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v_v_400_; lean_object* v___x_401_; lean_object* v_xs_x27_402_; lean_object* v___y_404_; 
v_v_400_ = lean_array_uget(v_es_391_, v___x_393_);
v___x_401_ = lean_box(0);
v_xs_x27_402_ = lean_array_uset(v_es_391_, v___x_393_, v___x_401_);
switch(lean_obj_tag(v_v_400_))
{
case 0:
{
lean_object* v_key_409_; lean_object* v_val_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_420_; 
v_key_409_ = lean_ctor_get(v_v_400_, 0);
v_val_410_ = lean_ctor_get(v_v_400_, 1);
v_isSharedCheck_420_ = !lean_is_exclusive(v_v_400_);
if (v_isSharedCheck_420_ == 0)
{
v___x_412_ = v_v_400_;
v_isShared_413_ = v_isSharedCheck_420_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_val_410_);
lean_inc(v_key_409_);
lean_dec(v_v_400_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_420_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
uint8_t v___x_414_; 
v___x_414_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_389_, v_key_409_);
if (v___x_414_ == 0)
{
lean_object* v___x_415_; lean_object* v___x_416_; 
lean_del_object(v___x_412_);
v___x_415_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_409_, v_val_410_, v_x_389_, v_x_390_);
v___x_416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_416_, 0, v___x_415_);
v___y_404_ = v___x_416_;
goto v___jp_403_;
}
else
{
lean_object* v___x_418_; 
lean_dec(v_val_410_);
lean_dec(v_key_409_);
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 1, v_x_390_);
lean_ctor_set(v___x_412_, 0, v_x_389_);
v___x_418_ = v___x_412_;
goto v_reusejp_417_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v_x_389_);
lean_ctor_set(v_reuseFailAlloc_419_, 1, v_x_390_);
v___x_418_ = v_reuseFailAlloc_419_;
goto v_reusejp_417_;
}
v_reusejp_417_:
{
v___y_404_ = v___x_418_;
goto v___jp_403_;
}
}
}
}
case 1:
{
lean_object* v_node_421_; lean_object* v___x_423_; uint8_t v_isShared_424_; uint8_t v_isSharedCheck_433_; 
v_node_421_ = lean_ctor_get(v_v_400_, 0);
v_isSharedCheck_433_ = !lean_is_exclusive(v_v_400_);
if (v_isSharedCheck_433_ == 0)
{
v___x_423_ = v_v_400_;
v_isShared_424_ = v_isSharedCheck_433_;
goto v_resetjp_422_;
}
else
{
lean_inc(v_node_421_);
lean_dec(v_v_400_);
v___x_423_ = lean_box(0);
v_isShared_424_ = v_isSharedCheck_433_;
goto v_resetjp_422_;
}
v_resetjp_422_:
{
size_t v___x_425_; size_t v___x_426_; size_t v___x_427_; size_t v___x_428_; lean_object* v___x_429_; lean_object* v___x_431_; 
v___x_425_ = ((size_t)5ULL);
v___x_426_ = lean_usize_shift_right(v_x_387_, v___x_425_);
v___x_427_ = ((size_t)1ULL);
v___x_428_ = lean_usize_add(v_x_388_, v___x_427_);
v___x_429_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg(v_node_421_, v___x_426_, v___x_428_, v_x_389_, v_x_390_);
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
v___y_404_ = v___x_431_;
goto v___jp_403_;
}
}
}
default: 
{
lean_object* v___x_434_; 
v___x_434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_434_, 0, v_x_389_);
lean_ctor_set(v___x_434_, 1, v_x_390_);
v___y_404_ = v___x_434_;
goto v___jp_403_;
}
}
v___jp_403_:
{
lean_object* v___x_405_; lean_object* v___x_407_; 
v___x_405_ = lean_array_uset(v_xs_x27_402_, v___x_393_, v___y_404_);
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 0, v___x_405_);
v___x_407_ = v___x_398_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v___x_405_);
v___x_407_ = v_reuseFailAlloc_408_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
return v___x_407_;
}
}
}
}
}
else
{
lean_object* v_ks_437_; lean_object* v_vs_438_; lean_object* v___x_440_; uint8_t v_isShared_441_; uint8_t v_isSharedCheck_456_; 
v_ks_437_ = lean_ctor_get(v_x_386_, 0);
v_vs_438_ = lean_ctor_get(v_x_386_, 1);
v_isSharedCheck_456_ = !lean_is_exclusive(v_x_386_);
if (v_isSharedCheck_456_ == 0)
{
v___x_440_ = v_x_386_;
v_isShared_441_ = v_isSharedCheck_456_;
goto v_resetjp_439_;
}
else
{
lean_inc(v_vs_438_);
lean_inc(v_ks_437_);
lean_dec(v_x_386_);
v___x_440_ = lean_box(0);
v_isShared_441_ = v_isSharedCheck_456_;
goto v_resetjp_439_;
}
v_resetjp_439_:
{
lean_object* v___x_443_; 
if (v_isShared_441_ == 0)
{
v___x_443_ = v___x_440_;
goto v_reusejp_442_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v_ks_437_);
lean_ctor_set(v_reuseFailAlloc_455_, 1, v_vs_438_);
v___x_443_ = v_reuseFailAlloc_455_;
goto v_reusejp_442_;
}
v_reusejp_442_:
{
lean_object* v_newNode_444_; size_t v___x_445_; uint8_t v___x_446_; 
v_newNode_444_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8___redArg(v___x_443_, v_x_389_, v_x_390_);
v___x_445_ = ((size_t)7ULL);
v___x_446_ = lean_usize_dec_le(v___x_445_, v_x_388_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; lean_object* v___x_448_; uint8_t v___x_449_; 
v___x_447_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_444_);
v___x_448_ = lean_unsigned_to_nat(4u);
v___x_449_ = lean_nat_dec_lt(v___x_447_, v___x_448_);
lean_dec(v___x_447_);
if (v___x_449_ == 0)
{
lean_object* v_ks_450_; lean_object* v_vs_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v_ks_450_ = lean_ctor_get(v_newNode_444_, 0);
lean_inc_ref(v_ks_450_);
v_vs_451_ = lean_ctor_get(v_newNode_444_, 1);
lean_inc_ref(v_vs_451_);
lean_dec_ref(v_newNode_444_);
v___x_452_ = lean_unsigned_to_nat(0u);
v___x_453_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg___closed__0);
v___x_454_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg(v_x_388_, v_ks_450_, v_vs_451_, v___x_452_, v___x_453_);
lean_dec_ref(v_vs_451_);
lean_dec_ref(v_ks_450_);
return v___x_454_;
}
else
{
return v_newNode_444_;
}
}
else
{
return v_newNode_444_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg___usize(size_t v_depth_457_, lean_object* v_keys_458_, lean_object* v_vals_459_, size_t v_i_460_, lean_object* v_entries_461_){
_start:
{
size_t v___x_462_; uint8_t v___x_463_; 
v___x_462_ = lean_array_size(v_keys_458_);
v___x_463_ = lean_usize_dec_lt(v_i_460_, v___x_462_);
if (v___x_463_ == 0)
{
return v_entries_461_;
}
else
{
lean_object* v_k_464_; lean_object* v_v_465_; uint64_t v___x_466_; size_t v_h_467_; size_t v___x_468_; size_t v___x_469_; size_t v___x_470_; size_t v___x_471_; size_t v_h_472_; lean_object* v___x_473_; size_t v___x_474_; 
v_k_464_ = lean_array_uget_borrowed(v_keys_458_, v_i_460_);
v_v_465_ = lean_array_uget_borrowed(v_vals_459_, v_i_460_);
v___x_466_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_k_464_);
v_h_467_ = lean_uint64_to_usize(v___x_466_);
v___x_468_ = ((size_t)5ULL);
v___x_469_ = ((size_t)1ULL);
v___x_470_ = lean_usize_sub(v_depth_457_, v___x_469_);
v___x_471_ = lean_usize_mul(v___x_468_, v___x_470_);
v_h_472_ = lean_usize_shift_right(v_h_467_, v___x_471_);
lean_inc(v_v_465_);
lean_inc(v_k_464_);
v___x_473_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg(v_entries_461_, v_h_472_, v_depth_457_, v_k_464_, v_v_465_);
v___x_474_ = lean_usize_add(v_i_460_, v___x_469_);
v_i_460_ = v___x_474_;
v_entries_461_ = v___x_473_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg___usize___boxed(lean_object* v_depth_476_, lean_object* v_keys_477_, lean_object* v_vals_478_, lean_object* v_i_479_, lean_object* v_entries_480_){
_start:
{
size_t v_depth_boxed_481_; size_t v_i_boxed_482_; lean_object* v_res_483_; 
v_depth_boxed_481_ = lean_unbox_usize(v_depth_476_);
lean_dec(v_depth_476_);
v_i_boxed_482_ = lean_unbox_usize(v_i_479_);
lean_dec(v_i_479_);
v_res_483_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg___usize(v_depth_boxed_481_, v_keys_477_, v_vals_478_, v_i_boxed_482_, v_entries_480_);
lean_dec_ref(v_vals_478_);
lean_dec_ref(v_keys_477_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg___boxed(lean_object* v_depth_484_, lean_object* v_keys_485_, lean_object* v_vals_486_, lean_object* v_i_487_, lean_object* v_entries_488_){
_start:
{
size_t v_depth_boxed_489_; lean_object* v_res_490_; 
v_depth_boxed_489_ = lean_unbox_usize(v_depth_484_);
lean_dec(v_depth_484_);
v_res_490_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg(v_depth_boxed_489_, v_keys_485_, v_vals_486_, v_i_487_, v_entries_488_);
lean_dec_ref(v_vals_486_);
lean_dec_ref(v_keys_485_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg___boxed(lean_object* v_x_491_, lean_object* v_x_492_, lean_object* v_x_493_, lean_object* v_x_494_, lean_object* v_x_495_){
_start:
{
size_t v_x_2259__boxed_496_; size_t v_x_2260__boxed_497_; lean_object* v_res_498_; 
v_x_2259__boxed_496_ = lean_unbox_usize(v_x_492_);
lean_dec(v_x_492_);
v_x_2260__boxed_497_ = lean_unbox_usize(v_x_493_);
lean_dec(v_x_493_);
v_res_498_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg(v_x_491_, v_x_2259__boxed_496_, v_x_2260__boxed_497_, v_x_494_, v_x_495_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2___redArg(lean_object* v_x_499_, lean_object* v_x_500_, lean_object* v_x_501_){
_start:
{
uint64_t v___x_502_; size_t v___x_503_; size_t v___x_504_; lean_object* v___x_505_; 
v___x_502_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_x_500_);
v___x_503_ = lean_uint64_to_usize(v___x_502_);
v___x_504_ = ((size_t)1ULL);
v___x_505_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg(v_x_499_, v___x_503_, v___x_504_, v_x_500_, v_x_501_);
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__4___redArg(lean_object* v_a_506_, lean_object* v_b_507_, lean_object* v_x_508_){
_start:
{
if (lean_obj_tag(v_x_508_) == 0)
{
lean_dec(v_b_507_);
lean_dec_ref(v_a_506_);
return v_x_508_;
}
else
{
lean_object* v_key_509_; lean_object* v_value_510_; lean_object* v_tail_511_; lean_object* v___x_513_; uint8_t v_isShared_514_; uint8_t v_isSharedCheck_525_; 
v_key_509_ = lean_ctor_get(v_x_508_, 0);
v_value_510_ = lean_ctor_get(v_x_508_, 1);
v_tail_511_ = lean_ctor_get(v_x_508_, 2);
v_isSharedCheck_525_ = !lean_is_exclusive(v_x_508_);
if (v_isSharedCheck_525_ == 0)
{
v___x_513_ = v_x_508_;
v_isShared_514_ = v_isSharedCheck_525_;
goto v_resetjp_512_;
}
else
{
lean_inc(v_tail_511_);
lean_inc(v_value_510_);
lean_inc(v_key_509_);
lean_dec(v_x_508_);
v___x_513_ = lean_box(0);
v_isShared_514_ = v_isSharedCheck_525_;
goto v_resetjp_512_;
}
v_resetjp_512_:
{
size_t v___x_515_; size_t v___x_516_; uint8_t v___x_517_; 
v___x_515_ = lean_ptr_addr(v_key_509_);
v___x_516_ = lean_ptr_addr(v_a_506_);
v___x_517_ = lean_usize_dec_eq(v___x_515_, v___x_516_);
if (v___x_517_ == 0)
{
lean_object* v___x_518_; lean_object* v___x_520_; 
v___x_518_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__4___redArg(v_a_506_, v_b_507_, v_tail_511_);
if (v_isShared_514_ == 0)
{
lean_ctor_set(v___x_513_, 2, v___x_518_);
v___x_520_ = v___x_513_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v_key_509_);
lean_ctor_set(v_reuseFailAlloc_521_, 1, v_value_510_);
lean_ctor_set(v_reuseFailAlloc_521_, 2, v___x_518_);
v___x_520_ = v_reuseFailAlloc_521_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
return v___x_520_;
}
}
else
{
lean_object* v___x_523_; 
lean_dec(v_value_510_);
lean_dec(v_key_509_);
if (v_isShared_514_ == 0)
{
lean_ctor_set(v___x_513_, 1, v_b_507_);
lean_ctor_set(v___x_513_, 0, v_a_506_);
v___x_523_ = v___x_513_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v_a_506_);
lean_ctor_set(v_reuseFailAlloc_524_, 1, v_b_507_);
lean_ctor_set(v_reuseFailAlloc_524_, 2, v_tail_511_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
return v___x_523_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4_spec__6___redArg(lean_object* v_x_526_, lean_object* v_x_527_){
_start:
{
if (lean_obj_tag(v_x_527_) == 0)
{
return v_x_526_;
}
else
{
lean_object* v_key_528_; lean_object* v_value_529_; lean_object* v_tail_530_; lean_object* v___x_532_; uint8_t v_isShared_533_; uint8_t v_isSharedCheck_556_; 
v_key_528_ = lean_ctor_get(v_x_527_, 0);
v_value_529_ = lean_ctor_get(v_x_527_, 1);
v_tail_530_ = lean_ctor_get(v_x_527_, 2);
v_isSharedCheck_556_ = !lean_is_exclusive(v_x_527_);
if (v_isSharedCheck_556_ == 0)
{
v___x_532_ = v_x_527_;
v_isShared_533_ = v_isSharedCheck_556_;
goto v_resetjp_531_;
}
else
{
lean_inc(v_tail_530_);
lean_inc(v_value_529_);
lean_inc(v_key_528_);
lean_dec(v_x_527_);
v___x_532_ = lean_box(0);
v_isShared_533_ = v_isSharedCheck_556_;
goto v_resetjp_531_;
}
v_resetjp_531_:
{
lean_object* v___x_534_; size_t v___x_535_; size_t v___x_536_; size_t v___x_537_; uint64_t v___x_538_; uint64_t v___x_539_; uint64_t v___x_540_; uint64_t v_fold_541_; uint64_t v___x_542_; uint64_t v___x_543_; uint64_t v___x_544_; size_t v___x_545_; size_t v___x_546_; size_t v___x_547_; size_t v___x_548_; size_t v___x_549_; lean_object* v___x_550_; lean_object* v___x_552_; 
v___x_534_ = lean_array_get_size(v_x_526_);
v___x_535_ = lean_ptr_addr(v_key_528_);
v___x_536_ = ((size_t)3ULL);
v___x_537_ = lean_usize_shift_right(v___x_535_, v___x_536_);
v___x_538_ = lean_usize_to_uint64(v___x_537_);
v___x_539_ = 32ULL;
v___x_540_ = lean_uint64_shift_right(v___x_538_, v___x_539_);
v_fold_541_ = lean_uint64_xor(v___x_538_, v___x_540_);
v___x_542_ = 16ULL;
v___x_543_ = lean_uint64_shift_right(v_fold_541_, v___x_542_);
v___x_544_ = lean_uint64_xor(v_fold_541_, v___x_543_);
v___x_545_ = lean_uint64_to_usize(v___x_544_);
v___x_546_ = lean_usize_of_nat(v___x_534_);
v___x_547_ = ((size_t)1ULL);
v___x_548_ = lean_usize_sub(v___x_546_, v___x_547_);
v___x_549_ = lean_usize_land(v___x_545_, v___x_548_);
v___x_550_ = lean_array_uget_borrowed(v_x_526_, v___x_549_);
lean_inc(v___x_550_);
if (v_isShared_533_ == 0)
{
lean_ctor_set(v___x_532_, 2, v___x_550_);
v___x_552_ = v___x_532_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_555_; 
v_reuseFailAlloc_555_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_555_, 0, v_key_528_);
lean_ctor_set(v_reuseFailAlloc_555_, 1, v_value_529_);
lean_ctor_set(v_reuseFailAlloc_555_, 2, v___x_550_);
v___x_552_ = v_reuseFailAlloc_555_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
lean_object* v___x_553_; 
v___x_553_ = lean_array_uset(v_x_526_, v___x_549_, v___x_552_);
v_x_526_ = v___x_553_;
v_x_527_ = v_tail_530_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_557_, lean_object* v_source_558_, lean_object* v_target_559_){
_start:
{
size_t v___x_560_; uint8_t v___x_561_; 
v___x_560_ = lean_array_size(v_source_558_);
v___x_561_ = lean_usize_dec_lt(v_i_557_, v___x_560_);
if (v___x_561_ == 0)
{
lean_dec_ref(v_source_558_);
return v_target_559_;
}
else
{
lean_object* v_es_562_; lean_object* v___x_563_; lean_object* v_source_564_; lean_object* v_target_565_; size_t v___x_566_; size_t v___x_567_; 
v_es_562_ = lean_array_uget(v_source_558_, v_i_557_);
v___x_563_ = lean_box(0);
v_source_564_ = lean_array_uset(v_source_558_, v_i_557_, v___x_563_);
v_target_565_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4_spec__6___redArg(v_target_559_, v_es_562_);
v___x_566_ = ((size_t)1ULL);
v___x_567_ = lean_usize_add(v_i_557_, v___x_566_);
v_i_557_ = v___x_567_;
v_source_558_ = v_source_564_;
v_target_559_ = v_target_565_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg(lean_object* v_i_569_, lean_object* v_source_570_, lean_object* v_target_571_){
_start:
{
uint8_t v___x_572_; 
v___x_572_ = lean_is_scalar(v_i_569_);
if (v___x_572_ == 0)
{
lean_object* v___x_573_; uint8_t v___x_574_; 
v___x_573_ = lean_array_get_size(v_source_570_);
v___x_574_ = lean_nat_dec_lt(v_i_569_, v___x_573_);
if (v___x_574_ == 0)
{
lean_dec_ref(v_source_570_);
lean_dec(v_i_569_);
return v_target_571_;
}
else
{
lean_object* v_es_575_; lean_object* v___x_576_; lean_object* v_source_577_; lean_object* v_target_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
v_es_575_ = lean_array_fget(v_source_570_, v_i_569_);
v___x_576_ = lean_box(0);
v_source_577_ = lean_array_fset(v_source_570_, v_i_569_, v___x_576_);
v_target_578_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4_spec__6___redArg(v_target_571_, v_es_575_);
v___x_579_ = lean_unsigned_to_nat(1u);
v___x_580_ = lean_nat_add(v_i_569_, v___x_579_);
lean_dec(v_i_569_);
v_i_569_ = v___x_580_;
v_source_570_ = v_source_577_;
v_target_571_ = v_target_578_;
goto _start;
}
}
else
{
size_t v___x_582_; lean_object* v___x_583_; 
v___x_582_ = lean_usize_of_nat(v_i_569_);
lean_dec(v_i_569_);
v___x_583_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg___usize(v___x_582_, v_source_570_, v_target_571_);
return v___x_583_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_584_, lean_object* v_source_585_, lean_object* v_target_586_){
_start:
{
size_t v_i_boxed_587_; lean_object* v_res_588_; 
v_i_boxed_587_ = lean_unbox_usize(v_i_584_);
lean_dec(v_i_584_);
v_res_588_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_587_, v_source_585_, v_target_586_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3___redArg(lean_object* v_data_589_){
_start:
{
lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v_nbuckets_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; 
v___x_590_ = lean_array_get_size(v_data_589_);
v___x_591_ = lean_unsigned_to_nat(2u);
v_nbuckets_592_ = lean_nat_mul(v___x_590_, v___x_591_);
v___x_593_ = lean_unsigned_to_nat(0u);
v___x_594_ = lean_box(0);
v___x_595_ = lean_mk_array(v_nbuckets_592_, v___x_594_);
v___x_596_ = lean_array_propagate_mark(v_data_589_, v___x_595_);
v___x_597_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg(v___x_593_, v_data_589_, v___x_596_);
return v___x_597_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2___redArg(lean_object* v_a_598_, lean_object* v_x_599_){
_start:
{
if (lean_obj_tag(v_x_599_) == 0)
{
uint8_t v___x_600_; 
v___x_600_ = 0;
return v___x_600_;
}
else
{
lean_object* v_key_601_; lean_object* v_tail_602_; size_t v___x_603_; size_t v___x_604_; uint8_t v___x_605_; 
v_key_601_ = lean_ctor_get(v_x_599_, 0);
v_tail_602_ = lean_ctor_get(v_x_599_, 2);
v___x_603_ = lean_ptr_addr(v_key_601_);
v___x_604_ = lean_ptr_addr(v_a_598_);
v___x_605_ = lean_usize_dec_eq(v___x_603_, v___x_604_);
if (v___x_605_ == 0)
{
v_x_599_ = v_tail_602_;
goto _start;
}
else
{
return v___x_605_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2___redArg___boxed(lean_object* v_a_607_, lean_object* v_x_608_){
_start:
{
uint8_t v_res_609_; lean_object* v_r_610_; 
v_res_609_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2___redArg(v_a_607_, v_x_608_);
lean_dec(v_x_608_);
lean_dec_ref(v_a_607_);
v_r_610_ = lean_box(v_res_609_);
return v_r_610_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1___redArg(lean_object* v_m_611_, lean_object* v_a_612_, lean_object* v_b_613_){
_start:
{
lean_object* v_size_614_; lean_object* v_buckets_615_; lean_object* v___x_617_; uint8_t v_isShared_618_; uint8_t v_isSharedCheck_661_; 
v_size_614_ = lean_ctor_get(v_m_611_, 0);
v_buckets_615_ = lean_ctor_get(v_m_611_, 1);
v_isSharedCheck_661_ = !lean_is_exclusive(v_m_611_);
if (v_isSharedCheck_661_ == 0)
{
v___x_617_ = v_m_611_;
v_isShared_618_ = v_isSharedCheck_661_;
goto v_resetjp_616_;
}
else
{
lean_inc(v_buckets_615_);
lean_inc(v_size_614_);
lean_dec(v_m_611_);
v___x_617_ = lean_box(0);
v_isShared_618_ = v_isSharedCheck_661_;
goto v_resetjp_616_;
}
v_resetjp_616_:
{
lean_object* v___x_619_; size_t v___x_620_; size_t v___x_621_; size_t v___x_622_; uint64_t v___x_623_; uint64_t v___x_624_; uint64_t v___x_625_; uint64_t v_fold_626_; uint64_t v___x_627_; uint64_t v___x_628_; uint64_t v___x_629_; size_t v___x_630_; size_t v___x_631_; size_t v___x_632_; size_t v___x_633_; size_t v___x_634_; lean_object* v_bkt_635_; uint8_t v___x_636_; 
v___x_619_ = lean_array_get_size(v_buckets_615_);
v___x_620_ = lean_ptr_addr(v_a_612_);
v___x_621_ = ((size_t)3ULL);
v___x_622_ = lean_usize_shift_right(v___x_620_, v___x_621_);
v___x_623_ = lean_usize_to_uint64(v___x_622_);
v___x_624_ = 32ULL;
v___x_625_ = lean_uint64_shift_right(v___x_623_, v___x_624_);
v_fold_626_ = lean_uint64_xor(v___x_623_, v___x_625_);
v___x_627_ = 16ULL;
v___x_628_ = lean_uint64_shift_right(v_fold_626_, v___x_627_);
v___x_629_ = lean_uint64_xor(v_fold_626_, v___x_628_);
v___x_630_ = lean_uint64_to_usize(v___x_629_);
v___x_631_ = lean_usize_of_nat(v___x_619_);
v___x_632_ = ((size_t)1ULL);
v___x_633_ = lean_usize_sub(v___x_631_, v___x_632_);
v___x_634_ = lean_usize_land(v___x_630_, v___x_633_);
v_bkt_635_ = lean_array_uget_borrowed(v_buckets_615_, v___x_634_);
v___x_636_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2___redArg(v_a_612_, v_bkt_635_);
if (v___x_636_ == 0)
{
lean_object* v___x_637_; lean_object* v_size_x27_638_; lean_object* v___x_639_; lean_object* v_buckets_x27_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; uint8_t v___x_646_; 
v___x_637_ = lean_unsigned_to_nat(1u);
v_size_x27_638_ = lean_nat_add(v_size_614_, v___x_637_);
lean_dec(v_size_614_);
lean_inc(v_bkt_635_);
v___x_639_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_639_, 0, v_a_612_);
lean_ctor_set(v___x_639_, 1, v_b_613_);
lean_ctor_set(v___x_639_, 2, v_bkt_635_);
v_buckets_x27_640_ = lean_array_uset(v_buckets_615_, v___x_634_, v___x_639_);
v___x_641_ = lean_unsigned_to_nat(4u);
v___x_642_ = lean_nat_mul(v_size_x27_638_, v___x_641_);
v___x_643_ = lean_unsigned_to_nat(3u);
v___x_644_ = lean_nat_div(v___x_642_, v___x_643_);
lean_dec(v___x_642_);
v___x_645_ = lean_array_get_size(v_buckets_x27_640_);
v___x_646_ = lean_nat_dec_le(v___x_644_, v___x_645_);
lean_dec(v___x_644_);
if (v___x_646_ == 0)
{
lean_object* v_val_647_; lean_object* v___x_649_; 
v_val_647_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3___redArg(v_buckets_x27_640_);
if (v_isShared_618_ == 0)
{
lean_ctor_set(v___x_617_, 1, v_val_647_);
lean_ctor_set(v___x_617_, 0, v_size_x27_638_);
v___x_649_ = v___x_617_;
goto v_reusejp_648_;
}
else
{
lean_object* v_reuseFailAlloc_650_; 
v_reuseFailAlloc_650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_650_, 0, v_size_x27_638_);
lean_ctor_set(v_reuseFailAlloc_650_, 1, v_val_647_);
v___x_649_ = v_reuseFailAlloc_650_;
goto v_reusejp_648_;
}
v_reusejp_648_:
{
return v___x_649_;
}
}
else
{
lean_object* v___x_652_; 
if (v_isShared_618_ == 0)
{
lean_ctor_set(v___x_617_, 1, v_buckets_x27_640_);
lean_ctor_set(v___x_617_, 0, v_size_x27_638_);
v___x_652_ = v___x_617_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v_size_x27_638_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v_buckets_x27_640_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
return v___x_652_;
}
}
}
else
{
lean_object* v___x_654_; lean_object* v_buckets_x27_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_659_; 
lean_inc(v_bkt_635_);
v___x_654_ = lean_box(0);
v_buckets_x27_655_ = lean_array_uset(v_buckets_615_, v___x_634_, v___x_654_);
v___x_656_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__4___redArg(v_a_612_, v_b_613_, v_bkt_635_);
v___x_657_ = lean_array_uset(v_buckets_x27_655_, v___x_634_, v___x_656_);
if (v_isShared_618_ == 0)
{
lean_ctor_set(v___x_617_, 1, v___x_657_);
v___x_659_ = v___x_617_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v_size_614_);
lean_ctor_set(v_reuseFailAlloc_660_, 1, v___x_657_);
v___x_659_ = v_reuseFailAlloc_660_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
return v___x_659_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(lean_object* v_e_662_, lean_object* v_r_663_, lean_object* v_a_664_){
_start:
{
lean_object* v_map_665_; lean_object* v_set_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_690_; 
v_map_665_ = lean_ctor_get(v_a_664_, 0);
v_set_666_ = lean_ctor_get(v_a_664_, 1);
v_isSharedCheck_690_ = !lean_is_exclusive(v_a_664_);
if (v_isSharedCheck_690_ == 0)
{
v___x_668_ = v_a_664_;
v_isShared_669_ = v_isSharedCheck_690_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_set_666_);
lean_inc(v_map_665_);
lean_dec(v_a_664_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_690_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v___x_670_; uint64_t v___x_671_; size_t v___x_672_; lean_object* v___x_673_; size_t v___x_674_; size_t v___x_675_; uint8_t v___x_676_; 
v___x_670_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_671_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_r_663_);
v___x_672_ = lean_uint64_to_usize(v___x_671_);
v___x_673_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_set_666_, v___x_672_, v_r_663_, v___x_670_);
v___x_674_ = lean_ptr_addr(v___x_673_);
v___x_675_ = lean_ptr_addr(v___x_670_);
v___x_676_ = lean_usize_dec_eq(v___x_674_, v___x_675_);
if (v___x_676_ == 0)
{
lean_object* v___x_677_; lean_object* v___x_679_; 
lean_dec_ref(v_r_663_);
lean_inc_ref(v___x_673_);
v___x_677_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1___redArg(v_map_665_, v_e_662_, v___x_673_);
if (v_isShared_669_ == 0)
{
lean_ctor_set(v___x_668_, 0, v___x_677_);
v___x_679_ = v___x_668_;
goto v_reusejp_678_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v___x_677_);
lean_ctor_set(v_reuseFailAlloc_681_, 1, v_set_666_);
v___x_679_ = v_reuseFailAlloc_681_;
goto v_reusejp_678_;
}
v_reusejp_678_:
{
lean_object* v___x_680_; 
v___x_680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_680_, 0, v___x_673_);
lean_ctor_set(v___x_680_, 1, v___x_679_);
return v___x_680_;
}
}
else
{
lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_687_; 
lean_dec_ref(v___x_673_);
lean_inc_ref_n(v_r_663_, 4);
v___x_682_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1___redArg(v_map_665_, v_e_662_, v_r_663_);
v___x_683_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1___redArg(v___x_682_, v_r_663_, v_r_663_);
v___x_684_ = lean_box(0);
v___x_685_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2___redArg(v_set_666_, v_r_663_, v___x_684_);
if (v_isShared_669_ == 0)
{
lean_ctor_set(v___x_668_, 1, v___x_685_);
lean_ctor_set(v___x_668_, 0, v___x_683_);
v___x_687_ = v___x_668_;
goto v_reusejp_686_;
}
else
{
lean_object* v_reuseFailAlloc_689_; 
v_reuseFailAlloc_689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_689_, 0, v___x_683_);
lean_ctor_set(v_reuseFailAlloc_689_, 1, v___x_685_);
v___x_687_ = v_reuseFailAlloc_689_;
goto v_reusejp_686_;
}
v_reusejp_686_:
{
lean_object* v___x_688_; 
v___x_688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_688_, 0, v_r_663_);
lean_ctor_set(v___x_688_, 1, v___x_687_);
return v___x_688_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save(lean_object* v_e_691_, lean_object* v_r_692_, lean_object* v_a_693_, lean_object* v_a_694_){
_start:
{
lean_object* v___x_695_; 
v___x_695_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_691_, v_r_692_, v_a_694_);
return v___x_695_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___boxed(lean_object* v_e_696_, lean_object* v_r_697_, lean_object* v_a_698_, lean_object* v_a_699_){
_start:
{
lean_object* v_res_700_; 
v_res_700_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save(v_e_696_, v_r_697_, v_a_698_, v_a_699_);
lean_dec_ref(v_a_698_);
return v_res_700_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0(lean_object* v_00_u03b2_701_, lean_object* v_x_702_, size_t v_x_703_, lean_object* v_x_704_, lean_object* v_x_705_){
_start:
{
lean_object* v___x_706_; 
v___x_706_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_x_702_, v_x_703_, v_x_704_, v_x_705_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___boxed(lean_object* v_00_u03b2_707_, lean_object* v_x_708_, lean_object* v_x_709_, lean_object* v_x_710_, lean_object* v_x_711_){
_start:
{
size_t v_x_2756__boxed_712_; lean_object* v_res_713_; 
v_x_2756__boxed_712_ = lean_unbox_usize(v_x_709_);
lean_dec(v_x_709_);
v_res_713_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0(v_00_u03b2_707_, v_x_708_, v_x_2756__boxed_712_, v_x_710_, v_x_711_);
lean_dec_ref(v_x_711_);
lean_dec_ref(v_x_710_);
lean_dec_ref(v_x_708_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1(lean_object* v_00_u03b2_714_, lean_object* v_m_715_, lean_object* v_a_716_, lean_object* v_b_717_){
_start:
{
lean_object* v___x_718_; 
v___x_718_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1___redArg(v_m_715_, v_a_716_, v_b_717_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2(lean_object* v_00_u03b2_719_, lean_object* v_x_720_, lean_object* v_x_721_, lean_object* v_x_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2___redArg(v_x_720_, v_x_721_, v_x_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0(lean_object* v_00_u03b2_724_, lean_object* v_keys_725_, lean_object* v_vals_726_, lean_object* v_heq_727_, lean_object* v_i_728_, lean_object* v_k_729_, lean_object* v_k_u2080_730_){
_start:
{
lean_object* v___x_731_; 
v___x_731_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___redArg(v_keys_725_, v_i_728_, v_k_729_, v_k_u2080_730_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0___boxed(lean_object* v_00_u03b2_732_, lean_object* v_keys_733_, lean_object* v_vals_734_, lean_object* v_heq_735_, lean_object* v_i_736_, lean_object* v_k_737_, lean_object* v_k_u2080_738_){
_start:
{
lean_object* v_res_739_; 
v_res_739_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0_spec__0(v_00_u03b2_732_, v_keys_733_, v_vals_734_, v_heq_735_, v_i_736_, v_k_737_, v_k_u2080_738_);
lean_dec_ref(v_k_u2080_738_);
lean_dec_ref(v_k_737_);
lean_dec_ref(v_vals_734_);
lean_dec_ref(v_keys_733_);
return v_res_739_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2(lean_object* v_00_u03b2_740_, lean_object* v_a_741_, lean_object* v_x_742_){
_start:
{
uint8_t v___x_743_; 
v___x_743_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2___redArg(v_a_741_, v_x_742_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2___boxed(lean_object* v_00_u03b2_744_, lean_object* v_a_745_, lean_object* v_x_746_){
_start:
{
uint8_t v_res_747_; lean_object* v_r_748_; 
v_res_747_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__2(v_00_u03b2_744_, v_a_745_, v_x_746_);
lean_dec(v_x_746_);
lean_dec_ref(v_a_745_);
v_r_748_ = lean_box(v_res_747_);
return v_r_748_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3(lean_object* v_00_u03b2_749_, lean_object* v_data_750_){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3___redArg(v_data_750_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__4(lean_object* v_00_u03b2_752_, lean_object* v_a_753_, lean_object* v_b_754_, lean_object* v_x_755_){
_start:
{
lean_object* v___x_756_; 
v___x_756_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__4___redArg(v_a_753_, v_b_754_, v_x_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6(lean_object* v_00_u03b2_757_, lean_object* v_x_758_, size_t v_x_759_, size_t v_x_760_, lean_object* v_x_761_, lean_object* v_x_762_){
_start:
{
lean_object* v___x_763_; 
v___x_763_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___redArg(v_x_758_, v_x_759_, v_x_760_, v_x_761_, v_x_762_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6___boxed(lean_object* v_00_u03b2_764_, lean_object* v_x_765_, lean_object* v_x_766_, lean_object* v_x_767_, lean_object* v_x_768_, lean_object* v_x_769_){
_start:
{
size_t v_x_2793__boxed_770_; size_t v_x_2794__boxed_771_; lean_object* v_res_772_; 
v_x_2793__boxed_770_ = lean_unbox_usize(v_x_766_);
lean_dec(v_x_766_);
v_x_2794__boxed_771_ = lean_unbox_usize(v_x_767_);
lean_dec(v_x_767_);
v_res_772_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6(v_00_u03b2_764_, v_x_765_, v_x_2793__boxed_770_, v_x_2794__boxed_771_, v_x_768_, v_x_769_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_773_, lean_object* v_i_774_, lean_object* v_source_775_, lean_object* v_target_776_){
_start:
{
lean_object* v___x_777_; 
v___x_777_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4___redArg(v_i_774_, v_source_775_, v_target_776_);
return v___x_777_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8(lean_object* v_00_u03b2_778_, lean_object* v_n_779_, lean_object* v_k_780_, lean_object* v_v_781_){
_start:
{
lean_object* v___x_782_; 
v___x_782_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8___redArg(v_n_779_, v_k_780_, v_v_781_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9(lean_object* v_00_u03b2_783_, size_t v_depth_784_, lean_object* v_keys_785_, lean_object* v_vals_786_, lean_object* v_heq_787_, lean_object* v_i_788_, lean_object* v_entries_789_){
_start:
{
lean_object* v___x_790_; 
v___x_790_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___redArg(v_depth_784_, v_keys_785_, v_vals_786_, v_i_788_, v_entries_789_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9___boxed(lean_object* v_00_u03b2_791_, lean_object* v_depth_792_, lean_object* v_keys_793_, lean_object* v_vals_794_, lean_object* v_heq_795_, lean_object* v_i_796_, lean_object* v_entries_797_){
_start:
{
size_t v_depth_boxed_798_; lean_object* v_res_799_; 
v_depth_boxed_798_ = lean_unbox_usize(v_depth_792_);
lean_dec(v_depth_792_);
v_res_799_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__9(v_00_u03b2_791_, v_depth_boxed_798_, v_keys_793_, v_vals_794_, v_heq_795_, v_i_796_, v_entries_797_);
lean_dec_ref(v_vals_794_);
lean_dec_ref(v_keys_793_);
return v_res_799_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4_spec__6(lean_object* v_00_u03b2_800_, lean_object* v_x_801_, lean_object* v_x_802_){
_start:
{
lean_object* v___x_803_; 
v___x_803_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__1_spec__3_spec__4_spec__6___redArg(v_x_801_, v_x_802_);
return v___x_803_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10(lean_object* v_00_u03b2_804_, lean_object* v_x_805_, lean_object* v_x_806_, lean_object* v_x_807_, lean_object* v_x_808_){
_start:
{
lean_object* v___x_809_; 
v___x_809_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2_spec__6_spec__8_spec__10___redArg(v_x_805_, v_x_806_, v_x_807_, v_x_808_);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit(lean_object* v_e_812_, lean_object* v_k_813_, lean_object* v_a_814_, lean_object* v_a_815_){
_start:
{
lean_object* v_map_816_; lean_object* v_set_817_; lean_object* v___f_818_; lean_object* v___f_819_; lean_object* v___x_820_; 
v_map_816_ = lean_ctor_get(v_a_815_, 0);
v_set_817_ = lean_ctor_get(v_a_815_, 1);
v___f_818_ = ((lean_object*)(l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___closed__0));
v___f_819_ = ((lean_object*)(l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___closed__1));
lean_inc_ref(v_e_812_);
v___x_820_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_818_, v___f_819_, v_map_816_, v_e_812_);
if (lean_obj_tag(v___x_820_) == 1)
{
lean_object* v_val_821_; lean_object* v___x_822_; 
lean_dec_ref(v_k_813_);
lean_dec_ref(v_e_812_);
v_val_821_ = lean_ctor_get(v___x_820_, 0);
lean_inc(v_val_821_);
lean_dec_ref_known(v___x_820_, 1);
v___x_822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_822_, 0, v_val_821_);
lean_ctor_set(v___x_822_, 1, v_a_815_);
return v___x_822_;
}
else
{
lean_object* v___f_823_; lean_object* v___x_824_; uint64_t v___x_825_; size_t v___x_826_; lean_object* v___x_827_; size_t v___x_828_; size_t v___x_829_; uint8_t v___x_830_; 
lean_dec(v___x_820_);
v___f_823_ = ((lean_object*)(l_Lean_Meta_Sym_instBEqAlphaKey___closed__0));
v___x_824_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_825_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_812_);
v___x_826_ = lean_uint64_to_usize(v___x_825_);
lean_inc_ref(v_e_812_);
lean_inc_ref(v_set_817_);
v___x_827_ = l_Lean_PersistentHashMap_findKeyDAux___redArg(v___f_823_, v_set_817_, v___x_826_, v_e_812_, v___x_824_);
v___x_828_ = lean_ptr_addr(v___x_827_);
v___x_829_ = lean_ptr_addr(v___x_824_);
v___x_830_ = lean_usize_dec_eq(v___x_828_, v___x_829_);
if (v___x_830_ == 0)
{
lean_object* v___x_831_; 
lean_dec_ref(v_k_813_);
lean_dec_ref(v_e_812_);
v___x_831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_831_, 0, v___x_827_);
lean_ctor_set(v___x_831_, 1, v_a_815_);
return v___x_831_;
}
else
{
lean_object* v___x_832_; 
lean_dec(v___x_827_);
lean_inc_ref(v_a_814_);
v___x_832_ = lean_apply_2(v_k_813_, v_a_814_, v_a_815_);
if (lean_obj_tag(v___x_832_) == 0)
{
lean_object* v_a_833_; lean_object* v_a_834_; lean_object* v___x_835_; 
v_a_833_ = lean_ctor_get(v___x_832_, 0);
lean_inc(v_a_833_);
v_a_834_ = lean_ctor_get(v___x_832_, 1);
lean_inc(v_a_834_);
lean_dec_ref_known(v___x_832_, 2);
v___x_835_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_812_, v_a_833_, v_a_834_);
return v___x_835_;
}
else
{
lean_dec_ref(v_e_812_);
return v___x_832_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit___boxed(lean_object* v_e_836_, lean_object* v_k_837_, lean_object* v_a_838_, lean_object* v_a_839_){
_start:
{
lean_object* v_res_840_; 
v_res_840_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visit(v_e_836_, v_k_837_, v_a_838_, v_a_839_);
lean_dec_ref(v_a_838_);
return v_res_840_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2___redArg(lean_object* v_a_841_, lean_object* v_x_842_){
_start:
{
if (lean_obj_tag(v_x_842_) == 0)
{
lean_object* v___x_843_; 
v___x_843_ = lean_box(0);
return v___x_843_;
}
else
{
lean_object* v_key_844_; lean_object* v_value_845_; lean_object* v_tail_846_; size_t v___x_847_; size_t v___x_848_; uint8_t v___x_849_; 
v_key_844_ = lean_ctor_get(v_x_842_, 0);
v_value_845_ = lean_ctor_get(v_x_842_, 1);
v_tail_846_ = lean_ctor_get(v_x_842_, 2);
v___x_847_ = lean_ptr_addr(v_key_844_);
v___x_848_ = lean_ptr_addr(v_a_841_);
v___x_849_ = lean_usize_dec_eq(v___x_847_, v___x_848_);
if (v___x_849_ == 0)
{
v_x_842_ = v_tail_846_;
goto _start;
}
else
{
lean_object* v___x_851_; 
lean_inc(v_value_845_);
v___x_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_851_, 0, v_value_845_);
return v___x_851_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2___redArg___boxed(lean_object* v_a_852_, lean_object* v_x_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2___redArg(v_a_852_, v_x_853_);
lean_dec(v_x_853_);
lean_dec_ref(v_a_852_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(lean_object* v_m_855_, lean_object* v_a_856_){
_start:
{
lean_object* v_buckets_857_; lean_object* v___x_858_; size_t v___x_859_; size_t v___x_860_; size_t v___x_861_; uint64_t v___x_862_; uint64_t v___x_863_; uint64_t v___x_864_; uint64_t v_fold_865_; uint64_t v___x_866_; uint64_t v___x_867_; uint64_t v___x_868_; size_t v___x_869_; size_t v___x_870_; size_t v___x_871_; size_t v___x_872_; size_t v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; 
v_buckets_857_ = lean_ctor_get(v_m_855_, 1);
v___x_858_ = lean_array_get_size(v_buckets_857_);
v___x_859_ = lean_ptr_addr(v_a_856_);
v___x_860_ = ((size_t)3ULL);
v___x_861_ = lean_usize_shift_right(v___x_859_, v___x_860_);
v___x_862_ = lean_usize_to_uint64(v___x_861_);
v___x_863_ = 32ULL;
v___x_864_ = lean_uint64_shift_right(v___x_862_, v___x_863_);
v_fold_865_ = lean_uint64_xor(v___x_862_, v___x_864_);
v___x_866_ = 16ULL;
v___x_867_ = lean_uint64_shift_right(v_fold_865_, v___x_866_);
v___x_868_ = lean_uint64_xor(v_fold_865_, v___x_867_);
v___x_869_ = lean_uint64_to_usize(v___x_868_);
v___x_870_ = lean_usize_of_nat(v___x_858_);
v___x_871_ = ((size_t)1ULL);
v___x_872_ = lean_usize_sub(v___x_870_, v___x_871_);
v___x_873_ = lean_usize_land(v___x_869_, v___x_872_);
v___x_874_ = lean_array_uget_borrowed(v_buckets_857_, v___x_873_);
v___x_875_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2___redArg(v_a_856_, v___x_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg___boxed(lean_object* v_m_876_, lean_object* v_a_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(v_m_876_, v_a_877_);
lean_dec_ref(v_a_877_);
lean_dec_ref(v_m_876_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_879_, lean_object* v_vals_880_, size_t v_i_881_, lean_object* v_k_882_){
_start:
{
size_t v___x_883_; uint8_t v___x_884_; 
v___x_883_ = lean_array_size(v_keys_879_);
v___x_884_ = lean_usize_dec_lt(v_i_881_, v___x_883_);
if (v___x_884_ == 0)
{
lean_object* v___x_885_; 
v___x_885_ = lean_box(0);
return v___x_885_;
}
else
{
lean_object* v_k_x27_886_; uint8_t v___x_887_; 
v_k_x27_886_ = lean_array_uget_borrowed(v_keys_879_, v_i_881_);
v___x_887_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_k_882_, v_k_x27_886_);
if (v___x_887_ == 0)
{
size_t v___x_888_; size_t v___x_889_; 
v___x_888_ = ((size_t)1ULL);
v___x_889_ = lean_usize_add(v_i_881_, v___x_888_);
v_i_881_ = v___x_889_;
goto _start;
}
else
{
lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; 
v___x_891_ = lean_array_uget_borrowed(v_vals_880_, v_i_881_);
lean_inc(v___x_891_);
lean_inc(v_k_x27_886_);
v___x_892_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_892_, 0, v_k_x27_886_);
lean_ctor_set(v___x_892_, 1, v___x_891_);
v___x_893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_893_, 0, v___x_892_);
return v___x_893_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_894_, lean_object* v_vals_895_, lean_object* v_i_896_, lean_object* v_k_897_){
_start:
{
uint8_t v___x_898_; 
v___x_898_ = lean_is_scalar(v_i_896_);
if (v___x_898_ == 0)
{
lean_object* v___x_899_; uint8_t v___x_900_; 
v___x_899_ = lean_array_get_size(v_keys_894_);
v___x_900_ = lean_nat_dec_lt(v_i_896_, v___x_899_);
if (v___x_900_ == 0)
{
lean_object* v___x_901_; 
lean_dec(v_i_896_);
v___x_901_ = lean_box(0);
return v___x_901_;
}
else
{
lean_object* v_k_x27_902_; uint8_t v___x_903_; 
v_k_x27_902_ = lean_array_fget_borrowed(v_keys_894_, v_i_896_);
v___x_903_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_k_897_, v_k_x27_902_);
if (v___x_903_ == 0)
{
lean_object* v___x_904_; lean_object* v___x_905_; 
v___x_904_ = lean_unsigned_to_nat(1u);
v___x_905_ = lean_nat_add(v_i_896_, v___x_904_);
lean_dec(v_i_896_);
v_i_896_ = v___x_905_;
goto _start;
}
else
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; 
v___x_907_ = lean_array_fget_borrowed(v_vals_895_, v_i_896_);
lean_dec(v_i_896_);
lean_inc(v___x_907_);
lean_inc(v_k_x27_902_);
v___x_908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_908_, 0, v_k_x27_902_);
lean_ctor_set(v___x_908_, 1, v___x_907_);
v___x_909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_909_, 0, v___x_908_);
return v___x_909_;
}
}
}
else
{
size_t v___x_910_; lean_object* v___x_911_; 
v___x_910_ = lean_usize_of_nat(v_i_896_);
lean_dec(v_i_896_);
v___x_911_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg___usize(v_keys_894_, v_vals_895_, v___x_910_, v_k_897_);
return v___x_911_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_912_, lean_object* v_vals_913_, lean_object* v_i_914_, lean_object* v_k_915_){
_start:
{
size_t v_i_boxed_916_; lean_object* v_res_917_; 
v_i_boxed_916_ = lean_unbox_usize(v_i_914_);
lean_dec(v_i_914_);
v_res_917_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg___usize(v_keys_912_, v_vals_913_, v_i_boxed_916_, v_k_915_);
lean_dec_ref(v_k_915_);
lean_dec_ref(v_vals_913_);
lean_dec_ref(v_keys_912_);
return v_res_917_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_918_, lean_object* v_vals_919_, lean_object* v_i_920_, lean_object* v_k_921_){
_start:
{
lean_object* v_res_922_; 
v_res_922_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg(v_keys_918_, v_vals_919_, v_i_920_, v_k_921_);
lean_dec_ref(v_k_921_);
lean_dec_ref(v_vals_919_);
lean_dec_ref(v_keys_918_);
return v_res_922_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0___redArg(lean_object* v_x_923_, size_t v_x_924_, lean_object* v_x_925_){
_start:
{
if (lean_obj_tag(v_x_923_) == 0)
{
lean_object* v_es_926_; lean_object* v___x_927_; size_t v___x_928_; size_t v___x_929_; lean_object* v_j_930_; lean_object* v___x_931_; 
v_es_926_ = lean_ctor_get(v_x_923_, 0);
v___x_927_ = lean_box(2);
v___x_928_ = ((size_t)31ULL);
v___x_929_ = lean_usize_land(v_x_924_, v___x_928_);
v_j_930_ = lean_usize_to_nat(v___x_929_);
v___x_931_ = lean_array_get_borrowed(v___x_927_, v_es_926_, v_j_930_);
lean_dec(v_j_930_);
switch(lean_obj_tag(v___x_931_))
{
case 0:
{
lean_object* v_key_932_; lean_object* v_val_933_; uint8_t v___x_934_; 
v_key_932_ = lean_ctor_get(v___x_931_, 0);
v_val_933_ = lean_ctor_get(v___x_931_, 1);
v___x_934_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_925_, v_key_932_);
if (v___x_934_ == 0)
{
lean_object* v___x_935_; 
v___x_935_ = lean_box(0);
return v___x_935_;
}
else
{
lean_object* v___x_936_; lean_object* v___x_937_; 
lean_inc(v_val_933_);
lean_inc(v_key_932_);
v___x_936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_936_, 0, v_key_932_);
lean_ctor_set(v___x_936_, 1, v_val_933_);
v___x_937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_937_, 0, v___x_936_);
return v___x_937_;
}
}
case 1:
{
lean_object* v_node_938_; size_t v___x_939_; size_t v___x_940_; 
v_node_938_ = lean_ctor_get(v___x_931_, 0);
v___x_939_ = ((size_t)5ULL);
v___x_940_ = lean_usize_shift_right(v_x_924_, v___x_939_);
v_x_923_ = v_node_938_;
v_x_924_ = v___x_940_;
goto _start;
}
default: 
{
lean_object* v___x_942_; 
v___x_942_ = lean_box(0);
return v___x_942_;
}
}
}
else
{
lean_object* v_ks_943_; lean_object* v_vs_944_; lean_object* v___x_945_; lean_object* v___x_946_; 
v_ks_943_ = lean_ctor_get(v_x_923_, 0);
v_vs_944_ = lean_ctor_get(v_x_923_, 1);
v___x_945_ = lean_unsigned_to_nat(0u);
v___x_946_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg(v_ks_943_, v_vs_944_, v___x_945_, v_x_925_);
return v___x_946_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0___redArg___boxed(lean_object* v_x_947_, lean_object* v_x_948_, lean_object* v_x_949_){
_start:
{
size_t v_x_10892__boxed_950_; lean_object* v_res_951_; 
v_x_10892__boxed_950_ = lean_unbox_usize(v_x_948_);
lean_dec(v_x_948_);
v_res_951_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0___redArg(v_x_947_, v_x_10892__boxed_950_, v_x_949_);
lean_dec_ref(v_x_949_);
lean_dec_ref(v_x_947_);
return v_res_951_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___redArg(lean_object* v_x_952_, lean_object* v_x_953_){
_start:
{
uint64_t v___x_954_; size_t v___x_955_; lean_object* v___x_956_; 
v___x_954_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_x_953_);
v___x_955_ = lean_uint64_to_usize(v___x_954_);
v___x_956_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0___redArg(v_x_952_, v___x_955_, v_x_953_);
return v___x_956_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___redArg___boxed(lean_object* v_x_957_, lean_object* v_x_958_){
_start:
{
lean_object* v_res_959_; 
v_res_959_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___redArg(v_x_957_, v_x_958_);
lean_dec_ref(v_x_958_);
lean_dec_ref(v_x_957_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(lean_object* v_e_960_, lean_object* v_a_961_, lean_object* v_a_962_){
_start:
{
switch(lean_obj_tag(v_e_960_))
{
case 4:
{
lean_object* v_declName_963_; lean_object* v_map_964_; lean_object* v_set_965_; lean_object* v___x_966_; 
v_declName_963_ = lean_ctor_get(v_e_960_, 0);
v_map_964_ = lean_ctor_get(v_a_962_, 0);
v_set_965_ = lean_ctor_get(v_a_962_, 1);
v___x_966_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___redArg(v_set_965_, v_e_960_);
if (lean_obj_tag(v___x_966_) == 0)
{
uint8_t v___x_967_; 
lean_inc(v_declName_963_);
lean_inc_ref(v_a_961_);
v___x_967_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_isReducible(v_a_961_, v_declName_963_);
if (v___x_967_ == 0)
{
lean_object* v___x_969_; uint8_t v_isShared_970_; uint8_t v_isSharedCheck_977_; 
lean_inc_ref(v_set_965_);
lean_inc_ref(v_map_964_);
v_isSharedCheck_977_ = !lean_is_exclusive(v_a_962_);
if (v_isSharedCheck_977_ == 0)
{
lean_object* v_unused_978_; lean_object* v_unused_979_; 
v_unused_978_ = lean_ctor_get(v_a_962_, 1);
lean_dec(v_unused_978_);
v_unused_979_ = lean_ctor_get(v_a_962_, 0);
lean_dec(v_unused_979_);
v___x_969_ = v_a_962_;
v_isShared_970_ = v_isSharedCheck_977_;
goto v_resetjp_968_;
}
else
{
lean_dec(v_a_962_);
v___x_969_ = lean_box(0);
v_isShared_970_ = v_isSharedCheck_977_;
goto v_resetjp_968_;
}
v_resetjp_968_:
{
lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_974_; 
v___x_971_ = lean_box(0);
lean_inc_ref(v_e_960_);
v___x_972_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2___redArg(v_set_965_, v_e_960_, v___x_971_);
if (v_isShared_970_ == 0)
{
lean_ctor_set(v___x_969_, 1, v___x_972_);
v___x_974_ = v___x_969_;
goto v_reusejp_973_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v_map_964_);
lean_ctor_set(v_reuseFailAlloc_976_, 1, v___x_972_);
v___x_974_ = v_reuseFailAlloc_976_;
goto v_reusejp_973_;
}
v_reusejp_973_:
{
lean_object* v___x_975_; 
v___x_975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_975_, 0, v_e_960_);
lean_ctor_set(v___x_975_, 1, v___x_974_);
return v___x_975_;
}
}
}
else
{
lean_object* v___x_980_; lean_object* v___x_981_; 
lean_dec_ref_known(v_e_960_, 2);
v___x_980_ = lean_box(0);
v___x_981_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_981_, 0, v___x_980_);
lean_ctor_set(v___x_981_, 1, v_a_962_);
return v___x_981_;
}
}
else
{
lean_object* v_val_982_; lean_object* v_fst_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_990_; 
lean_dec_ref_known(v_e_960_, 2);
v_val_982_ = lean_ctor_get(v___x_966_, 0);
lean_inc(v_val_982_);
lean_dec_ref_known(v___x_966_, 1);
v_fst_983_ = lean_ctor_get(v_val_982_, 0);
v_isSharedCheck_990_ = !lean_is_exclusive(v_val_982_);
if (v_isSharedCheck_990_ == 0)
{
lean_object* v_unused_991_; 
v_unused_991_ = lean_ctor_get(v_val_982_, 1);
lean_dec(v_unused_991_);
v___x_985_ = v_val_982_;
v_isShared_986_ = v_isSharedCheck_990_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_fst_983_);
lean_dec(v_val_982_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_990_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v___x_988_; 
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 1, v_a_962_);
v___x_988_ = v___x_985_;
goto v_reusejp_987_;
}
else
{
lean_object* v_reuseFailAlloc_989_; 
v_reuseFailAlloc_989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_989_, 0, v_fst_983_);
lean_ctor_set(v_reuseFailAlloc_989_, 1, v_a_962_);
v___x_988_ = v_reuseFailAlloc_989_;
goto v_reusejp_987_;
}
v_reusejp_987_:
{
return v___x_988_;
}
}
}
}
case 5:
{
lean_object* v_fn_992_; lean_object* v_arg_993_; lean_object* v_map_994_; lean_object* v_set_995_; lean_object* v___x_996_; 
v_fn_992_ = lean_ctor_get(v_e_960_, 0);
v_arg_993_ = lean_ctor_get(v_e_960_, 1);
v_map_994_ = lean_ctor_get(v_a_962_, 0);
v_set_995_ = lean_ctor_get(v_a_962_, 1);
v___x_996_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(v_map_994_, v_e_960_);
if (lean_obj_tag(v___x_996_) == 1)
{
lean_object* v_val_997_; lean_object* v___x_998_; 
lean_dec_ref_known(v_e_960_, 2);
v_val_997_ = lean_ctor_get(v___x_996_, 0);
lean_inc(v_val_997_);
lean_dec_ref_known(v___x_996_, 1);
v___x_998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_998_, 0, v_val_997_);
lean_ctor_set(v___x_998_, 1, v_a_962_);
return v___x_998_;
}
else
{
lean_object* v___x_999_; uint64_t v___x_1000_; size_t v___x_1001_; lean_object* v___x_1002_; size_t v___x_1003_; size_t v___x_1004_; uint8_t v___x_1005_; 
lean_dec(v___x_996_);
v___x_999_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1000_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_960_);
v___x_1001_ = lean_uint64_to_usize(v___x_1000_);
v___x_1002_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_set_995_, v___x_1001_, v_e_960_, v___x_999_);
v___x_1003_ = lean_ptr_addr(v___x_1002_);
v___x_1004_ = lean_ptr_addr(v___x_999_);
v___x_1005_ = lean_usize_dec_eq(v___x_1003_, v___x_1004_);
if (v___x_1005_ == 0)
{
lean_object* v___x_1006_; 
lean_dec_ref_known(v_e_960_, 2);
v___x_1006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1006_, 0, v___x_1002_);
lean_ctor_set(v___x_1006_, 1, v_a_962_);
return v___x_1006_;
}
else
{
lean_object* v___x_1007_; 
lean_dec_ref(v___x_1002_);
lean_inc_ref(v_fn_992_);
v___x_1007_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_fn_992_, v_a_961_, v_a_962_);
if (lean_obj_tag(v___x_1007_) == 0)
{
lean_object* v_a_1008_; lean_object* v_a_1009_; lean_object* v___x_1010_; 
v_a_1008_ = lean_ctor_get(v___x_1007_, 0);
lean_inc(v_a_1008_);
v_a_1009_ = lean_ctor_get(v___x_1007_, 1);
lean_inc(v_a_1009_);
lean_dec_ref_known(v___x_1007_, 2);
lean_inc_ref(v_arg_993_);
v___x_1010_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_arg_993_, v_a_961_, v_a_1009_);
if (lean_obj_tag(v___x_1010_) == 0)
{
lean_object* v_a_1011_; lean_object* v_a_1012_; size_t v___x_1013_; size_t v___x_1014_; uint8_t v___x_1015_; 
v_a_1011_ = lean_ctor_get(v___x_1010_, 0);
lean_inc(v_a_1011_);
v_a_1012_ = lean_ctor_get(v___x_1010_, 1);
lean_inc(v_a_1012_);
lean_dec_ref_known(v___x_1010_, 2);
v___x_1013_ = lean_ptr_addr(v_fn_992_);
v___x_1014_ = lean_ptr_addr(v_a_1008_);
v___x_1015_ = lean_usize_dec_eq(v___x_1013_, v___x_1014_);
if (v___x_1015_ == 0)
{
lean_object* v___x_1016_; lean_object* v___x_1017_; 
v___x_1016_ = l_Lean_Expr_app___override(v_a_1008_, v_a_1011_);
v___x_1017_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1016_, v_a_1012_);
return v___x_1017_;
}
else
{
size_t v___x_1018_; size_t v___x_1019_; uint8_t v___x_1020_; 
v___x_1018_ = lean_ptr_addr(v_arg_993_);
v___x_1019_ = lean_ptr_addr(v_a_1011_);
v___x_1020_ = lean_usize_dec_eq(v___x_1018_, v___x_1019_);
if (v___x_1020_ == 0)
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1021_ = l_Lean_Expr_app___override(v_a_1008_, v_a_1011_);
v___x_1022_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1021_, v_a_1012_);
return v___x_1022_;
}
else
{
lean_object* v___x_1023_; 
lean_dec(v_a_1011_);
lean_dec(v_a_1008_);
lean_inc_ref(v_e_960_);
v___x_1023_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v_e_960_, v_a_1012_);
return v___x_1023_;
}
}
}
else
{
lean_dec(v_a_1008_);
lean_dec_ref_known(v_e_960_, 2);
return v___x_1010_;
}
}
else
{
lean_dec_ref_known(v_e_960_, 2);
return v___x_1007_;
}
}
}
}
case 6:
{
lean_object* v_binderName_1024_; lean_object* v_binderType_1025_; lean_object* v_body_1026_; uint8_t v_binderInfo_1027_; lean_object* v_map_1028_; lean_object* v_set_1029_; lean_object* v___x_1030_; 
v_binderName_1024_ = lean_ctor_get(v_e_960_, 0);
v_binderType_1025_ = lean_ctor_get(v_e_960_, 1);
v_body_1026_ = lean_ctor_get(v_e_960_, 2);
v_binderInfo_1027_ = lean_ctor_get_uint8(v_e_960_, sizeof(void*)*3 + 8);
v_map_1028_ = lean_ctor_get(v_a_962_, 0);
v_set_1029_ = lean_ctor_get(v_a_962_, 1);
v___x_1030_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(v_map_1028_, v_e_960_);
if (lean_obj_tag(v___x_1030_) == 1)
{
lean_object* v_val_1031_; lean_object* v___x_1032_; 
lean_dec_ref_known(v_e_960_, 3);
v_val_1031_ = lean_ctor_get(v___x_1030_, 0);
lean_inc(v_val_1031_);
lean_dec_ref_known(v___x_1030_, 1);
v___x_1032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1032_, 0, v_val_1031_);
lean_ctor_set(v___x_1032_, 1, v_a_962_);
return v___x_1032_;
}
else
{
lean_object* v___x_1033_; uint64_t v___x_1034_; size_t v___x_1035_; lean_object* v___x_1036_; size_t v___x_1037_; size_t v___x_1038_; uint8_t v___x_1039_; 
lean_dec(v___x_1030_);
v___x_1033_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1034_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_960_);
v___x_1035_ = lean_uint64_to_usize(v___x_1034_);
v___x_1036_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_set_1029_, v___x_1035_, v_e_960_, v___x_1033_);
v___x_1037_ = lean_ptr_addr(v___x_1036_);
v___x_1038_ = lean_ptr_addr(v___x_1033_);
v___x_1039_ = lean_usize_dec_eq(v___x_1037_, v___x_1038_);
if (v___x_1039_ == 0)
{
lean_object* v___x_1040_; 
lean_dec_ref_known(v_e_960_, 3);
v___x_1040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1040_, 0, v___x_1036_);
lean_ctor_set(v___x_1040_, 1, v_a_962_);
return v___x_1040_;
}
else
{
lean_object* v___x_1041_; 
lean_dec_ref(v___x_1036_);
lean_inc_ref(v_binderType_1025_);
v___x_1041_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_binderType_1025_, v_a_961_, v_a_962_);
if (lean_obj_tag(v___x_1041_) == 0)
{
lean_object* v_a_1042_; lean_object* v_a_1043_; lean_object* v___x_1044_; 
v_a_1042_ = lean_ctor_get(v___x_1041_, 0);
lean_inc(v_a_1042_);
v_a_1043_ = lean_ctor_get(v___x_1041_, 1);
lean_inc(v_a_1043_);
lean_dec_ref_known(v___x_1041_, 2);
lean_inc_ref(v_body_1026_);
v___x_1044_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_body_1026_, v_a_961_, v_a_1043_);
if (lean_obj_tag(v___x_1044_) == 0)
{
lean_object* v_a_1045_; lean_object* v_a_1046_; size_t v___x_1047_; size_t v___x_1048_; uint8_t v___x_1049_; 
v_a_1045_ = lean_ctor_get(v___x_1044_, 0);
lean_inc(v_a_1045_);
v_a_1046_ = lean_ctor_get(v___x_1044_, 1);
lean_inc(v_a_1046_);
lean_dec_ref_known(v___x_1044_, 2);
v___x_1047_ = lean_ptr_addr(v_binderType_1025_);
v___x_1048_ = lean_ptr_addr(v_a_1042_);
v___x_1049_ = lean_usize_dec_eq(v___x_1047_, v___x_1048_);
if (v___x_1049_ == 0)
{
lean_object* v___x_1050_; lean_object* v___x_1051_; 
lean_inc(v_binderName_1024_);
v___x_1050_ = l_Lean_Expr_lam___override(v_binderName_1024_, v_a_1042_, v_a_1045_, v_binderInfo_1027_);
v___x_1051_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1050_, v_a_1046_);
return v___x_1051_;
}
else
{
size_t v___x_1052_; size_t v___x_1053_; uint8_t v___x_1054_; 
v___x_1052_ = lean_ptr_addr(v_body_1026_);
v___x_1053_ = lean_ptr_addr(v_a_1045_);
v___x_1054_ = lean_usize_dec_eq(v___x_1052_, v___x_1053_);
if (v___x_1054_ == 0)
{
lean_object* v___x_1055_; lean_object* v___x_1056_; 
lean_inc(v_binderName_1024_);
v___x_1055_ = l_Lean_Expr_lam___override(v_binderName_1024_, v_a_1042_, v_a_1045_, v_binderInfo_1027_);
v___x_1056_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1055_, v_a_1046_);
return v___x_1056_;
}
else
{
uint8_t v___x_1057_; 
v___x_1057_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1027_, v_binderInfo_1027_);
if (v___x_1057_ == 0)
{
lean_object* v___x_1058_; lean_object* v___x_1059_; 
lean_inc(v_binderName_1024_);
v___x_1058_ = l_Lean_Expr_lam___override(v_binderName_1024_, v_a_1042_, v_a_1045_, v_binderInfo_1027_);
v___x_1059_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1058_, v_a_1046_);
return v___x_1059_;
}
else
{
lean_object* v___x_1060_; 
lean_dec(v_a_1045_);
lean_dec(v_a_1042_);
lean_inc_ref(v_e_960_);
v___x_1060_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v_e_960_, v_a_1046_);
return v___x_1060_;
}
}
}
}
else
{
lean_dec(v_a_1042_);
lean_dec_ref_known(v_e_960_, 3);
return v___x_1044_;
}
}
else
{
lean_dec_ref_known(v_e_960_, 3);
return v___x_1041_;
}
}
}
}
case 7:
{
lean_object* v_binderName_1061_; lean_object* v_binderType_1062_; lean_object* v_body_1063_; uint8_t v_binderInfo_1064_; lean_object* v_map_1065_; lean_object* v_set_1066_; lean_object* v___x_1067_; 
v_binderName_1061_ = lean_ctor_get(v_e_960_, 0);
v_binderType_1062_ = lean_ctor_get(v_e_960_, 1);
v_body_1063_ = lean_ctor_get(v_e_960_, 2);
v_binderInfo_1064_ = lean_ctor_get_uint8(v_e_960_, sizeof(void*)*3 + 8);
v_map_1065_ = lean_ctor_get(v_a_962_, 0);
v_set_1066_ = lean_ctor_get(v_a_962_, 1);
v___x_1067_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(v_map_1065_, v_e_960_);
if (lean_obj_tag(v___x_1067_) == 1)
{
lean_object* v_val_1068_; lean_object* v___x_1069_; 
lean_dec_ref_known(v_e_960_, 3);
v_val_1068_ = lean_ctor_get(v___x_1067_, 0);
lean_inc(v_val_1068_);
lean_dec_ref_known(v___x_1067_, 1);
v___x_1069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1069_, 0, v_val_1068_);
lean_ctor_set(v___x_1069_, 1, v_a_962_);
return v___x_1069_;
}
else
{
lean_object* v___x_1070_; uint64_t v___x_1071_; size_t v___x_1072_; lean_object* v___x_1073_; size_t v___x_1074_; size_t v___x_1075_; uint8_t v___x_1076_; 
lean_dec(v___x_1067_);
v___x_1070_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1071_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_960_);
v___x_1072_ = lean_uint64_to_usize(v___x_1071_);
v___x_1073_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_set_1066_, v___x_1072_, v_e_960_, v___x_1070_);
v___x_1074_ = lean_ptr_addr(v___x_1073_);
v___x_1075_ = lean_ptr_addr(v___x_1070_);
v___x_1076_ = lean_usize_dec_eq(v___x_1074_, v___x_1075_);
if (v___x_1076_ == 0)
{
lean_object* v___x_1077_; 
lean_dec_ref_known(v_e_960_, 3);
v___x_1077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1077_, 0, v___x_1073_);
lean_ctor_set(v___x_1077_, 1, v_a_962_);
return v___x_1077_;
}
else
{
lean_object* v___x_1078_; 
lean_dec_ref(v___x_1073_);
lean_inc_ref(v_binderType_1062_);
v___x_1078_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_binderType_1062_, v_a_961_, v_a_962_);
if (lean_obj_tag(v___x_1078_) == 0)
{
lean_object* v_a_1079_; lean_object* v_a_1080_; lean_object* v___x_1081_; 
v_a_1079_ = lean_ctor_get(v___x_1078_, 0);
lean_inc(v_a_1079_);
v_a_1080_ = lean_ctor_get(v___x_1078_, 1);
lean_inc(v_a_1080_);
lean_dec_ref_known(v___x_1078_, 2);
lean_inc_ref(v_body_1063_);
v___x_1081_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_body_1063_, v_a_961_, v_a_1080_);
if (lean_obj_tag(v___x_1081_) == 0)
{
lean_object* v_a_1082_; lean_object* v_a_1083_; size_t v___x_1084_; size_t v___x_1085_; uint8_t v___x_1086_; 
v_a_1082_ = lean_ctor_get(v___x_1081_, 0);
lean_inc(v_a_1082_);
v_a_1083_ = lean_ctor_get(v___x_1081_, 1);
lean_inc(v_a_1083_);
lean_dec_ref_known(v___x_1081_, 2);
v___x_1084_ = lean_ptr_addr(v_binderType_1062_);
v___x_1085_ = lean_ptr_addr(v_a_1079_);
v___x_1086_ = lean_usize_dec_eq(v___x_1084_, v___x_1085_);
if (v___x_1086_ == 0)
{
lean_object* v___x_1087_; lean_object* v___x_1088_; 
lean_inc(v_binderName_1061_);
v___x_1087_ = l_Lean_Expr_forallE___override(v_binderName_1061_, v_a_1079_, v_a_1082_, v_binderInfo_1064_);
v___x_1088_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1087_, v_a_1083_);
return v___x_1088_;
}
else
{
size_t v___x_1089_; size_t v___x_1090_; uint8_t v___x_1091_; 
v___x_1089_ = lean_ptr_addr(v_body_1063_);
v___x_1090_ = lean_ptr_addr(v_a_1082_);
v___x_1091_ = lean_usize_dec_eq(v___x_1089_, v___x_1090_);
if (v___x_1091_ == 0)
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
lean_inc(v_binderName_1061_);
v___x_1092_ = l_Lean_Expr_forallE___override(v_binderName_1061_, v_a_1079_, v_a_1082_, v_binderInfo_1064_);
v___x_1093_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1092_, v_a_1083_);
return v___x_1093_;
}
else
{
uint8_t v___x_1094_; 
v___x_1094_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1064_, v_binderInfo_1064_);
if (v___x_1094_ == 0)
{
lean_object* v___x_1095_; lean_object* v___x_1096_; 
lean_inc(v_binderName_1061_);
v___x_1095_ = l_Lean_Expr_forallE___override(v_binderName_1061_, v_a_1079_, v_a_1082_, v_binderInfo_1064_);
v___x_1096_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1095_, v_a_1083_);
return v___x_1096_;
}
else
{
lean_object* v___x_1097_; 
lean_dec(v_a_1082_);
lean_dec(v_a_1079_);
lean_inc_ref(v_e_960_);
v___x_1097_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v_e_960_, v_a_1083_);
return v___x_1097_;
}
}
}
}
else
{
lean_dec(v_a_1079_);
lean_dec_ref_known(v_e_960_, 3);
return v___x_1081_;
}
}
else
{
lean_dec_ref_known(v_e_960_, 3);
return v___x_1078_;
}
}
}
}
case 8:
{
lean_object* v_declName_1098_; lean_object* v_type_1099_; lean_object* v_value_1100_; lean_object* v_body_1101_; uint8_t v_nondep_1102_; lean_object* v_map_1103_; lean_object* v_set_1104_; lean_object* v___x_1105_; 
v_declName_1098_ = lean_ctor_get(v_e_960_, 0);
v_type_1099_ = lean_ctor_get(v_e_960_, 1);
v_value_1100_ = lean_ctor_get(v_e_960_, 2);
v_body_1101_ = lean_ctor_get(v_e_960_, 3);
v_nondep_1102_ = lean_ctor_get_uint8(v_e_960_, sizeof(void*)*4 + 8);
v_map_1103_ = lean_ctor_get(v_a_962_, 0);
v_set_1104_ = lean_ctor_get(v_a_962_, 1);
v___x_1105_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(v_map_1103_, v_e_960_);
if (lean_obj_tag(v___x_1105_) == 1)
{
lean_object* v_val_1106_; lean_object* v___x_1107_; 
lean_dec_ref_known(v_e_960_, 4);
v_val_1106_ = lean_ctor_get(v___x_1105_, 0);
lean_inc(v_val_1106_);
lean_dec_ref_known(v___x_1105_, 1);
v___x_1107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1107_, 0, v_val_1106_);
lean_ctor_set(v___x_1107_, 1, v_a_962_);
return v___x_1107_;
}
else
{
lean_object* v___x_1108_; uint64_t v___x_1109_; size_t v___x_1110_; lean_object* v___x_1111_; size_t v___x_1112_; size_t v___x_1113_; uint8_t v___x_1114_; 
lean_dec(v___x_1105_);
v___x_1108_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1109_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_960_);
v___x_1110_ = lean_uint64_to_usize(v___x_1109_);
v___x_1111_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_set_1104_, v___x_1110_, v_e_960_, v___x_1108_);
v___x_1112_ = lean_ptr_addr(v___x_1111_);
v___x_1113_ = lean_ptr_addr(v___x_1108_);
v___x_1114_ = lean_usize_dec_eq(v___x_1112_, v___x_1113_);
if (v___x_1114_ == 0)
{
lean_object* v___x_1115_; 
lean_dec_ref_known(v_e_960_, 4);
v___x_1115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1115_, 0, v___x_1111_);
lean_ctor_set(v___x_1115_, 1, v_a_962_);
return v___x_1115_;
}
else
{
lean_object* v___x_1116_; 
lean_dec_ref(v___x_1111_);
lean_inc_ref(v_type_1099_);
v___x_1116_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_type_1099_, v_a_961_, v_a_962_);
if (lean_obj_tag(v___x_1116_) == 0)
{
lean_object* v_a_1117_; lean_object* v_a_1118_; lean_object* v___x_1119_; 
v_a_1117_ = lean_ctor_get(v___x_1116_, 0);
lean_inc(v_a_1117_);
v_a_1118_ = lean_ctor_get(v___x_1116_, 1);
lean_inc(v_a_1118_);
lean_dec_ref_known(v___x_1116_, 2);
lean_inc_ref(v_value_1100_);
v___x_1119_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_value_1100_, v_a_961_, v_a_1118_);
if (lean_obj_tag(v___x_1119_) == 0)
{
lean_object* v_a_1120_; lean_object* v_a_1121_; lean_object* v___x_1122_; 
v_a_1120_ = lean_ctor_get(v___x_1119_, 0);
lean_inc(v_a_1120_);
v_a_1121_ = lean_ctor_get(v___x_1119_, 1);
lean_inc(v_a_1121_);
lean_dec_ref_known(v___x_1119_, 2);
lean_inc_ref(v_body_1101_);
v___x_1122_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_body_1101_, v_a_961_, v_a_1121_);
if (lean_obj_tag(v___x_1122_) == 0)
{
lean_object* v_a_1123_; lean_object* v_a_1124_; size_t v___x_1125_; size_t v___x_1126_; uint8_t v___x_1127_; 
v_a_1123_ = lean_ctor_get(v___x_1122_, 0);
lean_inc(v_a_1123_);
v_a_1124_ = lean_ctor_get(v___x_1122_, 1);
lean_inc(v_a_1124_);
lean_dec_ref_known(v___x_1122_, 2);
v___x_1125_ = lean_ptr_addr(v_type_1099_);
v___x_1126_ = lean_ptr_addr(v_a_1117_);
v___x_1127_ = lean_usize_dec_eq(v___x_1125_, v___x_1126_);
if (v___x_1127_ == 0)
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
lean_inc(v_declName_1098_);
v___x_1128_ = l_Lean_Expr_letE___override(v_declName_1098_, v_a_1117_, v_a_1120_, v_a_1123_, v_nondep_1102_);
v___x_1129_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1128_, v_a_1124_);
return v___x_1129_;
}
else
{
size_t v___x_1130_; size_t v___x_1131_; uint8_t v___x_1132_; 
v___x_1130_ = lean_ptr_addr(v_value_1100_);
v___x_1131_ = lean_ptr_addr(v_a_1120_);
v___x_1132_ = lean_usize_dec_eq(v___x_1130_, v___x_1131_);
if (v___x_1132_ == 0)
{
lean_object* v___x_1133_; lean_object* v___x_1134_; 
lean_inc(v_declName_1098_);
v___x_1133_ = l_Lean_Expr_letE___override(v_declName_1098_, v_a_1117_, v_a_1120_, v_a_1123_, v_nondep_1102_);
v___x_1134_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1133_, v_a_1124_);
return v___x_1134_;
}
else
{
size_t v___x_1135_; size_t v___x_1136_; uint8_t v___x_1137_; 
v___x_1135_ = lean_ptr_addr(v_body_1101_);
v___x_1136_ = lean_ptr_addr(v_a_1123_);
v___x_1137_ = lean_usize_dec_eq(v___x_1135_, v___x_1136_);
if (v___x_1137_ == 0)
{
lean_object* v___x_1138_; lean_object* v___x_1139_; 
lean_inc(v_declName_1098_);
v___x_1138_ = l_Lean_Expr_letE___override(v_declName_1098_, v_a_1117_, v_a_1120_, v_a_1123_, v_nondep_1102_);
v___x_1139_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1138_, v_a_1124_);
return v___x_1139_;
}
else
{
lean_object* v___x_1140_; 
lean_dec(v_a_1123_);
lean_dec(v_a_1120_);
lean_dec(v_a_1117_);
lean_inc_ref(v_e_960_);
v___x_1140_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v_e_960_, v_a_1124_);
return v___x_1140_;
}
}
}
}
else
{
lean_dec(v_a_1120_);
lean_dec(v_a_1117_);
lean_dec_ref_known(v_e_960_, 4);
return v___x_1122_;
}
}
else
{
lean_dec(v_a_1117_);
lean_dec_ref_known(v_e_960_, 4);
return v___x_1119_;
}
}
else
{
lean_dec_ref_known(v_e_960_, 4);
return v___x_1116_;
}
}
}
}
case 10:
{
lean_object* v_data_1141_; lean_object* v_expr_1142_; lean_object* v_map_1143_; lean_object* v_set_1144_; lean_object* v___x_1145_; 
v_data_1141_ = lean_ctor_get(v_e_960_, 0);
v_expr_1142_ = lean_ctor_get(v_e_960_, 1);
v_map_1143_ = lean_ctor_get(v_a_962_, 0);
v_set_1144_ = lean_ctor_get(v_a_962_, 1);
v___x_1145_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(v_map_1143_, v_e_960_);
if (lean_obj_tag(v___x_1145_) == 1)
{
lean_object* v_val_1146_; lean_object* v___x_1147_; 
lean_dec_ref_known(v_e_960_, 2);
v_val_1146_ = lean_ctor_get(v___x_1145_, 0);
lean_inc(v_val_1146_);
lean_dec_ref_known(v___x_1145_, 1);
v___x_1147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1147_, 0, v_val_1146_);
lean_ctor_set(v___x_1147_, 1, v_a_962_);
return v___x_1147_;
}
else
{
lean_object* v___x_1148_; uint64_t v___x_1149_; size_t v___x_1150_; lean_object* v___x_1151_; size_t v___x_1152_; size_t v___x_1153_; uint8_t v___x_1154_; 
lean_dec(v___x_1145_);
v___x_1148_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1149_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_960_);
v___x_1150_ = lean_uint64_to_usize(v___x_1149_);
v___x_1151_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_set_1144_, v___x_1150_, v_e_960_, v___x_1148_);
v___x_1152_ = lean_ptr_addr(v___x_1151_);
v___x_1153_ = lean_ptr_addr(v___x_1148_);
v___x_1154_ = lean_usize_dec_eq(v___x_1152_, v___x_1153_);
if (v___x_1154_ == 0)
{
lean_object* v___x_1155_; 
lean_dec_ref_known(v_e_960_, 2);
v___x_1155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1155_, 0, v___x_1151_);
lean_ctor_set(v___x_1155_, 1, v_a_962_);
return v___x_1155_;
}
else
{
lean_object* v___x_1156_; 
lean_dec_ref(v___x_1151_);
lean_inc_ref(v_expr_1142_);
v___x_1156_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_expr_1142_, v_a_961_, v_a_962_);
if (lean_obj_tag(v___x_1156_) == 0)
{
lean_object* v_a_1157_; lean_object* v_a_1158_; size_t v___x_1159_; size_t v___x_1160_; uint8_t v___x_1161_; 
v_a_1157_ = lean_ctor_get(v___x_1156_, 0);
lean_inc(v_a_1157_);
v_a_1158_ = lean_ctor_get(v___x_1156_, 1);
lean_inc(v_a_1158_);
lean_dec_ref_known(v___x_1156_, 2);
v___x_1159_ = lean_ptr_addr(v_expr_1142_);
v___x_1160_ = lean_ptr_addr(v_a_1157_);
v___x_1161_ = lean_usize_dec_eq(v___x_1159_, v___x_1160_);
if (v___x_1161_ == 0)
{
lean_object* v___x_1162_; lean_object* v___x_1163_; 
lean_inc(v_data_1141_);
v___x_1162_ = l_Lean_Expr_mdata___override(v_data_1141_, v_a_1157_);
v___x_1163_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1162_, v_a_1158_);
return v___x_1163_;
}
else
{
lean_object* v___x_1164_; 
lean_dec(v_a_1157_);
lean_inc_ref(v_e_960_);
v___x_1164_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v_e_960_, v_a_1158_);
return v___x_1164_;
}
}
else
{
lean_dec_ref_known(v_e_960_, 2);
return v___x_1156_;
}
}
}
}
case 11:
{
lean_object* v_typeName_1165_; lean_object* v_idx_1166_; lean_object* v_struct_1167_; lean_object* v_map_1168_; lean_object* v_set_1169_; lean_object* v___x_1170_; 
v_typeName_1165_ = lean_ctor_get(v_e_960_, 0);
v_idx_1166_ = lean_ctor_get(v_e_960_, 1);
v_struct_1167_ = lean_ctor_get(v_e_960_, 2);
v_map_1168_ = lean_ctor_get(v_a_962_, 0);
v_set_1169_ = lean_ctor_get(v_a_962_, 1);
v___x_1170_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(v_map_1168_, v_e_960_);
if (lean_obj_tag(v___x_1170_) == 1)
{
lean_object* v_val_1171_; lean_object* v___x_1172_; 
lean_dec_ref_known(v_e_960_, 3);
v_val_1171_ = lean_ctor_get(v___x_1170_, 0);
lean_inc(v_val_1171_);
lean_dec_ref_known(v___x_1170_, 1);
v___x_1172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1172_, 0, v_val_1171_);
lean_ctor_set(v___x_1172_, 1, v_a_962_);
return v___x_1172_;
}
else
{
lean_object* v___x_1173_; uint64_t v___x_1174_; size_t v___x_1175_; lean_object* v___x_1176_; size_t v___x_1177_; size_t v___x_1178_; uint8_t v___x_1179_; 
lean_dec(v___x_1170_);
v___x_1173_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1174_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_960_);
v___x_1175_ = lean_uint64_to_usize(v___x_1174_);
v___x_1176_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_set_1169_, v___x_1175_, v_e_960_, v___x_1173_);
v___x_1177_ = lean_ptr_addr(v___x_1176_);
v___x_1178_ = lean_ptr_addr(v___x_1173_);
v___x_1179_ = lean_usize_dec_eq(v___x_1177_, v___x_1178_);
if (v___x_1179_ == 0)
{
lean_object* v___x_1180_; 
lean_dec_ref_known(v_e_960_, 3);
v___x_1180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1176_);
lean_ctor_set(v___x_1180_, 1, v_a_962_);
return v___x_1180_;
}
else
{
uint8_t v_checkProj_1181_; 
lean_dec_ref(v___x_1176_);
v_checkProj_1181_ = lean_ctor_get_uint8(v_a_961_, sizeof(void*)*1 + 1);
if (v_checkProj_1181_ == 0)
{
lean_object* v___x_1182_; 
lean_inc_ref(v_struct_1167_);
v___x_1182_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_struct_1167_, v_a_961_, v_a_962_);
if (lean_obj_tag(v___x_1182_) == 0)
{
lean_object* v_a_1183_; lean_object* v_a_1184_; size_t v___x_1185_; size_t v___x_1186_; uint8_t v___x_1187_; 
v_a_1183_ = lean_ctor_get(v___x_1182_, 0);
lean_inc(v_a_1183_);
v_a_1184_ = lean_ctor_get(v___x_1182_, 1);
lean_inc(v_a_1184_);
lean_dec_ref_known(v___x_1182_, 2);
v___x_1185_ = lean_ptr_addr(v_struct_1167_);
v___x_1186_ = lean_ptr_addr(v_a_1183_);
v___x_1187_ = lean_usize_dec_eq(v___x_1185_, v___x_1186_);
if (v___x_1187_ == 0)
{
lean_object* v___x_1188_; lean_object* v___x_1189_; 
lean_inc(v_idx_1166_);
lean_inc(v_typeName_1165_);
v___x_1188_ = l_Lean_Expr_proj___override(v_typeName_1165_, v_idx_1166_, v_a_1183_);
v___x_1189_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v___x_1188_, v_a_1184_);
return v___x_1189_;
}
else
{
lean_object* v___x_1190_; 
lean_dec(v_a_1183_);
lean_inc_ref(v_e_960_);
v___x_1190_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save___redArg(v_e_960_, v_e_960_, v_a_1184_);
return v___x_1190_;
}
}
else
{
lean_dec_ref_known(v_e_960_, 3);
return v___x_1182_;
}
}
else
{
lean_object* v___x_1191_; lean_object* v___x_1192_; 
lean_dec_ref_known(v_e_960_, 3);
v___x_1191_ = lean_box(0);
v___x_1192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1192_, 0, v___x_1191_);
lean_ctor_set(v___x_1192_, 1, v_a_962_);
return v___x_1192_;
}
}
}
}
default: 
{
lean_object* v_map_1193_; lean_object* v_set_1194_; lean_object* v___x_1195_; 
v_map_1193_ = lean_ctor_get(v_a_962_, 0);
v_set_1194_ = lean_ctor_get(v_a_962_, 1);
v___x_1195_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___redArg(v_set_1194_, v_e_960_);
if (lean_obj_tag(v___x_1195_) == 0)
{
lean_object* v___x_1197_; uint8_t v_isShared_1198_; uint8_t v_isSharedCheck_1205_; 
lean_inc_ref(v_set_1194_);
lean_inc_ref(v_map_1193_);
v_isSharedCheck_1205_ = !lean_is_exclusive(v_a_962_);
if (v_isSharedCheck_1205_ == 0)
{
lean_object* v_unused_1206_; lean_object* v_unused_1207_; 
v_unused_1206_ = lean_ctor_get(v_a_962_, 1);
lean_dec(v_unused_1206_);
v_unused_1207_ = lean_ctor_get(v_a_962_, 0);
lean_dec(v_unused_1207_);
v___x_1197_ = v_a_962_;
v_isShared_1198_ = v_isSharedCheck_1205_;
goto v_resetjp_1196_;
}
else
{
lean_dec(v_a_962_);
v___x_1197_ = lean_box(0);
v_isShared_1198_ = v_isSharedCheck_1205_;
goto v_resetjp_1196_;
}
v_resetjp_1196_:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1202_; 
v___x_1199_ = lean_box(0);
lean_inc_ref(v_e_960_);
v___x_1200_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2___redArg(v_set_1194_, v_e_960_, v___x_1199_);
if (v_isShared_1198_ == 0)
{
lean_ctor_set(v___x_1197_, 1, v___x_1200_);
v___x_1202_ = v___x_1197_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1204_; 
v_reuseFailAlloc_1204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1204_, 0, v_map_1193_);
lean_ctor_set(v_reuseFailAlloc_1204_, 1, v___x_1200_);
v___x_1202_ = v_reuseFailAlloc_1204_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
lean_object* v___x_1203_; 
v___x_1203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1203_, 0, v_e_960_);
lean_ctor_set(v___x_1203_, 1, v___x_1202_);
return v___x_1203_;
}
}
}
else
{
lean_object* v_val_1208_; lean_object* v_fst_1209_; lean_object* v___x_1211_; uint8_t v_isShared_1212_; uint8_t v_isSharedCheck_1216_; 
lean_dec_ref(v_e_960_);
v_val_1208_ = lean_ctor_get(v___x_1195_, 0);
lean_inc(v_val_1208_);
lean_dec_ref_known(v___x_1195_, 1);
v_fst_1209_ = lean_ctor_get(v_val_1208_, 0);
v_isSharedCheck_1216_ = !lean_is_exclusive(v_val_1208_);
if (v_isSharedCheck_1216_ == 0)
{
lean_object* v_unused_1217_; 
v_unused_1217_ = lean_ctor_get(v_val_1208_, 1);
lean_dec(v_unused_1217_);
v___x_1211_ = v_val_1208_;
v_isShared_1212_ = v_isSharedCheck_1216_;
goto v_resetjp_1210_;
}
else
{
lean_inc(v_fst_1209_);
lean_dec(v_val_1208_);
v___x_1211_ = lean_box(0);
v_isShared_1212_ = v_isSharedCheck_1216_;
goto v_resetjp_1210_;
}
v_resetjp_1210_:
{
lean_object* v___x_1214_; 
if (v_isShared_1212_ == 0)
{
lean_ctor_set(v___x_1211_, 1, v_a_962_);
v___x_1214_ = v___x_1211_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v_fst_1209_);
lean_ctor_set(v_reuseFailAlloc_1215_, 1, v_a_962_);
v___x_1214_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
return v___x_1214_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go___boxed(lean_object* v_e_1218_, lean_object* v_a_1219_, lean_object* v_a_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_e_1218_, v_a_1219_, v_a_1220_);
lean_dec_ref(v_a_1219_);
return v_res_1221_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0(lean_object* v_00_u03b2_1222_, lean_object* v_x_1223_, lean_object* v_x_1224_){
_start:
{
lean_object* v___x_1225_; 
v___x_1225_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___redArg(v_x_1223_, v_x_1224_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0___boxed(lean_object* v_00_u03b2_1226_, lean_object* v_x_1227_, lean_object* v_x_1228_){
_start:
{
lean_object* v_res_1229_; 
v_res_1229_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0(v_00_u03b2_1226_, v_x_1227_, v_x_1228_);
lean_dec_ref(v_x_1228_);
lean_dec_ref(v_x_1227_);
return v_res_1229_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1(lean_object* v_00_u03b2_1230_, lean_object* v_m_1231_, lean_object* v_a_1232_){
_start:
{
lean_object* v___x_1233_; 
v___x_1233_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___redArg(v_m_1231_, v_a_1232_);
return v___x_1233_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1___boxed(lean_object* v_00_u03b2_1234_, lean_object* v_m_1235_, lean_object* v_a_1236_){
_start:
{
lean_object* v_res_1237_; 
v_res_1237_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1(v_00_u03b2_1234_, v_m_1235_, v_a_1236_);
lean_dec_ref(v_a_1236_);
lean_dec_ref(v_m_1235_);
return v_res_1237_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0(lean_object* v_00_u03b2_1238_, lean_object* v_x_1239_, size_t v_x_1240_, lean_object* v_x_1241_){
_start:
{
lean_object* v___x_1242_; 
v___x_1242_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0___redArg(v_x_1239_, v_x_1240_, v_x_1241_);
return v___x_1242_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1243_, lean_object* v_x_1244_, lean_object* v_x_1245_, lean_object* v_x_1246_){
_start:
{
size_t v_x_11466__boxed_1247_; lean_object* v_res_1248_; 
v_x_11466__boxed_1247_ = lean_unbox_usize(v_x_1245_);
lean_dec(v_x_1245_);
v_res_1248_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0(v_00_u03b2_1243_, v_x_1244_, v_x_11466__boxed_1247_, v_x_1246_);
lean_dec_ref(v_x_1246_);
lean_dec_ref(v_x_1244_);
return v_res_1248_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2(lean_object* v_00_u03b2_1249_, lean_object* v_a_1250_, lean_object* v_x_1251_){
_start:
{
lean_object* v___x_1252_; 
v___x_1252_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2___redArg(v_a_1250_, v_x_1251_);
return v___x_1252_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1253_, lean_object* v_a_1254_, lean_object* v_x_1255_){
_start:
{
lean_object* v_res_1256_; 
v_res_1256_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__1_spec__2(v_00_u03b2_1253_, v_a_1254_, v_x_1255_);
lean_dec(v_x_1255_);
lean_dec_ref(v_a_1254_);
return v_res_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1257_, lean_object* v_keys_1258_, lean_object* v_vals_1259_, lean_object* v_heq_1260_, lean_object* v_i_1261_, lean_object* v_k_1262_){
_start:
{
lean_object* v___x_1263_; 
v___x_1263_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___redArg(v_keys_1258_, v_vals_1259_, v_i_1261_, v_k_1262_);
return v___x_1263_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1264_, lean_object* v_keys_1265_, lean_object* v_vals_1266_, lean_object* v_heq_1267_, lean_object* v_i_1268_, lean_object* v_k_1269_){
_start:
{
lean_object* v_res_1270_; 
v_res_1270_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go_spec__0_spec__0_spec__1(v_00_u03b2_1264_, v_keys_1265_, v_vals_1266_, v_heq_1267_, v_i_1268_, v_k_1269_);
lean_dec_ref(v_k_1269_);
lean_dec_ref(v_vals_1266_);
lean_dec_ref(v_keys_1265_);
return v_res_1270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_shareCommonAlpha(lean_object* v_e_1271_, lean_object* v_cache_1272_, lean_object* v_ctx_1273_, lean_object* v_s_1274_){
_start:
{
lean_object* v___f_1275_; lean_object* v___f_1276_; lean_object* v___x_1277_; 
v___f_1275_ = ((lean_object*)(l_Lean_Meta_Sym_instBEqAlphaKey___closed__0));
v___f_1276_ = ((lean_object*)(l_Lean_Meta_Sym_instHashableAlphaKey___closed__0));
lean_inc_ref(v_e_1271_);
v___x_1277_ = l_Lean_PersistentHashMap_findEntry_x3f___redArg(v___f_1275_, v___f_1276_, v_s_1274_, v_e_1271_);
if (lean_obj_tag(v___x_1277_) == 0)
{
lean_object* v___x_1278_; lean_object* v___x_1279_; 
v___x_1278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1278_, 0, v_cache_1272_);
lean_ctor_set(v___x_1278_, 1, v_s_1274_);
v___x_1279_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_go(v_e_1271_, v_ctx_1273_, v___x_1278_);
if (lean_obj_tag(v___x_1279_) == 0)
{
lean_object* v_a_1280_; lean_object* v_a_1281_; lean_object* v___x_1283_; uint8_t v_isShared_1284_; uint8_t v_isSharedCheck_1289_; 
v_a_1280_ = lean_ctor_get(v___x_1279_, 1);
v_a_1281_ = lean_ctor_get(v___x_1279_, 0);
v_isSharedCheck_1289_ = !lean_is_exclusive(v___x_1279_);
if (v_isSharedCheck_1289_ == 0)
{
v___x_1283_ = v___x_1279_;
v_isShared_1284_ = v_isSharedCheck_1289_;
goto v_resetjp_1282_;
}
else
{
lean_inc(v_a_1280_);
lean_inc(v_a_1281_);
lean_dec(v___x_1279_);
v___x_1283_ = lean_box(0);
v_isShared_1284_ = v_isSharedCheck_1289_;
goto v_resetjp_1282_;
}
v_resetjp_1282_:
{
lean_object* v_set_1285_; lean_object* v___x_1287_; 
v_set_1285_ = lean_ctor_get(v_a_1280_, 1);
lean_inc_ref(v_set_1285_);
lean_dec(v_a_1280_);
if (v_isShared_1284_ == 0)
{
lean_ctor_set(v___x_1283_, 1, v_set_1285_);
v___x_1287_ = v___x_1283_;
goto v_reusejp_1286_;
}
else
{
lean_object* v_reuseFailAlloc_1288_; 
v_reuseFailAlloc_1288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1288_, 0, v_a_1281_);
lean_ctor_set(v_reuseFailAlloc_1288_, 1, v_set_1285_);
v___x_1287_ = v_reuseFailAlloc_1288_;
goto v_reusejp_1286_;
}
v_reusejp_1286_:
{
return v___x_1287_;
}
}
}
else
{
lean_object* v_a_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1299_; 
v_a_1290_ = lean_ctor_get(v___x_1279_, 1);
v_isSharedCheck_1299_ = !lean_is_exclusive(v___x_1279_);
if (v_isSharedCheck_1299_ == 0)
{
lean_object* v_unused_1300_; 
v_unused_1300_ = lean_ctor_get(v___x_1279_, 0);
lean_dec(v_unused_1300_);
v___x_1292_ = v___x_1279_;
v_isShared_1293_ = v_isSharedCheck_1299_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_a_1290_);
lean_dec(v___x_1279_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1299_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v_map_1294_; lean_object* v_set_1295_; lean_object* v___x_1297_; 
v_map_1294_ = lean_ctor_get(v_a_1290_, 0);
lean_inc_ref(v_map_1294_);
v_set_1295_ = lean_ctor_get(v_a_1290_, 1);
lean_inc_ref(v_set_1295_);
lean_dec(v_a_1290_);
if (v_isShared_1293_ == 0)
{
lean_ctor_set(v___x_1292_, 1, v_set_1295_);
lean_ctor_set(v___x_1292_, 0, v_map_1294_);
v___x_1297_ = v___x_1292_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v_map_1294_);
lean_ctor_set(v_reuseFailAlloc_1298_, 1, v_set_1295_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
return v___x_1297_;
}
}
}
}
else
{
lean_object* v_val_1301_; lean_object* v_fst_1302_; lean_object* v___x_1304_; uint8_t v_isShared_1305_; uint8_t v_isSharedCheck_1309_; 
lean_dec_ref(v_cache_1272_);
lean_dec_ref(v_e_1271_);
v_val_1301_ = lean_ctor_get(v___x_1277_, 0);
lean_inc(v_val_1301_);
lean_dec_ref_known(v___x_1277_, 1);
v_fst_1302_ = lean_ctor_get(v_val_1301_, 0);
v_isSharedCheck_1309_ = !lean_is_exclusive(v_val_1301_);
if (v_isSharedCheck_1309_ == 0)
{
lean_object* v_unused_1310_; 
v_unused_1310_ = lean_ctor_get(v_val_1301_, 1);
lean_dec(v_unused_1310_);
v___x_1304_ = v_val_1301_;
v_isShared_1305_ = v_isSharedCheck_1309_;
goto v_resetjp_1303_;
}
else
{
lean_inc(v_fst_1302_);
lean_dec(v_val_1301_);
v___x_1304_ = lean_box(0);
v_isShared_1305_ = v_isSharedCheck_1309_;
goto v_resetjp_1303_;
}
v_resetjp_1303_:
{
lean_object* v___x_1307_; 
if (v_isShared_1305_ == 0)
{
lean_ctor_set(v___x_1304_, 1, v_s_1274_);
v___x_1307_ = v___x_1304_;
goto v_reusejp_1306_;
}
else
{
lean_object* v_reuseFailAlloc_1308_; 
v_reuseFailAlloc_1308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1308_, 0, v_fst_1302_);
lean_ctor_set(v_reuseFailAlloc_1308_, 1, v_s_1274_);
v___x_1307_ = v_reuseFailAlloc_1308_;
goto v_reusejp_1306_;
}
v_reusejp_1306_:
{
return v___x_1307_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_shareCommonAlpha___boxed(lean_object* v_e_1311_, lean_object* v_cache_1312_, lean_object* v_ctx_1313_, lean_object* v_s_1314_){
_start:
{
lean_object* v_res_1315_; 
v_res_1315_ = l_Lean_Meta_Sym_shareCommonAlpha(v_e_1311_, v_cache_1312_, v_ctx_1313_, v_s_1314_);
lean_dec_ref(v_ctx_1313_);
return v_res_1315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(lean_object* v_e_1316_, lean_object* v_a_1317_){
_start:
{
lean_object* v___x_1318_; uint64_t v___x_1319_; size_t v___x_1320_; lean_object* v___x_1321_; size_t v___x_1322_; size_t v___x_1323_; uint8_t v___x_1324_; 
v___x_1318_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1319_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_1316_);
v___x_1320_ = lean_uint64_to_usize(v___x_1319_);
v___x_1321_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_a_1317_, v___x_1320_, v_e_1316_, v___x_1318_);
v___x_1322_ = lean_ptr_addr(v___x_1321_);
v___x_1323_ = lean_ptr_addr(v___x_1318_);
v___x_1324_ = lean_usize_dec_eq(v___x_1322_, v___x_1323_);
if (v___x_1324_ == 0)
{
lean_object* v___x_1325_; 
lean_dec_ref(v_e_1316_);
v___x_1325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1325_, 0, v___x_1321_);
lean_ctor_set(v___x_1325_, 1, v_a_1317_);
return v___x_1325_;
}
else
{
lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; 
lean_dec_ref(v___x_1321_);
v___x_1326_ = lean_box(0);
lean_inc_ref(v_e_1316_);
v___x_1327_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2___redArg(v_a_1317_, v_e_1316_, v___x_1326_);
v___x_1328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1328_, 0, v_e_1316_);
lean_ctor_set(v___x_1328_, 1, v___x_1327_);
return v___x_1328_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc(lean_object* v_e_1329_, lean_object* v_a_1330_, lean_object* v_a_1331_){
_start:
{
lean_object* v___x_1332_; 
v___x_1332_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v_e_1329_, v_a_1331_);
return v___x_1332_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___boxed(lean_object* v_e_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_){
_start:
{
lean_object* v_res_1336_; 
v_res_1336_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc(v_e_1333_, v_a_1334_, v_a_1335_);
lean_dec_ref(v_a_1334_);
return v_res_1336_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visitInc(lean_object* v_e_1337_, lean_object* v_k_1338_, lean_object* v_a_1339_, lean_object* v_a_1340_){
_start:
{
lean_object* v___f_1341_; lean_object* v___x_1342_; uint64_t v___x_1343_; size_t v___x_1344_; lean_object* v___x_1345_; size_t v___x_1346_; size_t v___x_1347_; uint8_t v___x_1348_; 
v___f_1341_ = ((lean_object*)(l_Lean_Meta_Sym_instBEqAlphaKey___closed__0));
v___x_1342_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1343_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_1337_);
v___x_1344_ = lean_uint64_to_usize(v___x_1343_);
lean_inc_ref(v_a_1340_);
v___x_1345_ = l_Lean_PersistentHashMap_findKeyDAux___redArg(v___f_1341_, v_a_1340_, v___x_1344_, v_e_1337_, v___x_1342_);
v___x_1346_ = lean_ptr_addr(v___x_1345_);
v___x_1347_ = lean_ptr_addr(v___x_1342_);
v___x_1348_ = lean_usize_dec_eq(v___x_1346_, v___x_1347_);
if (v___x_1348_ == 0)
{
lean_object* v___x_1349_; 
lean_dec_ref(v_k_1338_);
v___x_1349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1349_, 0, v___x_1345_);
lean_ctor_set(v___x_1349_, 1, v_a_1340_);
return v___x_1349_;
}
else
{
lean_object* v___x_1350_; 
lean_dec(v___x_1345_);
lean_inc_ref(v_a_1339_);
v___x_1350_ = lean_apply_2(v_k_1338_, v_a_1339_, v_a_1340_);
if (lean_obj_tag(v___x_1350_) == 0)
{
lean_object* v_a_1351_; lean_object* v_a_1352_; lean_object* v___x_1353_; 
v_a_1351_ = lean_ctor_get(v___x_1350_, 0);
lean_inc(v_a_1351_);
v_a_1352_ = lean_ctor_get(v___x_1350_, 1);
lean_inc(v_a_1352_);
lean_dec_ref_known(v___x_1350_, 2);
v___x_1353_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v_a_1351_, v_a_1352_);
return v___x_1353_;
}
else
{
return v___x_1350_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visitInc___boxed(lean_object* v_e_1354_, lean_object* v_k_1355_, lean_object* v_a_1356_, lean_object* v_a_1357_){
_start:
{
lean_object* v_res_1358_; 
v_res_1358_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_visitInc(v_e_1354_, v_k_1355_, v_a_1356_, v_a_1357_);
lean_dec_ref(v_a_1356_);
return v_res_1358_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__0(void){
_start:
{
lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1359_ = lean_box(0);
v___x_1360_ = lean_unsigned_to_nat(16u);
v___x_1361_ = lean_mk_array(v___x_1360_, v___x_1359_);
return v___x_1361_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__1(void){
_start:
{
lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; 
v___x_1362_ = lean_obj_once(&l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__0, &l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__0_once, _init_l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__0);
v___x_1363_ = lean_unsigned_to_nat(0u);
v___x_1364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1364_, 0, v___x_1363_);
lean_ctor_set(v___x_1364_, 1, v___x_1362_);
return v___x_1364_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(lean_object* v_e_1365_, lean_object* v_a_1366_, lean_object* v_a_1367_){
_start:
{
switch(lean_obj_tag(v_e_1365_))
{
case 4:
{
lean_object* v_declName_1368_; lean_object* v___x_1369_; uint64_t v___x_1370_; size_t v___x_1371_; lean_object* v___x_1372_; size_t v___x_1373_; size_t v___x_1374_; uint8_t v___x_1375_; 
v_declName_1368_ = lean_ctor_get(v_e_1365_, 0);
v___x_1369_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1370_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_1365_);
v___x_1371_ = lean_uint64_to_usize(v___x_1370_);
v___x_1372_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_a_1367_, v___x_1371_, v_e_1365_, v___x_1369_);
v___x_1373_ = lean_ptr_addr(v___x_1372_);
v___x_1374_ = lean_ptr_addr(v___x_1369_);
v___x_1375_ = lean_usize_dec_eq(v___x_1373_, v___x_1374_);
if (v___x_1375_ == 0)
{
lean_object* v___x_1376_; 
lean_dec_ref_known(v_e_1365_, 2);
v___x_1376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1376_, 0, v___x_1372_);
lean_ctor_set(v___x_1376_, 1, v_a_1367_);
return v___x_1376_;
}
else
{
uint8_t v___x_1377_; 
lean_dec_ref(v___x_1372_);
lean_inc(v_declName_1368_);
lean_inc_ref(v_a_1366_);
v___x_1377_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_isReducible(v_a_1366_, v_declName_1368_);
if (v___x_1377_ == 0)
{
lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; 
v___x_1378_ = lean_box(0);
lean_inc_ref(v_e_1365_);
v___x_1379_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__2___redArg(v_a_1367_, v_e_1365_, v___x_1378_);
v___x_1380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1380_, 0, v_e_1365_);
lean_ctor_set(v___x_1380_, 1, v___x_1379_);
return v___x_1380_;
}
else
{
lean_object* v___x_1381_; lean_object* v___x_1382_; 
lean_dec_ref_known(v_e_1365_, 2);
v___x_1381_ = lean_obj_once(&l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__1, &l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__1_once, _init_l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__1);
v___x_1382_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1382_, 0, v___x_1381_);
lean_ctor_set(v___x_1382_, 1, v_a_1367_);
return v___x_1382_;
}
}
}
case 5:
{
lean_object* v_fn_1383_; lean_object* v_arg_1384_; lean_object* v___x_1385_; uint64_t v___x_1386_; size_t v___x_1387_; lean_object* v___x_1388_; size_t v___x_1389_; size_t v___x_1390_; uint8_t v___x_1391_; 
v_fn_1383_ = lean_ctor_get(v_e_1365_, 0);
v_arg_1384_ = lean_ctor_get(v_e_1365_, 1);
v___x_1385_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1386_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_1365_);
v___x_1387_ = lean_uint64_to_usize(v___x_1386_);
v___x_1388_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_a_1367_, v___x_1387_, v_e_1365_, v___x_1385_);
v___x_1389_ = lean_ptr_addr(v___x_1388_);
v___x_1390_ = lean_ptr_addr(v___x_1385_);
v___x_1391_ = lean_usize_dec_eq(v___x_1389_, v___x_1390_);
if (v___x_1391_ == 0)
{
lean_object* v___x_1392_; 
lean_dec_ref_known(v_e_1365_, 2);
v___x_1392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1392_, 0, v___x_1388_);
lean_ctor_set(v___x_1392_, 1, v_a_1367_);
return v___x_1392_;
}
else
{
lean_object* v___x_1393_; 
lean_dec_ref(v___x_1388_);
lean_inc_ref(v_fn_1383_);
v___x_1393_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_fn_1383_, v_a_1366_, v_a_1367_);
if (lean_obj_tag(v___x_1393_) == 0)
{
lean_object* v_a_1394_; lean_object* v_a_1395_; lean_object* v___x_1396_; 
v_a_1394_ = lean_ctor_get(v___x_1393_, 0);
lean_inc(v_a_1394_);
v_a_1395_ = lean_ctor_get(v___x_1393_, 1);
lean_inc(v_a_1395_);
lean_dec_ref_known(v___x_1393_, 2);
lean_inc_ref(v_arg_1384_);
v___x_1396_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_arg_1384_, v_a_1366_, v_a_1395_);
if (lean_obj_tag(v___x_1396_) == 0)
{
lean_object* v_a_1397_; lean_object* v_a_1398_; size_t v___x_1399_; size_t v___x_1400_; uint8_t v___x_1401_; 
v_a_1397_ = lean_ctor_get(v___x_1396_, 0);
lean_inc(v_a_1397_);
v_a_1398_ = lean_ctor_get(v___x_1396_, 1);
lean_inc(v_a_1398_);
lean_dec_ref_known(v___x_1396_, 2);
v___x_1399_ = lean_ptr_addr(v_fn_1383_);
v___x_1400_ = lean_ptr_addr(v_a_1394_);
v___x_1401_ = lean_usize_dec_eq(v___x_1399_, v___x_1400_);
if (v___x_1401_ == 0)
{
lean_object* v___x_1402_; lean_object* v___x_1403_; 
lean_dec_ref_known(v_e_1365_, 2);
v___x_1402_ = l_Lean_Expr_app___override(v_a_1394_, v_a_1397_);
v___x_1403_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1402_, v_a_1398_);
return v___x_1403_;
}
else
{
size_t v___x_1404_; size_t v___x_1405_; uint8_t v___x_1406_; 
v___x_1404_ = lean_ptr_addr(v_arg_1384_);
v___x_1405_ = lean_ptr_addr(v_a_1397_);
v___x_1406_ = lean_usize_dec_eq(v___x_1404_, v___x_1405_);
if (v___x_1406_ == 0)
{
lean_object* v___x_1407_; lean_object* v___x_1408_; 
lean_dec_ref_known(v_e_1365_, 2);
v___x_1407_ = l_Lean_Expr_app___override(v_a_1394_, v_a_1397_);
v___x_1408_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1407_, v_a_1398_);
return v___x_1408_;
}
else
{
lean_object* v___x_1409_; 
lean_dec(v_a_1397_);
lean_dec(v_a_1394_);
v___x_1409_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v_e_1365_, v_a_1398_);
return v___x_1409_;
}
}
}
else
{
lean_dec(v_a_1394_);
lean_dec_ref_known(v_e_1365_, 2);
return v___x_1396_;
}
}
else
{
lean_dec_ref_known(v_e_1365_, 2);
return v___x_1393_;
}
}
}
case 6:
{
lean_object* v_binderName_1410_; lean_object* v_binderType_1411_; lean_object* v_body_1412_; uint8_t v_binderInfo_1413_; lean_object* v___x_1414_; uint64_t v___x_1415_; size_t v___x_1416_; lean_object* v___x_1417_; size_t v___x_1418_; size_t v___x_1419_; uint8_t v___x_1420_; 
v_binderName_1410_ = lean_ctor_get(v_e_1365_, 0);
v_binderType_1411_ = lean_ctor_get(v_e_1365_, 1);
v_body_1412_ = lean_ctor_get(v_e_1365_, 2);
v_binderInfo_1413_ = lean_ctor_get_uint8(v_e_1365_, sizeof(void*)*3 + 8);
v___x_1414_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1415_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_1365_);
v___x_1416_ = lean_uint64_to_usize(v___x_1415_);
v___x_1417_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_a_1367_, v___x_1416_, v_e_1365_, v___x_1414_);
v___x_1418_ = lean_ptr_addr(v___x_1417_);
v___x_1419_ = lean_ptr_addr(v___x_1414_);
v___x_1420_ = lean_usize_dec_eq(v___x_1418_, v___x_1419_);
if (v___x_1420_ == 0)
{
lean_object* v___x_1421_; 
lean_dec_ref_known(v_e_1365_, 3);
v___x_1421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1421_, 0, v___x_1417_);
lean_ctor_set(v___x_1421_, 1, v_a_1367_);
return v___x_1421_;
}
else
{
lean_object* v___x_1422_; 
lean_dec_ref(v___x_1417_);
lean_inc_ref(v_binderType_1411_);
v___x_1422_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_binderType_1411_, v_a_1366_, v_a_1367_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v_a_1423_; lean_object* v_a_1424_; lean_object* v___x_1425_; 
v_a_1423_ = lean_ctor_get(v___x_1422_, 0);
lean_inc(v_a_1423_);
v_a_1424_ = lean_ctor_get(v___x_1422_, 1);
lean_inc(v_a_1424_);
lean_dec_ref_known(v___x_1422_, 2);
lean_inc_ref(v_body_1412_);
v___x_1425_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_body_1412_, v_a_1366_, v_a_1424_);
if (lean_obj_tag(v___x_1425_) == 0)
{
lean_object* v_a_1426_; lean_object* v_a_1427_; size_t v___x_1428_; size_t v___x_1429_; uint8_t v___x_1430_; 
v_a_1426_ = lean_ctor_get(v___x_1425_, 0);
lean_inc(v_a_1426_);
v_a_1427_ = lean_ctor_get(v___x_1425_, 1);
lean_inc(v_a_1427_);
lean_dec_ref_known(v___x_1425_, 2);
v___x_1428_ = lean_ptr_addr(v_binderType_1411_);
v___x_1429_ = lean_ptr_addr(v_a_1423_);
v___x_1430_ = lean_usize_dec_eq(v___x_1428_, v___x_1429_);
if (v___x_1430_ == 0)
{
lean_object* v___x_1431_; lean_object* v___x_1432_; 
lean_inc(v_binderName_1410_);
lean_dec_ref_known(v_e_1365_, 3);
v___x_1431_ = l_Lean_Expr_lam___override(v_binderName_1410_, v_a_1423_, v_a_1426_, v_binderInfo_1413_);
v___x_1432_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1431_, v_a_1427_);
return v___x_1432_;
}
else
{
size_t v___x_1433_; size_t v___x_1434_; uint8_t v___x_1435_; 
v___x_1433_ = lean_ptr_addr(v_body_1412_);
v___x_1434_ = lean_ptr_addr(v_a_1426_);
v___x_1435_ = lean_usize_dec_eq(v___x_1433_, v___x_1434_);
if (v___x_1435_ == 0)
{
lean_object* v___x_1436_; lean_object* v___x_1437_; 
lean_inc(v_binderName_1410_);
lean_dec_ref_known(v_e_1365_, 3);
v___x_1436_ = l_Lean_Expr_lam___override(v_binderName_1410_, v_a_1423_, v_a_1426_, v_binderInfo_1413_);
v___x_1437_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1436_, v_a_1427_);
return v___x_1437_;
}
else
{
uint8_t v___x_1438_; 
v___x_1438_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1413_, v_binderInfo_1413_);
if (v___x_1438_ == 0)
{
lean_object* v___x_1439_; lean_object* v___x_1440_; 
lean_inc(v_binderName_1410_);
lean_dec_ref_known(v_e_1365_, 3);
v___x_1439_ = l_Lean_Expr_lam___override(v_binderName_1410_, v_a_1423_, v_a_1426_, v_binderInfo_1413_);
v___x_1440_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1439_, v_a_1427_);
return v___x_1440_;
}
else
{
lean_object* v___x_1441_; 
lean_dec(v_a_1426_);
lean_dec(v_a_1423_);
v___x_1441_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v_e_1365_, v_a_1427_);
return v___x_1441_;
}
}
}
}
else
{
lean_dec(v_a_1423_);
lean_dec_ref_known(v_e_1365_, 3);
return v___x_1425_;
}
}
else
{
lean_dec_ref_known(v_e_1365_, 3);
return v___x_1422_;
}
}
}
case 7:
{
lean_object* v_binderName_1442_; lean_object* v_binderType_1443_; lean_object* v_body_1444_; uint8_t v_binderInfo_1445_; lean_object* v___x_1446_; uint64_t v___x_1447_; size_t v___x_1448_; lean_object* v___x_1449_; size_t v___x_1450_; size_t v___x_1451_; uint8_t v___x_1452_; 
v_binderName_1442_ = lean_ctor_get(v_e_1365_, 0);
v_binderType_1443_ = lean_ctor_get(v_e_1365_, 1);
v_body_1444_ = lean_ctor_get(v_e_1365_, 2);
v_binderInfo_1445_ = lean_ctor_get_uint8(v_e_1365_, sizeof(void*)*3 + 8);
v___x_1446_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1447_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_1365_);
v___x_1448_ = lean_uint64_to_usize(v___x_1447_);
v___x_1449_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_a_1367_, v___x_1448_, v_e_1365_, v___x_1446_);
v___x_1450_ = lean_ptr_addr(v___x_1449_);
v___x_1451_ = lean_ptr_addr(v___x_1446_);
v___x_1452_ = lean_usize_dec_eq(v___x_1450_, v___x_1451_);
if (v___x_1452_ == 0)
{
lean_object* v___x_1453_; 
lean_dec_ref_known(v_e_1365_, 3);
v___x_1453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1453_, 0, v___x_1449_);
lean_ctor_set(v___x_1453_, 1, v_a_1367_);
return v___x_1453_;
}
else
{
lean_object* v___x_1454_; 
lean_dec_ref(v___x_1449_);
lean_inc_ref(v_binderType_1443_);
v___x_1454_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_binderType_1443_, v_a_1366_, v_a_1367_);
if (lean_obj_tag(v___x_1454_) == 0)
{
lean_object* v_a_1455_; lean_object* v_a_1456_; lean_object* v___x_1457_; 
v_a_1455_ = lean_ctor_get(v___x_1454_, 0);
lean_inc(v_a_1455_);
v_a_1456_ = lean_ctor_get(v___x_1454_, 1);
lean_inc(v_a_1456_);
lean_dec_ref_known(v___x_1454_, 2);
lean_inc_ref(v_body_1444_);
v___x_1457_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_body_1444_, v_a_1366_, v_a_1456_);
if (lean_obj_tag(v___x_1457_) == 0)
{
lean_object* v_a_1458_; lean_object* v_a_1459_; size_t v___x_1460_; size_t v___x_1461_; uint8_t v___x_1462_; 
v_a_1458_ = lean_ctor_get(v___x_1457_, 0);
lean_inc(v_a_1458_);
v_a_1459_ = lean_ctor_get(v___x_1457_, 1);
lean_inc(v_a_1459_);
lean_dec_ref_known(v___x_1457_, 2);
v___x_1460_ = lean_ptr_addr(v_binderType_1443_);
v___x_1461_ = lean_ptr_addr(v_a_1455_);
v___x_1462_ = lean_usize_dec_eq(v___x_1460_, v___x_1461_);
if (v___x_1462_ == 0)
{
lean_object* v___x_1463_; lean_object* v___x_1464_; 
lean_inc(v_binderName_1442_);
lean_dec_ref_known(v_e_1365_, 3);
v___x_1463_ = l_Lean_Expr_forallE___override(v_binderName_1442_, v_a_1455_, v_a_1458_, v_binderInfo_1445_);
v___x_1464_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1463_, v_a_1459_);
return v___x_1464_;
}
else
{
size_t v___x_1465_; size_t v___x_1466_; uint8_t v___x_1467_; 
v___x_1465_ = lean_ptr_addr(v_body_1444_);
v___x_1466_ = lean_ptr_addr(v_a_1458_);
v___x_1467_ = lean_usize_dec_eq(v___x_1465_, v___x_1466_);
if (v___x_1467_ == 0)
{
lean_object* v___x_1468_; lean_object* v___x_1469_; 
lean_inc(v_binderName_1442_);
lean_dec_ref_known(v_e_1365_, 3);
v___x_1468_ = l_Lean_Expr_forallE___override(v_binderName_1442_, v_a_1455_, v_a_1458_, v_binderInfo_1445_);
v___x_1469_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1468_, v_a_1459_);
return v___x_1469_;
}
else
{
uint8_t v___x_1470_; 
v___x_1470_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1445_, v_binderInfo_1445_);
if (v___x_1470_ == 0)
{
lean_object* v___x_1471_; lean_object* v___x_1472_; 
lean_inc(v_binderName_1442_);
lean_dec_ref_known(v_e_1365_, 3);
v___x_1471_ = l_Lean_Expr_forallE___override(v_binderName_1442_, v_a_1455_, v_a_1458_, v_binderInfo_1445_);
v___x_1472_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1471_, v_a_1459_);
return v___x_1472_;
}
else
{
lean_object* v___x_1473_; 
lean_dec(v_a_1458_);
lean_dec(v_a_1455_);
v___x_1473_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v_e_1365_, v_a_1459_);
return v___x_1473_;
}
}
}
}
else
{
lean_dec(v_a_1455_);
lean_dec_ref_known(v_e_1365_, 3);
return v___x_1457_;
}
}
else
{
lean_dec_ref_known(v_e_1365_, 3);
return v___x_1454_;
}
}
}
case 8:
{
lean_object* v_declName_1474_; lean_object* v_type_1475_; lean_object* v_value_1476_; lean_object* v_body_1477_; uint8_t v_nondep_1478_; lean_object* v___x_1479_; uint64_t v___x_1480_; size_t v___x_1481_; lean_object* v___x_1482_; size_t v___x_1483_; size_t v___x_1484_; uint8_t v___x_1485_; 
v_declName_1474_ = lean_ctor_get(v_e_1365_, 0);
v_type_1475_ = lean_ctor_get(v_e_1365_, 1);
v_value_1476_ = lean_ctor_get(v_e_1365_, 2);
v_body_1477_ = lean_ctor_get(v_e_1365_, 3);
v_nondep_1478_ = lean_ctor_get_uint8(v_e_1365_, sizeof(void*)*4 + 8);
v___x_1479_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1480_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_1365_);
v___x_1481_ = lean_uint64_to_usize(v___x_1480_);
v___x_1482_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_a_1367_, v___x_1481_, v_e_1365_, v___x_1479_);
v___x_1483_ = lean_ptr_addr(v___x_1482_);
v___x_1484_ = lean_ptr_addr(v___x_1479_);
v___x_1485_ = lean_usize_dec_eq(v___x_1483_, v___x_1484_);
if (v___x_1485_ == 0)
{
lean_object* v___x_1486_; 
lean_dec_ref_known(v_e_1365_, 4);
v___x_1486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1486_, 0, v___x_1482_);
lean_ctor_set(v___x_1486_, 1, v_a_1367_);
return v___x_1486_;
}
else
{
lean_object* v___x_1487_; 
lean_dec_ref(v___x_1482_);
lean_inc_ref(v_type_1475_);
v___x_1487_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_type_1475_, v_a_1366_, v_a_1367_);
if (lean_obj_tag(v___x_1487_) == 0)
{
lean_object* v_a_1488_; lean_object* v_a_1489_; lean_object* v___x_1490_; 
v_a_1488_ = lean_ctor_get(v___x_1487_, 0);
lean_inc(v_a_1488_);
v_a_1489_ = lean_ctor_get(v___x_1487_, 1);
lean_inc(v_a_1489_);
lean_dec_ref_known(v___x_1487_, 2);
lean_inc_ref(v_value_1476_);
v___x_1490_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_value_1476_, v_a_1366_, v_a_1489_);
if (lean_obj_tag(v___x_1490_) == 0)
{
lean_object* v_a_1491_; lean_object* v_a_1492_; lean_object* v___x_1493_; 
v_a_1491_ = lean_ctor_get(v___x_1490_, 0);
lean_inc(v_a_1491_);
v_a_1492_ = lean_ctor_get(v___x_1490_, 1);
lean_inc(v_a_1492_);
lean_dec_ref_known(v___x_1490_, 2);
lean_inc_ref(v_body_1477_);
v___x_1493_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_body_1477_, v_a_1366_, v_a_1492_);
if (lean_obj_tag(v___x_1493_) == 0)
{
lean_object* v_a_1494_; lean_object* v_a_1495_; size_t v___x_1496_; size_t v___x_1497_; uint8_t v___x_1498_; 
v_a_1494_ = lean_ctor_get(v___x_1493_, 0);
lean_inc(v_a_1494_);
v_a_1495_ = lean_ctor_get(v___x_1493_, 1);
lean_inc(v_a_1495_);
lean_dec_ref_known(v___x_1493_, 2);
v___x_1496_ = lean_ptr_addr(v_type_1475_);
v___x_1497_ = lean_ptr_addr(v_a_1488_);
v___x_1498_ = lean_usize_dec_eq(v___x_1496_, v___x_1497_);
if (v___x_1498_ == 0)
{
lean_object* v___x_1499_; lean_object* v___x_1500_; 
lean_inc(v_declName_1474_);
lean_dec_ref_known(v_e_1365_, 4);
v___x_1499_ = l_Lean_Expr_letE___override(v_declName_1474_, v_a_1488_, v_a_1491_, v_a_1494_, v_nondep_1478_);
v___x_1500_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1499_, v_a_1495_);
return v___x_1500_;
}
else
{
size_t v___x_1501_; size_t v___x_1502_; uint8_t v___x_1503_; 
v___x_1501_ = lean_ptr_addr(v_value_1476_);
v___x_1502_ = lean_ptr_addr(v_a_1491_);
v___x_1503_ = lean_usize_dec_eq(v___x_1501_, v___x_1502_);
if (v___x_1503_ == 0)
{
lean_object* v___x_1504_; lean_object* v___x_1505_; 
lean_inc(v_declName_1474_);
lean_dec_ref_known(v_e_1365_, 4);
v___x_1504_ = l_Lean_Expr_letE___override(v_declName_1474_, v_a_1488_, v_a_1491_, v_a_1494_, v_nondep_1478_);
v___x_1505_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1504_, v_a_1495_);
return v___x_1505_;
}
else
{
size_t v___x_1506_; size_t v___x_1507_; uint8_t v___x_1508_; 
v___x_1506_ = lean_ptr_addr(v_body_1477_);
v___x_1507_ = lean_ptr_addr(v_a_1494_);
v___x_1508_ = lean_usize_dec_eq(v___x_1506_, v___x_1507_);
if (v___x_1508_ == 0)
{
lean_object* v___x_1509_; lean_object* v___x_1510_; 
lean_inc(v_declName_1474_);
lean_dec_ref_known(v_e_1365_, 4);
v___x_1509_ = l_Lean_Expr_letE___override(v_declName_1474_, v_a_1488_, v_a_1491_, v_a_1494_, v_nondep_1478_);
v___x_1510_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1509_, v_a_1495_);
return v___x_1510_;
}
else
{
lean_object* v___x_1511_; 
lean_dec(v_a_1494_);
lean_dec(v_a_1491_);
lean_dec(v_a_1488_);
v___x_1511_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v_e_1365_, v_a_1495_);
return v___x_1511_;
}
}
}
}
else
{
lean_dec(v_a_1491_);
lean_dec(v_a_1488_);
lean_dec_ref_known(v_e_1365_, 4);
return v___x_1493_;
}
}
else
{
lean_dec(v_a_1488_);
lean_dec_ref_known(v_e_1365_, 4);
return v___x_1490_;
}
}
else
{
lean_dec_ref_known(v_e_1365_, 4);
return v___x_1487_;
}
}
}
case 10:
{
lean_object* v_data_1512_; lean_object* v_expr_1513_; lean_object* v___x_1514_; uint64_t v___x_1515_; size_t v___x_1516_; lean_object* v___x_1517_; size_t v___x_1518_; size_t v___x_1519_; uint8_t v___x_1520_; 
v_data_1512_ = lean_ctor_get(v_e_1365_, 0);
v_expr_1513_ = lean_ctor_get(v_e_1365_, 1);
v___x_1514_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1515_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_1365_);
v___x_1516_ = lean_uint64_to_usize(v___x_1515_);
v___x_1517_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_a_1367_, v___x_1516_, v_e_1365_, v___x_1514_);
v___x_1518_ = lean_ptr_addr(v___x_1517_);
v___x_1519_ = lean_ptr_addr(v___x_1514_);
v___x_1520_ = lean_usize_dec_eq(v___x_1518_, v___x_1519_);
if (v___x_1520_ == 0)
{
lean_object* v___x_1521_; 
lean_dec_ref_known(v_e_1365_, 2);
v___x_1521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1521_, 0, v___x_1517_);
lean_ctor_set(v___x_1521_, 1, v_a_1367_);
return v___x_1521_;
}
else
{
lean_object* v___x_1522_; 
lean_dec_ref(v___x_1517_);
lean_inc_ref(v_expr_1513_);
v___x_1522_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_expr_1513_, v_a_1366_, v_a_1367_);
if (lean_obj_tag(v___x_1522_) == 0)
{
lean_object* v_a_1523_; lean_object* v_a_1524_; size_t v___x_1525_; size_t v___x_1526_; uint8_t v___x_1527_; 
v_a_1523_ = lean_ctor_get(v___x_1522_, 0);
lean_inc(v_a_1523_);
v_a_1524_ = lean_ctor_get(v___x_1522_, 1);
lean_inc(v_a_1524_);
lean_dec_ref_known(v___x_1522_, 2);
v___x_1525_ = lean_ptr_addr(v_expr_1513_);
v___x_1526_ = lean_ptr_addr(v_a_1523_);
v___x_1527_ = lean_usize_dec_eq(v___x_1525_, v___x_1526_);
if (v___x_1527_ == 0)
{
lean_object* v___x_1528_; lean_object* v___x_1529_; 
lean_inc(v_data_1512_);
lean_dec_ref_known(v_e_1365_, 2);
v___x_1528_ = l_Lean_Expr_mdata___override(v_data_1512_, v_a_1523_);
v___x_1529_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1528_, v_a_1524_);
return v___x_1529_;
}
else
{
lean_object* v___x_1530_; 
lean_dec(v_a_1523_);
v___x_1530_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v_e_1365_, v_a_1524_);
return v___x_1530_;
}
}
else
{
lean_dec_ref_known(v_e_1365_, 2);
return v___x_1522_;
}
}
}
case 11:
{
lean_object* v_typeName_1531_; lean_object* v_idx_1532_; lean_object* v_struct_1533_; lean_object* v___x_1534_; uint64_t v___x_1535_; size_t v___x_1536_; lean_object* v___x_1537_; size_t v___x_1538_; size_t v___x_1539_; uint8_t v___x_1540_; 
v_typeName_1531_ = lean_ctor_get(v_e_1365_, 0);
v_idx_1532_ = lean_ctor_get(v_e_1365_, 1);
v_struct_1533_ = lean_ctor_get(v_e_1365_, 2);
v___x_1534_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy;
v___x_1535_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_1365_);
v___x_1536_ = lean_uint64_to_usize(v___x_1535_);
v___x_1537_ = l_Lean_PersistentHashMap_findKeyDAux___at___00__private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_save_spec__0___redArg(v_a_1367_, v___x_1536_, v_e_1365_, v___x_1534_);
v___x_1538_ = lean_ptr_addr(v___x_1537_);
v___x_1539_ = lean_ptr_addr(v___x_1534_);
v___x_1540_ = lean_usize_dec_eq(v___x_1538_, v___x_1539_);
if (v___x_1540_ == 0)
{
lean_object* v___x_1541_; 
lean_dec_ref_known(v_e_1365_, 3);
v___x_1541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1541_, 0, v___x_1537_);
lean_ctor_set(v___x_1541_, 1, v_a_1367_);
return v___x_1541_;
}
else
{
uint8_t v_checkProj_1542_; 
lean_dec_ref(v___x_1537_);
v_checkProj_1542_ = lean_ctor_get_uint8(v_a_1366_, sizeof(void*)*1 + 1);
if (v_checkProj_1542_ == 0)
{
lean_object* v___x_1543_; 
lean_inc_ref(v_struct_1533_);
v___x_1543_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_struct_1533_, v_a_1366_, v_a_1367_);
if (lean_obj_tag(v___x_1543_) == 0)
{
lean_object* v_a_1544_; lean_object* v_a_1545_; size_t v___x_1546_; size_t v___x_1547_; uint8_t v___x_1548_; 
v_a_1544_ = lean_ctor_get(v___x_1543_, 0);
lean_inc(v_a_1544_);
v_a_1545_ = lean_ctor_get(v___x_1543_, 1);
lean_inc(v_a_1545_);
lean_dec_ref_known(v___x_1543_, 2);
v___x_1546_ = lean_ptr_addr(v_struct_1533_);
v___x_1547_ = lean_ptr_addr(v_a_1544_);
v___x_1548_ = lean_usize_dec_eq(v___x_1546_, v___x_1547_);
if (v___x_1548_ == 0)
{
lean_object* v___x_1549_; lean_object* v___x_1550_; 
lean_inc(v_idx_1532_);
lean_inc(v_typeName_1531_);
lean_dec_ref_known(v_e_1365_, 3);
v___x_1549_ = l_Lean_Expr_proj___override(v_typeName_1531_, v_idx_1532_, v_a_1544_);
v___x_1550_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v___x_1549_, v_a_1545_);
return v___x_1550_;
}
else
{
lean_object* v___x_1551_; 
lean_dec(v_a_1544_);
v___x_1551_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v_e_1365_, v_a_1545_);
return v___x_1551_;
}
}
else
{
lean_dec_ref_known(v_e_1365_, 3);
return v___x_1543_;
}
}
else
{
lean_object* v___x_1552_; lean_object* v___x_1553_; 
lean_dec_ref_known(v_e_1365_, 3);
v___x_1552_ = lean_obj_once(&l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__1, &l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__1_once, _init_l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___closed__1);
v___x_1553_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1553_, 0, v___x_1552_);
lean_ctor_set(v___x_1553_, 1, v_a_1367_);
return v___x_1553_;
}
}
}
default: 
{
lean_object* v___x_1554_; 
v___x_1554_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_saveInc___redArg(v_e_1365_, v_a_1367_);
return v___x_1554_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go___boxed(lean_object* v_e_1555_, lean_object* v_a_1556_, lean_object* v_a_1557_){
_start:
{
lean_object* v_res_1558_; 
v_res_1558_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_e_1555_, v_a_1556_, v_a_1557_);
lean_dec_ref(v_a_1556_);
return v_res_1558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_shareCommonAlphaInc(lean_object* v_e_1559_, lean_object* v_a_1560_, lean_object* v_a_1561_){
_start:
{
lean_object* v___x_1562_; 
v___x_1562_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_shareCommonAlphaInc_go(v_e_1559_, v_a_1560_, v_a_1561_);
return v___x_1562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_shareCommonAlphaInc___boxed(lean_object* v_e_1563_, lean_object* v_a_1564_, lean_object* v_a_1565_){
_start:
{
lean_object* v_res_1566_; 
v_res_1566_ = l_Lean_Meta_Sym_shareCommonAlphaInc(v_e_1563_, v_a_1564_, v_a_1565_);
lean_dec_ref(v_a_1564_);
return v_res_1566_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_ExprPtr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_ReducibilityAttrs(uint8_t builtin);
lean_object* runtime_initialize_Lean_ProjFns(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_AlphaShareCommon(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_ExprPtr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ReducibilityAttrs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ProjFns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy = _init_l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy();
lean_mark_persistent(l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_dummy);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_AlphaShareCommon(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_ExprPtr(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Init_Grind_Util(uint8_t builtin);
lean_object* initialize_Lean_ReducibilityAttrs(uint8_t builtin);
lean_object* initialize_Lean_ProjFns(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_AlphaShareCommon(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_ExprPtr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_ReducibilityAttrs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_ProjFns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_AlphaShareCommon(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_AlphaShareCommon(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_AlphaShareCommon(builtin);
}
#ifdef __cplusplus
}
#endif
