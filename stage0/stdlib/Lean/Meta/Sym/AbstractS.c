// Lean compiler output
// Module: Lean.Meta.Sym.AbstractS
// Imports: public import Lean.Meta.Sym.SymM import Lean.Meta.Sym.ReplaceS import Init.Omega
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_index(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_local_ctx_find(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Builder_share1___redArg(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_Lean_instInhabitedLocalDecl_default;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Builder_assertShared(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_seqRight(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_runShareCommonM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_instInhabitedSymM___redArg();
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_userName(lean_object*);
uint8_t l_Lean_LocalDecl_binderInfo(lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM;
lean_object* l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed(lean_object*);
lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2;
static lean_once_cell_t l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__3(lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__0, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__0_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__1, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_map, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_pure, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_seqRight, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__5 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_bind, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__6 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__6_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__10(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__8(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__7(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__6(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "_private.Lean.Meta.Sym.ReplaceS.0.Lean.Meta.Sym.visit"};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Meta.Sym.ReplaceS"};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsRange___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsRange___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_abstractFVarsRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.Sym.AlphaShareBuilder"};
static const lean_object* l_Lean_Meta_Sym_abstractFVarsRange___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_abstractFVarsRange___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_abstractFVarsRange___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Meta.Sym.Internal.liftBuilderM"};
static const lean_object* l_Lean_Meta_Sym_abstractFVarsRange___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_abstractFVarsRange___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Sym_abstractFVarsRange___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_abstractFVarsRange___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsRange(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsPrefix___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsPrefix___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsPrefix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsPrefix___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkLambdaFVarsS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkLambdaFVarsS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_mkForallFVarsS_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_mkForallFVarsS_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkForallFVarsS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkForallFVarsS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_4_ = ((lean_object*)(l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__2));
v___x_5_ = lean_unsigned_to_nat(14u);
v___x_6_ = lean_unsigned_to_nat(22u);
v___x_7_ = ((lean_object*)(l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__1));
v___x_8_ = ((lean_object*)(l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__0));
v___x_9_ = l_mkPanicMessageWithDecl(v___x_8_, v___x_7_, v___x_6_, v___x_5_, v___x_4_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0(lean_object* v_toDeBruijn_x3f_10_, lean_object* v___x_11_, lean_object* v___f_12_, lean_object* v___f_13_, lean_object* v_maxFVar_14_, lean_object* v_minIndex_15_, lean_object* v_lctx_16_, lean_object* v___x_17_, lean_object* v___x_18_, lean_object* v_e_19_, lean_object* v_offset_20_, uint8_t v___y_21_, lean_object* v___y_22_, lean_object* v___y_23_){
_start:
{
switch(lean_obj_tag(v_e_19_))
{
case 1:
{
lean_object* v_fvarId_24_; lean_object* v___x_25_; 
lean_dec_ref(v_lctx_16_);
lean_dec_ref(v___f_13_);
lean_dec_ref(v___f_12_);
v_fvarId_24_ = lean_ctor_get(v_e_19_, 0);
lean_inc(v_fvarId_24_);
v___x_25_ = lean_apply_1(v_toDeBruijn_x3f_10_, v_fvarId_24_);
if (lean_obj_tag(v___x_25_) == 1)
{
lean_object* v_val_26_; lean_object* v___x_28_; uint8_t v_isShared_29_; uint8_t v_isSharedCheck_55_; 
lean_dec_ref_known(v_e_19_, 1);
v_val_26_ = lean_ctor_get(v___x_25_, 0);
v_isSharedCheck_55_ = !lean_is_exclusive(v___x_25_);
if (v_isSharedCheck_55_ == 0)
{
v___x_28_ = v___x_25_;
v_isShared_29_ = v_isSharedCheck_55_;
goto v_resetjp_27_;
}
else
{
lean_inc(v_val_26_);
lean_dec(v___x_25_);
v___x_28_ = lean_box(0);
v_isShared_29_ = v_isSharedCheck_55_;
goto v_resetjp_27_;
}
v_resetjp_27_:
{
lean_object* v___x_30_; lean_object* v___x_2511__overap_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v___x_30_ = lean_nat_add(v_offset_20_, v_val_26_);
lean_dec(v_val_26_);
v___x_2511__overap_31_ = l_Lean_Meta_Sym_Internal_mkBVarS___redArg(v___x_11_, v___x_30_);
v___x_32_ = lean_box(v___y_21_);
lean_inc_ref(v___y_22_);
v___x_33_ = lean_apply_3(v___x_2511__overap_31_, v___x_32_, v___y_22_, v___y_23_);
if (lean_obj_tag(v___x_33_) == 0)
{
lean_object* v_a_34_; lean_object* v_a_35_; lean_object* v___x_37_; uint8_t v_isShared_38_; uint8_t v_isSharedCheck_45_; 
v_a_34_ = lean_ctor_get(v___x_33_, 0);
v_a_35_ = lean_ctor_get(v___x_33_, 1);
v_isSharedCheck_45_ = !lean_is_exclusive(v___x_33_);
if (v_isSharedCheck_45_ == 0)
{
v___x_37_ = v___x_33_;
v_isShared_38_ = v_isSharedCheck_45_;
goto v_resetjp_36_;
}
else
{
lean_inc(v_a_35_);
lean_inc(v_a_34_);
lean_dec(v___x_33_);
v___x_37_ = lean_box(0);
v_isShared_38_ = v_isSharedCheck_45_;
goto v_resetjp_36_;
}
v_resetjp_36_:
{
lean_object* v___x_40_; 
if (v_isShared_29_ == 0)
{
lean_ctor_set(v___x_28_, 0, v_a_34_);
v___x_40_ = v___x_28_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_a_34_);
v___x_40_ = v_reuseFailAlloc_44_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
lean_object* v___x_42_; 
if (v_isShared_38_ == 0)
{
lean_ctor_set(v___x_37_, 0, v___x_40_);
v___x_42_ = v___x_37_;
goto v_reusejp_41_;
}
else
{
lean_object* v_reuseFailAlloc_43_; 
v_reuseFailAlloc_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_43_, 0, v___x_40_);
lean_ctor_set(v_reuseFailAlloc_43_, 1, v_a_35_);
v___x_42_ = v_reuseFailAlloc_43_;
goto v_reusejp_41_;
}
v_reusejp_41_:
{
return v___x_42_;
}
}
}
}
else
{
lean_object* v_a_46_; lean_object* v_a_47_; lean_object* v___x_49_; uint8_t v_isShared_50_; uint8_t v_isSharedCheck_54_; 
lean_del_object(v___x_28_);
v_a_46_ = lean_ctor_get(v___x_33_, 0);
v_a_47_ = lean_ctor_get(v___x_33_, 1);
v_isSharedCheck_54_ = !lean_is_exclusive(v___x_33_);
if (v_isSharedCheck_54_ == 0)
{
v___x_49_ = v___x_33_;
v_isShared_50_ = v_isSharedCheck_54_;
goto v_resetjp_48_;
}
else
{
lean_inc(v_a_47_);
lean_inc(v_a_46_);
lean_dec(v___x_33_);
v___x_49_ = lean_box(0);
v_isShared_50_ = v_isSharedCheck_54_;
goto v_resetjp_48_;
}
v_resetjp_48_:
{
lean_object* v___x_52_; 
if (v_isShared_50_ == 0)
{
v___x_52_ = v___x_49_;
goto v_reusejp_51_;
}
else
{
lean_object* v_reuseFailAlloc_53_; 
v_reuseFailAlloc_53_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_53_, 0, v_a_46_);
lean_ctor_set(v_reuseFailAlloc_53_, 1, v_a_47_);
v___x_52_ = v_reuseFailAlloc_53_;
goto v_reusejp_51_;
}
v_reusejp_51_:
{
return v___x_52_;
}
}
}
}
}
else
{
lean_object* v___x_56_; lean_object* v___x_57_; 
lean_dec(v___x_25_);
lean_dec_ref(v___x_11_);
v___x_56_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_56_, 0, v_e_19_);
v___x_57_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_57_, 0, v___x_56_);
lean_ctor_set(v___x_57_, 1, v___y_23_);
return v___x_57_;
}
}
case 9:
{
lean_object* v___x_58_; lean_object* v___x_59_; 
lean_dec_ref(v_lctx_16_);
lean_dec_ref(v___f_13_);
lean_dec_ref(v___f_12_);
lean_dec_ref(v___x_11_);
lean_dec_ref(v_toDeBruijn_x3f_10_);
v___x_58_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_58_, 0, v_e_19_);
v___x_59_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_59_, 0, v___x_58_);
lean_ctor_set(v___x_59_, 1, v___y_23_);
return v___x_59_;
}
case 2:
{
lean_object* v___x_60_; lean_object* v___x_61_; 
lean_dec_ref(v_lctx_16_);
lean_dec_ref(v___f_13_);
lean_dec_ref(v___f_12_);
lean_dec_ref(v___x_11_);
lean_dec_ref(v_toDeBruijn_x3f_10_);
v___x_60_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_60_, 0, v_e_19_);
v___x_61_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_61_, 0, v___x_60_);
lean_ctor_set(v___x_61_, 1, v___y_23_);
return v___x_61_;
}
case 0:
{
lean_object* v___x_62_; lean_object* v___x_63_; 
lean_dec_ref(v_lctx_16_);
lean_dec_ref(v___f_13_);
lean_dec_ref(v___f_12_);
lean_dec_ref(v___x_11_);
lean_dec_ref(v_toDeBruijn_x3f_10_);
v___x_62_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_62_, 0, v_e_19_);
v___x_63_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_62_);
lean_ctor_set(v___x_63_, 1, v___y_23_);
return v___x_63_;
}
case 4:
{
lean_object* v___x_64_; lean_object* v___x_65_; 
lean_dec_ref(v_lctx_16_);
lean_dec_ref(v___f_13_);
lean_dec_ref(v___f_12_);
lean_dec_ref(v___x_11_);
lean_dec_ref(v_toDeBruijn_x3f_10_);
v___x_64_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_64_, 0, v_e_19_);
v___x_65_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_65_, 0, v___x_64_);
lean_ctor_set(v___x_65_, 1, v___y_23_);
return v___x_65_;
}
case 3:
{
lean_object* v___x_66_; lean_object* v___x_67_; 
lean_dec_ref(v_lctx_16_);
lean_dec_ref(v___f_13_);
lean_dec_ref(v___f_12_);
lean_dec_ref(v___x_11_);
lean_dec_ref(v_toDeBruijn_x3f_10_);
v___x_66_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_66_, 0, v_e_19_);
v___x_67_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_67_, 0, v___x_66_);
lean_ctor_set(v___x_67_, 1, v___y_23_);
return v___x_67_;
}
default: 
{
uint8_t v___x_68_; 
lean_dec_ref(v___x_11_);
lean_dec_ref(v_toDeBruijn_x3f_10_);
v___x_68_ = l_Lean_Expr_hasFVar(v_e_19_);
if (v___x_68_ == 0)
{
lean_object* v___x_69_; lean_object* v___x_70_; 
lean_dec_ref(v_lctx_16_);
lean_dec_ref(v___f_13_);
lean_dec_ref(v___f_12_);
v___x_69_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_69_, 0, v_e_19_);
v___x_70_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_70_, 0, v___x_69_);
lean_ctor_set(v___x_70_, 1, v___y_23_);
return v___x_70_;
}
else
{
lean_object* v___x_71_; 
lean_inc_ref(v_e_19_);
v___x_71_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___f_12_, v___f_13_, v_maxFVar_14_, v_e_19_);
if (lean_obj_tag(v___x_71_) == 1)
{
lean_object* v_val_72_; lean_object* v___x_74_; uint8_t v_isShared_75_; uint8_t v_isSharedCheck_95_; 
v_val_72_ = lean_ctor_get(v___x_71_, 0);
v_isSharedCheck_95_ = !lean_is_exclusive(v___x_71_);
if (v_isSharedCheck_95_ == 0)
{
v___x_74_ = v___x_71_;
v_isShared_75_ = v_isSharedCheck_95_;
goto v_resetjp_73_;
}
else
{
lean_inc(v_val_72_);
lean_dec(v___x_71_);
v___x_74_ = lean_box(0);
v_isShared_75_ = v_isSharedCheck_95_;
goto v_resetjp_73_;
}
v_resetjp_73_:
{
lean_object* v___y_77_; lean_object* v___y_87_; 
if (lean_obj_tag(v_val_72_) == 0)
{
lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_92_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_93_ = l_panic___redArg(v___x_18_, v___x_92_);
v___y_87_ = v___x_93_;
goto v___jp_86_;
}
else
{
lean_object* v_val_94_; 
v_val_94_ = lean_ctor_get(v_val_72_, 0);
lean_inc(v_val_94_);
lean_dec_ref_known(v_val_72_, 1);
v___y_87_ = v_val_94_;
goto v___jp_86_;
}
v___jp_76_:
{
lean_object* v_maxIndex_78_; uint8_t v___x_79_; 
v_maxIndex_78_ = l_Lean_LocalDecl_index(v___y_77_);
lean_dec_ref(v___y_77_);
v___x_79_ = lean_nat_dec_lt(v_maxIndex_78_, v_minIndex_15_);
lean_dec(v_maxIndex_78_);
if (v___x_79_ == 0)
{
lean_object* v___x_80_; lean_object* v___x_81_; 
lean_del_object(v___x_74_);
lean_dec_ref(v_e_19_);
v___x_80_ = lean_box(0);
v___x_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_81_, 0, v___x_80_);
lean_ctor_set(v___x_81_, 1, v___y_23_);
return v___x_81_;
}
else
{
lean_object* v___x_83_; 
if (v_isShared_75_ == 0)
{
lean_ctor_set(v___x_74_, 0, v_e_19_);
v___x_83_ = v___x_74_;
goto v_reusejp_82_;
}
else
{
lean_object* v_reuseFailAlloc_85_; 
v_reuseFailAlloc_85_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_85_, 0, v_e_19_);
v___x_83_ = v_reuseFailAlloc_85_;
goto v_reusejp_82_;
}
v_reusejp_82_:
{
lean_object* v___x_84_; 
v___x_84_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_84_, 0, v___x_83_);
lean_ctor_set(v___x_84_, 1, v___y_23_);
return v___x_84_;
}
}
}
v___jp_86_:
{
lean_object* v___x_88_; 
v___x_88_ = lean_local_ctx_find(v_lctx_16_, v___y_87_);
if (lean_obj_tag(v___x_88_) == 0)
{
lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_89_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_90_ = l_panic___redArg(v___x_17_, v___x_89_);
v___y_77_ = v___x_90_;
goto v___jp_76_;
}
else
{
lean_object* v_val_91_; 
v_val_91_ = lean_ctor_get(v___x_88_, 0);
lean_inc(v_val_91_);
lean_dec_ref_known(v___x_88_, 1);
v___y_77_ = v_val_91_;
goto v___jp_76_;
}
}
}
}
else
{
lean_object* v___x_96_; lean_object* v___x_97_; 
lean_dec(v___x_71_);
lean_dec_ref(v_e_19_);
lean_dec_ref(v_lctx_16_);
v___x_96_ = lean_box(0);
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v___y_23_);
return v___x_97_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___boxed(lean_object* v_toDeBruijn_x3f_98_, lean_object* v___x_99_, lean_object* v___f_100_, lean_object* v___f_101_, lean_object* v_maxFVar_102_, lean_object* v_minIndex_103_, lean_object* v_lctx_104_, lean_object* v___x_105_, lean_object* v___x_106_, lean_object* v_e_107_, lean_object* v_offset_108_, lean_object* v___y_109_, lean_object* v___y_110_, lean_object* v___y_111_){
_start:
{
uint8_t v___y_2602__boxed_112_; lean_object* v_res_113_; 
v___y_2602__boxed_112_ = lean_unbox(v___y_109_);
v_res_113_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0(v_toDeBruijn_x3f_98_, v___x_99_, v___f_100_, v___f_101_, v_maxFVar_102_, v_minIndex_103_, v_lctx_104_, v___x_105_, v___x_106_, v_e_107_, v_offset_108_, v___y_2602__boxed_112_, v___y_110_, v___y_111_);
lean_dec_ref(v___y_110_);
lean_dec(v_offset_108_);
lean_dec(v___x_106_);
lean_dec_ref(v___x_105_);
lean_dec(v_minIndex_103_);
lean_dec_ref(v_maxFVar_102_);
return v_res_113_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2(void){
_start:
{
lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_116_ = lean_box(0);
v___x_117_ = lean_unsigned_to_nat(16u);
v___x_118_ = lean_mk_array(v___x_117_, v___x_116_);
return v___x_118_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__3(void){
_start:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_119_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2);
v___x_120_ = lean_unsigned_to_nat(0u);
v___x_121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
lean_ctor_set(v___x_121_, 1, v___x_119_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore(lean_object* v_e_122_, lean_object* v_lctx_123_, lean_object* v_maxFVar_124_, lean_object* v_minFVarId_125_, lean_object* v_toDeBruijn_x3f_126_, uint8_t v_a_127_, lean_object* v_a_128_, lean_object* v_a_129_){
_start:
{
lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___f_133_; lean_object* v___f_134_; lean_object* v___y_136_; lean_object* v___x_237_; 
v___x_130_ = l_Lean_instInhabitedLocalDecl_default;
v___x_131_ = l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM;
v___x_132_ = lean_box(0);
v___f_133_ = ((lean_object*)(l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__0));
v___f_134_ = ((lean_object*)(l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__1));
lean_inc_ref(v_lctx_123_);
v___x_237_ = lean_local_ctx_find(v_lctx_123_, v_minFVarId_125_);
if (lean_obj_tag(v___x_237_) == 0)
{
lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_238_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_239_ = l_panic___redArg(v___x_130_, v___x_238_);
v___y_136_ = v___x_239_;
goto v___jp_135_;
}
else
{
lean_object* v_val_240_; 
v_val_240_ = lean_ctor_get(v___x_237_, 0);
lean_inc(v_val_240_);
lean_dec_ref_known(v___x_237_, 1);
v___y_136_ = v_val_240_;
goto v___jp_135_;
}
v___jp_135_:
{
lean_object* v_minIndex_137_; lean_object* v___f_138_; lean_object* v___x_139_; lean_object* v___x_140_; 
v_minIndex_137_ = l_Lean_LocalDecl_index(v___y_136_);
lean_dec_ref(v___y_136_);
lean_inc_ref(v_lctx_123_);
lean_inc(v_minIndex_137_);
lean_inc_ref(v_maxFVar_124_);
lean_inc_ref(v_toDeBruijn_x3f_126_);
v___f_138_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___boxed), 14, 9);
lean_closure_set(v___f_138_, 0, v_toDeBruijn_x3f_126_);
lean_closure_set(v___f_138_, 1, v___x_131_);
lean_closure_set(v___f_138_, 2, v___f_133_);
lean_closure_set(v___f_138_, 3, v___f_134_);
lean_closure_set(v___f_138_, 4, v_maxFVar_124_);
lean_closure_set(v___f_138_, 5, v_minIndex_137_);
lean_closure_set(v___f_138_, 6, v_lctx_123_);
lean_closure_set(v___f_138_, 7, v___x_130_);
lean_closure_set(v___f_138_, 8, v___x_132_);
v___x_139_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_e_122_);
v___x_140_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0(v_toDeBruijn_x3f_126_, v___x_131_, v___f_133_, v___f_134_, v_maxFVar_124_, v_minIndex_137_, v_lctx_123_, v___x_130_, v___x_132_, v_e_122_, v___x_139_, v_a_127_, v_a_128_, v_a_129_);
lean_dec(v_minIndex_137_);
lean_dec_ref(v_maxFVar_124_);
if (lean_obj_tag(v___x_140_) == 0)
{
lean_object* v_a_141_; 
v_a_141_ = lean_ctor_get(v___x_140_, 0);
if (lean_obj_tag(v_a_141_) == 1)
{
lean_object* v_a_142_; lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_150_; 
lean_inc_ref(v_a_141_);
lean_dec_ref(v___f_138_);
lean_dec_ref(v_e_122_);
v_a_142_ = lean_ctor_get(v___x_140_, 1);
v_isSharedCheck_150_ = !lean_is_exclusive(v___x_140_);
if (v_isSharedCheck_150_ == 0)
{
lean_object* v_unused_151_; 
v_unused_151_ = lean_ctor_get(v___x_140_, 0);
lean_dec(v_unused_151_);
v___x_144_ = v___x_140_;
v_isShared_145_ = v_isSharedCheck_150_;
goto v_resetjp_143_;
}
else
{
lean_inc(v_a_142_);
lean_dec(v___x_140_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_150_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
lean_object* v_val_146_; lean_object* v___x_148_; 
v_val_146_ = lean_ctor_get(v_a_141_, 0);
lean_inc(v_val_146_);
lean_dec_ref_known(v_a_141_, 1);
if (v_isShared_145_ == 0)
{
lean_ctor_set(v___x_144_, 0, v_val_146_);
v___x_148_ = v___x_144_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_val_146_);
lean_ctor_set(v_reuseFailAlloc_149_, 1, v_a_142_);
v___x_148_ = v_reuseFailAlloc_149_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
return v___x_148_;
}
}
}
else
{
switch(lean_obj_tag(v_e_122_))
{
case 9:
{
lean_object* v_a_152_; lean_object* v___x_154_; uint8_t v_isShared_155_; uint8_t v_isSharedCheck_159_; 
lean_dec_ref(v___f_138_);
v_a_152_ = lean_ctor_get(v___x_140_, 1);
v_isSharedCheck_159_ = !lean_is_exclusive(v___x_140_);
if (v_isSharedCheck_159_ == 0)
{
lean_object* v_unused_160_; 
v_unused_160_ = lean_ctor_get(v___x_140_, 0);
lean_dec(v_unused_160_);
v___x_154_ = v___x_140_;
v_isShared_155_ = v_isSharedCheck_159_;
goto v_resetjp_153_;
}
else
{
lean_inc(v_a_152_);
lean_dec(v___x_140_);
v___x_154_ = lean_box(0);
v_isShared_155_ = v_isSharedCheck_159_;
goto v_resetjp_153_;
}
v_resetjp_153_:
{
lean_object* v___x_157_; 
if (v_isShared_155_ == 0)
{
lean_ctor_set(v___x_154_, 0, v_e_122_);
v___x_157_ = v___x_154_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_e_122_);
lean_ctor_set(v_reuseFailAlloc_158_, 1, v_a_152_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
}
case 2:
{
lean_object* v_a_161_; lean_object* v___x_163_; uint8_t v_isShared_164_; uint8_t v_isSharedCheck_168_; 
lean_dec_ref(v___f_138_);
v_a_161_ = lean_ctor_get(v___x_140_, 1);
v_isSharedCheck_168_ = !lean_is_exclusive(v___x_140_);
if (v_isSharedCheck_168_ == 0)
{
lean_object* v_unused_169_; 
v_unused_169_ = lean_ctor_get(v___x_140_, 0);
lean_dec(v_unused_169_);
v___x_163_ = v___x_140_;
v_isShared_164_ = v_isSharedCheck_168_;
goto v_resetjp_162_;
}
else
{
lean_inc(v_a_161_);
lean_dec(v___x_140_);
v___x_163_ = lean_box(0);
v_isShared_164_ = v_isSharedCheck_168_;
goto v_resetjp_162_;
}
v_resetjp_162_:
{
lean_object* v___x_166_; 
if (v_isShared_164_ == 0)
{
lean_ctor_set(v___x_163_, 0, v_e_122_);
v___x_166_ = v___x_163_;
goto v_reusejp_165_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v_e_122_);
lean_ctor_set(v_reuseFailAlloc_167_, 1, v_a_161_);
v___x_166_ = v_reuseFailAlloc_167_;
goto v_reusejp_165_;
}
v_reusejp_165_:
{
return v___x_166_;
}
}
}
case 0:
{
lean_object* v_a_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_177_; 
lean_dec_ref(v___f_138_);
v_a_170_ = lean_ctor_get(v___x_140_, 1);
v_isSharedCheck_177_ = !lean_is_exclusive(v___x_140_);
if (v_isSharedCheck_177_ == 0)
{
lean_object* v_unused_178_; 
v_unused_178_ = lean_ctor_get(v___x_140_, 0);
lean_dec(v_unused_178_);
v___x_172_ = v___x_140_;
v_isShared_173_ = v_isSharedCheck_177_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_a_170_);
lean_dec(v___x_140_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_177_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v___x_175_; 
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 0, v_e_122_);
v___x_175_ = v___x_172_;
goto v_reusejp_174_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_e_122_);
lean_ctor_set(v_reuseFailAlloc_176_, 1, v_a_170_);
v___x_175_ = v_reuseFailAlloc_176_;
goto v_reusejp_174_;
}
v_reusejp_174_:
{
return v___x_175_;
}
}
}
case 1:
{
lean_object* v_a_179_; lean_object* v___x_181_; uint8_t v_isShared_182_; uint8_t v_isSharedCheck_186_; 
lean_dec_ref(v___f_138_);
v_a_179_ = lean_ctor_get(v___x_140_, 1);
v_isSharedCheck_186_ = !lean_is_exclusive(v___x_140_);
if (v_isSharedCheck_186_ == 0)
{
lean_object* v_unused_187_; 
v_unused_187_ = lean_ctor_get(v___x_140_, 0);
lean_dec(v_unused_187_);
v___x_181_ = v___x_140_;
v_isShared_182_ = v_isSharedCheck_186_;
goto v_resetjp_180_;
}
else
{
lean_inc(v_a_179_);
lean_dec(v___x_140_);
v___x_181_ = lean_box(0);
v_isShared_182_ = v_isSharedCheck_186_;
goto v_resetjp_180_;
}
v_resetjp_180_:
{
lean_object* v___x_184_; 
if (v_isShared_182_ == 0)
{
lean_ctor_set(v___x_181_, 0, v_e_122_);
v___x_184_ = v___x_181_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v_e_122_);
lean_ctor_set(v_reuseFailAlloc_185_, 1, v_a_179_);
v___x_184_ = v_reuseFailAlloc_185_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
return v___x_184_;
}
}
}
case 4:
{
lean_object* v_a_188_; lean_object* v___x_190_; uint8_t v_isShared_191_; uint8_t v_isSharedCheck_195_; 
lean_dec_ref(v___f_138_);
v_a_188_ = lean_ctor_get(v___x_140_, 1);
v_isSharedCheck_195_ = !lean_is_exclusive(v___x_140_);
if (v_isSharedCheck_195_ == 0)
{
lean_object* v_unused_196_; 
v_unused_196_ = lean_ctor_get(v___x_140_, 0);
lean_dec(v_unused_196_);
v___x_190_ = v___x_140_;
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
else
{
lean_inc(v_a_188_);
lean_dec(v___x_140_);
v___x_190_ = lean_box(0);
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
v_resetjp_189_:
{
lean_object* v___x_193_; 
if (v_isShared_191_ == 0)
{
lean_ctor_set(v___x_190_, 0, v_e_122_);
v___x_193_ = v___x_190_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_e_122_);
lean_ctor_set(v_reuseFailAlloc_194_, 1, v_a_188_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
case 3:
{
lean_object* v_a_197_; lean_object* v___x_199_; uint8_t v_isShared_200_; uint8_t v_isSharedCheck_204_; 
lean_dec_ref(v___f_138_);
v_a_197_ = lean_ctor_get(v___x_140_, 1);
v_isSharedCheck_204_ = !lean_is_exclusive(v___x_140_);
if (v_isSharedCheck_204_ == 0)
{
lean_object* v_unused_205_; 
v_unused_205_ = lean_ctor_get(v___x_140_, 0);
lean_dec(v_unused_205_);
v___x_199_ = v___x_140_;
v_isShared_200_ = v_isSharedCheck_204_;
goto v_resetjp_198_;
}
else
{
lean_inc(v_a_197_);
lean_dec(v___x_140_);
v___x_199_ = lean_box(0);
v_isShared_200_ = v_isSharedCheck_204_;
goto v_resetjp_198_;
}
v_resetjp_198_:
{
lean_object* v___x_202_; 
if (v_isShared_200_ == 0)
{
lean_ctor_set(v___x_199_, 0, v_e_122_);
v___x_202_ = v___x_199_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v_e_122_);
lean_ctor_set(v_reuseFailAlloc_203_, 1, v_a_197_);
v___x_202_ = v_reuseFailAlloc_203_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
return v___x_202_;
}
}
}
default: 
{
lean_object* v_a_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v_a_206_ = lean_ctor_get(v___x_140_, 1);
lean_inc(v_a_206_);
lean_dec_ref_known(v___x_140_, 2);
v___x_207_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__3);
v___x_208_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit(v_e_122_, v___x_139_, v___f_138_, v___x_207_, v_a_127_, v_a_128_, v_a_206_);
if (lean_obj_tag(v___x_208_) == 0)
{
lean_object* v_a_209_; lean_object* v_a_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_218_; 
v_a_209_ = lean_ctor_get(v___x_208_, 0);
v_a_210_ = lean_ctor_get(v___x_208_, 1);
v_isSharedCheck_218_ = !lean_is_exclusive(v___x_208_);
if (v_isSharedCheck_218_ == 0)
{
v___x_212_ = v___x_208_;
v_isShared_213_ = v_isSharedCheck_218_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_a_210_);
lean_inc(v_a_209_);
lean_dec(v___x_208_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_218_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v_fst_214_; lean_object* v___x_216_; 
v_fst_214_ = lean_ctor_get(v_a_209_, 0);
lean_inc(v_fst_214_);
lean_dec(v_a_209_);
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 0, v_fst_214_);
v___x_216_ = v___x_212_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v_fst_214_);
lean_ctor_set(v_reuseFailAlloc_217_, 1, v_a_210_);
v___x_216_ = v_reuseFailAlloc_217_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
return v___x_216_;
}
}
}
else
{
lean_object* v_a_219_; lean_object* v_a_220_; lean_object* v___x_222_; uint8_t v_isShared_223_; uint8_t v_isSharedCheck_227_; 
v_a_219_ = lean_ctor_get(v___x_208_, 0);
v_a_220_ = lean_ctor_get(v___x_208_, 1);
v_isSharedCheck_227_ = !lean_is_exclusive(v___x_208_);
if (v_isSharedCheck_227_ == 0)
{
v___x_222_ = v___x_208_;
v_isShared_223_ = v_isSharedCheck_227_;
goto v_resetjp_221_;
}
else
{
lean_inc(v_a_220_);
lean_inc(v_a_219_);
lean_dec(v___x_208_);
v___x_222_ = lean_box(0);
v_isShared_223_ = v_isSharedCheck_227_;
goto v_resetjp_221_;
}
v_resetjp_221_:
{
lean_object* v___x_225_; 
if (v_isShared_223_ == 0)
{
v___x_225_ = v___x_222_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v_a_219_);
lean_ctor_set(v_reuseFailAlloc_226_, 1, v_a_220_);
v___x_225_ = v_reuseFailAlloc_226_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
return v___x_225_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_228_; lean_object* v_a_229_; lean_object* v___x_231_; uint8_t v_isShared_232_; uint8_t v_isSharedCheck_236_; 
lean_dec_ref(v___f_138_);
lean_dec_ref(v_e_122_);
v_a_228_ = lean_ctor_get(v___x_140_, 0);
v_a_229_ = lean_ctor_get(v___x_140_, 1);
v_isSharedCheck_236_ = !lean_is_exclusive(v___x_140_);
if (v_isSharedCheck_236_ == 0)
{
v___x_231_ = v___x_140_;
v_isShared_232_ = v_isSharedCheck_236_;
goto v_resetjp_230_;
}
else
{
lean_inc(v_a_229_);
lean_inc(v_a_228_);
lean_dec(v___x_140_);
v___x_231_ = lean_box(0);
v_isShared_232_ = v_isSharedCheck_236_;
goto v_resetjp_230_;
}
v_resetjp_230_:
{
lean_object* v___x_234_; 
if (v_isShared_232_ == 0)
{
v___x_234_ = v___x_231_;
goto v_reusejp_233_;
}
else
{
lean_object* v_reuseFailAlloc_235_; 
v_reuseFailAlloc_235_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_235_, 0, v_a_228_);
lean_ctor_set(v_reuseFailAlloc_235_, 1, v_a_229_);
v___x_234_ = v_reuseFailAlloc_235_;
goto v_reusejp_233_;
}
v_reusejp_233_:
{
return v___x_234_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___boxed(lean_object* v_e_241_, lean_object* v_lctx_242_, lean_object* v_maxFVar_243_, lean_object* v_minFVarId_244_, lean_object* v_toDeBruijn_x3f_245_, lean_object* v_a_246_, lean_object* v_a_247_, lean_object* v_a_248_){
_start:
{
uint8_t v_a_boxed_249_; lean_object* v_res_250_; 
v_a_boxed_249_ = lean_unbox(v_a_246_);
v_res_250_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore(v_e_241_, v_lctx_242_, v_maxFVar_243_, v_minFVarId_244_, v_toDeBruijn_x3f_245_, v_a_boxed_249_, v_a_247_, v_a_248_);
lean_dec_ref(v_a_247_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___redArg(lean_object* v_start_251_, lean_object* v_xs_252_, lean_object* v_fvarId_253_, lean_object* v_bidx_254_, lean_object* v_i_255_){
_start:
{
lean_object* v___x_256_; lean_object* v___x_257_; uint8_t v___x_258_; 
v___x_256_ = lean_array_fget_borrowed(v_xs_252_, v_i_255_);
v___x_257_ = l_Lean_Expr_fvarId_x21(v___x_256_);
v___x_258_ = l_Lean_instBEqFVarId_beq(v___x_257_, v_fvarId_253_);
lean_dec(v___x_257_);
if (v___x_258_ == 0)
{
uint8_t v___x_259_; 
v___x_259_ = lean_nat_dec_lt(v_start_251_, v_i_255_);
if (v___x_259_ == 0)
{
lean_object* v___x_260_; 
lean_dec(v_i_255_);
lean_dec(v_bidx_254_);
v___x_260_ = lean_box(0);
return v___x_260_;
}
else
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_261_ = lean_unsigned_to_nat(1u);
v___x_262_ = lean_nat_add(v_bidx_254_, v___x_261_);
lean_dec(v_bidx_254_);
v___x_263_ = lean_nat_sub(v_i_255_, v___x_261_);
lean_dec(v_i_255_);
v_bidx_254_ = v___x_262_;
v_i_255_ = v___x_263_;
goto _start;
}
}
else
{
lean_object* v___x_265_; 
lean_dec(v_i_255_);
v___x_265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_265_, 0, v_bidx_254_);
return v___x_265_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___redArg___boxed(lean_object* v_start_266_, lean_object* v_xs_267_, lean_object* v_fvarId_268_, lean_object* v_bidx_269_, lean_object* v_i_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___redArg(v_start_266_, v_xs_267_, v_fvarId_268_, v_bidx_269_, v_i_270_);
lean_dec(v_fvarId_268_);
lean_dec_ref(v_xs_267_);
lean_dec(v_start_266_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go(lean_object* v_start_272_, lean_object* v_xs_273_, lean_object* v_fvarId_274_, lean_object* v_bidx_275_, lean_object* v_i_276_, lean_object* v_h_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___redArg(v_start_272_, v_xs_273_, v_fvarId_274_, v_bidx_275_, v_i_276_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___boxed(lean_object* v_start_279_, lean_object* v_xs_280_, lean_object* v_fvarId_281_, lean_object* v_bidx_282_, lean_object* v_i_283_, lean_object* v_h_284_){
_start:
{
lean_object* v_res_285_; 
v_res_285_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go(v_start_279_, v_xs_280_, v_fvarId_281_, v_bidx_282_, v_i_283_, v_h_284_);
lean_dec(v_fvarId_281_);
lean_dec_ref(v_xs_280_);
lean_dec(v_start_279_);
return v_res_285_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__0(lean_object* v_msg_286_){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_287_ = l_Lean_instInhabitedLocalDecl_default;
v___x_288_ = lean_panic_fn_borrowed(v___x_287_, v_msg_286_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1___redArg(lean_object* v_idx_289_, lean_object* v___y_290_){
_start:
{
lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_291_ = l_Lean_Expr_bvar___override(v_idx_289_);
v___x_292_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_291_, v___y_290_);
return v___x_292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1(lean_object* v_idx_293_, uint8_t v___y_294_, lean_object* v___y_295_, lean_object* v___y_296_){
_start:
{
lean_object* v___x_297_; 
v___x_297_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1___redArg(v_idx_293_, v___y_296_);
return v___x_297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1___boxed(lean_object* v_idx_298_, lean_object* v___y_299_, lean_object* v___y_300_, lean_object* v___y_301_){
_start:
{
uint8_t v___y_25624__boxed_302_; lean_object* v_res_303_; 
v___y_25624__boxed_302_ = lean_unbox(v___y_299_);
v_res_303_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1(v_idx_298_, v___y_25624__boxed_302_, v___y_300_, v___y_301_);
lean_dec_ref(v___y_300_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__3(lean_object* v_msg_304_){
_start:
{
lean_object* v___x_305_; lean_object* v___x_306_; 
v___x_305_ = lean_box(0);
v___x_306_ = lean_panic_fn_borrowed(v___x_305_, v_msg_304_);
return v___x_306_;
}
}
static lean_object* _init_l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5___closed__0(void){
_start:
{
lean_object* v___x_307_; 
v___x_307_ = l_Lean_Meta_Sym_instInhabitedSymM___redArg();
return v___x_307_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5(lean_object* v_msg_308_, lean_object* v___y_309_, lean_object* v___y_310_, lean_object* v___y_311_, lean_object* v___y_312_, lean_object* v___y_313_, lean_object* v___y_314_){
_start:
{
lean_object* v___x_316_; lean_object* v___x_2413__overap_317_; lean_object* v___x_318_; 
v___x_316_ = lean_obj_once(&l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5___closed__0, &l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5___closed__0_once, _init_l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5___closed__0);
v___x_2413__overap_317_ = lean_panic_fn_borrowed(v___x_316_, v_msg_308_);
lean_inc(v___y_314_);
lean_inc_ref(v___y_313_);
lean_inc(v___y_312_);
lean_inc_ref(v___y_311_);
lean_inc(v___y_310_);
lean_inc_ref(v___y_309_);
v___x_318_ = lean_apply_7(v___x_2413__overap_317_, v___y_309_, v___y_310_, v___y_311_, v___y_312_, v___y_313_, v___y_314_, lean_box(0));
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5___boxed(lean_object* v_msg_319_, lean_object* v___y_320_, lean_object* v___y_321_, lean_object* v___y_322_, lean_object* v___y_323_, lean_object* v___y_324_, lean_object* v___y_325_, lean_object* v___y_326_){
_start:
{
lean_object* v_res_327_; 
v_res_327_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5(v_msg_319_, v___y_320_, v___y_321_, v___y_322_, v___y_323_, v___y_324_, v___y_325_);
lean_dec(v___y_325_);
lean_dec_ref(v___y_324_);
lean_dec(v___y_323_);
lean_dec_ref(v___y_322_);
lean_dec(v___y_321_);
lean_dec_ref(v___y_320_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12(lean_object* v_msg_335_, lean_object* v___y_336_, uint8_t v___y_337_, lean_object* v___y_338_, lean_object* v___y_339_){
_start:
{
lean_object* v___f_340_; lean_object* v___f_341_; lean_object* v___f_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___f_352_; lean_object* v___f_353_; lean_object* v___f_354_; lean_object* v___f_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_25037__overap_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
v___f_340_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__0));
v___f_341_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__1));
v___f_342_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__2));
v___x_343_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__3));
v___x_344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_343_);
lean_ctor_set(v___x_344_, 1, v___f_340_);
v___x_345_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__4));
v___x_346_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__5));
v___x_347_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_347_, 0, v___x_344_);
lean_ctor_set(v___x_347_, 1, v___x_345_);
lean_ctor_set(v___x_347_, 2, v___f_341_);
lean_ctor_set(v___x_347_, 3, v___f_342_);
lean_ctor_set(v___x_347_, 4, v___x_346_);
v___x_348_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___closed__6));
v___x_349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_347_);
lean_ctor_set(v___x_349_, 1, v___x_348_);
v___x_350_ = l_ReaderT_instMonad___redArg(v___x_349_);
v___x_351_ = l_ReaderT_instMonad___redArg(v___x_350_);
lean_inc_ref_n(v___x_351_, 6);
v___f_352_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_352_, 0, v___x_351_);
v___f_353_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_353_, 0, v___x_351_);
v___f_354_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_354_, 0, v___x_351_);
v___f_355_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_355_, 0, v___x_351_);
v___x_356_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_356_, 0, lean_box(0));
lean_closure_set(v___x_356_, 1, lean_box(0));
lean_closure_set(v___x_356_, 2, v___x_351_);
v___x_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_357_, 0, v___x_356_);
lean_ctor_set(v___x_357_, 1, v___f_352_);
v___x_358_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_358_, 0, lean_box(0));
lean_closure_set(v___x_358_, 1, lean_box(0));
lean_closure_set(v___x_358_, 2, v___x_351_);
v___x_359_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_359_, 0, v___x_357_);
lean_ctor_set(v___x_359_, 1, v___x_358_);
lean_ctor_set(v___x_359_, 2, v___f_353_);
lean_ctor_set(v___x_359_, 3, v___f_354_);
lean_ctor_set(v___x_359_, 4, v___f_355_);
v___x_360_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_360_, 0, lean_box(0));
lean_closure_set(v___x_360_, 1, lean_box(0));
lean_closure_set(v___x_360_, 2, v___x_351_);
v___x_361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_361_, 0, v___x_359_);
lean_ctor_set(v___x_361_, 1, v___x_360_);
v___x_362_ = l_Lean_instInhabitedExpr;
v___x_363_ = l_instInhabitedOfMonad___redArg(v___x_361_, v___x_362_);
v___x_25037__overap_364_ = lean_panic_fn_borrowed(v___x_363_, v_msg_335_);
lean_dec(v___x_363_);
v___x_365_ = lean_box(v___y_337_);
lean_inc_ref(v___y_338_);
v___x_366_ = lean_apply_4(v___x_25037__overap_364_, v___y_336_, v___x_365_, v___y_338_, v___y_339_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12___boxed(lean_object* v_msg_367_, lean_object* v___y_368_, lean_object* v___y_369_, lean_object* v___y_370_, lean_object* v___y_371_){
_start:
{
uint8_t v___y_25682__boxed_372_; lean_object* v_res_373_; 
v___y_25682__boxed_372_ = lean_unbox(v___y_369_);
v_res_373_ = l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12(v_msg_367_, v___y_368_, v___y_25682__boxed_372_, v___y_370_, v___y_371_);
lean_dec_ref(v___y_370_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__11(lean_object* v_structName_374_, lean_object* v_idx_375_, lean_object* v_struct_376_, lean_object* v___y_377_, uint8_t v___y_378_, lean_object* v___y_379_, lean_object* v___y_380_){
_start:
{
lean_object* v___y_382_; lean_object* v___y_383_; 
if (v___y_378_ == 0)
{
v___y_382_ = v___y_377_;
v___y_383_ = v___y_380_;
goto v___jp_381_;
}
else
{
lean_object* v___x_405_; 
v___x_405_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_struct_376_, v___y_378_, v___y_379_, v___y_380_);
if (lean_obj_tag(v___x_405_) == 0)
{
lean_object* v_a_406_; 
v_a_406_ = lean_ctor_get(v___x_405_, 1);
lean_inc(v_a_406_);
lean_dec_ref_known(v___x_405_, 2);
v___y_382_ = v___y_377_;
v___y_383_ = v_a_406_;
goto v___jp_381_;
}
else
{
lean_object* v_a_407_; lean_object* v_a_408_; lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_415_; 
lean_dec_ref(v___y_377_);
lean_dec_ref(v_struct_376_);
lean_dec(v_idx_375_);
lean_dec(v_structName_374_);
v_a_407_ = lean_ctor_get(v___x_405_, 0);
v_a_408_ = lean_ctor_get(v___x_405_, 1);
v_isSharedCheck_415_ = !lean_is_exclusive(v___x_405_);
if (v_isSharedCheck_415_ == 0)
{
v___x_410_ = v___x_405_;
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
else
{
lean_inc(v_a_408_);
lean_inc(v_a_407_);
lean_dec(v___x_405_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
lean_object* v___x_413_; 
if (v_isShared_411_ == 0)
{
v___x_413_ = v___x_410_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v_a_407_);
lean_ctor_set(v_reuseFailAlloc_414_, 1, v_a_408_);
v___x_413_ = v_reuseFailAlloc_414_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
return v___x_413_;
}
}
}
}
v___jp_381_:
{
lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_384_ = l_Lean_Expr_proj___override(v_structName_374_, v_idx_375_, v_struct_376_);
v___x_385_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_384_, v___y_383_);
if (lean_obj_tag(v___x_385_) == 0)
{
lean_object* v_a_386_; lean_object* v_a_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_395_; 
v_a_386_ = lean_ctor_get(v___x_385_, 0);
v_a_387_ = lean_ctor_get(v___x_385_, 1);
v_isSharedCheck_395_ = !lean_is_exclusive(v___x_385_);
if (v_isSharedCheck_395_ == 0)
{
v___x_389_ = v___x_385_;
v_isShared_390_ = v_isSharedCheck_395_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_a_387_);
lean_inc(v_a_386_);
lean_dec(v___x_385_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_395_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
lean_object* v___x_391_; lean_object* v___x_393_; 
v___x_391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_391_, 0, v_a_386_);
lean_ctor_set(v___x_391_, 1, v___y_382_);
if (v_isShared_390_ == 0)
{
lean_ctor_set(v___x_389_, 0, v___x_391_);
v___x_393_ = v___x_389_;
goto v_reusejp_392_;
}
else
{
lean_object* v_reuseFailAlloc_394_; 
v_reuseFailAlloc_394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_394_, 0, v___x_391_);
lean_ctor_set(v_reuseFailAlloc_394_, 1, v_a_387_);
v___x_393_ = v_reuseFailAlloc_394_;
goto v_reusejp_392_;
}
v_reusejp_392_:
{
return v___x_393_;
}
}
}
else
{
lean_object* v_a_396_; lean_object* v_a_397_; lean_object* v___x_399_; uint8_t v_isShared_400_; uint8_t v_isSharedCheck_404_; 
lean_dec_ref(v___y_382_);
v_a_396_ = lean_ctor_get(v___x_385_, 0);
v_a_397_ = lean_ctor_get(v___x_385_, 1);
v_isSharedCheck_404_ = !lean_is_exclusive(v___x_385_);
if (v_isSharedCheck_404_ == 0)
{
v___x_399_ = v___x_385_;
v_isShared_400_ = v_isSharedCheck_404_;
goto v_resetjp_398_;
}
else
{
lean_inc(v_a_397_);
lean_inc(v_a_396_);
lean_dec(v___x_385_);
v___x_399_ = lean_box(0);
v_isShared_400_ = v_isSharedCheck_404_;
goto v_resetjp_398_;
}
v_resetjp_398_:
{
lean_object* v___x_402_; 
if (v_isShared_400_ == 0)
{
v___x_402_ = v___x_399_;
goto v_reusejp_401_;
}
else
{
lean_object* v_reuseFailAlloc_403_; 
v_reuseFailAlloc_403_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_403_, 0, v_a_396_);
lean_ctor_set(v_reuseFailAlloc_403_, 1, v_a_397_);
v___x_402_ = v_reuseFailAlloc_403_;
goto v_reusejp_401_;
}
v_reusejp_401_:
{
return v___x_402_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__11___boxed(lean_object* v_structName_416_, lean_object* v_idx_417_, lean_object* v_struct_418_, lean_object* v___y_419_, lean_object* v___y_420_, lean_object* v___y_421_, lean_object* v___y_422_){
_start:
{
uint8_t v___y_25753__boxed_423_; lean_object* v_res_424_; 
v___y_25753__boxed_423_ = lean_unbox(v___y_420_);
v_res_424_ = l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__11(v_structName_416_, v_idx_417_, v_struct_418_, v___y_419_, v___y_25753__boxed_423_, v___y_421_, v___y_422_);
lean_dec_ref(v___y_421_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__10(lean_object* v_d_425_, lean_object* v_e_426_, lean_object* v___y_427_, uint8_t v___y_428_, lean_object* v___y_429_, lean_object* v___y_430_){
_start:
{
lean_object* v___y_432_; lean_object* v___y_433_; 
if (v___y_428_ == 0)
{
v___y_432_ = v___y_427_;
v___y_433_ = v___y_430_;
goto v___jp_431_;
}
else
{
lean_object* v___x_455_; 
v___x_455_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_e_426_, v___y_428_, v___y_429_, v___y_430_);
if (lean_obj_tag(v___x_455_) == 0)
{
lean_object* v_a_456_; 
v_a_456_ = lean_ctor_get(v___x_455_, 1);
lean_inc(v_a_456_);
lean_dec_ref_known(v___x_455_, 2);
v___y_432_ = v___y_427_;
v___y_433_ = v_a_456_;
goto v___jp_431_;
}
else
{
lean_object* v_a_457_; lean_object* v_a_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_465_; 
lean_dec_ref(v___y_427_);
lean_dec_ref(v_e_426_);
lean_dec(v_d_425_);
v_a_457_ = lean_ctor_get(v___x_455_, 0);
v_a_458_ = lean_ctor_get(v___x_455_, 1);
v_isSharedCheck_465_ = !lean_is_exclusive(v___x_455_);
if (v_isSharedCheck_465_ == 0)
{
v___x_460_ = v___x_455_;
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_a_458_);
lean_inc(v_a_457_);
lean_dec(v___x_455_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_463_; 
if (v_isShared_461_ == 0)
{
v___x_463_ = v___x_460_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_a_457_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v_a_458_);
v___x_463_ = v_reuseFailAlloc_464_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
return v___x_463_;
}
}
}
}
v___jp_431_:
{
lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_434_ = l_Lean_Expr_mdata___override(v_d_425_, v_e_426_);
v___x_435_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_434_, v___y_433_);
if (lean_obj_tag(v___x_435_) == 0)
{
lean_object* v_a_436_; lean_object* v_a_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_445_; 
v_a_436_ = lean_ctor_get(v___x_435_, 0);
v_a_437_ = lean_ctor_get(v___x_435_, 1);
v_isSharedCheck_445_ = !lean_is_exclusive(v___x_435_);
if (v_isSharedCheck_445_ == 0)
{
v___x_439_ = v___x_435_;
v_isShared_440_ = v_isSharedCheck_445_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_a_437_);
lean_inc(v_a_436_);
lean_dec(v___x_435_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_445_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v___x_441_; lean_object* v___x_443_; 
v___x_441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_441_, 0, v_a_436_);
lean_ctor_set(v___x_441_, 1, v___y_432_);
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 0, v___x_441_);
v___x_443_ = v___x_439_;
goto v_reusejp_442_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v___x_441_);
lean_ctor_set(v_reuseFailAlloc_444_, 1, v_a_437_);
v___x_443_ = v_reuseFailAlloc_444_;
goto v_reusejp_442_;
}
v_reusejp_442_:
{
return v___x_443_;
}
}
}
else
{
lean_object* v_a_446_; lean_object* v_a_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_454_; 
lean_dec_ref(v___y_432_);
v_a_446_ = lean_ctor_get(v___x_435_, 0);
v_a_447_ = lean_ctor_get(v___x_435_, 1);
v_isSharedCheck_454_ = !lean_is_exclusive(v___x_435_);
if (v_isSharedCheck_454_ == 0)
{
v___x_449_ = v___x_435_;
v_isShared_450_ = v_isSharedCheck_454_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_a_447_);
lean_inc(v_a_446_);
lean_dec(v___x_435_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_454_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v___x_452_; 
if (v_isShared_450_ == 0)
{
v___x_452_ = v___x_449_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v_a_446_);
lean_ctor_set(v_reuseFailAlloc_453_, 1, v_a_447_);
v___x_452_ = v_reuseFailAlloc_453_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
return v___x_452_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__10___boxed(lean_object* v_d_466_, lean_object* v_e_467_, lean_object* v___y_468_, lean_object* v___y_469_, lean_object* v___y_470_, lean_object* v___y_471_){
_start:
{
uint8_t v___y_25836__boxed_472_; lean_object* v_res_473_; 
v___y_25836__boxed_472_ = lean_unbox(v___y_469_);
v_res_473_ = l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__10(v_d_466_, v_e_467_, v___y_468_, v___y_25836__boxed_472_, v___y_470_, v___y_471_);
lean_dec_ref(v___y_470_);
return v_res_473_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg___usize(lean_object* v_keys_474_, lean_object* v_vals_475_, size_t v_i_476_, lean_object* v_k_477_){
_start:
{
size_t v___x_478_; uint8_t v___x_479_; 
v___x_478_ = lean_array_size(v_keys_474_);
v___x_479_ = lean_usize_dec_lt(v_i_476_, v___x_478_);
if (v___x_479_ == 0)
{
lean_object* v___x_480_; 
v___x_480_ = lean_box(0);
return v___x_480_;
}
else
{
lean_object* v_k_x27_481_; size_t v___x_482_; size_t v___x_483_; uint8_t v___x_484_; 
v_k_x27_481_ = lean_array_uget_borrowed(v_keys_474_, v_i_476_);
v___x_482_ = lean_ptr_addr(v_k_477_);
v___x_483_ = lean_ptr_addr(v_k_x27_481_);
v___x_484_ = lean_usize_dec_eq(v___x_482_, v___x_483_);
if (v___x_484_ == 0)
{
size_t v___x_485_; size_t v___x_486_; 
v___x_485_ = ((size_t)1ULL);
v___x_486_ = lean_usize_add(v_i_476_, v___x_485_);
v_i_476_ = v___x_486_;
goto _start;
}
else
{
lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_488_ = lean_array_uget_borrowed(v_vals_475_, v_i_476_);
lean_inc(v___x_488_);
v___x_489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_489_, 0, v___x_488_);
return v___x_489_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg(lean_object* v_keys_490_, lean_object* v_vals_491_, lean_object* v_i_492_, lean_object* v_k_493_){
_start:
{
uint8_t v___x_494_; 
v___x_494_ = lean_is_scalar(v_i_492_);
if (v___x_494_ == 0)
{
lean_object* v___x_495_; uint8_t v___x_496_; 
v___x_495_ = lean_array_get_size(v_keys_490_);
v___x_496_ = lean_nat_dec_lt(v_i_492_, v___x_495_);
if (v___x_496_ == 0)
{
lean_object* v___x_497_; 
lean_dec(v_i_492_);
v___x_497_ = lean_box(0);
return v___x_497_;
}
else
{
lean_object* v_k_x27_498_; size_t v___x_499_; size_t v___x_500_; uint8_t v___x_501_; 
v_k_x27_498_ = lean_array_fget_borrowed(v_keys_490_, v_i_492_);
v___x_499_ = lean_ptr_addr(v_k_493_);
v___x_500_ = lean_ptr_addr(v_k_x27_498_);
v___x_501_ = lean_usize_dec_eq(v___x_499_, v___x_500_);
if (v___x_501_ == 0)
{
lean_object* v___x_502_; lean_object* v___x_503_; 
v___x_502_ = lean_unsigned_to_nat(1u);
v___x_503_ = lean_nat_add(v_i_492_, v___x_502_);
lean_dec(v_i_492_);
v_i_492_ = v___x_503_;
goto _start;
}
else
{
lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_505_ = lean_array_fget_borrowed(v_vals_491_, v_i_492_);
lean_dec(v_i_492_);
lean_inc(v___x_505_);
v___x_506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_506_, 0, v___x_505_);
return v___x_506_;
}
}
}
else
{
size_t v___x_507_; lean_object* v___x_508_; 
v___x_507_ = lean_usize_of_nat(v_i_492_);
lean_dec(v_i_492_);
v___x_508_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg___usize(v_keys_490_, v_vals_491_, v___x_507_, v_k_493_);
return v___x_508_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg___usize___boxed(lean_object* v_keys_509_, lean_object* v_vals_510_, lean_object* v_i_511_, lean_object* v_k_512_){
_start:
{
size_t v_i_boxed_513_; lean_object* v_res_514_; 
v_i_boxed_513_ = lean_unbox_usize(v_i_511_);
lean_dec(v_i_511_);
v_res_514_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg___usize(v_keys_509_, v_vals_510_, v_i_boxed_513_, v_k_512_);
lean_dec_ref(v_k_512_);
lean_dec_ref(v_vals_510_);
lean_dec_ref(v_keys_509_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg___boxed(lean_object* v_keys_515_, lean_object* v_vals_516_, lean_object* v_i_517_, lean_object* v_k_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg(v_keys_515_, v_vals_516_, v_i_517_, v_k_518_);
lean_dec_ref(v_k_518_);
lean_dec_ref(v_vals_516_);
lean_dec_ref(v_keys_515_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2___redArg(lean_object* v_x_520_, size_t v_x_521_, lean_object* v_x_522_){
_start:
{
if (lean_obj_tag(v_x_520_) == 0)
{
lean_object* v_es_523_; lean_object* v___x_524_; size_t v___x_525_; size_t v___x_526_; lean_object* v_j_527_; lean_object* v___x_528_; 
v_es_523_ = lean_ctor_get(v_x_520_, 0);
v___x_524_ = lean_box(2);
v___x_525_ = ((size_t)31ULL);
v___x_526_ = lean_usize_land(v_x_521_, v___x_525_);
v_j_527_ = lean_usize_to_nat(v___x_526_);
v___x_528_ = lean_array_get_borrowed(v___x_524_, v_es_523_, v_j_527_);
lean_dec(v_j_527_);
switch(lean_obj_tag(v___x_528_))
{
case 0:
{
lean_object* v_key_529_; lean_object* v_val_530_; size_t v___x_531_; size_t v___x_532_; uint8_t v___x_533_; 
v_key_529_ = lean_ctor_get(v___x_528_, 0);
v_val_530_ = lean_ctor_get(v___x_528_, 1);
v___x_531_ = lean_ptr_addr(v_x_522_);
v___x_532_ = lean_ptr_addr(v_key_529_);
v___x_533_ = lean_usize_dec_eq(v___x_531_, v___x_532_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; 
v___x_534_ = lean_box(0);
return v___x_534_;
}
else
{
lean_object* v___x_535_; 
lean_inc(v_val_530_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v_val_530_);
return v___x_535_;
}
}
case 1:
{
lean_object* v_node_536_; size_t v___x_537_; size_t v___x_538_; 
v_node_536_ = lean_ctor_get(v___x_528_, 0);
v___x_537_ = ((size_t)5ULL);
v___x_538_ = lean_usize_shift_right(v_x_521_, v___x_537_);
v_x_520_ = v_node_536_;
v_x_521_ = v___x_538_;
goto _start;
}
default: 
{
lean_object* v___x_540_; 
v___x_540_ = lean_box(0);
return v___x_540_;
}
}
}
else
{
lean_object* v_ks_541_; lean_object* v_vs_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v_ks_541_ = lean_ctor_get(v_x_520_, 0);
v_vs_542_ = lean_ctor_get(v_x_520_, 1);
v___x_543_ = lean_unsigned_to_nat(0u);
v___x_544_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg(v_ks_541_, v_vs_542_, v___x_543_, v_x_522_);
return v___x_544_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2___redArg___boxed(lean_object* v_x_545_, lean_object* v_x_546_, lean_object* v_x_547_){
_start:
{
size_t v_x_25998__boxed_548_; lean_object* v_res_549_; 
v_x_25998__boxed_548_ = lean_unbox_usize(v_x_546_);
lean_dec(v_x_546_);
v_res_549_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2___redArg(v_x_545_, v_x_25998__boxed_548_, v_x_547_);
lean_dec_ref(v_x_547_);
lean_dec_ref(v_x_545_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg(lean_object* v_x_550_, lean_object* v_x_551_){
_start:
{
size_t v___x_552_; size_t v___x_553_; size_t v___x_554_; uint64_t v___x_555_; size_t v___x_556_; lean_object* v___x_557_; 
v___x_552_ = lean_ptr_addr(v_x_551_);
v___x_553_ = ((size_t)3ULL);
v___x_554_ = lean_usize_shift_right(v___x_552_, v___x_553_);
v___x_555_ = lean_usize_to_uint64(v___x_554_);
v___x_556_ = lean_uint64_to_usize(v___x_555_);
v___x_557_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2___redArg(v_x_550_, v___x_556_, v_x_551_);
return v___x_557_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg___boxed(lean_object* v_x_558_, lean_object* v_x_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg(v_x_558_, v_x_559_);
lean_dec_ref(v_x_559_);
lean_dec_ref(v_x_558_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___redArg(lean_object* v_fst_561_, lean_object* v_snd_562_, lean_object* v_x_563_){
_start:
{
if (lean_obj_tag(v_x_563_) == 0)
{
lean_object* v___x_564_; 
v___x_564_ = lean_box(0);
return v___x_564_;
}
else
{
lean_object* v_key_565_; lean_object* v_value_566_; lean_object* v_tail_567_; lean_object* v_fst_568_; lean_object* v_snd_569_; size_t v___x_570_; size_t v___x_571_; uint8_t v___x_572_; 
v_key_565_ = lean_ctor_get(v_x_563_, 0);
v_value_566_ = lean_ctor_get(v_x_563_, 1);
v_tail_567_ = lean_ctor_get(v_x_563_, 2);
v_fst_568_ = lean_ctor_get(v_key_565_, 0);
v_snd_569_ = lean_ctor_get(v_key_565_, 1);
v___x_570_ = lean_ptr_addr(v_fst_568_);
v___x_571_ = lean_ptr_addr(v_fst_561_);
v___x_572_ = lean_usize_dec_eq(v___x_570_, v___x_571_);
if (v___x_572_ == 0)
{
v_x_563_ = v_tail_567_;
goto _start;
}
else
{
uint8_t v___x_574_; 
v___x_574_ = lean_nat_dec_eq(v_snd_569_, v_snd_562_);
if (v___x_574_ == 0)
{
v_x_563_ = v_tail_567_;
goto _start;
}
else
{
lean_object* v___x_576_; 
lean_inc(v_value_566_);
v___x_576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_576_, 0, v_value_566_);
return v___x_576_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___redArg___boxed(lean_object* v_fst_577_, lean_object* v_snd_578_, lean_object* v_x_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___redArg(v_fst_577_, v_snd_578_, v_x_579_);
lean_dec(v_x_579_);
lean_dec(v_snd_578_);
lean_dec_ref(v_fst_577_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___redArg(lean_object* v_m_581_, lean_object* v_a_582_){
_start:
{
lean_object* v_buckets_583_; lean_object* v_fst_584_; lean_object* v_snd_585_; lean_object* v___x_586_; size_t v___x_587_; size_t v___x_588_; size_t v___x_589_; uint64_t v___x_590_; uint64_t v___x_591_; uint64_t v___x_592_; uint64_t v___x_593_; uint64_t v___x_594_; uint64_t v_fold_595_; uint64_t v___x_596_; uint64_t v___x_597_; uint64_t v___x_598_; size_t v___x_599_; size_t v___x_600_; size_t v___x_601_; size_t v___x_602_; size_t v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; 
v_buckets_583_ = lean_ctor_get(v_m_581_, 1);
v_fst_584_ = lean_ctor_get(v_a_582_, 0);
v_snd_585_ = lean_ctor_get(v_a_582_, 1);
v___x_586_ = lean_array_get_size(v_buckets_583_);
v___x_587_ = lean_ptr_addr(v_fst_584_);
v___x_588_ = ((size_t)3ULL);
v___x_589_ = lean_usize_shift_right(v___x_587_, v___x_588_);
v___x_590_ = lean_usize_to_uint64(v___x_589_);
v___x_591_ = lean_uint64_of_nat(v_snd_585_);
v___x_592_ = lean_uint64_mix_hash(v___x_590_, v___x_591_);
v___x_593_ = 32ULL;
v___x_594_ = lean_uint64_shift_right(v___x_592_, v___x_593_);
v_fold_595_ = lean_uint64_xor(v___x_592_, v___x_594_);
v___x_596_ = 16ULL;
v___x_597_ = lean_uint64_shift_right(v_fold_595_, v___x_596_);
v___x_598_ = lean_uint64_xor(v_fold_595_, v___x_597_);
v___x_599_ = lean_uint64_to_usize(v___x_598_);
v___x_600_ = lean_usize_of_nat(v___x_586_);
v___x_601_ = ((size_t)1ULL);
v___x_602_ = lean_usize_sub(v___x_600_, v___x_601_);
v___x_603_ = lean_usize_land(v___x_599_, v___x_602_);
v___x_604_ = lean_array_uget_borrowed(v_buckets_583_, v___x_603_);
v___x_605_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___redArg(v_fst_584_, v_snd_585_, v___x_604_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___redArg___boxed(lean_object* v_m_606_, lean_object* v_a_607_){
_start:
{
lean_object* v_res_608_; 
v_res_608_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___redArg(v_m_606_, v_a_607_);
lean_dec_ref(v_a_607_);
lean_dec_ref(v_m_606_);
return v_res_608_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__8(lean_object* v_x_609_, uint8_t v_bi_610_, lean_object* v_t_611_, lean_object* v_b_612_, lean_object* v___y_613_, uint8_t v___y_614_, lean_object* v___y_615_, lean_object* v___y_616_){
_start:
{
lean_object* v___y_618_; lean_object* v___y_619_; 
if (v___y_614_ == 0)
{
v___y_618_ = v___y_613_;
v___y_619_ = v___y_616_;
goto v___jp_617_;
}
else
{
lean_object* v___x_641_; 
v___x_641_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_t_611_, v___y_614_, v___y_615_, v___y_616_);
if (lean_obj_tag(v___x_641_) == 0)
{
lean_object* v_a_642_; lean_object* v___x_643_; 
v_a_642_ = lean_ctor_get(v___x_641_, 1);
lean_inc(v_a_642_);
lean_dec_ref_known(v___x_641_, 2);
v___x_643_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_b_612_, v___y_614_, v___y_615_, v_a_642_);
if (lean_obj_tag(v___x_643_) == 0)
{
lean_object* v_a_644_; 
v_a_644_ = lean_ctor_get(v___x_643_, 1);
lean_inc(v_a_644_);
lean_dec_ref_known(v___x_643_, 2);
v___y_618_ = v___y_613_;
v___y_619_ = v_a_644_;
goto v___jp_617_;
}
else
{
lean_object* v_a_645_; lean_object* v_a_646_; lean_object* v___x_648_; uint8_t v_isShared_649_; uint8_t v_isSharedCheck_653_; 
lean_dec_ref(v___y_613_);
lean_dec_ref(v_b_612_);
lean_dec_ref(v_t_611_);
lean_dec(v_x_609_);
v_a_645_ = lean_ctor_get(v___x_643_, 0);
v_a_646_ = lean_ctor_get(v___x_643_, 1);
v_isSharedCheck_653_ = !lean_is_exclusive(v___x_643_);
if (v_isSharedCheck_653_ == 0)
{
v___x_648_ = v___x_643_;
v_isShared_649_ = v_isSharedCheck_653_;
goto v_resetjp_647_;
}
else
{
lean_inc(v_a_646_);
lean_inc(v_a_645_);
lean_dec(v___x_643_);
v___x_648_ = lean_box(0);
v_isShared_649_ = v_isSharedCheck_653_;
goto v_resetjp_647_;
}
v_resetjp_647_:
{
lean_object* v___x_651_; 
if (v_isShared_649_ == 0)
{
v___x_651_ = v___x_648_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_652_; 
v_reuseFailAlloc_652_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_652_, 0, v_a_645_);
lean_ctor_set(v_reuseFailAlloc_652_, 1, v_a_646_);
v___x_651_ = v_reuseFailAlloc_652_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
return v___x_651_;
}
}
}
}
else
{
lean_object* v_a_654_; lean_object* v_a_655_; lean_object* v___x_657_; uint8_t v_isShared_658_; uint8_t v_isSharedCheck_662_; 
lean_dec_ref(v___y_613_);
lean_dec_ref(v_b_612_);
lean_dec_ref(v_t_611_);
lean_dec(v_x_609_);
v_a_654_ = lean_ctor_get(v___x_641_, 0);
v_a_655_ = lean_ctor_get(v___x_641_, 1);
v_isSharedCheck_662_ = !lean_is_exclusive(v___x_641_);
if (v_isSharedCheck_662_ == 0)
{
v___x_657_ = v___x_641_;
v_isShared_658_ = v_isSharedCheck_662_;
goto v_resetjp_656_;
}
else
{
lean_inc(v_a_655_);
lean_inc(v_a_654_);
lean_dec(v___x_641_);
v___x_657_ = lean_box(0);
v_isShared_658_ = v_isSharedCheck_662_;
goto v_resetjp_656_;
}
v_resetjp_656_:
{
lean_object* v___x_660_; 
if (v_isShared_658_ == 0)
{
v___x_660_ = v___x_657_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v_a_654_);
lean_ctor_set(v_reuseFailAlloc_661_, 1, v_a_655_);
v___x_660_ = v_reuseFailAlloc_661_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
return v___x_660_;
}
}
}
}
v___jp_617_:
{
lean_object* v___x_620_; lean_object* v___x_621_; 
v___x_620_ = l_Lean_Expr_forallE___override(v_x_609_, v_t_611_, v_b_612_, v_bi_610_);
v___x_621_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_620_, v___y_619_);
if (lean_obj_tag(v___x_621_) == 0)
{
lean_object* v_a_622_; lean_object* v_a_623_; lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_631_; 
v_a_622_ = lean_ctor_get(v___x_621_, 0);
v_a_623_ = lean_ctor_get(v___x_621_, 1);
v_isSharedCheck_631_ = !lean_is_exclusive(v___x_621_);
if (v_isSharedCheck_631_ == 0)
{
v___x_625_ = v___x_621_;
v_isShared_626_ = v_isSharedCheck_631_;
goto v_resetjp_624_;
}
else
{
lean_inc(v_a_623_);
lean_inc(v_a_622_);
lean_dec(v___x_621_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_631_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v___x_627_; lean_object* v___x_629_; 
v___x_627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_627_, 0, v_a_622_);
lean_ctor_set(v___x_627_, 1, v___y_618_);
if (v_isShared_626_ == 0)
{
lean_ctor_set(v___x_625_, 0, v___x_627_);
v___x_629_ = v___x_625_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_630_; 
v_reuseFailAlloc_630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_630_, 0, v___x_627_);
lean_ctor_set(v_reuseFailAlloc_630_, 1, v_a_623_);
v___x_629_ = v_reuseFailAlloc_630_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
return v___x_629_;
}
}
}
else
{
lean_object* v_a_632_; lean_object* v_a_633_; lean_object* v___x_635_; uint8_t v_isShared_636_; uint8_t v_isSharedCheck_640_; 
lean_dec_ref(v___y_618_);
v_a_632_ = lean_ctor_get(v___x_621_, 0);
v_a_633_ = lean_ctor_get(v___x_621_, 1);
v_isSharedCheck_640_ = !lean_is_exclusive(v___x_621_);
if (v_isSharedCheck_640_ == 0)
{
v___x_635_ = v___x_621_;
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
else
{
lean_inc(v_a_633_);
lean_inc(v_a_632_);
lean_dec(v___x_621_);
v___x_635_ = lean_box(0);
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
v_resetjp_634_:
{
lean_object* v___x_638_; 
if (v_isShared_636_ == 0)
{
v___x_638_ = v___x_635_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v_a_632_);
lean_ctor_set(v_reuseFailAlloc_639_, 1, v_a_633_);
v___x_638_ = v_reuseFailAlloc_639_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
return v___x_638_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__8___boxed(lean_object* v_x_663_, lean_object* v_bi_664_, lean_object* v_t_665_, lean_object* v_b_666_, lean_object* v___y_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v___y_670_){
_start:
{
uint8_t v_bi_boxed_671_; uint8_t v___y_26146__boxed_672_; lean_object* v_res_673_; 
v_bi_boxed_671_ = lean_unbox(v_bi_664_);
v___y_26146__boxed_672_ = lean_unbox(v___y_668_);
v_res_673_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__8(v_x_663_, v_bi_boxed_671_, v_t_665_, v_b_666_, v___y_667_, v___y_26146__boxed_672_, v___y_669_, v___y_670_);
lean_dec_ref(v___y_669_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__7(lean_object* v_x_674_, uint8_t v_bi_675_, lean_object* v_t_676_, lean_object* v_b_677_, lean_object* v___y_678_, uint8_t v___y_679_, lean_object* v___y_680_, lean_object* v___y_681_){
_start:
{
lean_object* v___y_683_; lean_object* v___y_684_; 
if (v___y_679_ == 0)
{
v___y_683_ = v___y_678_;
v___y_684_ = v___y_681_;
goto v___jp_682_;
}
else
{
lean_object* v___x_706_; 
v___x_706_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_t_676_, v___y_679_, v___y_680_, v___y_681_);
if (lean_obj_tag(v___x_706_) == 0)
{
lean_object* v_a_707_; lean_object* v___x_708_; 
v_a_707_ = lean_ctor_get(v___x_706_, 1);
lean_inc(v_a_707_);
lean_dec_ref_known(v___x_706_, 2);
v___x_708_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_b_677_, v___y_679_, v___y_680_, v_a_707_);
if (lean_obj_tag(v___x_708_) == 0)
{
lean_object* v_a_709_; 
v_a_709_ = lean_ctor_get(v___x_708_, 1);
lean_inc(v_a_709_);
lean_dec_ref_known(v___x_708_, 2);
v___y_683_ = v___y_678_;
v___y_684_ = v_a_709_;
goto v___jp_682_;
}
else
{
lean_object* v_a_710_; lean_object* v_a_711_; lean_object* v___x_713_; uint8_t v_isShared_714_; uint8_t v_isSharedCheck_718_; 
lean_dec_ref(v___y_678_);
lean_dec_ref(v_b_677_);
lean_dec_ref(v_t_676_);
lean_dec(v_x_674_);
v_a_710_ = lean_ctor_get(v___x_708_, 0);
v_a_711_ = lean_ctor_get(v___x_708_, 1);
v_isSharedCheck_718_ = !lean_is_exclusive(v___x_708_);
if (v_isSharedCheck_718_ == 0)
{
v___x_713_ = v___x_708_;
v_isShared_714_ = v_isSharedCheck_718_;
goto v_resetjp_712_;
}
else
{
lean_inc(v_a_711_);
lean_inc(v_a_710_);
lean_dec(v___x_708_);
v___x_713_ = lean_box(0);
v_isShared_714_ = v_isSharedCheck_718_;
goto v_resetjp_712_;
}
v_resetjp_712_:
{
lean_object* v___x_716_; 
if (v_isShared_714_ == 0)
{
v___x_716_ = v___x_713_;
goto v_reusejp_715_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v_a_710_);
lean_ctor_set(v_reuseFailAlloc_717_, 1, v_a_711_);
v___x_716_ = v_reuseFailAlloc_717_;
goto v_reusejp_715_;
}
v_reusejp_715_:
{
return v___x_716_;
}
}
}
}
else
{
lean_object* v_a_719_; lean_object* v_a_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_727_; 
lean_dec_ref(v___y_678_);
lean_dec_ref(v_b_677_);
lean_dec_ref(v_t_676_);
lean_dec(v_x_674_);
v_a_719_ = lean_ctor_get(v___x_706_, 0);
v_a_720_ = lean_ctor_get(v___x_706_, 1);
v_isSharedCheck_727_ = !lean_is_exclusive(v___x_706_);
if (v_isSharedCheck_727_ == 0)
{
v___x_722_ = v___x_706_;
v_isShared_723_ = v_isSharedCheck_727_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_a_720_);
lean_inc(v_a_719_);
lean_dec(v___x_706_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_727_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
lean_object* v___x_725_; 
if (v_isShared_723_ == 0)
{
v___x_725_ = v___x_722_;
goto v_reusejp_724_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v_a_719_);
lean_ctor_set(v_reuseFailAlloc_726_, 1, v_a_720_);
v___x_725_ = v_reuseFailAlloc_726_;
goto v_reusejp_724_;
}
v_reusejp_724_:
{
return v___x_725_;
}
}
}
}
v___jp_682_:
{
lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_685_ = l_Lean_Expr_lam___override(v_x_674_, v_t_676_, v_b_677_, v_bi_675_);
v___x_686_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_685_, v___y_684_);
if (lean_obj_tag(v___x_686_) == 0)
{
lean_object* v_a_687_; lean_object* v_a_688_; lean_object* v___x_690_; uint8_t v_isShared_691_; uint8_t v_isSharedCheck_696_; 
v_a_687_ = lean_ctor_get(v___x_686_, 0);
v_a_688_ = lean_ctor_get(v___x_686_, 1);
v_isSharedCheck_696_ = !lean_is_exclusive(v___x_686_);
if (v_isSharedCheck_696_ == 0)
{
v___x_690_ = v___x_686_;
v_isShared_691_ = v_isSharedCheck_696_;
goto v_resetjp_689_;
}
else
{
lean_inc(v_a_688_);
lean_inc(v_a_687_);
lean_dec(v___x_686_);
v___x_690_ = lean_box(0);
v_isShared_691_ = v_isSharedCheck_696_;
goto v_resetjp_689_;
}
v_resetjp_689_:
{
lean_object* v___x_692_; lean_object* v___x_694_; 
v___x_692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_692_, 0, v_a_687_);
lean_ctor_set(v___x_692_, 1, v___y_683_);
if (v_isShared_691_ == 0)
{
lean_ctor_set(v___x_690_, 0, v___x_692_);
v___x_694_ = v___x_690_;
goto v_reusejp_693_;
}
else
{
lean_object* v_reuseFailAlloc_695_; 
v_reuseFailAlloc_695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_695_, 0, v___x_692_);
lean_ctor_set(v_reuseFailAlloc_695_, 1, v_a_688_);
v___x_694_ = v_reuseFailAlloc_695_;
goto v_reusejp_693_;
}
v_reusejp_693_:
{
return v___x_694_;
}
}
}
else
{
lean_object* v_a_697_; lean_object* v_a_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_705_; 
lean_dec_ref(v___y_683_);
v_a_697_ = lean_ctor_get(v___x_686_, 0);
v_a_698_ = lean_ctor_get(v___x_686_, 1);
v_isSharedCheck_705_ = !lean_is_exclusive(v___x_686_);
if (v_isSharedCheck_705_ == 0)
{
v___x_700_ = v___x_686_;
v_isShared_701_ = v_isSharedCheck_705_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_a_698_);
lean_inc(v_a_697_);
lean_dec(v___x_686_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_705_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v___x_703_; 
if (v_isShared_701_ == 0)
{
v___x_703_ = v___x_700_;
goto v_reusejp_702_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v_a_697_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v_a_698_);
v___x_703_ = v_reuseFailAlloc_704_;
goto v_reusejp_702_;
}
v_reusejp_702_:
{
return v___x_703_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__7___boxed(lean_object* v_x_728_, lean_object* v_bi_729_, lean_object* v_t_730_, lean_object* v_b_731_, lean_object* v___y_732_, lean_object* v___y_733_, lean_object* v___y_734_, lean_object* v___y_735_){
_start:
{
uint8_t v_bi_boxed_736_; uint8_t v___y_26252__boxed_737_; lean_object* v_res_738_; 
v_bi_boxed_736_ = lean_unbox(v_bi_729_);
v___y_26252__boxed_737_ = lean_unbox(v___y_733_);
v_res_738_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__7(v_x_728_, v_bi_boxed_736_, v_t_730_, v_b_731_, v___y_732_, v___y_26252__boxed_737_, v___y_734_, v___y_735_);
lean_dec_ref(v___y_734_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9(lean_object* v_x_739_, lean_object* v_t_740_, lean_object* v_v_741_, lean_object* v_b_742_, uint8_t v_nondep_743_, lean_object* v___y_744_, uint8_t v___y_745_, lean_object* v___y_746_, lean_object* v___y_747_){
_start:
{
lean_object* v___y_749_; lean_object* v___y_750_; 
if (v___y_745_ == 0)
{
v___y_749_ = v___y_744_;
v___y_750_ = v___y_747_;
goto v___jp_748_;
}
else
{
lean_object* v___x_772_; 
v___x_772_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_t_740_, v___y_745_, v___y_746_, v___y_747_);
if (lean_obj_tag(v___x_772_) == 0)
{
lean_object* v_a_773_; lean_object* v___x_774_; 
v_a_773_ = lean_ctor_get(v___x_772_, 1);
lean_inc(v_a_773_);
lean_dec_ref_known(v___x_772_, 2);
v___x_774_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_v_741_, v___y_745_, v___y_746_, v_a_773_);
if (lean_obj_tag(v___x_774_) == 0)
{
lean_object* v_a_775_; lean_object* v___x_776_; 
v_a_775_ = lean_ctor_get(v___x_774_, 1);
lean_inc(v_a_775_);
lean_dec_ref_known(v___x_774_, 2);
v___x_776_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_b_742_, v___y_745_, v___y_746_, v_a_775_);
if (lean_obj_tag(v___x_776_) == 0)
{
lean_object* v_a_777_; 
v_a_777_ = lean_ctor_get(v___x_776_, 1);
lean_inc(v_a_777_);
lean_dec_ref_known(v___x_776_, 2);
v___y_749_ = v___y_744_;
v___y_750_ = v_a_777_;
goto v___jp_748_;
}
else
{
lean_object* v_a_778_; lean_object* v_a_779_; lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_786_; 
lean_dec_ref(v___y_744_);
lean_dec_ref(v_b_742_);
lean_dec_ref(v_v_741_);
lean_dec_ref(v_t_740_);
lean_dec(v_x_739_);
v_a_778_ = lean_ctor_get(v___x_776_, 0);
v_a_779_ = lean_ctor_get(v___x_776_, 1);
v_isSharedCheck_786_ = !lean_is_exclusive(v___x_776_);
if (v_isSharedCheck_786_ == 0)
{
v___x_781_ = v___x_776_;
v_isShared_782_ = v_isSharedCheck_786_;
goto v_resetjp_780_;
}
else
{
lean_inc(v_a_779_);
lean_inc(v_a_778_);
lean_dec(v___x_776_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_786_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
lean_object* v___x_784_; 
if (v_isShared_782_ == 0)
{
v___x_784_ = v___x_781_;
goto v_reusejp_783_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v_a_778_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v_a_779_);
v___x_784_ = v_reuseFailAlloc_785_;
goto v_reusejp_783_;
}
v_reusejp_783_:
{
return v___x_784_;
}
}
}
}
else
{
lean_object* v_a_787_; lean_object* v_a_788_; lean_object* v___x_790_; uint8_t v_isShared_791_; uint8_t v_isSharedCheck_795_; 
lean_dec_ref(v___y_744_);
lean_dec_ref(v_b_742_);
lean_dec_ref(v_v_741_);
lean_dec_ref(v_t_740_);
lean_dec(v_x_739_);
v_a_787_ = lean_ctor_get(v___x_774_, 0);
v_a_788_ = lean_ctor_get(v___x_774_, 1);
v_isSharedCheck_795_ = !lean_is_exclusive(v___x_774_);
if (v_isSharedCheck_795_ == 0)
{
v___x_790_ = v___x_774_;
v_isShared_791_ = v_isSharedCheck_795_;
goto v_resetjp_789_;
}
else
{
lean_inc(v_a_788_);
lean_inc(v_a_787_);
lean_dec(v___x_774_);
v___x_790_ = lean_box(0);
v_isShared_791_ = v_isSharedCheck_795_;
goto v_resetjp_789_;
}
v_resetjp_789_:
{
lean_object* v___x_793_; 
if (v_isShared_791_ == 0)
{
v___x_793_ = v___x_790_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v_a_787_);
lean_ctor_set(v_reuseFailAlloc_794_, 1, v_a_788_);
v___x_793_ = v_reuseFailAlloc_794_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
return v___x_793_;
}
}
}
}
else
{
lean_object* v_a_796_; lean_object* v_a_797_; lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_804_; 
lean_dec_ref(v___y_744_);
lean_dec_ref(v_b_742_);
lean_dec_ref(v_v_741_);
lean_dec_ref(v_t_740_);
lean_dec(v_x_739_);
v_a_796_ = lean_ctor_get(v___x_772_, 0);
v_a_797_ = lean_ctor_get(v___x_772_, 1);
v_isSharedCheck_804_ = !lean_is_exclusive(v___x_772_);
if (v_isSharedCheck_804_ == 0)
{
v___x_799_ = v___x_772_;
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
else
{
lean_inc(v_a_797_);
lean_inc(v_a_796_);
lean_dec(v___x_772_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
lean_object* v___x_802_; 
if (v_isShared_800_ == 0)
{
v___x_802_ = v___x_799_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v_a_796_);
lean_ctor_set(v_reuseFailAlloc_803_, 1, v_a_797_);
v___x_802_ = v_reuseFailAlloc_803_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
return v___x_802_;
}
}
}
}
v___jp_748_:
{
lean_object* v___x_751_; lean_object* v___x_752_; 
v___x_751_ = l_Lean_Expr_letE___override(v_x_739_, v_t_740_, v_v_741_, v_b_742_, v_nondep_743_);
v___x_752_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_751_, v___y_750_);
if (lean_obj_tag(v___x_752_) == 0)
{
lean_object* v_a_753_; lean_object* v_a_754_; lean_object* v___x_756_; uint8_t v_isShared_757_; uint8_t v_isSharedCheck_762_; 
v_a_753_ = lean_ctor_get(v___x_752_, 0);
v_a_754_ = lean_ctor_get(v___x_752_, 1);
v_isSharedCheck_762_ = !lean_is_exclusive(v___x_752_);
if (v_isSharedCheck_762_ == 0)
{
v___x_756_ = v___x_752_;
v_isShared_757_ = v_isSharedCheck_762_;
goto v_resetjp_755_;
}
else
{
lean_inc(v_a_754_);
lean_inc(v_a_753_);
lean_dec(v___x_752_);
v___x_756_ = lean_box(0);
v_isShared_757_ = v_isSharedCheck_762_;
goto v_resetjp_755_;
}
v_resetjp_755_:
{
lean_object* v___x_758_; lean_object* v___x_760_; 
v___x_758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_758_, 0, v_a_753_);
lean_ctor_set(v___x_758_, 1, v___y_749_);
if (v_isShared_757_ == 0)
{
lean_ctor_set(v___x_756_, 0, v___x_758_);
v___x_760_ = v___x_756_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_761_; 
v_reuseFailAlloc_761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_761_, 0, v___x_758_);
lean_ctor_set(v_reuseFailAlloc_761_, 1, v_a_754_);
v___x_760_ = v_reuseFailAlloc_761_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
return v___x_760_;
}
}
}
else
{
lean_object* v_a_763_; lean_object* v_a_764_; lean_object* v___x_766_; uint8_t v_isShared_767_; uint8_t v_isSharedCheck_771_; 
lean_dec_ref(v___y_749_);
v_a_763_ = lean_ctor_get(v___x_752_, 0);
v_a_764_ = lean_ctor_get(v___x_752_, 1);
v_isSharedCheck_771_ = !lean_is_exclusive(v___x_752_);
if (v_isSharedCheck_771_ == 0)
{
v___x_766_ = v___x_752_;
v_isShared_767_ = v_isSharedCheck_771_;
goto v_resetjp_765_;
}
else
{
lean_inc(v_a_764_);
lean_inc(v_a_763_);
lean_dec(v___x_752_);
v___x_766_ = lean_box(0);
v_isShared_767_ = v_isSharedCheck_771_;
goto v_resetjp_765_;
}
v_resetjp_765_:
{
lean_object* v___x_769_; 
if (v_isShared_767_ == 0)
{
v___x_769_ = v___x_766_;
goto v_reusejp_768_;
}
else
{
lean_object* v_reuseFailAlloc_770_; 
v_reuseFailAlloc_770_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_770_, 0, v_a_763_);
lean_ctor_set(v_reuseFailAlloc_770_, 1, v_a_764_);
v___x_769_ = v_reuseFailAlloc_770_;
goto v_reusejp_768_;
}
v_reusejp_768_:
{
return v___x_769_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9___boxed(lean_object* v_x_805_, lean_object* v_t_806_, lean_object* v_v_807_, lean_object* v_b_808_, lean_object* v_nondep_809_, lean_object* v___y_810_, lean_object* v___y_811_, lean_object* v___y_812_, lean_object* v___y_813_){
_start:
{
uint8_t v_nondep_boxed_814_; uint8_t v___y_26358__boxed_815_; lean_object* v_res_816_; 
v_nondep_boxed_814_ = lean_unbox(v_nondep_809_);
v___y_26358__boxed_815_ = lean_unbox(v___y_811_);
v_res_816_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9(v_x_805_, v_t_806_, v_v_807_, v_b_808_, v_nondep_boxed_814_, v___y_810_, v___y_26358__boxed_815_, v___y_812_, v___y_813_);
lean_dec_ref(v___y_812_);
return v_res_816_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__6(lean_object* v_f_817_, lean_object* v_a_818_, lean_object* v___y_819_, uint8_t v___y_820_, lean_object* v___y_821_, lean_object* v___y_822_){
_start:
{
lean_object* v___y_824_; lean_object* v___y_825_; 
if (v___y_820_ == 0)
{
v___y_824_ = v___y_819_;
v___y_825_ = v___y_822_;
goto v___jp_823_;
}
else
{
lean_object* v___x_847_; 
v___x_847_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_f_817_, v___y_820_, v___y_821_, v___y_822_);
if (lean_obj_tag(v___x_847_) == 0)
{
lean_object* v_a_848_; lean_object* v___x_849_; 
v_a_848_ = lean_ctor_get(v___x_847_, 1);
lean_inc(v_a_848_);
lean_dec_ref_known(v___x_847_, 2);
v___x_849_ = l_Lean_Meta_Sym_Internal_Builder_assertShared(v_a_818_, v___y_820_, v___y_821_, v_a_848_);
if (lean_obj_tag(v___x_849_) == 0)
{
lean_object* v_a_850_; 
v_a_850_ = lean_ctor_get(v___x_849_, 1);
lean_inc(v_a_850_);
lean_dec_ref_known(v___x_849_, 2);
v___y_824_ = v___y_819_;
v___y_825_ = v_a_850_;
goto v___jp_823_;
}
else
{
lean_object* v_a_851_; lean_object* v_a_852_; lean_object* v___x_854_; uint8_t v_isShared_855_; uint8_t v_isSharedCheck_859_; 
lean_dec_ref(v___y_819_);
lean_dec_ref(v_a_818_);
lean_dec_ref(v_f_817_);
v_a_851_ = lean_ctor_get(v___x_849_, 0);
v_a_852_ = lean_ctor_get(v___x_849_, 1);
v_isSharedCheck_859_ = !lean_is_exclusive(v___x_849_);
if (v_isSharedCheck_859_ == 0)
{
v___x_854_ = v___x_849_;
v_isShared_855_ = v_isSharedCheck_859_;
goto v_resetjp_853_;
}
else
{
lean_inc(v_a_852_);
lean_inc(v_a_851_);
lean_dec(v___x_849_);
v___x_854_ = lean_box(0);
v_isShared_855_ = v_isSharedCheck_859_;
goto v_resetjp_853_;
}
v_resetjp_853_:
{
lean_object* v___x_857_; 
if (v_isShared_855_ == 0)
{
v___x_857_ = v___x_854_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v_a_851_);
lean_ctor_set(v_reuseFailAlloc_858_, 1, v_a_852_);
v___x_857_ = v_reuseFailAlloc_858_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
return v___x_857_;
}
}
}
}
else
{
lean_object* v_a_860_; lean_object* v_a_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_868_; 
lean_dec_ref(v___y_819_);
lean_dec_ref(v_a_818_);
lean_dec_ref(v_f_817_);
v_a_860_ = lean_ctor_get(v___x_847_, 0);
v_a_861_ = lean_ctor_get(v___x_847_, 1);
v_isSharedCheck_868_ = !lean_is_exclusive(v___x_847_);
if (v_isSharedCheck_868_ == 0)
{
v___x_863_ = v___x_847_;
v_isShared_864_ = v_isSharedCheck_868_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_a_861_);
lean_inc(v_a_860_);
lean_dec(v___x_847_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_868_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v___x_866_; 
if (v_isShared_864_ == 0)
{
v___x_866_ = v___x_863_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_867_; 
v_reuseFailAlloc_867_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v_a_860_);
lean_ctor_set(v_reuseFailAlloc_867_, 1, v_a_861_);
v___x_866_ = v_reuseFailAlloc_867_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
return v___x_866_;
}
}
}
}
v___jp_823_:
{
lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_826_ = l_Lean_Expr_app___override(v_f_817_, v_a_818_);
v___x_827_ = l_Lean_Meta_Sym_Internal_Builder_share1___redArg(v___x_826_, v___y_825_);
if (lean_obj_tag(v___x_827_) == 0)
{
lean_object* v_a_828_; lean_object* v_a_829_; lean_object* v___x_831_; uint8_t v_isShared_832_; uint8_t v_isSharedCheck_837_; 
v_a_828_ = lean_ctor_get(v___x_827_, 0);
v_a_829_ = lean_ctor_get(v___x_827_, 1);
v_isSharedCheck_837_ = !lean_is_exclusive(v___x_827_);
if (v_isSharedCheck_837_ == 0)
{
v___x_831_ = v___x_827_;
v_isShared_832_ = v_isSharedCheck_837_;
goto v_resetjp_830_;
}
else
{
lean_inc(v_a_829_);
lean_inc(v_a_828_);
lean_dec(v___x_827_);
v___x_831_ = lean_box(0);
v_isShared_832_ = v_isSharedCheck_837_;
goto v_resetjp_830_;
}
v_resetjp_830_:
{
lean_object* v___x_833_; lean_object* v___x_835_; 
v___x_833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_833_, 0, v_a_828_);
lean_ctor_set(v___x_833_, 1, v___y_824_);
if (v_isShared_832_ == 0)
{
lean_ctor_set(v___x_831_, 0, v___x_833_);
v___x_835_ = v___x_831_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v___x_833_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v_a_829_);
v___x_835_ = v_reuseFailAlloc_836_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
return v___x_835_;
}
}
}
else
{
lean_object* v_a_838_; lean_object* v_a_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_846_; 
lean_dec_ref(v___y_824_);
v_a_838_ = lean_ctor_get(v___x_827_, 0);
v_a_839_ = lean_ctor_get(v___x_827_, 1);
v_isSharedCheck_846_ = !lean_is_exclusive(v___x_827_);
if (v_isSharedCheck_846_ == 0)
{
v___x_841_ = v___x_827_;
v_isShared_842_ = v_isSharedCheck_846_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_a_839_);
lean_inc(v_a_838_);
lean_dec(v___x_827_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_846_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___x_844_; 
if (v_isShared_842_ == 0)
{
v___x_844_ = v___x_841_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v_a_838_);
lean_ctor_set(v_reuseFailAlloc_845_, 1, v_a_839_);
v___x_844_ = v_reuseFailAlloc_845_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
return v___x_844_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__6___boxed(lean_object* v_f_869_, lean_object* v_a_870_, lean_object* v___y_871_, lean_object* v___y_872_, lean_object* v___y_873_, lean_object* v___y_874_){
_start:
{
uint8_t v___y_26487__boxed_875_; lean_object* v_res_876_; 
v___y_26487__boxed_875_ = lean_unbox(v___y_872_);
v_res_876_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__6(v_f_869_, v_a_870_, v___y_871_, v___y_26487__boxed_875_, v___y_873_, v___y_874_);
lean_dec_ref(v___y_873_);
return v_res_876_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__3(void){
_start:
{
lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; 
v___x_880_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__2));
v___x_881_ = lean_unsigned_to_nat(67u);
v___x_882_ = lean_unsigned_to_nat(35u);
v___x_883_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__1));
v___x_884_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__0));
v___x_885_ = l_mkPanicMessageWithDecl(v___x_884_, v___x_883_, v___x_882_, v___x_881_, v___x_880_);
return v___x_885_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4(lean_object* v_minIndex_886_, lean_object* v___x_887_, lean_object* v___x_888_, lean_object* v_start_889_, lean_object* v_xs_890_, lean_object* v___x_891_, lean_object* v_e_892_, lean_object* v_offset_893_, lean_object* v_a_894_, uint8_t v_a_895_, lean_object* v_a_896_, lean_object* v_a_897_){
_start:
{
switch(lean_obj_tag(v_e_892_))
{
case 5:
{
lean_object* v_fn_898_; lean_object* v_arg_899_; lean_object* v___x_900_; 
v_fn_898_ = lean_ctor_get(v_e_892_, 0);
v_arg_899_ = lean_ctor_get(v_e_892_, 1);
lean_inc(v_offset_893_);
lean_inc_ref(v_fn_898_);
lean_inc_ref(v___x_887_);
v___x_900_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_fn_898_, v_offset_893_, v_a_894_, v_a_895_, v_a_896_, v_a_897_);
if (lean_obj_tag(v___x_900_) == 0)
{
lean_object* v_a_901_; lean_object* v_a_902_; lean_object* v_fst_903_; lean_object* v_snd_904_; lean_object* v___x_905_; 
v_a_901_ = lean_ctor_get(v___x_900_, 0);
lean_inc(v_a_901_);
v_a_902_ = lean_ctor_get(v___x_900_, 1);
lean_inc(v_a_902_);
lean_dec_ref_known(v___x_900_, 2);
v_fst_903_ = lean_ctor_get(v_a_901_, 0);
lean_inc(v_fst_903_);
v_snd_904_ = lean_ctor_get(v_a_901_, 1);
lean_inc(v_snd_904_);
lean_dec(v_a_901_);
lean_inc_ref(v_arg_899_);
v___x_905_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_arg_899_, v_offset_893_, v_snd_904_, v_a_895_, v_a_896_, v_a_902_);
if (lean_obj_tag(v___x_905_) == 0)
{
lean_object* v_a_906_; lean_object* v_a_907_; lean_object* v___x_909_; uint8_t v_isShared_910_; uint8_t v_isSharedCheck_931_; 
v_a_906_ = lean_ctor_get(v___x_905_, 0);
v_a_907_ = lean_ctor_get(v___x_905_, 1);
v_isSharedCheck_931_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_931_ == 0)
{
v___x_909_ = v___x_905_;
v_isShared_910_ = v_isSharedCheck_931_;
goto v_resetjp_908_;
}
else
{
lean_inc(v_a_907_);
lean_inc(v_a_906_);
lean_dec(v___x_905_);
v___x_909_ = lean_box(0);
v_isShared_910_ = v_isSharedCheck_931_;
goto v_resetjp_908_;
}
v_resetjp_908_:
{
lean_object* v_fst_911_; lean_object* v_snd_912_; lean_object* v___x_914_; uint8_t v_isShared_915_; uint8_t v_isSharedCheck_930_; 
v_fst_911_ = lean_ctor_get(v_a_906_, 0);
v_snd_912_ = lean_ctor_get(v_a_906_, 1);
v_isSharedCheck_930_ = !lean_is_exclusive(v_a_906_);
if (v_isSharedCheck_930_ == 0)
{
v___x_914_ = v_a_906_;
v_isShared_915_ = v_isSharedCheck_930_;
goto v_resetjp_913_;
}
else
{
lean_inc(v_snd_912_);
lean_inc(v_fst_911_);
lean_dec(v_a_906_);
v___x_914_ = lean_box(0);
v_isShared_915_ = v_isSharedCheck_930_;
goto v_resetjp_913_;
}
v_resetjp_913_:
{
size_t v___x_916_; size_t v___x_917_; uint8_t v___x_918_; 
v___x_916_ = lean_ptr_addr(v_fn_898_);
v___x_917_ = lean_ptr_addr(v_fst_903_);
v___x_918_ = lean_usize_dec_eq(v___x_916_, v___x_917_);
if (v___x_918_ == 0)
{
lean_object* v___x_919_; 
lean_del_object(v___x_914_);
lean_del_object(v___x_909_);
lean_dec_ref_known(v_e_892_, 2);
v___x_919_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__6(v_fst_903_, v_fst_911_, v_snd_912_, v_a_895_, v_a_896_, v_a_907_);
return v___x_919_;
}
else
{
size_t v___x_920_; size_t v___x_921_; uint8_t v___x_922_; 
v___x_920_ = lean_ptr_addr(v_arg_899_);
v___x_921_ = lean_ptr_addr(v_fst_911_);
v___x_922_ = lean_usize_dec_eq(v___x_920_, v___x_921_);
if (v___x_922_ == 0)
{
lean_object* v___x_923_; 
lean_del_object(v___x_914_);
lean_del_object(v___x_909_);
lean_dec_ref_known(v_e_892_, 2);
v___x_923_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__6(v_fst_903_, v_fst_911_, v_snd_912_, v_a_895_, v_a_896_, v_a_907_);
return v___x_923_;
}
else
{
lean_object* v___x_925_; 
lean_dec(v_fst_911_);
lean_dec(v_fst_903_);
if (v_isShared_915_ == 0)
{
lean_ctor_set(v___x_914_, 0, v_e_892_);
v___x_925_ = v___x_914_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v_e_892_);
lean_ctor_set(v_reuseFailAlloc_929_, 1, v_snd_912_);
v___x_925_ = v_reuseFailAlloc_929_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
lean_object* v___x_927_; 
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 0, v___x_925_);
v___x_927_ = v___x_909_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v___x_925_);
lean_ctor_set(v_reuseFailAlloc_928_, 1, v_a_907_);
v___x_927_ = v_reuseFailAlloc_928_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
return v___x_927_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_903_);
lean_dec_ref_known(v_e_892_, 2);
return v___x_905_;
}
}
else
{
lean_dec_ref_known(v_e_892_, 2);
lean_dec(v_offset_893_);
lean_dec_ref(v___x_887_);
return v___x_900_;
}
}
case 6:
{
lean_object* v_binderName_932_; lean_object* v_binderType_933_; lean_object* v_body_934_; uint8_t v_binderInfo_935_; lean_object* v___x_936_; 
v_binderName_932_ = lean_ctor_get(v_e_892_, 0);
v_binderType_933_ = lean_ctor_get(v_e_892_, 1);
v_body_934_ = lean_ctor_get(v_e_892_, 2);
v_binderInfo_935_ = lean_ctor_get_uint8(v_e_892_, sizeof(void*)*3 + 8);
lean_inc(v_offset_893_);
lean_inc_ref(v_binderType_933_);
lean_inc_ref(v___x_887_);
v___x_936_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_binderType_933_, v_offset_893_, v_a_894_, v_a_895_, v_a_896_, v_a_897_);
if (lean_obj_tag(v___x_936_) == 0)
{
lean_object* v_a_937_; lean_object* v_a_938_; lean_object* v_fst_939_; lean_object* v_snd_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; 
v_a_937_ = lean_ctor_get(v___x_936_, 0);
lean_inc(v_a_937_);
v_a_938_ = lean_ctor_get(v___x_936_, 1);
lean_inc(v_a_938_);
lean_dec_ref_known(v___x_936_, 2);
v_fst_939_ = lean_ctor_get(v_a_937_, 0);
lean_inc(v_fst_939_);
v_snd_940_ = lean_ctor_get(v_a_937_, 1);
lean_inc(v_snd_940_);
lean_dec(v_a_937_);
v___x_941_ = lean_unsigned_to_nat(1u);
v___x_942_ = lean_nat_add(v_offset_893_, v___x_941_);
lean_dec(v_offset_893_);
lean_inc_ref(v_body_934_);
v___x_943_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_body_934_, v___x_942_, v_snd_940_, v_a_895_, v_a_896_, v_a_938_);
if (lean_obj_tag(v___x_943_) == 0)
{
lean_object* v_a_944_; lean_object* v_a_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_969_; 
v_a_944_ = lean_ctor_get(v___x_943_, 0);
v_a_945_ = lean_ctor_get(v___x_943_, 1);
v_isSharedCheck_969_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_969_ == 0)
{
v___x_947_ = v___x_943_;
v_isShared_948_ = v_isSharedCheck_969_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_a_945_);
lean_inc(v_a_944_);
lean_dec(v___x_943_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_969_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
lean_object* v_fst_949_; lean_object* v_snd_950_; lean_object* v___x_952_; uint8_t v_isShared_953_; uint8_t v_isSharedCheck_968_; 
v_fst_949_ = lean_ctor_get(v_a_944_, 0);
v_snd_950_ = lean_ctor_get(v_a_944_, 1);
v_isSharedCheck_968_ = !lean_is_exclusive(v_a_944_);
if (v_isSharedCheck_968_ == 0)
{
v___x_952_ = v_a_944_;
v_isShared_953_ = v_isSharedCheck_968_;
goto v_resetjp_951_;
}
else
{
lean_inc(v_snd_950_);
lean_inc(v_fst_949_);
lean_dec(v_a_944_);
v___x_952_ = lean_box(0);
v_isShared_953_ = v_isSharedCheck_968_;
goto v_resetjp_951_;
}
v_resetjp_951_:
{
size_t v___x_954_; size_t v___x_955_; uint8_t v___x_956_; 
v___x_954_ = lean_ptr_addr(v_binderType_933_);
v___x_955_ = lean_ptr_addr(v_fst_939_);
v___x_956_ = lean_usize_dec_eq(v___x_954_, v___x_955_);
if (v___x_956_ == 0)
{
lean_object* v___x_957_; 
lean_inc(v_binderName_932_);
lean_del_object(v___x_952_);
lean_del_object(v___x_947_);
lean_dec_ref_known(v_e_892_, 3);
v___x_957_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__7(v_binderName_932_, v_binderInfo_935_, v_fst_939_, v_fst_949_, v_snd_950_, v_a_895_, v_a_896_, v_a_945_);
return v___x_957_;
}
else
{
size_t v___x_958_; size_t v___x_959_; uint8_t v___x_960_; 
v___x_958_ = lean_ptr_addr(v_body_934_);
v___x_959_ = lean_ptr_addr(v_fst_949_);
v___x_960_ = lean_usize_dec_eq(v___x_958_, v___x_959_);
if (v___x_960_ == 0)
{
lean_object* v___x_961_; 
lean_inc(v_binderName_932_);
lean_del_object(v___x_952_);
lean_del_object(v___x_947_);
lean_dec_ref_known(v_e_892_, 3);
v___x_961_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__7(v_binderName_932_, v_binderInfo_935_, v_fst_939_, v_fst_949_, v_snd_950_, v_a_895_, v_a_896_, v_a_945_);
return v___x_961_;
}
else
{
lean_object* v___x_963_; 
lean_dec(v_fst_949_);
lean_dec(v_fst_939_);
if (v_isShared_953_ == 0)
{
lean_ctor_set(v___x_952_, 0, v_e_892_);
v___x_963_ = v___x_952_;
goto v_reusejp_962_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_e_892_);
lean_ctor_set(v_reuseFailAlloc_967_, 1, v_snd_950_);
v___x_963_ = v_reuseFailAlloc_967_;
goto v_reusejp_962_;
}
v_reusejp_962_:
{
lean_object* v___x_965_; 
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 0, v___x_963_);
v___x_965_ = v___x_947_;
goto v_reusejp_964_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v___x_963_);
lean_ctor_set(v_reuseFailAlloc_966_, 1, v_a_945_);
v___x_965_ = v_reuseFailAlloc_966_;
goto v_reusejp_964_;
}
v_reusejp_964_:
{
return v___x_965_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_939_);
lean_dec_ref_known(v_e_892_, 3);
return v___x_943_;
}
}
else
{
lean_dec_ref_known(v_e_892_, 3);
lean_dec(v_offset_893_);
lean_dec_ref(v___x_887_);
return v___x_936_;
}
}
case 7:
{
lean_object* v_binderName_970_; lean_object* v_binderType_971_; lean_object* v_body_972_; uint8_t v_binderInfo_973_; lean_object* v___x_974_; 
v_binderName_970_ = lean_ctor_get(v_e_892_, 0);
v_binderType_971_ = lean_ctor_get(v_e_892_, 1);
v_body_972_ = lean_ctor_get(v_e_892_, 2);
v_binderInfo_973_ = lean_ctor_get_uint8(v_e_892_, sizeof(void*)*3 + 8);
lean_inc(v_offset_893_);
lean_inc_ref(v_binderType_971_);
lean_inc_ref(v___x_887_);
v___x_974_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_binderType_971_, v_offset_893_, v_a_894_, v_a_895_, v_a_896_, v_a_897_);
if (lean_obj_tag(v___x_974_) == 0)
{
lean_object* v_a_975_; lean_object* v_a_976_; lean_object* v_fst_977_; lean_object* v_snd_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v_a_975_ = lean_ctor_get(v___x_974_, 0);
lean_inc(v_a_975_);
v_a_976_ = lean_ctor_get(v___x_974_, 1);
lean_inc(v_a_976_);
lean_dec_ref_known(v___x_974_, 2);
v_fst_977_ = lean_ctor_get(v_a_975_, 0);
lean_inc(v_fst_977_);
v_snd_978_ = lean_ctor_get(v_a_975_, 1);
lean_inc(v_snd_978_);
lean_dec(v_a_975_);
v___x_979_ = lean_unsigned_to_nat(1u);
v___x_980_ = lean_nat_add(v_offset_893_, v___x_979_);
lean_dec(v_offset_893_);
lean_inc_ref(v_body_972_);
v___x_981_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_body_972_, v___x_980_, v_snd_978_, v_a_895_, v_a_896_, v_a_976_);
if (lean_obj_tag(v___x_981_) == 0)
{
lean_object* v_a_982_; lean_object* v_a_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_1007_; 
v_a_982_ = lean_ctor_get(v___x_981_, 0);
v_a_983_ = lean_ctor_get(v___x_981_, 1);
v_isSharedCheck_1007_ = !lean_is_exclusive(v___x_981_);
if (v_isSharedCheck_1007_ == 0)
{
v___x_985_ = v___x_981_;
v_isShared_986_ = v_isSharedCheck_1007_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_a_983_);
lean_inc(v_a_982_);
lean_dec(v___x_981_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_1007_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v_fst_987_; lean_object* v_snd_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_1006_; 
v_fst_987_ = lean_ctor_get(v_a_982_, 0);
v_snd_988_ = lean_ctor_get(v_a_982_, 1);
v_isSharedCheck_1006_ = !lean_is_exclusive(v_a_982_);
if (v_isSharedCheck_1006_ == 0)
{
v___x_990_ = v_a_982_;
v_isShared_991_ = v_isSharedCheck_1006_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_snd_988_);
lean_inc(v_fst_987_);
lean_dec(v_a_982_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_1006_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
size_t v___x_992_; size_t v___x_993_; uint8_t v___x_994_; 
v___x_992_ = lean_ptr_addr(v_binderType_971_);
v___x_993_ = lean_ptr_addr(v_fst_977_);
v___x_994_ = lean_usize_dec_eq(v___x_992_, v___x_993_);
if (v___x_994_ == 0)
{
lean_object* v___x_995_; 
lean_inc(v_binderName_970_);
lean_del_object(v___x_990_);
lean_del_object(v___x_985_);
lean_dec_ref_known(v_e_892_, 3);
v___x_995_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__8(v_binderName_970_, v_binderInfo_973_, v_fst_977_, v_fst_987_, v_snd_988_, v_a_895_, v_a_896_, v_a_983_);
return v___x_995_;
}
else
{
size_t v___x_996_; size_t v___x_997_; uint8_t v___x_998_; 
v___x_996_ = lean_ptr_addr(v_body_972_);
v___x_997_ = lean_ptr_addr(v_fst_987_);
v___x_998_ = lean_usize_dec_eq(v___x_996_, v___x_997_);
if (v___x_998_ == 0)
{
lean_object* v___x_999_; 
lean_inc(v_binderName_970_);
lean_del_object(v___x_990_);
lean_del_object(v___x_985_);
lean_dec_ref_known(v_e_892_, 3);
v___x_999_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__8(v_binderName_970_, v_binderInfo_973_, v_fst_977_, v_fst_987_, v_snd_988_, v_a_895_, v_a_896_, v_a_983_);
return v___x_999_;
}
else
{
lean_object* v___x_1001_; 
lean_dec(v_fst_987_);
lean_dec(v_fst_977_);
if (v_isShared_991_ == 0)
{
lean_ctor_set(v___x_990_, 0, v_e_892_);
v___x_1001_ = v___x_990_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1005_; 
v_reuseFailAlloc_1005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1005_, 0, v_e_892_);
lean_ctor_set(v_reuseFailAlloc_1005_, 1, v_snd_988_);
v___x_1001_ = v_reuseFailAlloc_1005_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
lean_object* v___x_1003_; 
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 0, v___x_1001_);
v___x_1003_ = v___x_985_;
goto v_reusejp_1002_;
}
else
{
lean_object* v_reuseFailAlloc_1004_; 
v_reuseFailAlloc_1004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1004_, 0, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1004_, 1, v_a_983_);
v___x_1003_ = v_reuseFailAlloc_1004_;
goto v_reusejp_1002_;
}
v_reusejp_1002_:
{
return v___x_1003_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_977_);
lean_dec_ref_known(v_e_892_, 3);
return v___x_981_;
}
}
else
{
lean_dec_ref_known(v_e_892_, 3);
lean_dec(v_offset_893_);
lean_dec_ref(v___x_887_);
return v___x_974_;
}
}
case 8:
{
lean_object* v_declName_1008_; lean_object* v_type_1009_; lean_object* v_value_1010_; lean_object* v_body_1011_; uint8_t v_nondep_1012_; lean_object* v___x_1013_; 
v_declName_1008_ = lean_ctor_get(v_e_892_, 0);
v_type_1009_ = lean_ctor_get(v_e_892_, 1);
v_value_1010_ = lean_ctor_get(v_e_892_, 2);
v_body_1011_ = lean_ctor_get(v_e_892_, 3);
v_nondep_1012_ = lean_ctor_get_uint8(v_e_892_, sizeof(void*)*4 + 8);
lean_inc(v_offset_893_);
lean_inc_ref(v_type_1009_);
lean_inc_ref(v___x_887_);
v___x_1013_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_type_1009_, v_offset_893_, v_a_894_, v_a_895_, v_a_896_, v_a_897_);
if (lean_obj_tag(v___x_1013_) == 0)
{
lean_object* v_a_1014_; lean_object* v_a_1015_; lean_object* v_fst_1016_; lean_object* v_snd_1017_; lean_object* v___x_1018_; 
v_a_1014_ = lean_ctor_get(v___x_1013_, 0);
lean_inc(v_a_1014_);
v_a_1015_ = lean_ctor_get(v___x_1013_, 1);
lean_inc(v_a_1015_);
lean_dec_ref_known(v___x_1013_, 2);
v_fst_1016_ = lean_ctor_get(v_a_1014_, 0);
lean_inc(v_fst_1016_);
v_snd_1017_ = lean_ctor_get(v_a_1014_, 1);
lean_inc(v_snd_1017_);
lean_dec(v_a_1014_);
lean_inc(v_offset_893_);
lean_inc_ref(v_value_1010_);
lean_inc_ref(v___x_887_);
v___x_1018_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_value_1010_, v_offset_893_, v_snd_1017_, v_a_895_, v_a_896_, v_a_1015_);
if (lean_obj_tag(v___x_1018_) == 0)
{
lean_object* v_a_1019_; lean_object* v_a_1020_; lean_object* v_fst_1021_; lean_object* v_snd_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; 
v_a_1019_ = lean_ctor_get(v___x_1018_, 0);
lean_inc(v_a_1019_);
v_a_1020_ = lean_ctor_get(v___x_1018_, 1);
lean_inc(v_a_1020_);
lean_dec_ref_known(v___x_1018_, 2);
v_fst_1021_ = lean_ctor_get(v_a_1019_, 0);
lean_inc(v_fst_1021_);
v_snd_1022_ = lean_ctor_get(v_a_1019_, 1);
lean_inc(v_snd_1022_);
lean_dec(v_a_1019_);
v___x_1023_ = lean_unsigned_to_nat(1u);
v___x_1024_ = lean_nat_add(v_offset_893_, v___x_1023_);
lean_dec(v_offset_893_);
lean_inc_ref(v_body_1011_);
v___x_1025_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_body_1011_, v___x_1024_, v_snd_1022_, v_a_895_, v_a_896_, v_a_1020_);
if (lean_obj_tag(v___x_1025_) == 0)
{
lean_object* v_a_1026_; lean_object* v_a_1027_; lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1055_; 
v_a_1026_ = lean_ctor_get(v___x_1025_, 0);
v_a_1027_ = lean_ctor_get(v___x_1025_, 1);
v_isSharedCheck_1055_ = !lean_is_exclusive(v___x_1025_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1029_ = v___x_1025_;
v_isShared_1030_ = v_isSharedCheck_1055_;
goto v_resetjp_1028_;
}
else
{
lean_inc(v_a_1027_);
lean_inc(v_a_1026_);
lean_dec(v___x_1025_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1055_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v_fst_1031_; lean_object* v_snd_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1054_; 
v_fst_1031_ = lean_ctor_get(v_a_1026_, 0);
v_snd_1032_ = lean_ctor_get(v_a_1026_, 1);
v_isSharedCheck_1054_ = !lean_is_exclusive(v_a_1026_);
if (v_isSharedCheck_1054_ == 0)
{
v___x_1034_ = v_a_1026_;
v_isShared_1035_ = v_isSharedCheck_1054_;
goto v_resetjp_1033_;
}
else
{
lean_inc(v_snd_1032_);
lean_inc(v_fst_1031_);
lean_dec(v_a_1026_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1054_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
size_t v___x_1036_; size_t v___x_1037_; uint8_t v___x_1038_; 
v___x_1036_ = lean_ptr_addr(v_type_1009_);
v___x_1037_ = lean_ptr_addr(v_fst_1016_);
v___x_1038_ = lean_usize_dec_eq(v___x_1036_, v___x_1037_);
if (v___x_1038_ == 0)
{
lean_object* v___x_1039_; 
lean_inc(v_declName_1008_);
lean_del_object(v___x_1034_);
lean_del_object(v___x_1029_);
lean_dec_ref_known(v_e_892_, 4);
v___x_1039_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9(v_declName_1008_, v_fst_1016_, v_fst_1021_, v_fst_1031_, v_nondep_1012_, v_snd_1032_, v_a_895_, v_a_896_, v_a_1027_);
return v___x_1039_;
}
else
{
size_t v___x_1040_; size_t v___x_1041_; uint8_t v___x_1042_; 
v___x_1040_ = lean_ptr_addr(v_value_1010_);
v___x_1041_ = lean_ptr_addr(v_fst_1021_);
v___x_1042_ = lean_usize_dec_eq(v___x_1040_, v___x_1041_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1043_; 
lean_inc(v_declName_1008_);
lean_del_object(v___x_1034_);
lean_del_object(v___x_1029_);
lean_dec_ref_known(v_e_892_, 4);
v___x_1043_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9(v_declName_1008_, v_fst_1016_, v_fst_1021_, v_fst_1031_, v_nondep_1012_, v_snd_1032_, v_a_895_, v_a_896_, v_a_1027_);
return v___x_1043_;
}
else
{
size_t v___x_1044_; size_t v___x_1045_; uint8_t v___x_1046_; 
v___x_1044_ = lean_ptr_addr(v_body_1011_);
v___x_1045_ = lean_ptr_addr(v_fst_1031_);
v___x_1046_ = lean_usize_dec_eq(v___x_1044_, v___x_1045_);
if (v___x_1046_ == 0)
{
lean_object* v___x_1047_; 
lean_inc(v_declName_1008_);
lean_del_object(v___x_1034_);
lean_del_object(v___x_1029_);
lean_dec_ref_known(v_e_892_, 4);
v___x_1047_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9(v_declName_1008_, v_fst_1016_, v_fst_1021_, v_fst_1031_, v_nondep_1012_, v_snd_1032_, v_a_895_, v_a_896_, v_a_1027_);
return v___x_1047_;
}
else
{
lean_object* v___x_1049_; 
lean_dec(v_fst_1031_);
lean_dec(v_fst_1021_);
lean_dec(v_fst_1016_);
if (v_isShared_1035_ == 0)
{
lean_ctor_set(v___x_1034_, 0, v_e_892_);
v___x_1049_ = v___x_1034_;
goto v_reusejp_1048_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v_e_892_);
lean_ctor_set(v_reuseFailAlloc_1053_, 1, v_snd_1032_);
v___x_1049_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1048_;
}
v_reusejp_1048_:
{
lean_object* v___x_1051_; 
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 0, v___x_1049_);
v___x_1051_ = v___x_1029_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1052_; 
v_reuseFailAlloc_1052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1052_, 0, v___x_1049_);
lean_ctor_set(v_reuseFailAlloc_1052_, 1, v_a_1027_);
v___x_1051_ = v_reuseFailAlloc_1052_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
return v___x_1051_;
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
lean_dec(v_fst_1021_);
lean_dec(v_fst_1016_);
lean_dec_ref_known(v_e_892_, 4);
return v___x_1025_;
}
}
else
{
lean_dec(v_fst_1016_);
lean_dec_ref_known(v_e_892_, 4);
lean_dec(v_offset_893_);
lean_dec_ref(v___x_887_);
return v___x_1018_;
}
}
else
{
lean_dec_ref_known(v_e_892_, 4);
lean_dec(v_offset_893_);
lean_dec_ref(v___x_887_);
return v___x_1013_;
}
}
case 10:
{
lean_object* v_data_1056_; lean_object* v_expr_1057_; lean_object* v___x_1058_; 
v_data_1056_ = lean_ctor_get(v_e_892_, 0);
v_expr_1057_ = lean_ctor_get(v_e_892_, 1);
lean_inc_ref(v_expr_1057_);
v___x_1058_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_expr_1057_, v_offset_893_, v_a_894_, v_a_895_, v_a_896_, v_a_897_);
if (lean_obj_tag(v___x_1058_) == 0)
{
lean_object* v_a_1059_; lean_object* v_a_1060_; lean_object* v___x_1062_; uint8_t v_isShared_1063_; uint8_t v_isSharedCheck_1080_; 
v_a_1059_ = lean_ctor_get(v___x_1058_, 0);
v_a_1060_ = lean_ctor_get(v___x_1058_, 1);
v_isSharedCheck_1080_ = !lean_is_exclusive(v___x_1058_);
if (v_isSharedCheck_1080_ == 0)
{
v___x_1062_ = v___x_1058_;
v_isShared_1063_ = v_isSharedCheck_1080_;
goto v_resetjp_1061_;
}
else
{
lean_inc(v_a_1060_);
lean_inc(v_a_1059_);
lean_dec(v___x_1058_);
v___x_1062_ = lean_box(0);
v_isShared_1063_ = v_isSharedCheck_1080_;
goto v_resetjp_1061_;
}
v_resetjp_1061_:
{
lean_object* v_fst_1064_; lean_object* v_snd_1065_; lean_object* v___x_1067_; uint8_t v_isShared_1068_; uint8_t v_isSharedCheck_1079_; 
v_fst_1064_ = lean_ctor_get(v_a_1059_, 0);
v_snd_1065_ = lean_ctor_get(v_a_1059_, 1);
v_isSharedCheck_1079_ = !lean_is_exclusive(v_a_1059_);
if (v_isSharedCheck_1079_ == 0)
{
v___x_1067_ = v_a_1059_;
v_isShared_1068_ = v_isSharedCheck_1079_;
goto v_resetjp_1066_;
}
else
{
lean_inc(v_snd_1065_);
lean_inc(v_fst_1064_);
lean_dec(v_a_1059_);
v___x_1067_ = lean_box(0);
v_isShared_1068_ = v_isSharedCheck_1079_;
goto v_resetjp_1066_;
}
v_resetjp_1066_:
{
size_t v___x_1069_; size_t v___x_1070_; uint8_t v___x_1071_; 
v___x_1069_ = lean_ptr_addr(v_expr_1057_);
v___x_1070_ = lean_ptr_addr(v_fst_1064_);
v___x_1071_ = lean_usize_dec_eq(v___x_1069_, v___x_1070_);
if (v___x_1071_ == 0)
{
lean_object* v___x_1072_; 
lean_inc(v_data_1056_);
lean_del_object(v___x_1067_);
lean_del_object(v___x_1062_);
lean_dec_ref_known(v_e_892_, 2);
v___x_1072_ = l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__10(v_data_1056_, v_fst_1064_, v_snd_1065_, v_a_895_, v_a_896_, v_a_1060_);
return v___x_1072_;
}
else
{
lean_object* v___x_1074_; 
lean_dec(v_fst_1064_);
if (v_isShared_1068_ == 0)
{
lean_ctor_set(v___x_1067_, 0, v_e_892_);
v___x_1074_ = v___x_1067_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v_e_892_);
lean_ctor_set(v_reuseFailAlloc_1078_, 1, v_snd_1065_);
v___x_1074_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
lean_object* v___x_1076_; 
if (v_isShared_1063_ == 0)
{
lean_ctor_set(v___x_1062_, 0, v___x_1074_);
v___x_1076_ = v___x_1062_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v___x_1074_);
lean_ctor_set(v_reuseFailAlloc_1077_, 1, v_a_1060_);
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
}
}
else
{
lean_dec_ref_known(v_e_892_, 2);
return v___x_1058_;
}
}
case 11:
{
lean_object* v_typeName_1081_; lean_object* v_idx_1082_; lean_object* v_struct_1083_; lean_object* v___x_1084_; 
v_typeName_1081_ = lean_ctor_get(v_e_892_, 0);
v_idx_1082_ = lean_ctor_get(v_e_892_, 1);
v_struct_1083_ = lean_ctor_get(v_e_892_, 2);
lean_inc_ref(v_struct_1083_);
v___x_1084_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_886_, v___x_887_, v___x_888_, v_start_889_, v_xs_890_, v___x_891_, v_struct_1083_, v_offset_893_, v_a_894_, v_a_895_, v_a_896_, v_a_897_);
if (lean_obj_tag(v___x_1084_) == 0)
{
lean_object* v_a_1085_; lean_object* v_a_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1106_; 
v_a_1085_ = lean_ctor_get(v___x_1084_, 0);
v_a_1086_ = lean_ctor_get(v___x_1084_, 1);
v_isSharedCheck_1106_ = !lean_is_exclusive(v___x_1084_);
if (v_isSharedCheck_1106_ == 0)
{
v___x_1088_ = v___x_1084_;
v_isShared_1089_ = v_isSharedCheck_1106_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_a_1086_);
lean_inc(v_a_1085_);
lean_dec(v___x_1084_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1106_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v_fst_1090_; lean_object* v_snd_1091_; lean_object* v___x_1093_; uint8_t v_isShared_1094_; uint8_t v_isSharedCheck_1105_; 
v_fst_1090_ = lean_ctor_get(v_a_1085_, 0);
v_snd_1091_ = lean_ctor_get(v_a_1085_, 1);
v_isSharedCheck_1105_ = !lean_is_exclusive(v_a_1085_);
if (v_isSharedCheck_1105_ == 0)
{
v___x_1093_ = v_a_1085_;
v_isShared_1094_ = v_isSharedCheck_1105_;
goto v_resetjp_1092_;
}
else
{
lean_inc(v_snd_1091_);
lean_inc(v_fst_1090_);
lean_dec(v_a_1085_);
v___x_1093_ = lean_box(0);
v_isShared_1094_ = v_isSharedCheck_1105_;
goto v_resetjp_1092_;
}
v_resetjp_1092_:
{
size_t v___x_1095_; size_t v___x_1096_; uint8_t v___x_1097_; 
v___x_1095_ = lean_ptr_addr(v_struct_1083_);
v___x_1096_ = lean_ptr_addr(v_fst_1090_);
v___x_1097_ = lean_usize_dec_eq(v___x_1095_, v___x_1096_);
if (v___x_1097_ == 0)
{
lean_object* v___x_1098_; 
lean_inc(v_idx_1082_);
lean_inc(v_typeName_1081_);
lean_del_object(v___x_1093_);
lean_del_object(v___x_1088_);
lean_dec_ref_known(v_e_892_, 3);
v___x_1098_ = l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__11(v_typeName_1081_, v_idx_1082_, v_fst_1090_, v_snd_1091_, v_a_895_, v_a_896_, v_a_1086_);
return v___x_1098_;
}
else
{
lean_object* v___x_1100_; 
lean_dec(v_fst_1090_);
if (v_isShared_1094_ == 0)
{
lean_ctor_set(v___x_1093_, 0, v_e_892_);
v___x_1100_ = v___x_1093_;
goto v_reusejp_1099_;
}
else
{
lean_object* v_reuseFailAlloc_1104_; 
v_reuseFailAlloc_1104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1104_, 0, v_e_892_);
lean_ctor_set(v_reuseFailAlloc_1104_, 1, v_snd_1091_);
v___x_1100_ = v_reuseFailAlloc_1104_;
goto v_reusejp_1099_;
}
v_reusejp_1099_:
{
lean_object* v___x_1102_; 
if (v_isShared_1089_ == 0)
{
lean_ctor_set(v___x_1088_, 0, v___x_1100_);
v___x_1102_ = v___x_1088_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1103_; 
v_reuseFailAlloc_1103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1103_, 0, v___x_1100_);
lean_ctor_set(v_reuseFailAlloc_1103_, 1, v_a_1086_);
v___x_1102_ = v_reuseFailAlloc_1103_;
goto v_reusejp_1101_;
}
v_reusejp_1101_:
{
return v___x_1102_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_892_, 3);
return v___x_1084_;
}
}
default: 
{
lean_object* v___x_1107_; lean_object* v___x_1108_; 
lean_dec(v_offset_893_);
lean_dec_ref(v_e_892_);
lean_dec_ref(v___x_887_);
v___x_1107_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__3, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__3_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__3);
v___x_1108_ = l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12(v___x_1107_, v_a_894_, v_a_895_, v_a_896_, v_a_897_);
return v___x_1108_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(lean_object* v_minIndex_1109_, lean_object* v___x_1110_, lean_object* v___x_1111_, lean_object* v_start_1112_, lean_object* v_xs_1113_, lean_object* v___x_1114_, lean_object* v_e_1115_, lean_object* v_offset_1116_, lean_object* v_a_1117_, uint8_t v_a_1118_, lean_object* v_a_1119_, lean_object* v_a_1120_){
_start:
{
lean_object* v_key_1121_; lean_object* v___x_1122_; 
lean_inc(v_offset_1116_);
lean_inc_ref(v_e_1115_);
v_key_1121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_key_1121_, 0, v_e_1115_);
lean_ctor_set(v_key_1121_, 1, v_offset_1116_);
v___x_1122_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___redArg(v_a_1117_, v_key_1121_);
if (lean_obj_tag(v___x_1122_) == 1)
{
lean_object* v_val_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
lean_dec_ref_known(v_key_1121_, 2);
lean_dec(v_offset_1116_);
lean_dec_ref(v_e_1115_);
lean_dec_ref(v___x_1110_);
v_val_1123_ = lean_ctor_get(v___x_1122_, 0);
lean_inc(v_val_1123_);
lean_dec_ref_known(v___x_1122_, 1);
v___x_1124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1124_, 0, v_val_1123_);
lean_ctor_set(v___x_1124_, 1, v_a_1117_);
v___x_1125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1125_, 0, v___x_1124_);
lean_ctor_set(v___x_1125_, 1, v_a_1120_);
return v___x_1125_;
}
else
{
lean_dec(v___x_1122_);
switch(lean_obj_tag(v_e_1115_))
{
case 1:
{
lean_object* v_fvarId_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; 
lean_dec_ref(v___x_1110_);
v_fvarId_1126_ = lean_ctor_get(v_e_1115_, 0);
v___x_1127_ = lean_unsigned_to_nat(0u);
v___x_1128_ = lean_unsigned_to_nat(1u);
v___x_1129_ = lean_nat_sub(v___x_1111_, v___x_1128_);
v___x_1130_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___redArg(v_start_1112_, v_xs_1113_, v_fvarId_1126_, v___x_1127_, v___x_1129_);
if (lean_obj_tag(v___x_1130_) == 1)
{
lean_object* v_val_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; 
lean_dec_ref_known(v_e_1115_, 1);
v_val_1131_ = lean_ctor_get(v___x_1130_, 0);
lean_inc(v_val_1131_);
lean_dec_ref_known(v___x_1130_, 1);
v___x_1132_ = lean_nat_add(v_offset_1116_, v_val_1131_);
lean_dec(v_val_1131_);
lean_dec(v_offset_1116_);
v___x_1133_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1___redArg(v___x_1132_, v_a_1120_);
if (lean_obj_tag(v___x_1133_) == 0)
{
lean_object* v_a_1134_; lean_object* v_a_1135_; lean_object* v___x_1136_; 
v_a_1134_ = lean_ctor_get(v___x_1133_, 0);
lean_inc(v_a_1134_);
v_a_1135_ = lean_ctor_get(v___x_1133_, 1);
lean_inc(v_a_1135_);
lean_dec_ref_known(v___x_1133_, 2);
v___x_1136_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_a_1134_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1135_);
return v___x_1136_;
}
else
{
lean_object* v_a_1137_; lean_object* v_a_1138_; lean_object* v___x_1140_; uint8_t v_isShared_1141_; uint8_t v_isSharedCheck_1145_; 
lean_dec_ref_known(v_key_1121_, 2);
lean_dec_ref(v_a_1117_);
v_a_1137_ = lean_ctor_get(v___x_1133_, 0);
v_a_1138_ = lean_ctor_get(v___x_1133_, 1);
v_isSharedCheck_1145_ = !lean_is_exclusive(v___x_1133_);
if (v_isSharedCheck_1145_ == 0)
{
v___x_1140_ = v___x_1133_;
v_isShared_1141_ = v_isSharedCheck_1145_;
goto v_resetjp_1139_;
}
else
{
lean_inc(v_a_1138_);
lean_inc(v_a_1137_);
lean_dec(v___x_1133_);
v___x_1140_ = lean_box(0);
v_isShared_1141_ = v_isSharedCheck_1145_;
goto v_resetjp_1139_;
}
v_resetjp_1139_:
{
lean_object* v___x_1143_; 
if (v_isShared_1141_ == 0)
{
v___x_1143_ = v___x_1140_;
goto v_reusejp_1142_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v_a_1137_);
lean_ctor_set(v_reuseFailAlloc_1144_, 1, v_a_1138_);
v___x_1143_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1142_;
}
v_reusejp_1142_:
{
return v___x_1143_;
}
}
}
}
else
{
lean_object* v___x_1146_; 
lean_dec(v___x_1130_);
lean_dec(v_offset_1116_);
v___x_1146_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_);
return v___x_1146_;
}
}
case 9:
{
lean_object* v___x_1147_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1147_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_);
return v___x_1147_;
}
case 2:
{
lean_object* v___x_1148_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1148_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_);
return v___x_1148_;
}
case 0:
{
lean_object* v___x_1149_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1149_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_);
return v___x_1149_;
}
case 4:
{
lean_object* v___x_1150_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1150_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_);
return v___x_1150_;
}
case 3:
{
lean_object* v___x_1151_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1151_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_);
return v___x_1151_;
}
default: 
{
uint8_t v___x_1152_; 
v___x_1152_ = l_Lean_Expr_hasFVar(v_e_1115_);
if (v___x_1152_ == 0)
{
lean_object* v___x_1153_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1153_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_);
return v___x_1153_;
}
else
{
lean_object* v_a_1155_; lean_object* v___x_1168_; 
v___x_1168_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg(v___x_1114_, v_e_1115_);
if (lean_obj_tag(v___x_1168_) == 1)
{
lean_object* v_val_1169_; lean_object* v___y_1171_; lean_object* v___y_1176_; 
v_val_1169_ = lean_ctor_get(v___x_1168_, 0);
lean_inc(v_val_1169_);
lean_dec_ref_known(v___x_1168_, 1);
if (lean_obj_tag(v_val_1169_) == 0)
{
lean_object* v___x_1181_; lean_object* v___x_1182_; 
v___x_1181_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1182_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__3(v___x_1181_);
v___y_1176_ = v___x_1182_;
goto v___jp_1175_;
}
else
{
lean_object* v_val_1183_; 
v_val_1183_ = lean_ctor_get(v_val_1169_, 0);
lean_inc(v_val_1183_);
lean_dec_ref_known(v_val_1169_, 1);
v___y_1176_ = v_val_1183_;
goto v___jp_1175_;
}
v___jp_1170_:
{
lean_object* v_maxIndex_1172_; uint8_t v___x_1173_; 
v_maxIndex_1172_ = l_Lean_LocalDecl_index(v___y_1171_);
lean_dec_ref(v___y_1171_);
v___x_1173_ = lean_nat_dec_lt(v_maxIndex_1172_, v_minIndex_1109_);
lean_dec(v_maxIndex_1172_);
if (v___x_1173_ == 0)
{
v_a_1155_ = v_a_1120_;
goto v___jp_1154_;
}
else
{
lean_object* v___x_1174_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1174_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_);
return v___x_1174_;
}
}
v___jp_1175_:
{
lean_object* v___x_1177_; 
lean_inc_ref(v___x_1110_);
v___x_1177_ = lean_local_ctx_find(v___x_1110_, v___y_1176_);
if (lean_obj_tag(v___x_1177_) == 0)
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1179_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__0(v___x_1178_);
v___y_1171_ = v___x_1179_;
goto v___jp_1170_;
}
else
{
lean_object* v_val_1180_; 
v_val_1180_ = lean_ctor_get(v___x_1177_, 0);
lean_inc(v_val_1180_);
lean_dec_ref_known(v___x_1177_, 1);
v___y_1171_ = v_val_1180_;
goto v___jp_1170_;
}
}
}
else
{
lean_dec(v___x_1168_);
v_a_1155_ = v_a_1120_;
goto v___jp_1154_;
}
v___jp_1154_:
{
switch(lean_obj_tag(v_e_1115_))
{
case 9:
{
lean_object* v___x_1156_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1156_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1155_);
return v___x_1156_;
}
case 2:
{
lean_object* v___x_1157_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1157_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1155_);
return v___x_1157_;
}
case 0:
{
lean_object* v___x_1158_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1158_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1155_);
return v___x_1158_;
}
case 1:
{
lean_object* v___x_1159_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1159_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1155_);
return v___x_1159_;
}
case 4:
{
lean_object* v___x_1160_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1160_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1155_);
return v___x_1160_;
}
case 3:
{
lean_object* v___x_1161_; 
lean_dec(v_offset_1116_);
lean_dec_ref(v___x_1110_);
v___x_1161_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_e_1115_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1155_);
return v___x_1161_;
}
default: 
{
lean_object* v___x_1162_; 
v___x_1162_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4(v_minIndex_1109_, v___x_1110_, v___x_1111_, v_start_1112_, v_xs_1113_, v___x_1114_, v_e_1115_, v_offset_1116_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1155_);
if (lean_obj_tag(v___x_1162_) == 0)
{
lean_object* v_a_1163_; lean_object* v_a_1164_; lean_object* v_fst_1165_; lean_object* v_snd_1166_; lean_object* v___x_1167_; 
v_a_1163_ = lean_ctor_get(v___x_1162_, 0);
lean_inc(v_a_1163_);
v_a_1164_ = lean_ctor_get(v___x_1162_, 1);
lean_inc(v_a_1164_);
lean_dec_ref_known(v___x_1162_, 2);
v_fst_1165_ = lean_ctor_get(v_a_1163_, 0);
lean_inc(v_fst_1165_);
v_snd_1166_ = lean_ctor_get(v_a_1163_, 1);
lean_inc(v_snd_1166_);
lean_dec(v_a_1163_);
v___x_1167_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1121_, v_fst_1165_, v_snd_1166_, v_a_1118_, v_a_1119_, v_a_1164_);
return v___x_1167_;
}
else
{
lean_dec_ref_known(v_key_1121_, 2);
return v___x_1162_;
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5___boxed(lean_object* v_minIndex_1184_, lean_object* v___x_1185_, lean_object* v___x_1186_, lean_object* v_start_1187_, lean_object* v_xs_1188_, lean_object* v___x_1189_, lean_object* v_e_1190_, lean_object* v_offset_1191_, lean_object* v_a_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_){
_start:
{
uint8_t v_a_boxed_1196_; lean_object* v_res_1197_; 
v_a_boxed_1196_ = lean_unbox(v_a_1193_);
v_res_1197_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5(v_minIndex_1184_, v___x_1185_, v___x_1186_, v_start_1187_, v_xs_1188_, v___x_1189_, v_e_1190_, v_offset_1191_, v_a_1192_, v_a_boxed_1196_, v_a_1194_, v_a_1195_);
lean_dec_ref(v_a_1194_);
lean_dec_ref(v___x_1189_);
lean_dec_ref(v_xs_1188_);
lean_dec(v_start_1187_);
lean_dec(v___x_1186_);
lean_dec(v_minIndex_1184_);
return v_res_1197_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___boxed(lean_object* v_minIndex_1198_, lean_object* v___x_1199_, lean_object* v___x_1200_, lean_object* v_start_1201_, lean_object* v_xs_1202_, lean_object* v___x_1203_, lean_object* v_e_1204_, lean_object* v_offset_1205_, lean_object* v_a_1206_, lean_object* v_a_1207_, lean_object* v_a_1208_, lean_object* v_a_1209_){
_start:
{
uint8_t v_a_boxed_1210_; lean_object* v_res_1211_; 
v_a_boxed_1210_ = lean_unbox(v_a_1207_);
v_res_1211_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4(v_minIndex_1198_, v___x_1199_, v___x_1200_, v_start_1201_, v_xs_1202_, v___x_1203_, v_e_1204_, v_offset_1205_, v_a_1206_, v_a_boxed_1210_, v_a_1208_, v_a_1209_);
lean_dec_ref(v_a_1208_);
lean_dec_ref(v___x_1203_);
lean_dec_ref(v_xs_1202_);
lean_dec(v_start_1201_);
lean_dec(v___x_1200_);
lean_dec(v_minIndex_1198_);
return v_res_1211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsRange___lam__0(lean_object* v_e_1212_, lean_object* v_lctx_1213_, lean_object* v___x_1214_, lean_object* v_start_1215_, lean_object* v_xs_1216_, lean_object* v_maxFVar_1217_, uint8_t v_debug_1218_, lean_object* v___x_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_){
_start:
{
lean_object* v___y_1223_; lean_object* v___y_1224_; lean_object* v___y_1254_; lean_object* v___y_1255_; lean_object* v___y_1256_; lean_object* v___y_1261_; lean_object* v___y_1262_; lean_object* v___y_1263_; lean_object* v___y_1269_; lean_object* v___x_1289_; 
lean_inc_ref(v_lctx_1213_);
v___x_1289_ = lean_local_ctx_find(v_lctx_1213_, v___x_1219_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1290_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1291_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__0(v___x_1290_);
v___y_1269_ = v___x_1291_;
goto v___jp_1268_;
}
else
{
lean_object* v_val_1292_; 
v_val_1292_ = lean_ctor_get(v___x_1289_, 0);
lean_inc(v_val_1292_);
lean_dec_ref_known(v___x_1289_, 1);
v___y_1269_ = v_val_1292_;
goto v___jp_1268_;
}
v___jp_1222_:
{
switch(lean_obj_tag(v_e_1212_))
{
case 9:
{
lean_object* v___x_1225_; 
lean_dec(v___y_1224_);
lean_dec(v___y_1223_);
lean_dec_ref(v_lctx_1213_);
v___x_1225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1225_, 0, v_e_1212_);
lean_ctor_set(v___x_1225_, 1, v___y_1221_);
return v___x_1225_;
}
case 2:
{
lean_object* v___x_1226_; 
lean_dec(v___y_1224_);
lean_dec(v___y_1223_);
lean_dec_ref(v_lctx_1213_);
v___x_1226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1226_, 0, v_e_1212_);
lean_ctor_set(v___x_1226_, 1, v___y_1221_);
return v___x_1226_;
}
case 0:
{
lean_object* v___x_1227_; 
lean_dec(v___y_1224_);
lean_dec(v___y_1223_);
lean_dec_ref(v_lctx_1213_);
v___x_1227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1227_, 0, v_e_1212_);
lean_ctor_set(v___x_1227_, 1, v___y_1221_);
return v___x_1227_;
}
case 1:
{
lean_object* v___x_1228_; 
lean_dec(v___y_1224_);
lean_dec(v___y_1223_);
lean_dec_ref(v_lctx_1213_);
v___x_1228_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1228_, 0, v_e_1212_);
lean_ctor_set(v___x_1228_, 1, v___y_1221_);
return v___x_1228_;
}
case 4:
{
lean_object* v___x_1229_; 
lean_dec(v___y_1224_);
lean_dec(v___y_1223_);
lean_dec_ref(v_lctx_1213_);
v___x_1229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1229_, 0, v_e_1212_);
lean_ctor_set(v___x_1229_, 1, v___y_1221_);
return v___x_1229_;
}
case 3:
{
lean_object* v___x_1230_; 
lean_dec(v___y_1224_);
lean_dec(v___y_1223_);
lean_dec_ref(v_lctx_1213_);
v___x_1230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1230_, 0, v_e_1212_);
lean_ctor_set(v___x_1230_, 1, v___y_1221_);
return v___x_1230_;
}
default: 
{
lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; 
v___x_1231_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2);
lean_inc(v___y_1224_);
v___x_1232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1232_, 0, v___y_1224_);
lean_ctor_set(v___x_1232_, 1, v___x_1231_);
v___x_1233_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4(v___y_1223_, v_lctx_1213_, v___x_1214_, v_start_1215_, v_xs_1216_, v_maxFVar_1217_, v_e_1212_, v___y_1224_, v___x_1232_, v_debug_1218_, v___y_1220_, v___y_1221_);
lean_dec(v___y_1223_);
if (lean_obj_tag(v___x_1233_) == 0)
{
lean_object* v_a_1234_; lean_object* v_a_1235_; lean_object* v___x_1237_; uint8_t v_isShared_1238_; uint8_t v_isSharedCheck_1243_; 
v_a_1234_ = lean_ctor_get(v___x_1233_, 0);
v_a_1235_ = lean_ctor_get(v___x_1233_, 1);
v_isSharedCheck_1243_ = !lean_is_exclusive(v___x_1233_);
if (v_isSharedCheck_1243_ == 0)
{
v___x_1237_ = v___x_1233_;
v_isShared_1238_ = v_isSharedCheck_1243_;
goto v_resetjp_1236_;
}
else
{
lean_inc(v_a_1235_);
lean_inc(v_a_1234_);
lean_dec(v___x_1233_);
v___x_1237_ = lean_box(0);
v_isShared_1238_ = v_isSharedCheck_1243_;
goto v_resetjp_1236_;
}
v_resetjp_1236_:
{
lean_object* v_fst_1239_; lean_object* v___x_1241_; 
v_fst_1239_ = lean_ctor_get(v_a_1234_, 0);
lean_inc(v_fst_1239_);
lean_dec(v_a_1234_);
if (v_isShared_1238_ == 0)
{
lean_ctor_set(v___x_1237_, 0, v_fst_1239_);
v___x_1241_ = v___x_1237_;
goto v_reusejp_1240_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v_fst_1239_);
lean_ctor_set(v_reuseFailAlloc_1242_, 1, v_a_1235_);
v___x_1241_ = v_reuseFailAlloc_1242_;
goto v_reusejp_1240_;
}
v_reusejp_1240_:
{
return v___x_1241_;
}
}
}
else
{
lean_object* v_a_1244_; lean_object* v_a_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1252_; 
v_a_1244_ = lean_ctor_get(v___x_1233_, 0);
v_a_1245_ = lean_ctor_get(v___x_1233_, 1);
v_isSharedCheck_1252_ = !lean_is_exclusive(v___x_1233_);
if (v_isSharedCheck_1252_ == 0)
{
v___x_1247_ = v___x_1233_;
v_isShared_1248_ = v_isSharedCheck_1252_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_a_1245_);
lean_inc(v_a_1244_);
lean_dec(v___x_1233_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1252_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
lean_object* v___x_1250_; 
if (v_isShared_1248_ == 0)
{
v___x_1250_ = v___x_1247_;
goto v_reusejp_1249_;
}
else
{
lean_object* v_reuseFailAlloc_1251_; 
v_reuseFailAlloc_1251_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1251_, 0, v_a_1244_);
lean_ctor_set(v_reuseFailAlloc_1251_, 1, v_a_1245_);
v___x_1250_ = v_reuseFailAlloc_1251_;
goto v_reusejp_1249_;
}
v_reusejp_1249_:
{
return v___x_1250_;
}
}
}
}
}
}
v___jp_1253_:
{
lean_object* v_maxIndex_1257_; uint8_t v___x_1258_; 
v_maxIndex_1257_ = l_Lean_LocalDecl_index(v___y_1256_);
lean_dec_ref(v___y_1256_);
v___x_1258_ = lean_nat_dec_lt(v_maxIndex_1257_, v___y_1254_);
lean_dec(v_maxIndex_1257_);
if (v___x_1258_ == 0)
{
v___y_1223_ = v___y_1254_;
v___y_1224_ = v___y_1255_;
goto v___jp_1222_;
}
else
{
lean_object* v___x_1259_; 
lean_dec(v___y_1255_);
lean_dec(v___y_1254_);
lean_dec_ref(v_lctx_1213_);
v___x_1259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1259_, 0, v_e_1212_);
lean_ctor_set(v___x_1259_, 1, v___y_1221_);
return v___x_1259_;
}
}
v___jp_1260_:
{
lean_object* v___x_1264_; 
lean_inc_ref(v_lctx_1213_);
v___x_1264_ = lean_local_ctx_find(v_lctx_1213_, v___y_1263_);
if (lean_obj_tag(v___x_1264_) == 0)
{
lean_object* v___x_1265_; lean_object* v___x_1266_; 
v___x_1265_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1266_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__0(v___x_1265_);
v___y_1254_ = v___y_1261_;
v___y_1255_ = v___y_1262_;
v___y_1256_ = v___x_1266_;
goto v___jp_1253_;
}
else
{
lean_object* v_val_1267_; 
v_val_1267_ = lean_ctor_get(v___x_1264_, 0);
lean_inc(v_val_1267_);
lean_dec_ref_known(v___x_1264_, 1);
v___y_1254_ = v___y_1261_;
v___y_1255_ = v___y_1262_;
v___y_1256_ = v_val_1267_;
goto v___jp_1253_;
}
}
v___jp_1268_:
{
lean_object* v___x_1270_; 
v___x_1270_ = lean_unsigned_to_nat(0u);
switch(lean_obj_tag(v_e_1212_))
{
case 1:
{
lean_object* v_fvarId_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; 
lean_dec_ref(v___y_1269_);
lean_dec_ref(v_lctx_1213_);
v_fvarId_1271_ = lean_ctor_get(v_e_1212_, 0);
v___x_1272_ = lean_unsigned_to_nat(1u);
v___x_1273_ = lean_nat_sub(v___x_1214_, v___x_1272_);
v___x_1274_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsRange_go___redArg(v_start_1215_, v_xs_1216_, v_fvarId_1271_, v___x_1270_, v___x_1273_);
if (lean_obj_tag(v___x_1274_) == 1)
{
lean_object* v_val_1275_; lean_object* v___x_1276_; 
lean_dec_ref_known(v_e_1212_, 1);
v_val_1275_ = lean_ctor_get(v___x_1274_, 0);
lean_inc(v_val_1275_);
lean_dec_ref_known(v___x_1274_, 1);
v___x_1276_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1___redArg(v_val_1275_, v___y_1221_);
return v___x_1276_;
}
else
{
lean_object* v___x_1277_; 
lean_dec(v___x_1274_);
v___x_1277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1277_, 0, v_e_1212_);
lean_ctor_set(v___x_1277_, 1, v___y_1221_);
return v___x_1277_;
}
}
case 9:
{
lean_object* v___x_1278_; 
lean_dec_ref(v___y_1269_);
lean_dec_ref(v_lctx_1213_);
v___x_1278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1278_, 0, v_e_1212_);
lean_ctor_set(v___x_1278_, 1, v___y_1221_);
return v___x_1278_;
}
case 2:
{
lean_object* v___x_1279_; 
lean_dec_ref(v___y_1269_);
lean_dec_ref(v_lctx_1213_);
v___x_1279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1279_, 0, v_e_1212_);
lean_ctor_set(v___x_1279_, 1, v___y_1221_);
return v___x_1279_;
}
case 0:
{
lean_object* v___x_1280_; 
lean_dec_ref(v___y_1269_);
lean_dec_ref(v_lctx_1213_);
v___x_1280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1280_, 0, v_e_1212_);
lean_ctor_set(v___x_1280_, 1, v___y_1221_);
return v___x_1280_;
}
case 4:
{
lean_object* v___x_1281_; 
lean_dec_ref(v___y_1269_);
lean_dec_ref(v_lctx_1213_);
v___x_1281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1281_, 0, v_e_1212_);
lean_ctor_set(v___x_1281_, 1, v___y_1221_);
return v___x_1281_;
}
case 3:
{
lean_object* v___x_1282_; 
lean_dec_ref(v___y_1269_);
lean_dec_ref(v_lctx_1213_);
v___x_1282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1282_, 0, v_e_1212_);
lean_ctor_set(v___x_1282_, 1, v___y_1221_);
return v___x_1282_;
}
default: 
{
lean_object* v_minIndex_1283_; lean_object* v___x_1284_; 
v_minIndex_1283_ = l_Lean_LocalDecl_index(v___y_1269_);
lean_dec_ref(v___y_1269_);
v___x_1284_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg(v_maxFVar_1217_, v_e_1212_);
if (lean_obj_tag(v___x_1284_) == 1)
{
lean_object* v_val_1285_; 
v_val_1285_ = lean_ctor_get(v___x_1284_, 0);
lean_inc(v_val_1285_);
lean_dec_ref_known(v___x_1284_, 1);
if (lean_obj_tag(v_val_1285_) == 0)
{
lean_object* v___x_1286_; lean_object* v___x_1287_; 
v___x_1286_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1287_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__3(v___x_1286_);
v___y_1261_ = v_minIndex_1283_;
v___y_1262_ = v___x_1270_;
v___y_1263_ = v___x_1287_;
goto v___jp_1260_;
}
else
{
lean_object* v_val_1288_; 
v_val_1288_ = lean_ctor_get(v_val_1285_, 0);
lean_inc(v_val_1288_);
lean_dec_ref_known(v_val_1285_, 1);
v___y_1261_ = v_minIndex_1283_;
v___y_1262_ = v___x_1270_;
v___y_1263_ = v_val_1288_;
goto v___jp_1260_;
}
}
else
{
lean_dec(v___x_1284_);
v___y_1223_ = v_minIndex_1283_;
v___y_1224_ = v___x_1270_;
goto v___jp_1222_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsRange___lam__0___boxed(lean_object* v_e_1293_, lean_object* v_lctx_1294_, lean_object* v___x_1295_, lean_object* v_start_1296_, lean_object* v_xs_1297_, lean_object* v_maxFVar_1298_, lean_object* v_debug_1299_, lean_object* v___x_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_){
_start:
{
uint8_t v_debug_boxed_1303_; lean_object* v_res_1304_; 
v_debug_boxed_1303_ = lean_unbox(v_debug_1299_);
v_res_1304_ = l_Lean_Meta_Sym_abstractFVarsRange___lam__0(v_e_1293_, v_lctx_1294_, v___x_1295_, v_start_1296_, v_xs_1297_, v_maxFVar_1298_, v_debug_boxed_1303_, v___x_1300_, v___y_1301_, v___y_1302_);
lean_dec_ref(v___y_1301_);
lean_dec_ref(v_maxFVar_1298_);
lean_dec_ref(v_xs_1297_);
lean_dec(v_start_1296_);
lean_dec(v___x_1295_);
return v_res_1304_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_abstractFVarsRange___closed__2(void){
_start:
{
lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; 
v___x_1307_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__2));
v___x_1308_ = lean_unsigned_to_nat(16u);
v___x_1309_ = lean_unsigned_to_nat(62u);
v___x_1310_ = ((lean_object*)(l_Lean_Meta_Sym_abstractFVarsRange___closed__1));
v___x_1311_ = ((lean_object*)(l_Lean_Meta_Sym_abstractFVarsRange___closed__0));
v___x_1312_ = l_mkPanicMessageWithDecl(v___x_1311_, v___x_1310_, v___x_1309_, v___x_1308_, v___x_1307_);
return v___x_1312_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsRange(lean_object* v_e_1313_, lean_object* v_start_1314_, lean_object* v_xs_1315_, lean_object* v_a_1316_, lean_object* v_a_1317_, lean_object* v_a_1318_, lean_object* v_a_1319_, lean_object* v_a_1320_, lean_object* v_a_1321_){
_start:
{
uint8_t v___x_1323_; 
v___x_1323_ = l_Lean_Expr_hasFVar(v_e_1313_);
if (v___x_1323_ == 0)
{
lean_object* v___x_1324_; 
lean_dec_ref(v_xs_1315_);
lean_dec(v_start_1314_);
v___x_1324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1324_, 0, v_e_1313_);
return v___x_1324_;
}
else
{
lean_object* v___x_1325_; uint8_t v___x_1326_; 
v___x_1325_ = lean_array_get_size(v_xs_1315_);
v___x_1326_ = lean_nat_dec_lt(v_start_1314_, v___x_1325_);
if (v___x_1326_ == 0)
{
lean_object* v___x_1327_; 
lean_dec_ref(v_xs_1315_);
lean_dec(v_start_1314_);
v___x_1327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1327_, 0, v_e_1313_);
return v___x_1327_;
}
else
{
lean_object* v_lctx_1328_; uint8_t v___x_1329_; lean_object* v___x_1330_; lean_object* v_maxFVar_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; uint8_t v_debug_1335_; lean_object* v___x_1336_; lean_object* v___f_1337_; lean_object* v___x_1338_; lean_object* v_env_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; 
v_lctx_1328_ = lean_ctor_get(v_a_1318_, 2);
v___x_1329_ = 0;
v___x_1330_ = lean_st_ref_get(v_a_1317_);
v_maxFVar_1331_ = lean_ctor_get(v___x_1330_, 1);
lean_inc_ref(v_maxFVar_1331_);
lean_dec(v___x_1330_);
v___x_1332_ = lean_array_fget_borrowed(v_xs_1315_, v_start_1314_);
v___x_1333_ = l_Lean_Expr_fvarId_x21(v___x_1332_);
v___x_1334_ = lean_st_ref_get(v_a_1317_);
v_debug_1335_ = lean_ctor_get_uint8(v___x_1334_, sizeof(void*)*13);
lean_dec(v___x_1334_);
v___x_1336_ = lean_box(v_debug_1335_);
lean_inc_ref(v_lctx_1328_);
v___f_1337_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_abstractFVarsRange___lam__0___boxed), 10, 8);
lean_closure_set(v___f_1337_, 0, v_e_1313_);
lean_closure_set(v___f_1337_, 1, v_lctx_1328_);
lean_closure_set(v___f_1337_, 2, v___x_1325_);
lean_closure_set(v___f_1337_, 3, v_start_1314_);
lean_closure_set(v___f_1337_, 4, v_xs_1315_);
lean_closure_set(v___f_1337_, 5, v_maxFVar_1331_);
lean_closure_set(v___f_1337_, 6, v___x_1336_);
lean_closure_set(v___f_1337_, 7, v___x_1333_);
v___x_1338_ = lean_st_ref_get(v_a_1321_);
v_env_1339_ = lean_ctor_get(v___x_1338_, 0);
lean_inc_ref(v_env_1339_);
lean_dec(v___x_1338_);
v___x_1340_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_1340_, 0, v_env_1339_);
lean_ctor_set_uint8(v___x_1340_, sizeof(void*)*1, v___x_1329_);
lean_ctor_set_uint8(v___x_1340_, sizeof(void*)*1 + 1, v___x_1329_);
v___x_1341_ = l_Lean_Meta_Sym_runShareCommonM___redArg(v___f_1337_, v___x_1340_, v_a_1317_);
if (lean_obj_tag(v___x_1341_) == 0)
{
lean_object* v_a_1342_; lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1352_; 
v_a_1342_ = lean_ctor_get(v___x_1341_, 0);
v_isSharedCheck_1352_ = !lean_is_exclusive(v___x_1341_);
if (v_isSharedCheck_1352_ == 0)
{
v___x_1344_ = v___x_1341_;
v_isShared_1345_ = v_isSharedCheck_1352_;
goto v_resetjp_1343_;
}
else
{
lean_inc(v_a_1342_);
lean_dec(v___x_1341_);
v___x_1344_ = lean_box(0);
v_isShared_1345_ = v_isSharedCheck_1352_;
goto v_resetjp_1343_;
}
v_resetjp_1343_:
{
if (lean_obj_tag(v_a_1342_) == 0)
{
lean_object* v___x_1346_; lean_object* v___x_1347_; 
lean_dec_ref_known(v_a_1342_, 1);
lean_del_object(v___x_1344_);
v___x_1346_ = lean_obj_once(&l_Lean_Meta_Sym_abstractFVarsRange___closed__2, &l_Lean_Meta_Sym_abstractFVarsRange___closed__2_once, _init_l_Lean_Meta_Sym_abstractFVarsRange___closed__2);
v___x_1347_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5(v___x_1346_, v_a_1316_, v_a_1317_, v_a_1318_, v_a_1319_, v_a_1320_, v_a_1321_);
return v___x_1347_;
}
else
{
lean_object* v_a_1348_; lean_object* v___x_1350_; 
v_a_1348_ = lean_ctor_get(v_a_1342_, 0);
lean_inc(v_a_1348_);
lean_dec_ref_known(v_a_1342_, 1);
if (v_isShared_1345_ == 0)
{
lean_ctor_set(v___x_1344_, 0, v_a_1348_);
v___x_1350_ = v___x_1344_;
goto v_reusejp_1349_;
}
else
{
lean_object* v_reuseFailAlloc_1351_; 
v_reuseFailAlloc_1351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1351_, 0, v_a_1348_);
v___x_1350_ = v_reuseFailAlloc_1351_;
goto v_reusejp_1349_;
}
v_reusejp_1349_:
{
return v___x_1350_;
}
}
}
}
else
{
lean_object* v_a_1353_; lean_object* v___x_1355_; uint8_t v_isShared_1356_; uint8_t v_isSharedCheck_1360_; 
v_a_1353_ = lean_ctor_get(v___x_1341_, 0);
v_isSharedCheck_1360_ = !lean_is_exclusive(v___x_1341_);
if (v_isSharedCheck_1360_ == 0)
{
v___x_1355_ = v___x_1341_;
v_isShared_1356_ = v_isSharedCheck_1360_;
goto v_resetjp_1354_;
}
else
{
lean_inc(v_a_1353_);
lean_dec(v___x_1341_);
v___x_1355_ = lean_box(0);
v_isShared_1356_ = v_isSharedCheck_1360_;
goto v_resetjp_1354_;
}
v_resetjp_1354_:
{
lean_object* v___x_1358_; 
if (v_isShared_1356_ == 0)
{
v___x_1358_ = v___x_1355_;
goto v_reusejp_1357_;
}
else
{
lean_object* v_reuseFailAlloc_1359_; 
v_reuseFailAlloc_1359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1359_, 0, v_a_1353_);
v___x_1358_ = v_reuseFailAlloc_1359_;
goto v_reusejp_1357_;
}
v_reusejp_1357_:
{
return v___x_1358_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsRange___boxed(lean_object* v_e_1361_, lean_object* v_start_1362_, lean_object* v_xs_1363_, lean_object* v_a_1364_, lean_object* v_a_1365_, lean_object* v_a_1366_, lean_object* v_a_1367_, lean_object* v_a_1368_, lean_object* v_a_1369_, lean_object* v_a_1370_){
_start:
{
lean_object* v_res_1371_; 
v_res_1371_ = l_Lean_Meta_Sym_abstractFVarsRange(v_e_1361_, v_start_1362_, v_xs_1363_, v_a_1364_, v_a_1365_, v_a_1366_, v_a_1367_, v_a_1368_, v_a_1369_);
lean_dec(v_a_1369_);
lean_dec_ref(v_a_1368_);
lean_dec(v_a_1367_);
lean_dec_ref(v_a_1366_);
lean_dec(v_a_1365_);
lean_dec_ref(v_a_1364_);
return v_res_1371_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2(lean_object* v_00_u03b2_1372_, lean_object* v_x_1373_, lean_object* v_x_1374_){
_start:
{
lean_object* v___x_1375_; 
v___x_1375_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg(v_x_1373_, v_x_1374_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___boxed(lean_object* v_00_u03b2_1376_, lean_object* v_x_1377_, lean_object* v_x_1378_){
_start:
{
lean_object* v_res_1379_; 
v_res_1379_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2(v_00_u03b2_1376_, v_x_1377_, v_x_1378_);
lean_dec_ref(v_x_1378_);
lean_dec_ref(v_x_1377_);
return v_res_1379_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2(lean_object* v_00_u03b2_1380_, lean_object* v_x_1381_, size_t v_x_1382_, lean_object* v_x_1383_){
_start:
{
lean_object* v___x_1384_; 
v___x_1384_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2___redArg(v_x_1381_, v_x_1382_, v_x_1383_);
return v___x_1384_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2___boxed(lean_object* v_00_u03b2_1385_, lean_object* v_x_1386_, lean_object* v_x_1387_, lean_object* v_x_1388_){
_start:
{
size_t v_x_27572__boxed_1389_; lean_object* v_res_1390_; 
v_x_27572__boxed_1389_ = lean_unbox_usize(v_x_1387_);
lean_dec(v_x_1387_);
v_res_1390_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2(v_00_u03b2_1385_, v_x_1386_, v_x_27572__boxed_1389_, v_x_1388_);
lean_dec_ref(v_x_1388_);
lean_dec_ref(v_x_1386_);
return v_res_1390_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5(lean_object* v_00_u03b2_1391_, lean_object* v_keys_1392_, lean_object* v_vals_1393_, lean_object* v_heq_1394_, lean_object* v_i_1395_, lean_object* v_k_1396_){
_start:
{
lean_object* v___x_1397_; 
v___x_1397_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___redArg(v_keys_1392_, v_vals_1393_, v_i_1395_, v_k_1396_);
return v___x_1397_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5___boxed(lean_object* v_00_u03b2_1398_, lean_object* v_keys_1399_, lean_object* v_vals_1400_, lean_object* v_heq_1401_, lean_object* v_i_1402_, lean_object* v_k_1403_){
_start:
{
lean_object* v_res_1404_; 
v_res_1404_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2_spec__2_spec__5(v_00_u03b2_1398_, v_keys_1399_, v_vals_1400_, v_heq_1401_, v_i_1402_, v_k_1403_);
lean_dec_ref(v_k_1403_);
lean_dec_ref(v_vals_1400_);
lean_dec_ref(v_keys_1399_);
return v_res_1404_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8(lean_object* v_00_u03b2_1405_, lean_object* v_m_1406_, lean_object* v_a_1407_){
_start:
{
lean_object* v___x_1408_; 
v___x_1408_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___redArg(v_m_1406_, v_a_1407_);
return v___x_1408_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___boxed(lean_object* v_00_u03b2_1409_, lean_object* v_m_1410_, lean_object* v_a_1411_){
_start:
{
lean_object* v_res_1412_; 
v_res_1412_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8(v_00_u03b2_1409_, v_m_1410_, v_a_1411_);
lean_dec_ref(v_a_1411_);
lean_dec_ref(v_m_1410_);
return v_res_1412_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat(lean_object* v_00_u03b2_1413_, lean_object* v_fst_1414_, lean_object* v_snd_1415_, lean_object* v_x_1416_){
_start:
{
lean_object* v___x_1417_; 
v___x_1417_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___redArg(v_fst_1414_, v_snd_1415_, v_x_1416_);
return v___x_1417_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___boxed(lean_object* v_00_u03b2_1418_, lean_object* v_fst_1419_, lean_object* v_snd_1420_, lean_object* v_x_1421_){
_start:
{
lean_object* v_res_1422_; 
v_res_1422_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat(v_00_u03b2_1418_, v_fst_1419_, v_snd_1420_, v_x_1421_);
lean_dec(v_x_1421_);
lean_dec(v_snd_1420_);
lean_dec_ref(v_fst_1419_);
return v_res_1422_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16(lean_object* v_00_u03b2_1423_, lean_object* v_a_1424_, lean_object* v_x_1425_){
_start:
{
lean_object* v___f_1426_; lean_object* v___f_1427_; lean_object* v___x_1428_; 
v___f_1426_ = lean_ctor_get(v_a_1424_, 0);
v___f_1427_ = lean_ctor_get(v_a_1424_, 1);
v___x_1428_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___flat___redArg(v___f_1426_, v___f_1427_, v_x_1425_);
return v___x_1428_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16___boxed(lean_object* v_00_u03b2_1429_, lean_object* v_a_1430_, lean_object* v_x_1431_){
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8_spec__16(v_00_u03b2_1429_, v_a_1430_, v_x_1431_);
lean_dec(v_x_1431_);
lean_dec_ref(v_a_1430_);
return v_res_1432_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___redArg(lean_object* v_xs_1433_, lean_object* v_fvarId_1434_, lean_object* v_bidx_1435_, lean_object* v_i_1436_){
_start:
{
lean_object* v___x_1437_; lean_object* v___x_1438_; uint8_t v___x_1439_; 
v___x_1437_ = lean_array_fget_borrowed(v_xs_1433_, v_i_1436_);
v___x_1438_ = l_Lean_Expr_fvarId_x21(v___x_1437_);
v___x_1439_ = l_Lean_instBEqFVarId_beq(v___x_1438_, v_fvarId_1434_);
lean_dec(v___x_1438_);
if (v___x_1439_ == 0)
{
lean_object* v___x_1440_; uint8_t v___x_1441_; 
v___x_1440_ = lean_unsigned_to_nat(0u);
v___x_1441_ = lean_nat_dec_lt(v___x_1440_, v_i_1436_);
if (v___x_1441_ == 0)
{
lean_object* v___x_1442_; 
lean_dec(v_i_1436_);
lean_dec(v_bidx_1435_);
v___x_1442_ = lean_box(0);
return v___x_1442_;
}
else
{
lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; 
v___x_1443_ = lean_unsigned_to_nat(1u);
v___x_1444_ = lean_nat_add(v_bidx_1435_, v___x_1443_);
lean_dec(v_bidx_1435_);
v___x_1445_ = lean_nat_sub(v_i_1436_, v___x_1443_);
lean_dec(v_i_1436_);
v_bidx_1435_ = v___x_1444_;
v_i_1436_ = v___x_1445_;
goto _start;
}
}
else
{
lean_object* v___x_1447_; 
lean_dec(v_i_1436_);
v___x_1447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1447_, 0, v_bidx_1435_);
return v___x_1447_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___redArg___boxed(lean_object* v_xs_1448_, lean_object* v_fvarId_1449_, lean_object* v_bidx_1450_, lean_object* v_i_1451_){
_start:
{
lean_object* v_res_1452_; 
v_res_1452_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___redArg(v_xs_1448_, v_fvarId_1449_, v_bidx_1450_, v_i_1451_);
lean_dec(v_fvarId_1449_);
lean_dec_ref(v_xs_1448_);
return v_res_1452_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go(lean_object* v_n_1453_, lean_object* v_xs_1454_, lean_object* v_this_1455_, lean_object* v_fvarId_1456_, lean_object* v_bidx_1457_, lean_object* v_i_1458_, lean_object* v_h_1459_){
_start:
{
lean_object* v___x_1460_; 
v___x_1460_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___redArg(v_xs_1454_, v_fvarId_1456_, v_bidx_1457_, v_i_1458_);
return v___x_1460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___boxed(lean_object* v_n_1461_, lean_object* v_xs_1462_, lean_object* v_this_1463_, lean_object* v_fvarId_1464_, lean_object* v_bidx_1465_, lean_object* v_i_1466_, lean_object* v_h_1467_){
_start:
{
lean_object* v_res_1468_; 
v_res_1468_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go(v_n_1461_, v_xs_1462_, v_this_1463_, v_fvarId_1464_, v_bidx_1465_, v_i_1466_, v_h_1467_);
lean_dec(v_fvarId_1464_);
lean_dec_ref(v_xs_1462_);
lean_dec(v_n_1461_);
return v_res_1468_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0(lean_object* v_minIndex_1469_, lean_object* v___x_1470_, lean_object* v___y_1471_, lean_object* v_n_1472_, lean_object* v_xs_1473_, lean_object* v___x_1474_, lean_object* v_e_1475_, lean_object* v_offset_1476_, lean_object* v_a_1477_, uint8_t v_a_1478_, lean_object* v_a_1479_, lean_object* v_a_1480_){
_start:
{
switch(lean_obj_tag(v_e_1475_))
{
case 5:
{
lean_object* v_fn_1481_; lean_object* v_arg_1482_; lean_object* v___x_1483_; 
v_fn_1481_ = lean_ctor_get(v_e_1475_, 0);
v_arg_1482_ = lean_ctor_get(v_e_1475_, 1);
lean_inc(v_offset_1476_);
lean_inc_ref(v_fn_1481_);
lean_inc_ref(v___x_1470_);
v___x_1483_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_fn_1481_, v_offset_1476_, v_a_1477_, v_a_1478_, v_a_1479_, v_a_1480_);
if (lean_obj_tag(v___x_1483_) == 0)
{
lean_object* v_a_1484_; lean_object* v_a_1485_; lean_object* v_fst_1486_; lean_object* v_snd_1487_; lean_object* v___x_1488_; 
v_a_1484_ = lean_ctor_get(v___x_1483_, 0);
lean_inc(v_a_1484_);
v_a_1485_ = lean_ctor_get(v___x_1483_, 1);
lean_inc(v_a_1485_);
lean_dec_ref_known(v___x_1483_, 2);
v_fst_1486_ = lean_ctor_get(v_a_1484_, 0);
lean_inc(v_fst_1486_);
v_snd_1487_ = lean_ctor_get(v_a_1484_, 1);
lean_inc(v_snd_1487_);
lean_dec(v_a_1484_);
lean_inc_ref(v_arg_1482_);
v___x_1488_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_arg_1482_, v_offset_1476_, v_snd_1487_, v_a_1478_, v_a_1479_, v_a_1485_);
if (lean_obj_tag(v___x_1488_) == 0)
{
lean_object* v_a_1489_; lean_object* v_a_1490_; lean_object* v___x_1492_; uint8_t v_isShared_1493_; uint8_t v_isSharedCheck_1514_; 
v_a_1489_ = lean_ctor_get(v___x_1488_, 0);
v_a_1490_ = lean_ctor_get(v___x_1488_, 1);
v_isSharedCheck_1514_ = !lean_is_exclusive(v___x_1488_);
if (v_isSharedCheck_1514_ == 0)
{
v___x_1492_ = v___x_1488_;
v_isShared_1493_ = v_isSharedCheck_1514_;
goto v_resetjp_1491_;
}
else
{
lean_inc(v_a_1490_);
lean_inc(v_a_1489_);
lean_dec(v___x_1488_);
v___x_1492_ = lean_box(0);
v_isShared_1493_ = v_isSharedCheck_1514_;
goto v_resetjp_1491_;
}
v_resetjp_1491_:
{
lean_object* v_fst_1494_; lean_object* v_snd_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1513_; 
v_fst_1494_ = lean_ctor_get(v_a_1489_, 0);
v_snd_1495_ = lean_ctor_get(v_a_1489_, 1);
v_isSharedCheck_1513_ = !lean_is_exclusive(v_a_1489_);
if (v_isSharedCheck_1513_ == 0)
{
v___x_1497_ = v_a_1489_;
v_isShared_1498_ = v_isSharedCheck_1513_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_snd_1495_);
lean_inc(v_fst_1494_);
lean_dec(v_a_1489_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1513_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
size_t v___x_1499_; size_t v___x_1500_; uint8_t v___x_1501_; 
v___x_1499_ = lean_ptr_addr(v_fn_1481_);
v___x_1500_ = lean_ptr_addr(v_fst_1486_);
v___x_1501_ = lean_usize_dec_eq(v___x_1499_, v___x_1500_);
if (v___x_1501_ == 0)
{
lean_object* v___x_1502_; 
lean_del_object(v___x_1497_);
lean_del_object(v___x_1492_);
lean_dec_ref_known(v_e_1475_, 2);
v___x_1502_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__6(v_fst_1486_, v_fst_1494_, v_snd_1495_, v_a_1478_, v_a_1479_, v_a_1490_);
return v___x_1502_;
}
else
{
size_t v___x_1503_; size_t v___x_1504_; uint8_t v___x_1505_; 
v___x_1503_ = lean_ptr_addr(v_arg_1482_);
v___x_1504_ = lean_ptr_addr(v_fst_1494_);
v___x_1505_ = lean_usize_dec_eq(v___x_1503_, v___x_1504_);
if (v___x_1505_ == 0)
{
lean_object* v___x_1506_; 
lean_del_object(v___x_1497_);
lean_del_object(v___x_1492_);
lean_dec_ref_known(v_e_1475_, 2);
v___x_1506_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__6(v_fst_1486_, v_fst_1494_, v_snd_1495_, v_a_1478_, v_a_1479_, v_a_1490_);
return v___x_1506_;
}
else
{
lean_object* v___x_1508_; 
lean_dec(v_fst_1494_);
lean_dec(v_fst_1486_);
if (v_isShared_1498_ == 0)
{
lean_ctor_set(v___x_1497_, 0, v_e_1475_);
v___x_1508_ = v___x_1497_;
goto v_reusejp_1507_;
}
else
{
lean_object* v_reuseFailAlloc_1512_; 
v_reuseFailAlloc_1512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1512_, 0, v_e_1475_);
lean_ctor_set(v_reuseFailAlloc_1512_, 1, v_snd_1495_);
v___x_1508_ = v_reuseFailAlloc_1512_;
goto v_reusejp_1507_;
}
v_reusejp_1507_:
{
lean_object* v___x_1510_; 
if (v_isShared_1493_ == 0)
{
lean_ctor_set(v___x_1492_, 0, v___x_1508_);
v___x_1510_ = v___x_1492_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v___x_1508_);
lean_ctor_set(v_reuseFailAlloc_1511_, 1, v_a_1490_);
v___x_1510_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
return v___x_1510_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_1486_);
lean_dec_ref_known(v_e_1475_, 2);
return v___x_1488_;
}
}
else
{
lean_dec_ref_known(v_e_1475_, 2);
lean_dec(v_offset_1476_);
lean_dec_ref(v___x_1470_);
return v___x_1483_;
}
}
case 6:
{
lean_object* v_binderName_1515_; lean_object* v_binderType_1516_; lean_object* v_body_1517_; uint8_t v_binderInfo_1518_; lean_object* v___x_1519_; 
v_binderName_1515_ = lean_ctor_get(v_e_1475_, 0);
v_binderType_1516_ = lean_ctor_get(v_e_1475_, 1);
v_body_1517_ = lean_ctor_get(v_e_1475_, 2);
v_binderInfo_1518_ = lean_ctor_get_uint8(v_e_1475_, sizeof(void*)*3 + 8);
lean_inc(v_offset_1476_);
lean_inc_ref(v_binderType_1516_);
lean_inc_ref(v___x_1470_);
v___x_1519_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_binderType_1516_, v_offset_1476_, v_a_1477_, v_a_1478_, v_a_1479_, v_a_1480_);
if (lean_obj_tag(v___x_1519_) == 0)
{
lean_object* v_a_1520_; lean_object* v_a_1521_; lean_object* v_fst_1522_; lean_object* v_snd_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; 
v_a_1520_ = lean_ctor_get(v___x_1519_, 0);
lean_inc(v_a_1520_);
v_a_1521_ = lean_ctor_get(v___x_1519_, 1);
lean_inc(v_a_1521_);
lean_dec_ref_known(v___x_1519_, 2);
v_fst_1522_ = lean_ctor_get(v_a_1520_, 0);
lean_inc(v_fst_1522_);
v_snd_1523_ = lean_ctor_get(v_a_1520_, 1);
lean_inc(v_snd_1523_);
lean_dec(v_a_1520_);
v___x_1524_ = lean_unsigned_to_nat(1u);
v___x_1525_ = lean_nat_add(v_offset_1476_, v___x_1524_);
lean_dec(v_offset_1476_);
lean_inc_ref(v_body_1517_);
v___x_1526_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_body_1517_, v___x_1525_, v_snd_1523_, v_a_1478_, v_a_1479_, v_a_1521_);
if (lean_obj_tag(v___x_1526_) == 0)
{
lean_object* v_a_1527_; lean_object* v_a_1528_; lean_object* v___x_1530_; uint8_t v_isShared_1531_; uint8_t v_isSharedCheck_1552_; 
v_a_1527_ = lean_ctor_get(v___x_1526_, 0);
v_a_1528_ = lean_ctor_get(v___x_1526_, 1);
v_isSharedCheck_1552_ = !lean_is_exclusive(v___x_1526_);
if (v_isSharedCheck_1552_ == 0)
{
v___x_1530_ = v___x_1526_;
v_isShared_1531_ = v_isSharedCheck_1552_;
goto v_resetjp_1529_;
}
else
{
lean_inc(v_a_1528_);
lean_inc(v_a_1527_);
lean_dec(v___x_1526_);
v___x_1530_ = lean_box(0);
v_isShared_1531_ = v_isSharedCheck_1552_;
goto v_resetjp_1529_;
}
v_resetjp_1529_:
{
lean_object* v_fst_1532_; lean_object* v_snd_1533_; lean_object* v___x_1535_; uint8_t v_isShared_1536_; uint8_t v_isSharedCheck_1551_; 
v_fst_1532_ = lean_ctor_get(v_a_1527_, 0);
v_snd_1533_ = lean_ctor_get(v_a_1527_, 1);
v_isSharedCheck_1551_ = !lean_is_exclusive(v_a_1527_);
if (v_isSharedCheck_1551_ == 0)
{
v___x_1535_ = v_a_1527_;
v_isShared_1536_ = v_isSharedCheck_1551_;
goto v_resetjp_1534_;
}
else
{
lean_inc(v_snd_1533_);
lean_inc(v_fst_1532_);
lean_dec(v_a_1527_);
v___x_1535_ = lean_box(0);
v_isShared_1536_ = v_isSharedCheck_1551_;
goto v_resetjp_1534_;
}
v_resetjp_1534_:
{
size_t v___x_1537_; size_t v___x_1538_; uint8_t v___x_1539_; 
v___x_1537_ = lean_ptr_addr(v_binderType_1516_);
v___x_1538_ = lean_ptr_addr(v_fst_1522_);
v___x_1539_ = lean_usize_dec_eq(v___x_1537_, v___x_1538_);
if (v___x_1539_ == 0)
{
lean_object* v___x_1540_; 
lean_inc(v_binderName_1515_);
lean_del_object(v___x_1535_);
lean_del_object(v___x_1530_);
lean_dec_ref_known(v_e_1475_, 3);
v___x_1540_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__7(v_binderName_1515_, v_binderInfo_1518_, v_fst_1522_, v_fst_1532_, v_snd_1533_, v_a_1478_, v_a_1479_, v_a_1528_);
return v___x_1540_;
}
else
{
size_t v___x_1541_; size_t v___x_1542_; uint8_t v___x_1543_; 
v___x_1541_ = lean_ptr_addr(v_body_1517_);
v___x_1542_ = lean_ptr_addr(v_fst_1532_);
v___x_1543_ = lean_usize_dec_eq(v___x_1541_, v___x_1542_);
if (v___x_1543_ == 0)
{
lean_object* v___x_1544_; 
lean_inc(v_binderName_1515_);
lean_del_object(v___x_1535_);
lean_del_object(v___x_1530_);
lean_dec_ref_known(v_e_1475_, 3);
v___x_1544_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__7(v_binderName_1515_, v_binderInfo_1518_, v_fst_1522_, v_fst_1532_, v_snd_1533_, v_a_1478_, v_a_1479_, v_a_1528_);
return v___x_1544_;
}
else
{
lean_object* v___x_1546_; 
lean_dec(v_fst_1532_);
lean_dec(v_fst_1522_);
if (v_isShared_1536_ == 0)
{
lean_ctor_set(v___x_1535_, 0, v_e_1475_);
v___x_1546_ = v___x_1535_;
goto v_reusejp_1545_;
}
else
{
lean_object* v_reuseFailAlloc_1550_; 
v_reuseFailAlloc_1550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v_e_1475_);
lean_ctor_set(v_reuseFailAlloc_1550_, 1, v_snd_1533_);
v___x_1546_ = v_reuseFailAlloc_1550_;
goto v_reusejp_1545_;
}
v_reusejp_1545_:
{
lean_object* v___x_1548_; 
if (v_isShared_1531_ == 0)
{
lean_ctor_set(v___x_1530_, 0, v___x_1546_);
v___x_1548_ = v___x_1530_;
goto v_reusejp_1547_;
}
else
{
lean_object* v_reuseFailAlloc_1549_; 
v_reuseFailAlloc_1549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1549_, 0, v___x_1546_);
lean_ctor_set(v_reuseFailAlloc_1549_, 1, v_a_1528_);
v___x_1548_ = v_reuseFailAlloc_1549_;
goto v_reusejp_1547_;
}
v_reusejp_1547_:
{
return v___x_1548_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_1522_);
lean_dec_ref_known(v_e_1475_, 3);
return v___x_1526_;
}
}
else
{
lean_dec_ref_known(v_e_1475_, 3);
lean_dec(v_offset_1476_);
lean_dec_ref(v___x_1470_);
return v___x_1519_;
}
}
case 7:
{
lean_object* v_binderName_1553_; lean_object* v_binderType_1554_; lean_object* v_body_1555_; uint8_t v_binderInfo_1556_; lean_object* v___x_1557_; 
v_binderName_1553_ = lean_ctor_get(v_e_1475_, 0);
v_binderType_1554_ = lean_ctor_get(v_e_1475_, 1);
v_body_1555_ = lean_ctor_get(v_e_1475_, 2);
v_binderInfo_1556_ = lean_ctor_get_uint8(v_e_1475_, sizeof(void*)*3 + 8);
lean_inc(v_offset_1476_);
lean_inc_ref(v_binderType_1554_);
lean_inc_ref(v___x_1470_);
v___x_1557_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_binderType_1554_, v_offset_1476_, v_a_1477_, v_a_1478_, v_a_1479_, v_a_1480_);
if (lean_obj_tag(v___x_1557_) == 0)
{
lean_object* v_a_1558_; lean_object* v_a_1559_; lean_object* v_fst_1560_; lean_object* v_snd_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
v_a_1558_ = lean_ctor_get(v___x_1557_, 0);
lean_inc(v_a_1558_);
v_a_1559_ = lean_ctor_get(v___x_1557_, 1);
lean_inc(v_a_1559_);
lean_dec_ref_known(v___x_1557_, 2);
v_fst_1560_ = lean_ctor_get(v_a_1558_, 0);
lean_inc(v_fst_1560_);
v_snd_1561_ = lean_ctor_get(v_a_1558_, 1);
lean_inc(v_snd_1561_);
lean_dec(v_a_1558_);
v___x_1562_ = lean_unsigned_to_nat(1u);
v___x_1563_ = lean_nat_add(v_offset_1476_, v___x_1562_);
lean_dec(v_offset_1476_);
lean_inc_ref(v_body_1555_);
v___x_1564_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_body_1555_, v___x_1563_, v_snd_1561_, v_a_1478_, v_a_1479_, v_a_1559_);
if (lean_obj_tag(v___x_1564_) == 0)
{
lean_object* v_a_1565_; lean_object* v_a_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1590_; 
v_a_1565_ = lean_ctor_get(v___x_1564_, 0);
v_a_1566_ = lean_ctor_get(v___x_1564_, 1);
v_isSharedCheck_1590_ = !lean_is_exclusive(v___x_1564_);
if (v_isSharedCheck_1590_ == 0)
{
v___x_1568_ = v___x_1564_;
v_isShared_1569_ = v_isSharedCheck_1590_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_a_1566_);
lean_inc(v_a_1565_);
lean_dec(v___x_1564_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1590_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v_fst_1570_; lean_object* v_snd_1571_; lean_object* v___x_1573_; uint8_t v_isShared_1574_; uint8_t v_isSharedCheck_1589_; 
v_fst_1570_ = lean_ctor_get(v_a_1565_, 0);
v_snd_1571_ = lean_ctor_get(v_a_1565_, 1);
v_isSharedCheck_1589_ = !lean_is_exclusive(v_a_1565_);
if (v_isSharedCheck_1589_ == 0)
{
v___x_1573_ = v_a_1565_;
v_isShared_1574_ = v_isSharedCheck_1589_;
goto v_resetjp_1572_;
}
else
{
lean_inc(v_snd_1571_);
lean_inc(v_fst_1570_);
lean_dec(v_a_1565_);
v___x_1573_ = lean_box(0);
v_isShared_1574_ = v_isSharedCheck_1589_;
goto v_resetjp_1572_;
}
v_resetjp_1572_:
{
size_t v___x_1575_; size_t v___x_1576_; uint8_t v___x_1577_; 
v___x_1575_ = lean_ptr_addr(v_binderType_1554_);
v___x_1576_ = lean_ptr_addr(v_fst_1560_);
v___x_1577_ = lean_usize_dec_eq(v___x_1575_, v___x_1576_);
if (v___x_1577_ == 0)
{
lean_object* v___x_1578_; 
lean_inc(v_binderName_1553_);
lean_del_object(v___x_1573_);
lean_del_object(v___x_1568_);
lean_dec_ref_known(v_e_1475_, 3);
v___x_1578_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__8(v_binderName_1553_, v_binderInfo_1556_, v_fst_1560_, v_fst_1570_, v_snd_1571_, v_a_1478_, v_a_1479_, v_a_1566_);
return v___x_1578_;
}
else
{
size_t v___x_1579_; size_t v___x_1580_; uint8_t v___x_1581_; 
v___x_1579_ = lean_ptr_addr(v_body_1555_);
v___x_1580_ = lean_ptr_addr(v_fst_1570_);
v___x_1581_ = lean_usize_dec_eq(v___x_1579_, v___x_1580_);
if (v___x_1581_ == 0)
{
lean_object* v___x_1582_; 
lean_inc(v_binderName_1553_);
lean_del_object(v___x_1573_);
lean_del_object(v___x_1568_);
lean_dec_ref_known(v_e_1475_, 3);
v___x_1582_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__8(v_binderName_1553_, v_binderInfo_1556_, v_fst_1560_, v_fst_1570_, v_snd_1571_, v_a_1478_, v_a_1479_, v_a_1566_);
return v___x_1582_;
}
else
{
lean_object* v___x_1584_; 
lean_dec(v_fst_1570_);
lean_dec(v_fst_1560_);
if (v_isShared_1574_ == 0)
{
lean_ctor_set(v___x_1573_, 0, v_e_1475_);
v___x_1584_ = v___x_1573_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1588_; 
v_reuseFailAlloc_1588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1588_, 0, v_e_1475_);
lean_ctor_set(v_reuseFailAlloc_1588_, 1, v_snd_1571_);
v___x_1584_ = v_reuseFailAlloc_1588_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
lean_object* v___x_1586_; 
if (v_isShared_1569_ == 0)
{
lean_ctor_set(v___x_1568_, 0, v___x_1584_);
v___x_1586_ = v___x_1568_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v___x_1584_);
lean_ctor_set(v_reuseFailAlloc_1587_, 1, v_a_1566_);
v___x_1586_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
return v___x_1586_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_1560_);
lean_dec_ref_known(v_e_1475_, 3);
return v___x_1564_;
}
}
else
{
lean_dec_ref_known(v_e_1475_, 3);
lean_dec(v_offset_1476_);
lean_dec_ref(v___x_1470_);
return v___x_1557_;
}
}
case 8:
{
lean_object* v_declName_1591_; lean_object* v_type_1592_; lean_object* v_value_1593_; lean_object* v_body_1594_; uint8_t v_nondep_1595_; lean_object* v___x_1596_; 
v_declName_1591_ = lean_ctor_get(v_e_1475_, 0);
v_type_1592_ = lean_ctor_get(v_e_1475_, 1);
v_value_1593_ = lean_ctor_get(v_e_1475_, 2);
v_body_1594_ = lean_ctor_get(v_e_1475_, 3);
v_nondep_1595_ = lean_ctor_get_uint8(v_e_1475_, sizeof(void*)*4 + 8);
lean_inc(v_offset_1476_);
lean_inc_ref(v_type_1592_);
lean_inc_ref(v___x_1470_);
v___x_1596_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_type_1592_, v_offset_1476_, v_a_1477_, v_a_1478_, v_a_1479_, v_a_1480_);
if (lean_obj_tag(v___x_1596_) == 0)
{
lean_object* v_a_1597_; lean_object* v_a_1598_; lean_object* v_fst_1599_; lean_object* v_snd_1600_; lean_object* v___x_1601_; 
v_a_1597_ = lean_ctor_get(v___x_1596_, 0);
lean_inc(v_a_1597_);
v_a_1598_ = lean_ctor_get(v___x_1596_, 1);
lean_inc(v_a_1598_);
lean_dec_ref_known(v___x_1596_, 2);
v_fst_1599_ = lean_ctor_get(v_a_1597_, 0);
lean_inc(v_fst_1599_);
v_snd_1600_ = lean_ctor_get(v_a_1597_, 1);
lean_inc(v_snd_1600_);
lean_dec(v_a_1597_);
lean_inc(v_offset_1476_);
lean_inc_ref(v_value_1593_);
lean_inc_ref(v___x_1470_);
v___x_1601_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_value_1593_, v_offset_1476_, v_snd_1600_, v_a_1478_, v_a_1479_, v_a_1598_);
if (lean_obj_tag(v___x_1601_) == 0)
{
lean_object* v_a_1602_; lean_object* v_a_1603_; lean_object* v_fst_1604_; lean_object* v_snd_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; 
v_a_1602_ = lean_ctor_get(v___x_1601_, 0);
lean_inc(v_a_1602_);
v_a_1603_ = lean_ctor_get(v___x_1601_, 1);
lean_inc(v_a_1603_);
lean_dec_ref_known(v___x_1601_, 2);
v_fst_1604_ = lean_ctor_get(v_a_1602_, 0);
lean_inc(v_fst_1604_);
v_snd_1605_ = lean_ctor_get(v_a_1602_, 1);
lean_inc(v_snd_1605_);
lean_dec(v_a_1602_);
v___x_1606_ = lean_unsigned_to_nat(1u);
v___x_1607_ = lean_nat_add(v_offset_1476_, v___x_1606_);
lean_dec(v_offset_1476_);
lean_inc_ref(v_body_1594_);
v___x_1608_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_body_1594_, v___x_1607_, v_snd_1605_, v_a_1478_, v_a_1479_, v_a_1603_);
if (lean_obj_tag(v___x_1608_) == 0)
{
lean_object* v_a_1609_; lean_object* v_a_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1638_; 
v_a_1609_ = lean_ctor_get(v___x_1608_, 0);
v_a_1610_ = lean_ctor_get(v___x_1608_, 1);
v_isSharedCheck_1638_ = !lean_is_exclusive(v___x_1608_);
if (v_isSharedCheck_1638_ == 0)
{
v___x_1612_ = v___x_1608_;
v_isShared_1613_ = v_isSharedCheck_1638_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_a_1610_);
lean_inc(v_a_1609_);
lean_dec(v___x_1608_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1638_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v_fst_1614_; lean_object* v_snd_1615_; lean_object* v___x_1617_; uint8_t v_isShared_1618_; uint8_t v_isSharedCheck_1637_; 
v_fst_1614_ = lean_ctor_get(v_a_1609_, 0);
v_snd_1615_ = lean_ctor_get(v_a_1609_, 1);
v_isSharedCheck_1637_ = !lean_is_exclusive(v_a_1609_);
if (v_isSharedCheck_1637_ == 0)
{
v___x_1617_ = v_a_1609_;
v_isShared_1618_ = v_isSharedCheck_1637_;
goto v_resetjp_1616_;
}
else
{
lean_inc(v_snd_1615_);
lean_inc(v_fst_1614_);
lean_dec(v_a_1609_);
v___x_1617_ = lean_box(0);
v_isShared_1618_ = v_isSharedCheck_1637_;
goto v_resetjp_1616_;
}
v_resetjp_1616_:
{
size_t v___x_1619_; size_t v___x_1620_; uint8_t v___x_1621_; 
v___x_1619_ = lean_ptr_addr(v_type_1592_);
v___x_1620_ = lean_ptr_addr(v_fst_1599_);
v___x_1621_ = lean_usize_dec_eq(v___x_1619_, v___x_1620_);
if (v___x_1621_ == 0)
{
lean_object* v___x_1622_; 
lean_inc(v_declName_1591_);
lean_del_object(v___x_1617_);
lean_del_object(v___x_1612_);
lean_dec_ref_known(v_e_1475_, 4);
v___x_1622_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9(v_declName_1591_, v_fst_1599_, v_fst_1604_, v_fst_1614_, v_nondep_1595_, v_snd_1615_, v_a_1478_, v_a_1479_, v_a_1610_);
return v___x_1622_;
}
else
{
size_t v___x_1623_; size_t v___x_1624_; uint8_t v___x_1625_; 
v___x_1623_ = lean_ptr_addr(v_value_1593_);
v___x_1624_ = lean_ptr_addr(v_fst_1604_);
v___x_1625_ = lean_usize_dec_eq(v___x_1623_, v___x_1624_);
if (v___x_1625_ == 0)
{
lean_object* v___x_1626_; 
lean_inc(v_declName_1591_);
lean_del_object(v___x_1617_);
lean_del_object(v___x_1612_);
lean_dec_ref_known(v_e_1475_, 4);
v___x_1626_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9(v_declName_1591_, v_fst_1599_, v_fst_1604_, v_fst_1614_, v_nondep_1595_, v_snd_1615_, v_a_1478_, v_a_1479_, v_a_1610_);
return v___x_1626_;
}
else
{
size_t v___x_1627_; size_t v___x_1628_; uint8_t v___x_1629_; 
v___x_1627_ = lean_ptr_addr(v_body_1594_);
v___x_1628_ = lean_ptr_addr(v_fst_1614_);
v___x_1629_ = lean_usize_dec_eq(v___x_1627_, v___x_1628_);
if (v___x_1629_ == 0)
{
lean_object* v___x_1630_; 
lean_inc(v_declName_1591_);
lean_del_object(v___x_1617_);
lean_del_object(v___x_1612_);
lean_dec_ref_known(v_e_1475_, 4);
v___x_1630_ = l_Lean_Meta_Sym_Internal_mkLetS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__9(v_declName_1591_, v_fst_1599_, v_fst_1604_, v_fst_1614_, v_nondep_1595_, v_snd_1615_, v_a_1478_, v_a_1479_, v_a_1610_);
return v___x_1630_;
}
else
{
lean_object* v___x_1632_; 
lean_dec(v_fst_1614_);
lean_dec(v_fst_1604_);
lean_dec(v_fst_1599_);
if (v_isShared_1618_ == 0)
{
lean_ctor_set(v___x_1617_, 0, v_e_1475_);
v___x_1632_ = v___x_1617_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1636_; 
v_reuseFailAlloc_1636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1636_, 0, v_e_1475_);
lean_ctor_set(v_reuseFailAlloc_1636_, 1, v_snd_1615_);
v___x_1632_ = v_reuseFailAlloc_1636_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
lean_object* v___x_1634_; 
if (v_isShared_1613_ == 0)
{
lean_ctor_set(v___x_1612_, 0, v___x_1632_);
v___x_1634_ = v___x_1612_;
goto v_reusejp_1633_;
}
else
{
lean_object* v_reuseFailAlloc_1635_; 
v_reuseFailAlloc_1635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1635_, 0, v___x_1632_);
lean_ctor_set(v_reuseFailAlloc_1635_, 1, v_a_1610_);
v___x_1634_ = v_reuseFailAlloc_1635_;
goto v_reusejp_1633_;
}
v_reusejp_1633_:
{
return v___x_1634_;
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
lean_dec(v_fst_1604_);
lean_dec(v_fst_1599_);
lean_dec_ref_known(v_e_1475_, 4);
return v___x_1608_;
}
}
else
{
lean_dec(v_fst_1599_);
lean_dec_ref_known(v_e_1475_, 4);
lean_dec(v_offset_1476_);
lean_dec_ref(v___x_1470_);
return v___x_1601_;
}
}
else
{
lean_dec_ref_known(v_e_1475_, 4);
lean_dec(v_offset_1476_);
lean_dec_ref(v___x_1470_);
return v___x_1596_;
}
}
case 10:
{
lean_object* v_data_1639_; lean_object* v_expr_1640_; lean_object* v___x_1641_; 
v_data_1639_ = lean_ctor_get(v_e_1475_, 0);
v_expr_1640_ = lean_ctor_get(v_e_1475_, 1);
lean_inc_ref(v_expr_1640_);
v___x_1641_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_expr_1640_, v_offset_1476_, v_a_1477_, v_a_1478_, v_a_1479_, v_a_1480_);
if (lean_obj_tag(v___x_1641_) == 0)
{
lean_object* v_a_1642_; lean_object* v_a_1643_; lean_object* v___x_1645_; uint8_t v_isShared_1646_; uint8_t v_isSharedCheck_1663_; 
v_a_1642_ = lean_ctor_get(v___x_1641_, 0);
v_a_1643_ = lean_ctor_get(v___x_1641_, 1);
v_isSharedCheck_1663_ = !lean_is_exclusive(v___x_1641_);
if (v_isSharedCheck_1663_ == 0)
{
v___x_1645_ = v___x_1641_;
v_isShared_1646_ = v_isSharedCheck_1663_;
goto v_resetjp_1644_;
}
else
{
lean_inc(v_a_1643_);
lean_inc(v_a_1642_);
lean_dec(v___x_1641_);
v___x_1645_ = lean_box(0);
v_isShared_1646_ = v_isSharedCheck_1663_;
goto v_resetjp_1644_;
}
v_resetjp_1644_:
{
lean_object* v_fst_1647_; lean_object* v_snd_1648_; lean_object* v___x_1650_; uint8_t v_isShared_1651_; uint8_t v_isSharedCheck_1662_; 
v_fst_1647_ = lean_ctor_get(v_a_1642_, 0);
v_snd_1648_ = lean_ctor_get(v_a_1642_, 1);
v_isSharedCheck_1662_ = !lean_is_exclusive(v_a_1642_);
if (v_isSharedCheck_1662_ == 0)
{
v___x_1650_ = v_a_1642_;
v_isShared_1651_ = v_isSharedCheck_1662_;
goto v_resetjp_1649_;
}
else
{
lean_inc(v_snd_1648_);
lean_inc(v_fst_1647_);
lean_dec(v_a_1642_);
v___x_1650_ = lean_box(0);
v_isShared_1651_ = v_isSharedCheck_1662_;
goto v_resetjp_1649_;
}
v_resetjp_1649_:
{
size_t v___x_1652_; size_t v___x_1653_; uint8_t v___x_1654_; 
v___x_1652_ = lean_ptr_addr(v_expr_1640_);
v___x_1653_ = lean_ptr_addr(v_fst_1647_);
v___x_1654_ = lean_usize_dec_eq(v___x_1652_, v___x_1653_);
if (v___x_1654_ == 0)
{
lean_object* v___x_1655_; 
lean_inc(v_data_1639_);
lean_del_object(v___x_1650_);
lean_del_object(v___x_1645_);
lean_dec_ref_known(v_e_1475_, 2);
v___x_1655_ = l_Lean_Meta_Sym_Internal_mkMDataS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__10(v_data_1639_, v_fst_1647_, v_snd_1648_, v_a_1478_, v_a_1479_, v_a_1643_);
return v___x_1655_;
}
else
{
lean_object* v___x_1657_; 
lean_dec(v_fst_1647_);
if (v_isShared_1651_ == 0)
{
lean_ctor_set(v___x_1650_, 0, v_e_1475_);
v___x_1657_ = v___x_1650_;
goto v_reusejp_1656_;
}
else
{
lean_object* v_reuseFailAlloc_1661_; 
v_reuseFailAlloc_1661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1661_, 0, v_e_1475_);
lean_ctor_set(v_reuseFailAlloc_1661_, 1, v_snd_1648_);
v___x_1657_ = v_reuseFailAlloc_1661_;
goto v_reusejp_1656_;
}
v_reusejp_1656_:
{
lean_object* v___x_1659_; 
if (v_isShared_1646_ == 0)
{
lean_ctor_set(v___x_1645_, 0, v___x_1657_);
v___x_1659_ = v___x_1645_;
goto v_reusejp_1658_;
}
else
{
lean_object* v_reuseFailAlloc_1660_; 
v_reuseFailAlloc_1660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1660_, 0, v___x_1657_);
lean_ctor_set(v_reuseFailAlloc_1660_, 1, v_a_1643_);
v___x_1659_ = v_reuseFailAlloc_1660_;
goto v_reusejp_1658_;
}
v_reusejp_1658_:
{
return v___x_1659_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_1475_, 2);
return v___x_1641_;
}
}
case 11:
{
lean_object* v_typeName_1664_; lean_object* v_idx_1665_; lean_object* v_struct_1666_; lean_object* v___x_1667_; 
v_typeName_1664_ = lean_ctor_get(v_e_1475_, 0);
v_idx_1665_ = lean_ctor_get(v_e_1475_, 1);
v_struct_1666_ = lean_ctor_get(v_e_1475_, 2);
lean_inc_ref(v_struct_1666_);
v___x_1667_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1469_, v___x_1470_, v___y_1471_, v_n_1472_, v_xs_1473_, v___x_1474_, v_struct_1666_, v_offset_1476_, v_a_1477_, v_a_1478_, v_a_1479_, v_a_1480_);
if (lean_obj_tag(v___x_1667_) == 0)
{
lean_object* v_a_1668_; lean_object* v_a_1669_; lean_object* v___x_1671_; uint8_t v_isShared_1672_; uint8_t v_isSharedCheck_1689_; 
v_a_1668_ = lean_ctor_get(v___x_1667_, 0);
v_a_1669_ = lean_ctor_get(v___x_1667_, 1);
v_isSharedCheck_1689_ = !lean_is_exclusive(v___x_1667_);
if (v_isSharedCheck_1689_ == 0)
{
v___x_1671_ = v___x_1667_;
v_isShared_1672_ = v_isSharedCheck_1689_;
goto v_resetjp_1670_;
}
else
{
lean_inc(v_a_1669_);
lean_inc(v_a_1668_);
lean_dec(v___x_1667_);
v___x_1671_ = lean_box(0);
v_isShared_1672_ = v_isSharedCheck_1689_;
goto v_resetjp_1670_;
}
v_resetjp_1670_:
{
lean_object* v_fst_1673_; lean_object* v_snd_1674_; lean_object* v___x_1676_; uint8_t v_isShared_1677_; uint8_t v_isSharedCheck_1688_; 
v_fst_1673_ = lean_ctor_get(v_a_1668_, 0);
v_snd_1674_ = lean_ctor_get(v_a_1668_, 1);
v_isSharedCheck_1688_ = !lean_is_exclusive(v_a_1668_);
if (v_isSharedCheck_1688_ == 0)
{
v___x_1676_ = v_a_1668_;
v_isShared_1677_ = v_isSharedCheck_1688_;
goto v_resetjp_1675_;
}
else
{
lean_inc(v_snd_1674_);
lean_inc(v_fst_1673_);
lean_dec(v_a_1668_);
v___x_1676_ = lean_box(0);
v_isShared_1677_ = v_isSharedCheck_1688_;
goto v_resetjp_1675_;
}
v_resetjp_1675_:
{
size_t v___x_1678_; size_t v___x_1679_; uint8_t v___x_1680_; 
v___x_1678_ = lean_ptr_addr(v_struct_1666_);
v___x_1679_ = lean_ptr_addr(v_fst_1673_);
v___x_1680_ = lean_usize_dec_eq(v___x_1678_, v___x_1679_);
if (v___x_1680_ == 0)
{
lean_object* v___x_1681_; 
lean_inc(v_idx_1665_);
lean_inc(v_typeName_1664_);
lean_del_object(v___x_1676_);
lean_del_object(v___x_1671_);
lean_dec_ref_known(v_e_1475_, 3);
v___x_1681_ = l_Lean_Meta_Sym_Internal_mkProjS___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__11(v_typeName_1664_, v_idx_1665_, v_fst_1673_, v_snd_1674_, v_a_1478_, v_a_1479_, v_a_1669_);
return v___x_1681_;
}
else
{
lean_object* v___x_1683_; 
lean_dec(v_fst_1673_);
if (v_isShared_1677_ == 0)
{
lean_ctor_set(v___x_1676_, 0, v_e_1475_);
v___x_1683_ = v___x_1676_;
goto v_reusejp_1682_;
}
else
{
lean_object* v_reuseFailAlloc_1687_; 
v_reuseFailAlloc_1687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1687_, 0, v_e_1475_);
lean_ctor_set(v_reuseFailAlloc_1687_, 1, v_snd_1674_);
v___x_1683_ = v_reuseFailAlloc_1687_;
goto v_reusejp_1682_;
}
v_reusejp_1682_:
{
lean_object* v___x_1685_; 
if (v_isShared_1672_ == 0)
{
lean_ctor_set(v___x_1671_, 0, v___x_1683_);
v___x_1685_ = v___x_1671_;
goto v_reusejp_1684_;
}
else
{
lean_object* v_reuseFailAlloc_1686_; 
v_reuseFailAlloc_1686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1686_, 0, v___x_1683_);
lean_ctor_set(v_reuseFailAlloc_1686_, 1, v_a_1669_);
v___x_1685_ = v_reuseFailAlloc_1686_;
goto v_reusejp_1684_;
}
v_reusejp_1684_:
{
return v___x_1685_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_1475_, 3);
return v___x_1667_;
}
}
default: 
{
lean_object* v___x_1690_; lean_object* v___x_1691_; 
lean_dec(v_offset_1476_);
lean_dec_ref(v_e_1475_);
lean_dec_ref(v___x_1470_);
v___x_1690_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__3, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__3_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4___closed__3);
v___x_1691_ = l_panic___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__12(v___x_1690_, v_a_1477_, v_a_1478_, v_a_1479_, v_a_1480_);
return v___x_1691_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(lean_object* v_minIndex_1692_, lean_object* v___x_1693_, lean_object* v___y_1694_, lean_object* v_n_1695_, lean_object* v_xs_1696_, lean_object* v___x_1697_, lean_object* v_e_1698_, lean_object* v_offset_1699_, lean_object* v_a_1700_, uint8_t v_a_1701_, lean_object* v_a_1702_, lean_object* v_a_1703_){
_start:
{
lean_object* v_key_1704_; lean_object* v___x_1705_; 
lean_inc(v_offset_1699_);
lean_inc_ref(v_e_1698_);
v_key_1704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_key_1704_, 0, v_e_1698_);
lean_ctor_set(v_key_1704_, 1, v_offset_1699_);
v___x_1705_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsRange_spec__4_spec__5_spec__8___redArg(v_a_1700_, v_key_1704_);
if (lean_obj_tag(v___x_1705_) == 1)
{
lean_object* v_val_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
lean_dec_ref_known(v_key_1704_, 2);
lean_dec(v_offset_1699_);
lean_dec_ref(v_e_1698_);
lean_dec_ref(v___x_1693_);
v_val_1706_ = lean_ctor_get(v___x_1705_, 0);
lean_inc(v_val_1706_);
lean_dec_ref_known(v___x_1705_, 1);
v___x_1707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1707_, 0, v_val_1706_);
lean_ctor_set(v___x_1707_, 1, v_a_1700_);
v___x_1708_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1708_, 0, v___x_1707_);
lean_ctor_set(v___x_1708_, 1, v_a_1703_);
return v___x_1708_;
}
else
{
lean_dec(v___x_1705_);
switch(lean_obj_tag(v_e_1698_))
{
case 1:
{
lean_object* v_fvarId_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; 
lean_dec_ref(v___x_1693_);
v_fvarId_1709_ = lean_ctor_get(v_e_1698_, 0);
v___x_1710_ = lean_unsigned_to_nat(0u);
v___x_1711_ = lean_unsigned_to_nat(1u);
v___x_1712_ = lean_nat_sub(v___y_1694_, v___x_1711_);
v___x_1713_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___redArg(v_xs_1696_, v_fvarId_1709_, v___x_1710_, v___x_1712_);
if (lean_obj_tag(v___x_1713_) == 1)
{
lean_object* v_val_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; 
lean_dec_ref_known(v_e_1698_, 1);
v_val_1714_ = lean_ctor_get(v___x_1713_, 0);
lean_inc(v_val_1714_);
lean_dec_ref_known(v___x_1713_, 1);
v___x_1715_ = lean_nat_add(v_offset_1699_, v_val_1714_);
lean_dec(v_val_1714_);
lean_dec(v_offset_1699_);
v___x_1716_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1___redArg(v___x_1715_, v_a_1703_);
if (lean_obj_tag(v___x_1716_) == 0)
{
lean_object* v_a_1717_; lean_object* v_a_1718_; lean_object* v___x_1719_; 
v_a_1717_ = lean_ctor_get(v___x_1716_, 0);
lean_inc(v_a_1717_);
v_a_1718_ = lean_ctor_get(v___x_1716_, 1);
lean_inc(v_a_1718_);
lean_dec_ref_known(v___x_1716_, 2);
v___x_1719_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_a_1717_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1718_);
return v___x_1719_;
}
else
{
lean_object* v_a_1720_; lean_object* v_a_1721_; lean_object* v___x_1723_; uint8_t v_isShared_1724_; uint8_t v_isSharedCheck_1728_; 
lean_dec_ref_known(v_key_1704_, 2);
lean_dec_ref(v_a_1700_);
v_a_1720_ = lean_ctor_get(v___x_1716_, 0);
v_a_1721_ = lean_ctor_get(v___x_1716_, 1);
v_isSharedCheck_1728_ = !lean_is_exclusive(v___x_1716_);
if (v_isSharedCheck_1728_ == 0)
{
v___x_1723_ = v___x_1716_;
v_isShared_1724_ = v_isSharedCheck_1728_;
goto v_resetjp_1722_;
}
else
{
lean_inc(v_a_1721_);
lean_inc(v_a_1720_);
lean_dec(v___x_1716_);
v___x_1723_ = lean_box(0);
v_isShared_1724_ = v_isSharedCheck_1728_;
goto v_resetjp_1722_;
}
v_resetjp_1722_:
{
lean_object* v___x_1726_; 
if (v_isShared_1724_ == 0)
{
v___x_1726_ = v___x_1723_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v_a_1720_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v_a_1721_);
v___x_1726_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
return v___x_1726_;
}
}
}
}
else
{
lean_object* v___x_1729_; 
lean_dec(v___x_1713_);
lean_dec(v_offset_1699_);
v___x_1729_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1703_);
return v___x_1729_;
}
}
case 9:
{
lean_object* v___x_1730_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1730_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1703_);
return v___x_1730_;
}
case 2:
{
lean_object* v___x_1731_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1731_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1703_);
return v___x_1731_;
}
case 0:
{
lean_object* v___x_1732_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1732_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1703_);
return v___x_1732_;
}
case 4:
{
lean_object* v___x_1733_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1733_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1703_);
return v___x_1733_;
}
case 3:
{
lean_object* v___x_1734_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1734_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1703_);
return v___x_1734_;
}
default: 
{
uint8_t v___x_1735_; 
v___x_1735_ = l_Lean_Expr_hasFVar(v_e_1698_);
if (v___x_1735_ == 0)
{
lean_object* v___x_1736_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1736_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1703_);
return v___x_1736_;
}
else
{
lean_object* v_a_1738_; lean_object* v___x_1751_; 
v___x_1751_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg(v___x_1697_, v_e_1698_);
if (lean_obj_tag(v___x_1751_) == 1)
{
lean_object* v_val_1752_; lean_object* v___y_1754_; lean_object* v___y_1759_; 
v_val_1752_ = lean_ctor_get(v___x_1751_, 0);
lean_inc(v_val_1752_);
lean_dec_ref_known(v___x_1751_, 1);
if (lean_obj_tag(v_val_1752_) == 0)
{
lean_object* v___x_1764_; lean_object* v___x_1765_; 
v___x_1764_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1765_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__3(v___x_1764_);
v___y_1759_ = v___x_1765_;
goto v___jp_1758_;
}
else
{
lean_object* v_val_1766_; 
v_val_1766_ = lean_ctor_get(v_val_1752_, 0);
lean_inc(v_val_1766_);
lean_dec_ref_known(v_val_1752_, 1);
v___y_1759_ = v_val_1766_;
goto v___jp_1758_;
}
v___jp_1753_:
{
lean_object* v_maxIndex_1755_; uint8_t v___x_1756_; 
v_maxIndex_1755_ = l_Lean_LocalDecl_index(v___y_1754_);
lean_dec_ref(v___y_1754_);
v___x_1756_ = lean_nat_dec_lt(v_maxIndex_1755_, v_minIndex_1692_);
lean_dec(v_maxIndex_1755_);
if (v___x_1756_ == 0)
{
v_a_1738_ = v_a_1703_;
goto v___jp_1737_;
}
else
{
lean_object* v___x_1757_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1757_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1703_);
return v___x_1757_;
}
}
v___jp_1758_:
{
lean_object* v___x_1760_; 
lean_inc_ref(v___x_1693_);
v___x_1760_ = lean_local_ctx_find(v___x_1693_, v___y_1759_);
if (lean_obj_tag(v___x_1760_) == 0)
{
lean_object* v___x_1761_; lean_object* v___x_1762_; 
v___x_1761_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1762_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__0(v___x_1761_);
v___y_1754_ = v___x_1762_;
goto v___jp_1753_;
}
else
{
lean_object* v_val_1763_; 
v_val_1763_ = lean_ctor_get(v___x_1760_, 0);
lean_inc(v_val_1763_);
lean_dec_ref_known(v___x_1760_, 1);
v___y_1754_ = v_val_1763_;
goto v___jp_1753_;
}
}
}
else
{
lean_dec(v___x_1751_);
v_a_1738_ = v_a_1703_;
goto v___jp_1737_;
}
v___jp_1737_:
{
switch(lean_obj_tag(v_e_1698_))
{
case 9:
{
lean_object* v___x_1739_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1739_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1738_);
return v___x_1739_;
}
case 2:
{
lean_object* v___x_1740_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1740_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1738_);
return v___x_1740_;
}
case 0:
{
lean_object* v___x_1741_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1741_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1738_);
return v___x_1741_;
}
case 1:
{
lean_object* v___x_1742_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1742_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1738_);
return v___x_1742_;
}
case 4:
{
lean_object* v___x_1743_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1743_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1738_);
return v___x_1743_;
}
case 3:
{
lean_object* v___x_1744_; 
lean_dec(v_offset_1699_);
lean_dec_ref(v___x_1693_);
v___x_1744_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_e_1698_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1738_);
return v___x_1744_;
}
default: 
{
lean_object* v___x_1745_; 
v___x_1745_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0(v_minIndex_1692_, v___x_1693_, v___y_1694_, v_n_1695_, v_xs_1696_, v___x_1697_, v_e_1698_, v_offset_1699_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1738_);
if (lean_obj_tag(v___x_1745_) == 0)
{
lean_object* v_a_1746_; lean_object* v_a_1747_; lean_object* v_fst_1748_; lean_object* v_snd_1749_; lean_object* v___x_1750_; 
v_a_1746_ = lean_ctor_get(v___x_1745_, 0);
lean_inc(v_a_1746_);
v_a_1747_ = lean_ctor_get(v___x_1745_, 1);
lean_inc(v_a_1747_);
lean_dec_ref_known(v___x_1745_, 2);
v_fst_1748_ = lean_ctor_get(v_a_1746_, 0);
lean_inc(v_fst_1748_);
v_snd_1749_ = lean_ctor_get(v_a_1746_, 1);
lean_inc(v_snd_1749_);
lean_dec(v_a_1746_);
v___x_1750_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_1704_, v_fst_1748_, v_snd_1749_, v_a_1701_, v_a_1702_, v_a_1747_);
return v___x_1750_;
}
else
{
lean_dec_ref_known(v_key_1704_, 2);
return v___x_1745_;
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0___boxed(lean_object* v_minIndex_1767_, lean_object* v___x_1768_, lean_object* v___y_1769_, lean_object* v_n_1770_, lean_object* v_xs_1771_, lean_object* v___x_1772_, lean_object* v_e_1773_, lean_object* v_offset_1774_, lean_object* v_a_1775_, lean_object* v_a_1776_, lean_object* v_a_1777_, lean_object* v_a_1778_){
_start:
{
uint8_t v_a_boxed_1779_; lean_object* v_res_1780_; 
v_a_boxed_1779_ = lean_unbox(v_a_1776_);
v_res_1780_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0_spec__0(v_minIndex_1767_, v___x_1768_, v___y_1769_, v_n_1770_, v_xs_1771_, v___x_1772_, v_e_1773_, v_offset_1774_, v_a_1775_, v_a_boxed_1779_, v_a_1777_, v_a_1778_);
lean_dec_ref(v_a_1777_);
lean_dec_ref(v___x_1772_);
lean_dec_ref(v_xs_1771_);
lean_dec(v_n_1770_);
lean_dec(v___y_1769_);
lean_dec(v_minIndex_1767_);
return v_res_1780_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0___boxed(lean_object* v_minIndex_1781_, lean_object* v___x_1782_, lean_object* v___y_1783_, lean_object* v_n_1784_, lean_object* v_xs_1785_, lean_object* v___x_1786_, lean_object* v_e_1787_, lean_object* v_offset_1788_, lean_object* v_a_1789_, lean_object* v_a_1790_, lean_object* v_a_1791_, lean_object* v_a_1792_){
_start:
{
uint8_t v_a_boxed_1793_; lean_object* v_res_1794_; 
v_a_boxed_1793_ = lean_unbox(v_a_1790_);
v_res_1794_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0(v_minIndex_1781_, v___x_1782_, v___y_1783_, v_n_1784_, v_xs_1785_, v___x_1786_, v_e_1787_, v_offset_1788_, v_a_1789_, v_a_boxed_1793_, v_a_1791_, v_a_1792_);
lean_dec_ref(v_a_1791_);
lean_dec_ref(v___x_1786_);
lean_dec_ref(v_xs_1785_);
lean_dec(v_n_1784_);
lean_dec(v___y_1783_);
lean_dec(v_minIndex_1781_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsPrefix___lam__0(lean_object* v_e_1795_, lean_object* v___x_1796_, lean_object* v_lctx_1797_, lean_object* v___y_1798_, lean_object* v_n_1799_, lean_object* v_xs_1800_, lean_object* v_maxFVar_1801_, uint8_t v_debug_1802_, lean_object* v___x_1803_, lean_object* v___y_1804_, lean_object* v___y_1805_){
_start:
{
lean_object* v___y_1807_; lean_object* v___y_1837_; lean_object* v___y_1838_; lean_object* v___y_1843_; lean_object* v___y_1844_; lean_object* v___y_1850_; lean_object* v___x_1869_; 
lean_inc_ref(v_lctx_1797_);
v___x_1869_ = lean_local_ctx_find(v_lctx_1797_, v___x_1803_);
if (lean_obj_tag(v___x_1869_) == 0)
{
lean_object* v___x_1870_; lean_object* v___x_1871_; 
v___x_1870_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1871_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__0(v___x_1870_);
v___y_1850_ = v___x_1871_;
goto v___jp_1849_;
}
else
{
lean_object* v_val_1872_; 
v_val_1872_ = lean_ctor_get(v___x_1869_, 0);
lean_inc(v_val_1872_);
lean_dec_ref_known(v___x_1869_, 1);
v___y_1850_ = v_val_1872_;
goto v___jp_1849_;
}
v___jp_1806_:
{
switch(lean_obj_tag(v_e_1795_))
{
case 9:
{
lean_object* v___x_1808_; 
lean_dec(v___y_1807_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1808_, 0, v_e_1795_);
lean_ctor_set(v___x_1808_, 1, v___y_1805_);
return v___x_1808_;
}
case 2:
{
lean_object* v___x_1809_; 
lean_dec(v___y_1807_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1809_, 0, v_e_1795_);
lean_ctor_set(v___x_1809_, 1, v___y_1805_);
return v___x_1809_;
}
case 0:
{
lean_object* v___x_1810_; 
lean_dec(v___y_1807_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1810_, 0, v_e_1795_);
lean_ctor_set(v___x_1810_, 1, v___y_1805_);
return v___x_1810_;
}
case 1:
{
lean_object* v___x_1811_; 
lean_dec(v___y_1807_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1811_, 0, v_e_1795_);
lean_ctor_set(v___x_1811_, 1, v___y_1805_);
return v___x_1811_;
}
case 4:
{
lean_object* v___x_1812_; 
lean_dec(v___y_1807_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1812_, 0, v_e_1795_);
lean_ctor_set(v___x_1812_, 1, v___y_1805_);
return v___x_1812_;
}
case 3:
{
lean_object* v___x_1813_; 
lean_dec(v___y_1807_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1813_, 0, v_e_1795_);
lean_ctor_set(v___x_1813_, 1, v___y_1805_);
return v___x_1813_;
}
default: 
{
lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1814_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___closed__2);
lean_inc(v___x_1796_);
v___x_1815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1815_, 0, v___x_1796_);
lean_ctor_set(v___x_1815_, 1, v___x_1814_);
v___x_1816_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___at___00Lean_Meta_Sym_abstractFVarsPrefix_spec__0(v___y_1807_, v_lctx_1797_, v___y_1798_, v_n_1799_, v_xs_1800_, v_maxFVar_1801_, v_e_1795_, v___x_1796_, v___x_1815_, v_debug_1802_, v___y_1804_, v___y_1805_);
lean_dec(v___y_1807_);
if (lean_obj_tag(v___x_1816_) == 0)
{
lean_object* v_a_1817_; lean_object* v_a_1818_; lean_object* v___x_1820_; uint8_t v_isShared_1821_; uint8_t v_isSharedCheck_1826_; 
v_a_1817_ = lean_ctor_get(v___x_1816_, 0);
v_a_1818_ = lean_ctor_get(v___x_1816_, 1);
v_isSharedCheck_1826_ = !lean_is_exclusive(v___x_1816_);
if (v_isSharedCheck_1826_ == 0)
{
v___x_1820_ = v___x_1816_;
v_isShared_1821_ = v_isSharedCheck_1826_;
goto v_resetjp_1819_;
}
else
{
lean_inc(v_a_1818_);
lean_inc(v_a_1817_);
lean_dec(v___x_1816_);
v___x_1820_ = lean_box(0);
v_isShared_1821_ = v_isSharedCheck_1826_;
goto v_resetjp_1819_;
}
v_resetjp_1819_:
{
lean_object* v_fst_1822_; lean_object* v___x_1824_; 
v_fst_1822_ = lean_ctor_get(v_a_1817_, 0);
lean_inc(v_fst_1822_);
lean_dec(v_a_1817_);
if (v_isShared_1821_ == 0)
{
lean_ctor_set(v___x_1820_, 0, v_fst_1822_);
v___x_1824_ = v___x_1820_;
goto v_reusejp_1823_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v_fst_1822_);
lean_ctor_set(v_reuseFailAlloc_1825_, 1, v_a_1818_);
v___x_1824_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1823_;
}
v_reusejp_1823_:
{
return v___x_1824_;
}
}
}
else
{
lean_object* v_a_1827_; lean_object* v_a_1828_; lean_object* v___x_1830_; uint8_t v_isShared_1831_; uint8_t v_isSharedCheck_1835_; 
v_a_1827_ = lean_ctor_get(v___x_1816_, 0);
v_a_1828_ = lean_ctor_get(v___x_1816_, 1);
v_isSharedCheck_1835_ = !lean_is_exclusive(v___x_1816_);
if (v_isSharedCheck_1835_ == 0)
{
v___x_1830_ = v___x_1816_;
v_isShared_1831_ = v_isSharedCheck_1835_;
goto v_resetjp_1829_;
}
else
{
lean_inc(v_a_1828_);
lean_inc(v_a_1827_);
lean_dec(v___x_1816_);
v___x_1830_ = lean_box(0);
v_isShared_1831_ = v_isSharedCheck_1835_;
goto v_resetjp_1829_;
}
v_resetjp_1829_:
{
lean_object* v___x_1833_; 
if (v_isShared_1831_ == 0)
{
v___x_1833_ = v___x_1830_;
goto v_reusejp_1832_;
}
else
{
lean_object* v_reuseFailAlloc_1834_; 
v_reuseFailAlloc_1834_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1834_, 0, v_a_1827_);
lean_ctor_set(v_reuseFailAlloc_1834_, 1, v_a_1828_);
v___x_1833_ = v_reuseFailAlloc_1834_;
goto v_reusejp_1832_;
}
v_reusejp_1832_:
{
return v___x_1833_;
}
}
}
}
}
}
v___jp_1836_:
{
lean_object* v_maxIndex_1839_; uint8_t v___x_1840_; 
v_maxIndex_1839_ = l_Lean_LocalDecl_index(v___y_1838_);
lean_dec_ref(v___y_1838_);
v___x_1840_ = lean_nat_dec_lt(v_maxIndex_1839_, v___y_1837_);
lean_dec(v_maxIndex_1839_);
if (v___x_1840_ == 0)
{
v___y_1807_ = v___y_1837_;
goto v___jp_1806_;
}
else
{
lean_object* v___x_1841_; 
lean_dec(v___y_1837_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1841_, 0, v_e_1795_);
lean_ctor_set(v___x_1841_, 1, v___y_1805_);
return v___x_1841_;
}
}
v___jp_1842_:
{
lean_object* v___x_1845_; 
lean_inc_ref(v_lctx_1797_);
v___x_1845_ = lean_local_ctx_find(v_lctx_1797_, v___y_1844_);
if (lean_obj_tag(v___x_1845_) == 0)
{
lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1846_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1847_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__0(v___x_1846_);
v___y_1837_ = v___y_1843_;
v___y_1838_ = v___x_1847_;
goto v___jp_1836_;
}
else
{
lean_object* v_val_1848_; 
v_val_1848_ = lean_ctor_get(v___x_1845_, 0);
lean_inc(v_val_1848_);
lean_dec_ref_known(v___x_1845_, 1);
v___y_1837_ = v___y_1843_;
v___y_1838_ = v_val_1848_;
goto v___jp_1836_;
}
}
v___jp_1849_:
{
switch(lean_obj_tag(v_e_1795_))
{
case 1:
{
lean_object* v_fvarId_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; 
lean_dec_ref(v___y_1850_);
lean_dec_ref(v_lctx_1797_);
v_fvarId_1851_ = lean_ctor_get(v_e_1795_, 0);
v___x_1852_ = lean_unsigned_to_nat(1u);
v___x_1853_ = lean_nat_sub(v___y_1798_, v___x_1852_);
v___x_1854_ = l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsPrefix_go___redArg(v_xs_1800_, v_fvarId_1851_, v___x_1796_, v___x_1853_);
if (lean_obj_tag(v___x_1854_) == 1)
{
lean_object* v_val_1855_; lean_object* v___x_1856_; 
lean_dec_ref_known(v_e_1795_, 1);
v_val_1855_ = lean_ctor_get(v___x_1854_, 0);
lean_inc(v_val_1855_);
lean_dec_ref_known(v___x_1854_, 1);
v___x_1856_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_abstractFVarsRange_spec__1___redArg(v_val_1855_, v___y_1805_);
return v___x_1856_;
}
else
{
lean_object* v___x_1857_; 
lean_dec(v___x_1854_);
v___x_1857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1857_, 0, v_e_1795_);
lean_ctor_set(v___x_1857_, 1, v___y_1805_);
return v___x_1857_;
}
}
case 9:
{
lean_object* v___x_1858_; 
lean_dec_ref(v___y_1850_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1858_, 0, v_e_1795_);
lean_ctor_set(v___x_1858_, 1, v___y_1805_);
return v___x_1858_;
}
case 2:
{
lean_object* v___x_1859_; 
lean_dec_ref(v___y_1850_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1859_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1859_, 0, v_e_1795_);
lean_ctor_set(v___x_1859_, 1, v___y_1805_);
return v___x_1859_;
}
case 0:
{
lean_object* v___x_1860_; 
lean_dec_ref(v___y_1850_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1860_, 0, v_e_1795_);
lean_ctor_set(v___x_1860_, 1, v___y_1805_);
return v___x_1860_;
}
case 4:
{
lean_object* v___x_1861_; 
lean_dec_ref(v___y_1850_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1861_, 0, v_e_1795_);
lean_ctor_set(v___x_1861_, 1, v___y_1805_);
return v___x_1861_;
}
case 3:
{
lean_object* v___x_1862_; 
lean_dec_ref(v___y_1850_);
lean_dec_ref(v_lctx_1797_);
lean_dec(v___x_1796_);
v___x_1862_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1862_, 0, v_e_1795_);
lean_ctor_set(v___x_1862_, 1, v___y_1805_);
return v___x_1862_;
}
default: 
{
lean_object* v_minIndex_1863_; lean_object* v___x_1864_; 
v_minIndex_1863_ = l_Lean_LocalDecl_index(v___y_1850_);
lean_dec_ref(v___y_1850_);
v___x_1864_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_abstractFVarsRange_spec__2___redArg(v_maxFVar_1801_, v_e_1795_);
if (lean_obj_tag(v___x_1864_) == 1)
{
lean_object* v_val_1865_; 
v_val_1865_ = lean_ctor_get(v___x_1864_, 0);
lean_inc(v_val_1865_);
lean_dec_ref_known(v___x_1864_, 1);
if (lean_obj_tag(v_val_1865_) == 0)
{
lean_object* v___x_1866_; lean_object* v___x_1867_; 
v___x_1866_ = lean_obj_once(&l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3, &l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3_once, _init_l___private_Lean_Meta_Sym_AbstractS_0__Lean_Meta_Sym_abstractFVarsCore___lam__0___closed__3);
v___x_1867_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__3(v___x_1866_);
v___y_1843_ = v_minIndex_1863_;
v___y_1844_ = v___x_1867_;
goto v___jp_1842_;
}
else
{
lean_object* v_val_1868_; 
v_val_1868_ = lean_ctor_get(v_val_1865_, 0);
lean_inc(v_val_1868_);
lean_dec_ref_known(v_val_1865_, 1);
v___y_1843_ = v_minIndex_1863_;
v___y_1844_ = v_val_1868_;
goto v___jp_1842_;
}
}
else
{
lean_dec(v___x_1864_);
v___y_1807_ = v_minIndex_1863_;
goto v___jp_1806_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsPrefix___lam__0___boxed(lean_object* v_e_1873_, lean_object* v___x_1874_, lean_object* v_lctx_1875_, lean_object* v___y_1876_, lean_object* v_n_1877_, lean_object* v_xs_1878_, lean_object* v_maxFVar_1879_, lean_object* v_debug_1880_, lean_object* v___x_1881_, lean_object* v___y_1882_, lean_object* v___y_1883_){
_start:
{
uint8_t v_debug_boxed_1884_; lean_object* v_res_1885_; 
v_debug_boxed_1884_ = lean_unbox(v_debug_1880_);
v_res_1885_ = l_Lean_Meta_Sym_abstractFVarsPrefix___lam__0(v_e_1873_, v___x_1874_, v_lctx_1875_, v___y_1876_, v_n_1877_, v_xs_1878_, v_maxFVar_1879_, v_debug_boxed_1884_, v___x_1881_, v___y_1882_, v___y_1883_);
lean_dec_ref(v___y_1882_);
lean_dec_ref(v_maxFVar_1879_);
lean_dec_ref(v_xs_1878_);
lean_dec(v_n_1877_);
lean_dec(v___y_1876_);
return v_res_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsPrefix(lean_object* v_e_1886_, lean_object* v_n_1887_, lean_object* v_xs_1888_, lean_object* v_a_1889_, lean_object* v_a_1890_, lean_object* v_a_1891_, lean_object* v_a_1892_, lean_object* v_a_1893_, lean_object* v_a_1894_){
_start:
{
uint8_t v___x_1896_; 
v___x_1896_ = l_Lean_Expr_hasFVar(v_e_1886_);
if (v___x_1896_ == 0)
{
lean_object* v___x_1897_; 
lean_dec_ref(v_xs_1888_);
lean_dec(v_n_1887_);
v___x_1897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1897_, 0, v_e_1886_);
return v___x_1897_;
}
else
{
uint8_t v___x_1898_; lean_object* v___y_1900_; lean_object* v___x_1936_; uint8_t v___x_1937_; 
v___x_1898_ = 0;
v___x_1936_ = lean_array_get_size(v_xs_1888_);
v___x_1937_ = lean_nat_dec_le(v_n_1887_, v___x_1936_);
if (v___x_1937_ == 0)
{
v___y_1900_ = v___x_1936_;
goto v___jp_1899_;
}
else
{
lean_inc(v_n_1887_);
v___y_1900_ = v_n_1887_;
goto v___jp_1899_;
}
v___jp_1899_:
{
lean_object* v___x_1901_; uint8_t v___x_1902_; 
v___x_1901_ = lean_unsigned_to_nat(0u);
v___x_1902_ = lean_nat_dec_lt(v___x_1901_, v___y_1900_);
if (v___x_1902_ == 0)
{
lean_object* v___x_1903_; 
lean_dec(v___y_1900_);
lean_dec_ref(v_xs_1888_);
lean_dec(v_n_1887_);
v___x_1903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1903_, 0, v_e_1886_);
return v___x_1903_;
}
else
{
lean_object* v_lctx_1904_; lean_object* v___x_1905_; lean_object* v_maxFVar_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; uint8_t v_debug_1910_; lean_object* v___x_1911_; lean_object* v___f_1912_; lean_object* v___x_1913_; lean_object* v_env_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; 
v_lctx_1904_ = lean_ctor_get(v_a_1891_, 2);
v___x_1905_ = lean_st_ref_get(v_a_1890_);
v_maxFVar_1906_ = lean_ctor_get(v___x_1905_, 1);
lean_inc_ref(v_maxFVar_1906_);
lean_dec(v___x_1905_);
v___x_1907_ = lean_array_fget_borrowed(v_xs_1888_, v___x_1901_);
v___x_1908_ = l_Lean_Expr_fvarId_x21(v___x_1907_);
v___x_1909_ = lean_st_ref_get(v_a_1890_);
v_debug_1910_ = lean_ctor_get_uint8(v___x_1909_, sizeof(void*)*13);
lean_dec(v___x_1909_);
v___x_1911_ = lean_box(v_debug_1910_);
lean_inc_ref(v_lctx_1904_);
v___f_1912_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_abstractFVarsPrefix___lam__0___boxed), 11, 9);
lean_closure_set(v___f_1912_, 0, v_e_1886_);
lean_closure_set(v___f_1912_, 1, v___x_1901_);
lean_closure_set(v___f_1912_, 2, v_lctx_1904_);
lean_closure_set(v___f_1912_, 3, v___y_1900_);
lean_closure_set(v___f_1912_, 4, v_n_1887_);
lean_closure_set(v___f_1912_, 5, v_xs_1888_);
lean_closure_set(v___f_1912_, 6, v_maxFVar_1906_);
lean_closure_set(v___f_1912_, 7, v___x_1911_);
lean_closure_set(v___f_1912_, 8, v___x_1908_);
v___x_1913_ = lean_st_ref_get(v_a_1894_);
v_env_1914_ = lean_ctor_get(v___x_1913_, 0);
lean_inc_ref(v_env_1914_);
lean_dec(v___x_1913_);
v___x_1915_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_1915_, 0, v_env_1914_);
lean_ctor_set_uint8(v___x_1915_, sizeof(void*)*1, v___x_1898_);
lean_ctor_set_uint8(v___x_1915_, sizeof(void*)*1 + 1, v___x_1898_);
v___x_1916_ = l_Lean_Meta_Sym_runShareCommonM___redArg(v___f_1912_, v___x_1915_, v_a_1890_);
if (lean_obj_tag(v___x_1916_) == 0)
{
lean_object* v_a_1917_; lean_object* v___x_1919_; uint8_t v_isShared_1920_; uint8_t v_isSharedCheck_1927_; 
v_a_1917_ = lean_ctor_get(v___x_1916_, 0);
v_isSharedCheck_1927_ = !lean_is_exclusive(v___x_1916_);
if (v_isSharedCheck_1927_ == 0)
{
v___x_1919_ = v___x_1916_;
v_isShared_1920_ = v_isSharedCheck_1927_;
goto v_resetjp_1918_;
}
else
{
lean_inc(v_a_1917_);
lean_dec(v___x_1916_);
v___x_1919_ = lean_box(0);
v_isShared_1920_ = v_isSharedCheck_1927_;
goto v_resetjp_1918_;
}
v_resetjp_1918_:
{
if (lean_obj_tag(v_a_1917_) == 0)
{
lean_object* v___x_1921_; lean_object* v___x_1922_; 
lean_dec_ref_known(v_a_1917_, 1);
lean_del_object(v___x_1919_);
v___x_1921_ = lean_obj_once(&l_Lean_Meta_Sym_abstractFVarsRange___closed__2, &l_Lean_Meta_Sym_abstractFVarsRange___closed__2_once, _init_l_Lean_Meta_Sym_abstractFVarsRange___closed__2);
v___x_1922_ = l_panic___at___00Lean_Meta_Sym_abstractFVarsRange_spec__5(v___x_1921_, v_a_1889_, v_a_1890_, v_a_1891_, v_a_1892_, v_a_1893_, v_a_1894_);
return v___x_1922_;
}
else
{
lean_object* v_a_1923_; lean_object* v___x_1925_; 
v_a_1923_ = lean_ctor_get(v_a_1917_, 0);
lean_inc(v_a_1923_);
lean_dec_ref_known(v_a_1917_, 1);
if (v_isShared_1920_ == 0)
{
lean_ctor_set(v___x_1919_, 0, v_a_1923_);
v___x_1925_ = v___x_1919_;
goto v_reusejp_1924_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v_a_1923_);
v___x_1925_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1924_;
}
v_reusejp_1924_:
{
return v___x_1925_;
}
}
}
}
else
{
lean_object* v_a_1928_; lean_object* v___x_1930_; uint8_t v_isShared_1931_; uint8_t v_isSharedCheck_1935_; 
v_a_1928_ = lean_ctor_get(v___x_1916_, 0);
v_isSharedCheck_1935_ = !lean_is_exclusive(v___x_1916_);
if (v_isSharedCheck_1935_ == 0)
{
v___x_1930_ = v___x_1916_;
v_isShared_1931_ = v_isSharedCheck_1935_;
goto v_resetjp_1929_;
}
else
{
lean_inc(v_a_1928_);
lean_dec(v___x_1916_);
v___x_1930_ = lean_box(0);
v_isShared_1931_ = v_isSharedCheck_1935_;
goto v_resetjp_1929_;
}
v_resetjp_1929_:
{
lean_object* v___x_1933_; 
if (v_isShared_1931_ == 0)
{
v___x_1933_ = v___x_1930_;
goto v_reusejp_1932_;
}
else
{
lean_object* v_reuseFailAlloc_1934_; 
v_reuseFailAlloc_1934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1934_, 0, v_a_1928_);
v___x_1933_ = v_reuseFailAlloc_1934_;
goto v_reusejp_1932_;
}
v_reusejp_1932_:
{
return v___x_1933_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVarsPrefix___boxed(lean_object* v_e_1938_, lean_object* v_n_1939_, lean_object* v_xs_1940_, lean_object* v_a_1941_, lean_object* v_a_1942_, lean_object* v_a_1943_, lean_object* v_a_1944_, lean_object* v_a_1945_, lean_object* v_a_1946_, lean_object* v_a_1947_){
_start:
{
lean_object* v_res_1948_; 
v_res_1948_ = l_Lean_Meta_Sym_abstractFVarsPrefix(v_e_1938_, v_n_1939_, v_xs_1940_, v_a_1941_, v_a_1942_, v_a_1943_, v_a_1944_, v_a_1945_, v_a_1946_);
lean_dec(v_a_1946_);
lean_dec_ref(v_a_1945_);
lean_dec(v_a_1944_);
lean_dec_ref(v_a_1943_);
lean_dec(v_a_1942_);
lean_dec_ref(v_a_1941_);
return v_res_1948_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVars(lean_object* v_e_1949_, lean_object* v_xs_1950_, lean_object* v_a_1951_, lean_object* v_a_1952_, lean_object* v_a_1953_, lean_object* v_a_1954_, lean_object* v_a_1955_, lean_object* v_a_1956_){
_start:
{
lean_object* v___x_1958_; lean_object* v___x_1959_; 
v___x_1958_ = lean_unsigned_to_nat(0u);
v___x_1959_ = l_Lean_Meta_Sym_abstractFVarsRange(v_e_1949_, v___x_1958_, v_xs_1950_, v_a_1951_, v_a_1952_, v_a_1953_, v_a_1954_, v_a_1955_, v_a_1956_);
return v___x_1959_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_abstractFVars___boxed(lean_object* v_e_1960_, lean_object* v_xs_1961_, lean_object* v_a_1962_, lean_object* v_a_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_, lean_object* v_a_1966_, lean_object* v_a_1967_, lean_object* v_a_1968_){
_start:
{
lean_object* v_res_1969_; 
v_res_1969_ = l_Lean_Meta_Sym_abstractFVars(v_e_1960_, v_xs_1961_, v_a_1962_, v_a_1963_, v_a_1964_, v_a_1965_, v_a_1966_, v_a_1967_);
lean_dec(v_a_1967_);
lean_dec_ref(v_a_1966_);
lean_dec(v_a_1965_);
lean_dec_ref(v_a_1964_);
lean_dec(v_a_1963_);
lean_dec_ref(v_a_1962_);
return v_res_1969_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__0(lean_object* v_x_1970_, uint8_t v_bi_1971_, lean_object* v_t_1972_, lean_object* v_b_1973_, lean_object* v___y_1974_, lean_object* v___y_1975_, lean_object* v___y_1976_, lean_object* v___y_1977_, lean_object* v___y_1978_, lean_object* v___y_1979_){
_start:
{
lean_object* v___y_1982_; lean_object* v___x_1985_; uint8_t v_debug_1986_; 
v___x_1985_ = lean_st_ref_get(v___y_1975_);
v_debug_1986_ = lean_ctor_get_uint8(v___x_1985_, sizeof(void*)*13);
lean_dec(v___x_1985_);
if (v_debug_1986_ == 0)
{
v___y_1982_ = v___y_1975_;
goto v___jp_1981_;
}
else
{
lean_object* v___x_1987_; 
v___x_1987_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_t_1972_, v___y_1974_, v___y_1975_, v___y_1976_, v___y_1977_, v___y_1978_, v___y_1979_);
if (lean_obj_tag(v___x_1987_) == 0)
{
lean_object* v___x_1988_; 
lean_dec_ref_known(v___x_1987_, 1);
v___x_1988_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_b_1973_, v___y_1974_, v___y_1975_, v___y_1976_, v___y_1977_, v___y_1978_, v___y_1979_);
if (lean_obj_tag(v___x_1988_) == 0)
{
lean_dec_ref_known(v___x_1988_, 1);
v___y_1982_ = v___y_1975_;
goto v___jp_1981_;
}
else
{
lean_object* v_a_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_1996_; 
lean_dec_ref(v_b_1973_);
lean_dec_ref(v_t_1972_);
lean_dec(v_x_1970_);
v_a_1989_ = lean_ctor_get(v___x_1988_, 0);
v_isSharedCheck_1996_ = !lean_is_exclusive(v___x_1988_);
if (v_isSharedCheck_1996_ == 0)
{
v___x_1991_ = v___x_1988_;
v_isShared_1992_ = v_isSharedCheck_1996_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_a_1989_);
lean_dec(v___x_1988_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_1996_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v___x_1994_; 
if (v_isShared_1992_ == 0)
{
v___x_1994_ = v___x_1991_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1995_; 
v_reuseFailAlloc_1995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1995_, 0, v_a_1989_);
v___x_1994_ = v_reuseFailAlloc_1995_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
return v___x_1994_;
}
}
}
}
else
{
lean_object* v_a_1997_; lean_object* v___x_1999_; uint8_t v_isShared_2000_; uint8_t v_isSharedCheck_2004_; 
lean_dec_ref(v_b_1973_);
lean_dec_ref(v_t_1972_);
lean_dec(v_x_1970_);
v_a_1997_ = lean_ctor_get(v___x_1987_, 0);
v_isSharedCheck_2004_ = !lean_is_exclusive(v___x_1987_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1999_ = v___x_1987_;
v_isShared_2000_ = v_isSharedCheck_2004_;
goto v_resetjp_1998_;
}
else
{
lean_inc(v_a_1997_);
lean_dec(v___x_1987_);
v___x_1999_ = lean_box(0);
v_isShared_2000_ = v_isSharedCheck_2004_;
goto v_resetjp_1998_;
}
v_resetjp_1998_:
{
lean_object* v___x_2002_; 
if (v_isShared_2000_ == 0)
{
v___x_2002_ = v___x_1999_;
goto v_reusejp_2001_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v_a_1997_);
v___x_2002_ = v_reuseFailAlloc_2003_;
goto v_reusejp_2001_;
}
v_reusejp_2001_:
{
return v___x_2002_;
}
}
}
}
v___jp_1981_:
{
lean_object* v___x_1983_; lean_object* v___x_1984_; 
v___x_1983_ = l_Lean_Expr_lam___override(v_x_1970_, v_t_1972_, v_b_1973_, v_bi_1971_);
v___x_1984_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_1983_, v___y_1982_);
return v___x_1984_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__0___boxed(lean_object* v_x_2005_, lean_object* v_bi_2006_, lean_object* v_t_2007_, lean_object* v_b_2008_, lean_object* v___y_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_){
_start:
{
uint8_t v_bi_boxed_2016_; lean_object* v_res_2017_; 
v_bi_boxed_2016_ = lean_unbox(v_bi_2006_);
v_res_2017_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__0(v_x_2005_, v_bi_boxed_2016_, v_t_2007_, v_b_2008_, v___y_2009_, v___y_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_);
lean_dec(v___y_2014_);
lean_dec_ref(v___y_2013_);
lean_dec(v___y_2012_);
lean_dec_ref(v___y_2011_);
lean_dec(v___y_2010_);
lean_dec_ref(v___y_2009_);
return v_res_2017_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1___redArg(lean_object* v_xs_2018_, lean_object* v_i_2019_, lean_object* v_a_2020_, lean_object* v___y_2021_, lean_object* v___y_2022_, lean_object* v___y_2023_, lean_object* v___y_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_){
_start:
{
lean_object* v_zero_2028_; uint8_t v_isZero_2029_; 
v_zero_2028_ = lean_unsigned_to_nat(0u);
v_isZero_2029_ = lean_nat_dec_eq(v_i_2019_, v_zero_2028_);
if (v_isZero_2029_ == 1)
{
lean_object* v___x_2030_; 
lean_dec(v_i_2019_);
lean_dec_ref(v_xs_2018_);
v___x_2030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2030_, 0, v_a_2020_);
return v___x_2030_;
}
else
{
lean_object* v_one_2031_; lean_object* v_n_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; 
v_one_2031_ = lean_unsigned_to_nat(1u);
v_n_2032_ = lean_nat_sub(v_i_2019_, v_one_2031_);
lean_dec(v_i_2019_);
v___x_2033_ = lean_array_fget_borrowed(v_xs_2018_, v_n_2032_);
v___x_2034_ = l_Lean_Expr_fvarId_x21(v___x_2033_);
v___x_2035_ = l_Lean_FVarId_getDecl___redArg(v___x_2034_, v___y_2023_, v___y_2025_, v___y_2026_);
if (lean_obj_tag(v___x_2035_) == 0)
{
lean_object* v_a_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; 
v_a_2036_ = lean_ctor_get(v___x_2035_, 0);
lean_inc(v_a_2036_);
lean_dec_ref_known(v___x_2035_, 1);
v___x_2037_ = l_Lean_LocalDecl_type(v_a_2036_);
lean_inc_ref(v_xs_2018_);
lean_inc(v_n_2032_);
v___x_2038_ = l_Lean_Meta_Sym_abstractFVarsPrefix(v___x_2037_, v_n_2032_, v_xs_2018_, v___y_2021_, v___y_2022_, v___y_2023_, v___y_2024_, v___y_2025_, v___y_2026_);
if (lean_obj_tag(v___x_2038_) == 0)
{
lean_object* v_a_2039_; lean_object* v___x_2040_; uint8_t v___x_2041_; lean_object* v___x_2042_; 
v_a_2039_ = lean_ctor_get(v___x_2038_, 0);
lean_inc(v_a_2039_);
lean_dec_ref_known(v___x_2038_, 1);
v___x_2040_ = l_Lean_LocalDecl_userName(v_a_2036_);
v___x_2041_ = l_Lean_LocalDecl_binderInfo(v_a_2036_);
lean_dec(v_a_2036_);
v___x_2042_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__0(v___x_2040_, v___x_2041_, v_a_2039_, v_a_2020_, v___y_2021_, v___y_2022_, v___y_2023_, v___y_2024_, v___y_2025_, v___y_2026_);
if (lean_obj_tag(v___x_2042_) == 0)
{
lean_object* v_a_2043_; 
v_a_2043_ = lean_ctor_get(v___x_2042_, 0);
lean_inc(v_a_2043_);
lean_dec_ref_known(v___x_2042_, 1);
v_i_2019_ = v_n_2032_;
v_a_2020_ = v_a_2043_;
goto _start;
}
else
{
lean_dec(v_n_2032_);
lean_dec_ref(v_xs_2018_);
return v___x_2042_;
}
}
else
{
lean_dec(v_a_2036_);
lean_dec(v_n_2032_);
lean_dec_ref(v_a_2020_);
lean_dec_ref(v_xs_2018_);
return v___x_2038_;
}
}
else
{
lean_object* v_a_2045_; lean_object* v___x_2047_; uint8_t v_isShared_2048_; uint8_t v_isSharedCheck_2052_; 
lean_dec(v_n_2032_);
lean_dec_ref(v_a_2020_);
lean_dec_ref(v_xs_2018_);
v_a_2045_ = lean_ctor_get(v___x_2035_, 0);
v_isSharedCheck_2052_ = !lean_is_exclusive(v___x_2035_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2047_ = v___x_2035_;
v_isShared_2048_ = v_isSharedCheck_2052_;
goto v_resetjp_2046_;
}
else
{
lean_inc(v_a_2045_);
lean_dec(v___x_2035_);
v___x_2047_ = lean_box(0);
v_isShared_2048_ = v_isSharedCheck_2052_;
goto v_resetjp_2046_;
}
v_resetjp_2046_:
{
lean_object* v___x_2050_; 
if (v_isShared_2048_ == 0)
{
v___x_2050_ = v___x_2047_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2051_; 
v_reuseFailAlloc_2051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2051_, 0, v_a_2045_);
v___x_2050_ = v_reuseFailAlloc_2051_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
return v___x_2050_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1___redArg___boxed(lean_object* v_xs_2053_, lean_object* v_i_2054_, lean_object* v_a_2055_, lean_object* v___y_2056_, lean_object* v___y_2057_, lean_object* v___y_2058_, lean_object* v___y_2059_, lean_object* v___y_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_){
_start:
{
lean_object* v_res_2063_; 
v_res_2063_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1___redArg(v_xs_2053_, v_i_2054_, v_a_2055_, v___y_2056_, v___y_2057_, v___y_2058_, v___y_2059_, v___y_2060_, v___y_2061_);
lean_dec(v___y_2061_);
lean_dec_ref(v___y_2060_);
lean_dec(v___y_2059_);
lean_dec_ref(v___y_2058_);
lean_dec(v___y_2057_);
lean_dec_ref(v___y_2056_);
return v_res_2063_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkLambdaFVarsS(lean_object* v_xs_2064_, lean_object* v_e_2065_, lean_object* v_a_2066_, lean_object* v_a_2067_, lean_object* v_a_2068_, lean_object* v_a_2069_, lean_object* v_a_2070_, lean_object* v_a_2071_){
_start:
{
lean_object* v___x_2073_; lean_object* v___x_2074_; 
v___x_2073_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_xs_2064_);
v___x_2074_ = l_Lean_Meta_Sym_abstractFVarsRange(v_e_2065_, v___x_2073_, v_xs_2064_, v_a_2066_, v_a_2067_, v_a_2068_, v_a_2069_, v_a_2070_, v_a_2071_);
if (lean_obj_tag(v___x_2074_) == 0)
{
lean_object* v_a_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; 
v_a_2075_ = lean_ctor_get(v___x_2074_, 0);
lean_inc(v_a_2075_);
lean_dec_ref_known(v___x_2074_, 1);
v___x_2076_ = lean_array_get_size(v_xs_2064_);
v___x_2077_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1___redArg(v_xs_2064_, v___x_2076_, v_a_2075_, v_a_2066_, v_a_2067_, v_a_2068_, v_a_2069_, v_a_2070_, v_a_2071_);
return v___x_2077_;
}
else
{
lean_dec_ref(v_xs_2064_);
return v___x_2074_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkLambdaFVarsS___boxed(lean_object* v_xs_2078_, lean_object* v_e_2079_, lean_object* v_a_2080_, lean_object* v_a_2081_, lean_object* v_a_2082_, lean_object* v_a_2083_, lean_object* v_a_2084_, lean_object* v_a_2085_, lean_object* v_a_2086_){
_start:
{
lean_object* v_res_2087_; 
v_res_2087_ = l_Lean_Meta_Sym_mkLambdaFVarsS(v_xs_2078_, v_e_2079_, v_a_2080_, v_a_2081_, v_a_2082_, v_a_2083_, v_a_2084_, v_a_2085_);
lean_dec(v_a_2085_);
lean_dec_ref(v_a_2084_);
lean_dec(v_a_2083_);
lean_dec_ref(v_a_2082_);
lean_dec(v_a_2081_);
lean_dec_ref(v_a_2080_);
return v_res_2087_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1(lean_object* v_xs_2088_, lean_object* v_n_2089_, lean_object* v_i_2090_, lean_object* v_a_2091_, lean_object* v_a_2092_, lean_object* v___y_2093_, lean_object* v___y_2094_, lean_object* v___y_2095_, lean_object* v___y_2096_, lean_object* v___y_2097_, lean_object* v___y_2098_){
_start:
{
lean_object* v___x_2100_; 
v___x_2100_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1___redArg(v_xs_2088_, v_i_2090_, v_a_2092_, v___y_2093_, v___y_2094_, v___y_2095_, v___y_2096_, v___y_2097_, v___y_2098_);
return v___x_2100_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1___boxed(lean_object* v_xs_2101_, lean_object* v_n_2102_, lean_object* v_i_2103_, lean_object* v_a_2104_, lean_object* v_a_2105_, lean_object* v___y_2106_, lean_object* v___y_2107_, lean_object* v___y_2108_, lean_object* v___y_2109_, lean_object* v___y_2110_, lean_object* v___y_2111_, lean_object* v___y_2112_){
_start:
{
lean_object* v_res_2113_; 
v_res_2113_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkLambdaFVarsS_spec__1(v_xs_2101_, v_n_2102_, v_i_2103_, v_a_2104_, v_a_2105_, v___y_2106_, v___y_2107_, v___y_2108_, v___y_2109_, v___y_2110_, v___y_2111_);
lean_dec(v___y_2111_);
lean_dec_ref(v___y_2110_);
lean_dec(v___y_2109_);
lean_dec_ref(v___y_2108_);
lean_dec(v___y_2107_);
lean_dec_ref(v___y_2106_);
lean_dec(v_n_2102_);
return v_res_2113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_mkForallFVarsS_spec__0(lean_object* v_x_2114_, uint8_t v_bi_2115_, lean_object* v_t_2116_, lean_object* v_b_2117_, lean_object* v___y_2118_, lean_object* v___y_2119_, lean_object* v___y_2120_, lean_object* v___y_2121_, lean_object* v___y_2122_, lean_object* v___y_2123_){
_start:
{
lean_object* v___y_2126_; lean_object* v___x_2129_; uint8_t v_debug_2130_; 
v___x_2129_ = lean_st_ref_get(v___y_2119_);
v_debug_2130_ = lean_ctor_get_uint8(v___x_2129_, sizeof(void*)*13);
lean_dec(v___x_2129_);
if (v_debug_2130_ == 0)
{
v___y_2126_ = v___y_2119_;
goto v___jp_2125_;
}
else
{
lean_object* v___x_2131_; 
v___x_2131_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_t_2116_, v___y_2118_, v___y_2119_, v___y_2120_, v___y_2121_, v___y_2122_, v___y_2123_);
if (lean_obj_tag(v___x_2131_) == 0)
{
lean_object* v___x_2132_; 
lean_dec_ref_known(v___x_2131_, 1);
v___x_2132_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_b_2117_, v___y_2118_, v___y_2119_, v___y_2120_, v___y_2121_, v___y_2122_, v___y_2123_);
if (lean_obj_tag(v___x_2132_) == 0)
{
lean_dec_ref_known(v___x_2132_, 1);
v___y_2126_ = v___y_2119_;
goto v___jp_2125_;
}
else
{
lean_object* v_a_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2140_; 
lean_dec_ref(v_b_2117_);
lean_dec_ref(v_t_2116_);
lean_dec(v_x_2114_);
v_a_2133_ = lean_ctor_get(v___x_2132_, 0);
v_isSharedCheck_2140_ = !lean_is_exclusive(v___x_2132_);
if (v_isSharedCheck_2140_ == 0)
{
v___x_2135_ = v___x_2132_;
v_isShared_2136_ = v_isSharedCheck_2140_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_a_2133_);
lean_dec(v___x_2132_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2140_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
lean_object* v___x_2138_; 
if (v_isShared_2136_ == 0)
{
v___x_2138_ = v___x_2135_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2139_; 
v_reuseFailAlloc_2139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2139_, 0, v_a_2133_);
v___x_2138_ = v_reuseFailAlloc_2139_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
return v___x_2138_;
}
}
}
}
else
{
lean_object* v_a_2141_; lean_object* v___x_2143_; uint8_t v_isShared_2144_; uint8_t v_isSharedCheck_2148_; 
lean_dec_ref(v_b_2117_);
lean_dec_ref(v_t_2116_);
lean_dec(v_x_2114_);
v_a_2141_ = lean_ctor_get(v___x_2131_, 0);
v_isSharedCheck_2148_ = !lean_is_exclusive(v___x_2131_);
if (v_isSharedCheck_2148_ == 0)
{
v___x_2143_ = v___x_2131_;
v_isShared_2144_ = v_isSharedCheck_2148_;
goto v_resetjp_2142_;
}
else
{
lean_inc(v_a_2141_);
lean_dec(v___x_2131_);
v___x_2143_ = lean_box(0);
v_isShared_2144_ = v_isSharedCheck_2148_;
goto v_resetjp_2142_;
}
v_resetjp_2142_:
{
lean_object* v___x_2146_; 
if (v_isShared_2144_ == 0)
{
v___x_2146_ = v___x_2143_;
goto v_reusejp_2145_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v_a_2141_);
v___x_2146_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2145_;
}
v_reusejp_2145_:
{
return v___x_2146_;
}
}
}
}
v___jp_2125_:
{
lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2127_ = l_Lean_Expr_forallE___override(v_x_2114_, v_t_2116_, v_b_2117_, v_bi_2115_);
v___x_2128_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_2127_, v___y_2126_);
return v___x_2128_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_mkForallFVarsS_spec__0___boxed(lean_object* v_x_2149_, lean_object* v_bi_2150_, lean_object* v_t_2151_, lean_object* v_b_2152_, lean_object* v___y_2153_, lean_object* v___y_2154_, lean_object* v___y_2155_, lean_object* v___y_2156_, lean_object* v___y_2157_, lean_object* v___y_2158_, lean_object* v___y_2159_){
_start:
{
uint8_t v_bi_boxed_2160_; lean_object* v_res_2161_; 
v_bi_boxed_2160_ = lean_unbox(v_bi_2150_);
v_res_2161_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_mkForallFVarsS_spec__0(v_x_2149_, v_bi_boxed_2160_, v_t_2151_, v_b_2152_, v___y_2153_, v___y_2154_, v___y_2155_, v___y_2156_, v___y_2157_, v___y_2158_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
lean_dec(v___y_2156_);
lean_dec_ref(v___y_2155_);
lean_dec(v___y_2154_);
lean_dec_ref(v___y_2153_);
return v_res_2161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1___redArg(lean_object* v_xs_2162_, lean_object* v_i_2163_, lean_object* v_a_2164_, lean_object* v___y_2165_, lean_object* v___y_2166_, lean_object* v___y_2167_, lean_object* v___y_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_){
_start:
{
lean_object* v_zero_2172_; uint8_t v_isZero_2173_; 
v_zero_2172_ = lean_unsigned_to_nat(0u);
v_isZero_2173_ = lean_nat_dec_eq(v_i_2163_, v_zero_2172_);
if (v_isZero_2173_ == 1)
{
lean_object* v___x_2174_; 
lean_dec(v_i_2163_);
lean_dec_ref(v_xs_2162_);
v___x_2174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2174_, 0, v_a_2164_);
return v___x_2174_;
}
else
{
lean_object* v_one_2175_; lean_object* v_n_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; 
v_one_2175_ = lean_unsigned_to_nat(1u);
v_n_2176_ = lean_nat_sub(v_i_2163_, v_one_2175_);
lean_dec(v_i_2163_);
v___x_2177_ = lean_array_fget_borrowed(v_xs_2162_, v_n_2176_);
v___x_2178_ = l_Lean_Expr_fvarId_x21(v___x_2177_);
v___x_2179_ = l_Lean_FVarId_getDecl___redArg(v___x_2178_, v___y_2167_, v___y_2169_, v___y_2170_);
if (lean_obj_tag(v___x_2179_) == 0)
{
lean_object* v_a_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; 
v_a_2180_ = lean_ctor_get(v___x_2179_, 0);
lean_inc(v_a_2180_);
lean_dec_ref_known(v___x_2179_, 1);
v___x_2181_ = l_Lean_LocalDecl_type(v_a_2180_);
lean_inc_ref(v_xs_2162_);
lean_inc(v_n_2176_);
v___x_2182_ = l_Lean_Meta_Sym_abstractFVarsPrefix(v___x_2181_, v_n_2176_, v_xs_2162_, v___y_2165_, v___y_2166_, v___y_2167_, v___y_2168_, v___y_2169_, v___y_2170_);
if (lean_obj_tag(v___x_2182_) == 0)
{
lean_object* v_a_2183_; lean_object* v___x_2184_; uint8_t v___x_2185_; lean_object* v___x_2186_; 
v_a_2183_ = lean_ctor_get(v___x_2182_, 0);
lean_inc(v_a_2183_);
lean_dec_ref_known(v___x_2182_, 1);
v___x_2184_ = l_Lean_LocalDecl_userName(v_a_2180_);
v___x_2185_ = l_Lean_LocalDecl_binderInfo(v_a_2180_);
lean_dec(v_a_2180_);
v___x_2186_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_mkForallFVarsS_spec__0(v___x_2184_, v___x_2185_, v_a_2183_, v_a_2164_, v___y_2165_, v___y_2166_, v___y_2167_, v___y_2168_, v___y_2169_, v___y_2170_);
if (lean_obj_tag(v___x_2186_) == 0)
{
lean_object* v_a_2187_; 
v_a_2187_ = lean_ctor_get(v___x_2186_, 0);
lean_inc(v_a_2187_);
lean_dec_ref_known(v___x_2186_, 1);
v_i_2163_ = v_n_2176_;
v_a_2164_ = v_a_2187_;
goto _start;
}
else
{
lean_dec(v_n_2176_);
lean_dec_ref(v_xs_2162_);
return v___x_2186_;
}
}
else
{
lean_dec(v_a_2180_);
lean_dec(v_n_2176_);
lean_dec_ref(v_a_2164_);
lean_dec_ref(v_xs_2162_);
return v___x_2182_;
}
}
else
{
lean_object* v_a_2189_; lean_object* v___x_2191_; uint8_t v_isShared_2192_; uint8_t v_isSharedCheck_2196_; 
lean_dec(v_n_2176_);
lean_dec_ref(v_a_2164_);
lean_dec_ref(v_xs_2162_);
v_a_2189_ = lean_ctor_get(v___x_2179_, 0);
v_isSharedCheck_2196_ = !lean_is_exclusive(v___x_2179_);
if (v_isSharedCheck_2196_ == 0)
{
v___x_2191_ = v___x_2179_;
v_isShared_2192_ = v_isSharedCheck_2196_;
goto v_resetjp_2190_;
}
else
{
lean_inc(v_a_2189_);
lean_dec(v___x_2179_);
v___x_2191_ = lean_box(0);
v_isShared_2192_ = v_isSharedCheck_2196_;
goto v_resetjp_2190_;
}
v_resetjp_2190_:
{
lean_object* v___x_2194_; 
if (v_isShared_2192_ == 0)
{
v___x_2194_ = v___x_2191_;
goto v_reusejp_2193_;
}
else
{
lean_object* v_reuseFailAlloc_2195_; 
v_reuseFailAlloc_2195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2195_, 0, v_a_2189_);
v___x_2194_ = v_reuseFailAlloc_2195_;
goto v_reusejp_2193_;
}
v_reusejp_2193_:
{
return v___x_2194_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1___redArg___boxed(lean_object* v_xs_2197_, lean_object* v_i_2198_, lean_object* v_a_2199_, lean_object* v___y_2200_, lean_object* v___y_2201_, lean_object* v___y_2202_, lean_object* v___y_2203_, lean_object* v___y_2204_, lean_object* v___y_2205_, lean_object* v___y_2206_){
_start:
{
lean_object* v_res_2207_; 
v_res_2207_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1___redArg(v_xs_2197_, v_i_2198_, v_a_2199_, v___y_2200_, v___y_2201_, v___y_2202_, v___y_2203_, v___y_2204_, v___y_2205_);
lean_dec(v___y_2205_);
lean_dec_ref(v___y_2204_);
lean_dec(v___y_2203_);
lean_dec_ref(v___y_2202_);
lean_dec(v___y_2201_);
lean_dec_ref(v___y_2200_);
return v_res_2207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkForallFVarsS(lean_object* v_xs_2208_, lean_object* v_e_2209_, lean_object* v_a_2210_, lean_object* v_a_2211_, lean_object* v_a_2212_, lean_object* v_a_2213_, lean_object* v_a_2214_, lean_object* v_a_2215_){
_start:
{
lean_object* v___x_2217_; lean_object* v___x_2218_; 
v___x_2217_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_xs_2208_);
v___x_2218_ = l_Lean_Meta_Sym_abstractFVarsRange(v_e_2209_, v___x_2217_, v_xs_2208_, v_a_2210_, v_a_2211_, v_a_2212_, v_a_2213_, v_a_2214_, v_a_2215_);
if (lean_obj_tag(v___x_2218_) == 0)
{
lean_object* v_a_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; 
v_a_2219_ = lean_ctor_get(v___x_2218_, 0);
lean_inc(v_a_2219_);
lean_dec_ref_known(v___x_2218_, 1);
v___x_2220_ = lean_array_get_size(v_xs_2208_);
v___x_2221_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1___redArg(v_xs_2208_, v___x_2220_, v_a_2219_, v_a_2210_, v_a_2211_, v_a_2212_, v_a_2213_, v_a_2214_, v_a_2215_);
return v___x_2221_;
}
else
{
lean_dec_ref(v_xs_2208_);
return v___x_2218_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkForallFVarsS___boxed(lean_object* v_xs_2222_, lean_object* v_e_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_, lean_object* v_a_2227_, lean_object* v_a_2228_, lean_object* v_a_2229_, lean_object* v_a_2230_){
_start:
{
lean_object* v_res_2231_; 
v_res_2231_ = l_Lean_Meta_Sym_mkForallFVarsS(v_xs_2222_, v_e_2223_, v_a_2224_, v_a_2225_, v_a_2226_, v_a_2227_, v_a_2228_, v_a_2229_);
lean_dec(v_a_2229_);
lean_dec_ref(v_a_2228_);
lean_dec(v_a_2227_);
lean_dec_ref(v_a_2226_);
lean_dec(v_a_2225_);
lean_dec_ref(v_a_2224_);
return v_res_2231_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1(lean_object* v_xs_2232_, lean_object* v_n_2233_, lean_object* v_i_2234_, lean_object* v_a_2235_, lean_object* v_a_2236_, lean_object* v___y_2237_, lean_object* v___y_2238_, lean_object* v___y_2239_, lean_object* v___y_2240_, lean_object* v___y_2241_, lean_object* v___y_2242_){
_start:
{
lean_object* v___x_2244_; 
v___x_2244_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1___redArg(v_xs_2232_, v_i_2234_, v_a_2236_, v___y_2237_, v___y_2238_, v___y_2239_, v___y_2240_, v___y_2241_, v___y_2242_);
return v___x_2244_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1___boxed(lean_object* v_xs_2245_, lean_object* v_n_2246_, lean_object* v_i_2247_, lean_object* v_a_2248_, lean_object* v_a_2249_, lean_object* v___y_2250_, lean_object* v___y_2251_, lean_object* v___y_2252_, lean_object* v___y_2253_, lean_object* v___y_2254_, lean_object* v___y_2255_, lean_object* v___y_2256_){
_start:
{
lean_object* v_res_2257_; 
v_res_2257_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_Meta_Sym_mkForallFVarsS_spec__1(v_xs_2245_, v_n_2246_, v_i_2247_, v_a_2248_, v_a_2249_, v___y_2250_, v___y_2251_, v___y_2252_, v___y_2253_, v___y_2254_, v___y_2255_);
lean_dec(v___y_2255_);
lean_dec_ref(v___y_2254_);
lean_dec(v___y_2253_);
lean_dec_ref(v___y_2252_);
lean_dec(v___y_2251_);
lean_dec_ref(v___y_2250_);
lean_dec(v_n_2246_);
return v_res_2257_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_ReplaceS(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_AbstractS(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_ReplaceS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_AbstractS(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_ReplaceS(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_AbstractS(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_ReplaceS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_AbstractS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_AbstractS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_AbstractS(builtin);
}
#ifdef __cplusplus
}
#endif
