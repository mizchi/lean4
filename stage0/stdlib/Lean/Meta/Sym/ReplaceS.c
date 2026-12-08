// Lean compiler output
// Module: Lean.Meta.Sym.ReplaceS
// Imports: public import Lean.Meta.Sym.AlphaShareBuilder import Init.Omega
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
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_get_size(lean_object*);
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
size_t lean_usize_add(size_t, size_t);
lean_object* l_EStateM_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_seqRight(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed(lean_object*);
lean_object* l_UInt64_ofNat___boxed(lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_instHashableProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_instBEqProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM;
lean_object* l_StateT_lift(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_mkAppS___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_mkForallS___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_mkLetS___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_Sym_Internal_mkMDataS___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_mkProjS___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_instInhabitedSymM___redArg();
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Meta_Sym_runShareCommonM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__1_value;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_ofNat___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instHashableProd___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__1_value),((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__2_value)} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__3 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__4;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__5;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_bind, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__8 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__8_value;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_seqRight, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__6 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__6_value;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__1, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__1_value;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_pure, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__5 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__5_value;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instMonad___redArg___lam__0, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_map, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__3 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__3_value),((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__4 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__4_value),((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__5_value),((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__1_value),((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__2_value),((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__6_value)}};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__7 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__7_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__7_value),((lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__8_value)}};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__9 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__9_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__10;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__20;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__15;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__14;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__13;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__18;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__12;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__16;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__17;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__19;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__21;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__22;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__23;
static const lean_string_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__26 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__26_value;
static const lean_string_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "_private.Lean.Meta.Sym.ReplaceS.0.Lean.Meta.Sym.visit"};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__25 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__25_value;
static const lean_string_object l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Meta.Sym.ReplaceS"};
static const lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__24 = (const lean_object*)&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__24_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__27;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild_match__4_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild_match__4_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Sym_replaceS_x27___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_replaceS_x27___closed__0;
static lean_once_cell_t l_Lean_Meta_Sym_replaceS_x27___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_replaceS_x27___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_replaceS_x27(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_replaceS_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Sym_replaceS___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_replaceS___closed__0;
static const lean_string_object l_Lean_Meta_Sym_replaceS___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.Sym.AlphaShareBuilder"};
static const lean_object* l_Lean_Meta_Sym_replaceS___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_replaceS___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_replaceS___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Meta.Sym.Internal.liftBuilderM"};
static const lean_object* l_Lean_Meta_Sym_replaceS___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_replaceS___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Sym_replaceS___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_replaceS___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_replaceS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_replaceS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___redArg(lean_object* v_fst_1_, lean_object* v_snd_2_, lean_object* v_x_3_){
_start:
{
if (lean_obj_tag(v_x_3_) == 0)
{
uint8_t v___x_4_; 
v___x_4_ = 0;
return v___x_4_;
}
else
{
lean_object* v_key_5_; lean_object* v_tail_6_; lean_object* v_fst_7_; lean_object* v_snd_8_; size_t v___x_9_; size_t v___x_10_; uint8_t v___x_11_; 
v_key_5_ = lean_ctor_get(v_x_3_, 0);
v_tail_6_ = lean_ctor_get(v_x_3_, 2);
v_fst_7_ = lean_ctor_get(v_key_5_, 0);
v_snd_8_ = lean_ctor_get(v_key_5_, 1);
v___x_9_ = lean_ptr_addr(v_fst_7_);
v___x_10_ = lean_ptr_addr(v_fst_1_);
v___x_11_ = lean_usize_dec_eq(v___x_9_, v___x_10_);
if (v___x_11_ == 0)
{
v_x_3_ = v_tail_6_;
goto _start;
}
else
{
uint8_t v___x_13_; 
v___x_13_ = lean_nat_dec_eq(v_snd_8_, v_snd_2_);
if (v___x_13_ == 0)
{
v_x_3_ = v_tail_6_;
goto _start;
}
else
{
return v___x_13_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___redArg___boxed(lean_object* v_fst_15_, lean_object* v_snd_16_, lean_object* v_x_17_){
_start:
{
uint8_t v_res_18_; lean_object* v_r_19_; 
v_res_18_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___redArg(v_fst_15_, v_snd_16_, v_x_17_);
lean_dec(v_x_17_);
lean_dec(v_snd_16_);
lean_dec_ref(v_fst_15_);
v_r_19_ = lean_box(v_res_18_);
return v_r_19_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_20_, lean_object* v_x_21_){
_start:
{
if (lean_obj_tag(v_x_21_) == 0)
{
return v_x_20_;
}
else
{
lean_object* v_key_22_; lean_object* v_value_23_; lean_object* v_tail_24_; lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_54_; 
v_key_22_ = lean_ctor_get(v_x_21_, 0);
v_value_23_ = lean_ctor_get(v_x_21_, 1);
v_tail_24_ = lean_ctor_get(v_x_21_, 2);
v_isSharedCheck_54_ = !lean_is_exclusive(v_x_21_);
if (v_isSharedCheck_54_ == 0)
{
v___x_26_ = v_x_21_;
v_isShared_27_ = v_isSharedCheck_54_;
goto v_resetjp_25_;
}
else
{
lean_inc(v_tail_24_);
lean_inc(v_value_23_);
lean_inc(v_key_22_);
lean_dec(v_x_21_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_54_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
lean_object* v_fst_28_; lean_object* v_snd_29_; lean_object* v___x_30_; size_t v___x_31_; size_t v___x_32_; size_t v___x_33_; uint64_t v___x_34_; uint64_t v___x_35_; uint64_t v___x_36_; uint64_t v___x_37_; uint64_t v___x_38_; uint64_t v_fold_39_; uint64_t v___x_40_; uint64_t v___x_41_; uint64_t v___x_42_; size_t v___x_43_; size_t v___x_44_; size_t v___x_45_; size_t v___x_46_; size_t v___x_47_; lean_object* v___x_48_; lean_object* v___x_50_; 
v_fst_28_ = lean_ctor_get(v_key_22_, 0);
v_snd_29_ = lean_ctor_get(v_key_22_, 1);
v___x_30_ = lean_array_get_size(v_x_20_);
v___x_31_ = lean_ptr_addr(v_fst_28_);
v___x_32_ = ((size_t)3ULL);
v___x_33_ = lean_usize_shift_right(v___x_31_, v___x_32_);
v___x_34_ = lean_usize_to_uint64(v___x_33_);
v___x_35_ = lean_uint64_of_nat(v_snd_29_);
v___x_36_ = lean_uint64_mix_hash(v___x_34_, v___x_35_);
v___x_37_ = 32ULL;
v___x_38_ = lean_uint64_shift_right(v___x_36_, v___x_37_);
v_fold_39_ = lean_uint64_xor(v___x_36_, v___x_38_);
v___x_40_ = 16ULL;
v___x_41_ = lean_uint64_shift_right(v_fold_39_, v___x_40_);
v___x_42_ = lean_uint64_xor(v_fold_39_, v___x_41_);
v___x_43_ = lean_uint64_to_usize(v___x_42_);
v___x_44_ = lean_usize_of_nat(v___x_30_);
v___x_45_ = ((size_t)1ULL);
v___x_46_ = lean_usize_sub(v___x_44_, v___x_45_);
v___x_47_ = lean_usize_land(v___x_43_, v___x_46_);
v___x_48_ = lean_array_uget_borrowed(v_x_20_, v___x_47_);
lean_inc(v___x_48_);
if (v_isShared_27_ == 0)
{
lean_ctor_set(v___x_26_, 2, v___x_48_);
v___x_50_ = v___x_26_;
goto v_reusejp_49_;
}
else
{
lean_object* v_reuseFailAlloc_53_; 
v_reuseFailAlloc_53_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_53_, 0, v_key_22_);
lean_ctor_set(v_reuseFailAlloc_53_, 1, v_value_23_);
lean_ctor_set(v_reuseFailAlloc_53_, 2, v___x_48_);
v___x_50_ = v_reuseFailAlloc_53_;
goto v_reusejp_49_;
}
v_reusejp_49_:
{
lean_object* v___x_51_; 
v___x_51_ = lean_array_uset(v_x_20_, v___x_47_, v___x_50_);
v_x_20_ = v___x_51_;
v_x_21_ = v_tail_24_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_55_, lean_object* v_source_56_, lean_object* v_target_57_){
_start:
{
size_t v___x_58_; uint8_t v___x_59_; 
v___x_58_ = lean_array_size(v_source_56_);
v___x_59_ = lean_usize_dec_lt(v_i_55_, v___x_58_);
if (v___x_59_ == 0)
{
lean_dec_ref(v_source_56_);
return v_target_57_;
}
else
{
lean_object* v_es_60_; lean_object* v___x_61_; lean_object* v_source_62_; lean_object* v_target_63_; size_t v___x_64_; size_t v___x_65_; 
v_es_60_ = lean_array_uget(v_source_56_, v_i_55_);
v___x_61_ = lean_box(0);
v_source_62_ = lean_array_uset(v_source_56_, v_i_55_, v___x_61_);
v_target_63_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2_spec__3___redArg(v_target_57_, v_es_60_);
v___x_64_ = ((size_t)1ULL);
v___x_65_ = lean_usize_add(v_i_55_, v___x_64_);
v_i_55_ = v___x_65_;
v_source_56_ = v_source_62_;
v_target_57_ = v_target_63_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg(lean_object* v_i_67_, lean_object* v_source_68_, lean_object* v_target_69_){
_start:
{
uint8_t v___x_70_; 
v___x_70_ = lean_is_scalar(v_i_67_);
if (v___x_70_ == 0)
{
lean_object* v___x_71_; uint8_t v___x_72_; 
v___x_71_ = lean_array_get_size(v_source_68_);
v___x_72_ = lean_nat_dec_lt(v_i_67_, v___x_71_);
if (v___x_72_ == 0)
{
lean_dec_ref(v_source_68_);
lean_dec(v_i_67_);
return v_target_69_;
}
else
{
lean_object* v_es_73_; lean_object* v___x_74_; lean_object* v_source_75_; lean_object* v_target_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v_es_73_ = lean_array_fget(v_source_68_, v_i_67_);
v___x_74_ = lean_box(0);
v_source_75_ = lean_array_fset(v_source_68_, v_i_67_, v___x_74_);
v_target_76_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2_spec__3___redArg(v_target_69_, v_es_73_);
v___x_77_ = lean_unsigned_to_nat(1u);
v___x_78_ = lean_nat_add(v_i_67_, v___x_77_);
lean_dec(v_i_67_);
v_i_67_ = v___x_78_;
v_source_68_ = v_source_75_;
v_target_69_ = v_target_76_;
goto _start;
}
}
else
{
size_t v___x_80_; lean_object* v___x_81_; 
v___x_80_ = lean_usize_of_nat(v_i_67_);
lean_dec(v_i_67_);
v___x_81_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg___usize(v___x_80_, v_source_68_, v_target_69_);
return v___x_81_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_82_, lean_object* v_source_83_, lean_object* v_target_84_){
_start:
{
size_t v_i_boxed_85_; lean_object* v_res_86_; 
v_i_boxed_85_ = lean_unbox_usize(v_i_82_);
lean_dec(v_i_82_);
v_res_86_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_85_, v_source_83_, v_target_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1___redArg(lean_object* v_data_87_){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v_nbuckets_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_88_ = lean_array_get_size(v_data_87_);
v___x_89_ = lean_unsigned_to_nat(2u);
v_nbuckets_90_ = lean_nat_mul(v___x_88_, v___x_89_);
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = lean_box(0);
v___x_93_ = lean_mk_array(v_nbuckets_90_, v___x_92_);
v___x_94_ = lean_array_propagate_mark(v_data_87_, v___x_93_);
v___x_95_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg(v___x_91_, v_data_87_, v___x_94_);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__2___redArg(lean_object* v_a_96_, lean_object* v_b_97_, lean_object* v_x_98_){
_start:
{
if (lean_obj_tag(v_x_98_) == 0)
{
lean_dec(v_b_97_);
lean_dec_ref(v_a_96_);
return v_x_98_;
}
else
{
lean_object* v_key_99_; lean_object* v_value_100_; lean_object* v_tail_101_; lean_object* v___x_103_; uint8_t v_isShared_104_; uint8_t v_isSharedCheck_119_; 
v_key_99_ = lean_ctor_get(v_x_98_, 0);
v_value_100_ = lean_ctor_get(v_x_98_, 1);
v_tail_101_ = lean_ctor_get(v_x_98_, 2);
v_isSharedCheck_119_ = !lean_is_exclusive(v_x_98_);
if (v_isSharedCheck_119_ == 0)
{
v___x_103_ = v_x_98_;
v_isShared_104_ = v_isSharedCheck_119_;
goto v_resetjp_102_;
}
else
{
lean_inc(v_tail_101_);
lean_inc(v_value_100_);
lean_inc(v_key_99_);
lean_dec(v_x_98_);
v___x_103_ = lean_box(0);
v_isShared_104_ = v_isSharedCheck_119_;
goto v_resetjp_102_;
}
v_resetjp_102_:
{
lean_object* v_fst_105_; lean_object* v_snd_106_; lean_object* v_fst_107_; lean_object* v_snd_108_; size_t v___x_114_; size_t v___x_115_; uint8_t v___x_116_; 
v_fst_105_ = lean_ctor_get(v_key_99_, 0);
v_snd_106_ = lean_ctor_get(v_key_99_, 1);
v_fst_107_ = lean_ctor_get(v_a_96_, 0);
v_snd_108_ = lean_ctor_get(v_a_96_, 1);
v___x_114_ = lean_ptr_addr(v_fst_105_);
v___x_115_ = lean_ptr_addr(v_fst_107_);
v___x_116_ = lean_usize_dec_eq(v___x_114_, v___x_115_);
if (v___x_116_ == 0)
{
goto v___jp_109_;
}
else
{
uint8_t v___x_117_; 
v___x_117_ = lean_nat_dec_eq(v_snd_106_, v_snd_108_);
if (v___x_117_ == 0)
{
goto v___jp_109_;
}
else
{
lean_object* v___x_118_; 
lean_del_object(v___x_103_);
lean_dec(v_value_100_);
lean_dec(v_key_99_);
v___x_118_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_118_, 0, v_a_96_);
lean_ctor_set(v___x_118_, 1, v_b_97_);
lean_ctor_set(v___x_118_, 2, v_tail_101_);
return v___x_118_;
}
}
v___jp_109_:
{
lean_object* v___x_110_; lean_object* v___x_112_; 
v___x_110_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__2___redArg(v_a_96_, v_b_97_, v_tail_101_);
if (v_isShared_104_ == 0)
{
lean_ctor_set(v___x_103_, 2, v___x_110_);
v___x_112_ = v___x_103_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_113_; 
v_reuseFailAlloc_113_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_113_, 0, v_key_99_);
lean_ctor_set(v_reuseFailAlloc_113_, 1, v_value_100_);
lean_ctor_set(v_reuseFailAlloc_113_, 2, v___x_110_);
v___x_112_ = v_reuseFailAlloc_113_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
return v___x_112_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0___redArg(lean_object* v_m_120_, lean_object* v_a_121_, lean_object* v_b_122_){
_start:
{
lean_object* v_size_123_; lean_object* v_buckets_124_; lean_object* v___x_126_; uint8_t v_isShared_127_; uint8_t v_isSharedCheck_174_; 
v_size_123_ = lean_ctor_get(v_m_120_, 0);
v_buckets_124_ = lean_ctor_get(v_m_120_, 1);
v_isSharedCheck_174_ = !lean_is_exclusive(v_m_120_);
if (v_isSharedCheck_174_ == 0)
{
v___x_126_ = v_m_120_;
v_isShared_127_ = v_isSharedCheck_174_;
goto v_resetjp_125_;
}
else
{
lean_inc(v_buckets_124_);
lean_inc(v_size_123_);
lean_dec(v_m_120_);
v___x_126_ = lean_box(0);
v_isShared_127_ = v_isSharedCheck_174_;
goto v_resetjp_125_;
}
v_resetjp_125_:
{
lean_object* v_fst_128_; lean_object* v_snd_129_; lean_object* v___x_130_; size_t v___x_131_; size_t v___x_132_; size_t v___x_133_; uint64_t v___x_134_; uint64_t v___x_135_; uint64_t v___x_136_; uint64_t v___x_137_; uint64_t v___x_138_; uint64_t v_fold_139_; uint64_t v___x_140_; uint64_t v___x_141_; uint64_t v___x_142_; size_t v___x_143_; size_t v___x_144_; size_t v___x_145_; size_t v___x_146_; size_t v___x_147_; lean_object* v_bkt_148_; uint8_t v___x_149_; 
v_fst_128_ = lean_ctor_get(v_a_121_, 0);
v_snd_129_ = lean_ctor_get(v_a_121_, 1);
v___x_130_ = lean_array_get_size(v_buckets_124_);
v___x_131_ = lean_ptr_addr(v_fst_128_);
v___x_132_ = ((size_t)3ULL);
v___x_133_ = lean_usize_shift_right(v___x_131_, v___x_132_);
v___x_134_ = lean_usize_to_uint64(v___x_133_);
v___x_135_ = lean_uint64_of_nat(v_snd_129_);
v___x_136_ = lean_uint64_mix_hash(v___x_134_, v___x_135_);
v___x_137_ = 32ULL;
v___x_138_ = lean_uint64_shift_right(v___x_136_, v___x_137_);
v_fold_139_ = lean_uint64_xor(v___x_136_, v___x_138_);
v___x_140_ = 16ULL;
v___x_141_ = lean_uint64_shift_right(v_fold_139_, v___x_140_);
v___x_142_ = lean_uint64_xor(v_fold_139_, v___x_141_);
v___x_143_ = lean_uint64_to_usize(v___x_142_);
v___x_144_ = lean_usize_of_nat(v___x_130_);
v___x_145_ = ((size_t)1ULL);
v___x_146_ = lean_usize_sub(v___x_144_, v___x_145_);
v___x_147_ = lean_usize_land(v___x_143_, v___x_146_);
v_bkt_148_ = lean_array_uget_borrowed(v_buckets_124_, v___x_147_);
v___x_149_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___redArg(v_fst_128_, v_snd_129_, v_bkt_148_);
if (v___x_149_ == 0)
{
lean_object* v___x_150_; lean_object* v_size_x27_151_; lean_object* v___x_152_; lean_object* v_buckets_x27_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; uint8_t v___x_159_; 
v___x_150_ = lean_unsigned_to_nat(1u);
v_size_x27_151_ = lean_nat_add(v_size_123_, v___x_150_);
lean_dec(v_size_123_);
lean_inc(v_bkt_148_);
v___x_152_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_152_, 0, v_a_121_);
lean_ctor_set(v___x_152_, 1, v_b_122_);
lean_ctor_set(v___x_152_, 2, v_bkt_148_);
v_buckets_x27_153_ = lean_array_uset(v_buckets_124_, v___x_147_, v___x_152_);
v___x_154_ = lean_unsigned_to_nat(4u);
v___x_155_ = lean_nat_mul(v_size_x27_151_, v___x_154_);
v___x_156_ = lean_unsigned_to_nat(3u);
v___x_157_ = lean_nat_div(v___x_155_, v___x_156_);
lean_dec(v___x_155_);
v___x_158_ = lean_array_get_size(v_buckets_x27_153_);
v___x_159_ = lean_nat_dec_le(v___x_157_, v___x_158_);
lean_dec(v___x_157_);
if (v___x_159_ == 0)
{
lean_object* v_val_160_; lean_object* v___x_162_; 
v_val_160_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1___redArg(v_buckets_x27_153_);
if (v_isShared_127_ == 0)
{
lean_ctor_set(v___x_126_, 1, v_val_160_);
lean_ctor_set(v___x_126_, 0, v_size_x27_151_);
v___x_162_ = v___x_126_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v_size_x27_151_);
lean_ctor_set(v_reuseFailAlloc_163_, 1, v_val_160_);
v___x_162_ = v_reuseFailAlloc_163_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
return v___x_162_;
}
}
else
{
lean_object* v___x_165_; 
if (v_isShared_127_ == 0)
{
lean_ctor_set(v___x_126_, 1, v_buckets_x27_153_);
lean_ctor_set(v___x_126_, 0, v_size_x27_151_);
v___x_165_ = v___x_126_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v_size_x27_151_);
lean_ctor_set(v_reuseFailAlloc_166_, 1, v_buckets_x27_153_);
v___x_165_ = v_reuseFailAlloc_166_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
return v___x_165_;
}
}
}
else
{
lean_object* v___x_167_; lean_object* v_buckets_x27_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_172_; 
lean_inc(v_bkt_148_);
v___x_167_ = lean_box(0);
v_buckets_x27_168_ = lean_array_uset(v_buckets_124_, v___x_147_, v___x_167_);
v___x_169_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__2___redArg(v_a_121_, v_b_122_, v_bkt_148_);
v___x_170_ = lean_array_uset(v_buckets_x27_168_, v___x_147_, v___x_169_);
if (v_isShared_127_ == 0)
{
lean_ctor_set(v___x_126_, 1, v___x_170_);
v___x_172_ = v___x_126_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v_size_123_);
lean_ctor_set(v_reuseFailAlloc_173_, 1, v___x_170_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(lean_object* v_key_175_, lean_object* v_r_176_, lean_object* v_a_177_, lean_object* v_a_178_){
_start:
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
lean_inc_ref(v_r_176_);
v___x_179_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0___redArg(v_a_177_, v_key_175_, v_r_176_);
v___x_180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_180_, 0, v_r_176_);
lean_ctor_set(v___x_180_, 1, v___x_179_);
v___x_181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_181_, 0, v___x_180_);
lean_ctor_set(v___x_181_, 1, v_a_178_);
return v___x_181_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(lean_object* v_key_182_, lean_object* v_r_183_, lean_object* v_a_184_, uint8_t v_a_185_, lean_object* v_a_186_, lean_object* v_a_187_){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(v_key_182_, v_r_183_, v_a_184_, v_a_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___boxed(lean_object* v_key_189_, lean_object* v_r_190_, lean_object* v_a_191_, lean_object* v_a_192_, lean_object* v_a_193_, lean_object* v_a_194_){
_start:
{
uint8_t v_a_boxed_195_; lean_object* v_res_196_; 
v_a_boxed_195_ = lean_unbox(v_a_192_);
v_res_196_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save(v_key_189_, v_r_190_, v_a_191_, v_a_boxed_195_, v_a_193_, v_a_194_);
lean_dec_ref(v_a_193_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0(lean_object* v_00_u03b2_197_, lean_object* v_m_198_, lean_object* v_a_199_, lean_object* v_b_200_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0___redArg(v_m_198_, v_a_199_, v_b_200_);
return v___x_201_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat(lean_object* v_00_u03b2_202_, lean_object* v_fst_203_, lean_object* v_snd_204_, lean_object* v_x_205_){
_start:
{
uint8_t v___x_206_; 
v___x_206_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___redArg(v_fst_203_, v_snd_204_, v_x_205_);
return v___x_206_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___boxed(lean_object* v_00_u03b2_207_, lean_object* v_fst_208_, lean_object* v_snd_209_, lean_object* v_x_210_){
_start:
{
uint8_t v_res_211_; lean_object* v_r_212_; 
v_res_211_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat(v_00_u03b2_207_, v_fst_208_, v_snd_209_, v_x_210_);
lean_dec(v_x_210_);
lean_dec(v_snd_209_);
lean_dec_ref(v_fst_208_);
v_r_212_ = lean_box(v_res_211_);
return v_r_212_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0(lean_object* v_00_u03b2_213_, lean_object* v_a_214_, lean_object* v_x_215_){
_start:
{
lean_object* v___f_216_; lean_object* v___f_217_; uint8_t v___x_218_; 
v___f_216_ = lean_ctor_get(v_a_214_, 0);
v___f_217_ = lean_ctor_get(v_a_214_, 1);
v___x_218_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___flat___redArg(v___f_216_, v___f_217_, v_x_215_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0___boxed(lean_object* v_00_u03b2_219_, lean_object* v_a_220_, lean_object* v_x_221_){
_start:
{
uint8_t v_res_222_; lean_object* v_r_223_; 
v_res_222_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__0(v_00_u03b2_219_, v_a_220_, v_x_221_);
lean_dec(v_x_221_);
lean_dec_ref(v_a_220_);
v_r_223_ = lean_box(v_res_222_);
return v_r_223_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1(lean_object* v_00_u03b2_224_, lean_object* v_data_225_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1___redArg(v_data_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__2(lean_object* v_00_u03b2_227_, lean_object* v_a_228_, lean_object* v_b_229_, lean_object* v_x_230_){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__2___redArg(v_a_228_, v_b_229_, v_x_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_232_, lean_object* v_i_233_, lean_object* v_source_234_, lean_object* v_target_235_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2___redArg(v_i_233_, v_source_234_, v_target_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_237_, lean_object* v_x_238_, lean_object* v_x_239_){
_start:
{
lean_object* v___x_240_; 
v___x_240_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save_spec__0_spec__1_spec__2_spec__3___redArg(v_x_238_, v_x_239_);
return v___x_240_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__4(void){
_start:
{
lean_object* v___x_247_; lean_object* v___f_248_; 
v___x_247_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___f_248_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_248_, 0, v___x_247_);
return v___f_248_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__5(void){
_start:
{
lean_object* v___f_249_; lean_object* v___f_250_; lean_object* v___f_251_; 
v___f_249_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__4, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__4_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__4);
v___f_250_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__0));
v___f_251_ = lean_alloc_closure((void*)(l_instBEqProd___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_251_, 0, v___f_250_);
lean_closure_set(v___f_251_, 1, v___f_249_);
return v___f_251_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__10(void){
_start:
{
lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_271_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__9));
v___x_272_ = l_ReaderT_instMonad___redArg(v___x_271_);
return v___x_272_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11(void){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_273_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__10, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__10_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__10);
v___x_274_ = l_ReaderT_instMonad___redArg(v___x_273_);
return v___x_274_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__20(void){
_start:
{
lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_275_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11);
v___x_276_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_276_, 0, lean_box(0));
lean_closure_set(v___x_276_, 1, lean_box(0));
lean_closure_set(v___x_276_, 2, v___x_275_);
return v___x_276_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__15(void){
_start:
{
lean_object* v___x_277_; lean_object* v___f_278_; 
v___x_277_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11);
v___f_278_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_278_, 0, v___x_277_);
return v___f_278_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__14(void){
_start:
{
lean_object* v___x_279_; lean_object* v___f_280_; 
v___x_279_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11);
v___f_280_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_280_, 0, v___x_279_);
return v___f_280_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__13(void){
_start:
{
lean_object* v___x_281_; lean_object* v___f_282_; 
v___x_281_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11);
v___f_282_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_282_, 0, v___x_281_);
return v___f_282_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__18(void){
_start:
{
lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_283_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11);
v___x_284_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_284_, 0, lean_box(0));
lean_closure_set(v___x_284_, 1, lean_box(0));
lean_closure_set(v___x_284_, 2, v___x_283_);
return v___x_284_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__12(void){
_start:
{
lean_object* v___x_285_; lean_object* v___f_286_; 
v___x_285_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11);
v___f_286_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_286_, 0, v___x_285_);
return v___f_286_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__16(void){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_287_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11);
v___x_288_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_288_, 0, lean_box(0));
lean_closure_set(v___x_288_, 1, lean_box(0));
lean_closure_set(v___x_288_, 2, v___x_287_);
return v___x_288_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__17(void){
_start:
{
lean_object* v___f_289_; lean_object* v___x_290_; lean_object* v___x_291_; 
v___f_289_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__12, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__12_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__12);
v___x_290_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__16, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__16_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__16);
v___x_291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_291_, 0, v___x_290_);
lean_ctor_set(v___x_291_, 1, v___f_289_);
return v___x_291_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__19(void){
_start:
{
lean_object* v___f_292_; lean_object* v___f_293_; lean_object* v___f_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v___f_292_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__15, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__15_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__15);
v___f_293_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__14, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__14_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__14);
v___f_294_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__13, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__13_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__13);
v___x_295_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__18, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__18_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__18);
v___x_296_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__17, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__17_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__17);
v___x_297_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_297_, 0, v___x_296_);
lean_ctor_set(v___x_297_, 1, v___x_295_);
lean_ctor_set(v___x_297_, 2, v___f_294_);
lean_ctor_set(v___x_297_, 3, v___f_293_);
lean_ctor_set(v___x_297_, 4, v___f_292_);
return v___x_297_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__21(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v___x_298_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__20, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__20_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__20);
v___x_299_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__19, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__19_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__19);
v___x_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_300_, 0, v___x_299_);
lean_ctor_set(v___x_300_, 1, v___x_298_);
return v___x_300_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__22(void){
_start:
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11);
v___x_302_ = lean_alloc_closure((void*)(l_StateT_lift), 6, 3);
lean_closure_set(v___x_302_, 0, lean_box(0));
lean_closure_set(v___x_302_, 1, lean_box(0));
lean_closure_set(v___x_302_, 2, v___x_301_);
return v___x_302_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__23(void){
_start:
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_303_ = l_Lean_instInhabitedExpr;
v___x_304_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__21, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__21_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__21);
v___x_305_ = l_instInhabitedOfMonad___redArg(v___x_304_, v___x_303_);
return v___x_305_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__27(void){
_start:
{
lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_309_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__26));
v___x_310_ = lean_unsigned_to_nat(67u);
v___x_311_ = lean_unsigned_to_nat(35u);
v___x_312_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__25));
v___x_313_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__24));
v___x_314_ = l_mkPanicMessageWithDecl(v___x_313_, v___x_312_, v___x_311_, v___x_310_, v___x_309_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit(lean_object* v_e_315_, lean_object* v_offset_316_, lean_object* v_fn_317_, lean_object* v_a_318_, uint8_t v_a_319_, lean_object* v_a_320_, lean_object* v_a_321_){
_start:
{
lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v_share1_325_; lean_object* v_assertShared_326_; lean_object* v_isDebugEnabled_327_; lean_object* v___x_328_; lean_object* v___f_329_; lean_object* v___f_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_322_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__11);
v___x_323_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__21, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__21_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__21);
v___x_324_ = l_Lean_Meta_Sym_Internal_instMonadShareCommonAlphaShareBuilderM;
v_share1_325_ = lean_ctor_get(v___x_324_, 0);
v_assertShared_326_ = lean_ctor_get(v___x_324_, 1);
v_isDebugEnabled_327_ = lean_ctor_get(v___x_324_, 2);
v___x_328_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__22, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__22_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__22);
lean_inc(v_share1_325_);
v___f_329_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_329_, 0, v_share1_325_);
lean_closure_set(v___f_329_, 1, v___x_328_);
lean_inc(v_assertShared_326_);
v___f_330_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Internal_instMonadShareCommonOfMonadLift___redArg___lam__1), 3, 2);
lean_closure_set(v___f_330_, 0, v_assertShared_326_);
lean_closure_set(v___f_330_, 1, v___x_328_);
lean_inc(v_isDebugEnabled_327_);
v___x_331_ = lean_alloc_closure((void*)(l_StateT_lift), 6, 5);
lean_closure_set(v___x_331_, 0, lean_box(0));
lean_closure_set(v___x_331_, 1, lean_box(0));
lean_closure_set(v___x_331_, 2, v___x_322_);
lean_closure_set(v___x_331_, 3, lean_box(0));
lean_closure_set(v___x_331_, 4, v_isDebugEnabled_327_);
v___x_332_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_332_, 0, v___f_329_);
lean_ctor_set(v___x_332_, 1, v___f_330_);
lean_ctor_set(v___x_332_, 2, v___x_331_);
switch(lean_obj_tag(v_e_315_))
{
case 5:
{
lean_object* v_fn_333_; lean_object* v_arg_334_; lean_object* v___x_335_; 
v_fn_333_ = lean_ctor_get(v_e_315_, 0);
v_arg_334_ = lean_ctor_get(v_e_315_, 1);
lean_inc_ref(v_fn_317_);
lean_inc(v_offset_316_);
lean_inc_ref(v_fn_333_);
v___x_335_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_fn_333_, v_offset_316_, v_fn_317_, v_a_318_, v_a_319_, v_a_320_, v_a_321_);
if (lean_obj_tag(v___x_335_) == 0)
{
lean_object* v_a_336_; lean_object* v_a_337_; lean_object* v_fst_338_; lean_object* v_snd_339_; lean_object* v___x_340_; 
v_a_336_ = lean_ctor_get(v___x_335_, 0);
lean_inc(v_a_336_);
v_a_337_ = lean_ctor_get(v___x_335_, 1);
lean_inc(v_a_337_);
lean_dec_ref_known(v___x_335_, 2);
v_fst_338_ = lean_ctor_get(v_a_336_, 0);
lean_inc(v_fst_338_);
v_snd_339_ = lean_ctor_get(v_a_336_, 1);
lean_inc(v_snd_339_);
lean_dec(v_a_336_);
lean_inc_ref(v_arg_334_);
v___x_340_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_arg_334_, v_offset_316_, v_fn_317_, v_snd_339_, v_a_319_, v_a_320_, v_a_337_);
if (lean_obj_tag(v___x_340_) == 0)
{
lean_object* v_a_341_; lean_object* v_a_342_; lean_object* v___x_344_; uint8_t v_isShared_345_; uint8_t v_isSharedCheck_370_; 
v_a_341_ = lean_ctor_get(v___x_340_, 0);
v_a_342_ = lean_ctor_get(v___x_340_, 1);
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_340_);
if (v_isSharedCheck_370_ == 0)
{
v___x_344_ = v___x_340_;
v_isShared_345_ = v_isSharedCheck_370_;
goto v_resetjp_343_;
}
else
{
lean_inc(v_a_342_);
lean_inc(v_a_341_);
lean_dec(v___x_340_);
v___x_344_ = lean_box(0);
v_isShared_345_ = v_isSharedCheck_370_;
goto v_resetjp_343_;
}
v_resetjp_343_:
{
lean_object* v_fst_346_; lean_object* v_snd_347_; lean_object* v___x_349_; uint8_t v_isShared_350_; uint8_t v_isSharedCheck_369_; 
v_fst_346_ = lean_ctor_get(v_a_341_, 0);
v_snd_347_ = lean_ctor_get(v_a_341_, 1);
v_isSharedCheck_369_ = !lean_is_exclusive(v_a_341_);
if (v_isSharedCheck_369_ == 0)
{
v___x_349_ = v_a_341_;
v_isShared_350_ = v_isSharedCheck_369_;
goto v_resetjp_348_;
}
else
{
lean_inc(v_snd_347_);
lean_inc(v_fst_346_);
lean_dec(v_a_341_);
v___x_349_ = lean_box(0);
v_isShared_350_ = v_isSharedCheck_369_;
goto v_resetjp_348_;
}
v_resetjp_348_:
{
size_t v___x_351_; size_t v___x_352_; uint8_t v___x_353_; 
v___x_351_ = lean_ptr_addr(v_fn_333_);
v___x_352_ = lean_ptr_addr(v_fst_338_);
v___x_353_ = lean_usize_dec_eq(v___x_351_, v___x_352_);
if (v___x_353_ == 0)
{
lean_object* v___x_13254__overap_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
lean_del_object(v___x_349_);
lean_del_object(v___x_344_);
lean_dec_ref_known(v_e_315_, 2);
v___x_13254__overap_354_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v___x_332_, v___x_323_, v_fst_338_, v_fst_346_);
v___x_355_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_356_ = lean_apply_4(v___x_13254__overap_354_, v_snd_347_, v___x_355_, v_a_320_, v_a_342_);
return v___x_356_;
}
else
{
size_t v___x_357_; size_t v___x_358_; uint8_t v___x_359_; 
v___x_357_ = lean_ptr_addr(v_arg_334_);
v___x_358_ = lean_ptr_addr(v_fst_346_);
v___x_359_ = lean_usize_dec_eq(v___x_357_, v___x_358_);
if (v___x_359_ == 0)
{
lean_object* v___x_13257__overap_360_; lean_object* v___x_361_; lean_object* v___x_362_; 
lean_del_object(v___x_349_);
lean_del_object(v___x_344_);
lean_dec_ref_known(v_e_315_, 2);
v___x_13257__overap_360_ = l_Lean_Meta_Sym_Internal_mkAppS___redArg(v___x_332_, v___x_323_, v_fst_338_, v_fst_346_);
v___x_361_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_362_ = lean_apply_4(v___x_13257__overap_360_, v_snd_347_, v___x_361_, v_a_320_, v_a_342_);
return v___x_362_;
}
else
{
lean_object* v___x_364_; 
lean_dec(v_fst_346_);
lean_dec(v_fst_338_);
lean_dec_ref_known(v___x_332_, 3);
if (v_isShared_350_ == 0)
{
lean_ctor_set(v___x_349_, 0, v_e_315_);
v___x_364_ = v___x_349_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v_e_315_);
lean_ctor_set(v_reuseFailAlloc_368_, 1, v_snd_347_);
v___x_364_ = v_reuseFailAlloc_368_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
lean_object* v___x_366_; 
if (v_isShared_345_ == 0)
{
lean_ctor_set(v___x_344_, 0, v___x_364_);
v___x_366_ = v___x_344_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v___x_364_);
lean_ctor_set(v_reuseFailAlloc_367_, 1, v_a_342_);
v___x_366_ = v_reuseFailAlloc_367_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
return v___x_366_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_338_);
lean_dec_ref_known(v_e_315_, 2);
lean_dec_ref_known(v___x_332_, 3);
return v___x_340_;
}
}
else
{
lean_dec_ref_known(v_e_315_, 2);
lean_dec_ref_known(v___x_332_, 3);
lean_dec_ref(v_fn_317_);
lean_dec(v_offset_316_);
return v___x_335_;
}
}
case 6:
{
lean_object* v_binderName_371_; lean_object* v_binderType_372_; lean_object* v_body_373_; uint8_t v_binderInfo_374_; lean_object* v___x_375_; 
v_binderName_371_ = lean_ctor_get(v_e_315_, 0);
v_binderType_372_ = lean_ctor_get(v_e_315_, 1);
v_body_373_ = lean_ctor_get(v_e_315_, 2);
v_binderInfo_374_ = lean_ctor_get_uint8(v_e_315_, sizeof(void*)*3 + 8);
lean_inc_ref(v_fn_317_);
lean_inc(v_offset_316_);
lean_inc_ref(v_binderType_372_);
v___x_375_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_binderType_372_, v_offset_316_, v_fn_317_, v_a_318_, v_a_319_, v_a_320_, v_a_321_);
if (lean_obj_tag(v___x_375_) == 0)
{
lean_object* v_a_376_; lean_object* v_a_377_; lean_object* v_fst_378_; lean_object* v_snd_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v_a_376_ = lean_ctor_get(v___x_375_, 0);
lean_inc(v_a_376_);
v_a_377_ = lean_ctor_get(v___x_375_, 1);
lean_inc(v_a_377_);
lean_dec_ref_known(v___x_375_, 2);
v_fst_378_ = lean_ctor_get(v_a_376_, 0);
lean_inc(v_fst_378_);
v_snd_379_ = lean_ctor_get(v_a_376_, 1);
lean_inc(v_snd_379_);
lean_dec(v_a_376_);
v___x_380_ = lean_unsigned_to_nat(1u);
v___x_381_ = lean_nat_add(v_offset_316_, v___x_380_);
lean_dec(v_offset_316_);
lean_inc_ref(v_body_373_);
v___x_382_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_body_373_, v___x_381_, v_fn_317_, v_snd_379_, v_a_319_, v_a_320_, v_a_377_);
if (lean_obj_tag(v___x_382_) == 0)
{
lean_object* v_a_383_; lean_object* v_a_384_; lean_object* v___x_386_; uint8_t v_isShared_387_; uint8_t v_isSharedCheck_412_; 
v_a_383_ = lean_ctor_get(v___x_382_, 0);
v_a_384_ = lean_ctor_get(v___x_382_, 1);
v_isSharedCheck_412_ = !lean_is_exclusive(v___x_382_);
if (v_isSharedCheck_412_ == 0)
{
v___x_386_ = v___x_382_;
v_isShared_387_ = v_isSharedCheck_412_;
goto v_resetjp_385_;
}
else
{
lean_inc(v_a_384_);
lean_inc(v_a_383_);
lean_dec(v___x_382_);
v___x_386_ = lean_box(0);
v_isShared_387_ = v_isSharedCheck_412_;
goto v_resetjp_385_;
}
v_resetjp_385_:
{
lean_object* v_fst_388_; lean_object* v_snd_389_; lean_object* v___x_391_; uint8_t v_isShared_392_; uint8_t v_isSharedCheck_411_; 
v_fst_388_ = lean_ctor_get(v_a_383_, 0);
v_snd_389_ = lean_ctor_get(v_a_383_, 1);
v_isSharedCheck_411_ = !lean_is_exclusive(v_a_383_);
if (v_isSharedCheck_411_ == 0)
{
v___x_391_ = v_a_383_;
v_isShared_392_ = v_isSharedCheck_411_;
goto v_resetjp_390_;
}
else
{
lean_inc(v_snd_389_);
lean_inc(v_fst_388_);
lean_dec(v_a_383_);
v___x_391_ = lean_box(0);
v_isShared_392_ = v_isSharedCheck_411_;
goto v_resetjp_390_;
}
v_resetjp_390_:
{
size_t v___x_393_; size_t v___x_394_; uint8_t v___x_395_; 
v___x_393_ = lean_ptr_addr(v_binderType_372_);
v___x_394_ = lean_ptr_addr(v_fst_378_);
v___x_395_ = lean_usize_dec_eq(v___x_393_, v___x_394_);
if (v___x_395_ == 0)
{
lean_object* v___x_13260__overap_396_; lean_object* v___x_397_; lean_object* v___x_398_; 
lean_inc(v_binderName_371_);
lean_del_object(v___x_391_);
lean_del_object(v___x_386_);
lean_dec_ref_known(v_e_315_, 3);
v___x_13260__overap_396_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(v___x_332_, v___x_323_, v_binderName_371_, v_binderInfo_374_, v_fst_378_, v_fst_388_);
v___x_397_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_398_ = lean_apply_4(v___x_13260__overap_396_, v_snd_389_, v___x_397_, v_a_320_, v_a_384_);
return v___x_398_;
}
else
{
size_t v___x_399_; size_t v___x_400_; uint8_t v___x_401_; 
v___x_399_ = lean_ptr_addr(v_body_373_);
v___x_400_ = lean_ptr_addr(v_fst_388_);
v___x_401_ = lean_usize_dec_eq(v___x_399_, v___x_400_);
if (v___x_401_ == 0)
{
lean_object* v___x_13263__overap_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
lean_inc(v_binderName_371_);
lean_del_object(v___x_391_);
lean_del_object(v___x_386_);
lean_dec_ref_known(v_e_315_, 3);
v___x_13263__overap_402_ = l_Lean_Meta_Sym_Internal_mkLambdaS___redArg(v___x_332_, v___x_323_, v_binderName_371_, v_binderInfo_374_, v_fst_378_, v_fst_388_);
v___x_403_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_404_ = lean_apply_4(v___x_13263__overap_402_, v_snd_389_, v___x_403_, v_a_320_, v_a_384_);
return v___x_404_;
}
else
{
lean_object* v___x_406_; 
lean_dec(v_fst_388_);
lean_dec(v_fst_378_);
lean_dec_ref_known(v___x_332_, 3);
if (v_isShared_392_ == 0)
{
lean_ctor_set(v___x_391_, 0, v_e_315_);
v___x_406_ = v___x_391_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_e_315_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_snd_389_);
v___x_406_ = v_reuseFailAlloc_410_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
lean_object* v___x_408_; 
if (v_isShared_387_ == 0)
{
lean_ctor_set(v___x_386_, 0, v___x_406_);
v___x_408_ = v___x_386_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v___x_406_);
lean_ctor_set(v_reuseFailAlloc_409_, 1, v_a_384_);
v___x_408_ = v_reuseFailAlloc_409_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
return v___x_408_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_378_);
lean_dec_ref_known(v_e_315_, 3);
lean_dec_ref_known(v___x_332_, 3);
return v___x_382_;
}
}
else
{
lean_dec_ref_known(v_e_315_, 3);
lean_dec_ref_known(v___x_332_, 3);
lean_dec_ref(v_fn_317_);
lean_dec(v_offset_316_);
return v___x_375_;
}
}
case 7:
{
lean_object* v_binderName_413_; lean_object* v_binderType_414_; lean_object* v_body_415_; uint8_t v_binderInfo_416_; lean_object* v___x_417_; 
v_binderName_413_ = lean_ctor_get(v_e_315_, 0);
v_binderType_414_ = lean_ctor_get(v_e_315_, 1);
v_body_415_ = lean_ctor_get(v_e_315_, 2);
v_binderInfo_416_ = lean_ctor_get_uint8(v_e_315_, sizeof(void*)*3 + 8);
lean_inc_ref(v_fn_317_);
lean_inc(v_offset_316_);
lean_inc_ref(v_binderType_414_);
v___x_417_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_binderType_414_, v_offset_316_, v_fn_317_, v_a_318_, v_a_319_, v_a_320_, v_a_321_);
if (lean_obj_tag(v___x_417_) == 0)
{
lean_object* v_a_418_; lean_object* v_a_419_; lean_object* v_fst_420_; lean_object* v_snd_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; 
v_a_418_ = lean_ctor_get(v___x_417_, 0);
lean_inc(v_a_418_);
v_a_419_ = lean_ctor_get(v___x_417_, 1);
lean_inc(v_a_419_);
lean_dec_ref_known(v___x_417_, 2);
v_fst_420_ = lean_ctor_get(v_a_418_, 0);
lean_inc(v_fst_420_);
v_snd_421_ = lean_ctor_get(v_a_418_, 1);
lean_inc(v_snd_421_);
lean_dec(v_a_418_);
v___x_422_ = lean_unsigned_to_nat(1u);
v___x_423_ = lean_nat_add(v_offset_316_, v___x_422_);
lean_dec(v_offset_316_);
lean_inc_ref(v_body_415_);
v___x_424_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_body_415_, v___x_423_, v_fn_317_, v_snd_421_, v_a_319_, v_a_320_, v_a_419_);
if (lean_obj_tag(v___x_424_) == 0)
{
lean_object* v_a_425_; lean_object* v_a_426_; lean_object* v___x_428_; uint8_t v_isShared_429_; uint8_t v_isSharedCheck_454_; 
v_a_425_ = lean_ctor_get(v___x_424_, 0);
v_a_426_ = lean_ctor_get(v___x_424_, 1);
v_isSharedCheck_454_ = !lean_is_exclusive(v___x_424_);
if (v_isSharedCheck_454_ == 0)
{
v___x_428_ = v___x_424_;
v_isShared_429_ = v_isSharedCheck_454_;
goto v_resetjp_427_;
}
else
{
lean_inc(v_a_426_);
lean_inc(v_a_425_);
lean_dec(v___x_424_);
v___x_428_ = lean_box(0);
v_isShared_429_ = v_isSharedCheck_454_;
goto v_resetjp_427_;
}
v_resetjp_427_:
{
lean_object* v_fst_430_; lean_object* v_snd_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_453_; 
v_fst_430_ = lean_ctor_get(v_a_425_, 0);
v_snd_431_ = lean_ctor_get(v_a_425_, 1);
v_isSharedCheck_453_ = !lean_is_exclusive(v_a_425_);
if (v_isSharedCheck_453_ == 0)
{
v___x_433_ = v_a_425_;
v_isShared_434_ = v_isSharedCheck_453_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_snd_431_);
lean_inc(v_fst_430_);
lean_dec(v_a_425_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_453_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
size_t v___x_435_; size_t v___x_436_; uint8_t v___x_437_; 
v___x_435_ = lean_ptr_addr(v_binderType_414_);
v___x_436_ = lean_ptr_addr(v_fst_420_);
v___x_437_ = lean_usize_dec_eq(v___x_435_, v___x_436_);
if (v___x_437_ == 0)
{
lean_object* v___x_13266__overap_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
lean_inc(v_binderName_413_);
lean_del_object(v___x_433_);
lean_del_object(v___x_428_);
lean_dec_ref_known(v_e_315_, 3);
v___x_13266__overap_438_ = l_Lean_Meta_Sym_Internal_mkForallS___redArg(v___x_332_, v___x_323_, v_binderName_413_, v_binderInfo_416_, v_fst_420_, v_fst_430_);
v___x_439_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_440_ = lean_apply_4(v___x_13266__overap_438_, v_snd_431_, v___x_439_, v_a_320_, v_a_426_);
return v___x_440_;
}
else
{
size_t v___x_441_; size_t v___x_442_; uint8_t v___x_443_; 
v___x_441_ = lean_ptr_addr(v_body_415_);
v___x_442_ = lean_ptr_addr(v_fst_430_);
v___x_443_ = lean_usize_dec_eq(v___x_441_, v___x_442_);
if (v___x_443_ == 0)
{
lean_object* v___x_13269__overap_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
lean_inc(v_binderName_413_);
lean_del_object(v___x_433_);
lean_del_object(v___x_428_);
lean_dec_ref_known(v_e_315_, 3);
v___x_13269__overap_444_ = l_Lean_Meta_Sym_Internal_mkForallS___redArg(v___x_332_, v___x_323_, v_binderName_413_, v_binderInfo_416_, v_fst_420_, v_fst_430_);
v___x_445_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_446_ = lean_apply_4(v___x_13269__overap_444_, v_snd_431_, v___x_445_, v_a_320_, v_a_426_);
return v___x_446_;
}
else
{
lean_object* v___x_448_; 
lean_dec(v_fst_430_);
lean_dec(v_fst_420_);
lean_dec_ref_known(v___x_332_, 3);
if (v_isShared_434_ == 0)
{
lean_ctor_set(v___x_433_, 0, v_e_315_);
v___x_448_ = v___x_433_;
goto v_reusejp_447_;
}
else
{
lean_object* v_reuseFailAlloc_452_; 
v_reuseFailAlloc_452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_452_, 0, v_e_315_);
lean_ctor_set(v_reuseFailAlloc_452_, 1, v_snd_431_);
v___x_448_ = v_reuseFailAlloc_452_;
goto v_reusejp_447_;
}
v_reusejp_447_:
{
lean_object* v___x_450_; 
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 0, v___x_448_);
v___x_450_ = v___x_428_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v___x_448_);
lean_ctor_set(v_reuseFailAlloc_451_, 1, v_a_426_);
v___x_450_ = v_reuseFailAlloc_451_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
return v___x_450_;
}
}
}
}
}
}
}
else
{
lean_dec(v_fst_420_);
lean_dec_ref_known(v_e_315_, 3);
lean_dec_ref_known(v___x_332_, 3);
return v___x_424_;
}
}
else
{
lean_dec_ref_known(v_e_315_, 3);
lean_dec_ref_known(v___x_332_, 3);
lean_dec_ref(v_fn_317_);
lean_dec(v_offset_316_);
return v___x_417_;
}
}
case 8:
{
lean_object* v_declName_455_; lean_object* v_type_456_; lean_object* v_value_457_; lean_object* v_body_458_; uint8_t v_nondep_459_; lean_object* v___x_460_; 
v_declName_455_ = lean_ctor_get(v_e_315_, 0);
v_type_456_ = lean_ctor_get(v_e_315_, 1);
v_value_457_ = lean_ctor_get(v_e_315_, 2);
v_body_458_ = lean_ctor_get(v_e_315_, 3);
v_nondep_459_ = lean_ctor_get_uint8(v_e_315_, sizeof(void*)*4 + 8);
lean_inc_ref(v_fn_317_);
lean_inc(v_offset_316_);
lean_inc_ref(v_type_456_);
v___x_460_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_type_456_, v_offset_316_, v_fn_317_, v_a_318_, v_a_319_, v_a_320_, v_a_321_);
if (lean_obj_tag(v___x_460_) == 0)
{
lean_object* v_a_461_; lean_object* v_a_462_; lean_object* v_fst_463_; lean_object* v_snd_464_; lean_object* v___x_465_; 
v_a_461_ = lean_ctor_get(v___x_460_, 0);
lean_inc(v_a_461_);
v_a_462_ = lean_ctor_get(v___x_460_, 1);
lean_inc(v_a_462_);
lean_dec_ref_known(v___x_460_, 2);
v_fst_463_ = lean_ctor_get(v_a_461_, 0);
lean_inc(v_fst_463_);
v_snd_464_ = lean_ctor_get(v_a_461_, 1);
lean_inc(v_snd_464_);
lean_dec(v_a_461_);
lean_inc_ref(v_fn_317_);
lean_inc(v_offset_316_);
lean_inc_ref(v_value_457_);
v___x_465_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_value_457_, v_offset_316_, v_fn_317_, v_snd_464_, v_a_319_, v_a_320_, v_a_462_);
if (lean_obj_tag(v___x_465_) == 0)
{
lean_object* v_a_466_; lean_object* v_a_467_; lean_object* v_fst_468_; lean_object* v_snd_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
v_a_466_ = lean_ctor_get(v___x_465_, 0);
lean_inc(v_a_466_);
v_a_467_ = lean_ctor_get(v___x_465_, 1);
lean_inc(v_a_467_);
lean_dec_ref_known(v___x_465_, 2);
v_fst_468_ = lean_ctor_get(v_a_466_, 0);
lean_inc(v_fst_468_);
v_snd_469_ = lean_ctor_get(v_a_466_, 1);
lean_inc(v_snd_469_);
lean_dec(v_a_466_);
v___x_470_ = lean_unsigned_to_nat(1u);
v___x_471_ = lean_nat_add(v_offset_316_, v___x_470_);
lean_dec(v_offset_316_);
lean_inc_ref(v_body_458_);
v___x_472_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_body_458_, v___x_471_, v_fn_317_, v_snd_469_, v_a_319_, v_a_320_, v_a_467_);
if (lean_obj_tag(v___x_472_) == 0)
{
lean_object* v_a_473_; lean_object* v_a_474_; lean_object* v___x_476_; uint8_t v_isShared_477_; uint8_t v_isSharedCheck_508_; 
v_a_473_ = lean_ctor_get(v___x_472_, 0);
v_a_474_ = lean_ctor_get(v___x_472_, 1);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_472_);
if (v_isSharedCheck_508_ == 0)
{
v___x_476_ = v___x_472_;
v_isShared_477_ = v_isSharedCheck_508_;
goto v_resetjp_475_;
}
else
{
lean_inc(v_a_474_);
lean_inc(v_a_473_);
lean_dec(v___x_472_);
v___x_476_ = lean_box(0);
v_isShared_477_ = v_isSharedCheck_508_;
goto v_resetjp_475_;
}
v_resetjp_475_:
{
lean_object* v_fst_478_; lean_object* v_snd_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_507_; 
v_fst_478_ = lean_ctor_get(v_a_473_, 0);
v_snd_479_ = lean_ctor_get(v_a_473_, 1);
v_isSharedCheck_507_ = !lean_is_exclusive(v_a_473_);
if (v_isSharedCheck_507_ == 0)
{
v___x_481_ = v_a_473_;
v_isShared_482_ = v_isSharedCheck_507_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_snd_479_);
lean_inc(v_fst_478_);
lean_dec(v_a_473_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_507_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
size_t v___x_483_; size_t v___x_484_; uint8_t v___x_485_; 
v___x_483_ = lean_ptr_addr(v_type_456_);
v___x_484_ = lean_ptr_addr(v_fst_463_);
v___x_485_ = lean_usize_dec_eq(v___x_483_, v___x_484_);
if (v___x_485_ == 0)
{
lean_object* v___x_13272__overap_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
lean_inc(v_declName_455_);
lean_del_object(v___x_481_);
lean_del_object(v___x_476_);
lean_dec_ref_known(v_e_315_, 4);
v___x_13272__overap_486_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v___x_332_, v___x_323_, v_declName_455_, v_fst_463_, v_fst_468_, v_fst_478_, v_nondep_459_);
v___x_487_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_488_ = lean_apply_4(v___x_13272__overap_486_, v_snd_479_, v___x_487_, v_a_320_, v_a_474_);
return v___x_488_;
}
else
{
size_t v___x_489_; size_t v___x_490_; uint8_t v___x_491_; 
v___x_489_ = lean_ptr_addr(v_value_457_);
v___x_490_ = lean_ptr_addr(v_fst_468_);
v___x_491_ = lean_usize_dec_eq(v___x_489_, v___x_490_);
if (v___x_491_ == 0)
{
lean_object* v___x_13275__overap_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
lean_inc(v_declName_455_);
lean_del_object(v___x_481_);
lean_del_object(v___x_476_);
lean_dec_ref_known(v_e_315_, 4);
v___x_13275__overap_492_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v___x_332_, v___x_323_, v_declName_455_, v_fst_463_, v_fst_468_, v_fst_478_, v_nondep_459_);
v___x_493_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_494_ = lean_apply_4(v___x_13275__overap_492_, v_snd_479_, v___x_493_, v_a_320_, v_a_474_);
return v___x_494_;
}
else
{
size_t v___x_495_; size_t v___x_496_; uint8_t v___x_497_; 
v___x_495_ = lean_ptr_addr(v_body_458_);
v___x_496_ = lean_ptr_addr(v_fst_478_);
v___x_497_ = lean_usize_dec_eq(v___x_495_, v___x_496_);
if (v___x_497_ == 0)
{
lean_object* v___x_13278__overap_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
lean_inc(v_declName_455_);
lean_del_object(v___x_481_);
lean_del_object(v___x_476_);
lean_dec_ref_known(v_e_315_, 4);
v___x_13278__overap_498_ = l_Lean_Meta_Sym_Internal_mkLetS___redArg(v___x_332_, v___x_323_, v_declName_455_, v_fst_463_, v_fst_468_, v_fst_478_, v_nondep_459_);
v___x_499_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_500_ = lean_apply_4(v___x_13278__overap_498_, v_snd_479_, v___x_499_, v_a_320_, v_a_474_);
return v___x_500_;
}
else
{
lean_object* v___x_502_; 
lean_dec(v_fst_478_);
lean_dec(v_fst_468_);
lean_dec(v_fst_463_);
lean_dec_ref_known(v___x_332_, 3);
if (v_isShared_482_ == 0)
{
lean_ctor_set(v___x_481_, 0, v_e_315_);
v___x_502_ = v___x_481_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v_e_315_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v_snd_479_);
v___x_502_ = v_reuseFailAlloc_506_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
lean_object* v___x_504_; 
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 0, v___x_502_);
v___x_504_ = v___x_476_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_505_, 1, v_a_474_);
v___x_504_ = v_reuseFailAlloc_505_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
return v___x_504_;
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
lean_dec(v_fst_468_);
lean_dec(v_fst_463_);
lean_dec_ref_known(v_e_315_, 4);
lean_dec_ref_known(v___x_332_, 3);
return v___x_472_;
}
}
else
{
lean_dec(v_fst_463_);
lean_dec_ref_known(v_e_315_, 4);
lean_dec_ref_known(v___x_332_, 3);
lean_dec_ref(v_fn_317_);
lean_dec(v_offset_316_);
return v___x_465_;
}
}
else
{
lean_dec_ref_known(v_e_315_, 4);
lean_dec_ref_known(v___x_332_, 3);
lean_dec_ref(v_fn_317_);
lean_dec(v_offset_316_);
return v___x_460_;
}
}
case 10:
{
lean_object* v_data_509_; lean_object* v_expr_510_; lean_object* v___x_511_; 
v_data_509_ = lean_ctor_get(v_e_315_, 0);
v_expr_510_ = lean_ctor_get(v_e_315_, 1);
lean_inc_ref(v_expr_510_);
v___x_511_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_expr_510_, v_offset_316_, v_fn_317_, v_a_318_, v_a_319_, v_a_320_, v_a_321_);
if (lean_obj_tag(v___x_511_) == 0)
{
lean_object* v_a_512_; lean_object* v_a_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_535_; 
v_a_512_ = lean_ctor_get(v___x_511_, 0);
v_a_513_ = lean_ctor_get(v___x_511_, 1);
v_isSharedCheck_535_ = !lean_is_exclusive(v___x_511_);
if (v_isSharedCheck_535_ == 0)
{
v___x_515_ = v___x_511_;
v_isShared_516_ = v_isSharedCheck_535_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_a_513_);
lean_inc(v_a_512_);
lean_dec(v___x_511_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_535_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v_fst_517_; lean_object* v_snd_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_534_; 
v_fst_517_ = lean_ctor_get(v_a_512_, 0);
v_snd_518_ = lean_ctor_get(v_a_512_, 1);
v_isSharedCheck_534_ = !lean_is_exclusive(v_a_512_);
if (v_isSharedCheck_534_ == 0)
{
v___x_520_ = v_a_512_;
v_isShared_521_ = v_isSharedCheck_534_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_snd_518_);
lean_inc(v_fst_517_);
lean_dec(v_a_512_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_534_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
size_t v___x_522_; size_t v___x_523_; uint8_t v___x_524_; 
v___x_522_ = lean_ptr_addr(v_expr_510_);
v___x_523_ = lean_ptr_addr(v_fst_517_);
v___x_524_ = lean_usize_dec_eq(v___x_522_, v___x_523_);
if (v___x_524_ == 0)
{
lean_object* v___x_13281__overap_525_; lean_object* v___x_526_; lean_object* v___x_527_; 
lean_inc(v_data_509_);
lean_del_object(v___x_520_);
lean_del_object(v___x_515_);
lean_dec_ref_known(v_e_315_, 2);
v___x_13281__overap_525_ = l_Lean_Meta_Sym_Internal_mkMDataS___redArg(v___x_332_, v___x_323_, v_data_509_, v_fst_517_);
v___x_526_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_527_ = lean_apply_4(v___x_13281__overap_525_, v_snd_518_, v___x_526_, v_a_320_, v_a_513_);
return v___x_527_;
}
else
{
lean_object* v___x_529_; 
lean_dec(v_fst_517_);
lean_dec_ref_known(v___x_332_, 3);
if (v_isShared_521_ == 0)
{
lean_ctor_set(v___x_520_, 0, v_e_315_);
v___x_529_ = v___x_520_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v_e_315_);
lean_ctor_set(v_reuseFailAlloc_533_, 1, v_snd_518_);
v___x_529_ = v_reuseFailAlloc_533_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
lean_object* v___x_531_; 
if (v_isShared_516_ == 0)
{
lean_ctor_set(v___x_515_, 0, v___x_529_);
v___x_531_ = v___x_515_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v___x_529_);
lean_ctor_set(v_reuseFailAlloc_532_, 1, v_a_513_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
return v___x_531_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_315_, 2);
lean_dec_ref_known(v___x_332_, 3);
return v___x_511_;
}
}
case 11:
{
lean_object* v_typeName_536_; lean_object* v_idx_537_; lean_object* v_struct_538_; lean_object* v___x_539_; 
v_typeName_536_ = lean_ctor_get(v_e_315_, 0);
v_idx_537_ = lean_ctor_get(v_e_315_, 1);
v_struct_538_ = lean_ctor_get(v_e_315_, 2);
lean_inc_ref(v_struct_538_);
v___x_539_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_struct_538_, v_offset_316_, v_fn_317_, v_a_318_, v_a_319_, v_a_320_, v_a_321_);
if (lean_obj_tag(v___x_539_) == 0)
{
lean_object* v_a_540_; lean_object* v_a_541_; lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_563_; 
v_a_540_ = lean_ctor_get(v___x_539_, 0);
v_a_541_ = lean_ctor_get(v___x_539_, 1);
v_isSharedCheck_563_ = !lean_is_exclusive(v___x_539_);
if (v_isSharedCheck_563_ == 0)
{
v___x_543_ = v___x_539_;
v_isShared_544_ = v_isSharedCheck_563_;
goto v_resetjp_542_;
}
else
{
lean_inc(v_a_541_);
lean_inc(v_a_540_);
lean_dec(v___x_539_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_563_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v_fst_545_; lean_object* v_snd_546_; lean_object* v___x_548_; uint8_t v_isShared_549_; uint8_t v_isSharedCheck_562_; 
v_fst_545_ = lean_ctor_get(v_a_540_, 0);
v_snd_546_ = lean_ctor_get(v_a_540_, 1);
v_isSharedCheck_562_ = !lean_is_exclusive(v_a_540_);
if (v_isSharedCheck_562_ == 0)
{
v___x_548_ = v_a_540_;
v_isShared_549_ = v_isSharedCheck_562_;
goto v_resetjp_547_;
}
else
{
lean_inc(v_snd_546_);
lean_inc(v_fst_545_);
lean_dec(v_a_540_);
v___x_548_ = lean_box(0);
v_isShared_549_ = v_isSharedCheck_562_;
goto v_resetjp_547_;
}
v_resetjp_547_:
{
size_t v___x_550_; size_t v___x_551_; uint8_t v___x_552_; 
v___x_550_ = lean_ptr_addr(v_struct_538_);
v___x_551_ = lean_ptr_addr(v_fst_545_);
v___x_552_ = lean_usize_dec_eq(v___x_550_, v___x_551_);
if (v___x_552_ == 0)
{
lean_object* v___x_13284__overap_553_; lean_object* v___x_554_; lean_object* v___x_555_; 
lean_inc(v_idx_537_);
lean_inc(v_typeName_536_);
lean_del_object(v___x_548_);
lean_del_object(v___x_543_);
lean_dec_ref_known(v_e_315_, 3);
v___x_13284__overap_553_ = l_Lean_Meta_Sym_Internal_mkProjS___redArg(v___x_332_, v___x_323_, v_typeName_536_, v_idx_537_, v_fst_545_);
v___x_554_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_555_ = lean_apply_4(v___x_13284__overap_553_, v_snd_546_, v___x_554_, v_a_320_, v_a_541_);
return v___x_555_;
}
else
{
lean_object* v___x_557_; 
lean_dec(v_fst_545_);
lean_dec_ref_known(v___x_332_, 3);
if (v_isShared_549_ == 0)
{
lean_ctor_set(v___x_548_, 0, v_e_315_);
v___x_557_ = v___x_548_;
goto v_reusejp_556_;
}
else
{
lean_object* v_reuseFailAlloc_561_; 
v_reuseFailAlloc_561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_561_, 0, v_e_315_);
lean_ctor_set(v_reuseFailAlloc_561_, 1, v_snd_546_);
v___x_557_ = v_reuseFailAlloc_561_;
goto v_reusejp_556_;
}
v_reusejp_556_:
{
lean_object* v___x_559_; 
if (v_isShared_544_ == 0)
{
lean_ctor_set(v___x_543_, 0, v___x_557_);
v___x_559_ = v___x_543_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v___x_557_);
lean_ctor_set(v_reuseFailAlloc_560_, 1, v_a_541_);
v___x_559_ = v_reuseFailAlloc_560_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
return v___x_559_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_315_, 3);
lean_dec_ref_known(v___x_332_, 3);
return v___x_539_;
}
}
default: 
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_13286__overap_566_; lean_object* v___x_567_; lean_object* v___x_568_; 
lean_dec_ref_known(v___x_332_, 3);
lean_dec_ref(v_fn_317_);
lean_dec(v_offset_316_);
lean_dec_ref(v_e_315_);
v___x_564_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__23, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__23_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__23);
v___x_565_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__27, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__27_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__27);
v___x_13286__overap_566_ = l_panic___redArg(v___x_564_, v___x_565_);
v___x_567_ = lean_box(v_a_319_);
lean_inc_ref(v_a_320_);
v___x_568_ = lean_apply_4(v___x_13286__overap_566_, v_a_318_, v___x_567_, v_a_320_, v_a_321_);
return v___x_568_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(lean_object* v_e_569_, lean_object* v_offset_570_, lean_object* v_f_571_, lean_object* v_a_572_, uint8_t v_a_573_, lean_object* v_a_574_, lean_object* v_a_575_){
_start:
{
lean_object* v___f_576_; lean_object* v_key_577_; lean_object* v___f_578_; lean_object* v___x_579_; 
v___f_576_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__3));
lean_inc(v_offset_570_);
lean_inc_ref(v_e_569_);
v_key_577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_key_577_, 0, v_e_569_);
lean_ctor_set(v_key_577_, 1, v_offset_570_);
v___f_578_ = lean_obj_once(&l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__5, &l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__5_once, _init_l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___closed__5);
lean_inc_ref(v_key_577_);
v___x_579_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_578_, v___f_576_, v_a_572_, v_key_577_);
if (lean_obj_tag(v___x_579_) == 1)
{
lean_object* v_val_580_; lean_object* v___x_581_; lean_object* v___x_582_; 
lean_dec_ref_known(v_key_577_, 2);
lean_dec_ref(v_f_571_);
lean_dec(v_offset_570_);
lean_dec_ref(v_e_569_);
v_val_580_ = lean_ctor_get(v___x_579_, 0);
lean_inc(v_val_580_);
lean_dec_ref_known(v___x_579_, 1);
v___x_581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_581_, 0, v_val_580_);
lean_ctor_set(v___x_581_, 1, v_a_572_);
v___x_582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_582_, 0, v___x_581_);
lean_ctor_set(v___x_582_, 1, v_a_575_);
return v___x_582_;
}
else
{
lean_object* v___x_583_; lean_object* v___x_584_; 
lean_dec(v___x_579_);
v___x_583_ = lean_box(v_a_573_);
lean_inc_ref(v_f_571_);
lean_inc_ref(v_a_574_);
lean_inc(v_offset_570_);
lean_inc_ref(v_e_569_);
v___x_584_ = lean_apply_5(v_f_571_, v_e_569_, v_offset_570_, v___x_583_, v_a_574_, v_a_575_);
if (lean_obj_tag(v___x_584_) == 0)
{
lean_object* v_a_585_; 
v_a_585_ = lean_ctor_get(v___x_584_, 0);
lean_inc(v_a_585_);
if (lean_obj_tag(v_a_585_) == 1)
{
lean_object* v_a_586_; lean_object* v_val_587_; lean_object* v___x_588_; 
lean_dec_ref(v_f_571_);
lean_dec(v_offset_570_);
lean_dec_ref(v_e_569_);
v_a_586_ = lean_ctor_get(v___x_584_, 1);
lean_inc(v_a_586_);
lean_dec_ref_known(v___x_584_, 2);
v_val_587_ = lean_ctor_get(v_a_585_, 0);
lean_inc(v_val_587_);
lean_dec_ref_known(v_a_585_, 1);
v___x_588_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(v_key_577_, v_val_587_, v_a_572_, v_a_586_);
return v___x_588_;
}
else
{
lean_dec(v_a_585_);
switch(lean_obj_tag(v_e_569_))
{
case 9:
{
lean_object* v_a_589_; lean_object* v___x_590_; 
lean_dec_ref(v_f_571_);
lean_dec(v_offset_570_);
v_a_589_ = lean_ctor_get(v___x_584_, 1);
lean_inc(v_a_589_);
lean_dec_ref_known(v___x_584_, 2);
v___x_590_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(v_key_577_, v_e_569_, v_a_572_, v_a_589_);
return v___x_590_;
}
case 2:
{
lean_object* v_a_591_; lean_object* v___x_592_; 
lean_dec_ref(v_f_571_);
lean_dec(v_offset_570_);
v_a_591_ = lean_ctor_get(v___x_584_, 1);
lean_inc(v_a_591_);
lean_dec_ref_known(v___x_584_, 2);
v___x_592_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(v_key_577_, v_e_569_, v_a_572_, v_a_591_);
return v___x_592_;
}
case 0:
{
lean_object* v_a_593_; lean_object* v___x_594_; 
lean_dec_ref(v_f_571_);
lean_dec(v_offset_570_);
v_a_593_ = lean_ctor_get(v___x_584_, 1);
lean_inc(v_a_593_);
lean_dec_ref_known(v___x_584_, 2);
v___x_594_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(v_key_577_, v_e_569_, v_a_572_, v_a_593_);
return v___x_594_;
}
case 1:
{
lean_object* v_a_595_; lean_object* v___x_596_; 
lean_dec_ref(v_f_571_);
lean_dec(v_offset_570_);
v_a_595_ = lean_ctor_get(v___x_584_, 1);
lean_inc(v_a_595_);
lean_dec_ref_known(v___x_584_, 2);
v___x_596_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(v_key_577_, v_e_569_, v_a_572_, v_a_595_);
return v___x_596_;
}
case 4:
{
lean_object* v_a_597_; lean_object* v___x_598_; 
lean_dec_ref(v_f_571_);
lean_dec(v_offset_570_);
v_a_597_ = lean_ctor_get(v___x_584_, 1);
lean_inc(v_a_597_);
lean_dec_ref_known(v___x_584_, 2);
v___x_598_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(v_key_577_, v_e_569_, v_a_572_, v_a_597_);
return v___x_598_;
}
case 3:
{
lean_object* v_a_599_; lean_object* v___x_600_; 
lean_dec_ref(v_f_571_);
lean_dec(v_offset_570_);
v_a_599_ = lean_ctor_get(v___x_584_, 1);
lean_inc(v_a_599_);
lean_dec_ref_known(v___x_584_, 2);
v___x_600_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(v_key_577_, v_e_569_, v_a_572_, v_a_599_);
return v___x_600_;
}
default: 
{
lean_object* v_a_601_; lean_object* v___x_602_; 
v_a_601_ = lean_ctor_get(v___x_584_, 1);
lean_inc(v_a_601_);
lean_dec_ref_known(v___x_584_, 2);
v___x_602_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit(v_e_569_, v_offset_570_, v_f_571_, v_a_572_, v_a_573_, v_a_574_, v_a_601_);
if (lean_obj_tag(v___x_602_) == 0)
{
lean_object* v_a_603_; lean_object* v_a_604_; lean_object* v_fst_605_; lean_object* v_snd_606_; lean_object* v___x_607_; 
v_a_603_ = lean_ctor_get(v___x_602_, 0);
lean_inc(v_a_603_);
v_a_604_ = lean_ctor_get(v___x_602_, 1);
lean_inc(v_a_604_);
lean_dec_ref_known(v___x_602_, 2);
v_fst_605_ = lean_ctor_get(v_a_603_, 0);
lean_inc(v_fst_605_);
v_snd_606_ = lean_ctor_get(v_a_603_, 1);
lean_inc(v_snd_606_);
lean_dec(v_a_603_);
v___x_607_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_save___redArg(v_key_577_, v_fst_605_, v_snd_606_, v_a_604_);
return v___x_607_;
}
else
{
lean_dec_ref_known(v_key_577_, 2);
return v___x_602_;
}
}
}
}
}
else
{
lean_object* v_a_608_; lean_object* v_a_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_616_; 
lean_dec_ref_known(v_key_577_, 2);
lean_dec_ref(v_a_572_);
lean_dec_ref(v_f_571_);
lean_dec(v_offset_570_);
lean_dec_ref(v_e_569_);
v_a_608_ = lean_ctor_get(v___x_584_, 0);
v_a_609_ = lean_ctor_get(v___x_584_, 1);
v_isSharedCheck_616_ = !lean_is_exclusive(v___x_584_);
if (v_isSharedCheck_616_ == 0)
{
v___x_611_ = v___x_584_;
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_a_609_);
lean_inc(v_a_608_);
lean_dec(v___x_584_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
v_resetjp_610_:
{
lean_object* v___x_614_; 
if (v_isShared_612_ == 0)
{
v___x_614_ = v___x_611_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_a_608_);
lean_ctor_set(v_reuseFailAlloc_615_, 1, v_a_609_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild___boxed(lean_object* v_e_617_, lean_object* v_offset_618_, lean_object* v_f_619_, lean_object* v_a_620_, lean_object* v_a_621_, lean_object* v_a_622_, lean_object* v_a_623_){
_start:
{
uint8_t v_a_boxed_624_; lean_object* v_res_625_; 
v_a_boxed_624_ = lean_unbox(v_a_621_);
v_res_625_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild(v_e_617_, v_offset_618_, v_f_619_, v_a_620_, v_a_boxed_624_, v_a_622_, v_a_623_);
lean_dec_ref(v_a_622_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___boxed(lean_object* v_e_626_, lean_object* v_offset_627_, lean_object* v_fn_628_, lean_object* v_a_629_, lean_object* v_a_630_, lean_object* v_a_631_, lean_object* v_a_632_){
_start:
{
uint8_t v_a_boxed_633_; lean_object* v_res_634_; 
v_a_boxed_633_ = lean_unbox(v_a_630_);
v_res_634_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit(v_e_626_, v_offset_627_, v_fn_628_, v_a_629_, v_a_boxed_633_, v_a_631_, v_a_632_);
lean_dec_ref(v_a_631_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild_match__4_splitter___redArg(lean_object* v_____do__lift_635_, lean_object* v_h__1_636_, lean_object* v_h__2_637_){
_start:
{
if (lean_obj_tag(v_____do__lift_635_) == 1)
{
lean_object* v_val_638_; lean_object* v___x_639_; 
lean_dec(v_h__2_637_);
v_val_638_ = lean_ctor_get(v_____do__lift_635_, 0);
lean_inc(v_val_638_);
lean_dec_ref_known(v_____do__lift_635_, 1);
v___x_639_ = lean_apply_1(v_h__1_636_, v_val_638_);
return v___x_639_;
}
else
{
lean_object* v___x_640_; 
lean_dec(v_h__1_636_);
v___x_640_ = lean_apply_2(v_h__2_637_, v_____do__lift_635_, lean_box(0));
return v___x_640_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild_match__4_splitter(lean_object* v_motive_641_, lean_object* v_____do__lift_642_, lean_object* v_h__1_643_, lean_object* v_h__2_644_){
_start:
{
if (lean_obj_tag(v_____do__lift_642_) == 1)
{
lean_object* v_val_645_; lean_object* v___x_646_; 
lean_dec(v_h__2_644_);
v_val_645_ = lean_ctor_get(v_____do__lift_642_, 0);
lean_inc(v_val_645_);
lean_dec_ref_known(v_____do__lift_642_, 1);
v___x_646_ = lean_apply_1(v_h__1_643_, v_val_645_);
return v___x_646_;
}
else
{
lean_object* v___x_647_; 
lean_dec(v_h__1_643_);
v___x_647_ = lean_apply_2(v_h__2_644_, v_____do__lift_642_, lean_box(0));
return v___x_647_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild_match__1_splitter___redArg(lean_object* v_e_648_, lean_object* v_h__1_649_, lean_object* v_h__2_650_, lean_object* v_h__3_651_, lean_object* v_h__4_652_, lean_object* v_h__5_653_, lean_object* v_h__6_654_, lean_object* v_h__7_655_){
_start:
{
switch(lean_obj_tag(v_e_648_))
{
case 9:
{
lean_object* v_a_656_; lean_object* v___x_657_; 
lean_dec(v_h__7_655_);
lean_dec(v_h__6_654_);
lean_dec(v_h__5_653_);
lean_dec(v_h__4_652_);
lean_dec(v_h__3_651_);
lean_dec(v_h__2_650_);
v_a_656_ = lean_ctor_get(v_e_648_, 0);
lean_inc_ref(v_a_656_);
lean_dec_ref_known(v_e_648_, 1);
v___x_657_ = lean_apply_1(v_h__1_649_, v_a_656_);
return v___x_657_;
}
case 2:
{
lean_object* v_mvarId_658_; lean_object* v___x_659_; 
lean_dec(v_h__7_655_);
lean_dec(v_h__6_654_);
lean_dec(v_h__5_653_);
lean_dec(v_h__4_652_);
lean_dec(v_h__3_651_);
lean_dec(v_h__1_649_);
v_mvarId_658_ = lean_ctor_get(v_e_648_, 0);
lean_inc(v_mvarId_658_);
lean_dec_ref_known(v_e_648_, 1);
v___x_659_ = lean_apply_1(v_h__2_650_, v_mvarId_658_);
return v___x_659_;
}
case 0:
{
lean_object* v_deBruijnIndex_660_; lean_object* v___x_661_; 
lean_dec(v_h__7_655_);
lean_dec(v_h__6_654_);
lean_dec(v_h__5_653_);
lean_dec(v_h__4_652_);
lean_dec(v_h__2_650_);
lean_dec(v_h__1_649_);
v_deBruijnIndex_660_ = lean_ctor_get(v_e_648_, 0);
lean_inc(v_deBruijnIndex_660_);
lean_dec_ref_known(v_e_648_, 1);
v___x_661_ = lean_apply_1(v_h__3_651_, v_deBruijnIndex_660_);
return v___x_661_;
}
case 1:
{
lean_object* v_fvarId_662_; lean_object* v___x_663_; 
lean_dec(v_h__7_655_);
lean_dec(v_h__6_654_);
lean_dec(v_h__5_653_);
lean_dec(v_h__3_651_);
lean_dec(v_h__2_650_);
lean_dec(v_h__1_649_);
v_fvarId_662_ = lean_ctor_get(v_e_648_, 0);
lean_inc(v_fvarId_662_);
lean_dec_ref_known(v_e_648_, 1);
v___x_663_ = lean_apply_1(v_h__4_652_, v_fvarId_662_);
return v___x_663_;
}
case 4:
{
lean_object* v_declName_664_; lean_object* v_us_665_; lean_object* v___x_666_; 
lean_dec(v_h__7_655_);
lean_dec(v_h__6_654_);
lean_dec(v_h__4_652_);
lean_dec(v_h__3_651_);
lean_dec(v_h__2_650_);
lean_dec(v_h__1_649_);
v_declName_664_ = lean_ctor_get(v_e_648_, 0);
lean_inc(v_declName_664_);
v_us_665_ = lean_ctor_get(v_e_648_, 1);
lean_inc(v_us_665_);
lean_dec_ref_known(v_e_648_, 2);
v___x_666_ = lean_apply_2(v_h__5_653_, v_declName_664_, v_us_665_);
return v___x_666_;
}
case 3:
{
lean_object* v_u_667_; lean_object* v___x_668_; 
lean_dec(v_h__7_655_);
lean_dec(v_h__5_653_);
lean_dec(v_h__4_652_);
lean_dec(v_h__3_651_);
lean_dec(v_h__2_650_);
lean_dec(v_h__1_649_);
v_u_667_ = lean_ctor_get(v_e_648_, 0);
lean_inc(v_u_667_);
lean_dec_ref_known(v_e_648_, 1);
v___x_668_ = lean_apply_1(v_h__6_654_, v_u_667_);
return v___x_668_;
}
default: 
{
lean_object* v___x_669_; 
lean_dec(v_h__6_654_);
lean_dec(v_h__5_653_);
lean_dec(v_h__4_652_);
lean_dec(v_h__3_651_);
lean_dec(v_h__2_650_);
lean_dec(v_h__1_649_);
v___x_669_ = lean_apply_7(v_h__7_655_, v_e_648_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_669_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visitChild_match__1_splitter(lean_object* v_motive_670_, lean_object* v_e_671_, lean_object* v_h__1_672_, lean_object* v_h__2_673_, lean_object* v_h__3_674_, lean_object* v_h__4_675_, lean_object* v_h__5_676_, lean_object* v_h__6_677_, lean_object* v_h__7_678_){
_start:
{
switch(lean_obj_tag(v_e_671_))
{
case 9:
{
lean_object* v_a_679_; lean_object* v___x_680_; 
lean_dec(v_h__7_678_);
lean_dec(v_h__6_677_);
lean_dec(v_h__5_676_);
lean_dec(v_h__4_675_);
lean_dec(v_h__3_674_);
lean_dec(v_h__2_673_);
v_a_679_ = lean_ctor_get(v_e_671_, 0);
lean_inc_ref(v_a_679_);
lean_dec_ref_known(v_e_671_, 1);
v___x_680_ = lean_apply_1(v_h__1_672_, v_a_679_);
return v___x_680_;
}
case 2:
{
lean_object* v_mvarId_681_; lean_object* v___x_682_; 
lean_dec(v_h__7_678_);
lean_dec(v_h__6_677_);
lean_dec(v_h__5_676_);
lean_dec(v_h__4_675_);
lean_dec(v_h__3_674_);
lean_dec(v_h__1_672_);
v_mvarId_681_ = lean_ctor_get(v_e_671_, 0);
lean_inc(v_mvarId_681_);
lean_dec_ref_known(v_e_671_, 1);
v___x_682_ = lean_apply_1(v_h__2_673_, v_mvarId_681_);
return v___x_682_;
}
case 0:
{
lean_object* v_deBruijnIndex_683_; lean_object* v___x_684_; 
lean_dec(v_h__7_678_);
lean_dec(v_h__6_677_);
lean_dec(v_h__5_676_);
lean_dec(v_h__4_675_);
lean_dec(v_h__2_673_);
lean_dec(v_h__1_672_);
v_deBruijnIndex_683_ = lean_ctor_get(v_e_671_, 0);
lean_inc(v_deBruijnIndex_683_);
lean_dec_ref_known(v_e_671_, 1);
v___x_684_ = lean_apply_1(v_h__3_674_, v_deBruijnIndex_683_);
return v___x_684_;
}
case 1:
{
lean_object* v_fvarId_685_; lean_object* v___x_686_; 
lean_dec(v_h__7_678_);
lean_dec(v_h__6_677_);
lean_dec(v_h__5_676_);
lean_dec(v_h__3_674_);
lean_dec(v_h__2_673_);
lean_dec(v_h__1_672_);
v_fvarId_685_ = lean_ctor_get(v_e_671_, 0);
lean_inc(v_fvarId_685_);
lean_dec_ref_known(v_e_671_, 1);
v___x_686_ = lean_apply_1(v_h__4_675_, v_fvarId_685_);
return v___x_686_;
}
case 4:
{
lean_object* v_declName_687_; lean_object* v_us_688_; lean_object* v___x_689_; 
lean_dec(v_h__7_678_);
lean_dec(v_h__6_677_);
lean_dec(v_h__4_675_);
lean_dec(v_h__3_674_);
lean_dec(v_h__2_673_);
lean_dec(v_h__1_672_);
v_declName_687_ = lean_ctor_get(v_e_671_, 0);
lean_inc(v_declName_687_);
v_us_688_ = lean_ctor_get(v_e_671_, 1);
lean_inc(v_us_688_);
lean_dec_ref_known(v_e_671_, 2);
v___x_689_ = lean_apply_2(v_h__5_676_, v_declName_687_, v_us_688_);
return v___x_689_;
}
case 3:
{
lean_object* v_u_690_; lean_object* v___x_691_; 
lean_dec(v_h__7_678_);
lean_dec(v_h__5_676_);
lean_dec(v_h__4_675_);
lean_dec(v_h__3_674_);
lean_dec(v_h__2_673_);
lean_dec(v_h__1_672_);
v_u_690_ = lean_ctor_get(v_e_671_, 0);
lean_inc(v_u_690_);
lean_dec_ref_known(v_e_671_, 1);
v___x_691_ = lean_apply_1(v_h__6_677_, v_u_690_);
return v___x_691_;
}
default: 
{
lean_object* v___x_692_; 
lean_dec(v_h__6_677_);
lean_dec(v_h__5_676_);
lean_dec(v_h__4_675_);
lean_dec(v_h__3_674_);
lean_dec(v_h__2_673_);
lean_dec(v_h__1_672_);
v___x_692_ = lean_apply_7(v_h__7_678_, v_e_671_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_692_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit_match__1_splitter___redArg(lean_object* v_e_693_, lean_object* v_h__1_694_, lean_object* v_h__2_695_, lean_object* v_h__3_696_, lean_object* v_h__4_697_, lean_object* v_h__5_698_, lean_object* v_h__6_699_, lean_object* v_h__7_700_, lean_object* v_h__8_701_, lean_object* v_h__9_702_, lean_object* v_h__10_703_, lean_object* v_h__11_704_, lean_object* v_h__12_705_){
_start:
{
switch(lean_obj_tag(v_e_693_))
{
case 0:
{
lean_object* v_deBruijnIndex_706_; lean_object* v___x_707_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_deBruijnIndex_706_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_deBruijnIndex_706_);
lean_dec_ref_known(v_e_693_, 1);
v___x_707_ = lean_apply_1(v_h__3_696_, v_deBruijnIndex_706_);
return v___x_707_;
}
case 1:
{
lean_object* v_fvarId_708_; lean_object* v___x_709_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_fvarId_708_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_fvarId_708_);
lean_dec_ref_known(v_e_693_, 1);
v___x_709_ = lean_apply_1(v_h__4_697_, v_fvarId_708_);
return v___x_709_;
}
case 2:
{
lean_object* v_mvarId_710_; lean_object* v___x_711_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__1_694_);
v_mvarId_710_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_mvarId_710_);
lean_dec_ref_known(v_e_693_, 1);
v___x_711_ = lean_apply_1(v_h__2_695_, v_mvarId_710_);
return v___x_711_;
}
case 3:
{
lean_object* v_u_712_; lean_object* v___x_713_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_u_712_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_u_712_);
lean_dec_ref_known(v_e_693_, 1);
v___x_713_ = lean_apply_1(v_h__6_699_, v_u_712_);
return v___x_713_;
}
case 4:
{
lean_object* v_declName_714_; lean_object* v_us_715_; lean_object* v___x_716_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_declName_714_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_declName_714_);
v_us_715_ = lean_ctor_get(v_e_693_, 1);
lean_inc(v_us_715_);
lean_dec_ref_known(v_e_693_, 2);
v___x_716_ = lean_apply_2(v_h__5_698_, v_declName_714_, v_us_715_);
return v___x_716_;
}
case 5:
{
lean_object* v_fn_717_; lean_object* v_arg_718_; lean_object* v___x_719_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_fn_717_ = lean_ctor_get(v_e_693_, 0);
lean_inc_ref(v_fn_717_);
v_arg_718_ = lean_ctor_get(v_e_693_, 1);
lean_inc_ref(v_arg_718_);
lean_dec_ref_known(v_e_693_, 2);
v___x_719_ = lean_apply_2(v_h__7_700_, v_fn_717_, v_arg_718_);
return v___x_719_;
}
case 6:
{
lean_object* v_binderName_720_; lean_object* v_binderType_721_; lean_object* v_body_722_; uint8_t v_binderInfo_723_; lean_object* v___x_724_; lean_object* v___x_725_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_binderName_720_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_binderName_720_);
v_binderType_721_ = lean_ctor_get(v_e_693_, 1);
lean_inc_ref(v_binderType_721_);
v_body_722_ = lean_ctor_get(v_e_693_, 2);
lean_inc_ref(v_body_722_);
v_binderInfo_723_ = lean_ctor_get_uint8(v_e_693_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_693_, 3);
v___x_724_ = lean_box(v_binderInfo_723_);
v___x_725_ = lean_apply_4(v_h__11_704_, v_binderName_720_, v_binderType_721_, v_body_722_, v___x_724_);
return v___x_725_;
}
case 7:
{
lean_object* v_binderName_726_; lean_object* v_binderType_727_; lean_object* v_body_728_; uint8_t v_binderInfo_729_; lean_object* v___x_730_; lean_object* v___x_731_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_binderName_726_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_binderName_726_);
v_binderType_727_ = lean_ctor_get(v_e_693_, 1);
lean_inc_ref(v_binderType_727_);
v_body_728_ = lean_ctor_get(v_e_693_, 2);
lean_inc_ref(v_body_728_);
v_binderInfo_729_ = lean_ctor_get_uint8(v_e_693_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_693_, 3);
v___x_730_ = lean_box(v_binderInfo_729_);
v___x_731_ = lean_apply_4(v_h__10_703_, v_binderName_726_, v_binderType_727_, v_body_728_, v___x_730_);
return v___x_731_;
}
case 8:
{
lean_object* v_declName_732_; lean_object* v_type_733_; lean_object* v_value_734_; lean_object* v_body_735_; uint8_t v_nondep_736_; lean_object* v___x_737_; lean_object* v___x_738_; 
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_declName_732_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_declName_732_);
v_type_733_ = lean_ctor_get(v_e_693_, 1);
lean_inc_ref(v_type_733_);
v_value_734_ = lean_ctor_get(v_e_693_, 2);
lean_inc_ref(v_value_734_);
v_body_735_ = lean_ctor_get(v_e_693_, 3);
lean_inc_ref(v_body_735_);
v_nondep_736_ = lean_ctor_get_uint8(v_e_693_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_693_, 4);
v___x_737_ = lean_box(v_nondep_736_);
v___x_738_ = lean_apply_5(v_h__12_705_, v_declName_732_, v_type_733_, v_value_734_, v_body_735_, v___x_737_);
return v___x_738_;
}
case 9:
{
lean_object* v_a_739_; lean_object* v___x_740_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
v_a_739_ = lean_ctor_get(v_e_693_, 0);
lean_inc_ref(v_a_739_);
lean_dec_ref_known(v_e_693_, 1);
v___x_740_ = lean_apply_1(v_h__1_694_, v_a_739_);
return v___x_740_;
}
case 10:
{
lean_object* v_data_741_; lean_object* v_expr_742_; lean_object* v___x_743_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__9_702_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_data_741_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_data_741_);
v_expr_742_ = lean_ctor_get(v_e_693_, 1);
lean_inc_ref(v_expr_742_);
lean_dec_ref_known(v_e_693_, 2);
v___x_743_ = lean_apply_2(v_h__8_701_, v_data_741_, v_expr_742_);
return v___x_743_;
}
default: 
{
lean_object* v_typeName_744_; lean_object* v_idx_745_; lean_object* v_struct_746_; lean_object* v___x_747_; 
lean_dec(v_h__12_705_);
lean_dec(v_h__11_704_);
lean_dec(v_h__10_703_);
lean_dec(v_h__8_701_);
lean_dec(v_h__7_700_);
lean_dec(v_h__6_699_);
lean_dec(v_h__5_698_);
lean_dec(v_h__4_697_);
lean_dec(v_h__3_696_);
lean_dec(v_h__2_695_);
lean_dec(v_h__1_694_);
v_typeName_744_ = lean_ctor_get(v_e_693_, 0);
lean_inc(v_typeName_744_);
v_idx_745_ = lean_ctor_get(v_e_693_, 1);
lean_inc(v_idx_745_);
v_struct_746_ = lean_ctor_get(v_e_693_, 2);
lean_inc_ref(v_struct_746_);
lean_dec_ref_known(v_e_693_, 3);
v___x_747_ = lean_apply_3(v_h__9_702_, v_typeName_744_, v_idx_745_, v_struct_746_);
return v___x_747_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit_match__1_splitter(lean_object* v_motive_748_, lean_object* v_e_749_, lean_object* v_h__1_750_, lean_object* v_h__2_751_, lean_object* v_h__3_752_, lean_object* v_h__4_753_, lean_object* v_h__5_754_, lean_object* v_h__6_755_, lean_object* v_h__7_756_, lean_object* v_h__8_757_, lean_object* v_h__9_758_, lean_object* v_h__10_759_, lean_object* v_h__11_760_, lean_object* v_h__12_761_){
_start:
{
switch(lean_obj_tag(v_e_749_))
{
case 0:
{
lean_object* v_deBruijnIndex_762_; lean_object* v___x_763_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_deBruijnIndex_762_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_deBruijnIndex_762_);
lean_dec_ref_known(v_e_749_, 1);
v___x_763_ = lean_apply_1(v_h__3_752_, v_deBruijnIndex_762_);
return v___x_763_;
}
case 1:
{
lean_object* v_fvarId_764_; lean_object* v___x_765_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_fvarId_764_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_fvarId_764_);
lean_dec_ref_known(v_e_749_, 1);
v___x_765_ = lean_apply_1(v_h__4_753_, v_fvarId_764_);
return v___x_765_;
}
case 2:
{
lean_object* v_mvarId_766_; lean_object* v___x_767_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__1_750_);
v_mvarId_766_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_mvarId_766_);
lean_dec_ref_known(v_e_749_, 1);
v___x_767_ = lean_apply_1(v_h__2_751_, v_mvarId_766_);
return v___x_767_;
}
case 3:
{
lean_object* v_u_768_; lean_object* v___x_769_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_u_768_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_u_768_);
lean_dec_ref_known(v_e_749_, 1);
v___x_769_ = lean_apply_1(v_h__6_755_, v_u_768_);
return v___x_769_;
}
case 4:
{
lean_object* v_declName_770_; lean_object* v_us_771_; lean_object* v___x_772_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_declName_770_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_declName_770_);
v_us_771_ = lean_ctor_get(v_e_749_, 1);
lean_inc(v_us_771_);
lean_dec_ref_known(v_e_749_, 2);
v___x_772_ = lean_apply_2(v_h__5_754_, v_declName_770_, v_us_771_);
return v___x_772_;
}
case 5:
{
lean_object* v_fn_773_; lean_object* v_arg_774_; lean_object* v___x_775_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_fn_773_ = lean_ctor_get(v_e_749_, 0);
lean_inc_ref(v_fn_773_);
v_arg_774_ = lean_ctor_get(v_e_749_, 1);
lean_inc_ref(v_arg_774_);
lean_dec_ref_known(v_e_749_, 2);
v___x_775_ = lean_apply_2(v_h__7_756_, v_fn_773_, v_arg_774_);
return v___x_775_;
}
case 6:
{
lean_object* v_binderName_776_; lean_object* v_binderType_777_; lean_object* v_body_778_; uint8_t v_binderInfo_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_binderName_776_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_binderName_776_);
v_binderType_777_ = lean_ctor_get(v_e_749_, 1);
lean_inc_ref(v_binderType_777_);
v_body_778_ = lean_ctor_get(v_e_749_, 2);
lean_inc_ref(v_body_778_);
v_binderInfo_779_ = lean_ctor_get_uint8(v_e_749_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_749_, 3);
v___x_780_ = lean_box(v_binderInfo_779_);
v___x_781_ = lean_apply_4(v_h__11_760_, v_binderName_776_, v_binderType_777_, v_body_778_, v___x_780_);
return v___x_781_;
}
case 7:
{
lean_object* v_binderName_782_; lean_object* v_binderType_783_; lean_object* v_body_784_; uint8_t v_binderInfo_785_; lean_object* v___x_786_; lean_object* v___x_787_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_binderName_782_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_binderName_782_);
v_binderType_783_ = lean_ctor_get(v_e_749_, 1);
lean_inc_ref(v_binderType_783_);
v_body_784_ = lean_ctor_get(v_e_749_, 2);
lean_inc_ref(v_body_784_);
v_binderInfo_785_ = lean_ctor_get_uint8(v_e_749_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_749_, 3);
v___x_786_ = lean_box(v_binderInfo_785_);
v___x_787_ = lean_apply_4(v_h__10_759_, v_binderName_782_, v_binderType_783_, v_body_784_, v___x_786_);
return v___x_787_;
}
case 8:
{
lean_object* v_declName_788_; lean_object* v_type_789_; lean_object* v_value_790_; lean_object* v_body_791_; uint8_t v_nondep_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_declName_788_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_declName_788_);
v_type_789_ = lean_ctor_get(v_e_749_, 1);
lean_inc_ref(v_type_789_);
v_value_790_ = lean_ctor_get(v_e_749_, 2);
lean_inc_ref(v_value_790_);
v_body_791_ = lean_ctor_get(v_e_749_, 3);
lean_inc_ref(v_body_791_);
v_nondep_792_ = lean_ctor_get_uint8(v_e_749_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_749_, 4);
v___x_793_ = lean_box(v_nondep_792_);
v___x_794_ = lean_apply_5(v_h__12_761_, v_declName_788_, v_type_789_, v_value_790_, v_body_791_, v___x_793_);
return v___x_794_;
}
case 9:
{
lean_object* v_a_795_; lean_object* v___x_796_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
v_a_795_ = lean_ctor_get(v_e_749_, 0);
lean_inc_ref(v_a_795_);
lean_dec_ref_known(v_e_749_, 1);
v___x_796_ = lean_apply_1(v_h__1_750_, v_a_795_);
return v___x_796_;
}
case 10:
{
lean_object* v_data_797_; lean_object* v_expr_798_; lean_object* v___x_799_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__9_758_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_data_797_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_data_797_);
v_expr_798_ = lean_ctor_get(v_e_749_, 1);
lean_inc_ref(v_expr_798_);
lean_dec_ref_known(v_e_749_, 2);
v___x_799_ = lean_apply_2(v_h__8_757_, v_data_797_, v_expr_798_);
return v___x_799_;
}
default: 
{
lean_object* v_typeName_800_; lean_object* v_idx_801_; lean_object* v_struct_802_; lean_object* v___x_803_; 
lean_dec(v_h__12_761_);
lean_dec(v_h__11_760_);
lean_dec(v_h__10_759_);
lean_dec(v_h__8_757_);
lean_dec(v_h__7_756_);
lean_dec(v_h__6_755_);
lean_dec(v_h__5_754_);
lean_dec(v_h__4_753_);
lean_dec(v_h__3_752_);
lean_dec(v_h__2_751_);
lean_dec(v_h__1_750_);
v_typeName_800_ = lean_ctor_get(v_e_749_, 0);
lean_inc(v_typeName_800_);
v_idx_801_ = lean_ctor_get(v_e_749_, 1);
lean_inc(v_idx_801_);
v_struct_802_ = lean_ctor_get(v_e_749_, 2);
lean_inc_ref(v_struct_802_);
lean_dec_ref_known(v_e_749_, 3);
v___x_803_ = lean_apply_3(v_h__9_758_, v_typeName_800_, v_idx_801_, v_struct_802_);
return v___x_803_;
}
}
}
}
static lean_object* _init_l_Lean_Meta_Sym_replaceS_x27___closed__0(void){
_start:
{
lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
v___x_804_ = lean_box(0);
v___x_805_ = lean_unsigned_to_nat(16u);
v___x_806_ = lean_mk_array(v___x_805_, v___x_804_);
return v___x_806_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_replaceS_x27___closed__1(void){
_start:
{
lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; 
v___x_807_ = lean_obj_once(&l_Lean_Meta_Sym_replaceS_x27___closed__0, &l_Lean_Meta_Sym_replaceS_x27___closed__0_once, _init_l_Lean_Meta_Sym_replaceS_x27___closed__0);
v___x_808_ = lean_unsigned_to_nat(0u);
v___x_809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_809_, 0, v___x_808_);
lean_ctor_set(v___x_809_, 1, v___x_807_);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_replaceS_x27(lean_object* v_e_810_, lean_object* v_f_811_, uint8_t v_a_812_, lean_object* v_a_813_, lean_object* v_a_814_){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_815_ = lean_unsigned_to_nat(0u);
v___x_816_ = lean_box(v_a_812_);
lean_inc_ref(v_f_811_);
lean_inc_ref(v_a_813_);
lean_inc_ref(v_e_810_);
v___x_817_ = lean_apply_5(v_f_811_, v_e_810_, v___x_815_, v___x_816_, v_a_813_, v_a_814_);
if (lean_obj_tag(v___x_817_) == 0)
{
lean_object* v_a_818_; 
v_a_818_ = lean_ctor_get(v___x_817_, 0);
lean_inc(v_a_818_);
if (lean_obj_tag(v_a_818_) == 1)
{
lean_object* v_a_819_; lean_object* v___x_821_; uint8_t v_isShared_822_; uint8_t v_isSharedCheck_827_; 
lean_dec_ref(v_f_811_);
lean_dec_ref(v_e_810_);
v_a_819_ = lean_ctor_get(v___x_817_, 1);
v_isSharedCheck_827_ = !lean_is_exclusive(v___x_817_);
if (v_isSharedCheck_827_ == 0)
{
lean_object* v_unused_828_; 
v_unused_828_ = lean_ctor_get(v___x_817_, 0);
lean_dec(v_unused_828_);
v___x_821_ = v___x_817_;
v_isShared_822_ = v_isSharedCheck_827_;
goto v_resetjp_820_;
}
else
{
lean_inc(v_a_819_);
lean_dec(v___x_817_);
v___x_821_ = lean_box(0);
v_isShared_822_ = v_isSharedCheck_827_;
goto v_resetjp_820_;
}
v_resetjp_820_:
{
lean_object* v_val_823_; lean_object* v___x_825_; 
v_val_823_ = lean_ctor_get(v_a_818_, 0);
lean_inc(v_val_823_);
lean_dec_ref_known(v_a_818_, 1);
if (v_isShared_822_ == 0)
{
lean_ctor_set(v___x_821_, 0, v_val_823_);
v___x_825_ = v___x_821_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v_val_823_);
lean_ctor_set(v_reuseFailAlloc_826_, 1, v_a_819_);
v___x_825_ = v_reuseFailAlloc_826_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
return v___x_825_;
}
}
}
else
{
lean_dec(v_a_818_);
switch(lean_obj_tag(v_e_810_))
{
case 9:
{
lean_object* v_a_829_; lean_object* v___x_831_; uint8_t v_isShared_832_; uint8_t v_isSharedCheck_836_; 
lean_dec_ref(v_f_811_);
v_a_829_ = lean_ctor_get(v___x_817_, 1);
v_isSharedCheck_836_ = !lean_is_exclusive(v___x_817_);
if (v_isSharedCheck_836_ == 0)
{
lean_object* v_unused_837_; 
v_unused_837_ = lean_ctor_get(v___x_817_, 0);
lean_dec(v_unused_837_);
v___x_831_ = v___x_817_;
v_isShared_832_ = v_isSharedCheck_836_;
goto v_resetjp_830_;
}
else
{
lean_inc(v_a_829_);
lean_dec(v___x_817_);
v___x_831_ = lean_box(0);
v_isShared_832_ = v_isSharedCheck_836_;
goto v_resetjp_830_;
}
v_resetjp_830_:
{
lean_object* v___x_834_; 
if (v_isShared_832_ == 0)
{
lean_ctor_set(v___x_831_, 0, v_e_810_);
v___x_834_ = v___x_831_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v_e_810_);
lean_ctor_set(v_reuseFailAlloc_835_, 1, v_a_829_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
case 2:
{
lean_object* v_a_838_; lean_object* v___x_840_; uint8_t v_isShared_841_; uint8_t v_isSharedCheck_845_; 
lean_dec_ref(v_f_811_);
v_a_838_ = lean_ctor_get(v___x_817_, 1);
v_isSharedCheck_845_ = !lean_is_exclusive(v___x_817_);
if (v_isSharedCheck_845_ == 0)
{
lean_object* v_unused_846_; 
v_unused_846_ = lean_ctor_get(v___x_817_, 0);
lean_dec(v_unused_846_);
v___x_840_ = v___x_817_;
v_isShared_841_ = v_isSharedCheck_845_;
goto v_resetjp_839_;
}
else
{
lean_inc(v_a_838_);
lean_dec(v___x_817_);
v___x_840_ = lean_box(0);
v_isShared_841_ = v_isSharedCheck_845_;
goto v_resetjp_839_;
}
v_resetjp_839_:
{
lean_object* v___x_843_; 
if (v_isShared_841_ == 0)
{
lean_ctor_set(v___x_840_, 0, v_e_810_);
v___x_843_ = v___x_840_;
goto v_reusejp_842_;
}
else
{
lean_object* v_reuseFailAlloc_844_; 
v_reuseFailAlloc_844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_844_, 0, v_e_810_);
lean_ctor_set(v_reuseFailAlloc_844_, 1, v_a_838_);
v___x_843_ = v_reuseFailAlloc_844_;
goto v_reusejp_842_;
}
v_reusejp_842_:
{
return v___x_843_;
}
}
}
case 0:
{
lean_object* v_a_847_; lean_object* v___x_849_; uint8_t v_isShared_850_; uint8_t v_isSharedCheck_854_; 
lean_dec_ref(v_f_811_);
v_a_847_ = lean_ctor_get(v___x_817_, 1);
v_isSharedCheck_854_ = !lean_is_exclusive(v___x_817_);
if (v_isSharedCheck_854_ == 0)
{
lean_object* v_unused_855_; 
v_unused_855_ = lean_ctor_get(v___x_817_, 0);
lean_dec(v_unused_855_);
v___x_849_ = v___x_817_;
v_isShared_850_ = v_isSharedCheck_854_;
goto v_resetjp_848_;
}
else
{
lean_inc(v_a_847_);
lean_dec(v___x_817_);
v___x_849_ = lean_box(0);
v_isShared_850_ = v_isSharedCheck_854_;
goto v_resetjp_848_;
}
v_resetjp_848_:
{
lean_object* v___x_852_; 
if (v_isShared_850_ == 0)
{
lean_ctor_set(v___x_849_, 0, v_e_810_);
v___x_852_ = v___x_849_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v_e_810_);
lean_ctor_set(v_reuseFailAlloc_853_, 1, v_a_847_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
return v___x_852_;
}
}
}
case 1:
{
lean_object* v_a_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_863_; 
lean_dec_ref(v_f_811_);
v_a_856_ = lean_ctor_get(v___x_817_, 1);
v_isSharedCheck_863_ = !lean_is_exclusive(v___x_817_);
if (v_isSharedCheck_863_ == 0)
{
lean_object* v_unused_864_; 
v_unused_864_ = lean_ctor_get(v___x_817_, 0);
lean_dec(v_unused_864_);
v___x_858_ = v___x_817_;
v_isShared_859_ = v_isSharedCheck_863_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_a_856_);
lean_dec(v___x_817_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_863_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v___x_861_; 
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 0, v_e_810_);
v___x_861_ = v___x_858_;
goto v_reusejp_860_;
}
else
{
lean_object* v_reuseFailAlloc_862_; 
v_reuseFailAlloc_862_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_862_, 0, v_e_810_);
lean_ctor_set(v_reuseFailAlloc_862_, 1, v_a_856_);
v___x_861_ = v_reuseFailAlloc_862_;
goto v_reusejp_860_;
}
v_reusejp_860_:
{
return v___x_861_;
}
}
}
case 4:
{
lean_object* v_a_865_; lean_object* v___x_867_; uint8_t v_isShared_868_; uint8_t v_isSharedCheck_872_; 
lean_dec_ref(v_f_811_);
v_a_865_ = lean_ctor_get(v___x_817_, 1);
v_isSharedCheck_872_ = !lean_is_exclusive(v___x_817_);
if (v_isSharedCheck_872_ == 0)
{
lean_object* v_unused_873_; 
v_unused_873_ = lean_ctor_get(v___x_817_, 0);
lean_dec(v_unused_873_);
v___x_867_ = v___x_817_;
v_isShared_868_ = v_isSharedCheck_872_;
goto v_resetjp_866_;
}
else
{
lean_inc(v_a_865_);
lean_dec(v___x_817_);
v___x_867_ = lean_box(0);
v_isShared_868_ = v_isSharedCheck_872_;
goto v_resetjp_866_;
}
v_resetjp_866_:
{
lean_object* v___x_870_; 
if (v_isShared_868_ == 0)
{
lean_ctor_set(v___x_867_, 0, v_e_810_);
v___x_870_ = v___x_867_;
goto v_reusejp_869_;
}
else
{
lean_object* v_reuseFailAlloc_871_; 
v_reuseFailAlloc_871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_871_, 0, v_e_810_);
lean_ctor_set(v_reuseFailAlloc_871_, 1, v_a_865_);
v___x_870_ = v_reuseFailAlloc_871_;
goto v_reusejp_869_;
}
v_reusejp_869_:
{
return v___x_870_;
}
}
}
case 3:
{
lean_object* v_a_874_; lean_object* v___x_876_; uint8_t v_isShared_877_; uint8_t v_isSharedCheck_881_; 
lean_dec_ref(v_f_811_);
v_a_874_ = lean_ctor_get(v___x_817_, 1);
v_isSharedCheck_881_ = !lean_is_exclusive(v___x_817_);
if (v_isSharedCheck_881_ == 0)
{
lean_object* v_unused_882_; 
v_unused_882_ = lean_ctor_get(v___x_817_, 0);
lean_dec(v_unused_882_);
v___x_876_ = v___x_817_;
v_isShared_877_ = v_isSharedCheck_881_;
goto v_resetjp_875_;
}
else
{
lean_inc(v_a_874_);
lean_dec(v___x_817_);
v___x_876_ = lean_box(0);
v_isShared_877_ = v_isSharedCheck_881_;
goto v_resetjp_875_;
}
v_resetjp_875_:
{
lean_object* v___x_879_; 
if (v_isShared_877_ == 0)
{
lean_ctor_set(v___x_876_, 0, v_e_810_);
v___x_879_ = v___x_876_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_880_; 
v_reuseFailAlloc_880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_880_, 0, v_e_810_);
lean_ctor_set(v_reuseFailAlloc_880_, 1, v_a_874_);
v___x_879_ = v_reuseFailAlloc_880_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
return v___x_879_;
}
}
}
default: 
{
lean_object* v_a_883_; lean_object* v___x_884_; lean_object* v___x_885_; 
v_a_883_ = lean_ctor_get(v___x_817_, 1);
lean_inc(v_a_883_);
lean_dec_ref_known(v___x_817_, 2);
v___x_884_ = lean_obj_once(&l_Lean_Meta_Sym_replaceS_x27___closed__1, &l_Lean_Meta_Sym_replaceS_x27___closed__1_once, _init_l_Lean_Meta_Sym_replaceS_x27___closed__1);
v___x_885_ = l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit(v_e_810_, v___x_815_, v_f_811_, v___x_884_, v_a_812_, v_a_813_, v_a_883_);
if (lean_obj_tag(v___x_885_) == 0)
{
lean_object* v_a_886_; lean_object* v_a_887_; lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_895_; 
v_a_886_ = lean_ctor_get(v___x_885_, 0);
v_a_887_ = lean_ctor_get(v___x_885_, 1);
v_isSharedCheck_895_ = !lean_is_exclusive(v___x_885_);
if (v_isSharedCheck_895_ == 0)
{
v___x_889_ = v___x_885_;
v_isShared_890_ = v_isSharedCheck_895_;
goto v_resetjp_888_;
}
else
{
lean_inc(v_a_887_);
lean_inc(v_a_886_);
lean_dec(v___x_885_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_895_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v_fst_891_; lean_object* v___x_893_; 
v_fst_891_ = lean_ctor_get(v_a_886_, 0);
lean_inc(v_fst_891_);
lean_dec(v_a_886_);
if (v_isShared_890_ == 0)
{
lean_ctor_set(v___x_889_, 0, v_fst_891_);
v___x_893_ = v___x_889_;
goto v_reusejp_892_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v_fst_891_);
lean_ctor_set(v_reuseFailAlloc_894_, 1, v_a_887_);
v___x_893_ = v_reuseFailAlloc_894_;
goto v_reusejp_892_;
}
v_reusejp_892_:
{
return v___x_893_;
}
}
}
else
{
lean_object* v_a_896_; lean_object* v_a_897_; lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_904_; 
v_a_896_ = lean_ctor_get(v___x_885_, 0);
v_a_897_ = lean_ctor_get(v___x_885_, 1);
v_isSharedCheck_904_ = !lean_is_exclusive(v___x_885_);
if (v_isSharedCheck_904_ == 0)
{
v___x_899_ = v___x_885_;
v_isShared_900_ = v_isSharedCheck_904_;
goto v_resetjp_898_;
}
else
{
lean_inc(v_a_897_);
lean_inc(v_a_896_);
lean_dec(v___x_885_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_904_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v___x_902_; 
if (v_isShared_900_ == 0)
{
v___x_902_ = v___x_899_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_a_896_);
lean_ctor_set(v_reuseFailAlloc_903_, 1, v_a_897_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
return v___x_902_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_905_; lean_object* v_a_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_913_; 
lean_dec_ref(v_f_811_);
lean_dec_ref(v_e_810_);
v_a_905_ = lean_ctor_get(v___x_817_, 0);
v_a_906_ = lean_ctor_get(v___x_817_, 1);
v_isSharedCheck_913_ = !lean_is_exclusive(v___x_817_);
if (v_isSharedCheck_913_ == 0)
{
v___x_908_ = v___x_817_;
v_isShared_909_ = v_isSharedCheck_913_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_a_906_);
lean_inc(v_a_905_);
lean_dec(v___x_817_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_913_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v___x_911_; 
if (v_isShared_909_ == 0)
{
v___x_911_ = v___x_908_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v_a_905_);
lean_ctor_set(v_reuseFailAlloc_912_, 1, v_a_906_);
v___x_911_ = v_reuseFailAlloc_912_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
return v___x_911_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_replaceS_x27___boxed(lean_object* v_e_914_, lean_object* v_f_915_, lean_object* v_a_916_, lean_object* v_a_917_, lean_object* v_a_918_){
_start:
{
uint8_t v_a_boxed_919_; lean_object* v_res_920_; 
v_a_boxed_919_ = lean_unbox(v_a_916_);
v_res_920_ = l_Lean_Meta_Sym_replaceS_x27(v_e_914_, v_f_915_, v_a_boxed_919_, v_a_917_, v_a_918_);
lean_dec_ref(v_a_917_);
return v_res_920_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_replaceS___closed__0(void){
_start:
{
lean_object* v___x_921_; 
v___x_921_ = l_Lean_Meta_Sym_instInhabitedSymM___redArg();
return v___x_921_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_replaceS___closed__3(void){
_start:
{
lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; 
v___x_924_ = ((lean_object*)(l___private_Lean_Meta_Sym_ReplaceS_0__Lean_Meta_Sym_visit___closed__26));
v___x_925_ = lean_unsigned_to_nat(16u);
v___x_926_ = lean_unsigned_to_nat(62u);
v___x_927_ = ((lean_object*)(l_Lean_Meta_Sym_replaceS___closed__2));
v___x_928_ = ((lean_object*)(l_Lean_Meta_Sym_replaceS___closed__1));
v___x_929_ = l_mkPanicMessageWithDecl(v___x_928_, v___x_927_, v___x_926_, v___x_925_, v___x_924_);
return v___x_929_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_replaceS(lean_object* v_e_930_, lean_object* v_f_931_, lean_object* v_a_932_, lean_object* v_a_933_, lean_object* v_a_934_, lean_object* v_a_935_, lean_object* v_a_936_, lean_object* v_a_937_){
_start:
{
lean_object* v___x_939_; lean_object* v___x_940_; uint8_t v_debug_941_; lean_object* v___x_942_; lean_object* v_env_943_; lean_object* v___x_944_; lean_object* v___x_945_; uint8_t v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; 
v___x_939_ = lean_obj_once(&l_Lean_Meta_Sym_replaceS___closed__0, &l_Lean_Meta_Sym_replaceS___closed__0_once, _init_l_Lean_Meta_Sym_replaceS___closed__0);
v___x_940_ = lean_st_ref_get(v_a_933_);
v_debug_941_ = lean_ctor_get_uint8(v___x_940_, sizeof(void*)*13);
lean_dec(v___x_940_);
v___x_942_ = lean_st_ref_get(v_a_937_);
v_env_943_ = lean_ctor_get(v___x_942_, 0);
lean_inc_ref(v_env_943_);
lean_dec(v___x_942_);
v___x_944_ = lean_box(v_debug_941_);
v___x_945_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_replaceS_x27___boxed), 5, 3);
lean_closure_set(v___x_945_, 0, v_e_930_);
lean_closure_set(v___x_945_, 1, v_f_931_);
lean_closure_set(v___x_945_, 2, v___x_944_);
v___x_946_ = 0;
v___x_947_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___x_947_, 0, v_env_943_);
lean_ctor_set_uint8(v___x_947_, sizeof(void*)*1, v___x_946_);
lean_ctor_set_uint8(v___x_947_, sizeof(void*)*1 + 1, v___x_946_);
v___x_948_ = l_Lean_Meta_Sym_runShareCommonM___redArg(v___x_945_, v___x_947_, v_a_933_);
if (lean_obj_tag(v___x_948_) == 0)
{
lean_object* v_a_949_; lean_object* v___x_951_; uint8_t v_isShared_952_; uint8_t v_isSharedCheck_960_; 
v_a_949_ = lean_ctor_get(v___x_948_, 0);
v_isSharedCheck_960_ = !lean_is_exclusive(v___x_948_);
if (v_isSharedCheck_960_ == 0)
{
v___x_951_ = v___x_948_;
v_isShared_952_ = v_isSharedCheck_960_;
goto v_resetjp_950_;
}
else
{
lean_inc(v_a_949_);
lean_dec(v___x_948_);
v___x_951_ = lean_box(0);
v_isShared_952_ = v_isSharedCheck_960_;
goto v_resetjp_950_;
}
v_resetjp_950_:
{
if (lean_obj_tag(v_a_949_) == 0)
{
lean_object* v___x_953_; lean_object* v___x_36__overap_954_; lean_object* v___x_955_; 
lean_dec_ref_known(v_a_949_, 1);
lean_del_object(v___x_951_);
v___x_953_ = lean_obj_once(&l_Lean_Meta_Sym_replaceS___closed__3, &l_Lean_Meta_Sym_replaceS___closed__3_once, _init_l_Lean_Meta_Sym_replaceS___closed__3);
v___x_36__overap_954_ = l_panic___redArg(v___x_939_, v___x_953_);
lean_inc(v_a_937_);
lean_inc_ref(v_a_936_);
lean_inc(v_a_935_);
lean_inc_ref(v_a_934_);
lean_inc(v_a_933_);
lean_inc_ref(v_a_932_);
v___x_955_ = lean_apply_7(v___x_36__overap_954_, v_a_932_, v_a_933_, v_a_934_, v_a_935_, v_a_936_, v_a_937_, lean_box(0));
return v___x_955_;
}
else
{
lean_object* v_a_956_; lean_object* v___x_958_; 
v_a_956_ = lean_ctor_get(v_a_949_, 0);
lean_inc(v_a_956_);
lean_dec_ref_known(v_a_949_, 1);
if (v_isShared_952_ == 0)
{
lean_ctor_set(v___x_951_, 0, v_a_956_);
v___x_958_ = v___x_951_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v_a_956_);
v___x_958_ = v_reuseFailAlloc_959_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
return v___x_958_;
}
}
}
}
else
{
lean_object* v_a_961_; lean_object* v___x_963_; uint8_t v_isShared_964_; uint8_t v_isSharedCheck_968_; 
v_a_961_ = lean_ctor_get(v___x_948_, 0);
v_isSharedCheck_968_ = !lean_is_exclusive(v___x_948_);
if (v_isSharedCheck_968_ == 0)
{
v___x_963_ = v___x_948_;
v_isShared_964_ = v_isSharedCheck_968_;
goto v_resetjp_962_;
}
else
{
lean_inc(v_a_961_);
lean_dec(v___x_948_);
v___x_963_ = lean_box(0);
v_isShared_964_ = v_isSharedCheck_968_;
goto v_resetjp_962_;
}
v_resetjp_962_:
{
lean_object* v___x_966_; 
if (v_isShared_964_ == 0)
{
v___x_966_ = v___x_963_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_a_961_);
v___x_966_ = v_reuseFailAlloc_967_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
return v___x_966_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_replaceS___boxed(lean_object* v_e_969_, lean_object* v_f_970_, lean_object* v_a_971_, lean_object* v_a_972_, lean_object* v_a_973_, lean_object* v_a_974_, lean_object* v_a_975_, lean_object* v_a_976_, lean_object* v_a_977_){
_start:
{
lean_object* v_res_978_; 
v_res_978_ = l_Lean_Meta_Sym_replaceS(v_e_969_, v_f_970_, v_a_971_, v_a_972_, v_a_973_, v_a_974_, v_a_975_, v_a_976_);
lean_dec(v_a_976_);
lean_dec_ref(v_a_975_);
lean_dec(v_a_974_);
lean_dec_ref(v_a_973_);
lean_dec(v_a_972_);
lean_dec_ref(v_a_971_);
return v_res_978_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_ReplaceS(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_ReplaceS(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_ReplaceS(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_ReplaceS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_ReplaceS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_ReplaceS(builtin);
}
#ifdef __cplusplus
}
#endif
