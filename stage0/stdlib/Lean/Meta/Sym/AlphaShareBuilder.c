// Lean compiler output
// Module: Lean.Meta.Sym.AlphaShareBuilder
// Imports: public import Lean.Meta.Sym.SymM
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
uint64_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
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
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_st_ref_take(lean_object*);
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
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_HashMap_instInhabited___redArg();
lean_object* l_EStateM_instInhabited___redArg___lam__0(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_instInhabitedSymM___redArg();
lean_object* l_Lean_Meta_Sym_runShareCommonM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_EStateM_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_seqRight(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvar___override(lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_ReaderT_read___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_lit___override(lean_object*);
lean_object* l_Lean_Expr_fvar___override(lean_object*);
lean_object* l_Lean_Meta_Sym_isDebugEnabled___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "__dummy__"};
static const lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__0_value),LEAN_SCALAR_PTR_LITERAL(182, 141, 137, 132, 208, 124, 31, 129)}};
static const lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___redArg(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_share1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.Sym.AlphaShareBuilder"};
static const lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Meta.Sym.Internal.Sym.assertShared"};
static const lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "assertion violation: isSameExpr prev.expr e\n\n"};
static const lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_Internal_Sym_share1___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__0_value;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_Internal_Sym_assertShared___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__1_value;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_isDebugEnabled___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__0_value),((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__1_value),((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__2_value)}};
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonSymM___closed__3_value;
static const lean_string_object l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Meta.Sym.Internal.liftBuilderM"};
static const lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_share1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_share1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_share1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "Lean.Meta.Sym.Internal.Builder.assertShared"};
static const lean_object* l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 121, .m_capacity = 121, .m_length = 116, .m_data = "assertion violation: ( __do_lift._@.Lean.Meta.Sym.AlphaShareBuilder.3401574005._hygCtx._hyg.9.0 ).set.contains ⟨e⟩\n\n"};
static const lean_object* l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_assertShared(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_assertShared___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__0, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__0_value;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__1, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__1_value;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__2_value;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_map, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__3_value;
static const lean_ctor_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__3_value),((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__0_value)}};
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__4 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__4_value;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_pure, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__5 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__5_value;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_seqRight, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__6 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__4_value),((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__5_value),((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__1_value),((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__2_value),((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__6_value)}};
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__7 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__7_value;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_bind, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__8 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__8_value;
static const lean_ctor_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__7_value),((lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__8_value)}};
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__9 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__9_value;
static lean_once_cell_t l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__10;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_Internal_Builder_share1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__11 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__11_value;
static const lean_closure_object l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_Internal_Builder_assertShared___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__12 = (const lean_object*)&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__12_value;
static lean_once_cell_t l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__13;
static lean_once_cell_t l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__14;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLitS___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLitS(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkSortS___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkSortS(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMVarS___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMVarS(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkHaveS___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkHaveS___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkHaveS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateAppS_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Expr.updateAppS!"};
static const lean_object* l_Lean_Expr_updateAppS_x21___redArg___closed__0 = (const lean_object*)&l_Lean_Expr_updateAppS_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_Expr_updateAppS_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "application expected"};
static const lean_object* l_Lean_Expr_updateAppS_x21___redArg___closed__1 = (const lean_object*)&l_Lean_Expr_updateAppS_x21___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Expr_updateAppS_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateAppS_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_updateAppS_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateAppS_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateMDataS_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Expr.updateMDataS!"};
static const lean_object* l_Lean_Expr_updateMDataS_x21___redArg___closed__0 = (const lean_object*)&l_Lean_Expr_updateMDataS_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_Expr_updateMDataS_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "mdata expected"};
static const lean_object* l_Lean_Expr_updateMDataS_x21___redArg___closed__1 = (const lean_object*)&l_Lean_Expr_updateMDataS_x21___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Expr_updateMDataS_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateMDataS_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_updateMDataS_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateMDataS_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateProjS_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Expr.updateProjS!"};
static const lean_object* l_Lean_Expr_updateProjS_x21___redArg___closed__0 = (const lean_object*)&l_Lean_Expr_updateProjS_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_Expr_updateProjS_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "proj expected"};
static const lean_object* l_Lean_Expr_updateProjS_x21___redArg___closed__1 = (const lean_object*)&l_Lean_Expr_updateProjS_x21___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Expr_updateProjS_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateProjS_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_updateProjS_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateProjS_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateForallS_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Expr.updateForallS!"};
static const lean_object* l_Lean_Expr_updateForallS_x21___redArg___closed__0 = (const lean_object*)&l_Lean_Expr_updateForallS_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_Expr_updateForallS_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "forall expected"};
static const lean_object* l_Lean_Expr_updateForallS_x21___redArg___closed__1 = (const lean_object*)&l_Lean_Expr_updateForallS_x21___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Expr_updateForallS_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateForallS_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallS_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallS_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateLambdaS_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Expr.updateLambdaS!"};
static const lean_object* l_Lean_Expr_updateLambdaS_x21___redArg___closed__0 = (const lean_object*)&l_Lean_Expr_updateLambdaS_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_Expr_updateLambdaS_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "lambda expected"};
static const lean_object* l_Lean_Expr_updateLambdaS_x21___redArg___closed__1 = (const lean_object*)&l_Lean_Expr_updateLambdaS_x21___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Expr_updateLambdaS_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateLambdaS_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_updateLambdaS_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateLambdaS_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_updateLetS_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Expr.updateLetS!"};
static const lean_object* l_Lean_Expr_updateLetS_x21___redArg___closed__0 = (const lean_object*)&l_Lean_Expr_updateLetS_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_Expr_updateLetS_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "let expression expected"};
static const lean_object* l_Lean_Expr_updateLetS_x21___redArg___closed__1 = (const lean_object*)&l_Lean_Expr_updateLetS_x21___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Expr_updateLetS_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_updateLetS_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_updateLetS_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_updateLetS_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2084___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2084___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2084(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2085___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2085___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2085(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2086___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2086___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2086(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2087___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2087___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2087(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2088___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2088___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2088(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2089___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2089___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2089(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2080___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2080___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2080(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2081___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2081___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2081(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRangeS___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRangeS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppNS___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppNS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevRangeS___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevRangeS___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevRangeS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevRangeS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevS___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__0(lean_object* v_share1_1_, lean_object* v_inst_2_, lean_object* v_e_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_apply_1(v_share1_1_, v_e_3_);
v___x_5_ = lean_apply_2(v_inst_2_, lean_box(0), v___x_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__1(lean_object* v_assertShared_6_, lean_object* v_inst_7_, lean_object* v_e_8_){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_9_ = lean_apply_1(v_assertShared_6_, v_e_8_);
v___x_10_ = lean_apply_2(v_inst_7_, lean_box(0), v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg(lean_object* v_inst_11_, lean_object* v_inst_12_){
_start:
{
lean_object* v_share1_13_; lean_object* v_assertShared_14_; lean_object* v_isDebugEnabled_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_25_; 
v_share1_13_ = lean_ctor_get(v_inst_12_, 0);
v_assertShared_14_ = lean_ctor_get(v_inst_12_, 1);
v_isDebugEnabled_15_ = lean_ctor_get(v_inst_12_, 2);
v_isSharedCheck_25_ = !lean_is_exclusive(v_inst_12_);
if (v_isSharedCheck_25_ == 0)
{
v___x_17_ = v_inst_12_;
v_isShared_18_ = v_isSharedCheck_25_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_isDebugEnabled_15_);
lean_inc(v_assertShared_14_);
lean_inc(v_share1_13_);
lean_dec(v_inst_12_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_25_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
lean_object* v___f_19_; lean_object* v___f_20_; lean_object* v___x_21_; lean_object* v___x_23_; 
lean_inc_n(v_inst_11_, 2);
v___f_19_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_19_, 0, v_share1_13_);
lean_closure_set(v___f_19_, 1, v_inst_11_);
v___f_20_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__1), 3, 2);
lean_closure_set(v___f_20_, 0, v_assertShared_14_);
lean_closure_set(v___f_20_, 1, v_inst_11_);
v___x_21_ = lean_apply_2(v_inst_11_, lean_box(0), v_isDebugEnabled_15_);
if (v_isShared_18_ == 0)
{
lean_ctor_set(v___x_17_, 2, v___x_21_);
lean_ctor_set(v___x_17_, 1, v___f_20_);
lean_ctor_set(v___x_17_, 0, v___f_19_);
v___x_23_ = v___x_17_;
goto v_reusejp_22_;
}
else
{
lean_object* v_reuseFailAlloc_24_; 
v_reuseFailAlloc_24_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_24_, 0, v___f_19_);
lean_ctor_set(v_reuseFailAlloc_24_, 1, v___f_20_);
lean_ctor_set(v_reuseFailAlloc_24_, 2, v___x_21_);
v___x_23_ = v_reuseFailAlloc_24_;
goto v_reusejp_22_;
}
v_reusejp_22_:
{
return v___x_23_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift(lean_object* v_m_26_, lean_object* v_n_27_, lean_object* v_inst_28_, lean_object* v_inst_29_){
_start:
{
lean_object* v_share1_30_; lean_object* v_assertShared_31_; lean_object* v_isDebugEnabled_32_; lean_object* v___x_34_; uint8_t v_isShared_35_; uint8_t v_isSharedCheck_42_; 
v_share1_30_ = lean_ctor_get(v_inst_29_, 0);
v_assertShared_31_ = lean_ctor_get(v_inst_29_, 1);
v_isDebugEnabled_32_ = lean_ctor_get(v_inst_29_, 2);
v_isSharedCheck_42_ = !lean_is_exclusive(v_inst_29_);
if (v_isSharedCheck_42_ == 0)
{
v___x_34_ = v_inst_29_;
v_isShared_35_ = v_isSharedCheck_42_;
goto v_resetjp_33_;
}
else
{
lean_inc(v_isDebugEnabled_32_);
lean_inc(v_assertShared_31_);
lean_inc(v_share1_30_);
lean_dec(v_inst_29_);
v___x_34_ = lean_box(0);
v_isShared_35_ = v_isSharedCheck_42_;
goto v_resetjp_33_;
}
v_resetjp_33_:
{
lean_object* v___f_36_; lean_object* v___f_37_; lean_object* v___x_38_; lean_object* v___x_40_; 
lean_inc_n(v_inst_28_, 2);
v___f_36_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_36_, 0, v_share1_30_);
lean_closure_set(v___f_36_, 1, v_inst_28_);
v___f_37_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__1), 3, 2);
lean_closure_set(v___f_37_, 0, v_assertShared_31_);
lean_closure_set(v___f_37_, 1, v_inst_28_);
v___x_38_ = lean_apply_2(v_inst_28_, lean_box(0), v_isDebugEnabled_32_);
if (v_isShared_35_ == 0)
{
lean_ctor_set(v___x_34_, 2, v___x_38_);
lean_ctor_set(v___x_34_, 1, v___f_37_);
lean_ctor_set(v___x_34_, 0, v___f_36_);
v___x_40_ = v___x_34_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v___f_36_);
lean_ctor_set(v_reuseFailAlloc_41_, 1, v___f_37_);
lean_ctor_set(v_reuseFailAlloc_41_, 2, v___x_38_);
v___x_40_ = v_reuseFailAlloc_41_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
return v___x_40_;
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__2(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_46_ = lean_box(0);
v___x_47_ = ((lean_object*)(l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__1));
v___x_48_ = l_Lean_mkConst(v___x_47_, v___x_46_);
return v___x_48_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy(void){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = lean_obj_once(&l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__2, &l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__2_once, _init_l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy___closed__2);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg___usize(lean_object* v_x_50_, size_t v_x_51_, lean_object* v_x_52_, lean_object* v_x_53_){
_start:
{
lean_object* v_ks_54_; lean_object* v_vs_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_79_; 
v_ks_54_ = lean_ctor_get(v_x_50_, 0);
v_vs_55_ = lean_ctor_get(v_x_50_, 1);
v_isSharedCheck_79_ = !lean_is_exclusive(v_x_50_);
if (v_isSharedCheck_79_ == 0)
{
v___x_57_ = v_x_50_;
v_isShared_58_ = v_isSharedCheck_79_;
goto v_resetjp_56_;
}
else
{
lean_inc(v_vs_55_);
lean_inc(v_ks_54_);
lean_dec(v_x_50_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_79_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
size_t v___x_59_; uint8_t v___x_60_; 
v___x_59_ = lean_array_size(v_ks_54_);
v___x_60_ = lean_usize_dec_lt(v_x_51_, v___x_59_);
if (v___x_60_ == 0)
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_64_; 
v___x_61_ = lean_array_push(v_ks_54_, v_x_52_);
v___x_62_ = lean_array_push(v_vs_55_, v_x_53_);
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 1, v___x_62_);
lean_ctor_set(v___x_57_, 0, v___x_61_);
v___x_64_ = v___x_57_;
goto v_reusejp_63_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v___x_61_);
lean_ctor_set(v_reuseFailAlloc_65_, 1, v___x_62_);
v___x_64_ = v_reuseFailAlloc_65_;
goto v_reusejp_63_;
}
v_reusejp_63_:
{
return v___x_64_;
}
}
else
{
lean_object* v_k_x27_66_; uint8_t v___x_67_; 
v_k_x27_66_ = lean_array_uget_borrowed(v_ks_54_, v_x_51_);
v___x_67_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_52_, v_k_x27_66_);
if (v___x_67_ == 0)
{
lean_object* v___x_69_; 
if (v_isShared_58_ == 0)
{
v___x_69_ = v___x_57_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_73_; 
v_reuseFailAlloc_73_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_73_, 0, v_ks_54_);
lean_ctor_set(v_reuseFailAlloc_73_, 1, v_vs_55_);
v___x_69_ = v_reuseFailAlloc_73_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
size_t v___x_70_; size_t v___x_71_; 
v___x_70_ = ((size_t)1ULL);
v___x_71_ = lean_usize_add(v_x_51_, v___x_70_);
v_x_50_ = v___x_69_;
v_x_51_ = v___x_71_;
goto _start;
}
}
else
{
lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_77_; 
v___x_74_ = lean_array_uset(v_ks_54_, v_x_51_, v_x_52_);
v___x_75_ = lean_array_uset(v_vs_55_, v_x_51_, v_x_53_);
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 1, v___x_75_);
lean_ctor_set(v___x_57_, 0, v___x_74_);
v___x_77_ = v___x_57_;
goto v_reusejp_76_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v___x_74_);
lean_ctor_set(v_reuseFailAlloc_78_, 1, v___x_75_);
v___x_77_ = v_reuseFailAlloc_78_;
goto v_reusejp_76_;
}
v_reusejp_76_:
{
return v___x_77_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg(lean_object* v_x_80_, lean_object* v_x_81_, lean_object* v_x_82_, lean_object* v_x_83_){
_start:
{
uint8_t v___x_84_; 
v___x_84_ = lean_is_scalar(v_x_81_);
if (v___x_84_ == 0)
{
lean_object* v_ks_85_; lean_object* v_vs_86_; lean_object* v___x_88_; uint8_t v_isShared_89_; uint8_t v_isSharedCheck_110_; 
v_ks_85_ = lean_ctor_get(v_x_80_, 0);
v_vs_86_ = lean_ctor_get(v_x_80_, 1);
v_isSharedCheck_110_ = !lean_is_exclusive(v_x_80_);
if (v_isSharedCheck_110_ == 0)
{
v___x_88_ = v_x_80_;
v_isShared_89_ = v_isSharedCheck_110_;
goto v_resetjp_87_;
}
else
{
lean_inc(v_vs_86_);
lean_inc(v_ks_85_);
lean_dec(v_x_80_);
v___x_88_ = lean_box(0);
v_isShared_89_ = v_isSharedCheck_110_;
goto v_resetjp_87_;
}
v_resetjp_87_:
{
lean_object* v___x_90_; uint8_t v___x_91_; 
v___x_90_ = lean_array_get_size(v_ks_85_);
v___x_91_ = lean_nat_dec_lt(v_x_81_, v___x_90_);
if (v___x_91_ == 0)
{
lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_95_; 
lean_dec(v_x_81_);
v___x_92_ = lean_array_push(v_ks_85_, v_x_82_);
v___x_93_ = lean_array_push(v_vs_86_, v_x_83_);
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 1, v___x_93_);
lean_ctor_set(v___x_88_, 0, v___x_92_);
v___x_95_ = v___x_88_;
goto v_reusejp_94_;
}
else
{
lean_object* v_reuseFailAlloc_96_; 
v_reuseFailAlloc_96_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_96_, 0, v___x_92_);
lean_ctor_set(v_reuseFailAlloc_96_, 1, v___x_93_);
v___x_95_ = v_reuseFailAlloc_96_;
goto v_reusejp_94_;
}
v_reusejp_94_:
{
return v___x_95_;
}
}
else
{
lean_object* v_k_x27_97_; uint8_t v___x_98_; 
v_k_x27_97_ = lean_array_fget_borrowed(v_ks_85_, v_x_81_);
v___x_98_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_82_, v_k_x27_97_);
if (v___x_98_ == 0)
{
lean_object* v___x_100_; 
if (v_isShared_89_ == 0)
{
v___x_100_ = v___x_88_;
goto v_reusejp_99_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v_ks_85_);
lean_ctor_set(v_reuseFailAlloc_104_, 1, v_vs_86_);
v___x_100_ = v_reuseFailAlloc_104_;
goto v_reusejp_99_;
}
v_reusejp_99_:
{
lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_101_ = lean_unsigned_to_nat(1u);
v___x_102_ = lean_nat_add(v_x_81_, v___x_101_);
lean_dec(v_x_81_);
v_x_80_ = v___x_100_;
v_x_81_ = v___x_102_;
goto _start;
}
}
else
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_108_; 
v___x_105_ = lean_array_fset(v_ks_85_, v_x_81_, v_x_82_);
v___x_106_ = lean_array_fset(v_vs_86_, v_x_81_, v_x_83_);
lean_dec(v_x_81_);
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 1, v___x_106_);
lean_ctor_set(v___x_88_, 0, v___x_105_);
v___x_108_ = v___x_88_;
goto v_reusejp_107_;
}
else
{
lean_object* v_reuseFailAlloc_109_; 
v_reuseFailAlloc_109_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_109_, 0, v___x_105_);
lean_ctor_set(v_reuseFailAlloc_109_, 1, v___x_106_);
v___x_108_ = v_reuseFailAlloc_109_;
goto v_reusejp_107_;
}
v_reusejp_107_:
{
return v___x_108_;
}
}
}
}
}
else
{
size_t v___x_111_; lean_object* v___x_112_; 
v___x_111_ = lean_usize_of_nat(v_x_81_);
lean_dec(v_x_81_);
v___x_112_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg___usize(v_x_80_, v___x_111_, v_x_82_, v_x_83_);
return v___x_112_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg___usize___boxed(lean_object* v_x_113_, lean_object* v_x_114_, lean_object* v_x_115_, lean_object* v_x_116_){
_start:
{
size_t v_x_2059__boxed_117_; lean_object* v_res_118_; 
v_x_2059__boxed_117_ = lean_unbox_usize(v_x_114_);
lean_dec(v_x_114_);
v_res_118_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg___usize(v_x_113_, v_x_2059__boxed_117_, v_x_115_, v_x_116_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3___redArg(lean_object* v_n_119_, lean_object* v_k_120_, lean_object* v_v_121_){
_start:
{
lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_122_ = lean_unsigned_to_nat(0u);
v___x_123_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg(v_n_119_, v___x_122_, v_k_120_, v_v_121_);
return v___x_123_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_124_; 
v___x_124_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg(size_t v_depth_125_, lean_object* v_keys_126_, lean_object* v_vals_127_, lean_object* v_i_128_, lean_object* v_entries_129_){
_start:
{
uint8_t v___x_130_; 
v___x_130_ = lean_is_scalar(v_i_128_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_131_ = lean_array_get_size(v_keys_126_);
v___x_132_ = lean_nat_dec_lt(v_i_128_, v___x_131_);
if (v___x_132_ == 0)
{
lean_dec(v_i_128_);
return v_entries_129_;
}
else
{
lean_object* v_k_133_; lean_object* v_v_134_; uint64_t v___x_135_; size_t v_h_136_; size_t v___x_137_; lean_object* v___x_138_; size_t v___x_139_; size_t v___x_140_; size_t v___x_141_; size_t v_h_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v_k_133_ = lean_array_fget_borrowed(v_keys_126_, v_i_128_);
v_v_134_ = lean_array_fget_borrowed(v_vals_127_, v_i_128_);
v___x_135_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_k_133_);
v_h_136_ = lean_uint64_to_usize(v___x_135_);
v___x_137_ = ((size_t)5ULL);
v___x_138_ = lean_unsigned_to_nat(1u);
v___x_139_ = ((size_t)1ULL);
v___x_140_ = lean_usize_sub(v_depth_125_, v___x_139_);
v___x_141_ = lean_usize_mul(v___x_137_, v___x_140_);
v_h_142_ = lean_usize_shift_right(v_h_136_, v___x_141_);
v___x_143_ = lean_nat_add(v_i_128_, v___x_138_);
lean_dec(v_i_128_);
lean_inc(v_v_134_);
lean_inc(v_k_133_);
v___x_144_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg(v_entries_129_, v_h_142_, v_depth_125_, v_k_133_, v_v_134_);
v_i_128_ = v___x_143_;
v_entries_129_ = v___x_144_;
goto _start;
}
}
else
{
size_t v___x_146_; lean_object* v___x_147_; 
v___x_146_ = lean_usize_of_nat(v_i_128_);
lean_dec(v_i_128_);
v___x_147_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg___usize(v_depth_125_, v_keys_126_, v_vals_127_, v___x_146_, v_entries_129_);
return v___x_147_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg(lean_object* v_x_148_, size_t v_x_149_, size_t v_x_150_, lean_object* v_x_151_, lean_object* v_x_152_){
_start:
{
if (lean_obj_tag(v_x_148_) == 0)
{
lean_object* v_es_153_; size_t v___x_154_; size_t v___x_155_; lean_object* v_j_156_; lean_object* v___x_157_; uint8_t v___x_158_; 
v_es_153_ = lean_ctor_get(v_x_148_, 0);
v___x_154_ = ((size_t)31ULL);
v___x_155_ = lean_usize_land(v_x_149_, v___x_154_);
v_j_156_ = lean_usize_to_nat(v___x_155_);
v___x_157_ = lean_array_get_size(v_es_153_);
v___x_158_ = lean_nat_dec_lt(v_j_156_, v___x_157_);
lean_dec(v_j_156_);
if (v___x_158_ == 0)
{
lean_dec(v_x_152_);
lean_dec_ref(v_x_151_);
return v_x_148_;
}
else
{
lean_object* v___x_160_; uint8_t v_isShared_161_; uint8_t v_isSharedCheck_197_; 
lean_inc_ref(v_es_153_);
v_isSharedCheck_197_ = !lean_is_exclusive(v_x_148_);
if (v_isSharedCheck_197_ == 0)
{
lean_object* v_unused_198_; 
v_unused_198_ = lean_ctor_get(v_x_148_, 0);
lean_dec(v_unused_198_);
v___x_160_ = v_x_148_;
v_isShared_161_ = v_isSharedCheck_197_;
goto v_resetjp_159_;
}
else
{
lean_dec(v_x_148_);
v___x_160_ = lean_box(0);
v_isShared_161_ = v_isSharedCheck_197_;
goto v_resetjp_159_;
}
v_resetjp_159_:
{
lean_object* v_v_162_; lean_object* v___x_163_; lean_object* v_xs_x27_164_; lean_object* v___y_166_; 
v_v_162_ = lean_array_uget(v_es_153_, v___x_155_);
v___x_163_ = lean_box(0);
v_xs_x27_164_ = lean_array_uset(v_es_153_, v___x_155_, v___x_163_);
switch(lean_obj_tag(v_v_162_))
{
case 0:
{
lean_object* v_key_171_; lean_object* v_val_172_; lean_object* v___x_174_; uint8_t v_isShared_175_; uint8_t v_isSharedCheck_182_; 
v_key_171_ = lean_ctor_get(v_v_162_, 0);
v_val_172_ = lean_ctor_get(v_v_162_, 1);
v_isSharedCheck_182_ = !lean_is_exclusive(v_v_162_);
if (v_isSharedCheck_182_ == 0)
{
v___x_174_ = v_v_162_;
v_isShared_175_ = v_isSharedCheck_182_;
goto v_resetjp_173_;
}
else
{
lean_inc(v_val_172_);
lean_inc(v_key_171_);
lean_dec(v_v_162_);
v___x_174_ = lean_box(0);
v_isShared_175_ = v_isSharedCheck_182_;
goto v_resetjp_173_;
}
v_resetjp_173_:
{
uint8_t v___x_176_; 
v___x_176_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_151_, v_key_171_);
if (v___x_176_ == 0)
{
lean_object* v___x_177_; lean_object* v___x_178_; 
lean_del_object(v___x_174_);
v___x_177_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_171_, v_val_172_, v_x_151_, v_x_152_);
v___x_178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_178_, 0, v___x_177_);
v___y_166_ = v___x_178_;
goto v___jp_165_;
}
else
{
lean_object* v___x_180_; 
lean_dec(v_val_172_);
lean_dec(v_key_171_);
if (v_isShared_175_ == 0)
{
lean_ctor_set(v___x_174_, 1, v_x_152_);
lean_ctor_set(v___x_174_, 0, v_x_151_);
v___x_180_ = v___x_174_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v_x_151_);
lean_ctor_set(v_reuseFailAlloc_181_, 1, v_x_152_);
v___x_180_ = v_reuseFailAlloc_181_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
v___y_166_ = v___x_180_;
goto v___jp_165_;
}
}
}
}
case 1:
{
lean_object* v_node_183_; lean_object* v___x_185_; uint8_t v_isShared_186_; uint8_t v_isSharedCheck_195_; 
v_node_183_ = lean_ctor_get(v_v_162_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v_v_162_);
if (v_isSharedCheck_195_ == 0)
{
v___x_185_ = v_v_162_;
v_isShared_186_ = v_isSharedCheck_195_;
goto v_resetjp_184_;
}
else
{
lean_inc(v_node_183_);
lean_dec(v_v_162_);
v___x_185_ = lean_box(0);
v_isShared_186_ = v_isSharedCheck_195_;
goto v_resetjp_184_;
}
v_resetjp_184_:
{
size_t v___x_187_; size_t v___x_188_; size_t v___x_189_; size_t v___x_190_; lean_object* v___x_191_; lean_object* v___x_193_; 
v___x_187_ = ((size_t)5ULL);
v___x_188_ = lean_usize_shift_right(v_x_149_, v___x_187_);
v___x_189_ = ((size_t)1ULL);
v___x_190_ = lean_usize_add(v_x_150_, v___x_189_);
v___x_191_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg(v_node_183_, v___x_188_, v___x_190_, v_x_151_, v_x_152_);
if (v_isShared_186_ == 0)
{
lean_ctor_set(v___x_185_, 0, v___x_191_);
v___x_193_ = v___x_185_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v___x_191_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
v___y_166_ = v___x_193_;
goto v___jp_165_;
}
}
}
default: 
{
lean_object* v___x_196_; 
v___x_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_196_, 0, v_x_151_);
lean_ctor_set(v___x_196_, 1, v_x_152_);
v___y_166_ = v___x_196_;
goto v___jp_165_;
}
}
v___jp_165_:
{
lean_object* v___x_167_; lean_object* v___x_169_; 
v___x_167_ = lean_array_uset(v_xs_x27_164_, v___x_155_, v___y_166_);
if (v_isShared_161_ == 0)
{
lean_ctor_set(v___x_160_, 0, v___x_167_);
v___x_169_ = v___x_160_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v___x_167_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
}
}
}
else
{
lean_object* v_ks_199_; lean_object* v_vs_200_; lean_object* v___x_202_; uint8_t v_isShared_203_; uint8_t v_isSharedCheck_218_; 
v_ks_199_ = lean_ctor_get(v_x_148_, 0);
v_vs_200_ = lean_ctor_get(v_x_148_, 1);
v_isSharedCheck_218_ = !lean_is_exclusive(v_x_148_);
if (v_isSharedCheck_218_ == 0)
{
v___x_202_ = v_x_148_;
v_isShared_203_ = v_isSharedCheck_218_;
goto v_resetjp_201_;
}
else
{
lean_inc(v_vs_200_);
lean_inc(v_ks_199_);
lean_dec(v_x_148_);
v___x_202_ = lean_box(0);
v_isShared_203_ = v_isSharedCheck_218_;
goto v_resetjp_201_;
}
v_resetjp_201_:
{
lean_object* v___x_205_; 
if (v_isShared_203_ == 0)
{
v___x_205_ = v___x_202_;
goto v_reusejp_204_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v_ks_199_);
lean_ctor_set(v_reuseFailAlloc_217_, 1, v_vs_200_);
v___x_205_ = v_reuseFailAlloc_217_;
goto v_reusejp_204_;
}
v_reusejp_204_:
{
lean_object* v_newNode_206_; size_t v___x_207_; uint8_t v___x_208_; 
v_newNode_206_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3___redArg(v___x_205_, v_x_151_, v_x_152_);
v___x_207_ = ((size_t)7ULL);
v___x_208_ = lean_usize_dec_le(v___x_207_, v_x_150_);
if (v___x_208_ == 0)
{
lean_object* v___x_209_; lean_object* v___x_210_; uint8_t v___x_211_; 
v___x_209_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_206_);
v___x_210_ = lean_unsigned_to_nat(4u);
v___x_211_ = lean_nat_dec_lt(v___x_209_, v___x_210_);
lean_dec(v___x_209_);
if (v___x_211_ == 0)
{
lean_object* v_ks_212_; lean_object* v_vs_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; 
v_ks_212_ = lean_ctor_get(v_newNode_206_, 0);
lean_inc_ref(v_ks_212_);
v_vs_213_ = lean_ctor_get(v_newNode_206_, 1);
lean_inc_ref(v_vs_213_);
lean_dec_ref(v_newNode_206_);
v___x_214_ = lean_unsigned_to_nat(0u);
v___x_215_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg___closed__0);
v___x_216_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg(v_x_150_, v_ks_212_, v_vs_213_, v___x_214_, v___x_215_);
lean_dec_ref(v_vs_213_);
lean_dec_ref(v_ks_212_);
return v___x_216_;
}
else
{
return v_newNode_206_;
}
}
else
{
return v_newNode_206_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg___usize(size_t v_depth_219_, lean_object* v_keys_220_, lean_object* v_vals_221_, size_t v_i_222_, lean_object* v_entries_223_){
_start:
{
size_t v___x_224_; uint8_t v___x_225_; 
v___x_224_ = lean_array_size(v_keys_220_);
v___x_225_ = lean_usize_dec_lt(v_i_222_, v___x_224_);
if (v___x_225_ == 0)
{
return v_entries_223_;
}
else
{
lean_object* v_k_226_; lean_object* v_v_227_; uint64_t v___x_228_; size_t v_h_229_; size_t v___x_230_; size_t v___x_231_; size_t v___x_232_; size_t v___x_233_; size_t v_h_234_; lean_object* v___x_235_; size_t v___x_236_; 
v_k_226_ = lean_array_uget_borrowed(v_keys_220_, v_i_222_);
v_v_227_ = lean_array_uget_borrowed(v_vals_221_, v_i_222_);
v___x_228_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_k_226_);
v_h_229_ = lean_uint64_to_usize(v___x_228_);
v___x_230_ = ((size_t)5ULL);
v___x_231_ = ((size_t)1ULL);
v___x_232_ = lean_usize_sub(v_depth_219_, v___x_231_);
v___x_233_ = lean_usize_mul(v___x_230_, v___x_232_);
v_h_234_ = lean_usize_shift_right(v_h_229_, v___x_233_);
lean_inc(v_v_227_);
lean_inc(v_k_226_);
v___x_235_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg(v_entries_223_, v_h_234_, v_depth_219_, v_k_226_, v_v_227_);
v___x_236_ = lean_usize_add(v_i_222_, v___x_231_);
v_i_222_ = v___x_236_;
v_entries_223_ = v___x_235_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object* v_depth_238_, lean_object* v_keys_239_, lean_object* v_vals_240_, lean_object* v_i_241_, lean_object* v_entries_242_){
_start:
{
size_t v_depth_boxed_243_; size_t v_i_boxed_244_; lean_object* v_res_245_; 
v_depth_boxed_243_ = lean_unbox_usize(v_depth_238_);
lean_dec(v_depth_238_);
v_i_boxed_244_ = lean_unbox_usize(v_i_241_);
lean_dec(v_i_241_);
v_res_245_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg___usize(v_depth_boxed_243_, v_keys_239_, v_vals_240_, v_i_boxed_244_, v_entries_242_);
lean_dec_ref(v_vals_240_);
lean_dec_ref(v_keys_239_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg___boxed(lean_object* v_depth_246_, lean_object* v_keys_247_, lean_object* v_vals_248_, lean_object* v_i_249_, lean_object* v_entries_250_){
_start:
{
size_t v_depth_boxed_251_; lean_object* v_res_252_; 
v_depth_boxed_251_ = lean_unbox_usize(v_depth_246_);
lean_dec(v_depth_246_);
v_res_252_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg(v_depth_boxed_251_, v_keys_247_, v_vals_248_, v_i_249_, v_entries_250_);
lean_dec_ref(v_vals_248_);
lean_dec_ref(v_keys_247_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg___boxed(lean_object* v_x_253_, lean_object* v_x_254_, lean_object* v_x_255_, lean_object* v_x_256_, lean_object* v_x_257_){
_start:
{
size_t v_x_2246__boxed_258_; size_t v_x_2247__boxed_259_; lean_object* v_res_260_; 
v_x_2246__boxed_258_ = lean_unbox_usize(v_x_254_);
lean_dec(v_x_254_);
v_x_2247__boxed_259_ = lean_unbox_usize(v_x_255_);
lean_dec(v_x_255_);
v_res_260_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg(v_x_253_, v_x_2246__boxed_258_, v_x_2247__boxed_259_, v_x_256_, v_x_257_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1___redArg(lean_object* v_x_261_, lean_object* v_x_262_, lean_object* v_x_263_){
_start:
{
uint64_t v___x_264_; size_t v___x_265_; size_t v___x_266_; lean_object* v___x_267_; 
v___x_264_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_x_262_);
v___x_265_ = lean_uint64_to_usize(v___x_264_);
v___x_266_ = ((size_t)1ULL);
v___x_267_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg(v_x_261_, v___x_265_, v___x_266_, v_x_262_, v_x_263_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg___usize(lean_object* v_keys_268_, size_t v_i_269_, lean_object* v_k_270_, lean_object* v_k_u2080_271_){
_start:
{
size_t v___x_272_; uint8_t v___x_273_; 
v___x_272_ = lean_array_size(v_keys_268_);
v___x_273_ = lean_usize_dec_lt(v_i_269_, v___x_272_);
if (v___x_273_ == 0)
{
lean_inc_ref(v_k_u2080_271_);
return v_k_u2080_271_;
}
else
{
lean_object* v_k_x27_274_; uint8_t v___x_275_; 
v_k_x27_274_ = lean_array_uget_borrowed(v_keys_268_, v_i_269_);
v___x_275_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_k_270_, v_k_x27_274_);
if (v___x_275_ == 0)
{
size_t v___x_276_; size_t v___x_277_; 
v___x_276_ = ((size_t)1ULL);
v___x_277_ = lean_usize_add(v_i_269_, v___x_276_);
v_i_269_ = v___x_277_;
goto _start;
}
else
{
lean_inc(v_k_x27_274_);
return v_k_x27_274_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg(lean_object* v_keys_279_, lean_object* v_i_280_, lean_object* v_k_281_, lean_object* v_k_u2080_282_){
_start:
{
uint8_t v___x_283_; 
v___x_283_ = lean_is_scalar(v_i_280_);
if (v___x_283_ == 0)
{
lean_object* v___x_284_; uint8_t v___x_285_; 
v___x_284_ = lean_array_get_size(v_keys_279_);
v___x_285_ = lean_nat_dec_lt(v_i_280_, v___x_284_);
if (v___x_285_ == 0)
{
lean_dec(v_i_280_);
lean_inc_ref(v_k_u2080_282_);
return v_k_u2080_282_;
}
else
{
lean_object* v_k_x27_286_; uint8_t v___x_287_; 
v_k_x27_286_ = lean_array_fget_borrowed(v_keys_279_, v_i_280_);
v___x_287_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_k_281_, v_k_x27_286_);
if (v___x_287_ == 0)
{
lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_288_ = lean_unsigned_to_nat(1u);
v___x_289_ = lean_nat_add(v_i_280_, v___x_288_);
lean_dec(v_i_280_);
v_i_280_ = v___x_289_;
goto _start;
}
else
{
lean_dec(v_i_280_);
lean_inc(v_k_x27_286_);
return v_k_x27_286_;
}
}
}
else
{
size_t v___x_291_; lean_object* v___x_292_; 
v___x_291_ = lean_usize_of_nat(v_i_280_);
lean_dec(v_i_280_);
v___x_292_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg___usize(v_keys_279_, v___x_291_, v_k_281_, v_k_u2080_282_);
return v___x_292_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg___usize___boxed(lean_object* v_keys_293_, lean_object* v_i_294_, lean_object* v_k_295_, lean_object* v_k_u2080_296_){
_start:
{
size_t v_i_boxed_297_; lean_object* v_res_298_; 
v_i_boxed_297_ = lean_unbox_usize(v_i_294_);
lean_dec(v_i_294_);
v_res_298_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg___usize(v_keys_293_, v_i_boxed_297_, v_k_295_, v_k_u2080_296_);
lean_dec_ref(v_k_u2080_296_);
lean_dec_ref(v_k_295_);
lean_dec_ref(v_keys_293_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg___boxed(lean_object* v_keys_299_, lean_object* v_i_300_, lean_object* v_k_301_, lean_object* v_k_u2080_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg(v_keys_299_, v_i_300_, v_k_301_, v_k_u2080_302_);
lean_dec_ref(v_k_u2080_302_);
lean_dec_ref(v_k_301_);
lean_dec_ref(v_keys_299_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___redArg(lean_object* v_x_304_, size_t v_x_305_, lean_object* v_x_306_, lean_object* v_x_307_){
_start:
{
if (lean_obj_tag(v_x_304_) == 0)
{
lean_object* v_es_308_; lean_object* v___x_309_; size_t v___x_310_; size_t v___x_311_; lean_object* v_j_312_; lean_object* v___x_313_; 
v_es_308_ = lean_ctor_get(v_x_304_, 0);
v___x_309_ = lean_box(2);
v___x_310_ = ((size_t)31ULL);
v___x_311_ = lean_usize_land(v_x_305_, v___x_310_);
v_j_312_ = lean_usize_to_nat(v___x_311_);
v___x_313_ = lean_array_get_borrowed(v___x_309_, v_es_308_, v_j_312_);
lean_dec(v_j_312_);
switch(lean_obj_tag(v___x_313_))
{
case 0:
{
lean_object* v_key_314_; uint8_t v___x_315_; 
v_key_314_ = lean_ctor_get(v___x_313_, 0);
v___x_315_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_306_, v_key_314_);
if (v___x_315_ == 0)
{
lean_inc_ref(v_x_307_);
return v_x_307_;
}
else
{
lean_inc(v_key_314_);
return v_key_314_;
}
}
case 1:
{
lean_object* v_node_316_; size_t v___x_317_; size_t v___x_318_; 
v_node_316_ = lean_ctor_get(v___x_313_, 0);
v___x_317_ = ((size_t)5ULL);
v___x_318_ = lean_usize_shift_right(v_x_305_, v___x_317_);
v_x_304_ = v_node_316_;
v_x_305_ = v___x_318_;
goto _start;
}
default: 
{
lean_inc_ref(v_x_307_);
return v_x_307_;
}
}
}
else
{
lean_object* v_ks_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v_ks_320_ = lean_ctor_get(v_x_304_, 0);
v___x_321_ = lean_unsigned_to_nat(0u);
v___x_322_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg(v_ks_320_, v___x_321_, v_x_306_, v_x_307_);
return v___x_322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___redArg___boxed(lean_object* v_x_323_, lean_object* v_x_324_, lean_object* v_x_325_, lean_object* v_x_326_){
_start:
{
size_t v_x_2474__boxed_327_; lean_object* v_res_328_; 
v_x_2474__boxed_327_ = lean_unbox_usize(v_x_324_);
lean_dec(v_x_324_);
v_res_328_ = l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___redArg(v_x_323_, v_x_2474__boxed_327_, v_x_325_, v_x_326_);
lean_dec_ref(v_x_326_);
lean_dec_ref(v_x_325_);
lean_dec_ref(v_x_323_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___redArg(lean_object* v_e_329_, lean_object* v_a_330_){
_start:
{
lean_object* v___x_332_; lean_object* v_share_333_; lean_object* v___x_334_; uint64_t v___x_335_; size_t v___x_336_; lean_object* v___x_337_; size_t v___x_338_; size_t v___x_339_; uint8_t v___x_340_; 
v___x_332_ = lean_st_ref_get(v_a_330_);
v_share_333_ = lean_ctor_get(v___x_332_, 0);
lean_inc_ref(v_share_333_);
lean_dec(v___x_332_);
v___x_334_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy;
v___x_335_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_329_);
v___x_336_ = lean_uint64_to_usize(v___x_335_);
v___x_337_ = l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___redArg(v_share_333_, v___x_336_, v_e_329_, v___x_334_);
lean_dec_ref(v_share_333_);
v___x_338_ = lean_ptr_addr(v___x_337_);
v___x_339_ = lean_ptr_addr(v___x_334_);
v___x_340_ = lean_usize_dec_eq(v___x_338_, v___x_339_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; 
lean_dec_ref(v_e_329_);
v___x_341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_341_, 0, v___x_337_);
return v___x_341_;
}
else
{
lean_object* v___x_342_; lean_object* v_share_343_; lean_object* v_maxFVar_344_; lean_object* v_proofInstInfo_345_; lean_object* v_proofInstInfoFVar_346_; lean_object* v_letValue_347_; lean_object* v_inferType_348_; lean_object* v_getLevel_349_; lean_object* v_congrInfo_350_; lean_object* v_defEqI_351_; lean_object* v_extensions_352_; lean_object* v_issues_353_; lean_object* v_canon_354_; lean_object* v_instanceOverrides_355_; uint8_t v_debug_356_; lean_object* v___x_358_; uint8_t v_isShared_359_; uint8_t v_isSharedCheck_367_; 
lean_dec_ref(v___x_337_);
v___x_342_ = lean_st_ref_take(v_a_330_);
v_share_343_ = lean_ctor_get(v___x_342_, 0);
v_maxFVar_344_ = lean_ctor_get(v___x_342_, 1);
v_proofInstInfo_345_ = lean_ctor_get(v___x_342_, 2);
v_proofInstInfoFVar_346_ = lean_ctor_get(v___x_342_, 3);
v_letValue_347_ = lean_ctor_get(v___x_342_, 4);
v_inferType_348_ = lean_ctor_get(v___x_342_, 5);
v_getLevel_349_ = lean_ctor_get(v___x_342_, 6);
v_congrInfo_350_ = lean_ctor_get(v___x_342_, 7);
v_defEqI_351_ = lean_ctor_get(v___x_342_, 8);
v_extensions_352_ = lean_ctor_get(v___x_342_, 9);
v_issues_353_ = lean_ctor_get(v___x_342_, 10);
v_canon_354_ = lean_ctor_get(v___x_342_, 11);
v_instanceOverrides_355_ = lean_ctor_get(v___x_342_, 12);
v_debug_356_ = lean_ctor_get_uint8(v___x_342_, sizeof(void*)*13);
v_isSharedCheck_367_ = !lean_is_exclusive(v___x_342_);
if (v_isSharedCheck_367_ == 0)
{
v___x_358_ = v___x_342_;
v_isShared_359_ = v_isSharedCheck_367_;
goto v_resetjp_357_;
}
else
{
lean_inc(v_instanceOverrides_355_);
lean_inc(v_canon_354_);
lean_inc(v_issues_353_);
lean_inc(v_extensions_352_);
lean_inc(v_defEqI_351_);
lean_inc(v_congrInfo_350_);
lean_inc(v_getLevel_349_);
lean_inc(v_inferType_348_);
lean_inc(v_letValue_347_);
lean_inc(v_proofInstInfoFVar_346_);
lean_inc(v_proofInstInfo_345_);
lean_inc(v_maxFVar_344_);
lean_inc(v_share_343_);
lean_dec(v___x_342_);
v___x_358_ = lean_box(0);
v_isShared_359_ = v_isSharedCheck_367_;
goto v_resetjp_357_;
}
v_resetjp_357_:
{
lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_363_; 
v___x_360_ = lean_box(0);
lean_inc_ref(v_e_329_);
v___x_361_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1___redArg(v_share_343_, v_e_329_, v___x_360_);
if (v_isShared_359_ == 0)
{
lean_ctor_set(v___x_358_, 0, v___x_361_);
v___x_363_ = v___x_358_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v___x_361_);
lean_ctor_set(v_reuseFailAlloc_366_, 1, v_maxFVar_344_);
lean_ctor_set(v_reuseFailAlloc_366_, 2, v_proofInstInfo_345_);
lean_ctor_set(v_reuseFailAlloc_366_, 3, v_proofInstInfoFVar_346_);
lean_ctor_set(v_reuseFailAlloc_366_, 4, v_letValue_347_);
lean_ctor_set(v_reuseFailAlloc_366_, 5, v_inferType_348_);
lean_ctor_set(v_reuseFailAlloc_366_, 6, v_getLevel_349_);
lean_ctor_set(v_reuseFailAlloc_366_, 7, v_congrInfo_350_);
lean_ctor_set(v_reuseFailAlloc_366_, 8, v_defEqI_351_);
lean_ctor_set(v_reuseFailAlloc_366_, 9, v_extensions_352_);
lean_ctor_set(v_reuseFailAlloc_366_, 10, v_issues_353_);
lean_ctor_set(v_reuseFailAlloc_366_, 11, v_canon_354_);
lean_ctor_set(v_reuseFailAlloc_366_, 12, v_instanceOverrides_355_);
lean_ctor_set_uint8(v_reuseFailAlloc_366_, sizeof(void*)*13, v_debug_356_);
v___x_363_ = v_reuseFailAlloc_366_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_364_ = lean_st_ref_put(v_a_330_, v___x_363_);
v___x_365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_365_, 0, v_e_329_);
return v___x_365_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___redArg___boxed(lean_object* v_e_368_, lean_object* v_a_369_, lean_object* v_a_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v_e_368_, v_a_369_);
lean_dec(v_a_369_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_share1(lean_object* v_e_372_, lean_object* v_a_373_, lean_object* v_a_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_, lean_object* v_a_378_){
_start:
{
lean_object* v___x_380_; 
v___x_380_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v_e_372_, v_a_374_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___boxed(lean_object* v_e_381_, lean_object* v_a_382_, lean_object* v_a_383_, lean_object* v_a_384_, lean_object* v_a_385_, lean_object* v_a_386_, lean_object* v_a_387_, lean_object* v_a_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_Lean_Meta_Sym_Internal_Sym_share1(v_e_381_, v_a_382_, v_a_383_, v_a_384_, v_a_385_, v_a_386_, v_a_387_);
lean_dec(v_a_387_);
lean_dec_ref(v_a_386_);
lean_dec(v_a_385_);
lean_dec_ref(v_a_384_);
lean_dec(v_a_383_);
lean_dec_ref(v_a_382_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0(lean_object* v_00_u03b2_390_, lean_object* v_x_391_, size_t v_x_392_, lean_object* v_x_393_, lean_object* v_x_394_){
_start:
{
lean_object* v___x_395_; 
v___x_395_ = l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___redArg(v_x_391_, v_x_392_, v_x_393_, v_x_394_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___boxed(lean_object* v_00_u03b2_396_, lean_object* v_x_397_, lean_object* v_x_398_, lean_object* v_x_399_, lean_object* v_x_400_){
_start:
{
size_t v_x_2566__boxed_401_; lean_object* v_res_402_; 
v_x_2566__boxed_401_ = lean_unbox_usize(v_x_398_);
lean_dec(v_x_398_);
v_res_402_ = l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0(v_00_u03b2_396_, v_x_397_, v_x_2566__boxed_401_, v_x_399_, v_x_400_);
lean_dec_ref(v_x_400_);
lean_dec_ref(v_x_399_);
lean_dec_ref(v_x_397_);
return v_res_402_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1(lean_object* v_00_u03b2_403_, lean_object* v_x_404_, lean_object* v_x_405_, lean_object* v_x_406_){
_start:
{
lean_object* v___x_407_; 
v___x_407_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1___redArg(v_x_404_, v_x_405_, v_x_406_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0(lean_object* v_00_u03b2_408_, lean_object* v_keys_409_, lean_object* v_vals_410_, lean_object* v_heq_411_, lean_object* v_i_412_, lean_object* v_k_413_, lean_object* v_k_u2080_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___redArg(v_keys_409_, v_i_412_, v_k_413_, v_k_u2080_414_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0___boxed(lean_object* v_00_u03b2_416_, lean_object* v_keys_417_, lean_object* v_vals_418_, lean_object* v_heq_419_, lean_object* v_i_420_, lean_object* v_k_421_, lean_object* v_k_u2080_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Lean_PersistentHashMap_findKeyDAtAux___at___00Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0_spec__0(v_00_u03b2_416_, v_keys_417_, v_vals_418_, v_heq_419_, v_i_420_, v_k_421_, v_k_u2080_422_);
lean_dec_ref(v_k_u2080_422_);
lean_dec_ref(v_k_421_);
lean_dec_ref(v_vals_418_);
lean_dec_ref(v_keys_417_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2(lean_object* v_00_u03b2_424_, lean_object* v_x_425_, size_t v_x_426_, size_t v_x_427_, lean_object* v_x_428_, lean_object* v_x_429_){
_start:
{
lean_object* v___x_430_; 
v___x_430_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___redArg(v_x_425_, v_x_426_, v_x_427_, v_x_428_, v_x_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2___boxed(lean_object* v_00_u03b2_431_, lean_object* v_x_432_, lean_object* v_x_433_, lean_object* v_x_434_, lean_object* v_x_435_, lean_object* v_x_436_){
_start:
{
size_t v_x_2590__boxed_437_; size_t v_x_2591__boxed_438_; lean_object* v_res_439_; 
v_x_2590__boxed_437_ = lean_unbox_usize(v_x_433_);
lean_dec(v_x_433_);
v_x_2591__boxed_438_ = lean_unbox_usize(v_x_434_);
lean_dec(v_x_434_);
v_res_439_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2(v_00_u03b2_431_, v_x_432_, v_x_2590__boxed_437_, v_x_2591__boxed_438_, v_x_435_, v_x_436_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_440_, lean_object* v_n_441_, lean_object* v_k_442_, lean_object* v_v_443_){
_start:
{
lean_object* v___x_444_; 
v___x_444_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3___redArg(v_n_441_, v_k_442_, v_v_443_);
return v___x_444_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_445_, size_t v_depth_446_, lean_object* v_keys_447_, lean_object* v_vals_448_, lean_object* v_heq_449_, lean_object* v_i_450_, lean_object* v_entries_451_){
_start:
{
lean_object* v___x_452_; 
v___x_452_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___redArg(v_depth_446_, v_keys_447_, v_vals_448_, v_i_450_, v_entries_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4___boxed(lean_object* v_00_u03b2_453_, lean_object* v_depth_454_, lean_object* v_keys_455_, lean_object* v_vals_456_, lean_object* v_heq_457_, lean_object* v_i_458_, lean_object* v_entries_459_){
_start:
{
size_t v_depth_boxed_460_; lean_object* v_res_461_; 
v_depth_boxed_460_ = lean_unbox_usize(v_depth_454_);
lean_dec(v_depth_454_);
v_res_461_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__4(v_00_u03b2_453_, v_depth_boxed_460_, v_keys_455_, v_vals_456_, v_heq_457_, v_i_458_, v_entries_459_);
lean_dec_ref(v_vals_456_);
lean_dec_ref(v_keys_455_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4(lean_object* v_00_u03b2_462_, lean_object* v_x_463_, lean_object* v_x_464_, lean_object* v_x_465_, lean_object* v_x_466_){
_start:
{
lean_object* v___x_467_; 
v___x_467_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1_spec__2_spec__3_spec__4___redArg(v_x_463_, v_x_464_, v_x_465_, v_x_466_);
return v___x_467_;
}
}
static lean_object* _init_l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0(void){
_start:
{
lean_object* v___x_468_; 
v___x_468_ = l_Lean_Meta_Sym_instInhabitedSymM___redArg();
return v___x_468_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0(lean_object* v_msg_469_, lean_object* v___y_470_, lean_object* v___y_471_, lean_object* v___y_472_, lean_object* v___y_473_, lean_object* v___y_474_, lean_object* v___y_475_){
_start:
{
lean_object* v___x_477_; lean_object* v___x_698__overap_478_; lean_object* v___x_479_; 
v___x_477_ = lean_obj_once(&l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0, &l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0_once, _init_l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0);
v___x_698__overap_478_ = lean_panic_fn_borrowed(v___x_477_, v_msg_469_);
lean_inc(v___y_475_);
lean_inc_ref(v___y_474_);
lean_inc(v___y_473_);
lean_inc_ref(v___y_472_);
lean_inc(v___y_471_);
lean_inc_ref(v___y_470_);
v___x_479_ = lean_apply_7(v___x_698__overap_478_, v___y_470_, v___y_471_, v___y_472_, v___y_473_, v___y_474_, v___y_475_, lean_box(0));
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___boxed(lean_object* v_msg_480_, lean_object* v___y_481_, lean_object* v___y_482_, lean_object* v___y_483_, lean_object* v___y_484_, lean_object* v___y_485_, lean_object* v___y_486_, lean_object* v___y_487_){
_start:
{
lean_object* v_res_488_; 
v_res_488_ = l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0(v_msg_480_, v___y_481_, v___y_482_, v___y_483_, v___y_484_, v___y_485_, v___y_486_);
lean_dec(v___y_486_);
lean_dec_ref(v___y_485_);
lean_dec(v___y_484_);
lean_dec_ref(v___y_483_);
lean_dec(v___y_482_);
lean_dec_ref(v___y_481_);
return v_res_488_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__3(void){
_start:
{
lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_492_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__2));
v___x_493_ = lean_unsigned_to_nat(2u);
v___x_494_ = lean_unsigned_to_nat(42u);
v___x_495_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__1));
v___x_496_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0));
v___x_497_ = l_mkPanicMessageWithDecl(v___x_496_, v___x_495_, v___x_494_, v___x_493_, v___x_492_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared(lean_object* v_e_498_, lean_object* v_a_499_, lean_object* v_a_500_, lean_object* v_a_501_, lean_object* v_a_502_, lean_object* v_a_503_, lean_object* v_a_504_){
_start:
{
lean_object* v___x_506_; lean_object* v_share_507_; lean_object* v___x_508_; uint64_t v___x_509_; size_t v___x_510_; lean_object* v___x_511_; size_t v___x_512_; size_t v___x_513_; uint8_t v___x_514_; 
v___x_506_ = lean_st_ref_get(v_a_500_);
v_share_507_ = lean_ctor_get(v___x_506_, 0);
lean_inc_ref(v_share_507_);
lean_dec(v___x_506_);
v___x_508_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy;
v___x_509_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_498_);
v___x_510_ = lean_uint64_to_usize(v___x_509_);
v___x_511_ = l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___redArg(v_share_507_, v___x_510_, v_e_498_, v___x_508_);
lean_dec_ref(v_share_507_);
v___x_512_ = lean_ptr_addr(v___x_511_);
lean_dec_ref(v___x_511_);
v___x_513_ = lean_ptr_addr(v_e_498_);
v___x_514_ = lean_usize_dec_eq(v___x_512_, v___x_513_);
if (v___x_514_ == 0)
{
lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_515_ = lean_obj_once(&l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__3, &l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__3_once, _init_l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__3);
v___x_516_ = l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0(v___x_515_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
return v___x_516_;
}
else
{
lean_object* v___x_517_; lean_object* v___x_518_; 
v___x_517_ = lean_box(0);
v___x_518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_518_, 0, v___x_517_);
return v___x_518_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared___boxed(lean_object* v_e_519_, lean_object* v_a_520_, lean_object* v_a_521_, lean_object* v_a_522_, lean_object* v_a_523_, lean_object* v_a_524_, lean_object* v_a_525_, lean_object* v_a_526_){
_start:
{
lean_object* v_res_527_; 
v_res_527_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_e_519_, v_a_520_, v_a_521_, v_a_522_, v_a_523_, v_a_524_, v_a_525_);
lean_dec(v_a_525_);
lean_dec_ref(v_a_524_);
lean_dec(v_a_523_);
lean_dec_ref(v_a_522_);
lean_dec(v_a_521_);
lean_dec_ref(v_a_520_);
lean_dec_ref(v_e_519_);
return v_res_527_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__2(void){
_start:
{
lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; 
v___x_538_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__1));
v___x_539_ = lean_unsigned_to_nat(16u);
v___x_540_ = lean_unsigned_to_nat(62u);
v___x_541_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__0));
v___x_542_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0));
v___x_543_ = l_mkPanicMessageWithDecl(v___x_542_, v___x_541_, v___x_540_, v___x_539_, v___x_538_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM___redArg(lean_object* v_k_544_, lean_object* v_a_545_, lean_object* v_a_546_, lean_object* v_a_547_, lean_object* v_a_548_, lean_object* v_a_549_, lean_object* v_a_550_){
_start:
{
lean_object* v___x_552_; lean_object* v___x_553_; uint8_t v_debug_554_; lean_object* v___x_555_; lean_object* v_env_556_; lean_object* v___x_557_; lean_object* v___x_558_; uint8_t v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; 
v___x_552_ = lean_obj_once(&l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0, &l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0_once, _init_l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0);
v___x_553_ = lean_st_ref_get(v_a_546_);
v_debug_554_ = lean_ctor_get_uint8(v___x_553_, sizeof(void*)*13);
lean_dec(v___x_553_);
v___x_555_ = lean_st_ref_get(v_a_550_);
v_env_556_ = lean_ctor_get(v___x_555_, 0);
lean_inc_ref(v_env_556_);
lean_dec(v___x_555_);
v___x_557_ = lean_box(v_debug_554_);
v___x_558_ = lean_apply_1(v_k_544_, v___x_557_);
v___x_559_ = 0;
v___x_560_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_560_, 0, v_env_556_);
lean_ctor_set_uint8(v___x_560_, sizeof(void*)*1, v___x_559_);
lean_ctor_set_uint8(v___x_560_, sizeof(void*)*1 + 1, v___x_559_);
v___x_561_ = l_Lean_Meta_Sym_runShareCommonM___redArg(v___x_558_, v___x_560_, v_a_546_);
if (lean_obj_tag(v___x_561_) == 0)
{
lean_object* v_a_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_573_; 
v_a_562_ = lean_ctor_get(v___x_561_, 0);
v_isSharedCheck_573_ = !lean_is_exclusive(v___x_561_);
if (v_isSharedCheck_573_ == 0)
{
v___x_564_ = v___x_561_;
v_isShared_565_ = v_isSharedCheck_573_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_a_562_);
lean_dec(v___x_561_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_573_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
if (lean_obj_tag(v_a_562_) == 0)
{
lean_object* v___x_566_; lean_object* v___x_1340__overap_567_; lean_object* v___x_568_; 
lean_dec_ref_known(v_a_562_, 1);
lean_del_object(v___x_564_);
v___x_566_ = lean_obj_once(&l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__2, &l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__2_once, _init_l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__2);
v___x_1340__overap_567_ = l_panic___redArg(v___x_552_, v___x_566_);
lean_inc(v_a_550_);
lean_inc_ref(v_a_549_);
lean_inc(v_a_548_);
lean_inc_ref(v_a_547_);
lean_inc(v_a_546_);
lean_inc_ref(v_a_545_);
v___x_568_ = lean_apply_7(v___x_1340__overap_567_, v_a_545_, v_a_546_, v_a_547_, v_a_548_, v_a_549_, v_a_550_, lean_box(0));
return v___x_568_;
}
else
{
lean_object* v_a_569_; lean_object* v___x_571_; 
v_a_569_ = lean_ctor_get(v_a_562_, 0);
lean_inc(v_a_569_);
lean_dec_ref_known(v_a_562_, 1);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 0, v_a_569_);
v___x_571_ = v___x_564_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v_a_569_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
return v___x_571_;
}
}
}
}
else
{
lean_object* v_a_574_; lean_object* v___x_576_; uint8_t v_isShared_577_; uint8_t v_isSharedCheck_581_; 
v_a_574_ = lean_ctor_get(v___x_561_, 0);
v_isSharedCheck_581_ = !lean_is_exclusive(v___x_561_);
if (v_isSharedCheck_581_ == 0)
{
v___x_576_ = v___x_561_;
v_isShared_577_ = v_isSharedCheck_581_;
goto v_resetjp_575_;
}
else
{
lean_inc(v_a_574_);
lean_dec(v___x_561_);
v___x_576_ = lean_box(0);
v_isShared_577_ = v_isSharedCheck_581_;
goto v_resetjp_575_;
}
v_resetjp_575_:
{
lean_object* v___x_579_; 
if (v_isShared_577_ == 0)
{
v___x_579_ = v___x_576_;
goto v_reusejp_578_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v_a_574_);
v___x_579_ = v_reuseFailAlloc_580_;
goto v_reusejp_578_;
}
v_reusejp_578_:
{
return v___x_579_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___boxed(lean_object* v_k_582_, lean_object* v_a_583_, lean_object* v_a_584_, lean_object* v_a_585_, lean_object* v_a_586_, lean_object* v_a_587_, lean_object* v_a_588_, lean_object* v_a_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l_Lean_Meta_Sym_Internal_liftBuilderM___redArg(v_k_582_, v_a_583_, v_a_584_, v_a_585_, v_a_586_, v_a_587_, v_a_588_);
lean_dec(v_a_588_);
lean_dec_ref(v_a_587_);
lean_dec(v_a_586_);
lean_dec_ref(v_a_585_);
lean_dec(v_a_584_);
lean_dec_ref(v_a_583_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM(lean_object* v_00_u03b1_591_, lean_object* v_k_592_, lean_object* v_a_593_, lean_object* v_a_594_, lean_object* v_a_595_, lean_object* v_a_596_, lean_object* v_a_597_, lean_object* v_a_598_){
_start:
{
lean_object* v___x_600_; lean_object* v___x_601_; uint8_t v_debug_602_; lean_object* v___x_603_; lean_object* v_env_604_; lean_object* v___x_605_; lean_object* v___x_606_; uint8_t v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; 
v___x_600_ = lean_obj_once(&l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0, &l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0_once, _init_l_panic___at___00Lean_Meta_Sym_Internal_Sym_assertShared_spec__0___closed__0);
v___x_601_ = lean_st_ref_get(v_a_594_);
v_debug_602_ = lean_ctor_get_uint8(v___x_601_, sizeof(void*)*13);
lean_dec(v___x_601_);
v___x_603_ = lean_st_ref_get(v_a_598_);
v_env_604_ = lean_ctor_get(v___x_603_, 0);
lean_inc_ref(v_env_604_);
lean_dec(v___x_603_);
v___x_605_ = lean_box(v_debug_602_);
v___x_606_ = lean_apply_1(v_k_592_, v___x_605_);
v___x_607_ = 0;
v___x_608_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_608_, 0, v_env_604_);
lean_ctor_set_uint8(v___x_608_, sizeof(void*)*1, v___x_607_);
lean_ctor_set_uint8(v___x_608_, sizeof(void*)*1 + 1, v___x_607_);
v___x_609_ = l_Lean_Meta_Sym_runShareCommonM___redArg(v___x_606_, v___x_608_, v_a_594_);
if (lean_obj_tag(v___x_609_) == 0)
{
lean_object* v_a_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_621_; 
v_a_610_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_621_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_621_ == 0)
{
v___x_612_ = v___x_609_;
v_isShared_613_ = v_isSharedCheck_621_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_a_610_);
lean_dec(v___x_609_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_621_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
if (lean_obj_tag(v_a_610_) == 0)
{
lean_object* v___x_614_; lean_object* v___x_1363__overap_615_; lean_object* v___x_616_; 
lean_dec_ref_known(v_a_610_, 1);
lean_del_object(v___x_612_);
v___x_614_ = lean_obj_once(&l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__2, &l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__2_once, _init_l_Lean_Meta_Sym_Internal_liftBuilderM___redArg___closed__2);
v___x_1363__overap_615_ = l_panic___redArg(v___x_600_, v___x_614_);
lean_inc(v_a_598_);
lean_inc_ref(v_a_597_);
lean_inc(v_a_596_);
lean_inc_ref(v_a_595_);
lean_inc(v_a_594_);
lean_inc_ref(v_a_593_);
v___x_616_ = lean_apply_7(v___x_1363__overap_615_, v_a_593_, v_a_594_, v_a_595_, v_a_596_, v_a_597_, v_a_598_, lean_box(0));
return v___x_616_;
}
else
{
lean_object* v_a_617_; lean_object* v___x_619_; 
v_a_617_ = lean_ctor_get(v_a_610_, 0);
lean_inc(v_a_617_);
lean_dec_ref_known(v_a_610_, 1);
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 0, v_a_617_);
v___x_619_ = v___x_612_;
goto v_reusejp_618_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v_a_617_);
v___x_619_ = v_reuseFailAlloc_620_;
goto v_reusejp_618_;
}
v_reusejp_618_:
{
return v___x_619_;
}
}
}
}
else
{
lean_object* v_a_622_; lean_object* v___x_624_; uint8_t v_isShared_625_; uint8_t v_isSharedCheck_629_; 
v_a_622_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_629_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_629_ == 0)
{
v___x_624_ = v___x_609_;
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
else
{
lean_inc(v_a_622_);
lean_dec(v___x_609_);
v___x_624_ = lean_box(0);
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
v_resetjp_623_:
{
lean_object* v___x_627_; 
if (v_isShared_625_ == 0)
{
v___x_627_ = v___x_624_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v_a_622_);
v___x_627_ = v_reuseFailAlloc_628_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
return v___x_627_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_liftBuilderM___boxed(lean_object* v_00_u03b1_630_, lean_object* v_k_631_, lean_object* v_a_632_, lean_object* v_a_633_, lean_object* v_a_634_, lean_object* v_a_635_, lean_object* v_a_636_, lean_object* v_a_637_, lean_object* v_a_638_){
_start:
{
lean_object* v_res_639_; 
v_res_639_ = l_Lean_Meta_Sym_Internal_liftBuilderM(v_00_u03b1_630_, v_k_631_, v_a_632_, v_a_633_, v_a_634_, v_a_635_, v_a_636_, v_a_637_);
lean_dec(v_a_637_);
lean_dec_ref(v_a_636_);
lean_dec(v_a_635_);
lean_dec_ref(v_a_634_);
lean_dec(v_a_633_);
lean_dec_ref(v_a_632_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_share1___redArg(lean_object* v_e_640_, lean_object* v_a_641_){
_start:
{
lean_object* v___x_642_; uint64_t v___x_643_; size_t v___x_644_; lean_object* v___x_645_; size_t v___x_646_; size_t v___x_647_; uint8_t v___x_648_; 
v___x_642_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy;
v___x_643_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_e_640_);
v___x_644_ = lean_uint64_to_usize(v___x_643_);
v___x_645_ = l_Lean_PersistentHashMap_findKeyDAux___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__0___redArg(v_a_641_, v___x_644_, v_e_640_, v___x_642_);
v___x_646_ = lean_ptr_addr(v___x_645_);
v___x_647_ = lean_ptr_addr(v___x_642_);
v___x_648_ = lean_usize_dec_eq(v___x_646_, v___x_647_);
if (v___x_648_ == 0)
{
lean_object* v___x_649_; 
lean_dec_ref(v_e_640_);
v___x_649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_649_, 0, v___x_645_);
lean_ctor_set(v___x_649_, 1, v_a_641_);
return v___x_649_;
}
else
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; 
lean_dec_ref(v___x_645_);
v___x_650_ = lean_box(0);
lean_inc_ref(v_e_640_);
v___x_651_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_Internal_Sym_share1_spec__1___redArg(v_a_641_, v_e_640_, v___x_650_);
v___x_652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_652_, 0, v_e_640_);
lean_ctor_set(v___x_652_, 1, v___x_651_);
return v___x_652_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_share1(lean_object* v_e_653_, uint8_t v_a_654_, lean_object* v_a_655_, lean_object* v_a_656_){
_start:
{
lean_object* v___x_657_; 
v___x_657_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v_e_653_, v_a_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_share1___boxed(lean_object* v_e_658_, lean_object* v_a_659_, lean_object* v_a_660_, lean_object* v_a_661_){
_start:
{
uint8_t v_a_boxed_662_; lean_object* v_res_663_; 
v_a_boxed_662_ = lean_unbox(v_a_659_);
v_res_663_ = l_Lean_Meta_Sym_Internal_Builder_share1(v_e_658_, v_a_boxed_662_, v_a_660_, v_a_661_);
lean_dec_ref(v_a_660_);
return v_res_663_;
}
}
static lean_object* _init_l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1___closed__0(void){
_start:
{
lean_object* v___x_664_; 
v___x_664_ = l_Std_HashMap_instInhabited___redArg();
return v___x_664_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1(lean_object* v_msg_665_, uint8_t v___y_666_, lean_object* v___y_667_, lean_object* v___y_668_){
_start:
{
lean_object* v___x_669_; lean_object* v___f_670_; lean_object* v___f_671_; lean_object* v___f_672_; lean_object* v___x_534__overap_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_669_ = lean_obj_once(&l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1___closed__0, &l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1___closed__0_once, _init_l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1___closed__0);
v___f_670_ = lean_alloc_closure((void*)(l_EStateM_instInhabited___redArg___lam__0), 2, 1);
lean_closure_set(v___f_670_, 0, v___x_669_);
v___f_671_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_671_, 0, v___f_670_);
v___f_672_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_672_, 0, v___f_671_);
v___x_534__overap_673_ = lean_panic_fn_borrowed(v___f_672_, v_msg_665_);
lean_dec_ref(v___f_672_);
v___x_674_ = lean_box(v___y_666_);
lean_inc_ref(v___y_667_);
v___x_675_ = lean_apply_3(v___x_534__overap_673_, v___x_674_, v___y_667_, v___y_668_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1___boxed(lean_object* v_msg_676_, lean_object* v___y_677_, lean_object* v___y_678_, lean_object* v___y_679_){
_start:
{
uint8_t v___y_635__boxed_680_; lean_object* v_res_681_; 
v___y_635__boxed_680_ = lean_unbox(v___y_677_);
v_res_681_ = l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1(v_msg_676_, v___y_635__boxed_680_, v___y_678_, v___y_679_);
lean_dec_ref(v___y_678_);
return v_res_681_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg___usize(lean_object* v_keys_682_, size_t v_i_683_, lean_object* v_k_684_){
_start:
{
size_t v___x_685_; uint8_t v___x_686_; 
v___x_685_ = lean_array_size(v_keys_682_);
v___x_686_ = lean_usize_dec_lt(v_i_683_, v___x_685_);
if (v___x_686_ == 0)
{
return v___x_686_;
}
else
{
lean_object* v_k_x27_687_; uint8_t v___x_688_; 
v_k_x27_687_ = lean_array_uget_borrowed(v_keys_682_, v_i_683_);
v___x_688_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_k_684_, v_k_x27_687_);
if (v___x_688_ == 0)
{
size_t v___x_689_; size_t v___x_690_; 
v___x_689_ = ((size_t)1ULL);
v___x_690_ = lean_usize_add(v_i_683_, v___x_689_);
v_i_683_ = v___x_690_;
goto _start;
}
else
{
return v___x_686_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg(lean_object* v_keys_692_, lean_object* v_i_693_, lean_object* v_k_694_){
_start:
{
uint8_t v___x_695_; 
v___x_695_ = lean_is_scalar(v_i_693_);
if (v___x_695_ == 0)
{
lean_object* v___x_696_; uint8_t v___x_697_; 
v___x_696_ = lean_array_get_size(v_keys_692_);
v___x_697_ = lean_nat_dec_lt(v_i_693_, v___x_696_);
if (v___x_697_ == 0)
{
lean_dec(v_i_693_);
return v___x_697_;
}
else
{
lean_object* v_k_x27_698_; uint8_t v___x_699_; 
v_k_x27_698_ = lean_array_fget_borrowed(v_keys_692_, v_i_693_);
v___x_699_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_k_694_, v_k_x27_698_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_700_ = lean_unsigned_to_nat(1u);
v___x_701_ = lean_nat_add(v_i_693_, v___x_700_);
lean_dec(v_i_693_);
v_i_693_ = v___x_701_;
goto _start;
}
else
{
lean_dec(v_i_693_);
return v___x_697_;
}
}
}
else
{
size_t v___x_703_; uint8_t v___x_704_; 
v___x_703_ = lean_usize_of_nat(v_i_693_);
lean_dec(v_i_693_);
v___x_704_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg___usize(v_keys_692_, v___x_703_, v_k_694_);
return v___x_704_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_keys_705_, lean_object* v_i_706_, lean_object* v_k_707_){
_start:
{
size_t v_i_boxed_708_; uint8_t v_res_709_; lean_object* v_r_710_; 
v_i_boxed_708_ = lean_unbox_usize(v_i_706_);
lean_dec(v_i_706_);
v_res_709_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg___usize(v_keys_705_, v_i_boxed_708_, v_k_707_);
lean_dec_ref(v_k_707_);
lean_dec_ref(v_keys_705_);
v_r_710_ = lean_box(v_res_709_);
return v_r_710_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_keys_711_, lean_object* v_i_712_, lean_object* v_k_713_){
_start:
{
uint8_t v_res_714_; lean_object* v_r_715_; 
v_res_714_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg(v_keys_711_, v_i_712_, v_k_713_);
lean_dec_ref(v_k_713_);
lean_dec_ref(v_keys_711_);
v_r_715_ = lean_box(v_res_714_);
return v_r_715_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0___redArg(lean_object* v_x_716_, size_t v_x_717_, lean_object* v_x_718_){
_start:
{
if (lean_obj_tag(v_x_716_) == 0)
{
lean_object* v_es_719_; lean_object* v___x_720_; size_t v___x_721_; size_t v___x_722_; lean_object* v_j_723_; lean_object* v___x_724_; 
v_es_719_ = lean_ctor_get(v_x_716_, 0);
v___x_720_ = lean_box(2);
v___x_721_ = ((size_t)31ULL);
v___x_722_ = lean_usize_land(v_x_717_, v___x_721_);
v_j_723_ = lean_usize_to_nat(v___x_722_);
v___x_724_ = lean_array_get_borrowed(v___x_720_, v_es_719_, v_j_723_);
lean_dec(v_j_723_);
switch(lean_obj_tag(v___x_724_))
{
case 0:
{
lean_object* v_key_725_; uint8_t v___x_726_; 
v_key_725_ = lean_ctor_get(v___x_724_, 0);
v___x_726_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaEq(v_x_718_, v_key_725_);
return v___x_726_;
}
case 1:
{
lean_object* v_node_727_; size_t v___x_728_; size_t v___x_729_; 
v_node_727_ = lean_ctor_get(v___x_724_, 0);
v___x_728_ = ((size_t)5ULL);
v___x_729_ = lean_usize_shift_right(v_x_717_, v___x_728_);
v_x_716_ = v_node_727_;
v_x_717_ = v___x_729_;
goto _start;
}
default: 
{
uint8_t v___x_731_; 
v___x_731_ = 0;
return v___x_731_;
}
}
}
else
{
lean_object* v_ks_732_; lean_object* v___x_733_; uint8_t v___x_734_; 
v_ks_732_ = lean_ctor_get(v_x_716_, 0);
v___x_733_ = lean_unsigned_to_nat(0u);
v___x_734_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg(v_ks_732_, v___x_733_, v_x_718_);
return v___x_734_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0___redArg___boxed(lean_object* v_x_735_, lean_object* v_x_736_, lean_object* v_x_737_){
_start:
{
size_t v_x_707__boxed_738_; uint8_t v_res_739_; lean_object* v_r_740_; 
v_x_707__boxed_738_ = lean_unbox_usize(v_x_736_);
lean_dec(v_x_736_);
v_res_739_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0___redArg(v_x_735_, v_x_707__boxed_738_, v_x_737_);
lean_dec_ref(v_x_737_);
lean_dec_ref(v_x_735_);
v_r_740_ = lean_box(v_res_739_);
return v_r_740_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0___redArg(lean_object* v_x_741_, lean_object* v_x_742_){
_start:
{
uint64_t v___x_743_; size_t v___x_744_; uint8_t v___x_745_; 
v___x_743_ = l___private_Lean_Meta_Sym_AlphaShareCommon_0__Lean_Meta_Sym_alphaHash(v_x_742_);
v___x_744_ = lean_uint64_to_usize(v___x_743_);
v___x_745_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0___redArg(v_x_741_, v___x_744_, v_x_742_);
return v___x_745_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0___redArg___boxed(lean_object* v_x_746_, lean_object* v_x_747_){
_start:
{
uint8_t v_res_748_; lean_object* v_r_749_; 
v_res_748_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0___redArg(v_x_746_, v_x_747_);
lean_dec_ref(v_x_747_);
lean_dec_ref(v_x_746_);
v_r_749_ = lean_box(v_res_748_);
return v_r_749_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__2(void){
_start:
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; 
v___x_752_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__1));
v___x_753_ = lean_unsigned_to_nat(2u);
v___x_754_ = lean_unsigned_to_nat(74u);
v___x_755_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__0));
v___x_756_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0));
v___x_757_ = l_mkPanicMessageWithDecl(v___x_756_, v___x_755_, v___x_754_, v___x_753_, v___x_752_);
return v___x_757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_assertShared(lean_object* v_e_758_, uint8_t v_a_759_, lean_object* v_a_760_, lean_object* v_a_761_){
_start:
{
uint8_t v___x_762_; 
v___x_762_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0___redArg(v_a_761_, v_e_758_);
if (v___x_762_ == 0)
{
lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_763_ = lean_obj_once(&l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__2, &l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__2_once, _init_l_Lean_Meta_Sym_Internal_Builder_assertShared___closed__2);
v___x_764_ = l_panic___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__1(v___x_763_, v_a_759_, v_a_760_, v_a_761_);
return v___x_764_;
}
else
{
lean_object* v___x_765_; lean_object* v___x_766_; 
v___x_765_ = lean_box(0);
v___x_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_766_, 0, v___x_765_);
lean_ctor_set(v___x_766_, 1, v_a_761_);
return v___x_766_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_Builder_assertShared___boxed(lean_object* v_e_767_, lean_object* v_a_768_, lean_object* v_a_769_, lean_object* v_a_770_){
_start:
{
uint8_t v_a_boxed_771_; lean_object* v_res_772_; 
v_a_boxed_771_ = lean_unbox(v_a_768_);
v_res_772_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_e_767_, v_a_boxed_771_, v_a_769_, v_a_770_);
lean_dec_ref(v_a_769_);
lean_dec_ref(v_e_767_);
return v_res_772_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0(lean_object* v_00_u03b2_773_, lean_object* v_x_774_, lean_object* v_x_775_){
_start:
{
uint8_t v___x_776_; 
v___x_776_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0___redArg(v_x_774_, v_x_775_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0___boxed(lean_object* v_00_u03b2_777_, lean_object* v_x_778_, lean_object* v_x_779_){
_start:
{
uint8_t v_res_780_; lean_object* v_r_781_; 
v_res_780_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0(v_00_u03b2_777_, v_x_778_, v_x_779_);
lean_dec_ref(v_x_779_);
lean_dec_ref(v_x_778_);
v_r_781_ = lean_box(v_res_780_);
return v_r_781_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0(lean_object* v_00_u03b2_782_, lean_object* v_x_783_, size_t v_x_784_, lean_object* v_x_785_){
_start:
{
uint8_t v___x_786_; 
v___x_786_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0___redArg(v_x_783_, v_x_784_, v_x_785_);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0___boxed(lean_object* v_00_u03b2_787_, lean_object* v_x_788_, lean_object* v_x_789_, lean_object* v_x_790_){
_start:
{
size_t v_x_806__boxed_791_; uint8_t v_res_792_; lean_object* v_r_793_; 
v_x_806__boxed_791_ = lean_unbox_usize(v_x_789_);
lean_dec(v_x_789_);
v_res_792_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0(v_00_u03b2_787_, v_x_788_, v_x_806__boxed_791_, v_x_790_);
lean_dec_ref(v_x_790_);
lean_dec_ref(v_x_788_);
v_r_793_ = lean_box(v_res_792_);
return v_r_793_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_794_, lean_object* v_keys_795_, lean_object* v_vals_796_, lean_object* v_heq_797_, lean_object* v_i_798_, lean_object* v_k_799_){
_start:
{
uint8_t v___x_800_; 
v___x_800_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___redArg(v_keys_795_, v_i_798_, v_k_799_);
return v___x_800_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_801_, lean_object* v_keys_802_, lean_object* v_vals_803_, lean_object* v_heq_804_, lean_object* v_i_805_, lean_object* v_k_806_){
_start:
{
uint8_t v_res_807_; lean_object* v_r_808_; 
v_res_807_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Sym_Internal_Builder_assertShared_spec__0_spec__0_spec__2(v_00_u03b2_801_, v_keys_802_, v_vals_803_, v_heq_804_, v_i_805_, v_k_806_);
lean_dec_ref(v_k_806_);
lean_dec_ref(v_vals_803_);
lean_dec_ref(v_keys_802_);
v_r_808_ = lean_box(v_res_807_);
return v_r_808_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__10(void){
_start:
{
lean_object* v___x_828_; lean_object* v___x_829_; 
v___x_828_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__9));
v___x_829_ = l_ReaderT_instMonad___redArg(v___x_828_);
return v___x_829_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__13(void){
_start:
{
lean_object* v___x_832_; lean_object* v___x_833_; 
v___x_832_ = lean_obj_once(&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__10, &l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__10_once, _init_l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__10);
v___x_833_ = lean_alloc_closure((void*)(l_ReaderT_read___boxed), 4, 3);
lean_closure_set(v___x_833_, 0, lean_box(0));
lean_closure_set(v___x_833_, 1, lean_box(0));
lean_closure_set(v___x_833_, 2, v___x_832_);
return v___x_833_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__14(void){
_start:
{
lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v___x_834_ = lean_obj_once(&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__13, &l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__13_once, _init_l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__13);
v___x_835_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__12));
v___x_836_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__11));
v___x_837_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_837_, 0, v___x_836_);
lean_ctor_set(v___x_837_, 1, v___x_835_);
lean_ctor_set(v___x_837_, 2, v___x_834_);
return v___x_837_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM(void){
_start:
{
lean_object* v___x_838_; 
v___x_838_ = lean_obj_once(&l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__14, &l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__14_once, _init_l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM___closed__14);
return v___x_838_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLitS___redArg(lean_object* v_inst_839_, lean_object* v_l_840_){
_start:
{
lean_object* v_share1_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v_share1_841_ = lean_ctor_get(v_inst_839_, 0);
lean_inc(v_share1_841_);
lean_dec_ref(v_inst_839_);
v___x_842_ = l_Lean_Expr_lit___override(v_l_840_);
v___x_843_ = lean_apply_1(v_share1_841_, v___x_842_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLitS(lean_object* v_m_844_, lean_object* v_inst_845_, lean_object* v_l_846_){
_start:
{
lean_object* v___x_847_; 
v___x_847_ = l_Lean_Meta_Sym_Internal_mkLitS___redArg(v_inst_845_, v_l_846_);
return v___x_847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___redArg(lean_object* v_inst_848_, lean_object* v_declName_849_, lean_object* v_us_850_){
_start:
{
lean_object* v_share1_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
v_share1_851_ = lean_ctor_get(v_inst_848_, 0);
lean_inc(v_share1_851_);
lean_dec_ref(v_inst_848_);
v___x_852_ = l_Lean_Expr_const___override(v_declName_849_, v_us_850_);
v___x_853_ = lean_apply_1(v_share1_851_, v___x_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS(lean_object* v_m_854_, lean_object* v_inst_855_, lean_object* v_declName_856_, lean_object* v_us_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = l_Lean_Meta_Sym_Internal_mkConstS___redArg(v_inst_855_, v_declName_856_, v_us_857_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___redArg(lean_object* v_inst_859_, lean_object* v_idx_860_){
_start:
{
lean_object* v_share1_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
v_share1_861_ = lean_ctor_get(v_inst_859_, 0);
lean_inc(v_share1_861_);
lean_dec_ref(v_inst_859_);
v___x_862_ = l_Lean_Expr_bvar___override(v_idx_860_);
v___x_863_ = lean_apply_1(v_share1_861_, v___x_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS(lean_object* v_m_864_, lean_object* v_inst_865_, lean_object* v_idx_866_){
_start:
{
lean_object* v___x_867_; 
v___x_867_ = l_Lean_Meta_Sym_Internal_mkBVarS___redArg(v_inst_865_, v_idx_866_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkSortS___redArg(lean_object* v_inst_868_, lean_object* v_u_869_){
_start:
{
lean_object* v_share1_870_; lean_object* v___x_871_; lean_object* v___x_872_; 
v_share1_870_ = lean_ctor_get(v_inst_868_, 0);
lean_inc(v_share1_870_);
lean_dec_ref(v_inst_868_);
v___x_871_ = l_Lean_Expr_sort___override(v_u_869_);
v___x_872_ = lean_apply_1(v_share1_870_, v___x_871_);
return v___x_872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkSortS(lean_object* v_m_873_, lean_object* v_inst_874_, lean_object* v_u_875_){
_start:
{
lean_object* v___x_876_; 
v___x_876_ = l_Lean_Meta_Sym_Internal_mkSortS___redArg(v_inst_874_, v_u_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS___redArg(lean_object* v_inst_877_, lean_object* v_fvarId_878_){
_start:
{
lean_object* v_share1_879_; lean_object* v___x_880_; lean_object* v___x_881_; 
v_share1_879_ = lean_ctor_get(v_inst_877_, 0);
lean_inc(v_share1_879_);
lean_dec_ref(v_inst_877_);
v___x_880_ = l_Lean_Expr_fvar___override(v_fvarId_878_);
v___x_881_ = lean_apply_1(v_share1_879_, v___x_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkFVarS(lean_object* v_m_882_, lean_object* v_inst_883_, lean_object* v_fvarId_884_){
_start:
{
lean_object* v___x_885_; 
v___x_885_ = l_Lean_Meta_Sym_Internal_mkFVarS___redArg(v_inst_883_, v_fvarId_884_);
return v___x_885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMVarS___redArg(lean_object* v_inst_886_, lean_object* v_mvarId_887_){
_start:
{
lean_object* v_share1_888_; lean_object* v___x_889_; lean_object* v___x_890_; 
v_share1_888_ = lean_ctor_get(v_inst_886_, 0);
lean_inc(v_share1_888_);
lean_dec_ref(v_inst_886_);
v___x_889_ = l_Lean_Expr_mvar___override(v_mvarId_887_);
v___x_890_ = lean_apply_1(v_share1_888_, v___x_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMVarS(lean_object* v_m_891_, lean_object* v_inst_892_, lean_object* v_mvarId_893_){
_start:
{
lean_object* v___x_894_; 
v___x_894_ = l_Lean_Meta_Sym_Internal_mkMVarS___redArg(v_inst_892_, v_mvarId_893_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__0(lean_object* v_d_895_, lean_object* v_e_896_, lean_object* v_share1_897_, lean_object* v_____r_898_){
_start:
{
lean_object* v___x_899_; lean_object* v___x_900_; 
v___x_899_ = l_Lean_Expr_mdata___override(v_d_895_, v_e_896_);
v___x_900_ = lean_apply_1(v_share1_897_, v___x_899_);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__1(lean_object* v___f_901_, lean_object* v_____r_902_){
_start:
{
lean_object* v___x_903_; 
v___x_903_ = lean_apply_1(v___f_901_, v_____r_902_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__2(lean_object* v___f_904_, lean_object* v_assertShared_905_, lean_object* v_e_906_, lean_object* v_toBind_907_, lean_object* v___f_908_, uint8_t v_____do__lift_909_){
_start:
{
if (v_____do__lift_909_ == 0)
{
lean_object* v___x_910_; lean_object* v___x_911_; 
lean_dec(v___f_908_);
lean_dec(v_toBind_907_);
lean_dec_ref(v_e_906_);
lean_dec(v_assertShared_905_);
v___x_910_ = lean_box(0);
v___x_911_ = lean_apply_1(v___f_904_, v___x_910_);
return v___x_911_;
}
else
{
lean_object* v___x_912_; lean_object* v___x_913_; 
lean_dec(v___f_904_);
v___x_912_ = lean_apply_1(v_assertShared_905_, v_e_906_);
v___x_913_ = lean_apply_4(v_toBind_907_, lean_box(0), lean_box(0), v___x_912_, v___f_908_);
return v___x_913_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__2___boxed(lean_object* v___f_914_, lean_object* v_assertShared_915_, lean_object* v_e_916_, lean_object* v_toBind_917_, lean_object* v___f_918_, lean_object* v_____do__lift_919_){
_start:
{
uint8_t v_____do__lift_63__boxed_920_; lean_object* v_res_921_; 
v_____do__lift_63__boxed_920_ = lean_unbox(v_____do__lift_919_);
v_res_921_ = l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__2(v___f_914_, v_assertShared_915_, v_e_916_, v_toBind_917_, v___f_918_, v_____do__lift_63__boxed_920_);
return v_res_921_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg(lean_object* v_inst_922_, lean_object* v_inst_923_, lean_object* v_d_924_, lean_object* v_e_925_){
_start:
{
lean_object* v_toBind_926_; lean_object* v_share1_927_; lean_object* v_assertShared_928_; lean_object* v_isDebugEnabled_929_; lean_object* v___f_930_; lean_object* v___f_931_; lean_object* v___f_932_; lean_object* v___x_933_; 
v_toBind_926_ = lean_ctor_get(v_inst_923_, 1);
lean_inc_n(v_toBind_926_, 2);
lean_dec_ref(v_inst_923_);
v_share1_927_ = lean_ctor_get(v_inst_922_, 0);
lean_inc(v_share1_927_);
v_assertShared_928_ = lean_ctor_get(v_inst_922_, 1);
lean_inc(v_assertShared_928_);
v_isDebugEnabled_929_ = lean_ctor_get(v_inst_922_, 2);
lean_inc(v_isDebugEnabled_929_);
lean_dec_ref(v_inst_922_);
lean_inc_ref(v_e_925_);
v___f_930_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__0), 4, 3);
lean_closure_set(v___f_930_, 0, v_d_924_);
lean_closure_set(v___f_930_, 1, v_e_925_);
lean_closure_set(v___f_930_, 2, v_share1_927_);
lean_inc_ref(v___f_930_);
v___f_931_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__1), 2, 1);
lean_closure_set(v___f_931_, 0, v___f_930_);
v___f_932_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v___f_932_, 0, v___f_930_);
lean_closure_set(v___f_932_, 1, v_assertShared_928_);
lean_closure_set(v___f_932_, 2, v_e_925_);
lean_closure_set(v___f_932_, 3, v_toBind_926_);
lean_closure_set(v___f_932_, 4, v___f_931_);
v___x_933_ = lean_apply_4(v_toBind_926_, lean_box(0), lean_box(0), v_isDebugEnabled_929_, v___f_932_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS(lean_object* v_m_934_, lean_object* v_inst_935_, lean_object* v_inst_936_, lean_object* v_d_937_, lean_object* v_e_938_){
_start:
{
lean_object* v___x_939_; 
v___x_939_ = l_Lean_Meta_Sym_Internal_mkMDataS___redArg(v_inst_935_, v_inst_936_, v_d_937_, v_e_938_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___redArg___lam__0(lean_object* v_structName_940_, lean_object* v_idx_941_, lean_object* v_struct_942_, lean_object* v_share1_943_, lean_object* v_____r_944_){
_start:
{
lean_object* v___x_945_; lean_object* v___x_946_; 
v___x_945_ = l_Lean_Expr_proj___override(v_structName_940_, v_idx_941_, v_struct_942_);
v___x_946_ = lean_apply_1(v_share1_943_, v___x_945_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___redArg___lam__2(lean_object* v___f_947_, lean_object* v_assertShared_948_, lean_object* v_struct_949_, lean_object* v_toBind_950_, lean_object* v___f_951_, uint8_t v_____do__lift_952_){
_start:
{
if (v_____do__lift_952_ == 0)
{
lean_object* v___x_953_; lean_object* v___x_954_; 
lean_dec(v___f_951_);
lean_dec(v_toBind_950_);
lean_dec_ref(v_struct_949_);
lean_dec(v_assertShared_948_);
v___x_953_ = lean_box(0);
v___x_954_ = lean_apply_1(v___f_947_, v___x_953_);
return v___x_954_;
}
else
{
lean_object* v___x_955_; lean_object* v___x_956_; 
lean_dec(v___f_947_);
v___x_955_ = lean_apply_1(v_assertShared_948_, v_struct_949_);
v___x_956_ = lean_apply_4(v_toBind_950_, lean_box(0), lean_box(0), v___x_955_, v___f_951_);
return v___x_956_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___redArg___lam__2___boxed(lean_object* v___f_957_, lean_object* v_assertShared_958_, lean_object* v_struct_959_, lean_object* v_toBind_960_, lean_object* v___f_961_, lean_object* v_____do__lift_962_){
_start:
{
uint8_t v_____do__lift_57__boxed_963_; lean_object* v_res_964_; 
v_____do__lift_57__boxed_963_ = lean_unbox(v_____do__lift_962_);
v_res_964_ = l_Lean_Meta_Sym_Internal_mkProjS___redArg___lam__2(v___f_957_, v_assertShared_958_, v_struct_959_, v_toBind_960_, v___f_961_, v_____do__lift_57__boxed_963_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___redArg(lean_object* v_inst_965_, lean_object* v_inst_966_, lean_object* v_structName_967_, lean_object* v_idx_968_, lean_object* v_struct_969_){
_start:
{
lean_object* v_toBind_970_; lean_object* v_share1_971_; lean_object* v_assertShared_972_; lean_object* v_isDebugEnabled_973_; lean_object* v___f_974_; lean_object* v___f_975_; lean_object* v___f_976_; lean_object* v___x_977_; 
v_toBind_970_ = lean_ctor_get(v_inst_966_, 1);
lean_inc_n(v_toBind_970_, 2);
lean_dec_ref(v_inst_966_);
v_share1_971_ = lean_ctor_get(v_inst_965_, 0);
lean_inc(v_share1_971_);
v_assertShared_972_ = lean_ctor_get(v_inst_965_, 1);
lean_inc(v_assertShared_972_);
v_isDebugEnabled_973_ = lean_ctor_get(v_inst_965_, 2);
lean_inc(v_isDebugEnabled_973_);
lean_dec_ref(v_inst_965_);
lean_inc_ref(v_struct_969_);
v___f_974_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkProjS___redArg___lam__0), 5, 4);
lean_closure_set(v___f_974_, 0, v_structName_967_);
lean_closure_set(v___f_974_, 1, v_idx_968_);
lean_closure_set(v___f_974_, 2, v_struct_969_);
lean_closure_set(v___f_974_, 3, v_share1_971_);
lean_inc_ref(v___f_974_);
v___f_975_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__1), 2, 1);
lean_closure_set(v___f_975_, 0, v___f_974_);
v___f_976_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkProjS___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v___f_976_, 0, v___f_974_);
lean_closure_set(v___f_976_, 1, v_assertShared_972_);
lean_closure_set(v___f_976_, 2, v_struct_969_);
lean_closure_set(v___f_976_, 3, v_toBind_970_);
lean_closure_set(v___f_976_, 4, v___f_975_);
v___x_977_ = lean_apply_4(v_toBind_970_, lean_box(0), lean_box(0), v_isDebugEnabled_973_, v___f_976_);
return v___x_977_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS(lean_object* v_m_978_, lean_object* v_inst_979_, lean_object* v_inst_980_, lean_object* v_structName_981_, lean_object* v_idx_982_, lean_object* v_struct_983_){
_start:
{
lean_object* v___x_984_; 
v___x_984_ = l_Lean_Meta_Sym_Internal_mkProjS___redArg(v_inst_979_, v_inst_980_, v_structName_981_, v_idx_982_, v_struct_983_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__0(lean_object* v_f_985_, lean_object* v_a_986_, lean_object* v_share1_987_, lean_object* v_____r_988_){
_start:
{
lean_object* v___x_989_; lean_object* v___x_990_; 
v___x_989_ = l_Lean_Expr_app___override(v_f_985_, v_a_986_);
v___x_990_ = lean_apply_1(v_share1_987_, v___x_989_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__2(lean_object* v_assertShared_991_, lean_object* v_a_992_, lean_object* v_toBind_993_, lean_object* v___f_994_, lean_object* v_____r_995_){
_start:
{
lean_object* v___x_996_; lean_object* v___x_997_; 
v___x_996_ = lean_apply_1(v_assertShared_991_, v_a_992_);
v___x_997_ = lean_apply_4(v_toBind_993_, lean_box(0), lean_box(0), v___x_996_, v___f_994_);
return v___x_997_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__1(lean_object* v___f_998_, lean_object* v_assertShared_999_, lean_object* v_a_1000_, lean_object* v_toBind_1001_, lean_object* v___f_1002_, lean_object* v_f_1003_, uint8_t v_____do__lift_1004_){
_start:
{
if (v_____do__lift_1004_ == 0)
{
lean_object* v___x_1005_; lean_object* v___x_1006_; 
lean_dec_ref(v_f_1003_);
lean_dec(v___f_1002_);
lean_dec(v_toBind_1001_);
lean_dec_ref(v_a_1000_);
lean_dec(v_assertShared_999_);
v___x_1005_ = lean_box(0);
v___x_1006_ = lean_apply_1(v___f_998_, v___x_1005_);
return v___x_1006_;
}
else
{
lean_object* v___f_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; 
lean_dec(v___f_998_);
lean_inc(v_toBind_1001_);
lean_inc(v_assertShared_999_);
v___f_1007_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__2), 5, 4);
lean_closure_set(v___f_1007_, 0, v_assertShared_999_);
lean_closure_set(v___f_1007_, 1, v_a_1000_);
lean_closure_set(v___f_1007_, 2, v_toBind_1001_);
lean_closure_set(v___f_1007_, 3, v___f_1002_);
v___x_1008_ = lean_apply_1(v_assertShared_999_, v_f_1003_);
v___x_1009_ = lean_apply_4(v_toBind_1001_, lean_box(0), lean_box(0), v___x_1008_, v___f_1007_);
return v___x_1009_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__1___boxed(lean_object* v___f_1010_, lean_object* v_assertShared_1011_, lean_object* v_a_1012_, lean_object* v_toBind_1013_, lean_object* v___f_1014_, lean_object* v_f_1015_, lean_object* v_____do__lift_1016_){
_start:
{
uint8_t v_____do__lift_74__boxed_1017_; lean_object* v_res_1018_; 
v_____do__lift_74__boxed_1017_ = lean_unbox(v_____do__lift_1016_);
v_res_1018_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__1(v___f_1010_, v_assertShared_1011_, v_a_1012_, v_toBind_1013_, v___f_1014_, v_f_1015_, v_____do__lift_74__boxed_1017_);
return v_res_1018_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg(lean_object* v_inst_1019_, lean_object* v_inst_1020_, lean_object* v_f_1021_, lean_object* v_a_1022_){
_start:
{
lean_object* v_toBind_1023_; lean_object* v_share1_1024_; lean_object* v_assertShared_1025_; lean_object* v_isDebugEnabled_1026_; lean_object* v___f_1027_; lean_object* v___f_1028_; lean_object* v___f_1029_; lean_object* v___x_1030_; 
v_toBind_1023_ = lean_ctor_get(v_inst_1020_, 1);
lean_inc_n(v_toBind_1023_, 2);
lean_dec_ref(v_inst_1020_);
v_share1_1024_ = lean_ctor_get(v_inst_1019_, 0);
lean_inc(v_share1_1024_);
v_assertShared_1025_ = lean_ctor_get(v_inst_1019_, 1);
lean_inc(v_assertShared_1025_);
v_isDebugEnabled_1026_ = lean_ctor_get(v_inst_1019_, 2);
lean_inc(v_isDebugEnabled_1026_);
lean_dec_ref(v_inst_1019_);
lean_inc_ref(v_a_1022_);
lean_inc_ref(v_f_1021_);
v___f_1027_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1027_, 0, v_f_1021_);
lean_closure_set(v___f_1027_, 1, v_a_1022_);
lean_closure_set(v___f_1027_, 2, v_share1_1024_);
lean_inc_ref(v___f_1027_);
v___f_1028_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1028_, 0, v___f_1027_);
v___f_1029_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_1029_, 0, v___f_1027_);
lean_closure_set(v___f_1029_, 1, v_assertShared_1025_);
lean_closure_set(v___f_1029_, 2, v_a_1022_);
lean_closure_set(v___f_1029_, 3, v_toBind_1023_);
lean_closure_set(v___f_1029_, 4, v___f_1028_);
lean_closure_set(v___f_1029_, 5, v_f_1021_);
v___x_1030_ = lean_apply_4(v_toBind_1023_, lean_box(0), lean_box(0), v_isDebugEnabled_1026_, v___f_1029_);
return v___x_1030_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS(lean_object* v_m_1031_, lean_object* v_inst_1032_, lean_object* v_inst_1033_, lean_object* v_f_1034_, lean_object* v_a_1035_){
_start:
{
lean_object* v___x_1036_; 
v___x_1036_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1032_, v_inst_1033_, v_f_1034_, v_a_1035_);
return v___x_1036_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__0(lean_object* v_x_1037_, lean_object* v_t_1038_, lean_object* v_b_1039_, uint8_t v_bi_1040_, lean_object* v_share1_1041_, lean_object* v_____r_1042_){
_start:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1043_ = l_Lean_Expr_lam___override(v_x_1037_, v_t_1038_, v_b_1039_, v_bi_1040_);
v___x_1044_ = lean_apply_1(v_share1_1041_, v___x_1043_);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__0___boxed(lean_object* v_x_1045_, lean_object* v_t_1046_, lean_object* v_b_1047_, lean_object* v_bi_1048_, lean_object* v_share1_1049_, lean_object* v_____r_1050_){
_start:
{
uint8_t v_bi_boxed_1051_; lean_object* v_res_1052_; 
v_bi_boxed_1051_ = lean_unbox(v_bi_1048_);
v_res_1052_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__0(v_x_1045_, v_t_1046_, v_b_1047_, v_bi_boxed_1051_, v_share1_1049_, v_____r_1050_);
return v_res_1052_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__2(lean_object* v_assertShared_1053_, lean_object* v_b_1054_, lean_object* v_toBind_1055_, lean_object* v___f_1056_, lean_object* v_____r_1057_){
_start:
{
lean_object* v___x_1058_; lean_object* v___x_1059_; 
v___x_1058_ = lean_apply_1(v_assertShared_1053_, v_b_1054_);
v___x_1059_ = lean_apply_4(v_toBind_1055_, lean_box(0), lean_box(0), v___x_1058_, v___f_1056_);
return v___x_1059_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__1(lean_object* v___f_1060_, lean_object* v_assertShared_1061_, lean_object* v_b_1062_, lean_object* v_toBind_1063_, lean_object* v___f_1064_, lean_object* v_t_1065_, uint8_t v_____do__lift_1066_){
_start:
{
if (v_____do__lift_1066_ == 0)
{
lean_object* v___x_1067_; lean_object* v___x_1068_; 
lean_dec_ref(v_t_1065_);
lean_dec(v___f_1064_);
lean_dec(v_toBind_1063_);
lean_dec_ref(v_b_1062_);
lean_dec(v_assertShared_1061_);
v___x_1067_ = lean_box(0);
v___x_1068_ = lean_apply_1(v___f_1060_, v___x_1067_);
return v___x_1068_;
}
else
{
lean_object* v___f_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
lean_dec(v___f_1060_);
lean_inc(v_toBind_1063_);
lean_inc(v_assertShared_1061_);
v___f_1069_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__2), 5, 4);
lean_closure_set(v___f_1069_, 0, v_assertShared_1061_);
lean_closure_set(v___f_1069_, 1, v_b_1062_);
lean_closure_set(v___f_1069_, 2, v_toBind_1063_);
lean_closure_set(v___f_1069_, 3, v___f_1064_);
v___x_1070_ = lean_apply_1(v_assertShared_1061_, v_t_1065_);
v___x_1071_ = lean_apply_4(v_toBind_1063_, lean_box(0), lean_box(0), v___x_1070_, v___f_1069_);
return v___x_1071_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__1___boxed(lean_object* v___f_1072_, lean_object* v_assertShared_1073_, lean_object* v_b_1074_, lean_object* v_toBind_1075_, lean_object* v___f_1076_, lean_object* v_t_1077_, lean_object* v_____do__lift_1078_){
_start:
{
uint8_t v_____do__lift_75__boxed_1079_; lean_object* v_res_1080_; 
v_____do__lift_75__boxed_1079_ = lean_unbox(v_____do__lift_1078_);
v_res_1080_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__1(v___f_1072_, v_assertShared_1073_, v_b_1074_, v_toBind_1075_, v___f_1076_, v_t_1077_, v_____do__lift_75__boxed_1079_);
return v_res_1080_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(lean_object* v_inst_1081_, lean_object* v_inst_1082_, lean_object* v_x_1083_, uint8_t v_bi_1084_, lean_object* v_t_1085_, lean_object* v_b_1086_){
_start:
{
lean_object* v_toBind_1087_; lean_object* v_share1_1088_; lean_object* v_assertShared_1089_; lean_object* v_isDebugEnabled_1090_; lean_object* v___x_1091_; lean_object* v___f_1092_; lean_object* v___f_1093_; lean_object* v___f_1094_; lean_object* v___x_1095_; 
v_toBind_1087_ = lean_ctor_get(v_inst_1082_, 1);
lean_inc_n(v_toBind_1087_, 2);
lean_dec_ref(v_inst_1082_);
v_share1_1088_ = lean_ctor_get(v_inst_1081_, 0);
lean_inc(v_share1_1088_);
v_assertShared_1089_ = lean_ctor_get(v_inst_1081_, 1);
lean_inc(v_assertShared_1089_);
v_isDebugEnabled_1090_ = lean_ctor_get(v_inst_1081_, 2);
lean_inc(v_isDebugEnabled_1090_);
lean_dec_ref(v_inst_1081_);
v___x_1091_ = lean_box(v_bi_1084_);
lean_inc_ref(v_b_1086_);
lean_inc_ref(v_t_1085_);
v___f_1092_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1092_, 0, v_x_1083_);
lean_closure_set(v___f_1092_, 1, v_t_1085_);
lean_closure_set(v___f_1092_, 2, v_b_1086_);
lean_closure_set(v___f_1092_, 3, v___x_1091_);
lean_closure_set(v___f_1092_, 4, v_share1_1088_);
lean_inc_ref(v___f_1092_);
v___f_1093_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1093_, 0, v___f_1092_);
v___f_1094_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_1094_, 0, v___f_1092_);
lean_closure_set(v___f_1094_, 1, v_assertShared_1089_);
lean_closure_set(v___f_1094_, 2, v_b_1086_);
lean_closure_set(v___f_1094_, 3, v_toBind_1087_);
lean_closure_set(v___f_1094_, 4, v___f_1093_);
lean_closure_set(v___f_1094_, 5, v_t_1085_);
v___x_1095_ = lean_apply_4(v_toBind_1087_, lean_box(0), lean_box(0), v_isDebugEnabled_1090_, v___f_1094_);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___boxed(lean_object* v_inst_1096_, lean_object* v_inst_1097_, lean_object* v_x_1098_, lean_object* v_bi_1099_, lean_object* v_t_1100_, lean_object* v_b_1101_){
_start:
{
uint8_t v_bi_boxed_1102_; lean_object* v_res_1103_; 
v_bi_boxed_1102_ = lean_unbox(v_bi_1099_);
v_res_1103_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(v_inst_1096_, v_inst_1097_, v_x_1098_, v_bi_boxed_1102_, v_t_1100_, v_b_1101_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS(lean_object* v_m_1104_, lean_object* v_inst_1105_, lean_object* v_inst_1106_, lean_object* v_x_1107_, uint8_t v_bi_1108_, lean_object* v_t_1109_, lean_object* v_b_1110_){
_start:
{
lean_object* v___x_1111_; 
v___x_1111_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(v_inst_1105_, v_inst_1106_, v_x_1107_, v_bi_1108_, v_t_1109_, v_b_1110_);
return v___x_1111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___boxed(lean_object* v_m_1112_, lean_object* v_inst_1113_, lean_object* v_inst_1114_, lean_object* v_x_1115_, lean_object* v_bi_1116_, lean_object* v_t_1117_, lean_object* v_b_1118_){
_start:
{
uint8_t v_bi_boxed_1119_; lean_object* v_res_1120_; 
v_bi_boxed_1119_ = lean_unbox(v_bi_1116_);
v_res_1120_ = l_Lean_Meta_Sym_Internal_mkLambdaS(v_m_1112_, v_inst_1113_, v_inst_1114_, v_x_1115_, v_bi_boxed_1119_, v_t_1117_, v_b_1118_);
return v_res_1120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___redArg___lam__0(lean_object* v_x_1121_, lean_object* v_t_1122_, lean_object* v_b_1123_, uint8_t v_bi_1124_, lean_object* v_share1_1125_, lean_object* v_____r_1126_){
_start:
{
lean_object* v___x_1127_; lean_object* v___x_1128_; 
v___x_1127_ = l_Lean_Expr_forallE___override(v_x_1121_, v_t_1122_, v_b_1123_, v_bi_1124_);
v___x_1128_ = lean_apply_1(v_share1_1125_, v___x_1127_);
return v___x_1128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___redArg___lam__0___boxed(lean_object* v_x_1129_, lean_object* v_t_1130_, lean_object* v_b_1131_, lean_object* v_bi_1132_, lean_object* v_share1_1133_, lean_object* v_____r_1134_){
_start:
{
uint8_t v_bi_boxed_1135_; lean_object* v_res_1136_; 
v_bi_boxed_1135_ = lean_unbox(v_bi_1132_);
v_res_1136_ = l_Lean_Meta_Sym_Internal_mkForallS___redArg___lam__0(v_x_1129_, v_t_1130_, v_b_1131_, v_bi_boxed_1135_, v_share1_1133_, v_____r_1134_);
return v_res_1136_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___redArg(lean_object* v_inst_1137_, lean_object* v_inst_1138_, lean_object* v_x_1139_, uint8_t v_bi_1140_, lean_object* v_t_1141_, lean_object* v_b_1142_){
_start:
{
lean_object* v_toBind_1143_; lean_object* v_share1_1144_; lean_object* v_assertShared_1145_; lean_object* v_isDebugEnabled_1146_; lean_object* v___x_1147_; lean_object* v___f_1148_; lean_object* v___f_1149_; lean_object* v___f_1150_; lean_object* v___x_1151_; 
v_toBind_1143_ = lean_ctor_get(v_inst_1138_, 1);
lean_inc_n(v_toBind_1143_, 2);
lean_dec_ref(v_inst_1138_);
v_share1_1144_ = lean_ctor_get(v_inst_1137_, 0);
lean_inc(v_share1_1144_);
v_assertShared_1145_ = lean_ctor_get(v_inst_1137_, 1);
lean_inc(v_assertShared_1145_);
v_isDebugEnabled_1146_ = lean_ctor_get(v_inst_1137_, 2);
lean_inc(v_isDebugEnabled_1146_);
lean_dec_ref(v_inst_1137_);
v___x_1147_ = lean_box(v_bi_1140_);
lean_inc_ref(v_b_1142_);
lean_inc_ref(v_t_1141_);
v___f_1148_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkForallS___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1148_, 0, v_x_1139_);
lean_closure_set(v___f_1148_, 1, v_t_1141_);
lean_closure_set(v___f_1148_, 2, v_b_1142_);
lean_closure_set(v___f_1148_, 3, v___x_1147_);
lean_closure_set(v___f_1148_, 4, v_share1_1144_);
lean_inc_ref(v___f_1148_);
v___f_1149_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1149_, 0, v___f_1148_);
v___f_1150_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_1150_, 0, v___f_1148_);
lean_closure_set(v___f_1150_, 1, v_assertShared_1145_);
lean_closure_set(v___f_1150_, 2, v_b_1142_);
lean_closure_set(v___f_1150_, 3, v_toBind_1143_);
lean_closure_set(v___f_1150_, 4, v___f_1149_);
lean_closure_set(v___f_1150_, 5, v_t_1141_);
v___x_1151_ = lean_apply_4(v_toBind_1143_, lean_box(0), lean_box(0), v_isDebugEnabled_1146_, v___f_1150_);
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___redArg___boxed(lean_object* v_inst_1152_, lean_object* v_inst_1153_, lean_object* v_x_1154_, lean_object* v_bi_1155_, lean_object* v_t_1156_, lean_object* v_b_1157_){
_start:
{
uint8_t v_bi_boxed_1158_; lean_object* v_res_1159_; 
v_bi_boxed_1158_ = lean_unbox(v_bi_1155_);
v_res_1159_ = l_Lean_Meta_Sym_Internal_mkForallS___redArg(v_inst_1152_, v_inst_1153_, v_x_1154_, v_bi_boxed_1158_, v_t_1156_, v_b_1157_);
return v_res_1159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS(lean_object* v_m_1160_, lean_object* v_inst_1161_, lean_object* v_inst_1162_, lean_object* v_x_1163_, uint8_t v_bi_1164_, lean_object* v_t_1165_, lean_object* v_b_1166_){
_start:
{
lean_object* v___x_1167_; 
v___x_1167_ = l_Lean_Meta_Sym_Internal_mkForallS___redArg(v_inst_1161_, v_inst_1162_, v_x_1163_, v_bi_1164_, v_t_1165_, v_b_1166_);
return v___x_1167_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___boxed(lean_object* v_m_1168_, lean_object* v_inst_1169_, lean_object* v_inst_1170_, lean_object* v_x_1171_, lean_object* v_bi_1172_, lean_object* v_t_1173_, lean_object* v_b_1174_){
_start:
{
uint8_t v_bi_boxed_1175_; lean_object* v_res_1176_; 
v_bi_boxed_1175_ = lean_unbox(v_bi_1172_);
v_res_1176_ = l_Lean_Meta_Sym_Internal_mkForallS(v_m_1168_, v_inst_1169_, v_inst_1170_, v_x_1171_, v_bi_boxed_1175_, v_t_1173_, v_b_1174_);
return v_res_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__0(lean_object* v_x_1177_, lean_object* v_t_1178_, lean_object* v_v_1179_, lean_object* v_b_1180_, uint8_t v_nondep_1181_, lean_object* v_share1_1182_, lean_object* v_____r_1183_){
_start:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; 
v___x_1184_ = l_Lean_Expr_letE___override(v_x_1177_, v_t_1178_, v_v_1179_, v_b_1180_, v_nondep_1181_);
v___x_1185_ = lean_apply_1(v_share1_1182_, v___x_1184_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__0___boxed(lean_object* v_x_1186_, lean_object* v_t_1187_, lean_object* v_v_1188_, lean_object* v_b_1189_, lean_object* v_nondep_1190_, lean_object* v_share1_1191_, lean_object* v_____r_1192_){
_start:
{
uint8_t v_nondep_boxed_1193_; lean_object* v_res_1194_; 
v_nondep_boxed_1193_ = lean_unbox(v_nondep_1190_);
v_res_1194_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__0(v_x_1186_, v_t_1187_, v_v_1188_, v_b_1189_, v_nondep_boxed_1193_, v_share1_1191_, v_____r_1192_);
return v_res_1194_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__3(lean_object* v_assertShared_1195_, lean_object* v_v_1196_, lean_object* v_toBind_1197_, lean_object* v___f_1198_, lean_object* v_____r_1199_){
_start:
{
lean_object* v___x_1200_; lean_object* v___x_1201_; 
v___x_1200_ = lean_apply_1(v_assertShared_1195_, v_v_1196_);
v___x_1201_ = lean_apply_4(v_toBind_1197_, lean_box(0), lean_box(0), v___x_1200_, v___f_1198_);
return v___x_1201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__1(lean_object* v___f_1202_, lean_object* v_assertShared_1203_, lean_object* v_b_1204_, lean_object* v_toBind_1205_, lean_object* v___f_1206_, lean_object* v_v_1207_, lean_object* v_t_1208_, uint8_t v_____do__lift_1209_){
_start:
{
if (v_____do__lift_1209_ == 0)
{
lean_object* v___x_1210_; lean_object* v___x_1211_; 
lean_dec_ref(v_t_1208_);
lean_dec_ref(v_v_1207_);
lean_dec(v___f_1206_);
lean_dec(v_toBind_1205_);
lean_dec_ref(v_b_1204_);
lean_dec(v_assertShared_1203_);
v___x_1210_ = lean_box(0);
v___x_1211_ = lean_apply_1(v___f_1202_, v___x_1210_);
return v___x_1211_;
}
else
{
lean_object* v___f_1212_; lean_object* v___f_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
lean_dec(v___f_1202_);
lean_inc_n(v_toBind_1205_, 2);
lean_inc_n(v_assertShared_1203_, 2);
v___f_1212_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkLambdaS___redArg___lam__2), 5, 4);
lean_closure_set(v___f_1212_, 0, v_assertShared_1203_);
lean_closure_set(v___f_1212_, 1, v_b_1204_);
lean_closure_set(v___f_1212_, 2, v_toBind_1205_);
lean_closure_set(v___f_1212_, 3, v___f_1206_);
v___f_1213_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__3), 5, 4);
lean_closure_set(v___f_1213_, 0, v_assertShared_1203_);
lean_closure_set(v___f_1213_, 1, v_v_1207_);
lean_closure_set(v___f_1213_, 2, v_toBind_1205_);
lean_closure_set(v___f_1213_, 3, v___f_1212_);
v___x_1214_ = lean_apply_1(v_assertShared_1203_, v_t_1208_);
v___x_1215_ = lean_apply_4(v_toBind_1205_, lean_box(0), lean_box(0), v___x_1214_, v___f_1213_);
return v___x_1215_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__1___boxed(lean_object* v___f_1216_, lean_object* v_assertShared_1217_, lean_object* v_b_1218_, lean_object* v_toBind_1219_, lean_object* v___f_1220_, lean_object* v_v_1221_, lean_object* v_t_1222_, lean_object* v_____do__lift_1223_){
_start:
{
uint8_t v_____do__lift_84__boxed_1224_; lean_object* v_res_1225_; 
v_____do__lift_84__boxed_1224_ = lean_unbox(v_____do__lift_1223_);
v_res_1225_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__1(v___f_1216_, v_assertShared_1217_, v_b_1218_, v_toBind_1219_, v___f_1220_, v_v_1221_, v_t_1222_, v_____do__lift_84__boxed_1224_);
return v_res_1225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg(lean_object* v_inst_1226_, lean_object* v_inst_1227_, lean_object* v_x_1228_, lean_object* v_t_1229_, lean_object* v_v_1230_, lean_object* v_b_1231_, uint8_t v_nondep_1232_){
_start:
{
lean_object* v_toBind_1233_; lean_object* v_share1_1234_; lean_object* v_assertShared_1235_; lean_object* v_isDebugEnabled_1236_; lean_object* v___x_1237_; lean_object* v___f_1238_; lean_object* v___f_1239_; lean_object* v___f_1240_; lean_object* v___x_1241_; 
v_toBind_1233_ = lean_ctor_get(v_inst_1227_, 1);
lean_inc_n(v_toBind_1233_, 2);
lean_dec_ref(v_inst_1227_);
v_share1_1234_ = lean_ctor_get(v_inst_1226_, 0);
lean_inc(v_share1_1234_);
v_assertShared_1235_ = lean_ctor_get(v_inst_1226_, 1);
lean_inc(v_assertShared_1235_);
v_isDebugEnabled_1236_ = lean_ctor_get(v_inst_1226_, 2);
lean_inc(v_isDebugEnabled_1236_);
lean_dec_ref(v_inst_1226_);
v___x_1237_ = lean_box(v_nondep_1232_);
lean_inc_ref(v_b_1231_);
lean_inc_ref(v_v_1230_);
lean_inc_ref(v_t_1229_);
v___f_1238_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_1238_, 0, v_x_1228_);
lean_closure_set(v___f_1238_, 1, v_t_1229_);
lean_closure_set(v___f_1238_, 2, v_v_1230_);
lean_closure_set(v___f_1238_, 3, v_b_1231_);
lean_closure_set(v___f_1238_, 4, v___x_1237_);
lean_closure_set(v___f_1238_, 5, v_share1_1234_);
lean_inc_ref(v___f_1238_);
v___f_1239_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1239_, 0, v___f_1238_);
v___f_1240_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_1240_, 0, v___f_1238_);
lean_closure_set(v___f_1240_, 1, v_assertShared_1235_);
lean_closure_set(v___f_1240_, 2, v_b_1231_);
lean_closure_set(v___f_1240_, 3, v_toBind_1233_);
lean_closure_set(v___f_1240_, 4, v___f_1239_);
lean_closure_set(v___f_1240_, 5, v_v_1230_);
lean_closure_set(v___f_1240_, 6, v_t_1229_);
v___x_1241_ = lean_apply_4(v_toBind_1233_, lean_box(0), lean_box(0), v_isDebugEnabled_1236_, v___f_1240_);
return v___x_1241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg___boxed(lean_object* v_inst_1242_, lean_object* v_inst_1243_, lean_object* v_x_1244_, lean_object* v_t_1245_, lean_object* v_v_1246_, lean_object* v_b_1247_, lean_object* v_nondep_1248_){
_start:
{
uint8_t v_nondep_boxed_1249_; lean_object* v_res_1250_; 
v_nondep_boxed_1249_ = lean_unbox(v_nondep_1248_);
v_res_1250_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v_inst_1242_, v_inst_1243_, v_x_1244_, v_t_1245_, v_v_1246_, v_b_1247_, v_nondep_boxed_1249_);
return v_res_1250_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS(lean_object* v_m_1251_, lean_object* v_inst_1252_, lean_object* v_inst_1253_, lean_object* v_x_1254_, lean_object* v_t_1255_, lean_object* v_v_1256_, lean_object* v_b_1257_, uint8_t v_nondep_1258_){
_start:
{
lean_object* v___x_1259_; 
v___x_1259_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v_inst_1252_, v_inst_1253_, v_x_1254_, v_t_1255_, v_v_1256_, v_b_1257_, v_nondep_1258_);
return v___x_1259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___boxed(lean_object* v_m_1260_, lean_object* v_inst_1261_, lean_object* v_inst_1262_, lean_object* v_x_1263_, lean_object* v_t_1264_, lean_object* v_v_1265_, lean_object* v_b_1266_, lean_object* v_nondep_1267_){
_start:
{
uint8_t v_nondep_boxed_1268_; lean_object* v_res_1269_; 
v_nondep_boxed_1268_ = lean_unbox(v_nondep_1267_);
v_res_1269_ = l_Lean_Meta_Sym_Internal_mkLetS(v_m_1260_, v_inst_1261_, v_inst_1262_, v_x_1263_, v_t_1264_, v_v_1265_, v_b_1266_, v_nondep_boxed_1268_);
return v_res_1269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkHaveS___redArg___lam__0(lean_object* v_x_1270_, lean_object* v_t_1271_, lean_object* v_v_1272_, lean_object* v_b_1273_, lean_object* v_share1_1274_, lean_object* v_____r_1275_){
_start:
{
uint8_t v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; 
v___x_1276_ = 1;
v___x_1277_ = l_Lean_Expr_letE___override(v_x_1270_, v_t_1271_, v_v_1272_, v_b_1273_, v___x_1276_);
v___x_1278_ = lean_apply_1(v_share1_1274_, v___x_1277_);
return v___x_1278_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkHaveS___redArg(lean_object* v_inst_1279_, lean_object* v_inst_1280_, lean_object* v_x_1281_, lean_object* v_t_1282_, lean_object* v_v_1283_, lean_object* v_b_1284_){
_start:
{
lean_object* v_toBind_1285_; lean_object* v_share1_1286_; lean_object* v_assertShared_1287_; lean_object* v_isDebugEnabled_1288_; lean_object* v___f_1289_; lean_object* v___f_1290_; lean_object* v___f_1291_; lean_object* v___x_1292_; 
v_toBind_1285_ = lean_ctor_get(v_inst_1280_, 1);
lean_inc_n(v_toBind_1285_, 2);
lean_dec_ref(v_inst_1280_);
v_share1_1286_ = lean_ctor_get(v_inst_1279_, 0);
lean_inc(v_share1_1286_);
v_assertShared_1287_ = lean_ctor_get(v_inst_1279_, 1);
lean_inc(v_assertShared_1287_);
v_isDebugEnabled_1288_ = lean_ctor_get(v_inst_1279_, 2);
lean_inc(v_isDebugEnabled_1288_);
lean_dec_ref(v_inst_1279_);
lean_inc_ref(v_b_1284_);
lean_inc_ref(v_v_1283_);
lean_inc_ref(v_t_1282_);
v___f_1289_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkHaveS___redArg___lam__0), 6, 5);
lean_closure_set(v___f_1289_, 0, v_x_1281_);
lean_closure_set(v___f_1289_, 1, v_t_1282_);
lean_closure_set(v___f_1289_, 2, v_v_1283_);
lean_closure_set(v___f_1289_, 3, v_b_1284_);
lean_closure_set(v___f_1289_, 4, v_share1_1286_);
lean_inc_ref(v___f_1289_);
v___f_1290_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkMDataS___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1290_, 0, v___f_1289_);
v___f_1291_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkLetS___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_1291_, 0, v___f_1289_);
lean_closure_set(v___f_1291_, 1, v_assertShared_1287_);
lean_closure_set(v___f_1291_, 2, v_b_1284_);
lean_closure_set(v___f_1291_, 3, v_toBind_1285_);
lean_closure_set(v___f_1291_, 4, v___f_1290_);
lean_closure_set(v___f_1291_, 5, v_v_1283_);
lean_closure_set(v___f_1291_, 6, v_t_1282_);
v___x_1292_ = lean_apply_4(v_toBind_1285_, lean_box(0), lean_box(0), v_isDebugEnabled_1288_, v___f_1291_);
return v___x_1292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkHaveS(lean_object* v_m_1293_, lean_object* v_inst_1294_, lean_object* v_inst_1295_, lean_object* v_x_1296_, lean_object* v_t_1297_, lean_object* v_v_1298_, lean_object* v_b_1299_){
_start:
{
lean_object* v___x_1300_; 
v___x_1300_ = l_Lean_Meta_Sym_Internal_mkHaveS___redArg(v_inst_1294_, v_inst_1295_, v_x_1296_, v_t_1297_, v_v_1298_, v_b_1299_);
return v___x_1300_;
}
}
static lean_object* _init_l_Lean_Expr_updateAppS_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; 
v___x_1303_ = ((lean_object*)(l_Lean_Expr_updateAppS_x21___redArg___closed__1));
v___x_1304_ = lean_unsigned_to_nat(25u);
v___x_1305_ = lean_unsigned_to_nat(148u);
v___x_1306_ = ((lean_object*)(l_Lean_Expr_updateAppS_x21___redArg___closed__0));
v___x_1307_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0));
v___x_1308_ = l_mkPanicMessageWithDecl(v___x_1307_, v___x_1306_, v___x_1305_, v___x_1304_, v___x_1303_);
return v___x_1308_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateAppS_x21___redArg(lean_object* v_inst_1309_, lean_object* v_inst_1310_, lean_object* v_e_1311_, lean_object* v_newFn_1312_, lean_object* v_newArg_1313_){
_start:
{
if (lean_obj_tag(v_e_1311_) == 5)
{
lean_object* v_toApplicative_1314_; lean_object* v_toPure_1315_; lean_object* v_fn_1316_; lean_object* v_arg_1317_; size_t v___x_1318_; size_t v___x_1319_; uint8_t v___x_1320_; 
v_toApplicative_1314_ = lean_ctor_get(v_inst_1310_, 0);
v_toPure_1315_ = lean_ctor_get(v_toApplicative_1314_, 1);
v_fn_1316_ = lean_ctor_get(v_e_1311_, 0);
v_arg_1317_ = lean_ctor_get(v_e_1311_, 1);
v___x_1318_ = lean_ptr_addr(v_fn_1316_);
v___x_1319_ = lean_ptr_addr(v_newFn_1312_);
v___x_1320_ = lean_usize_dec_eq(v___x_1318_, v___x_1319_);
if (v___x_1320_ == 0)
{
lean_object* v___x_1321_; 
lean_dec_ref_known(v_e_1311_, 2);
v___x_1321_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1309_, v_inst_1310_, v_newFn_1312_, v_newArg_1313_);
return v___x_1321_;
}
else
{
size_t v___x_1322_; size_t v___x_1323_; uint8_t v___x_1324_; 
v___x_1322_ = lean_ptr_addr(v_arg_1317_);
v___x_1323_ = lean_ptr_addr(v_newArg_1313_);
v___x_1324_ = lean_usize_dec_eq(v___x_1322_, v___x_1323_);
if (v___x_1324_ == 0)
{
lean_object* v___x_1325_; 
lean_dec_ref_known(v_e_1311_, 2);
v___x_1325_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1309_, v_inst_1310_, v_newFn_1312_, v_newArg_1313_);
return v___x_1325_;
}
else
{
lean_object* v___x_1326_; 
lean_inc(v_toPure_1315_);
lean_dec_ref(v_newArg_1313_);
lean_dec_ref(v_newFn_1312_);
lean_dec_ref(v_inst_1310_);
lean_dec_ref(v_inst_1309_);
v___x_1326_ = lean_apply_2(v_toPure_1315_, lean_box(0), v_e_1311_);
return v___x_1326_;
}
}
}
else
{
lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; 
lean_dec_ref(v_newArg_1313_);
lean_dec_ref(v_newFn_1312_);
lean_dec_ref(v_e_1311_);
lean_dec_ref(v_inst_1309_);
v___x_1327_ = l_Lean_instInhabitedExpr;
v___x_1328_ = l_instInhabitedOfMonad___redArg(v_inst_1310_, v___x_1327_);
v___x_1329_ = lean_obj_once(&l_Lean_Expr_updateAppS_x21___redArg___closed__2, &l_Lean_Expr_updateAppS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateAppS_x21___redArg___closed__2);
v___x_1330_ = l_panic___redArg(v___x_1328_, v___x_1329_);
lean_dec(v___x_1328_);
return v___x_1330_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateAppS_x21(lean_object* v_m_1331_, lean_object* v_inst_1332_, lean_object* v_inst_1333_, lean_object* v_e_1334_, lean_object* v_newFn_1335_, lean_object* v_newArg_1336_){
_start:
{
if (lean_obj_tag(v_e_1334_) == 5)
{
lean_object* v_toApplicative_1337_; lean_object* v_toPure_1338_; lean_object* v_fn_1339_; lean_object* v_arg_1340_; size_t v___x_1341_; size_t v___x_1342_; uint8_t v___x_1343_; 
v_toApplicative_1337_ = lean_ctor_get(v_inst_1333_, 0);
v_toPure_1338_ = lean_ctor_get(v_toApplicative_1337_, 1);
v_fn_1339_ = lean_ctor_get(v_e_1334_, 0);
v_arg_1340_ = lean_ctor_get(v_e_1334_, 1);
v___x_1341_ = lean_ptr_addr(v_fn_1339_);
v___x_1342_ = lean_ptr_addr(v_newFn_1335_);
v___x_1343_ = lean_usize_dec_eq(v___x_1341_, v___x_1342_);
if (v___x_1343_ == 0)
{
lean_object* v___x_1344_; 
lean_dec_ref_known(v_e_1334_, 2);
v___x_1344_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1332_, v_inst_1333_, v_newFn_1335_, v_newArg_1336_);
return v___x_1344_;
}
else
{
size_t v___x_1345_; size_t v___x_1346_; uint8_t v___x_1347_; 
v___x_1345_ = lean_ptr_addr(v_arg_1340_);
v___x_1346_ = lean_ptr_addr(v_newArg_1336_);
v___x_1347_ = lean_usize_dec_eq(v___x_1345_, v___x_1346_);
if (v___x_1347_ == 0)
{
lean_object* v___x_1348_; 
lean_dec_ref_known(v_e_1334_, 2);
v___x_1348_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1332_, v_inst_1333_, v_newFn_1335_, v_newArg_1336_);
return v___x_1348_;
}
else
{
lean_object* v___x_1349_; 
lean_inc(v_toPure_1338_);
lean_dec_ref(v_newArg_1336_);
lean_dec_ref(v_newFn_1335_);
lean_dec_ref(v_inst_1333_);
lean_dec_ref(v_inst_1332_);
v___x_1349_ = lean_apply_2(v_toPure_1338_, lean_box(0), v_e_1334_);
return v___x_1349_;
}
}
}
else
{
lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; 
lean_dec_ref(v_newArg_1336_);
lean_dec_ref(v_newFn_1335_);
lean_dec_ref(v_e_1334_);
lean_dec_ref(v_inst_1332_);
v___x_1350_ = l_Lean_instInhabitedExpr;
v___x_1351_ = l_instInhabitedOfMonad___redArg(v_inst_1333_, v___x_1350_);
v___x_1352_ = lean_obj_once(&l_Lean_Expr_updateAppS_x21___redArg___closed__2, &l_Lean_Expr_updateAppS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateAppS_x21___redArg___closed__2);
v___x_1353_ = l_panic___redArg(v___x_1351_, v___x_1352_);
lean_dec(v___x_1351_);
return v___x_1353_;
}
}
}
static lean_object* _init_l_Lean_Expr_updateMDataS_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1356_ = ((lean_object*)(l_Lean_Expr_updateMDataS_x21___redArg___closed__1));
v___x_1357_ = lean_unsigned_to_nat(24u);
v___x_1358_ = lean_unsigned_to_nat(152u);
v___x_1359_ = ((lean_object*)(l_Lean_Expr_updateMDataS_x21___redArg___closed__0));
v___x_1360_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0));
v___x_1361_ = l_mkPanicMessageWithDecl(v___x_1360_, v___x_1359_, v___x_1358_, v___x_1357_, v___x_1356_);
return v___x_1361_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateMDataS_x21___redArg(lean_object* v_inst_1362_, lean_object* v_inst_1363_, lean_object* v_e_1364_, lean_object* v_newExpr_1365_){
_start:
{
if (lean_obj_tag(v_e_1364_) == 10)
{
lean_object* v_toApplicative_1366_; lean_object* v_toPure_1367_; lean_object* v_data_1368_; lean_object* v_expr_1369_; size_t v___x_1370_; size_t v___x_1371_; uint8_t v___x_1372_; 
v_toApplicative_1366_ = lean_ctor_get(v_inst_1363_, 0);
v_toPure_1367_ = lean_ctor_get(v_toApplicative_1366_, 1);
v_data_1368_ = lean_ctor_get(v_e_1364_, 0);
v_expr_1369_ = lean_ctor_get(v_e_1364_, 1);
v___x_1370_ = lean_ptr_addr(v_expr_1369_);
v___x_1371_ = lean_ptr_addr(v_newExpr_1365_);
v___x_1372_ = lean_usize_dec_eq(v___x_1370_, v___x_1371_);
if (v___x_1372_ == 0)
{
lean_object* v___x_1373_; 
lean_inc(v_data_1368_);
lean_dec_ref_known(v_e_1364_, 2);
v___x_1373_ = l_Lean_Meta_Sym_Internal_mkMDataS___redArg(v_inst_1362_, v_inst_1363_, v_data_1368_, v_newExpr_1365_);
return v___x_1373_;
}
else
{
lean_object* v___x_1374_; 
lean_inc(v_toPure_1367_);
lean_dec_ref(v_newExpr_1365_);
lean_dec_ref(v_inst_1363_);
lean_dec_ref(v_inst_1362_);
v___x_1374_ = lean_apply_2(v_toPure_1367_, lean_box(0), v_e_1364_);
return v___x_1374_;
}
}
else
{
lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; 
lean_dec_ref(v_newExpr_1365_);
lean_dec_ref(v_e_1364_);
lean_dec_ref(v_inst_1362_);
v___x_1375_ = l_Lean_instInhabitedExpr;
v___x_1376_ = l_instInhabitedOfMonad___redArg(v_inst_1363_, v___x_1375_);
v___x_1377_ = lean_obj_once(&l_Lean_Expr_updateMDataS_x21___redArg___closed__2, &l_Lean_Expr_updateMDataS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateMDataS_x21___redArg___closed__2);
v___x_1378_ = l_panic___redArg(v___x_1376_, v___x_1377_);
lean_dec(v___x_1376_);
return v___x_1378_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateMDataS_x21(lean_object* v_m_1379_, lean_object* v_inst_1380_, lean_object* v_inst_1381_, lean_object* v_e_1382_, lean_object* v_newExpr_1383_){
_start:
{
if (lean_obj_tag(v_e_1382_) == 10)
{
lean_object* v_toApplicative_1384_; lean_object* v_toPure_1385_; lean_object* v_data_1386_; lean_object* v_expr_1387_; size_t v___x_1388_; size_t v___x_1389_; uint8_t v___x_1390_; 
v_toApplicative_1384_ = lean_ctor_get(v_inst_1381_, 0);
v_toPure_1385_ = lean_ctor_get(v_toApplicative_1384_, 1);
v_data_1386_ = lean_ctor_get(v_e_1382_, 0);
v_expr_1387_ = lean_ctor_get(v_e_1382_, 1);
v___x_1388_ = lean_ptr_addr(v_expr_1387_);
v___x_1389_ = lean_ptr_addr(v_newExpr_1383_);
v___x_1390_ = lean_usize_dec_eq(v___x_1388_, v___x_1389_);
if (v___x_1390_ == 0)
{
lean_object* v___x_1391_; 
lean_inc(v_data_1386_);
lean_dec_ref_known(v_e_1382_, 2);
v___x_1391_ = l_Lean_Meta_Sym_Internal_mkMDataS___redArg(v_inst_1380_, v_inst_1381_, v_data_1386_, v_newExpr_1383_);
return v___x_1391_;
}
else
{
lean_object* v___x_1392_; 
lean_inc(v_toPure_1385_);
lean_dec_ref(v_newExpr_1383_);
lean_dec_ref(v_inst_1381_);
lean_dec_ref(v_inst_1380_);
v___x_1392_ = lean_apply_2(v_toPure_1385_, lean_box(0), v_e_1382_);
return v___x_1392_;
}
}
else
{
lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; 
lean_dec_ref(v_newExpr_1383_);
lean_dec_ref(v_e_1382_);
lean_dec_ref(v_inst_1380_);
v___x_1393_ = l_Lean_instInhabitedExpr;
v___x_1394_ = l_instInhabitedOfMonad___redArg(v_inst_1381_, v___x_1393_);
v___x_1395_ = lean_obj_once(&l_Lean_Expr_updateMDataS_x21___redArg___closed__2, &l_Lean_Expr_updateMDataS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateMDataS_x21___redArg___closed__2);
v___x_1396_ = l_panic___redArg(v___x_1394_, v___x_1395_);
lean_dec(v___x_1394_);
return v___x_1396_;
}
}
}
static lean_object* _init_l_Lean_Expr_updateProjS_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; 
v___x_1399_ = ((lean_object*)(l_Lean_Expr_updateProjS_x21___redArg___closed__1));
v___x_1400_ = lean_unsigned_to_nat(25u);
v___x_1401_ = lean_unsigned_to_nat(156u);
v___x_1402_ = ((lean_object*)(l_Lean_Expr_updateProjS_x21___redArg___closed__0));
v___x_1403_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0));
v___x_1404_ = l_mkPanicMessageWithDecl(v___x_1403_, v___x_1402_, v___x_1401_, v___x_1400_, v___x_1399_);
return v___x_1404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateProjS_x21___redArg(lean_object* v_inst_1405_, lean_object* v_inst_1406_, lean_object* v_e_1407_, lean_object* v_newExpr_1408_){
_start:
{
if (lean_obj_tag(v_e_1407_) == 11)
{
lean_object* v_toApplicative_1409_; lean_object* v_toPure_1410_; lean_object* v_typeName_1411_; lean_object* v_idx_1412_; lean_object* v_struct_1413_; size_t v___x_1414_; size_t v___x_1415_; uint8_t v___x_1416_; 
v_toApplicative_1409_ = lean_ctor_get(v_inst_1406_, 0);
v_toPure_1410_ = lean_ctor_get(v_toApplicative_1409_, 1);
v_typeName_1411_ = lean_ctor_get(v_e_1407_, 0);
v_idx_1412_ = lean_ctor_get(v_e_1407_, 1);
v_struct_1413_ = lean_ctor_get(v_e_1407_, 2);
v___x_1414_ = lean_ptr_addr(v_struct_1413_);
v___x_1415_ = lean_ptr_addr(v_newExpr_1408_);
v___x_1416_ = lean_usize_dec_eq(v___x_1414_, v___x_1415_);
if (v___x_1416_ == 0)
{
lean_object* v___x_1417_; 
lean_inc(v_idx_1412_);
lean_inc(v_typeName_1411_);
lean_dec_ref_known(v_e_1407_, 3);
v___x_1417_ = l_Lean_Meta_Sym_Internal_mkProjS___redArg(v_inst_1405_, v_inst_1406_, v_typeName_1411_, v_idx_1412_, v_newExpr_1408_);
return v___x_1417_;
}
else
{
lean_object* v___x_1418_; 
lean_inc(v_toPure_1410_);
lean_dec_ref(v_newExpr_1408_);
lean_dec_ref(v_inst_1406_);
lean_dec_ref(v_inst_1405_);
v___x_1418_ = lean_apply_2(v_toPure_1410_, lean_box(0), v_e_1407_);
return v___x_1418_;
}
}
else
{
lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; 
lean_dec_ref(v_newExpr_1408_);
lean_dec_ref(v_e_1407_);
lean_dec_ref(v_inst_1405_);
v___x_1419_ = l_Lean_instInhabitedExpr;
v___x_1420_ = l_instInhabitedOfMonad___redArg(v_inst_1406_, v___x_1419_);
v___x_1421_ = lean_obj_once(&l_Lean_Expr_updateProjS_x21___redArg___closed__2, &l_Lean_Expr_updateProjS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateProjS_x21___redArg___closed__2);
v___x_1422_ = l_panic___redArg(v___x_1420_, v___x_1421_);
lean_dec(v___x_1420_);
return v___x_1422_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateProjS_x21(lean_object* v_m_1423_, lean_object* v_inst_1424_, lean_object* v_inst_1425_, lean_object* v_e_1426_, lean_object* v_newExpr_1427_){
_start:
{
if (lean_obj_tag(v_e_1426_) == 11)
{
lean_object* v_toApplicative_1428_; lean_object* v_toPure_1429_; lean_object* v_typeName_1430_; lean_object* v_idx_1431_; lean_object* v_struct_1432_; size_t v___x_1433_; size_t v___x_1434_; uint8_t v___x_1435_; 
v_toApplicative_1428_ = lean_ctor_get(v_inst_1425_, 0);
v_toPure_1429_ = lean_ctor_get(v_toApplicative_1428_, 1);
v_typeName_1430_ = lean_ctor_get(v_e_1426_, 0);
v_idx_1431_ = lean_ctor_get(v_e_1426_, 1);
v_struct_1432_ = lean_ctor_get(v_e_1426_, 2);
v___x_1433_ = lean_ptr_addr(v_struct_1432_);
v___x_1434_ = lean_ptr_addr(v_newExpr_1427_);
v___x_1435_ = lean_usize_dec_eq(v___x_1433_, v___x_1434_);
if (v___x_1435_ == 0)
{
lean_object* v___x_1436_; 
lean_inc(v_idx_1431_);
lean_inc(v_typeName_1430_);
lean_dec_ref_known(v_e_1426_, 3);
v___x_1436_ = l_Lean_Meta_Sym_Internal_mkProjS___redArg(v_inst_1424_, v_inst_1425_, v_typeName_1430_, v_idx_1431_, v_newExpr_1427_);
return v___x_1436_;
}
else
{
lean_object* v___x_1437_; 
lean_inc(v_toPure_1429_);
lean_dec_ref(v_newExpr_1427_);
lean_dec_ref(v_inst_1425_);
lean_dec_ref(v_inst_1424_);
v___x_1437_ = lean_apply_2(v_toPure_1429_, lean_box(0), v_e_1426_);
return v___x_1437_;
}
}
else
{
lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; 
lean_dec_ref(v_newExpr_1427_);
lean_dec_ref(v_e_1426_);
lean_dec_ref(v_inst_1424_);
v___x_1438_ = l_Lean_instInhabitedExpr;
v___x_1439_ = l_instInhabitedOfMonad___redArg(v_inst_1425_, v___x_1438_);
v___x_1440_ = lean_obj_once(&l_Lean_Expr_updateProjS_x21___redArg___closed__2, &l_Lean_Expr_updateProjS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateProjS_x21___redArg___closed__2);
v___x_1441_ = l_panic___redArg(v___x_1439_, v___x_1440_);
lean_dec(v___x_1439_);
return v___x_1441_;
}
}
}
static lean_object* _init_l_Lean_Expr_updateForallS_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; 
v___x_1444_ = ((lean_object*)(l_Lean_Expr_updateForallS_x21___redArg___closed__1));
v___x_1445_ = lean_unsigned_to_nat(31u);
v___x_1446_ = lean_unsigned_to_nat(160u);
v___x_1447_ = ((lean_object*)(l_Lean_Expr_updateForallS_x21___redArg___closed__0));
v___x_1448_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0));
v___x_1449_ = l_mkPanicMessageWithDecl(v___x_1448_, v___x_1447_, v___x_1446_, v___x_1445_, v___x_1444_);
return v___x_1449_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallS_x21___redArg(lean_object* v_inst_1450_, lean_object* v_inst_1451_, lean_object* v_e_1452_, lean_object* v_newDomain_1453_, lean_object* v_newBody_1454_){
_start:
{
if (lean_obj_tag(v_e_1452_) == 7)
{
lean_object* v_toApplicative_1455_; lean_object* v_toPure_1456_; lean_object* v_binderName_1457_; lean_object* v_binderType_1458_; lean_object* v_body_1459_; uint8_t v_binderInfo_1460_; size_t v___x_1461_; size_t v___x_1462_; uint8_t v___x_1463_; 
v_toApplicative_1455_ = lean_ctor_get(v_inst_1451_, 0);
v_toPure_1456_ = lean_ctor_get(v_toApplicative_1455_, 1);
v_binderName_1457_ = lean_ctor_get(v_e_1452_, 0);
v_binderType_1458_ = lean_ctor_get(v_e_1452_, 1);
v_body_1459_ = lean_ctor_get(v_e_1452_, 2);
v_binderInfo_1460_ = lean_ctor_get_uint8(v_e_1452_, sizeof(void*)*3 + 8);
v___x_1461_ = lean_ptr_addr(v_binderType_1458_);
v___x_1462_ = lean_ptr_addr(v_newDomain_1453_);
v___x_1463_ = lean_usize_dec_eq(v___x_1461_, v___x_1462_);
if (v___x_1463_ == 0)
{
lean_object* v___x_1464_; 
lean_inc(v_binderName_1457_);
lean_dec_ref_known(v_e_1452_, 3);
v___x_1464_ = l_Lean_Meta_Sym_Internal_mkForallS___redArg(v_inst_1450_, v_inst_1451_, v_binderName_1457_, v_binderInfo_1460_, v_newDomain_1453_, v_newBody_1454_);
return v___x_1464_;
}
else
{
size_t v___x_1465_; size_t v___x_1466_; uint8_t v___x_1467_; 
v___x_1465_ = lean_ptr_addr(v_body_1459_);
v___x_1466_ = lean_ptr_addr(v_newBody_1454_);
v___x_1467_ = lean_usize_dec_eq(v___x_1465_, v___x_1466_);
if (v___x_1467_ == 0)
{
lean_object* v___x_1468_; 
lean_inc(v_binderName_1457_);
lean_dec_ref_known(v_e_1452_, 3);
v___x_1468_ = l_Lean_Meta_Sym_Internal_mkForallS___redArg(v_inst_1450_, v_inst_1451_, v_binderName_1457_, v_binderInfo_1460_, v_newDomain_1453_, v_newBody_1454_);
return v___x_1468_;
}
else
{
lean_object* v___x_1469_; 
lean_inc(v_toPure_1456_);
lean_dec_ref(v_newBody_1454_);
lean_dec_ref(v_newDomain_1453_);
lean_dec_ref(v_inst_1451_);
lean_dec_ref(v_inst_1450_);
v___x_1469_ = lean_apply_2(v_toPure_1456_, lean_box(0), v_e_1452_);
return v___x_1469_;
}
}
}
else
{
lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; 
lean_dec_ref(v_newBody_1454_);
lean_dec_ref(v_newDomain_1453_);
lean_dec_ref(v_e_1452_);
lean_dec_ref(v_inst_1450_);
v___x_1470_ = l_Lean_instInhabitedExpr;
v___x_1471_ = l_instInhabitedOfMonad___redArg(v_inst_1451_, v___x_1470_);
v___x_1472_ = lean_obj_once(&l_Lean_Expr_updateForallS_x21___redArg___closed__2, &l_Lean_Expr_updateForallS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateForallS_x21___redArg___closed__2);
v___x_1473_ = l_panic___redArg(v___x_1471_, v___x_1472_);
lean_dec(v___x_1471_);
return v___x_1473_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateForallS_x21(lean_object* v_m_1474_, lean_object* v_inst_1475_, lean_object* v_inst_1476_, lean_object* v_e_1477_, lean_object* v_newDomain_1478_, lean_object* v_newBody_1479_){
_start:
{
if (lean_obj_tag(v_e_1477_) == 7)
{
lean_object* v_toApplicative_1480_; lean_object* v_toPure_1481_; lean_object* v_binderName_1482_; lean_object* v_binderType_1483_; lean_object* v_body_1484_; uint8_t v_binderInfo_1485_; size_t v___x_1486_; size_t v___x_1487_; uint8_t v___x_1488_; 
v_toApplicative_1480_ = lean_ctor_get(v_inst_1476_, 0);
v_toPure_1481_ = lean_ctor_get(v_toApplicative_1480_, 1);
v_binderName_1482_ = lean_ctor_get(v_e_1477_, 0);
v_binderType_1483_ = lean_ctor_get(v_e_1477_, 1);
v_body_1484_ = lean_ctor_get(v_e_1477_, 2);
v_binderInfo_1485_ = lean_ctor_get_uint8(v_e_1477_, sizeof(void*)*3 + 8);
v___x_1486_ = lean_ptr_addr(v_binderType_1483_);
v___x_1487_ = lean_ptr_addr(v_newDomain_1478_);
v___x_1488_ = lean_usize_dec_eq(v___x_1486_, v___x_1487_);
if (v___x_1488_ == 0)
{
lean_object* v___x_1489_; 
lean_inc(v_binderName_1482_);
lean_dec_ref_known(v_e_1477_, 3);
v___x_1489_ = l_Lean_Meta_Sym_Internal_mkForallS___redArg(v_inst_1475_, v_inst_1476_, v_binderName_1482_, v_binderInfo_1485_, v_newDomain_1478_, v_newBody_1479_);
return v___x_1489_;
}
else
{
size_t v___x_1490_; size_t v___x_1491_; uint8_t v___x_1492_; 
v___x_1490_ = lean_ptr_addr(v_body_1484_);
v___x_1491_ = lean_ptr_addr(v_newBody_1479_);
v___x_1492_ = lean_usize_dec_eq(v___x_1490_, v___x_1491_);
if (v___x_1492_ == 0)
{
lean_object* v___x_1493_; 
lean_inc(v_binderName_1482_);
lean_dec_ref_known(v_e_1477_, 3);
v___x_1493_ = l_Lean_Meta_Sym_Internal_mkForallS___redArg(v_inst_1475_, v_inst_1476_, v_binderName_1482_, v_binderInfo_1485_, v_newDomain_1478_, v_newBody_1479_);
return v___x_1493_;
}
else
{
lean_object* v___x_1494_; 
lean_inc(v_toPure_1481_);
lean_dec_ref(v_newBody_1479_);
lean_dec_ref(v_newDomain_1478_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
v___x_1494_ = lean_apply_2(v_toPure_1481_, lean_box(0), v_e_1477_);
return v___x_1494_;
}
}
}
else
{
lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; 
lean_dec_ref(v_newBody_1479_);
lean_dec_ref(v_newDomain_1478_);
lean_dec_ref(v_e_1477_);
lean_dec_ref(v_inst_1475_);
v___x_1495_ = l_Lean_instInhabitedExpr;
v___x_1496_ = l_instInhabitedOfMonad___redArg(v_inst_1476_, v___x_1495_);
v___x_1497_ = lean_obj_once(&l_Lean_Expr_updateForallS_x21___redArg___closed__2, &l_Lean_Expr_updateForallS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateForallS_x21___redArg___closed__2);
v___x_1498_ = l_panic___redArg(v___x_1496_, v___x_1497_);
lean_dec(v___x_1496_);
return v___x_1498_;
}
}
}
static lean_object* _init_l_Lean_Expr_updateLambdaS_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; 
v___x_1501_ = ((lean_object*)(l_Lean_Expr_updateLambdaS_x21___redArg___closed__1));
v___x_1502_ = lean_unsigned_to_nat(27u);
v___x_1503_ = lean_unsigned_to_nat(167u);
v___x_1504_ = ((lean_object*)(l_Lean_Expr_updateLambdaS_x21___redArg___closed__0));
v___x_1505_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0));
v___x_1506_ = l_mkPanicMessageWithDecl(v___x_1505_, v___x_1504_, v___x_1503_, v___x_1502_, v___x_1501_);
return v___x_1506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateLambdaS_x21___redArg(lean_object* v_inst_1507_, lean_object* v_inst_1508_, lean_object* v_e_1509_, lean_object* v_newDomain_1510_, lean_object* v_newBody_1511_){
_start:
{
if (lean_obj_tag(v_e_1509_) == 6)
{
lean_object* v_toApplicative_1512_; lean_object* v_toPure_1513_; lean_object* v_binderName_1514_; lean_object* v_binderType_1515_; lean_object* v_body_1516_; uint8_t v_binderInfo_1517_; size_t v___x_1518_; size_t v___x_1519_; uint8_t v___x_1520_; 
v_toApplicative_1512_ = lean_ctor_get(v_inst_1508_, 0);
v_toPure_1513_ = lean_ctor_get(v_toApplicative_1512_, 1);
v_binderName_1514_ = lean_ctor_get(v_e_1509_, 0);
v_binderType_1515_ = lean_ctor_get(v_e_1509_, 1);
v_body_1516_ = lean_ctor_get(v_e_1509_, 2);
v_binderInfo_1517_ = lean_ctor_get_uint8(v_e_1509_, sizeof(void*)*3 + 8);
v___x_1518_ = lean_ptr_addr(v_binderType_1515_);
v___x_1519_ = lean_ptr_addr(v_newDomain_1510_);
v___x_1520_ = lean_usize_dec_eq(v___x_1518_, v___x_1519_);
if (v___x_1520_ == 0)
{
lean_object* v___x_1521_; 
lean_inc(v_binderName_1514_);
lean_dec_ref_known(v_e_1509_, 3);
v___x_1521_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(v_inst_1507_, v_inst_1508_, v_binderName_1514_, v_binderInfo_1517_, v_newDomain_1510_, v_newBody_1511_);
return v___x_1521_;
}
else
{
size_t v___x_1522_; size_t v___x_1523_; uint8_t v___x_1524_; 
v___x_1522_ = lean_ptr_addr(v_body_1516_);
v___x_1523_ = lean_ptr_addr(v_newBody_1511_);
v___x_1524_ = lean_usize_dec_eq(v___x_1522_, v___x_1523_);
if (v___x_1524_ == 0)
{
lean_object* v___x_1525_; 
lean_inc(v_binderName_1514_);
lean_dec_ref_known(v_e_1509_, 3);
v___x_1525_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(v_inst_1507_, v_inst_1508_, v_binderName_1514_, v_binderInfo_1517_, v_newDomain_1510_, v_newBody_1511_);
return v___x_1525_;
}
else
{
lean_object* v___x_1526_; 
lean_inc(v_toPure_1513_);
lean_dec_ref(v_newBody_1511_);
lean_dec_ref(v_newDomain_1510_);
lean_dec_ref(v_inst_1508_);
lean_dec_ref(v_inst_1507_);
v___x_1526_ = lean_apply_2(v_toPure_1513_, lean_box(0), v_e_1509_);
return v___x_1526_;
}
}
}
else
{
lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; 
lean_dec_ref(v_newBody_1511_);
lean_dec_ref(v_newDomain_1510_);
lean_dec_ref(v_e_1509_);
lean_dec_ref(v_inst_1507_);
v___x_1527_ = l_Lean_instInhabitedExpr;
v___x_1528_ = l_instInhabitedOfMonad___redArg(v_inst_1508_, v___x_1527_);
v___x_1529_ = lean_obj_once(&l_Lean_Expr_updateLambdaS_x21___redArg___closed__2, &l_Lean_Expr_updateLambdaS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateLambdaS_x21___redArg___closed__2);
v___x_1530_ = l_panic___redArg(v___x_1528_, v___x_1529_);
lean_dec(v___x_1528_);
return v___x_1530_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateLambdaS_x21(lean_object* v_m_1531_, lean_object* v_inst_1532_, lean_object* v_inst_1533_, lean_object* v_e_1534_, lean_object* v_newDomain_1535_, lean_object* v_newBody_1536_){
_start:
{
if (lean_obj_tag(v_e_1534_) == 6)
{
lean_object* v_toApplicative_1537_; lean_object* v_toPure_1538_; lean_object* v_binderName_1539_; lean_object* v_binderType_1540_; lean_object* v_body_1541_; uint8_t v_binderInfo_1542_; size_t v___x_1543_; size_t v___x_1544_; uint8_t v___x_1545_; 
v_toApplicative_1537_ = lean_ctor_get(v_inst_1533_, 0);
v_toPure_1538_ = lean_ctor_get(v_toApplicative_1537_, 1);
v_binderName_1539_ = lean_ctor_get(v_e_1534_, 0);
v_binderType_1540_ = lean_ctor_get(v_e_1534_, 1);
v_body_1541_ = lean_ctor_get(v_e_1534_, 2);
v_binderInfo_1542_ = lean_ctor_get_uint8(v_e_1534_, sizeof(void*)*3 + 8);
v___x_1543_ = lean_ptr_addr(v_binderType_1540_);
v___x_1544_ = lean_ptr_addr(v_newDomain_1535_);
v___x_1545_ = lean_usize_dec_eq(v___x_1543_, v___x_1544_);
if (v___x_1545_ == 0)
{
lean_object* v___x_1546_; 
lean_inc(v_binderName_1539_);
lean_dec_ref_known(v_e_1534_, 3);
v___x_1546_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(v_inst_1532_, v_inst_1533_, v_binderName_1539_, v_binderInfo_1542_, v_newDomain_1535_, v_newBody_1536_);
return v___x_1546_;
}
else
{
size_t v___x_1547_; size_t v___x_1548_; uint8_t v___x_1549_; 
v___x_1547_ = lean_ptr_addr(v_body_1541_);
v___x_1548_ = lean_ptr_addr(v_newBody_1536_);
v___x_1549_ = lean_usize_dec_eq(v___x_1547_, v___x_1548_);
if (v___x_1549_ == 0)
{
lean_object* v___x_1550_; 
lean_inc(v_binderName_1539_);
lean_dec_ref_known(v_e_1534_, 3);
v___x_1550_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(v_inst_1532_, v_inst_1533_, v_binderName_1539_, v_binderInfo_1542_, v_newDomain_1535_, v_newBody_1536_);
return v___x_1550_;
}
else
{
lean_object* v___x_1551_; 
lean_inc(v_toPure_1538_);
lean_dec_ref(v_newBody_1536_);
lean_dec_ref(v_newDomain_1535_);
lean_dec_ref(v_inst_1533_);
lean_dec_ref(v_inst_1532_);
v___x_1551_ = lean_apply_2(v_toPure_1538_, lean_box(0), v_e_1534_);
return v___x_1551_;
}
}
}
else
{
lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; 
lean_dec_ref(v_newBody_1536_);
lean_dec_ref(v_newDomain_1535_);
lean_dec_ref(v_e_1534_);
lean_dec_ref(v_inst_1532_);
v___x_1552_ = l_Lean_instInhabitedExpr;
v___x_1553_ = l_instInhabitedOfMonad___redArg(v_inst_1533_, v___x_1552_);
v___x_1554_ = lean_obj_once(&l_Lean_Expr_updateLambdaS_x21___redArg___closed__2, &l_Lean_Expr_updateLambdaS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateLambdaS_x21___redArg___closed__2);
v___x_1555_ = l_panic___redArg(v___x_1553_, v___x_1554_);
lean_dec(v___x_1553_);
return v___x_1555_;
}
}
}
static lean_object* _init_l_Lean_Expr_updateLetS_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; 
v___x_1558_ = ((lean_object*)(l_Lean_Expr_updateLetS_x21___redArg___closed__1));
v___x_1559_ = lean_unsigned_to_nat(34u);
v___x_1560_ = lean_unsigned_to_nat(174u);
v___x_1561_ = ((lean_object*)(l_Lean_Expr_updateLetS_x21___redArg___closed__0));
v___x_1562_ = ((lean_object*)(l_Lean_Meta_Sym_Internal_Sym_assertShared___closed__0));
v___x_1563_ = l_mkPanicMessageWithDecl(v___x_1562_, v___x_1561_, v___x_1560_, v___x_1559_, v___x_1558_);
return v___x_1563_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateLetS_x21___redArg(lean_object* v_inst_1564_, lean_object* v_inst_1565_, lean_object* v_e_1566_, lean_object* v_newType_1567_, lean_object* v_newVal_1568_, lean_object* v_newBody_1569_){
_start:
{
if (lean_obj_tag(v_e_1566_) == 8)
{
lean_object* v_toApplicative_1570_; lean_object* v_toPure_1571_; lean_object* v_declName_1572_; lean_object* v_type_1573_; lean_object* v_value_1574_; lean_object* v_body_1575_; uint8_t v_nondep_1576_; size_t v___x_1577_; size_t v___x_1578_; uint8_t v___x_1579_; 
v_toApplicative_1570_ = lean_ctor_get(v_inst_1565_, 0);
v_toPure_1571_ = lean_ctor_get(v_toApplicative_1570_, 1);
v_declName_1572_ = lean_ctor_get(v_e_1566_, 0);
v_type_1573_ = lean_ctor_get(v_e_1566_, 1);
v_value_1574_ = lean_ctor_get(v_e_1566_, 2);
v_body_1575_ = lean_ctor_get(v_e_1566_, 3);
v_nondep_1576_ = lean_ctor_get_uint8(v_e_1566_, sizeof(void*)*4 + 8);
v___x_1577_ = lean_ptr_addr(v_type_1573_);
v___x_1578_ = lean_ptr_addr(v_newType_1567_);
v___x_1579_ = lean_usize_dec_eq(v___x_1577_, v___x_1578_);
if (v___x_1579_ == 0)
{
lean_object* v___x_1580_; 
lean_inc(v_declName_1572_);
lean_dec_ref_known(v_e_1566_, 4);
v___x_1580_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v_inst_1564_, v_inst_1565_, v_declName_1572_, v_newType_1567_, v_newVal_1568_, v_newBody_1569_, v_nondep_1576_);
return v___x_1580_;
}
else
{
size_t v___x_1581_; size_t v___x_1582_; uint8_t v___x_1583_; 
v___x_1581_ = lean_ptr_addr(v_value_1574_);
v___x_1582_ = lean_ptr_addr(v_newVal_1568_);
v___x_1583_ = lean_usize_dec_eq(v___x_1581_, v___x_1582_);
if (v___x_1583_ == 0)
{
lean_object* v___x_1584_; 
lean_inc(v_declName_1572_);
lean_dec_ref_known(v_e_1566_, 4);
v___x_1584_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v_inst_1564_, v_inst_1565_, v_declName_1572_, v_newType_1567_, v_newVal_1568_, v_newBody_1569_, v_nondep_1576_);
return v___x_1584_;
}
else
{
size_t v___x_1585_; size_t v___x_1586_; uint8_t v___x_1587_; 
v___x_1585_ = lean_ptr_addr(v_body_1575_);
v___x_1586_ = lean_ptr_addr(v_newBody_1569_);
v___x_1587_ = lean_usize_dec_eq(v___x_1585_, v___x_1586_);
if (v___x_1587_ == 0)
{
lean_object* v___x_1588_; 
lean_inc(v_declName_1572_);
lean_dec_ref_known(v_e_1566_, 4);
v___x_1588_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v_inst_1564_, v_inst_1565_, v_declName_1572_, v_newType_1567_, v_newVal_1568_, v_newBody_1569_, v_nondep_1576_);
return v___x_1588_;
}
else
{
lean_object* v___x_1589_; 
lean_inc(v_toPure_1571_);
lean_dec_ref(v_newBody_1569_);
lean_dec_ref(v_newVal_1568_);
lean_dec_ref(v_newType_1567_);
lean_dec_ref(v_inst_1565_);
lean_dec_ref(v_inst_1564_);
v___x_1589_ = lean_apply_2(v_toPure_1571_, lean_box(0), v_e_1566_);
return v___x_1589_;
}
}
}
}
else
{
lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; 
lean_dec_ref(v_newBody_1569_);
lean_dec_ref(v_newVal_1568_);
lean_dec_ref(v_newType_1567_);
lean_dec_ref(v_e_1566_);
lean_dec_ref(v_inst_1564_);
v___x_1590_ = l_Lean_instInhabitedExpr;
v___x_1591_ = l_instInhabitedOfMonad___redArg(v_inst_1565_, v___x_1590_);
v___x_1592_ = lean_obj_once(&l_Lean_Expr_updateLetS_x21___redArg___closed__2, &l_Lean_Expr_updateLetS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateLetS_x21___redArg___closed__2);
v___x_1593_ = l_panic___redArg(v___x_1591_, v___x_1592_);
lean_dec(v___x_1591_);
return v___x_1593_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_updateLetS_x21(lean_object* v_m_1594_, lean_object* v_inst_1595_, lean_object* v_inst_1596_, lean_object* v_e_1597_, lean_object* v_newType_1598_, lean_object* v_newVal_1599_, lean_object* v_newBody_1600_){
_start:
{
if (lean_obj_tag(v_e_1597_) == 8)
{
lean_object* v_toApplicative_1601_; lean_object* v_toPure_1602_; lean_object* v_declName_1603_; lean_object* v_type_1604_; lean_object* v_value_1605_; lean_object* v_body_1606_; uint8_t v_nondep_1607_; size_t v___x_1608_; size_t v___x_1609_; uint8_t v___x_1610_; 
v_toApplicative_1601_ = lean_ctor_get(v_inst_1596_, 0);
v_toPure_1602_ = lean_ctor_get(v_toApplicative_1601_, 1);
v_declName_1603_ = lean_ctor_get(v_e_1597_, 0);
v_type_1604_ = lean_ctor_get(v_e_1597_, 1);
v_value_1605_ = lean_ctor_get(v_e_1597_, 2);
v_body_1606_ = lean_ctor_get(v_e_1597_, 3);
v_nondep_1607_ = lean_ctor_get_uint8(v_e_1597_, sizeof(void*)*4 + 8);
v___x_1608_ = lean_ptr_addr(v_type_1604_);
v___x_1609_ = lean_ptr_addr(v_newType_1598_);
v___x_1610_ = lean_usize_dec_eq(v___x_1608_, v___x_1609_);
if (v___x_1610_ == 0)
{
lean_object* v___x_1611_; 
lean_inc(v_declName_1603_);
lean_dec_ref_known(v_e_1597_, 4);
v___x_1611_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v_inst_1595_, v_inst_1596_, v_declName_1603_, v_newType_1598_, v_newVal_1599_, v_newBody_1600_, v_nondep_1607_);
return v___x_1611_;
}
else
{
size_t v___x_1612_; size_t v___x_1613_; uint8_t v___x_1614_; 
v___x_1612_ = lean_ptr_addr(v_value_1605_);
v___x_1613_ = lean_ptr_addr(v_newVal_1599_);
v___x_1614_ = lean_usize_dec_eq(v___x_1612_, v___x_1613_);
if (v___x_1614_ == 0)
{
lean_object* v___x_1615_; 
lean_inc(v_declName_1603_);
lean_dec_ref_known(v_e_1597_, 4);
v___x_1615_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v_inst_1595_, v_inst_1596_, v_declName_1603_, v_newType_1598_, v_newVal_1599_, v_newBody_1600_, v_nondep_1607_);
return v___x_1615_;
}
else
{
size_t v___x_1616_; size_t v___x_1617_; uint8_t v___x_1618_; 
v___x_1616_ = lean_ptr_addr(v_body_1606_);
v___x_1617_ = lean_ptr_addr(v_newBody_1600_);
v___x_1618_ = lean_usize_dec_eq(v___x_1616_, v___x_1617_);
if (v___x_1618_ == 0)
{
lean_object* v___x_1619_; 
lean_inc(v_declName_1603_);
lean_dec_ref_known(v_e_1597_, 4);
v___x_1619_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v_inst_1595_, v_inst_1596_, v_declName_1603_, v_newType_1598_, v_newVal_1599_, v_newBody_1600_, v_nondep_1607_);
return v___x_1619_;
}
else
{
lean_object* v___x_1620_; 
lean_inc(v_toPure_1602_);
lean_dec_ref(v_newBody_1600_);
lean_dec_ref(v_newVal_1599_);
lean_dec_ref(v_newType_1598_);
lean_dec_ref(v_inst_1596_);
lean_dec_ref(v_inst_1595_);
v___x_1620_ = lean_apply_2(v_toPure_1602_, lean_box(0), v_e_1597_);
return v___x_1620_;
}
}
}
}
else
{
lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; 
lean_dec_ref(v_newBody_1600_);
lean_dec_ref(v_newVal_1599_);
lean_dec_ref(v_newType_1598_);
lean_dec_ref(v_e_1597_);
lean_dec_ref(v_inst_1595_);
v___x_1621_ = l_Lean_instInhabitedExpr;
v___x_1622_ = l_instInhabitedOfMonad___redArg(v_inst_1596_, v___x_1621_);
v___x_1623_ = lean_obj_once(&l_Lean_Expr_updateLetS_x21___redArg___closed__2, &l_Lean_Expr_updateLetS_x21___redArg___closed__2_once, _init_l_Lean_Expr_updateLetS_x21___redArg___closed__2);
v___x_1624_ = l_panic___redArg(v___x_1622_, v___x_1623_);
lean_dec(v___x_1622_);
return v___x_1624_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___redArg___lam__0(lean_object* v_inst_1625_, lean_object* v_inst_1626_, lean_object* v_a_u2082_1627_, lean_object* v_____do__lift_1628_){
_start:
{
lean_object* v___x_1629_; 
v___x_1629_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1625_, v_inst_1626_, v_____do__lift_1628_, v_a_u2082_1627_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___redArg(lean_object* v_inst_1630_, lean_object* v_inst_1631_, lean_object* v_f_1632_, lean_object* v_a_u2081_1633_, lean_object* v_a_u2082_1634_){
_start:
{
lean_object* v_toBind_1635_; lean_object* v___f_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; 
v_toBind_1635_ = lean_ctor_get(v_inst_1631_, 1);
lean_inc(v_toBind_1635_);
lean_inc_ref(v_inst_1631_);
lean_inc_ref(v_inst_1630_);
v___f_1636_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2082___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1636_, 0, v_inst_1630_);
lean_closure_set(v___f_1636_, 1, v_inst_1631_);
lean_closure_set(v___f_1636_, 2, v_a_u2082_1634_);
v___x_1637_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1630_, v_inst_1631_, v_f_1632_, v_a_u2081_1633_);
v___x_1638_ = lean_apply_4(v_toBind_1635_, lean_box(0), lean_box(0), v___x_1637_, v___f_1636_);
return v___x_1638_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082(lean_object* v_m_1639_, lean_object* v_inst_1640_, lean_object* v_inst_1641_, lean_object* v_f_1642_, lean_object* v_a_u2081_1643_, lean_object* v_a_u2082_1644_){
_start:
{
lean_object* v___x_1645_; 
v___x_1645_ = l_Lean_Meta_Sym_Internal_mkAppS_u2082___redArg(v_inst_1640_, v_inst_1641_, v_f_1642_, v_a_u2081_1643_, v_a_u2082_1644_);
return v___x_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___redArg___lam__0(lean_object* v_inst_1646_, lean_object* v_inst_1647_, lean_object* v_a_u2083_1648_, lean_object* v_____do__lift_1649_){
_start:
{
lean_object* v___x_1650_; 
v___x_1650_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1646_, v_inst_1647_, v_____do__lift_1649_, v_a_u2083_1648_);
return v___x_1650_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___redArg(lean_object* v_inst_1651_, lean_object* v_inst_1652_, lean_object* v_f_1653_, lean_object* v_a_u2081_1654_, lean_object* v_a_u2082_1655_, lean_object* v_a_u2083_1656_){
_start:
{
lean_object* v_toBind_1657_; lean_object* v___f_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; 
v_toBind_1657_ = lean_ctor_get(v_inst_1652_, 1);
lean_inc(v_toBind_1657_);
lean_inc_ref(v_inst_1652_);
lean_inc_ref(v_inst_1651_);
v___f_1658_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2083___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1658_, 0, v_inst_1651_);
lean_closure_set(v___f_1658_, 1, v_inst_1652_);
lean_closure_set(v___f_1658_, 2, v_a_u2083_1656_);
v___x_1659_ = l_Lean_Meta_Sym_Internal_mkAppS_u2082___redArg(v_inst_1651_, v_inst_1652_, v_f_1653_, v_a_u2081_1654_, v_a_u2082_1655_);
v___x_1660_ = lean_apply_4(v_toBind_1657_, lean_box(0), lean_box(0), v___x_1659_, v___f_1658_);
return v___x_1660_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083(lean_object* v_m_1661_, lean_object* v_inst_1662_, lean_object* v_inst_1663_, lean_object* v_f_1664_, lean_object* v_a_u2081_1665_, lean_object* v_a_u2082_1666_, lean_object* v_a_u2083_1667_){
_start:
{
lean_object* v___x_1668_; 
v___x_1668_ = l_Lean_Meta_Sym_Internal_mkAppS_u2083___redArg(v_inst_1662_, v_inst_1663_, v_f_1664_, v_a_u2081_1665_, v_a_u2082_1666_, v_a_u2083_1667_);
return v___x_1668_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2084___redArg___lam__0(lean_object* v_inst_1669_, lean_object* v_inst_1670_, lean_object* v_a_u2084_1671_, lean_object* v_____do__lift_1672_){
_start:
{
lean_object* v___x_1673_; 
v___x_1673_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1669_, v_inst_1670_, v_____do__lift_1672_, v_a_u2084_1671_);
return v___x_1673_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2084___redArg(lean_object* v_inst_1674_, lean_object* v_inst_1675_, lean_object* v_f_1676_, lean_object* v_a_u2081_1677_, lean_object* v_a_u2082_1678_, lean_object* v_a_u2083_1679_, lean_object* v_a_u2084_1680_){
_start:
{
lean_object* v_toBind_1681_; lean_object* v___f_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; 
v_toBind_1681_ = lean_ctor_get(v_inst_1675_, 1);
lean_inc(v_toBind_1681_);
lean_inc_ref(v_inst_1675_);
lean_inc_ref(v_inst_1674_);
v___f_1682_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2084___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1682_, 0, v_inst_1674_);
lean_closure_set(v___f_1682_, 1, v_inst_1675_);
lean_closure_set(v___f_1682_, 2, v_a_u2084_1680_);
v___x_1683_ = l_Lean_Meta_Sym_Internal_mkAppS_u2083___redArg(v_inst_1674_, v_inst_1675_, v_f_1676_, v_a_u2081_1677_, v_a_u2082_1678_, v_a_u2083_1679_);
v___x_1684_ = lean_apply_4(v_toBind_1681_, lean_box(0), lean_box(0), v___x_1683_, v___f_1682_);
return v___x_1684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2084(lean_object* v_m_1685_, lean_object* v_inst_1686_, lean_object* v_inst_1687_, lean_object* v_f_1688_, lean_object* v_a_u2081_1689_, lean_object* v_a_u2082_1690_, lean_object* v_a_u2083_1691_, lean_object* v_a_u2084_1692_){
_start:
{
lean_object* v___x_1693_; 
v___x_1693_ = l_Lean_Meta_Sym_Internal_mkAppS_u2084___redArg(v_inst_1686_, v_inst_1687_, v_f_1688_, v_a_u2081_1689_, v_a_u2082_1690_, v_a_u2083_1691_, v_a_u2084_1692_);
return v___x_1693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2085___redArg___lam__0(lean_object* v_inst_1694_, lean_object* v_inst_1695_, lean_object* v_a_u2085_1696_, lean_object* v_____do__lift_1697_){
_start:
{
lean_object* v___x_1698_; 
v___x_1698_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1694_, v_inst_1695_, v_____do__lift_1697_, v_a_u2085_1696_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2085___redArg(lean_object* v_inst_1699_, lean_object* v_inst_1700_, lean_object* v_f_1701_, lean_object* v_a_u2081_1702_, lean_object* v_a_u2082_1703_, lean_object* v_a_u2083_1704_, lean_object* v_a_u2084_1705_, lean_object* v_a_u2085_1706_){
_start:
{
lean_object* v_toBind_1707_; lean_object* v___f_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; 
v_toBind_1707_ = lean_ctor_get(v_inst_1700_, 1);
lean_inc(v_toBind_1707_);
lean_inc_ref(v_inst_1700_);
lean_inc_ref(v_inst_1699_);
v___f_1708_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2085___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1708_, 0, v_inst_1699_);
lean_closure_set(v___f_1708_, 1, v_inst_1700_);
lean_closure_set(v___f_1708_, 2, v_a_u2085_1706_);
v___x_1709_ = l_Lean_Meta_Sym_Internal_mkAppS_u2084___redArg(v_inst_1699_, v_inst_1700_, v_f_1701_, v_a_u2081_1702_, v_a_u2082_1703_, v_a_u2083_1704_, v_a_u2084_1705_);
v___x_1710_ = lean_apply_4(v_toBind_1707_, lean_box(0), lean_box(0), v___x_1709_, v___f_1708_);
return v___x_1710_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2085(lean_object* v_m_1711_, lean_object* v_inst_1712_, lean_object* v_inst_1713_, lean_object* v_f_1714_, lean_object* v_a_u2081_1715_, lean_object* v_a_u2082_1716_, lean_object* v_a_u2083_1717_, lean_object* v_a_u2084_1718_, lean_object* v_a_u2085_1719_){
_start:
{
lean_object* v___x_1720_; 
v___x_1720_ = l_Lean_Meta_Sym_Internal_mkAppS_u2085___redArg(v_inst_1712_, v_inst_1713_, v_f_1714_, v_a_u2081_1715_, v_a_u2082_1716_, v_a_u2083_1717_, v_a_u2084_1718_, v_a_u2085_1719_);
return v___x_1720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2086___redArg___lam__0(lean_object* v_inst_1721_, lean_object* v_inst_1722_, lean_object* v_a_u2086_1723_, lean_object* v_____do__lift_1724_){
_start:
{
lean_object* v___x_1725_; 
v___x_1725_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1721_, v_inst_1722_, v_____do__lift_1724_, v_a_u2086_1723_);
return v___x_1725_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2086___redArg(lean_object* v_inst_1726_, lean_object* v_inst_1727_, lean_object* v_f_1728_, lean_object* v_a_u2081_1729_, lean_object* v_a_u2082_1730_, lean_object* v_a_u2083_1731_, lean_object* v_a_u2084_1732_, lean_object* v_a_u2085_1733_, lean_object* v_a_u2086_1734_){
_start:
{
lean_object* v_toBind_1735_; lean_object* v___f_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; 
v_toBind_1735_ = lean_ctor_get(v_inst_1727_, 1);
lean_inc(v_toBind_1735_);
lean_inc_ref(v_inst_1727_);
lean_inc_ref(v_inst_1726_);
v___f_1736_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2086___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1736_, 0, v_inst_1726_);
lean_closure_set(v___f_1736_, 1, v_inst_1727_);
lean_closure_set(v___f_1736_, 2, v_a_u2086_1734_);
v___x_1737_ = l_Lean_Meta_Sym_Internal_mkAppS_u2085___redArg(v_inst_1726_, v_inst_1727_, v_f_1728_, v_a_u2081_1729_, v_a_u2082_1730_, v_a_u2083_1731_, v_a_u2084_1732_, v_a_u2085_1733_);
v___x_1738_ = lean_apply_4(v_toBind_1735_, lean_box(0), lean_box(0), v___x_1737_, v___f_1736_);
return v___x_1738_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2086(lean_object* v_m_1739_, lean_object* v_inst_1740_, lean_object* v_inst_1741_, lean_object* v_f_1742_, lean_object* v_a_u2081_1743_, lean_object* v_a_u2082_1744_, lean_object* v_a_u2083_1745_, lean_object* v_a_u2084_1746_, lean_object* v_a_u2085_1747_, lean_object* v_a_u2086_1748_){
_start:
{
lean_object* v___x_1749_; 
v___x_1749_ = l_Lean_Meta_Sym_Internal_mkAppS_u2086___redArg(v_inst_1740_, v_inst_1741_, v_f_1742_, v_a_u2081_1743_, v_a_u2082_1744_, v_a_u2083_1745_, v_a_u2084_1746_, v_a_u2085_1747_, v_a_u2086_1748_);
return v___x_1749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2087___redArg___lam__0(lean_object* v_inst_1750_, lean_object* v_inst_1751_, lean_object* v_a_u2087_1752_, lean_object* v_____do__lift_1753_){
_start:
{
lean_object* v___x_1754_; 
v___x_1754_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1750_, v_inst_1751_, v_____do__lift_1753_, v_a_u2087_1752_);
return v___x_1754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2087___redArg(lean_object* v_inst_1755_, lean_object* v_inst_1756_, lean_object* v_f_1757_, lean_object* v_a_u2081_1758_, lean_object* v_a_u2082_1759_, lean_object* v_a_u2083_1760_, lean_object* v_a_u2084_1761_, lean_object* v_a_u2085_1762_, lean_object* v_a_u2086_1763_, lean_object* v_a_u2087_1764_){
_start:
{
lean_object* v_toBind_1765_; lean_object* v___f_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; 
v_toBind_1765_ = lean_ctor_get(v_inst_1756_, 1);
lean_inc(v_toBind_1765_);
lean_inc_ref(v_inst_1756_);
lean_inc_ref(v_inst_1755_);
v___f_1766_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2087___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1766_, 0, v_inst_1755_);
lean_closure_set(v___f_1766_, 1, v_inst_1756_);
lean_closure_set(v___f_1766_, 2, v_a_u2087_1764_);
v___x_1767_ = l_Lean_Meta_Sym_Internal_mkAppS_u2086___redArg(v_inst_1755_, v_inst_1756_, v_f_1757_, v_a_u2081_1758_, v_a_u2082_1759_, v_a_u2083_1760_, v_a_u2084_1761_, v_a_u2085_1762_, v_a_u2086_1763_);
v___x_1768_ = lean_apply_4(v_toBind_1765_, lean_box(0), lean_box(0), v___x_1767_, v___f_1766_);
return v___x_1768_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2087(lean_object* v_m_1769_, lean_object* v_inst_1770_, lean_object* v_inst_1771_, lean_object* v_f_1772_, lean_object* v_a_u2081_1773_, lean_object* v_a_u2082_1774_, lean_object* v_a_u2083_1775_, lean_object* v_a_u2084_1776_, lean_object* v_a_u2085_1777_, lean_object* v_a_u2086_1778_, lean_object* v_a_u2087_1779_){
_start:
{
lean_object* v___x_1780_; 
v___x_1780_ = l_Lean_Meta_Sym_Internal_mkAppS_u2087___redArg(v_inst_1770_, v_inst_1771_, v_f_1772_, v_a_u2081_1773_, v_a_u2082_1774_, v_a_u2083_1775_, v_a_u2084_1776_, v_a_u2085_1777_, v_a_u2086_1778_, v_a_u2087_1779_);
return v___x_1780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2088___redArg___lam__0(lean_object* v_inst_1781_, lean_object* v_inst_1782_, lean_object* v_a_u2088_1783_, lean_object* v_____do__lift_1784_){
_start:
{
lean_object* v___x_1785_; 
v___x_1785_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1781_, v_inst_1782_, v_____do__lift_1784_, v_a_u2088_1783_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2088___redArg(lean_object* v_inst_1786_, lean_object* v_inst_1787_, lean_object* v_f_1788_, lean_object* v_a_u2081_1789_, lean_object* v_a_u2082_1790_, lean_object* v_a_u2083_1791_, lean_object* v_a_u2084_1792_, lean_object* v_a_u2085_1793_, lean_object* v_a_u2086_1794_, lean_object* v_a_u2087_1795_, lean_object* v_a_u2088_1796_){
_start:
{
lean_object* v_toBind_1797_; lean_object* v___f_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; 
v_toBind_1797_ = lean_ctor_get(v_inst_1787_, 1);
lean_inc(v_toBind_1797_);
lean_inc_ref(v_inst_1787_);
lean_inc_ref(v_inst_1786_);
v___f_1798_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2088___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1798_, 0, v_inst_1786_);
lean_closure_set(v___f_1798_, 1, v_inst_1787_);
lean_closure_set(v___f_1798_, 2, v_a_u2088_1796_);
v___x_1799_ = l_Lean_Meta_Sym_Internal_mkAppS_u2087___redArg(v_inst_1786_, v_inst_1787_, v_f_1788_, v_a_u2081_1789_, v_a_u2082_1790_, v_a_u2083_1791_, v_a_u2084_1792_, v_a_u2085_1793_, v_a_u2086_1794_, v_a_u2087_1795_);
v___x_1800_ = lean_apply_4(v_toBind_1797_, lean_box(0), lean_box(0), v___x_1799_, v___f_1798_);
return v___x_1800_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2088(lean_object* v_m_1801_, lean_object* v_inst_1802_, lean_object* v_inst_1803_, lean_object* v_f_1804_, lean_object* v_a_u2081_1805_, lean_object* v_a_u2082_1806_, lean_object* v_a_u2083_1807_, lean_object* v_a_u2084_1808_, lean_object* v_a_u2085_1809_, lean_object* v_a_u2086_1810_, lean_object* v_a_u2087_1811_, lean_object* v_a_u2088_1812_){
_start:
{
lean_object* v___x_1813_; 
v___x_1813_ = l_Lean_Meta_Sym_Internal_mkAppS_u2088___redArg(v_inst_1802_, v_inst_1803_, v_f_1804_, v_a_u2081_1805_, v_a_u2082_1806_, v_a_u2083_1807_, v_a_u2084_1808_, v_a_u2085_1809_, v_a_u2086_1810_, v_a_u2087_1811_, v_a_u2088_1812_);
return v___x_1813_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2089___redArg___lam__0(lean_object* v_inst_1814_, lean_object* v_inst_1815_, lean_object* v_a_u2089_1816_, lean_object* v_____do__lift_1817_){
_start:
{
lean_object* v___x_1818_; 
v___x_1818_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1814_, v_inst_1815_, v_____do__lift_1817_, v_a_u2089_1816_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2089___redArg(lean_object* v_inst_1819_, lean_object* v_inst_1820_, lean_object* v_f_1821_, lean_object* v_a_u2081_1822_, lean_object* v_a_u2082_1823_, lean_object* v_a_u2083_1824_, lean_object* v_a_u2084_1825_, lean_object* v_a_u2085_1826_, lean_object* v_a_u2086_1827_, lean_object* v_a_u2087_1828_, lean_object* v_a_u2088_1829_, lean_object* v_a_u2089_1830_){
_start:
{
lean_object* v_toBind_1831_; lean_object* v___f_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; 
v_toBind_1831_ = lean_ctor_get(v_inst_1820_, 1);
lean_inc(v_toBind_1831_);
lean_inc_ref(v_inst_1820_);
lean_inc_ref(v_inst_1819_);
v___f_1832_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2089___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1832_, 0, v_inst_1819_);
lean_closure_set(v___f_1832_, 1, v_inst_1820_);
lean_closure_set(v___f_1832_, 2, v_a_u2089_1830_);
v___x_1833_ = l_Lean_Meta_Sym_Internal_mkAppS_u2088___redArg(v_inst_1819_, v_inst_1820_, v_f_1821_, v_a_u2081_1822_, v_a_u2082_1823_, v_a_u2083_1824_, v_a_u2084_1825_, v_a_u2085_1826_, v_a_u2086_1827_, v_a_u2087_1828_, v_a_u2088_1829_);
v___x_1834_ = lean_apply_4(v_toBind_1831_, lean_box(0), lean_box(0), v___x_1833_, v___f_1832_);
return v___x_1834_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2089(lean_object* v_m_1835_, lean_object* v_inst_1836_, lean_object* v_inst_1837_, lean_object* v_f_1838_, lean_object* v_a_u2081_1839_, lean_object* v_a_u2082_1840_, lean_object* v_a_u2083_1841_, lean_object* v_a_u2084_1842_, lean_object* v_a_u2085_1843_, lean_object* v_a_u2086_1844_, lean_object* v_a_u2087_1845_, lean_object* v_a_u2088_1846_, lean_object* v_a_u2089_1847_){
_start:
{
lean_object* v___x_1848_; 
v___x_1848_ = l_Lean_Meta_Sym_Internal_mkAppS_u2089___redArg(v_inst_1836_, v_inst_1837_, v_f_1838_, v_a_u2081_1839_, v_a_u2082_1840_, v_a_u2083_1841_, v_a_u2084_1842_, v_a_u2085_1843_, v_a_u2086_1844_, v_a_u2087_1845_, v_a_u2088_1846_, v_a_u2089_1847_);
return v___x_1848_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2080___redArg___lam__0(lean_object* v_inst_1849_, lean_object* v_inst_1850_, lean_object* v_a_u2081_u2080_1851_, lean_object* v_____do__lift_1852_){
_start:
{
lean_object* v___x_1853_; 
v___x_1853_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1849_, v_inst_1850_, v_____do__lift_1852_, v_a_u2081_u2080_1851_);
return v___x_1853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2080___redArg(lean_object* v_inst_1854_, lean_object* v_inst_1855_, lean_object* v_f_1856_, lean_object* v_a_u2081_1857_, lean_object* v_a_u2082_1858_, lean_object* v_a_u2083_1859_, lean_object* v_a_u2084_1860_, lean_object* v_a_u2085_1861_, lean_object* v_a_u2086_1862_, lean_object* v_a_u2087_1863_, lean_object* v_a_u2088_1864_, lean_object* v_a_u2089_1865_, lean_object* v_a_u2081_u2080_1866_){
_start:
{
lean_object* v_toBind_1867_; lean_object* v___f_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; 
v_toBind_1867_ = lean_ctor_get(v_inst_1855_, 1);
lean_inc(v_toBind_1867_);
lean_inc_ref(v_inst_1855_);
lean_inc_ref(v_inst_1854_);
v___f_1868_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2080___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1868_, 0, v_inst_1854_);
lean_closure_set(v___f_1868_, 1, v_inst_1855_);
lean_closure_set(v___f_1868_, 2, v_a_u2081_u2080_1866_);
v___x_1869_ = l_Lean_Meta_Sym_Internal_mkAppS_u2089___redArg(v_inst_1854_, v_inst_1855_, v_f_1856_, v_a_u2081_1857_, v_a_u2082_1858_, v_a_u2083_1859_, v_a_u2084_1860_, v_a_u2085_1861_, v_a_u2086_1862_, v_a_u2087_1863_, v_a_u2088_1864_, v_a_u2089_1865_);
v___x_1870_ = lean_apply_4(v_toBind_1867_, lean_box(0), lean_box(0), v___x_1869_, v___f_1868_);
return v___x_1870_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2080(lean_object* v_m_1871_, lean_object* v_inst_1872_, lean_object* v_inst_1873_, lean_object* v_f_1874_, lean_object* v_a_u2081_1875_, lean_object* v_a_u2082_1876_, lean_object* v_a_u2083_1877_, lean_object* v_a_u2084_1878_, lean_object* v_a_u2085_1879_, lean_object* v_a_u2086_1880_, lean_object* v_a_u2087_1881_, lean_object* v_a_u2088_1882_, lean_object* v_a_u2089_1883_, lean_object* v_a_u2081_u2080_1884_){
_start:
{
lean_object* v___x_1885_; 
v___x_1885_ = l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2080___redArg(v_inst_1872_, v_inst_1873_, v_f_1874_, v_a_u2081_1875_, v_a_u2082_1876_, v_a_u2083_1877_, v_a_u2084_1878_, v_a_u2085_1879_, v_a_u2086_1880_, v_a_u2087_1881_, v_a_u2088_1882_, v_a_u2089_1883_, v_a_u2081_u2080_1884_);
return v___x_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2081___redArg___lam__0(lean_object* v_inst_1886_, lean_object* v_inst_1887_, lean_object* v_a_u2081_u2081_1888_, lean_object* v_____do__lift_1889_){
_start:
{
lean_object* v___x_1890_; 
v___x_1890_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1886_, v_inst_1887_, v_____do__lift_1889_, v_a_u2081_u2081_1888_);
return v___x_1890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2081___redArg(lean_object* v_inst_1891_, lean_object* v_inst_1892_, lean_object* v_f_1893_, lean_object* v_a_u2081_1894_, lean_object* v_a_u2082_1895_, lean_object* v_a_u2083_1896_, lean_object* v_a_u2084_1897_, lean_object* v_a_u2085_1898_, lean_object* v_a_u2086_1899_, lean_object* v_a_u2087_1900_, lean_object* v_a_u2088_1901_, lean_object* v_a_u2089_1902_, lean_object* v_a_u2081_u2080_1903_, lean_object* v_a_u2081_u2081_1904_){
_start:
{
lean_object* v_toBind_1905_; lean_object* v___f_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; 
v_toBind_1905_ = lean_ctor_get(v_inst_1892_, 1);
lean_inc(v_toBind_1905_);
lean_inc_ref(v_inst_1892_);
lean_inc_ref(v_inst_1891_);
v___f_1906_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2081___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1906_, 0, v_inst_1891_);
lean_closure_set(v___f_1906_, 1, v_inst_1892_);
lean_closure_set(v___f_1906_, 2, v_a_u2081_u2081_1904_);
v___x_1907_ = l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2080___redArg(v_inst_1891_, v_inst_1892_, v_f_1893_, v_a_u2081_1894_, v_a_u2082_1895_, v_a_u2083_1896_, v_a_u2084_1897_, v_a_u2085_1898_, v_a_u2086_1899_, v_a_u2087_1900_, v_a_u2088_1901_, v_a_u2089_1902_, v_a_u2081_u2080_1903_);
v___x_1908_ = lean_apply_4(v_toBind_1905_, lean_box(0), lean_box(0), v___x_1907_, v___f_1906_);
return v___x_1908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2081(lean_object* v_m_1909_, lean_object* v_inst_1910_, lean_object* v_inst_1911_, lean_object* v_f_1912_, lean_object* v_a_u2081_1913_, lean_object* v_a_u2082_1914_, lean_object* v_a_u2083_1915_, lean_object* v_a_u2084_1916_, lean_object* v_a_u2085_1917_, lean_object* v_a_u2086_1918_, lean_object* v_a_u2087_1919_, lean_object* v_a_u2088_1920_, lean_object* v_a_u2089_1921_, lean_object* v_a_u2081_u2080_1922_, lean_object* v_a_u2081_u2081_1923_){
_start:
{
lean_object* v___x_1924_; 
v___x_1924_ = l_Lean_Meta_Sym_Internal_mkAppS_u2081_u2081___redArg(v_inst_1910_, v_inst_1911_, v_f_1912_, v_a_u2081_1913_, v_a_u2082_1914_, v_a_u2083_1915_, v_a_u2084_1916_, v_a_u2085_1917_, v_a_u2086_1918_, v_a_u2087_1919_, v_a_u2088_1920_, v_a_u2089_1921_, v_a_u2081_u2080_1922_, v_a_u2081_u2081_1923_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg___lam__0___boxed(lean_object* v_i_1925_, lean_object* v_inst_1926_, lean_object* v_inst_1927_, lean_object* v_args_1928_, lean_object* v_endIdx_1929_, lean_object* v_____do__lift_1930_){
_start:
{
lean_object* v_res_1931_; 
v_res_1931_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg___lam__0(v_i_1925_, v_inst_1926_, v_inst_1927_, v_args_1928_, v_endIdx_1929_, v_____do__lift_1930_);
lean_dec(v_i_1925_);
return v_res_1931_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg(lean_object* v_inst_1932_, lean_object* v_inst_1933_, lean_object* v_args_1934_, lean_object* v_endIdx_1935_, lean_object* v_b_1936_, lean_object* v_i_1937_){
_start:
{
lean_object* v_toApplicative_1938_; lean_object* v_toBind_1939_; lean_object* v_toPure_1940_; uint8_t v___x_1941_; 
v_toApplicative_1938_ = lean_ctor_get(v_inst_1933_, 0);
v_toBind_1939_ = lean_ctor_get(v_inst_1933_, 1);
lean_inc(v_toBind_1939_);
v_toPure_1940_ = lean_ctor_get(v_toApplicative_1938_, 1);
v___x_1941_ = lean_nat_dec_le(v_endIdx_1935_, v_i_1937_);
if (v___x_1941_ == 0)
{
lean_object* v___f_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; 
lean_inc_ref(v_args_1934_);
lean_inc_ref(v_inst_1933_);
lean_inc_ref(v_inst_1932_);
lean_inc(v_i_1937_);
v___f_1942_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1942_, 0, v_i_1937_);
lean_closure_set(v___f_1942_, 1, v_inst_1932_);
lean_closure_set(v___f_1942_, 2, v_inst_1933_);
lean_closure_set(v___f_1942_, 3, v_args_1934_);
lean_closure_set(v___f_1942_, 4, v_endIdx_1935_);
v___x_1943_ = l_Lean_instInhabitedExpr;
v___x_1944_ = lean_array_get(v___x_1943_, v_args_1934_, v_i_1937_);
lean_dec(v_i_1937_);
lean_dec_ref(v_args_1934_);
v___x_1945_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_1932_, v_inst_1933_, v_b_1936_, v___x_1944_);
v___x_1946_ = lean_apply_4(v_toBind_1939_, lean_box(0), lean_box(0), v___x_1945_, v___f_1942_);
return v___x_1946_;
}
else
{
lean_object* v___x_1947_; 
lean_inc(v_toPure_1940_);
lean_dec(v_toBind_1939_);
lean_dec(v_i_1937_);
lean_dec(v_endIdx_1935_);
lean_dec_ref(v_args_1934_);
lean_dec_ref(v_inst_1933_);
lean_dec_ref(v_inst_1932_);
v___x_1947_ = lean_apply_2(v_toPure_1940_, lean_box(0), v_b_1936_);
return v___x_1947_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg___lam__0(lean_object* v_i_1948_, lean_object* v_inst_1949_, lean_object* v_inst_1950_, lean_object* v_args_1951_, lean_object* v_endIdx_1952_, lean_object* v_____do__lift_1953_){
_start:
{
lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; 
v___x_1954_ = lean_unsigned_to_nat(1u);
v___x_1955_ = lean_nat_add(v_i_1948_, v___x_1954_);
v___x_1956_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg(v_inst_1949_, v_inst_1950_, v_args_1951_, v_endIdx_1952_, v_____do__lift_1953_, v___x_1955_);
return v___x_1956_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go(lean_object* v_m_1957_, lean_object* v_inst_1958_, lean_object* v_inst_1959_, lean_object* v_args_1960_, lean_object* v_endIdx_1961_, lean_object* v_b_1962_, lean_object* v_i_1963_){
_start:
{
lean_object* v___x_1964_; 
v___x_1964_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg(v_inst_1958_, v_inst_1959_, v_args_1960_, v_endIdx_1961_, v_b_1962_, v_i_1963_);
return v___x_1964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRangeS___redArg(lean_object* v_inst_1965_, lean_object* v_inst_1966_, lean_object* v_f_1967_, lean_object* v_beginIdx_1968_, lean_object* v_endIdx_1969_, lean_object* v_args_1970_){
_start:
{
lean_object* v___x_1971_; 
v___x_1971_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg(v_inst_1965_, v_inst_1966_, v_args_1970_, v_endIdx_1969_, v_f_1967_, v_beginIdx_1968_);
return v___x_1971_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRangeS(lean_object* v_m_1972_, lean_object* v_inst_1973_, lean_object* v_inst_1974_, lean_object* v_f_1975_, lean_object* v_beginIdx_1976_, lean_object* v_endIdx_1977_, lean_object* v_args_1978_){
_start:
{
lean_object* v___x_1979_; 
v___x_1979_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg(v_inst_1973_, v_inst_1974_, v_args_1978_, v_endIdx_1977_, v_f_1975_, v_beginIdx_1976_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppNS___redArg(lean_object* v_inst_1980_, lean_object* v_inst_1981_, lean_object* v_f_1982_, lean_object* v_args_1983_){
_start:
{
lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; 
v___x_1984_ = lean_unsigned_to_nat(0u);
v___x_1985_ = lean_array_get_size(v_args_1983_);
v___x_1986_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRangeS_go___redArg(v_inst_1980_, v_inst_1981_, v_args_1983_, v___x_1985_, v_f_1982_, v___x_1984_);
return v___x_1986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppNS(lean_object* v_m_1987_, lean_object* v_inst_1988_, lean_object* v_inst_1989_, lean_object* v_f_1990_, lean_object* v_args_1991_){
_start:
{
lean_object* v___x_1992_; 
v___x_1992_ = l_Lean_Meta_Sym_Internal_mkAppNS___redArg(v_inst_1988_, v_inst_1989_, v_f_1990_, v_args_1991_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg___lam__0___boxed(lean_object* v_inst_1993_, lean_object* v_inst_1994_, lean_object* v_revArgs_1995_, lean_object* v_start_1996_, lean_object* v_i_1997_, lean_object* v_____do__lift_1998_){
_start:
{
lean_object* v_res_1999_; 
v_res_1999_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg___lam__0(v_inst_1993_, v_inst_1994_, v_revArgs_1995_, v_start_1996_, v_i_1997_, v_____do__lift_1998_);
lean_dec(v_i_1997_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg(lean_object* v_inst_2000_, lean_object* v_inst_2001_, lean_object* v_revArgs_2002_, lean_object* v_start_2003_, lean_object* v_b_2004_, lean_object* v_i_2005_){
_start:
{
lean_object* v_toApplicative_2006_; lean_object* v_toBind_2007_; lean_object* v_toPure_2008_; uint8_t v___x_2009_; 
v_toApplicative_2006_ = lean_ctor_get(v_inst_2001_, 0);
v_toBind_2007_ = lean_ctor_get(v_inst_2001_, 1);
lean_inc(v_toBind_2007_);
v_toPure_2008_ = lean_ctor_get(v_toApplicative_2006_, 1);
v___x_2009_ = lean_nat_dec_le(v_i_2005_, v_start_2003_);
if (v___x_2009_ == 0)
{
lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v_i_2012_; lean_object* v___f_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; 
v___x_2010_ = l_Lean_instInhabitedExpr;
v___x_2011_ = lean_unsigned_to_nat(1u);
v_i_2012_ = lean_nat_sub(v_i_2005_, v___x_2011_);
lean_inc(v_i_2012_);
lean_inc_ref(v_revArgs_2002_);
lean_inc_ref(v_inst_2001_);
lean_inc_ref(v_inst_2000_);
v___f_2013_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_2013_, 0, v_inst_2000_);
lean_closure_set(v___f_2013_, 1, v_inst_2001_);
lean_closure_set(v___f_2013_, 2, v_revArgs_2002_);
lean_closure_set(v___f_2013_, 3, v_start_2003_);
lean_closure_set(v___f_2013_, 4, v_i_2012_);
v___x_2014_ = lean_array_get(v___x_2010_, v_revArgs_2002_, v_i_2012_);
lean_dec(v_i_2012_);
lean_dec_ref(v_revArgs_2002_);
v___x_2015_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v_inst_2000_, v_inst_2001_, v_b_2004_, v___x_2014_);
v___x_2016_ = lean_apply_4(v_toBind_2007_, lean_box(0), lean_box(0), v___x_2015_, v___f_2013_);
return v___x_2016_;
}
else
{
lean_object* v___x_2017_; 
lean_inc(v_toPure_2008_);
lean_dec(v_toBind_2007_);
lean_dec(v_start_2003_);
lean_dec_ref(v_revArgs_2002_);
lean_dec_ref(v_inst_2001_);
lean_dec_ref(v_inst_2000_);
v___x_2017_ = lean_apply_2(v_toPure_2008_, lean_box(0), v_b_2004_);
return v___x_2017_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg___lam__0(lean_object* v_inst_2018_, lean_object* v_inst_2019_, lean_object* v_revArgs_2020_, lean_object* v_start_2021_, lean_object* v_i_2022_, lean_object* v_____do__lift_2023_){
_start:
{
lean_object* v___x_2024_; 
v___x_2024_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg(v_inst_2018_, v_inst_2019_, v_revArgs_2020_, v_start_2021_, v_____do__lift_2023_, v_i_2022_);
return v___x_2024_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg___boxed(lean_object* v_inst_2025_, lean_object* v_inst_2026_, lean_object* v_revArgs_2027_, lean_object* v_start_2028_, lean_object* v_b_2029_, lean_object* v_i_2030_){
_start:
{
lean_object* v_res_2031_; 
v_res_2031_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg(v_inst_2025_, v_inst_2026_, v_revArgs_2027_, v_start_2028_, v_b_2029_, v_i_2030_);
lean_dec(v_i_2030_);
return v_res_2031_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go(lean_object* v_m_2032_, lean_object* v_inst_2033_, lean_object* v_inst_2034_, lean_object* v_revArgs_2035_, lean_object* v_start_2036_, lean_object* v_b_2037_, lean_object* v_i_2038_){
_start:
{
lean_object* v___x_2039_; 
v___x_2039_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg(v_inst_2033_, v_inst_2034_, v_revArgs_2035_, v_start_2036_, v_b_2037_, v_i_2038_);
return v___x_2039_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___boxed(lean_object* v_m_2040_, lean_object* v_inst_2041_, lean_object* v_inst_2042_, lean_object* v_revArgs_2043_, lean_object* v_start_2044_, lean_object* v_b_2045_, lean_object* v_i_2046_){
_start:
{
lean_object* v_res_2047_; 
v_res_2047_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go(v_m_2040_, v_inst_2041_, v_inst_2042_, v_revArgs_2043_, v_start_2044_, v_b_2045_, v_i_2046_);
lean_dec(v_i_2046_);
return v_res_2047_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevRangeS___redArg(lean_object* v_inst_2048_, lean_object* v_inst_2049_, lean_object* v_f_2050_, lean_object* v_beginIdx_2051_, lean_object* v_endIdx_2052_, lean_object* v_revArgs_2053_){
_start:
{
lean_object* v___x_2054_; 
v___x_2054_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg(v_inst_2048_, v_inst_2049_, v_revArgs_2053_, v_beginIdx_2051_, v_f_2050_, v_endIdx_2052_);
return v___x_2054_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevRangeS___redArg___boxed(lean_object* v_inst_2055_, lean_object* v_inst_2056_, lean_object* v_f_2057_, lean_object* v_beginIdx_2058_, lean_object* v_endIdx_2059_, lean_object* v_revArgs_2060_){
_start:
{
lean_object* v_res_2061_; 
v_res_2061_ = l_Lean_Meta_Sym_Internal_mkAppRevRangeS___redArg(v_inst_2055_, v_inst_2056_, v_f_2057_, v_beginIdx_2058_, v_endIdx_2059_, v_revArgs_2060_);
lean_dec(v_endIdx_2059_);
return v_res_2061_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevRangeS(lean_object* v_m_2062_, lean_object* v_inst_2063_, lean_object* v_inst_2064_, lean_object* v_f_2065_, lean_object* v_beginIdx_2066_, lean_object* v_endIdx_2067_, lean_object* v_revArgs_2068_){
_start:
{
lean_object* v___x_2069_; 
v___x_2069_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg(v_inst_2063_, v_inst_2064_, v_revArgs_2068_, v_beginIdx_2066_, v_f_2065_, v_endIdx_2067_);
return v___x_2069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevRangeS___boxed(lean_object* v_m_2070_, lean_object* v_inst_2071_, lean_object* v_inst_2072_, lean_object* v_f_2073_, lean_object* v_beginIdx_2074_, lean_object* v_endIdx_2075_, lean_object* v_revArgs_2076_){
_start:
{
lean_object* v_res_2077_; 
v_res_2077_ = l_Lean_Meta_Sym_Internal_mkAppRevRangeS(v_m_2070_, v_inst_2071_, v_inst_2072_, v_f_2073_, v_beginIdx_2074_, v_endIdx_2075_, v_revArgs_2076_);
lean_dec(v_endIdx_2075_);
return v_res_2077_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevS___redArg(lean_object* v_inst_2078_, lean_object* v_inst_2079_, lean_object* v_f_2080_, lean_object* v_revArgs_2081_){
_start:
{
lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v___x_2082_ = lean_unsigned_to_nat(0u);
v___x_2083_ = lean_array_get_size(v_revArgs_2081_);
v___x_2084_ = l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_mkAppRevRangeS_go___redArg(v_inst_2078_, v_inst_2079_, v_revArgs_2081_, v___x_2082_, v_f_2080_, v___x_2083_);
return v___x_2084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppRevS(lean_object* v_m_2085_, lean_object* v_inst_2086_, lean_object* v_inst_2087_, lean_object* v_f_2088_, lean_object* v_revArgs_2089_){
_start:
{
lean_object* v___x_2090_; 
v___x_2090_ = l_Lean_Meta_Sym_Internal_mkAppRevS___redArg(v_inst_2086_, v_inst_2087_, v_f_2088_, v_revArgs_2089_);
return v___x_2090_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy = _init_l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy();
lean_mark_persistent(l___private_Lean_Meta_Sym_AlphaShareBuilder_0__Lean_Meta_Sym_Internal_dummy);
l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM = _init_l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM();
lean_mark_persistent(l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
}
#ifdef __cplusplus
}
#endif
