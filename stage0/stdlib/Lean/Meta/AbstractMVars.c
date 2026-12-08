// Lean compiler output
// Module: Lean.Meta.AbstractMVars
// Imports: public import Lean.Meta.Basic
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
typedef struct lean_struct_o_o_o_o_o_u8_o_o { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; lean_object* f4; uint8_t f5; lean_object* f6; lean_object* f7; } lean_struct_o_o_o_o_o_u8_o_o;
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_get(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableLevelMVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshLevelMVar(lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_instBEqLevelMVarId_beq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_struct_o_o_o_o_o_u8_o_o l_Lean_MetavarContext_getDecl___unboxed(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_LocalContext_mkLocalDecl(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* lean_name_append_index_after(lean_object*, lean_object*);
uint8_t l_Lean_Level_hasMVar(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_Lean_mkLevelMax_x27(lean_object*, lean_object*);
lean_object* l_Lean_simpLevelMax_x27(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLevelIMax_x27(lean_object*, lean_object*);
lean_object* l_Lean_simpLevelIMax_x27(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MetavarContext_getLevelDepth(lean_object*, lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_ptrEqList___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_instantiateLevelParamsArray(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_AbstractMVarsResult_numMVars(lean_object*);
lean_object* l_Lean_Meta_lambdaMetaTelescope(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_mkLambda(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_AbstractMVars_instMonadMCtxM___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__0 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__0_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_AbstractMVars_instMonadMCtxM___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__1 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__1_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__2 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__2_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__3 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__3_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__4 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__4_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__5 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__5_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__6 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__6_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__7 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__7_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__8 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__8_value;
static const lean_ctor_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__2_value),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__3_value)}};
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__9 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__9_value;
static const lean_ctor_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__9_value),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__4_value),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__5_value),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__6_value),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__7_value)}};
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__10 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__10_value;
static const lean_ctor_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__10_value),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__8_value)}};
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__11 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__11_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_get, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__11_value)} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__12 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__12_value;
static const lean_closure_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_bind, .m_arity = 8, .m_num_fixed = 7, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__12_value),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__0_value)} };
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__13 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__13_value;
static const lean_ctor_object l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__13_value),((lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__1_value)}};
static const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__14 = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__14_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM = (const lean_object*)&l_Lean_Meta_AbstractMVars_instMonadMCtxM___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_mkFreshId(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_mkFreshFVarId(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "_abstMVar"};
static const lean_object* l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars___closed__0 = (const lean_object*)&l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars___closed__0_value),LEAN_SCALAR_PTR_LITERAL(148, 80, 199, 96, 248, 174, 59, 88)}};
static const lean_object* l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars___closed__1 = (const lean_object*)&l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__3(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_AbstractMVars_abstractExprMVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* l_Lean_Meta_AbstractMVars_abstractExprMVars___closed__0 = (const lean_object*)&l_Lean_Meta_AbstractMVars_abstractExprMVars___closed__0_value;
static const lean_ctor_object l_Lean_Meta_AbstractMVars_abstractExprMVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_AbstractMVars_abstractExprMVars___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 101, 181, 186, 114, 114, 131, 189)}};
static const lean_object* l_Lean_Meta_AbstractMVars_abstractExprMVars___closed__1 = (const lean_object*)&l_Lean_Meta_AbstractMVars_abstractExprMVars___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_abstractExprMVars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_abstractMVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_abstractMVars___closed__0 = (const lean_object*)&l_Lean_Meta_abstractMVars___closed__0_value;
static lean_once_cell_t l_Lean_Meta_abstractMVars___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_abstractMVars___closed__1;
static lean_once_cell_t l_Lean_Meta_abstractMVars___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_abstractMVars___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_abstractMVars(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_abstractMVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_openAbstractMVarsResult_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_openAbstractMVarsResult_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_openAbstractMVarsResult(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_openAbstractMVarsResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___lam__0(lean_object* v_____do__lift_1_, lean_object* v___y_2_){
_start:
{
lean_object* v_mctx_3_; lean_object* v___x_4_; 
v_mctx_3_ = lean_ctor_get(v_____do__lift_1_, 2);
lean_inc_ref(v_mctx_3_);
v___x_4_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4_, 0, v_mctx_3_);
lean_ctor_set(v___x_4_, 1, v___y_2_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___lam__0___boxed(lean_object* v_____do__lift_5_, lean_object* v___y_6_){
_start:
{
lean_object* v_res_7_; 
v_res_7_ = l_Lean_Meta_AbstractMVars_instMonadMCtxM___lam__0(v_____do__lift_5_, v___y_6_);
lean_dec_ref(v_____do__lift_5_);
return v_res_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_instMonadMCtxM___lam__1(lean_object* v_f_8_, lean_object* v___y_9_){
_start:
{
lean_object* v_ngen_10_; lean_object* v_lctx_11_; lean_object* v_mctx_12_; lean_object* v_nextParamIdx_13_; lean_object* v_paramNames_14_; lean_object* v_fvars_15_; lean_object* v_mvars_16_; lean_object* v_lmap_17_; lean_object* v_emap_18_; uint8_t v_abstractLevels_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_29_; 
v_ngen_10_ = lean_ctor_get(v___y_9_, 0);
v_lctx_11_ = lean_ctor_get(v___y_9_, 1);
v_mctx_12_ = lean_ctor_get(v___y_9_, 2);
v_nextParamIdx_13_ = lean_ctor_get(v___y_9_, 3);
v_paramNames_14_ = lean_ctor_get(v___y_9_, 4);
v_fvars_15_ = lean_ctor_get(v___y_9_, 5);
v_mvars_16_ = lean_ctor_get(v___y_9_, 6);
v_lmap_17_ = lean_ctor_get(v___y_9_, 7);
v_emap_18_ = lean_ctor_get(v___y_9_, 8);
v_abstractLevels_19_ = lean_ctor_get_uint8(v___y_9_, sizeof(void*)*9);
v_isSharedCheck_29_ = !lean_is_exclusive(v___y_9_);
if (v_isSharedCheck_29_ == 0)
{
v___x_21_ = v___y_9_;
v_isShared_22_ = v_isSharedCheck_29_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_emap_18_);
lean_inc(v_lmap_17_);
lean_inc(v_mvars_16_);
lean_inc(v_fvars_15_);
lean_inc(v_paramNames_14_);
lean_inc(v_nextParamIdx_13_);
lean_inc(v_mctx_12_);
lean_inc(v_lctx_11_);
lean_inc(v_ngen_10_);
lean_dec(v___y_9_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_29_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_26_; 
v___x_23_ = lean_box(0);
v___x_24_ = lean_apply_1(v_f_8_, v_mctx_12_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 2, v___x_24_);
v___x_26_ = v___x_21_;
goto v_reusejp_25_;
}
else
{
lean_object* v_reuseFailAlloc_28_; 
v_reuseFailAlloc_28_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_28_, 0, v_ngen_10_);
lean_ctor_set(v_reuseFailAlloc_28_, 1, v_lctx_11_);
lean_ctor_set(v_reuseFailAlloc_28_, 2, v___x_24_);
lean_ctor_set(v_reuseFailAlloc_28_, 3, v_nextParamIdx_13_);
lean_ctor_set(v_reuseFailAlloc_28_, 4, v_paramNames_14_);
lean_ctor_set(v_reuseFailAlloc_28_, 5, v_fvars_15_);
lean_ctor_set(v_reuseFailAlloc_28_, 6, v_mvars_16_);
lean_ctor_set(v_reuseFailAlloc_28_, 7, v_lmap_17_);
lean_ctor_set(v_reuseFailAlloc_28_, 8, v_emap_18_);
lean_ctor_set_uint8(v_reuseFailAlloc_28_, sizeof(void*)*9, v_abstractLevels_19_);
v___x_26_ = v_reuseFailAlloc_28_;
goto v_reusejp_25_;
}
v_reusejp_25_:
{
lean_object* v___x_27_; 
v___x_27_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_27_, 0, v___x_23_);
lean_ctor_set(v___x_27_, 1, v___x_26_);
return v___x_27_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_mkFreshId(lean_object* v_a_61_){
_start:
{
lean_object* v_ngen_62_; lean_object* v_lctx_63_; lean_object* v_mctx_64_; lean_object* v_nextParamIdx_65_; lean_object* v_paramNames_66_; lean_object* v_fvars_67_; lean_object* v_mvars_68_; lean_object* v_lmap_69_; lean_object* v_emap_70_; uint8_t v_abstractLevels_71_; lean_object* v___x_73_; uint8_t v_isShared_74_; uint8_t v_isSharedCheck_91_; 
v_ngen_62_ = lean_ctor_get(v_a_61_, 0);
v_lctx_63_ = lean_ctor_get(v_a_61_, 1);
v_mctx_64_ = lean_ctor_get(v_a_61_, 2);
v_nextParamIdx_65_ = lean_ctor_get(v_a_61_, 3);
v_paramNames_66_ = lean_ctor_get(v_a_61_, 4);
v_fvars_67_ = lean_ctor_get(v_a_61_, 5);
v_mvars_68_ = lean_ctor_get(v_a_61_, 6);
v_lmap_69_ = lean_ctor_get(v_a_61_, 7);
v_emap_70_ = lean_ctor_get(v_a_61_, 8);
v_abstractLevels_71_ = lean_ctor_get_uint8(v_a_61_, sizeof(void*)*9);
v_isSharedCheck_91_ = !lean_is_exclusive(v_a_61_);
if (v_isSharedCheck_91_ == 0)
{
v___x_73_ = v_a_61_;
v_isShared_74_ = v_isSharedCheck_91_;
goto v_resetjp_72_;
}
else
{
lean_inc(v_emap_70_);
lean_inc(v_lmap_69_);
lean_inc(v_mvars_68_);
lean_inc(v_fvars_67_);
lean_inc(v_paramNames_66_);
lean_inc(v_nextParamIdx_65_);
lean_inc(v_mctx_64_);
lean_inc(v_lctx_63_);
lean_inc(v_ngen_62_);
lean_dec(v_a_61_);
v___x_73_ = lean_box(0);
v_isShared_74_ = v_isSharedCheck_91_;
goto v_resetjp_72_;
}
v_resetjp_72_:
{
lean_object* v_namePrefix_75_; lean_object* v_idx_76_; lean_object* v___x_78_; uint8_t v_isShared_79_; uint8_t v_isSharedCheck_90_; 
v_namePrefix_75_ = lean_ctor_get(v_ngen_62_, 0);
v_idx_76_ = lean_ctor_get(v_ngen_62_, 1);
v_isSharedCheck_90_ = !lean_is_exclusive(v_ngen_62_);
if (v_isSharedCheck_90_ == 0)
{
v___x_78_ = v_ngen_62_;
v_isShared_79_ = v_isSharedCheck_90_;
goto v_resetjp_77_;
}
else
{
lean_inc(v_idx_76_);
lean_inc(v_namePrefix_75_);
lean_dec(v_ngen_62_);
v___x_78_ = lean_box(0);
v_isShared_79_ = v_isSharedCheck_90_;
goto v_resetjp_77_;
}
v_resetjp_77_:
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_84_; 
lean_inc(v_idx_76_);
lean_inc(v_namePrefix_75_);
v___x_80_ = l_Lean_Name_num___override(v_namePrefix_75_, v_idx_76_);
v___x_81_ = lean_unsigned_to_nat(1u);
v___x_82_ = lean_nat_add(v_idx_76_, v___x_81_);
lean_dec(v_idx_76_);
if (v_isShared_79_ == 0)
{
lean_ctor_set(v___x_78_, 1, v___x_82_);
v___x_84_ = v___x_78_;
goto v_reusejp_83_;
}
else
{
lean_object* v_reuseFailAlloc_89_; 
v_reuseFailAlloc_89_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_89_, 0, v_namePrefix_75_);
lean_ctor_set(v_reuseFailAlloc_89_, 1, v___x_82_);
v___x_84_ = v_reuseFailAlloc_89_;
goto v_reusejp_83_;
}
v_reusejp_83_:
{
lean_object* v___x_86_; 
if (v_isShared_74_ == 0)
{
lean_ctor_set(v___x_73_, 0, v___x_84_);
v___x_86_ = v___x_73_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_88_; 
v_reuseFailAlloc_88_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_88_, 0, v___x_84_);
lean_ctor_set(v_reuseFailAlloc_88_, 1, v_lctx_63_);
lean_ctor_set(v_reuseFailAlloc_88_, 2, v_mctx_64_);
lean_ctor_set(v_reuseFailAlloc_88_, 3, v_nextParamIdx_65_);
lean_ctor_set(v_reuseFailAlloc_88_, 4, v_paramNames_66_);
lean_ctor_set(v_reuseFailAlloc_88_, 5, v_fvars_67_);
lean_ctor_set(v_reuseFailAlloc_88_, 6, v_mvars_68_);
lean_ctor_set(v_reuseFailAlloc_88_, 7, v_lmap_69_);
lean_ctor_set(v_reuseFailAlloc_88_, 8, v_emap_70_);
lean_ctor_set_uint8(v_reuseFailAlloc_88_, sizeof(void*)*9, v_abstractLevels_71_);
v___x_86_ = v_reuseFailAlloc_88_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
lean_object* v___x_87_; 
v___x_87_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_80_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
return v___x_87_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_mkFreshFVarId(lean_object* v_a_92_){
_start:
{
lean_object* v___x_93_; lean_object* v_fst_94_; lean_object* v_snd_95_; lean_object* v___x_97_; uint8_t v_isShared_98_; uint8_t v_isSharedCheck_102_; 
v___x_93_ = l_Lean_Meta_AbstractMVars_mkFreshId(v_a_92_);
v_fst_94_ = lean_ctor_get(v___x_93_, 0);
v_snd_95_ = lean_ctor_get(v___x_93_, 1);
v_isSharedCheck_102_ = !lean_is_exclusive(v___x_93_);
if (v_isSharedCheck_102_ == 0)
{
v___x_97_ = v___x_93_;
v_isShared_98_ = v_isSharedCheck_102_;
goto v_resetjp_96_;
}
else
{
lean_inc(v_snd_95_);
lean_inc(v_fst_94_);
lean_dec(v___x_93_);
v___x_97_ = lean_box(0);
v_isShared_98_ = v_isSharedCheck_102_;
goto v_resetjp_96_;
}
v_resetjp_96_:
{
lean_object* v___x_100_; 
if (v_isShared_98_ == 0)
{
v___x_100_ = v___x_97_;
goto v_reusejp_99_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v_fst_94_);
lean_ctor_set(v_reuseFailAlloc_101_, 1, v_snd_95_);
v___x_100_ = v_reuseFailAlloc_101_;
goto v_reusejp_99_;
}
v_reusejp_99_:
{
return v___x_100_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4_spec__5___redArg(lean_object* v_x_103_, lean_object* v_x_104_){
_start:
{
if (lean_obj_tag(v_x_104_) == 0)
{
return v_x_103_;
}
else
{
lean_object* v_key_105_; lean_object* v_value_106_; lean_object* v_tail_107_; lean_object* v___x_109_; uint8_t v_isShared_110_; uint8_t v_isSharedCheck_130_; 
v_key_105_ = lean_ctor_get(v_x_104_, 0);
v_value_106_ = lean_ctor_get(v_x_104_, 1);
v_tail_107_ = lean_ctor_get(v_x_104_, 2);
v_isSharedCheck_130_ = !lean_is_exclusive(v_x_104_);
if (v_isSharedCheck_130_ == 0)
{
v___x_109_ = v_x_104_;
v_isShared_110_ = v_isSharedCheck_130_;
goto v_resetjp_108_;
}
else
{
lean_inc(v_tail_107_);
lean_inc(v_value_106_);
lean_inc(v_key_105_);
lean_dec(v_x_104_);
v___x_109_ = lean_box(0);
v_isShared_110_ = v_isSharedCheck_130_;
goto v_resetjp_108_;
}
v_resetjp_108_:
{
lean_object* v___x_111_; uint64_t v___x_112_; uint64_t v___x_113_; uint64_t v___x_114_; uint64_t v_fold_115_; uint64_t v___x_116_; uint64_t v___x_117_; uint64_t v___x_118_; size_t v___x_119_; size_t v___x_120_; size_t v___x_121_; size_t v___x_122_; size_t v___x_123_; lean_object* v___x_124_; lean_object* v___x_126_; 
v___x_111_ = lean_array_get_size(v_x_103_);
v___x_112_ = l_Lean_instHashableLevelMVarId_hash(v_key_105_);
v___x_113_ = 32ULL;
v___x_114_ = lean_uint64_shift_right(v___x_112_, v___x_113_);
v_fold_115_ = lean_uint64_xor(v___x_112_, v___x_114_);
v___x_116_ = 16ULL;
v___x_117_ = lean_uint64_shift_right(v_fold_115_, v___x_116_);
v___x_118_ = lean_uint64_xor(v_fold_115_, v___x_117_);
v___x_119_ = lean_uint64_to_usize(v___x_118_);
v___x_120_ = lean_usize_of_nat(v___x_111_);
v___x_121_ = ((size_t)1ULL);
v___x_122_ = lean_usize_sub(v___x_120_, v___x_121_);
v___x_123_ = lean_usize_land(v___x_119_, v___x_122_);
v___x_124_ = lean_array_uget_borrowed(v_x_103_, v___x_123_);
lean_inc(v___x_124_);
if (v_isShared_110_ == 0)
{
lean_ctor_set(v___x_109_, 2, v___x_124_);
v___x_126_ = v___x_109_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v_key_105_);
lean_ctor_set(v_reuseFailAlloc_129_, 1, v_value_106_);
lean_ctor_set(v_reuseFailAlloc_129_, 2, v___x_124_);
v___x_126_ = v_reuseFailAlloc_129_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
lean_object* v___x_127_; 
v___x_127_ = lean_array_uset(v_x_103_, v___x_123_, v___x_126_);
v_x_103_ = v___x_127_;
v_x_104_ = v_tail_107_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_131_, lean_object* v_source_132_, lean_object* v_target_133_){
_start:
{
size_t v___x_134_; uint8_t v___x_135_; 
v___x_134_ = lean_array_size(v_source_132_);
v___x_135_ = lean_usize_dec_lt(v_i_131_, v___x_134_);
if (v___x_135_ == 0)
{
lean_dec_ref(v_source_132_);
return v_target_133_;
}
else
{
lean_object* v_es_136_; lean_object* v___x_137_; lean_object* v_source_138_; lean_object* v_target_139_; size_t v___x_140_; size_t v___x_141_; 
v_es_136_ = lean_array_uget(v_source_132_, v_i_131_);
v___x_137_ = lean_box(0);
v_source_138_ = lean_array_uset(v_source_132_, v_i_131_, v___x_137_);
v_target_139_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4_spec__5___redArg(v_target_133_, v_es_136_);
v___x_140_ = ((size_t)1ULL);
v___x_141_ = lean_usize_add(v_i_131_, v___x_140_);
v_i_131_ = v___x_141_;
v_source_132_ = v_source_138_;
v_target_133_ = v_target_139_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg(lean_object* v_i_143_, lean_object* v_source_144_, lean_object* v_target_145_){
_start:
{
uint8_t v___x_146_; 
v___x_146_ = lean_is_scalar(v_i_143_);
if (v___x_146_ == 0)
{
lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_147_ = lean_array_get_size(v_source_144_);
v___x_148_ = lean_nat_dec_lt(v_i_143_, v___x_147_);
if (v___x_148_ == 0)
{
lean_dec_ref(v_source_144_);
lean_dec(v_i_143_);
return v_target_145_;
}
else
{
lean_object* v_es_149_; lean_object* v___x_150_; lean_object* v_source_151_; lean_object* v_target_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
v_es_149_ = lean_array_fget(v_source_144_, v_i_143_);
v___x_150_ = lean_box(0);
v_source_151_ = lean_array_fset(v_source_144_, v_i_143_, v___x_150_);
v_target_152_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4_spec__5___redArg(v_target_145_, v_es_149_);
v___x_153_ = lean_unsigned_to_nat(1u);
v___x_154_ = lean_nat_add(v_i_143_, v___x_153_);
lean_dec(v_i_143_);
v_i_143_ = v___x_154_;
v_source_144_ = v_source_151_;
v_target_145_ = v_target_152_;
goto _start;
}
}
else
{
size_t v___x_156_; lean_object* v___x_157_; 
v___x_156_ = lean_usize_of_nat(v_i_143_);
lean_dec(v_i_143_);
v___x_157_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg___usize(v___x_156_, v_source_144_, v_target_145_);
return v___x_157_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_158_, lean_object* v_source_159_, lean_object* v_target_160_){
_start:
{
size_t v_i_boxed_161_; lean_object* v_res_162_; 
v_i_boxed_161_ = lean_unbox_usize(v_i_158_);
lean_dec(v_i_158_);
v_res_162_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_161_, v_source_159_, v_target_160_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3___redArg(lean_object* v_data_163_){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v_nbuckets_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_164_ = lean_array_get_size(v_data_163_);
v___x_165_ = lean_unsigned_to_nat(2u);
v_nbuckets_166_ = lean_nat_mul(v___x_164_, v___x_165_);
v___x_167_ = lean_unsigned_to_nat(0u);
v___x_168_ = lean_box(0);
v___x_169_ = lean_mk_array(v_nbuckets_166_, v___x_168_);
v___x_170_ = lean_array_propagate_mark(v_data_163_, v___x_169_);
v___x_171_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg(v___x_167_, v_data_163_, v___x_170_);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__4___redArg(lean_object* v_a_172_, lean_object* v_b_173_, lean_object* v_x_174_){
_start:
{
if (lean_obj_tag(v_x_174_) == 0)
{
lean_dec(v_b_173_);
lean_dec(v_a_172_);
return v_x_174_;
}
else
{
lean_object* v_key_175_; lean_object* v_value_176_; lean_object* v_tail_177_; lean_object* v___x_179_; uint8_t v_isShared_180_; uint8_t v_isSharedCheck_189_; 
v_key_175_ = lean_ctor_get(v_x_174_, 0);
v_value_176_ = lean_ctor_get(v_x_174_, 1);
v_tail_177_ = lean_ctor_get(v_x_174_, 2);
v_isSharedCheck_189_ = !lean_is_exclusive(v_x_174_);
if (v_isSharedCheck_189_ == 0)
{
v___x_179_ = v_x_174_;
v_isShared_180_ = v_isSharedCheck_189_;
goto v_resetjp_178_;
}
else
{
lean_inc(v_tail_177_);
lean_inc(v_value_176_);
lean_inc(v_key_175_);
lean_dec(v_x_174_);
v___x_179_ = lean_box(0);
v_isShared_180_ = v_isSharedCheck_189_;
goto v_resetjp_178_;
}
v_resetjp_178_:
{
uint8_t v___x_181_; 
v___x_181_ = l_Lean_instBEqLevelMVarId_beq(v_key_175_, v_a_172_);
if (v___x_181_ == 0)
{
lean_object* v___x_182_; lean_object* v___x_184_; 
v___x_182_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__4___redArg(v_a_172_, v_b_173_, v_tail_177_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 2, v___x_182_);
v___x_184_ = v___x_179_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v_key_175_);
lean_ctor_set(v_reuseFailAlloc_185_, 1, v_value_176_);
lean_ctor_set(v_reuseFailAlloc_185_, 2, v___x_182_);
v___x_184_ = v_reuseFailAlloc_185_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
return v___x_184_;
}
}
else
{
lean_object* v___x_187_; 
lean_dec(v_value_176_);
lean_dec(v_key_175_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v_b_173_);
lean_ctor_set(v___x_179_, 0, v_a_172_);
v___x_187_ = v___x_179_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_188_; 
v_reuseFailAlloc_188_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_188_, 0, v_a_172_);
lean_ctor_set(v_reuseFailAlloc_188_, 1, v_b_173_);
lean_ctor_set(v_reuseFailAlloc_188_, 2, v_tail_177_);
v___x_187_ = v_reuseFailAlloc_188_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
return v___x_187_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2___redArg(lean_object* v_a_190_, lean_object* v_x_191_){
_start:
{
if (lean_obj_tag(v_x_191_) == 0)
{
uint8_t v___x_192_; 
v___x_192_ = 0;
return v___x_192_;
}
else
{
lean_object* v_key_193_; lean_object* v_tail_194_; uint8_t v___x_195_; 
v_key_193_ = lean_ctor_get(v_x_191_, 0);
v_tail_194_ = lean_ctor_get(v_x_191_, 2);
v___x_195_ = l_Lean_instBEqLevelMVarId_beq(v_key_193_, v_a_190_);
if (v___x_195_ == 0)
{
v_x_191_ = v_tail_194_;
goto _start;
}
else
{
return v___x_195_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2___redArg___boxed(lean_object* v_a_197_, lean_object* v_x_198_){
_start:
{
uint8_t v_res_199_; lean_object* v_r_200_; 
v_res_199_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2___redArg(v_a_197_, v_x_198_);
lean_dec(v_x_198_);
lean_dec(v_a_197_);
v_r_200_ = lean_box(v_res_199_);
return v_r_200_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1___redArg(lean_object* v_m_201_, lean_object* v_a_202_, lean_object* v_b_203_){
_start:
{
lean_object* v_size_204_; lean_object* v_buckets_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_248_; 
v_size_204_ = lean_ctor_get(v_m_201_, 0);
v_buckets_205_ = lean_ctor_get(v_m_201_, 1);
v_isSharedCheck_248_ = !lean_is_exclusive(v_m_201_);
if (v_isSharedCheck_248_ == 0)
{
v___x_207_ = v_m_201_;
v_isShared_208_ = v_isSharedCheck_248_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_buckets_205_);
lean_inc(v_size_204_);
lean_dec(v_m_201_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_248_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
lean_object* v___x_209_; uint64_t v___x_210_; uint64_t v___x_211_; uint64_t v___x_212_; uint64_t v_fold_213_; uint64_t v___x_214_; uint64_t v___x_215_; uint64_t v___x_216_; size_t v___x_217_; size_t v___x_218_; size_t v___x_219_; size_t v___x_220_; size_t v___x_221_; lean_object* v_bkt_222_; uint8_t v___x_223_; 
v___x_209_ = lean_array_get_size(v_buckets_205_);
v___x_210_ = l_Lean_instHashableLevelMVarId_hash(v_a_202_);
v___x_211_ = 32ULL;
v___x_212_ = lean_uint64_shift_right(v___x_210_, v___x_211_);
v_fold_213_ = lean_uint64_xor(v___x_210_, v___x_212_);
v___x_214_ = 16ULL;
v___x_215_ = lean_uint64_shift_right(v_fold_213_, v___x_214_);
v___x_216_ = lean_uint64_xor(v_fold_213_, v___x_215_);
v___x_217_ = lean_uint64_to_usize(v___x_216_);
v___x_218_ = lean_usize_of_nat(v___x_209_);
v___x_219_ = ((size_t)1ULL);
v___x_220_ = lean_usize_sub(v___x_218_, v___x_219_);
v___x_221_ = lean_usize_land(v___x_217_, v___x_220_);
v_bkt_222_ = lean_array_uget_borrowed(v_buckets_205_, v___x_221_);
v___x_223_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2___redArg(v_a_202_, v_bkt_222_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; lean_object* v_size_x27_225_; lean_object* v___x_226_; lean_object* v_buckets_x27_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; uint8_t v___x_233_; 
v___x_224_ = lean_unsigned_to_nat(1u);
v_size_x27_225_ = lean_nat_add(v_size_204_, v___x_224_);
lean_dec(v_size_204_);
lean_inc(v_bkt_222_);
v___x_226_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_226_, 0, v_a_202_);
lean_ctor_set(v___x_226_, 1, v_b_203_);
lean_ctor_set(v___x_226_, 2, v_bkt_222_);
v_buckets_x27_227_ = lean_array_uset(v_buckets_205_, v___x_221_, v___x_226_);
v___x_228_ = lean_unsigned_to_nat(4u);
v___x_229_ = lean_nat_mul(v_size_x27_225_, v___x_228_);
v___x_230_ = lean_unsigned_to_nat(3u);
v___x_231_ = lean_nat_div(v___x_229_, v___x_230_);
lean_dec(v___x_229_);
v___x_232_ = lean_array_get_size(v_buckets_x27_227_);
v___x_233_ = lean_nat_dec_le(v___x_231_, v___x_232_);
lean_dec(v___x_231_);
if (v___x_233_ == 0)
{
lean_object* v_val_234_; lean_object* v___x_236_; 
v_val_234_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3___redArg(v_buckets_x27_227_);
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v_val_234_);
lean_ctor_set(v___x_207_, 0, v_size_x27_225_);
v___x_236_ = v___x_207_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_237_; 
v_reuseFailAlloc_237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_237_, 0, v_size_x27_225_);
lean_ctor_set(v_reuseFailAlloc_237_, 1, v_val_234_);
v___x_236_ = v_reuseFailAlloc_237_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
return v___x_236_;
}
}
else
{
lean_object* v___x_239_; 
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v_buckets_x27_227_);
lean_ctor_set(v___x_207_, 0, v_size_x27_225_);
v___x_239_ = v___x_207_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v_size_x27_225_);
lean_ctor_set(v_reuseFailAlloc_240_, 1, v_buckets_x27_227_);
v___x_239_ = v_reuseFailAlloc_240_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
return v___x_239_;
}
}
}
else
{
lean_object* v___x_241_; lean_object* v_buckets_x27_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_246_; 
lean_inc(v_bkt_222_);
v___x_241_ = lean_box(0);
v_buckets_x27_242_ = lean_array_uset(v_buckets_205_, v___x_221_, v___x_241_);
v___x_243_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__4___redArg(v_a_202_, v_b_203_, v_bkt_222_);
v___x_244_ = lean_array_uset(v_buckets_x27_242_, v___x_221_, v___x_243_);
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v___x_244_);
v___x_246_ = v___x_207_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v_size_204_);
lean_ctor_set(v_reuseFailAlloc_247_, 1, v___x_244_);
v___x_246_ = v_reuseFailAlloc_247_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
return v___x_246_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0___redArg(lean_object* v_a_249_, lean_object* v_x_250_){
_start:
{
if (lean_obj_tag(v_x_250_) == 0)
{
lean_object* v___x_251_; 
v___x_251_ = lean_box(0);
return v___x_251_;
}
else
{
lean_object* v_key_252_; lean_object* v_value_253_; lean_object* v_tail_254_; uint8_t v___x_255_; 
v_key_252_ = lean_ctor_get(v_x_250_, 0);
v_value_253_ = lean_ctor_get(v_x_250_, 1);
v_tail_254_ = lean_ctor_get(v_x_250_, 2);
v___x_255_ = l_Lean_instBEqLevelMVarId_beq(v_key_252_, v_a_249_);
if (v___x_255_ == 0)
{
v_x_250_ = v_tail_254_;
goto _start;
}
else
{
lean_object* v___x_257_; 
lean_inc(v_value_253_);
v___x_257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_257_, 0, v_value_253_);
return v___x_257_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0___redArg___boxed(lean_object* v_a_258_, lean_object* v_x_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0___redArg(v_a_258_, v_x_259_);
lean_dec(v_x_259_);
lean_dec(v_a_258_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0___redArg(lean_object* v_m_261_, lean_object* v_a_262_){
_start:
{
lean_object* v_buckets_263_; lean_object* v___x_264_; uint64_t v___x_265_; uint64_t v___x_266_; uint64_t v___x_267_; uint64_t v_fold_268_; uint64_t v___x_269_; uint64_t v___x_270_; uint64_t v___x_271_; size_t v___x_272_; size_t v___x_273_; size_t v___x_274_; size_t v___x_275_; size_t v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v_buckets_263_ = lean_ctor_get(v_m_261_, 1);
v___x_264_ = lean_array_get_size(v_buckets_263_);
v___x_265_ = l_Lean_instHashableLevelMVarId_hash(v_a_262_);
v___x_266_ = 32ULL;
v___x_267_ = lean_uint64_shift_right(v___x_265_, v___x_266_);
v_fold_268_ = lean_uint64_xor(v___x_265_, v___x_267_);
v___x_269_ = 16ULL;
v___x_270_ = lean_uint64_shift_right(v_fold_268_, v___x_269_);
v___x_271_ = lean_uint64_xor(v_fold_268_, v___x_270_);
v___x_272_ = lean_uint64_to_usize(v___x_271_);
v___x_273_ = lean_usize_of_nat(v___x_264_);
v___x_274_ = ((size_t)1ULL);
v___x_275_ = lean_usize_sub(v___x_273_, v___x_274_);
v___x_276_ = lean_usize_land(v___x_272_, v___x_275_);
v___x_277_ = lean_array_uget_borrowed(v_buckets_263_, v___x_276_);
v___x_278_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0___redArg(v_a_262_, v___x_277_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0___redArg___boxed(lean_object* v_m_279_, lean_object* v_a_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0___redArg(v_m_279_, v_a_280_);
lean_dec(v_a_280_);
lean_dec_ref(v_m_279_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars(lean_object* v_u_285_, lean_object* v_a_286_){
_start:
{
uint8_t v_abstractLevels_287_; 
v_abstractLevels_287_ = lean_ctor_get_uint8(v_a_286_, sizeof(void*)*9);
if (v_abstractLevels_287_ == 0)
{
lean_object* v___x_288_; 
v___x_288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_288_, 0, v_u_285_);
lean_ctor_set(v___x_288_, 1, v_a_286_);
return v___x_288_;
}
else
{
lean_object* v_ngen_289_; lean_object* v_lctx_290_; lean_object* v_mctx_291_; lean_object* v_nextParamIdx_292_; lean_object* v_paramNames_293_; lean_object* v_fvars_294_; lean_object* v_mvars_295_; lean_object* v_lmap_296_; lean_object* v_emap_297_; uint8_t v___x_298_; 
v_ngen_289_ = lean_ctor_get(v_a_286_, 0);
v_lctx_290_ = lean_ctor_get(v_a_286_, 1);
v_mctx_291_ = lean_ctor_get(v_a_286_, 2);
v_nextParamIdx_292_ = lean_ctor_get(v_a_286_, 3);
v_paramNames_293_ = lean_ctor_get(v_a_286_, 4);
v_fvars_294_ = lean_ctor_get(v_a_286_, 5);
v_mvars_295_ = lean_ctor_get(v_a_286_, 6);
v_lmap_296_ = lean_ctor_get(v_a_286_, 7);
v_emap_297_ = lean_ctor_get(v_a_286_, 8);
v___x_298_ = l_Lean_Level_hasMVar(v_u_285_);
if (v___x_298_ == 0)
{
lean_object* v___x_299_; 
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v_u_285_);
lean_ctor_set(v___x_299_, 1, v_a_286_);
return v___x_299_;
}
else
{
switch(lean_obj_tag(v_u_285_))
{
case 1:
{
lean_object* v_a_300_; lean_object* v___x_301_; lean_object* v_fst_302_; lean_object* v_snd_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_317_; 
v_a_300_ = lean_ctor_get(v_u_285_, 0);
lean_inc(v_a_300_);
v___x_301_ = l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars(v_a_300_, v_a_286_);
v_fst_302_ = lean_ctor_get(v___x_301_, 0);
v_snd_303_ = lean_ctor_get(v___x_301_, 1);
v_isSharedCheck_317_ = !lean_is_exclusive(v___x_301_);
if (v_isSharedCheck_317_ == 0)
{
v___x_305_ = v___x_301_;
v_isShared_306_ = v_isSharedCheck_317_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_snd_303_);
lean_inc(v_fst_302_);
lean_dec(v___x_301_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_317_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
size_t v___x_307_; size_t v___x_308_; uint8_t v___x_309_; 
v___x_307_ = lean_ptr_addr(v_a_300_);
v___x_308_ = lean_ptr_addr(v_fst_302_);
v___x_309_ = lean_usize_dec_eq(v___x_307_, v___x_308_);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; lean_object* v___x_312_; 
lean_dec_ref_known(v_u_285_, 1);
v___x_310_ = l_Lean_Level_succ___override(v_fst_302_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 0, v___x_310_);
v___x_312_ = v___x_305_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v___x_310_);
lean_ctor_set(v_reuseFailAlloc_313_, 1, v_snd_303_);
v___x_312_ = v_reuseFailAlloc_313_;
goto v_reusejp_311_;
}
v_reusejp_311_:
{
return v___x_312_;
}
}
else
{
lean_object* v___x_315_; 
lean_dec(v_fst_302_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 0, v_u_285_);
v___x_315_ = v___x_305_;
goto v_reusejp_314_;
}
else
{
lean_object* v_reuseFailAlloc_316_; 
v_reuseFailAlloc_316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_316_, 0, v_u_285_);
lean_ctor_set(v_reuseFailAlloc_316_, 1, v_snd_303_);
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
case 2:
{
lean_object* v_a_318_; lean_object* v_a_319_; lean_object* v___x_320_; lean_object* v_fst_321_; lean_object* v_snd_322_; lean_object* v___x_323_; lean_object* v_fst_324_; lean_object* v_snd_325_; lean_object* v___x_327_; uint8_t v_isShared_328_; uint8_t v_isSharedCheck_347_; 
v_a_318_ = lean_ctor_get(v_u_285_, 0);
v_a_319_ = lean_ctor_get(v_u_285_, 1);
lean_inc(v_a_318_);
v___x_320_ = l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars(v_a_318_, v_a_286_);
v_fst_321_ = lean_ctor_get(v___x_320_, 0);
lean_inc(v_fst_321_);
v_snd_322_ = lean_ctor_get(v___x_320_, 1);
lean_inc(v_snd_322_);
lean_dec_ref(v___x_320_);
lean_inc(v_a_319_);
v___x_323_ = l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars(v_a_319_, v_snd_322_);
v_fst_324_ = lean_ctor_get(v___x_323_, 0);
v_snd_325_ = lean_ctor_get(v___x_323_, 1);
v_isSharedCheck_347_ = !lean_is_exclusive(v___x_323_);
if (v_isSharedCheck_347_ == 0)
{
v___x_327_ = v___x_323_;
v_isShared_328_ = v_isSharedCheck_347_;
goto v_resetjp_326_;
}
else
{
lean_inc(v_snd_325_);
lean_inc(v_fst_324_);
lean_dec(v___x_323_);
v___x_327_ = lean_box(0);
v_isShared_328_ = v_isSharedCheck_347_;
goto v_resetjp_326_;
}
v_resetjp_326_:
{
size_t v___x_329_; size_t v___x_330_; uint8_t v___x_331_; 
v___x_329_ = lean_ptr_addr(v_a_318_);
v___x_330_ = lean_ptr_addr(v_fst_321_);
v___x_331_ = lean_usize_dec_eq(v___x_329_, v___x_330_);
if (v___x_331_ == 0)
{
lean_object* v___x_332_; lean_object* v___x_334_; 
lean_dec_ref_known(v_u_285_, 2);
v___x_332_ = l_Lean_mkLevelMax_x27(v_fst_321_, v_fst_324_);
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 0, v___x_332_);
v___x_334_ = v___x_327_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v___x_332_);
lean_ctor_set(v_reuseFailAlloc_335_, 1, v_snd_325_);
v___x_334_ = v_reuseFailAlloc_335_;
goto v_reusejp_333_;
}
v_reusejp_333_:
{
return v___x_334_;
}
}
else
{
size_t v___x_336_; size_t v___x_337_; uint8_t v___x_338_; 
v___x_336_ = lean_ptr_addr(v_a_319_);
v___x_337_ = lean_ptr_addr(v_fst_324_);
v___x_338_ = lean_usize_dec_eq(v___x_336_, v___x_337_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; lean_object* v___x_341_; 
lean_dec_ref_known(v_u_285_, 2);
v___x_339_ = l_Lean_mkLevelMax_x27(v_fst_321_, v_fst_324_);
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 0, v___x_339_);
v___x_341_ = v___x_327_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v___x_339_);
lean_ctor_set(v_reuseFailAlloc_342_, 1, v_snd_325_);
v___x_341_ = v_reuseFailAlloc_342_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
return v___x_341_;
}
}
else
{
lean_object* v___x_343_; lean_object* v___x_345_; 
v___x_343_ = l_Lean_simpLevelMax_x27(v_fst_321_, v_fst_324_, v_u_285_);
lean_dec_ref_known(v_u_285_, 2);
lean_dec(v_fst_324_);
lean_dec(v_fst_321_);
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 0, v___x_343_);
v___x_345_ = v___x_327_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v___x_343_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v_snd_325_);
v___x_345_ = v_reuseFailAlloc_346_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
return v___x_345_;
}
}
}
}
}
case 3:
{
lean_object* v_a_348_; lean_object* v_a_349_; lean_object* v___x_350_; lean_object* v_fst_351_; lean_object* v_snd_352_; lean_object* v___x_353_; lean_object* v_fst_354_; lean_object* v_snd_355_; lean_object* v___x_357_; uint8_t v_isShared_358_; uint8_t v_isSharedCheck_377_; 
v_a_348_ = lean_ctor_get(v_u_285_, 0);
v_a_349_ = lean_ctor_get(v_u_285_, 1);
lean_inc(v_a_348_);
v___x_350_ = l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars(v_a_348_, v_a_286_);
v_fst_351_ = lean_ctor_get(v___x_350_, 0);
lean_inc(v_fst_351_);
v_snd_352_ = lean_ctor_get(v___x_350_, 1);
lean_inc(v_snd_352_);
lean_dec_ref(v___x_350_);
lean_inc(v_a_349_);
v___x_353_ = l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars(v_a_349_, v_snd_352_);
v_fst_354_ = lean_ctor_get(v___x_353_, 0);
v_snd_355_ = lean_ctor_get(v___x_353_, 1);
v_isSharedCheck_377_ = !lean_is_exclusive(v___x_353_);
if (v_isSharedCheck_377_ == 0)
{
v___x_357_ = v___x_353_;
v_isShared_358_ = v_isSharedCheck_377_;
goto v_resetjp_356_;
}
else
{
lean_inc(v_snd_355_);
lean_inc(v_fst_354_);
lean_dec(v___x_353_);
v___x_357_ = lean_box(0);
v_isShared_358_ = v_isSharedCheck_377_;
goto v_resetjp_356_;
}
v_resetjp_356_:
{
size_t v___x_359_; size_t v___x_360_; uint8_t v___x_361_; 
v___x_359_ = lean_ptr_addr(v_a_348_);
v___x_360_ = lean_ptr_addr(v_fst_351_);
v___x_361_ = lean_usize_dec_eq(v___x_359_, v___x_360_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; lean_object* v___x_364_; 
lean_dec_ref_known(v_u_285_, 2);
v___x_362_ = l_Lean_mkLevelIMax_x27(v_fst_351_, v_fst_354_);
if (v_isShared_358_ == 0)
{
lean_ctor_set(v___x_357_, 0, v___x_362_);
v___x_364_ = v___x_357_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_362_);
lean_ctor_set(v_reuseFailAlloc_365_, 1, v_snd_355_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
else
{
size_t v___x_366_; size_t v___x_367_; uint8_t v___x_368_; 
v___x_366_ = lean_ptr_addr(v_a_349_);
v___x_367_ = lean_ptr_addr(v_fst_354_);
v___x_368_ = lean_usize_dec_eq(v___x_366_, v___x_367_);
if (v___x_368_ == 0)
{
lean_object* v___x_369_; lean_object* v___x_371_; 
lean_dec_ref_known(v_u_285_, 2);
v___x_369_ = l_Lean_mkLevelIMax_x27(v_fst_351_, v_fst_354_);
if (v_isShared_358_ == 0)
{
lean_ctor_set(v___x_357_, 0, v___x_369_);
v___x_371_ = v___x_357_;
goto v_reusejp_370_;
}
else
{
lean_object* v_reuseFailAlloc_372_; 
v_reuseFailAlloc_372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_372_, 0, v___x_369_);
lean_ctor_set(v_reuseFailAlloc_372_, 1, v_snd_355_);
v___x_371_ = v_reuseFailAlloc_372_;
goto v_reusejp_370_;
}
v_reusejp_370_:
{
return v___x_371_;
}
}
else
{
lean_object* v___x_373_; lean_object* v___x_375_; 
v___x_373_ = l_Lean_simpLevelIMax_x27(v_fst_351_, v_fst_354_, v_u_285_);
lean_dec_ref_known(v_u_285_, 2);
if (v_isShared_358_ == 0)
{
lean_ctor_set(v___x_357_, 0, v___x_373_);
v___x_375_ = v___x_357_;
goto v_reusejp_374_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v___x_373_);
lean_ctor_set(v_reuseFailAlloc_376_, 1, v_snd_355_);
v___x_375_ = v_reuseFailAlloc_376_;
goto v_reusejp_374_;
}
v_reusejp_374_:
{
return v___x_375_;
}
}
}
}
}
case 5:
{
lean_object* v_a_378_; lean_object* v_depth_379_; lean_object* v___x_380_; uint8_t v___x_381_; 
v_a_378_ = lean_ctor_get(v_u_285_, 0);
v_depth_379_ = lean_ctor_get(v_mctx_291_, 0);
lean_inc(v_a_378_);
v___x_380_ = l_Lean_MetavarContext_getLevelDepth(v_mctx_291_, v_a_378_);
v___x_381_ = lean_nat_dec_eq(v___x_380_, v_depth_379_);
lean_dec(v___x_380_);
if (v___x_381_ == 0)
{
lean_object* v___x_382_; 
v___x_382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_382_, 0, v_u_285_);
lean_ctor_set(v___x_382_, 1, v_a_286_);
return v___x_382_;
}
else
{
lean_object* v___x_383_; 
lean_inc(v_a_378_);
lean_dec_ref_known(v_u_285_, 1);
v___x_383_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0___redArg(v_lmap_296_, v_a_378_);
if (lean_obj_tag(v___x_383_) == 0)
{
lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_398_; 
lean_inc_ref(v_emap_297_);
lean_inc_ref(v_lmap_296_);
lean_inc_ref(v_mvars_295_);
lean_inc_ref(v_fvars_294_);
lean_inc_ref(v_paramNames_293_);
lean_inc(v_nextParamIdx_292_);
lean_inc_ref(v_mctx_291_);
lean_inc_ref(v_lctx_290_);
lean_inc_ref(v_ngen_289_);
v_isSharedCheck_398_ = !lean_is_exclusive(v_a_286_);
if (v_isSharedCheck_398_ == 0)
{
lean_object* v_unused_399_; lean_object* v_unused_400_; lean_object* v_unused_401_; lean_object* v_unused_402_; lean_object* v_unused_403_; lean_object* v_unused_404_; lean_object* v_unused_405_; lean_object* v_unused_406_; lean_object* v_unused_407_; 
v_unused_399_ = lean_ctor_get(v_a_286_, 8);
lean_dec(v_unused_399_);
v_unused_400_ = lean_ctor_get(v_a_286_, 7);
lean_dec(v_unused_400_);
v_unused_401_ = lean_ctor_get(v_a_286_, 6);
lean_dec(v_unused_401_);
v_unused_402_ = lean_ctor_get(v_a_286_, 5);
lean_dec(v_unused_402_);
v_unused_403_ = lean_ctor_get(v_a_286_, 4);
lean_dec(v_unused_403_);
v_unused_404_ = lean_ctor_get(v_a_286_, 3);
lean_dec(v_unused_404_);
v_unused_405_ = lean_ctor_get(v_a_286_, 2);
lean_dec(v_unused_405_);
v_unused_406_ = lean_ctor_get(v_a_286_, 1);
lean_dec(v_unused_406_);
v_unused_407_ = lean_ctor_get(v_a_286_, 0);
lean_dec(v_unused_407_);
v___x_385_ = v_a_286_;
v_isShared_386_ = v_isSharedCheck_398_;
goto v_resetjp_384_;
}
else
{
lean_dec(v_a_286_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_398_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_395_; 
v___x_387_ = ((lean_object*)(l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars___closed__1));
lean_inc(v_nextParamIdx_292_);
v___x_388_ = l_Lean_Name_num___override(v___x_387_, v_nextParamIdx_292_);
lean_inc(v___x_388_);
v___x_389_ = l_Lean_mkLevelParam(v___x_388_);
v___x_390_ = lean_unsigned_to_nat(1u);
v___x_391_ = lean_nat_add(v_nextParamIdx_292_, v___x_390_);
lean_dec(v_nextParamIdx_292_);
v___x_392_ = lean_array_push(v_paramNames_293_, v___x_388_);
lean_inc(v___x_389_);
v___x_393_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1___redArg(v_lmap_296_, v_a_378_, v___x_389_);
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 7, v___x_393_);
lean_ctor_set(v___x_385_, 4, v___x_392_);
lean_ctor_set(v___x_385_, 3, v___x_391_);
v___x_395_ = v___x_385_;
goto v_reusejp_394_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v_ngen_289_);
lean_ctor_set(v_reuseFailAlloc_397_, 1, v_lctx_290_);
lean_ctor_set(v_reuseFailAlloc_397_, 2, v_mctx_291_);
lean_ctor_set(v_reuseFailAlloc_397_, 3, v___x_391_);
lean_ctor_set(v_reuseFailAlloc_397_, 4, v___x_392_);
lean_ctor_set(v_reuseFailAlloc_397_, 5, v_fvars_294_);
lean_ctor_set(v_reuseFailAlloc_397_, 6, v_mvars_295_);
lean_ctor_set(v_reuseFailAlloc_397_, 7, v___x_393_);
lean_ctor_set(v_reuseFailAlloc_397_, 8, v_emap_297_);
lean_ctor_set_uint8(v_reuseFailAlloc_397_, sizeof(void*)*9, v_abstractLevels_287_);
v___x_395_ = v_reuseFailAlloc_397_;
goto v_reusejp_394_;
}
v_reusejp_394_:
{
lean_object* v___x_396_; 
v___x_396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_396_, 0, v___x_389_);
lean_ctor_set(v___x_396_, 1, v___x_395_);
return v___x_396_;
}
}
}
else
{
lean_object* v_val_408_; lean_object* v___x_409_; 
lean_dec(v_a_378_);
v_val_408_ = lean_ctor_get(v___x_383_, 0);
lean_inc(v_val_408_);
lean_dec_ref_known(v___x_383_, 1);
v___x_409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_409_, 0, v_val_408_);
lean_ctor_set(v___x_409_, 1, v_a_286_);
return v___x_409_;
}
}
}
default: 
{
lean_object* v___x_410_; 
v___x_410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_410_, 0, v_u_285_);
lean_ctor_set(v___x_410_, 1, v_a_286_);
return v___x_410_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0(lean_object* v_00_u03b2_411_, lean_object* v_m_412_, lean_object* v_a_413_){
_start:
{
lean_object* v___x_414_; 
v___x_414_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0___redArg(v_m_412_, v_a_413_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0___boxed(lean_object* v_00_u03b2_415_, lean_object* v_m_416_, lean_object* v_a_417_){
_start:
{
lean_object* v_res_418_; 
v_res_418_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0(v_00_u03b2_415_, v_m_416_, v_a_417_);
lean_dec(v_a_417_);
lean_dec_ref(v_m_416_);
return v_res_418_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1(lean_object* v_00_u03b2_419_, lean_object* v_m_420_, lean_object* v_a_421_, lean_object* v_b_422_){
_start:
{
lean_object* v___x_423_; 
v___x_423_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1___redArg(v_m_420_, v_a_421_, v_b_422_);
return v___x_423_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0(lean_object* v_00_u03b2_424_, lean_object* v_a_425_, lean_object* v_x_426_){
_start:
{
lean_object* v___x_427_; 
v___x_427_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0___redArg(v_a_425_, v_x_426_);
return v___x_427_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0___boxed(lean_object* v_00_u03b2_428_, lean_object* v_a_429_, lean_object* v_x_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__0_spec__0(v_00_u03b2_428_, v_a_429_, v_x_430_);
lean_dec(v_x_430_);
lean_dec(v_a_429_);
return v_res_431_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2(lean_object* v_00_u03b2_432_, lean_object* v_a_433_, lean_object* v_x_434_){
_start:
{
uint8_t v___x_435_; 
v___x_435_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2___redArg(v_a_433_, v_x_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2___boxed(lean_object* v_00_u03b2_436_, lean_object* v_a_437_, lean_object* v_x_438_){
_start:
{
uint8_t v_res_439_; lean_object* v_r_440_; 
v_res_439_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__2(v_00_u03b2_436_, v_a_437_, v_x_438_);
lean_dec(v_x_438_);
lean_dec(v_a_437_);
v_r_440_ = lean_box(v_res_439_);
return v_r_440_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3(lean_object* v_00_u03b2_441_, lean_object* v_data_442_){
_start:
{
lean_object* v___x_443_; 
v___x_443_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3___redArg(v_data_442_);
return v___x_443_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__4(lean_object* v_00_u03b2_444_, lean_object* v_a_445_, lean_object* v_b_446_, lean_object* v_x_447_){
_start:
{
lean_object* v___x_448_; 
v___x_448_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__4___redArg(v_a_445_, v_b_446_, v_x_447_);
return v___x_448_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_449_, lean_object* v_i_450_, lean_object* v_source_451_, lean_object* v_target_452_){
_start:
{
lean_object* v___x_453_; 
v___x_453_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4___redArg(v_i_450_, v_source_451_, v_target_452_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_454_, lean_object* v_x_455_, lean_object* v_x_456_){
_start:
{
lean_object* v___x_457_; 
v___x_457_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars_spec__1_spec__3_spec__4_spec__5___redArg(v_x_455_, v_x_456_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__1(lean_object* v_e_458_, lean_object* v___y_459_){
_start:
{
uint8_t v___x_460_; 
v___x_460_ = l_Lean_Expr_hasMVar(v_e_458_);
if (v___x_460_ == 0)
{
lean_object* v___x_461_; 
v___x_461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_461_, 0, v_e_458_);
lean_ctor_set(v___x_461_, 1, v___y_459_);
return v___x_461_;
}
else
{
lean_object* v_ngen_462_; lean_object* v_lctx_463_; lean_object* v_mctx_464_; lean_object* v_nextParamIdx_465_; lean_object* v_paramNames_466_; lean_object* v_fvars_467_; lean_object* v_mvars_468_; lean_object* v_lmap_469_; lean_object* v_emap_470_; uint8_t v_abstractLevels_471_; lean_object* v___x_473_; uint8_t v_isShared_474_; uint8_t v_isSharedCheck_488_; 
v_ngen_462_ = lean_ctor_get(v___y_459_, 0);
v_lctx_463_ = lean_ctor_get(v___y_459_, 1);
v_mctx_464_ = lean_ctor_get(v___y_459_, 2);
v_nextParamIdx_465_ = lean_ctor_get(v___y_459_, 3);
v_paramNames_466_ = lean_ctor_get(v___y_459_, 4);
v_fvars_467_ = lean_ctor_get(v___y_459_, 5);
v_mvars_468_ = lean_ctor_get(v___y_459_, 6);
v_lmap_469_ = lean_ctor_get(v___y_459_, 7);
v_emap_470_ = lean_ctor_get(v___y_459_, 8);
v_abstractLevels_471_ = lean_ctor_get_uint8(v___y_459_, sizeof(void*)*9);
v_isSharedCheck_488_ = !lean_is_exclusive(v___y_459_);
if (v_isSharedCheck_488_ == 0)
{
v___x_473_ = v___y_459_;
v_isShared_474_ = v_isSharedCheck_488_;
goto v_resetjp_472_;
}
else
{
lean_inc(v_emap_470_);
lean_inc(v_lmap_469_);
lean_inc(v_mvars_468_);
lean_inc(v_fvars_467_);
lean_inc(v_paramNames_466_);
lean_inc(v_nextParamIdx_465_);
lean_inc(v_mctx_464_);
lean_inc(v_lctx_463_);
lean_inc(v_ngen_462_);
lean_dec(v___y_459_);
v___x_473_ = lean_box(0);
v_isShared_474_ = v_isSharedCheck_488_;
goto v_resetjp_472_;
}
v_resetjp_472_:
{
lean_object* v___x_475_; lean_object* v_fst_476_; lean_object* v_snd_477_; lean_object* v___x_479_; uint8_t v_isShared_480_; uint8_t v_isSharedCheck_487_; 
v___x_475_ = l_Lean_instantiateMVarsCore(v_mctx_464_, v_e_458_);
v_fst_476_ = lean_ctor_get(v___x_475_, 0);
v_snd_477_ = lean_ctor_get(v___x_475_, 1);
v_isSharedCheck_487_ = !lean_is_exclusive(v___x_475_);
if (v_isSharedCheck_487_ == 0)
{
v___x_479_ = v___x_475_;
v_isShared_480_ = v_isSharedCheck_487_;
goto v_resetjp_478_;
}
else
{
lean_inc(v_snd_477_);
lean_inc(v_fst_476_);
lean_dec(v___x_475_);
v___x_479_ = lean_box(0);
v_isShared_480_ = v_isSharedCheck_487_;
goto v_resetjp_478_;
}
v_resetjp_478_:
{
lean_object* v___x_482_; 
if (v_isShared_474_ == 0)
{
lean_ctor_set(v___x_473_, 2, v_snd_477_);
v___x_482_ = v___x_473_;
goto v_reusejp_481_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v_ngen_462_);
lean_ctor_set(v_reuseFailAlloc_486_, 1, v_lctx_463_);
lean_ctor_set(v_reuseFailAlloc_486_, 2, v_snd_477_);
lean_ctor_set(v_reuseFailAlloc_486_, 3, v_nextParamIdx_465_);
lean_ctor_set(v_reuseFailAlloc_486_, 4, v_paramNames_466_);
lean_ctor_set(v_reuseFailAlloc_486_, 5, v_fvars_467_);
lean_ctor_set(v_reuseFailAlloc_486_, 6, v_mvars_468_);
lean_ctor_set(v_reuseFailAlloc_486_, 7, v_lmap_469_);
lean_ctor_set(v_reuseFailAlloc_486_, 8, v_emap_470_);
lean_ctor_set_uint8(v_reuseFailAlloc_486_, sizeof(void*)*9, v_abstractLevels_471_);
v___x_482_ = v_reuseFailAlloc_486_;
goto v_reusejp_481_;
}
v_reusejp_481_:
{
lean_object* v___x_484_; 
if (v_isShared_480_ == 0)
{
lean_ctor_set(v___x_479_, 1, v___x_482_);
v___x_484_ = v___x_479_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v_fst_476_);
lean_ctor_set(v_reuseFailAlloc_485_, 1, v___x_482_);
v___x_484_ = v_reuseFailAlloc_485_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
return v___x_484_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0___redArg(lean_object* v_a_489_, lean_object* v_x_490_){
_start:
{
if (lean_obj_tag(v_x_490_) == 0)
{
lean_object* v___x_491_; 
v___x_491_ = lean_box(0);
return v___x_491_;
}
else
{
lean_object* v_key_492_; lean_object* v_value_493_; lean_object* v_tail_494_; uint8_t v___x_495_; 
v_key_492_ = lean_ctor_get(v_x_490_, 0);
v_value_493_ = lean_ctor_get(v_x_490_, 1);
v_tail_494_ = lean_ctor_get(v_x_490_, 2);
v___x_495_ = l_Lean_instBEqMVarId_beq(v_key_492_, v_a_489_);
if (v___x_495_ == 0)
{
v_x_490_ = v_tail_494_;
goto _start;
}
else
{
lean_object* v___x_497_; 
lean_inc(v_value_493_);
v___x_497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_497_, 0, v_value_493_);
return v___x_497_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0___redArg___boxed(lean_object* v_a_498_, lean_object* v_x_499_){
_start:
{
lean_object* v_res_500_; 
v_res_500_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0___redArg(v_a_498_, v_x_499_);
lean_dec(v_x_499_);
lean_dec(v_a_498_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0___redArg(lean_object* v_m_501_, lean_object* v_a_502_){
_start:
{
lean_object* v_buckets_503_; lean_object* v___x_504_; uint64_t v___x_505_; uint64_t v___x_506_; uint64_t v___x_507_; uint64_t v_fold_508_; uint64_t v___x_509_; uint64_t v___x_510_; uint64_t v___x_511_; size_t v___x_512_; size_t v___x_513_; size_t v___x_514_; size_t v___x_515_; size_t v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; 
v_buckets_503_ = lean_ctor_get(v_m_501_, 1);
v___x_504_ = lean_array_get_size(v_buckets_503_);
v___x_505_ = l_Lean_instHashableMVarId_hash(v_a_502_);
v___x_506_ = 32ULL;
v___x_507_ = lean_uint64_shift_right(v___x_505_, v___x_506_);
v_fold_508_ = lean_uint64_xor(v___x_505_, v___x_507_);
v___x_509_ = 16ULL;
v___x_510_ = lean_uint64_shift_right(v_fold_508_, v___x_509_);
v___x_511_ = lean_uint64_xor(v_fold_508_, v___x_510_);
v___x_512_ = lean_uint64_to_usize(v___x_511_);
v___x_513_ = lean_usize_of_nat(v___x_504_);
v___x_514_ = ((size_t)1ULL);
v___x_515_ = lean_usize_sub(v___x_513_, v___x_514_);
v___x_516_ = lean_usize_land(v___x_512_, v___x_515_);
v___x_517_ = lean_array_uget_borrowed(v_buckets_503_, v___x_516_);
v___x_518_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0___redArg(v_a_502_, v___x_517_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0___redArg___boxed(lean_object* v_m_519_, lean_object* v_a_520_){
_start:
{
lean_object* v_res_521_; 
v_res_521_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0___redArg(v_m_519_, v_a_520_);
lean_dec(v_a_520_);
lean_dec_ref(v_m_519_);
return v_res_521_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3___redArg(lean_object* v_a_522_, lean_object* v_x_523_){
_start:
{
if (lean_obj_tag(v_x_523_) == 0)
{
uint8_t v___x_524_; 
v___x_524_ = 0;
return v___x_524_;
}
else
{
lean_object* v_key_525_; lean_object* v_tail_526_; uint8_t v___x_527_; 
v_key_525_ = lean_ctor_get(v_x_523_, 0);
v_tail_526_ = lean_ctor_get(v_x_523_, 2);
v___x_527_ = l_Lean_instBEqMVarId_beq(v_key_525_, v_a_522_);
if (v___x_527_ == 0)
{
v_x_523_ = v_tail_526_;
goto _start;
}
else
{
return v___x_527_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3___redArg___boxed(lean_object* v_a_529_, lean_object* v_x_530_){
_start:
{
uint8_t v_res_531_; lean_object* v_r_532_; 
v_res_531_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3___redArg(v_a_529_, v_x_530_);
lean_dec(v_x_530_);
lean_dec(v_a_529_);
v_r_532_ = lean_box(v_res_531_);
return v_r_532_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__5___redArg(lean_object* v_a_533_, lean_object* v_b_534_, lean_object* v_x_535_){
_start:
{
if (lean_obj_tag(v_x_535_) == 0)
{
lean_dec(v_b_534_);
lean_dec(v_a_533_);
return v_x_535_;
}
else
{
lean_object* v_key_536_; lean_object* v_value_537_; lean_object* v_tail_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_550_; 
v_key_536_ = lean_ctor_get(v_x_535_, 0);
v_value_537_ = lean_ctor_get(v_x_535_, 1);
v_tail_538_ = lean_ctor_get(v_x_535_, 2);
v_isSharedCheck_550_ = !lean_is_exclusive(v_x_535_);
if (v_isSharedCheck_550_ == 0)
{
v___x_540_ = v_x_535_;
v_isShared_541_ = v_isSharedCheck_550_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_tail_538_);
lean_inc(v_value_537_);
lean_inc(v_key_536_);
lean_dec(v_x_535_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_550_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
uint8_t v___x_542_; 
v___x_542_ = l_Lean_instBEqMVarId_beq(v_key_536_, v_a_533_);
if (v___x_542_ == 0)
{
lean_object* v___x_543_; lean_object* v___x_545_; 
v___x_543_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__5___redArg(v_a_533_, v_b_534_, v_tail_538_);
if (v_isShared_541_ == 0)
{
lean_ctor_set(v___x_540_, 2, v___x_543_);
v___x_545_ = v___x_540_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_546_; 
v_reuseFailAlloc_546_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_546_, 0, v_key_536_);
lean_ctor_set(v_reuseFailAlloc_546_, 1, v_value_537_);
lean_ctor_set(v_reuseFailAlloc_546_, 2, v___x_543_);
v___x_545_ = v_reuseFailAlloc_546_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
return v___x_545_;
}
}
else
{
lean_object* v___x_548_; 
lean_dec(v_value_537_);
lean_dec(v_key_536_);
if (v_isShared_541_ == 0)
{
lean_ctor_set(v___x_540_, 1, v_b_534_);
lean_ctor_set(v___x_540_, 0, v_a_533_);
v___x_548_ = v___x_540_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v_a_533_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v_b_534_);
lean_ctor_set(v_reuseFailAlloc_549_, 2, v_tail_538_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
return v___x_548_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5_spec__7___redArg(lean_object* v_x_551_, lean_object* v_x_552_){
_start:
{
if (lean_obj_tag(v_x_552_) == 0)
{
return v_x_551_;
}
else
{
lean_object* v_key_553_; lean_object* v_value_554_; lean_object* v_tail_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_578_; 
v_key_553_ = lean_ctor_get(v_x_552_, 0);
v_value_554_ = lean_ctor_get(v_x_552_, 1);
v_tail_555_ = lean_ctor_get(v_x_552_, 2);
v_isSharedCheck_578_ = !lean_is_exclusive(v_x_552_);
if (v_isSharedCheck_578_ == 0)
{
v___x_557_ = v_x_552_;
v_isShared_558_ = v_isSharedCheck_578_;
goto v_resetjp_556_;
}
else
{
lean_inc(v_tail_555_);
lean_inc(v_value_554_);
lean_inc(v_key_553_);
lean_dec(v_x_552_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_578_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
lean_object* v___x_559_; uint64_t v___x_560_; uint64_t v___x_561_; uint64_t v___x_562_; uint64_t v_fold_563_; uint64_t v___x_564_; uint64_t v___x_565_; uint64_t v___x_566_; size_t v___x_567_; size_t v___x_568_; size_t v___x_569_; size_t v___x_570_; size_t v___x_571_; lean_object* v___x_572_; lean_object* v___x_574_; 
v___x_559_ = lean_array_get_size(v_x_551_);
v___x_560_ = l_Lean_instHashableMVarId_hash(v_key_553_);
v___x_561_ = 32ULL;
v___x_562_ = lean_uint64_shift_right(v___x_560_, v___x_561_);
v_fold_563_ = lean_uint64_xor(v___x_560_, v___x_562_);
v___x_564_ = 16ULL;
v___x_565_ = lean_uint64_shift_right(v_fold_563_, v___x_564_);
v___x_566_ = lean_uint64_xor(v_fold_563_, v___x_565_);
v___x_567_ = lean_uint64_to_usize(v___x_566_);
v___x_568_ = lean_usize_of_nat(v___x_559_);
v___x_569_ = ((size_t)1ULL);
v___x_570_ = lean_usize_sub(v___x_568_, v___x_569_);
v___x_571_ = lean_usize_land(v___x_567_, v___x_570_);
v___x_572_ = lean_array_uget_borrowed(v_x_551_, v___x_571_);
lean_inc(v___x_572_);
if (v_isShared_558_ == 0)
{
lean_ctor_set(v___x_557_, 2, v___x_572_);
v___x_574_ = v___x_557_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v_key_553_);
lean_ctor_set(v_reuseFailAlloc_577_, 1, v_value_554_);
lean_ctor_set(v_reuseFailAlloc_577_, 2, v___x_572_);
v___x_574_ = v_reuseFailAlloc_577_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
lean_object* v___x_575_; 
v___x_575_ = lean_array_uset(v_x_551_, v___x_571_, v___x_574_);
v_x_551_ = v___x_575_;
v_x_552_ = v_tail_555_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg___usize(size_t v_i_579_, lean_object* v_source_580_, lean_object* v_target_581_){
_start:
{
size_t v___x_582_; uint8_t v___x_583_; 
v___x_582_ = lean_array_size(v_source_580_);
v___x_583_ = lean_usize_dec_lt(v_i_579_, v___x_582_);
if (v___x_583_ == 0)
{
lean_dec_ref(v_source_580_);
return v_target_581_;
}
else
{
lean_object* v_es_584_; lean_object* v___x_585_; lean_object* v_source_586_; lean_object* v_target_587_; size_t v___x_588_; size_t v___x_589_; 
v_es_584_ = lean_array_uget(v_source_580_, v_i_579_);
v___x_585_ = lean_box(0);
v_source_586_ = lean_array_uset(v_source_580_, v_i_579_, v___x_585_);
v_target_587_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5_spec__7___redArg(v_target_581_, v_es_584_);
v___x_588_ = ((size_t)1ULL);
v___x_589_ = lean_usize_add(v_i_579_, v___x_588_);
v_i_579_ = v___x_589_;
v_source_580_ = v_source_586_;
v_target_581_ = v_target_587_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg(lean_object* v_i_591_, lean_object* v_source_592_, lean_object* v_target_593_){
_start:
{
uint8_t v___x_594_; 
v___x_594_ = lean_is_scalar(v_i_591_);
if (v___x_594_ == 0)
{
lean_object* v___x_595_; uint8_t v___x_596_; 
v___x_595_ = lean_array_get_size(v_source_592_);
v___x_596_ = lean_nat_dec_lt(v_i_591_, v___x_595_);
if (v___x_596_ == 0)
{
lean_dec_ref(v_source_592_);
lean_dec(v_i_591_);
return v_target_593_;
}
else
{
lean_object* v_es_597_; lean_object* v___x_598_; lean_object* v_source_599_; lean_object* v_target_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
v_es_597_ = lean_array_fget(v_source_592_, v_i_591_);
v___x_598_ = lean_box(0);
v_source_599_ = lean_array_fset(v_source_592_, v_i_591_, v___x_598_);
v_target_600_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5_spec__7___redArg(v_target_593_, v_es_597_);
v___x_601_ = lean_unsigned_to_nat(1u);
v___x_602_ = lean_nat_add(v_i_591_, v___x_601_);
lean_dec(v_i_591_);
v_i_591_ = v___x_602_;
v_source_592_ = v_source_599_;
v_target_593_ = v_target_600_;
goto _start;
}
}
else
{
size_t v___x_604_; lean_object* v___x_605_; 
v___x_604_ = lean_usize_of_nat(v_i_591_);
lean_dec(v_i_591_);
v___x_605_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg___usize(v___x_604_, v_source_592_, v_target_593_);
return v___x_605_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object* v_i_606_, lean_object* v_source_607_, lean_object* v_target_608_){
_start:
{
size_t v_i_boxed_609_; lean_object* v_res_610_; 
v_i_boxed_609_ = lean_unbox_usize(v_i_606_);
lean_dec(v_i_606_);
v_res_610_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg___usize(v_i_boxed_609_, v_source_607_, v_target_608_);
return v_res_610_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4___redArg(lean_object* v_data_611_){
_start:
{
lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v_nbuckets_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_612_ = lean_array_get_size(v_data_611_);
v___x_613_ = lean_unsigned_to_nat(2u);
v_nbuckets_614_ = lean_nat_mul(v___x_612_, v___x_613_);
v___x_615_ = lean_unsigned_to_nat(0u);
v___x_616_ = lean_box(0);
v___x_617_ = lean_mk_array(v_nbuckets_614_, v___x_616_);
v___x_618_ = lean_array_propagate_mark(v_data_611_, v___x_617_);
v___x_619_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg(v___x_615_, v_data_611_, v___x_618_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2___redArg(lean_object* v_m_620_, lean_object* v_a_621_, lean_object* v_b_622_){
_start:
{
lean_object* v_size_623_; lean_object* v_buckets_624_; lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_667_; 
v_size_623_ = lean_ctor_get(v_m_620_, 0);
v_buckets_624_ = lean_ctor_get(v_m_620_, 1);
v_isSharedCheck_667_ = !lean_is_exclusive(v_m_620_);
if (v_isSharedCheck_667_ == 0)
{
v___x_626_ = v_m_620_;
v_isShared_627_ = v_isSharedCheck_667_;
goto v_resetjp_625_;
}
else
{
lean_inc(v_buckets_624_);
lean_inc(v_size_623_);
lean_dec(v_m_620_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_667_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
lean_object* v___x_628_; uint64_t v___x_629_; uint64_t v___x_630_; uint64_t v___x_631_; uint64_t v_fold_632_; uint64_t v___x_633_; uint64_t v___x_634_; uint64_t v___x_635_; size_t v___x_636_; size_t v___x_637_; size_t v___x_638_; size_t v___x_639_; size_t v___x_640_; lean_object* v_bkt_641_; uint8_t v___x_642_; 
v___x_628_ = lean_array_get_size(v_buckets_624_);
v___x_629_ = l_Lean_instHashableMVarId_hash(v_a_621_);
v___x_630_ = 32ULL;
v___x_631_ = lean_uint64_shift_right(v___x_629_, v___x_630_);
v_fold_632_ = lean_uint64_xor(v___x_629_, v___x_631_);
v___x_633_ = 16ULL;
v___x_634_ = lean_uint64_shift_right(v_fold_632_, v___x_633_);
v___x_635_ = lean_uint64_xor(v_fold_632_, v___x_634_);
v___x_636_ = lean_uint64_to_usize(v___x_635_);
v___x_637_ = lean_usize_of_nat(v___x_628_);
v___x_638_ = ((size_t)1ULL);
v___x_639_ = lean_usize_sub(v___x_637_, v___x_638_);
v___x_640_ = lean_usize_land(v___x_636_, v___x_639_);
v_bkt_641_ = lean_array_uget_borrowed(v_buckets_624_, v___x_640_);
v___x_642_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3___redArg(v_a_621_, v_bkt_641_);
if (v___x_642_ == 0)
{
lean_object* v___x_643_; lean_object* v_size_x27_644_; lean_object* v___x_645_; lean_object* v_buckets_x27_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; uint8_t v___x_652_; 
v___x_643_ = lean_unsigned_to_nat(1u);
v_size_x27_644_ = lean_nat_add(v_size_623_, v___x_643_);
lean_dec(v_size_623_);
lean_inc(v_bkt_641_);
v___x_645_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_645_, 0, v_a_621_);
lean_ctor_set(v___x_645_, 1, v_b_622_);
lean_ctor_set(v___x_645_, 2, v_bkt_641_);
v_buckets_x27_646_ = lean_array_uset(v_buckets_624_, v___x_640_, v___x_645_);
v___x_647_ = lean_unsigned_to_nat(4u);
v___x_648_ = lean_nat_mul(v_size_x27_644_, v___x_647_);
v___x_649_ = lean_unsigned_to_nat(3u);
v___x_650_ = lean_nat_div(v___x_648_, v___x_649_);
lean_dec(v___x_648_);
v___x_651_ = lean_array_get_size(v_buckets_x27_646_);
v___x_652_ = lean_nat_dec_le(v___x_650_, v___x_651_);
lean_dec(v___x_650_);
if (v___x_652_ == 0)
{
lean_object* v_val_653_; lean_object* v___x_655_; 
v_val_653_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4___redArg(v_buckets_x27_646_);
if (v_isShared_627_ == 0)
{
lean_ctor_set(v___x_626_, 1, v_val_653_);
lean_ctor_set(v___x_626_, 0, v_size_x27_644_);
v___x_655_ = v___x_626_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v_size_x27_644_);
lean_ctor_set(v_reuseFailAlloc_656_, 1, v_val_653_);
v___x_655_ = v_reuseFailAlloc_656_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
return v___x_655_;
}
}
else
{
lean_object* v___x_658_; 
if (v_isShared_627_ == 0)
{
lean_ctor_set(v___x_626_, 1, v_buckets_x27_646_);
lean_ctor_set(v___x_626_, 0, v_size_x27_644_);
v___x_658_ = v___x_626_;
goto v_reusejp_657_;
}
else
{
lean_object* v_reuseFailAlloc_659_; 
v_reuseFailAlloc_659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_659_, 0, v_size_x27_644_);
lean_ctor_set(v_reuseFailAlloc_659_, 1, v_buckets_x27_646_);
v___x_658_ = v_reuseFailAlloc_659_;
goto v_reusejp_657_;
}
v_reusejp_657_:
{
return v___x_658_;
}
}
}
else
{
lean_object* v___x_660_; lean_object* v_buckets_x27_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_665_; 
lean_inc(v_bkt_641_);
v___x_660_ = lean_box(0);
v_buckets_x27_661_ = lean_array_uset(v_buckets_624_, v___x_640_, v___x_660_);
v___x_662_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__5___redArg(v_a_621_, v_b_622_, v_bkt_641_);
v___x_663_ = lean_array_uset(v_buckets_x27_661_, v___x_640_, v___x_662_);
if (v_isShared_627_ == 0)
{
lean_ctor_set(v___x_626_, 1, v___x_663_);
v___x_665_ = v___x_626_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v_size_623_);
lean_ctor_set(v_reuseFailAlloc_666_, 1, v___x_663_);
v___x_665_ = v_reuseFailAlloc_666_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
return v___x_665_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__3(lean_object* v_x_668_, lean_object* v_x_669_, lean_object* v___y_670_){
_start:
{
if (lean_obj_tag(v_x_668_) == 0)
{
lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_671_ = l_List_reverse___redArg(v_x_669_);
v___x_672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_672_, 0, v___x_671_);
lean_ctor_set(v___x_672_, 1, v___y_670_);
return v___x_672_;
}
else
{
lean_object* v_head_673_; lean_object* v_tail_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_685_; 
v_head_673_ = lean_ctor_get(v_x_668_, 0);
v_tail_674_ = lean_ctor_get(v_x_668_, 1);
v_isSharedCheck_685_ = !lean_is_exclusive(v_x_668_);
if (v_isSharedCheck_685_ == 0)
{
v___x_676_ = v_x_668_;
v_isShared_677_ = v_isSharedCheck_685_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_tail_674_);
lean_inc(v_head_673_);
lean_dec(v_x_668_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_685_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v___x_678_; lean_object* v_fst_679_; lean_object* v_snd_680_; lean_object* v___x_682_; 
v___x_678_ = l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars(v_head_673_, v___y_670_);
v_fst_679_ = lean_ctor_get(v___x_678_, 0);
lean_inc(v_fst_679_);
v_snd_680_ = lean_ctor_get(v___x_678_, 1);
lean_inc(v_snd_680_);
lean_dec_ref(v___x_678_);
if (v_isShared_677_ == 0)
{
lean_ctor_set(v___x_676_, 1, v_x_669_);
lean_ctor_set(v___x_676_, 0, v_fst_679_);
v___x_682_ = v___x_676_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_684_; 
v_reuseFailAlloc_684_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_684_, 0, v_fst_679_);
lean_ctor_set(v_reuseFailAlloc_684_, 1, v_x_669_);
v___x_682_ = v_reuseFailAlloc_684_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
v_x_668_ = v_tail_674_;
v_x_669_ = v___x_682_;
v___y_670_ = v_snd_680_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_AbstractMVars_abstractExprMVars(lean_object* v_e_689_, lean_object* v_a_690_){
_start:
{
uint8_t v___x_691_; 
v___x_691_ = l_Lean_Expr_hasMVar(v_e_689_);
if (v___x_691_ == 0)
{
lean_object* v___x_692_; 
v___x_692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_692_, 0, v_e_689_);
lean_ctor_set(v___x_692_, 1, v_a_690_);
return v___x_692_;
}
else
{
switch(lean_obj_tag(v_e_689_))
{
case 2:
{
lean_object* v_mvarId_693_; lean_object* v_mctx_694_; lean_object* v_emap_695_; lean_struct_o_o_o_o_o_u8_o_o v___x_696_; lean_object* v_userName_697_; lean_object* v_type_698_; lean_object* v_depth_699_; lean_object* v___f_700_; lean_object* v___f_701_; lean_object* v___f_702_; lean_object* v___f_703_; lean_object* v_depth_704_; uint8_t v___x_705_; 
v_mvarId_693_ = lean_ctor_get(v_e_689_, 0);
v_mctx_694_ = lean_ctor_get(v_a_690_, 2);
v_emap_695_ = lean_ctor_get(v_a_690_, 8);
lean_inc(v_mvarId_693_);
v___x_696_ = l_Lean_MetavarContext_getDecl___unboxed(v_mctx_694_, v_mvarId_693_);
v_userName_697_ = v___x_696_.f0;
v_type_698_ = v___x_696_.f2;
v_depth_699_ = v___x_696_.f3;
v___f_700_ = v___x_696_.f1;
lean_dec_ref(v___f_700_);
v___f_701_ = v___x_696_.f4;
lean_dec_ref(v___f_701_);
v___f_702_ = v___x_696_.f6;
lean_dec(v___f_702_);
v___f_703_ = v___x_696_.f7;
lean_dec(v___f_703_);
v_depth_704_ = lean_ctor_get(v_mctx_694_, 0);
v___x_705_ = lean_nat_dec_eq(v_depth_699_, v_depth_704_);
lean_dec(v_depth_699_);
if (v___x_705_ == 0)
{
lean_object* v___x_706_; 
lean_dec_ref(v_type_698_);
lean_dec(v_userName_697_);
v___x_706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_706_, 0, v_e_689_);
lean_ctor_set(v___x_706_, 1, v_a_690_);
return v___x_706_;
}
else
{
lean_object* v___x_707_; 
lean_inc(v_mvarId_693_);
v___x_707_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0___redArg(v_emap_695_, v_mvarId_693_);
if (lean_obj_tag(v___x_707_) == 0)
{
lean_object* v___x_708_; lean_object* v_fst_709_; lean_object* v_snd_710_; lean_object* v___x_711_; lean_object* v_fst_712_; lean_object* v_snd_713_; lean_object* v___x_714_; lean_object* v_fst_715_; lean_object* v_snd_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_754_; 
v___x_708_ = l_Lean_instantiateMVars___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__1(v_type_698_, v_a_690_);
v_fst_709_ = lean_ctor_get(v___x_708_, 0);
lean_inc(v_fst_709_);
v_snd_710_ = lean_ctor_get(v___x_708_, 1);
lean_inc(v_snd_710_);
lean_dec_ref(v___x_708_);
v___x_711_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_fst_709_, v_snd_710_);
v_fst_712_ = lean_ctor_get(v___x_711_, 0);
lean_inc(v_fst_712_);
v_snd_713_ = lean_ctor_get(v___x_711_, 1);
lean_inc(v_snd_713_);
lean_dec_ref(v___x_711_);
v___x_714_ = l_Lean_Meta_AbstractMVars_mkFreshFVarId(v_snd_713_);
v_fst_715_ = lean_ctor_get(v___x_714_, 0);
v_snd_716_ = lean_ctor_get(v___x_714_, 1);
v_isSharedCheck_754_ = !lean_is_exclusive(v___x_714_);
if (v_isSharedCheck_754_ == 0)
{
v___x_718_ = v___x_714_;
v_isShared_719_ = v_isSharedCheck_754_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_snd_716_);
lean_inc(v_fst_715_);
lean_dec(v___x_714_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_754_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_720_; lean_object* v_userName_722_; uint8_t v___x_749_; 
lean_inc(v_fst_715_);
v___x_720_ = l_Lean_mkFVar(v_fst_715_);
v___x_749_ = l_Lean_Name_isAnonymous(v_userName_697_);
if (v___x_749_ == 0)
{
v_userName_722_ = v_userName_697_;
goto v___jp_721_;
}
else
{
lean_object* v_fvars_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; 
lean_dec(v_userName_697_);
v_fvars_750_ = lean_ctor_get(v_snd_716_, 5);
v___x_751_ = ((lean_object*)(l_Lean_Meta_AbstractMVars_abstractExprMVars___closed__1));
v___x_752_ = lean_array_get_size(v_fvars_750_);
v___x_753_ = lean_name_append_index_after(v___x_751_, v___x_752_);
v_userName_722_ = v___x_753_;
goto v___jp_721_;
}
v___jp_721_:
{
lean_object* v_ngen_723_; lean_object* v_lctx_724_; lean_object* v_mctx_725_; lean_object* v_nextParamIdx_726_; lean_object* v_paramNames_727_; lean_object* v_fvars_728_; lean_object* v_mvars_729_; lean_object* v_lmap_730_; lean_object* v_emap_731_; uint8_t v_abstractLevels_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_748_; 
v_ngen_723_ = lean_ctor_get(v_snd_716_, 0);
v_lctx_724_ = lean_ctor_get(v_snd_716_, 1);
v_mctx_725_ = lean_ctor_get(v_snd_716_, 2);
v_nextParamIdx_726_ = lean_ctor_get(v_snd_716_, 3);
v_paramNames_727_ = lean_ctor_get(v_snd_716_, 4);
v_fvars_728_ = lean_ctor_get(v_snd_716_, 5);
v_mvars_729_ = lean_ctor_get(v_snd_716_, 6);
v_lmap_730_ = lean_ctor_get(v_snd_716_, 7);
v_emap_731_ = lean_ctor_get(v_snd_716_, 8);
v_abstractLevels_732_ = lean_ctor_get_uint8(v_snd_716_, sizeof(void*)*9);
v_isSharedCheck_748_ = !lean_is_exclusive(v_snd_716_);
if (v_isSharedCheck_748_ == 0)
{
v___x_734_ = v_snd_716_;
v_isShared_735_ = v_isSharedCheck_748_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_emap_731_);
lean_inc(v_lmap_730_);
lean_inc(v_mvars_729_);
lean_inc(v_fvars_728_);
lean_inc(v_paramNames_727_);
lean_inc(v_nextParamIdx_726_);
lean_inc(v_mctx_725_);
lean_inc(v_lctx_724_);
lean_inc(v_ngen_723_);
lean_dec(v_snd_716_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_748_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
uint8_t v___x_736_; uint8_t v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_743_; 
v___x_736_ = 0;
v___x_737_ = 0;
v___x_738_ = l_Lean_LocalContext_mkLocalDecl(v_lctx_724_, v_fst_715_, v_userName_722_, v_fst_712_, v___x_736_, v___x_737_);
lean_inc_ref_n(v___x_720_, 2);
v___x_739_ = lean_array_push(v_fvars_728_, v___x_720_);
v___x_740_ = lean_array_push(v_mvars_729_, v_e_689_);
v___x_741_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2___redArg(v_emap_731_, v_mvarId_693_, v___x_720_);
if (v_isShared_735_ == 0)
{
lean_ctor_set(v___x_734_, 8, v___x_741_);
lean_ctor_set(v___x_734_, 6, v___x_740_);
lean_ctor_set(v___x_734_, 5, v___x_739_);
lean_ctor_set(v___x_734_, 1, v___x_738_);
v___x_743_ = v___x_734_;
goto v_reusejp_742_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v_ngen_723_);
lean_ctor_set(v_reuseFailAlloc_747_, 1, v___x_738_);
lean_ctor_set(v_reuseFailAlloc_747_, 2, v_mctx_725_);
lean_ctor_set(v_reuseFailAlloc_747_, 3, v_nextParamIdx_726_);
lean_ctor_set(v_reuseFailAlloc_747_, 4, v_paramNames_727_);
lean_ctor_set(v_reuseFailAlloc_747_, 5, v___x_739_);
lean_ctor_set(v_reuseFailAlloc_747_, 6, v___x_740_);
lean_ctor_set(v_reuseFailAlloc_747_, 7, v_lmap_730_);
lean_ctor_set(v_reuseFailAlloc_747_, 8, v___x_741_);
lean_ctor_set_uint8(v_reuseFailAlloc_747_, sizeof(void*)*9, v_abstractLevels_732_);
v___x_743_ = v_reuseFailAlloc_747_;
goto v_reusejp_742_;
}
v_reusejp_742_:
{
lean_object* v___x_745_; 
if (v_isShared_719_ == 0)
{
lean_ctor_set(v___x_718_, 1, v___x_743_);
lean_ctor_set(v___x_718_, 0, v___x_720_);
v___x_745_ = v___x_718_;
goto v_reusejp_744_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v___x_720_);
lean_ctor_set(v_reuseFailAlloc_746_, 1, v___x_743_);
v___x_745_ = v_reuseFailAlloc_746_;
goto v_reusejp_744_;
}
v_reusejp_744_:
{
return v___x_745_;
}
}
}
}
}
}
else
{
lean_object* v_val_755_; lean_object* v___x_756_; 
lean_dec_ref(v_type_698_);
lean_dec(v_userName_697_);
lean_dec(v_mvarId_693_);
lean_dec_ref_known(v_e_689_, 1);
v_val_755_ = lean_ctor_get(v___x_707_, 0);
lean_inc(v_val_755_);
lean_dec_ref_known(v___x_707_, 1);
v___x_756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_756_, 0, v_val_755_);
lean_ctor_set(v___x_756_, 1, v_a_690_);
return v___x_756_;
}
}
}
case 3:
{
lean_object* v_u_757_; lean_object* v___x_758_; lean_object* v_fst_759_; lean_object* v_snd_760_; lean_object* v___x_762_; uint8_t v_isShared_763_; uint8_t v_isSharedCheck_774_; 
v_u_757_ = lean_ctor_get(v_e_689_, 0);
lean_inc(v_u_757_);
v___x_758_ = l___private_Lean_Meta_AbstractMVars_0__Lean_Meta_AbstractMVars_abstractLevelMVars(v_u_757_, v_a_690_);
v_fst_759_ = lean_ctor_get(v___x_758_, 0);
v_snd_760_ = lean_ctor_get(v___x_758_, 1);
v_isSharedCheck_774_ = !lean_is_exclusive(v___x_758_);
if (v_isSharedCheck_774_ == 0)
{
v___x_762_ = v___x_758_;
v_isShared_763_ = v_isSharedCheck_774_;
goto v_resetjp_761_;
}
else
{
lean_inc(v_snd_760_);
lean_inc(v_fst_759_);
lean_dec(v___x_758_);
v___x_762_ = lean_box(0);
v_isShared_763_ = v_isSharedCheck_774_;
goto v_resetjp_761_;
}
v_resetjp_761_:
{
size_t v___x_764_; size_t v___x_765_; uint8_t v___x_766_; 
v___x_764_ = lean_ptr_addr(v_u_757_);
v___x_765_ = lean_ptr_addr(v_fst_759_);
v___x_766_ = lean_usize_dec_eq(v___x_764_, v___x_765_);
if (v___x_766_ == 0)
{
lean_object* v___x_767_; lean_object* v___x_769_; 
lean_dec_ref_known(v_e_689_, 1);
v___x_767_ = l_Lean_Expr_sort___override(v_fst_759_);
if (v_isShared_763_ == 0)
{
lean_ctor_set(v___x_762_, 0, v___x_767_);
v___x_769_ = v___x_762_;
goto v_reusejp_768_;
}
else
{
lean_object* v_reuseFailAlloc_770_; 
v_reuseFailAlloc_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_770_, 0, v___x_767_);
lean_ctor_set(v_reuseFailAlloc_770_, 1, v_snd_760_);
v___x_769_ = v_reuseFailAlloc_770_;
goto v_reusejp_768_;
}
v_reusejp_768_:
{
return v___x_769_;
}
}
else
{
lean_object* v___x_772_; 
lean_dec(v_fst_759_);
if (v_isShared_763_ == 0)
{
lean_ctor_set(v___x_762_, 0, v_e_689_);
v___x_772_ = v___x_762_;
goto v_reusejp_771_;
}
else
{
lean_object* v_reuseFailAlloc_773_; 
v_reuseFailAlloc_773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_773_, 0, v_e_689_);
lean_ctor_set(v_reuseFailAlloc_773_, 1, v_snd_760_);
v___x_772_ = v_reuseFailAlloc_773_;
goto v_reusejp_771_;
}
v_reusejp_771_:
{
return v___x_772_;
}
}
}
}
case 4:
{
lean_object* v_declName_775_; lean_object* v_us_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v_fst_779_; lean_object* v_snd_780_; lean_object* v___x_782_; uint8_t v_isShared_783_; uint8_t v_isSharedCheck_792_; 
v_declName_775_ = lean_ctor_get(v_e_689_, 0);
v_us_776_ = lean_ctor_get(v_e_689_, 1);
v___x_777_ = lean_box(0);
lean_inc(v_us_776_);
v___x_778_ = l_List_mapM_loop___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__3(v_us_776_, v___x_777_, v_a_690_);
v_fst_779_ = lean_ctor_get(v___x_778_, 0);
v_snd_780_ = lean_ctor_get(v___x_778_, 1);
v_isSharedCheck_792_ = !lean_is_exclusive(v___x_778_);
if (v_isSharedCheck_792_ == 0)
{
v___x_782_ = v___x_778_;
v_isShared_783_ = v_isSharedCheck_792_;
goto v_resetjp_781_;
}
else
{
lean_inc(v_snd_780_);
lean_inc(v_fst_779_);
lean_dec(v___x_778_);
v___x_782_ = lean_box(0);
v_isShared_783_ = v_isSharedCheck_792_;
goto v_resetjp_781_;
}
v_resetjp_781_:
{
uint8_t v___x_784_; 
v___x_784_ = l_ptrEqList___redArg(v_us_776_, v_fst_779_);
if (v___x_784_ == 0)
{
lean_object* v___x_785_; lean_object* v___x_787_; 
lean_inc(v_declName_775_);
lean_dec_ref_known(v_e_689_, 2);
v___x_785_ = l_Lean_Expr_const___override(v_declName_775_, v_fst_779_);
if (v_isShared_783_ == 0)
{
lean_ctor_set(v___x_782_, 0, v___x_785_);
v___x_787_ = v___x_782_;
goto v_reusejp_786_;
}
else
{
lean_object* v_reuseFailAlloc_788_; 
v_reuseFailAlloc_788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_788_, 0, v___x_785_);
lean_ctor_set(v_reuseFailAlloc_788_, 1, v_snd_780_);
v___x_787_ = v_reuseFailAlloc_788_;
goto v_reusejp_786_;
}
v_reusejp_786_:
{
return v___x_787_;
}
}
else
{
lean_object* v___x_790_; 
lean_dec(v_fst_779_);
if (v_isShared_783_ == 0)
{
lean_ctor_set(v___x_782_, 0, v_e_689_);
v___x_790_ = v___x_782_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v_e_689_);
lean_ctor_set(v_reuseFailAlloc_791_, 1, v_snd_780_);
v___x_790_ = v_reuseFailAlloc_791_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
return v___x_790_;
}
}
}
}
case 5:
{
lean_object* v_fn_793_; lean_object* v_arg_794_; lean_object* v___x_795_; lean_object* v_fst_796_; lean_object* v_snd_797_; lean_object* v___x_798_; lean_object* v_fst_799_; lean_object* v_snd_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_821_; 
v_fn_793_ = lean_ctor_get(v_e_689_, 0);
v_arg_794_ = lean_ctor_get(v_e_689_, 1);
lean_inc_ref(v_fn_793_);
v___x_795_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_fn_793_, v_a_690_);
v_fst_796_ = lean_ctor_get(v___x_795_, 0);
lean_inc(v_fst_796_);
v_snd_797_ = lean_ctor_get(v___x_795_, 1);
lean_inc(v_snd_797_);
lean_dec_ref(v___x_795_);
lean_inc_ref(v_arg_794_);
v___x_798_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_arg_794_, v_snd_797_);
v_fst_799_ = lean_ctor_get(v___x_798_, 0);
v_snd_800_ = lean_ctor_get(v___x_798_, 1);
v_isSharedCheck_821_ = !lean_is_exclusive(v___x_798_);
if (v_isSharedCheck_821_ == 0)
{
v___x_802_ = v___x_798_;
v_isShared_803_ = v_isSharedCheck_821_;
goto v_resetjp_801_;
}
else
{
lean_inc(v_snd_800_);
lean_inc(v_fst_799_);
lean_dec(v___x_798_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_821_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
size_t v___x_804_; size_t v___x_805_; uint8_t v___x_806_; 
v___x_804_ = lean_ptr_addr(v_fn_793_);
v___x_805_ = lean_ptr_addr(v_fst_796_);
v___x_806_ = lean_usize_dec_eq(v___x_804_, v___x_805_);
if (v___x_806_ == 0)
{
lean_object* v___x_807_; lean_object* v___x_809_; 
lean_dec_ref_known(v_e_689_, 2);
v___x_807_ = l_Lean_Expr_app___override(v_fst_796_, v_fst_799_);
if (v_isShared_803_ == 0)
{
lean_ctor_set(v___x_802_, 0, v___x_807_);
v___x_809_ = v___x_802_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_810_; 
v_reuseFailAlloc_810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_810_, 0, v___x_807_);
lean_ctor_set(v_reuseFailAlloc_810_, 1, v_snd_800_);
v___x_809_ = v_reuseFailAlloc_810_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
return v___x_809_;
}
}
else
{
size_t v___x_811_; size_t v___x_812_; uint8_t v___x_813_; 
v___x_811_ = lean_ptr_addr(v_arg_794_);
v___x_812_ = lean_ptr_addr(v_fst_799_);
v___x_813_ = lean_usize_dec_eq(v___x_811_, v___x_812_);
if (v___x_813_ == 0)
{
lean_object* v___x_814_; lean_object* v___x_816_; 
lean_dec_ref_known(v_e_689_, 2);
v___x_814_ = l_Lean_Expr_app___override(v_fst_796_, v_fst_799_);
if (v_isShared_803_ == 0)
{
lean_ctor_set(v___x_802_, 0, v___x_814_);
v___x_816_ = v___x_802_;
goto v_reusejp_815_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v___x_814_);
lean_ctor_set(v_reuseFailAlloc_817_, 1, v_snd_800_);
v___x_816_ = v_reuseFailAlloc_817_;
goto v_reusejp_815_;
}
v_reusejp_815_:
{
return v___x_816_;
}
}
else
{
lean_object* v___x_819_; 
lean_dec(v_fst_799_);
lean_dec(v_fst_796_);
if (v_isShared_803_ == 0)
{
lean_ctor_set(v___x_802_, 0, v_e_689_);
v___x_819_ = v___x_802_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v_e_689_);
lean_ctor_set(v_reuseFailAlloc_820_, 1, v_snd_800_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
}
}
}
case 6:
{
lean_object* v_binderName_822_; lean_object* v_binderType_823_; lean_object* v_body_824_; uint8_t v_binderInfo_825_; lean_object* v___x_826_; lean_object* v_fst_827_; lean_object* v_snd_828_; lean_object* v___x_829_; lean_object* v_fst_830_; lean_object* v_snd_831_; lean_object* v___x_833_; uint8_t v_isShared_834_; uint8_t v_isSharedCheck_857_; 
v_binderName_822_ = lean_ctor_get(v_e_689_, 0);
v_binderType_823_ = lean_ctor_get(v_e_689_, 1);
v_body_824_ = lean_ctor_get(v_e_689_, 2);
v_binderInfo_825_ = lean_ctor_get_uint8(v_e_689_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_823_);
v___x_826_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_binderType_823_, v_a_690_);
v_fst_827_ = lean_ctor_get(v___x_826_, 0);
lean_inc(v_fst_827_);
v_snd_828_ = lean_ctor_get(v___x_826_, 1);
lean_inc(v_snd_828_);
lean_dec_ref(v___x_826_);
lean_inc_ref(v_body_824_);
v___x_829_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_body_824_, v_snd_828_);
v_fst_830_ = lean_ctor_get(v___x_829_, 0);
v_snd_831_ = lean_ctor_get(v___x_829_, 1);
v_isSharedCheck_857_ = !lean_is_exclusive(v___x_829_);
if (v_isSharedCheck_857_ == 0)
{
v___x_833_ = v___x_829_;
v_isShared_834_ = v_isSharedCheck_857_;
goto v_resetjp_832_;
}
else
{
lean_inc(v_snd_831_);
lean_inc(v_fst_830_);
lean_dec(v___x_829_);
v___x_833_ = lean_box(0);
v_isShared_834_ = v_isSharedCheck_857_;
goto v_resetjp_832_;
}
v_resetjp_832_:
{
size_t v___x_835_; size_t v___x_836_; uint8_t v___x_837_; 
v___x_835_ = lean_ptr_addr(v_binderType_823_);
v___x_836_ = lean_ptr_addr(v_fst_827_);
v___x_837_ = lean_usize_dec_eq(v___x_835_, v___x_836_);
if (v___x_837_ == 0)
{
lean_object* v___x_838_; lean_object* v___x_840_; 
lean_inc(v_binderName_822_);
lean_dec_ref_known(v_e_689_, 3);
v___x_838_ = l_Lean_Expr_lam___override(v_binderName_822_, v_fst_827_, v_fst_830_, v_binderInfo_825_);
if (v_isShared_834_ == 0)
{
lean_ctor_set(v___x_833_, 0, v___x_838_);
v___x_840_ = v___x_833_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v___x_838_);
lean_ctor_set(v_reuseFailAlloc_841_, 1, v_snd_831_);
v___x_840_ = v_reuseFailAlloc_841_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
return v___x_840_;
}
}
else
{
size_t v___x_842_; size_t v___x_843_; uint8_t v___x_844_; 
v___x_842_ = lean_ptr_addr(v_body_824_);
v___x_843_ = lean_ptr_addr(v_fst_830_);
v___x_844_ = lean_usize_dec_eq(v___x_842_, v___x_843_);
if (v___x_844_ == 0)
{
lean_object* v___x_845_; lean_object* v___x_847_; 
lean_inc(v_binderName_822_);
lean_dec_ref_known(v_e_689_, 3);
v___x_845_ = l_Lean_Expr_lam___override(v_binderName_822_, v_fst_827_, v_fst_830_, v_binderInfo_825_);
if (v_isShared_834_ == 0)
{
lean_ctor_set(v___x_833_, 0, v___x_845_);
v___x_847_ = v___x_833_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v___x_845_);
lean_ctor_set(v_reuseFailAlloc_848_, 1, v_snd_831_);
v___x_847_ = v_reuseFailAlloc_848_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
return v___x_847_;
}
}
else
{
uint8_t v___x_849_; 
v___x_849_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_825_, v_binderInfo_825_);
if (v___x_849_ == 0)
{
lean_object* v___x_850_; lean_object* v___x_852_; 
lean_inc(v_binderName_822_);
lean_dec_ref_known(v_e_689_, 3);
v___x_850_ = l_Lean_Expr_lam___override(v_binderName_822_, v_fst_827_, v_fst_830_, v_binderInfo_825_);
if (v_isShared_834_ == 0)
{
lean_ctor_set(v___x_833_, 0, v___x_850_);
v___x_852_ = v___x_833_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v___x_850_);
lean_ctor_set(v_reuseFailAlloc_853_, 1, v_snd_831_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
return v___x_852_;
}
}
else
{
lean_object* v___x_855_; 
lean_dec(v_fst_830_);
lean_dec(v_fst_827_);
if (v_isShared_834_ == 0)
{
lean_ctor_set(v___x_833_, 0, v_e_689_);
v___x_855_ = v___x_833_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_e_689_);
lean_ctor_set(v_reuseFailAlloc_856_, 1, v_snd_831_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
return v___x_855_;
}
}
}
}
}
}
case 7:
{
lean_object* v_binderName_858_; lean_object* v_binderType_859_; lean_object* v_body_860_; uint8_t v_binderInfo_861_; lean_object* v___x_862_; lean_object* v_fst_863_; lean_object* v_snd_864_; lean_object* v___x_865_; lean_object* v_fst_866_; lean_object* v_snd_867_; lean_object* v___x_869_; uint8_t v_isShared_870_; uint8_t v_isSharedCheck_893_; 
v_binderName_858_ = lean_ctor_get(v_e_689_, 0);
v_binderType_859_ = lean_ctor_get(v_e_689_, 1);
v_body_860_ = lean_ctor_get(v_e_689_, 2);
v_binderInfo_861_ = lean_ctor_get_uint8(v_e_689_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_859_);
v___x_862_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_binderType_859_, v_a_690_);
v_fst_863_ = lean_ctor_get(v___x_862_, 0);
lean_inc(v_fst_863_);
v_snd_864_ = lean_ctor_get(v___x_862_, 1);
lean_inc(v_snd_864_);
lean_dec_ref(v___x_862_);
lean_inc_ref(v_body_860_);
v___x_865_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_body_860_, v_snd_864_);
v_fst_866_ = lean_ctor_get(v___x_865_, 0);
v_snd_867_ = lean_ctor_get(v___x_865_, 1);
v_isSharedCheck_893_ = !lean_is_exclusive(v___x_865_);
if (v_isSharedCheck_893_ == 0)
{
v___x_869_ = v___x_865_;
v_isShared_870_ = v_isSharedCheck_893_;
goto v_resetjp_868_;
}
else
{
lean_inc(v_snd_867_);
lean_inc(v_fst_866_);
lean_dec(v___x_865_);
v___x_869_ = lean_box(0);
v_isShared_870_ = v_isSharedCheck_893_;
goto v_resetjp_868_;
}
v_resetjp_868_:
{
size_t v___x_871_; size_t v___x_872_; uint8_t v___x_873_; 
v___x_871_ = lean_ptr_addr(v_binderType_859_);
v___x_872_ = lean_ptr_addr(v_fst_863_);
v___x_873_ = lean_usize_dec_eq(v___x_871_, v___x_872_);
if (v___x_873_ == 0)
{
lean_object* v___x_874_; lean_object* v___x_876_; 
lean_inc(v_binderName_858_);
lean_dec_ref_known(v_e_689_, 3);
v___x_874_ = l_Lean_Expr_forallE___override(v_binderName_858_, v_fst_863_, v_fst_866_, v_binderInfo_861_);
if (v_isShared_870_ == 0)
{
lean_ctor_set(v___x_869_, 0, v___x_874_);
v___x_876_ = v___x_869_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v___x_874_);
lean_ctor_set(v_reuseFailAlloc_877_, 1, v_snd_867_);
v___x_876_ = v_reuseFailAlloc_877_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
return v___x_876_;
}
}
else
{
size_t v___x_878_; size_t v___x_879_; uint8_t v___x_880_; 
v___x_878_ = lean_ptr_addr(v_body_860_);
v___x_879_ = lean_ptr_addr(v_fst_866_);
v___x_880_ = lean_usize_dec_eq(v___x_878_, v___x_879_);
if (v___x_880_ == 0)
{
lean_object* v___x_881_; lean_object* v___x_883_; 
lean_inc(v_binderName_858_);
lean_dec_ref_known(v_e_689_, 3);
v___x_881_ = l_Lean_Expr_forallE___override(v_binderName_858_, v_fst_863_, v_fst_866_, v_binderInfo_861_);
if (v_isShared_870_ == 0)
{
lean_ctor_set(v___x_869_, 0, v___x_881_);
v___x_883_ = v___x_869_;
goto v_reusejp_882_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_881_);
lean_ctor_set(v_reuseFailAlloc_884_, 1, v_snd_867_);
v___x_883_ = v_reuseFailAlloc_884_;
goto v_reusejp_882_;
}
v_reusejp_882_:
{
return v___x_883_;
}
}
else
{
uint8_t v___x_885_; 
v___x_885_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_861_, v_binderInfo_861_);
if (v___x_885_ == 0)
{
lean_object* v___x_886_; lean_object* v___x_888_; 
lean_inc(v_binderName_858_);
lean_dec_ref_known(v_e_689_, 3);
v___x_886_ = l_Lean_Expr_forallE___override(v_binderName_858_, v_fst_863_, v_fst_866_, v_binderInfo_861_);
if (v_isShared_870_ == 0)
{
lean_ctor_set(v___x_869_, 0, v___x_886_);
v___x_888_ = v___x_869_;
goto v_reusejp_887_;
}
else
{
lean_object* v_reuseFailAlloc_889_; 
v_reuseFailAlloc_889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_889_, 0, v___x_886_);
lean_ctor_set(v_reuseFailAlloc_889_, 1, v_snd_867_);
v___x_888_ = v_reuseFailAlloc_889_;
goto v_reusejp_887_;
}
v_reusejp_887_:
{
return v___x_888_;
}
}
else
{
lean_object* v___x_891_; 
lean_dec(v_fst_866_);
lean_dec(v_fst_863_);
if (v_isShared_870_ == 0)
{
lean_ctor_set(v___x_869_, 0, v_e_689_);
v___x_891_ = v___x_869_;
goto v_reusejp_890_;
}
else
{
lean_object* v_reuseFailAlloc_892_; 
v_reuseFailAlloc_892_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_892_, 0, v_e_689_);
lean_ctor_set(v_reuseFailAlloc_892_, 1, v_snd_867_);
v___x_891_ = v_reuseFailAlloc_892_;
goto v_reusejp_890_;
}
v_reusejp_890_:
{
return v___x_891_;
}
}
}
}
}
}
case 8:
{
lean_object* v_declName_894_; lean_object* v_type_895_; lean_object* v_value_896_; lean_object* v_body_897_; uint8_t v_nondep_898_; lean_object* v___x_899_; lean_object* v_fst_900_; lean_object* v_snd_901_; lean_object* v___x_902_; lean_object* v_fst_903_; lean_object* v_snd_904_; lean_object* v___x_905_; lean_object* v_fst_906_; lean_object* v_snd_907_; lean_object* v___x_909_; uint8_t v_isShared_910_; uint8_t v_isSharedCheck_935_; 
v_declName_894_ = lean_ctor_get(v_e_689_, 0);
v_type_895_ = lean_ctor_get(v_e_689_, 1);
v_value_896_ = lean_ctor_get(v_e_689_, 2);
v_body_897_ = lean_ctor_get(v_e_689_, 3);
v_nondep_898_ = lean_ctor_get_uint8(v_e_689_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_895_);
v___x_899_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_type_895_, v_a_690_);
v_fst_900_ = lean_ctor_get(v___x_899_, 0);
lean_inc(v_fst_900_);
v_snd_901_ = lean_ctor_get(v___x_899_, 1);
lean_inc(v_snd_901_);
lean_dec_ref(v___x_899_);
lean_inc_ref(v_value_896_);
v___x_902_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_value_896_, v_snd_901_);
v_fst_903_ = lean_ctor_get(v___x_902_, 0);
lean_inc(v_fst_903_);
v_snd_904_ = lean_ctor_get(v___x_902_, 1);
lean_inc(v_snd_904_);
lean_dec_ref(v___x_902_);
lean_inc_ref(v_body_897_);
v___x_905_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_body_897_, v_snd_904_);
v_fst_906_ = lean_ctor_get(v___x_905_, 0);
v_snd_907_ = lean_ctor_get(v___x_905_, 1);
v_isSharedCheck_935_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_935_ == 0)
{
v___x_909_ = v___x_905_;
v_isShared_910_ = v_isSharedCheck_935_;
goto v_resetjp_908_;
}
else
{
lean_inc(v_snd_907_);
lean_inc(v_fst_906_);
lean_dec(v___x_905_);
v___x_909_ = lean_box(0);
v_isShared_910_ = v_isSharedCheck_935_;
goto v_resetjp_908_;
}
v_resetjp_908_:
{
size_t v___x_911_; size_t v___x_912_; uint8_t v___x_913_; 
v___x_911_ = lean_ptr_addr(v_type_895_);
v___x_912_ = lean_ptr_addr(v_fst_900_);
v___x_913_ = lean_usize_dec_eq(v___x_911_, v___x_912_);
if (v___x_913_ == 0)
{
lean_object* v___x_914_; lean_object* v___x_916_; 
lean_inc(v_declName_894_);
lean_dec_ref_known(v_e_689_, 4);
v___x_914_ = l_Lean_Expr_letE___override(v_declName_894_, v_fst_900_, v_fst_903_, v_fst_906_, v_nondep_898_);
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 0, v___x_914_);
v___x_916_ = v___x_909_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_917_; 
v_reuseFailAlloc_917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_917_, 0, v___x_914_);
lean_ctor_set(v_reuseFailAlloc_917_, 1, v_snd_907_);
v___x_916_ = v_reuseFailAlloc_917_;
goto v_reusejp_915_;
}
v_reusejp_915_:
{
return v___x_916_;
}
}
else
{
size_t v___x_918_; size_t v___x_919_; uint8_t v___x_920_; 
v___x_918_ = lean_ptr_addr(v_value_896_);
v___x_919_ = lean_ptr_addr(v_fst_903_);
v___x_920_ = lean_usize_dec_eq(v___x_918_, v___x_919_);
if (v___x_920_ == 0)
{
lean_object* v___x_921_; lean_object* v___x_923_; 
lean_inc(v_declName_894_);
lean_dec_ref_known(v_e_689_, 4);
v___x_921_ = l_Lean_Expr_letE___override(v_declName_894_, v_fst_900_, v_fst_903_, v_fst_906_, v_nondep_898_);
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 0, v___x_921_);
v___x_923_ = v___x_909_;
goto v_reusejp_922_;
}
else
{
lean_object* v_reuseFailAlloc_924_; 
v_reuseFailAlloc_924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_924_, 0, v___x_921_);
lean_ctor_set(v_reuseFailAlloc_924_, 1, v_snd_907_);
v___x_923_ = v_reuseFailAlloc_924_;
goto v_reusejp_922_;
}
v_reusejp_922_:
{
return v___x_923_;
}
}
else
{
size_t v___x_925_; size_t v___x_926_; uint8_t v___x_927_; 
v___x_925_ = lean_ptr_addr(v_body_897_);
v___x_926_ = lean_ptr_addr(v_fst_906_);
v___x_927_ = lean_usize_dec_eq(v___x_925_, v___x_926_);
if (v___x_927_ == 0)
{
lean_object* v___x_928_; lean_object* v___x_930_; 
lean_inc(v_declName_894_);
lean_dec_ref_known(v_e_689_, 4);
v___x_928_ = l_Lean_Expr_letE___override(v_declName_894_, v_fst_900_, v_fst_903_, v_fst_906_, v_nondep_898_);
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 0, v___x_928_);
v___x_930_ = v___x_909_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_931_; 
v_reuseFailAlloc_931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_931_, 0, v___x_928_);
lean_ctor_set(v_reuseFailAlloc_931_, 1, v_snd_907_);
v___x_930_ = v_reuseFailAlloc_931_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
return v___x_930_;
}
}
else
{
lean_object* v___x_933_; 
lean_dec(v_fst_906_);
lean_dec(v_fst_903_);
lean_dec(v_fst_900_);
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 0, v_e_689_);
v___x_933_ = v___x_909_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v_e_689_);
lean_ctor_set(v_reuseFailAlloc_934_, 1, v_snd_907_);
v___x_933_ = v_reuseFailAlloc_934_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
return v___x_933_;
}
}
}
}
}
}
case 10:
{
lean_object* v_data_936_; lean_object* v_expr_937_; lean_object* v___x_938_; lean_object* v_fst_939_; lean_object* v_snd_940_; lean_object* v___x_942_; uint8_t v_isShared_943_; uint8_t v_isSharedCheck_954_; 
v_data_936_ = lean_ctor_get(v_e_689_, 0);
v_expr_937_ = lean_ctor_get(v_e_689_, 1);
lean_inc_ref(v_expr_937_);
v___x_938_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_expr_937_, v_a_690_);
v_fst_939_ = lean_ctor_get(v___x_938_, 0);
v_snd_940_ = lean_ctor_get(v___x_938_, 1);
v_isSharedCheck_954_ = !lean_is_exclusive(v___x_938_);
if (v_isSharedCheck_954_ == 0)
{
v___x_942_ = v___x_938_;
v_isShared_943_ = v_isSharedCheck_954_;
goto v_resetjp_941_;
}
else
{
lean_inc(v_snd_940_);
lean_inc(v_fst_939_);
lean_dec(v___x_938_);
v___x_942_ = lean_box(0);
v_isShared_943_ = v_isSharedCheck_954_;
goto v_resetjp_941_;
}
v_resetjp_941_:
{
size_t v___x_944_; size_t v___x_945_; uint8_t v___x_946_; 
v___x_944_ = lean_ptr_addr(v_expr_937_);
v___x_945_ = lean_ptr_addr(v_fst_939_);
v___x_946_ = lean_usize_dec_eq(v___x_944_, v___x_945_);
if (v___x_946_ == 0)
{
lean_object* v___x_947_; lean_object* v___x_949_; 
lean_inc(v_data_936_);
lean_dec_ref_known(v_e_689_, 2);
v___x_947_ = l_Lean_Expr_mdata___override(v_data_936_, v_fst_939_);
if (v_isShared_943_ == 0)
{
lean_ctor_set(v___x_942_, 0, v___x_947_);
v___x_949_ = v___x_942_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v___x_947_);
lean_ctor_set(v_reuseFailAlloc_950_, 1, v_snd_940_);
v___x_949_ = v_reuseFailAlloc_950_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
return v___x_949_;
}
}
else
{
lean_object* v___x_952_; 
lean_dec(v_fst_939_);
if (v_isShared_943_ == 0)
{
lean_ctor_set(v___x_942_, 0, v_e_689_);
v___x_952_ = v___x_942_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v_e_689_);
lean_ctor_set(v_reuseFailAlloc_953_, 1, v_snd_940_);
v___x_952_ = v_reuseFailAlloc_953_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
return v___x_952_;
}
}
}
}
case 11:
{
lean_object* v_typeName_955_; lean_object* v_idx_956_; lean_object* v_struct_957_; lean_object* v___x_958_; lean_object* v_fst_959_; lean_object* v_snd_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_974_; 
v_typeName_955_ = lean_ctor_get(v_e_689_, 0);
v_idx_956_ = lean_ctor_get(v_e_689_, 1);
v_struct_957_ = lean_ctor_get(v_e_689_, 2);
lean_inc_ref(v_struct_957_);
v___x_958_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_struct_957_, v_a_690_);
v_fst_959_ = lean_ctor_get(v___x_958_, 0);
v_snd_960_ = lean_ctor_get(v___x_958_, 1);
v_isSharedCheck_974_ = !lean_is_exclusive(v___x_958_);
if (v_isSharedCheck_974_ == 0)
{
v___x_962_ = v___x_958_;
v_isShared_963_ = v_isSharedCheck_974_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_snd_960_);
lean_inc(v_fst_959_);
lean_dec(v___x_958_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_974_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
size_t v___x_964_; size_t v___x_965_; uint8_t v___x_966_; 
v___x_964_ = lean_ptr_addr(v_struct_957_);
v___x_965_ = lean_ptr_addr(v_fst_959_);
v___x_966_ = lean_usize_dec_eq(v___x_964_, v___x_965_);
if (v___x_966_ == 0)
{
lean_object* v___x_967_; lean_object* v___x_969_; 
lean_inc(v_idx_956_);
lean_inc(v_typeName_955_);
lean_dec_ref_known(v_e_689_, 3);
v___x_967_ = l_Lean_Expr_proj___override(v_typeName_955_, v_idx_956_, v_fst_959_);
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 0, v___x_967_);
v___x_969_ = v___x_962_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v___x_967_);
lean_ctor_set(v_reuseFailAlloc_970_, 1, v_snd_960_);
v___x_969_ = v_reuseFailAlloc_970_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
return v___x_969_;
}
}
else
{
lean_object* v___x_972_; 
lean_dec(v_fst_959_);
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 0, v_e_689_);
v___x_972_ = v___x_962_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v_e_689_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v_snd_960_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
}
}
default: 
{
lean_object* v___x_975_; 
v___x_975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_975_, 0, v_e_689_);
lean_ctor_set(v___x_975_, 1, v_a_690_);
return v___x_975_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0(lean_object* v_00_u03b2_976_, lean_object* v_m_977_, lean_object* v_a_978_){
_start:
{
lean_object* v___x_979_; 
v___x_979_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0___redArg(v_m_977_, v_a_978_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0___boxed(lean_object* v_00_u03b2_980_, lean_object* v_m_981_, lean_object* v_a_982_){
_start:
{
lean_object* v_res_983_; 
v_res_983_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0(v_00_u03b2_980_, v_m_981_, v_a_982_);
lean_dec(v_a_982_);
lean_dec_ref(v_m_981_);
return v_res_983_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2(lean_object* v_00_u03b2_984_, lean_object* v_m_985_, lean_object* v_a_986_, lean_object* v_b_987_){
_start:
{
lean_object* v___x_988_; 
v___x_988_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2___redArg(v_m_985_, v_a_986_, v_b_987_);
return v___x_988_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0(lean_object* v_00_u03b2_989_, lean_object* v_a_990_, lean_object* v_x_991_){
_start:
{
lean_object* v___x_992_; 
v___x_992_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0___redArg(v_a_990_, v_x_991_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0___boxed(lean_object* v_00_u03b2_993_, lean_object* v_a_994_, lean_object* v_x_995_){
_start:
{
lean_object* v_res_996_; 
v_res_996_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__0_spec__0(v_00_u03b2_993_, v_a_994_, v_x_995_);
lean_dec(v_x_995_);
lean_dec(v_a_994_);
return v_res_996_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3(lean_object* v_00_u03b2_997_, lean_object* v_a_998_, lean_object* v_x_999_){
_start:
{
uint8_t v___x_1000_; 
v___x_1000_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3___redArg(v_a_998_, v_x_999_);
return v___x_1000_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3___boxed(lean_object* v_00_u03b2_1001_, lean_object* v_a_1002_, lean_object* v_x_1003_){
_start:
{
uint8_t v_res_1004_; lean_object* v_r_1005_; 
v_res_1004_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__3(v_00_u03b2_1001_, v_a_1002_, v_x_1003_);
lean_dec(v_x_1003_);
lean_dec(v_a_1002_);
v_r_1005_ = lean_box(v_res_1004_);
return v_r_1005_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4(lean_object* v_00_u03b2_1006_, lean_object* v_data_1007_){
_start:
{
lean_object* v___x_1008_; 
v___x_1008_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4___redArg(v_data_1007_);
return v___x_1008_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__5(lean_object* v_00_u03b2_1009_, lean_object* v_a_1010_, lean_object* v_b_1011_, lean_object* v_x_1012_){
_start:
{
lean_object* v___x_1013_; 
v___x_1013_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__5___redArg(v_a_1010_, v_b_1011_, v_x_1012_);
return v___x_1013_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_1014_, lean_object* v_i_1015_, lean_object* v_source_1016_, lean_object* v_target_1017_){
_start:
{
lean_object* v___x_1018_; 
v___x_1018_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5___redArg(v_i_1015_, v_source_1016_, v_target_1017_);
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5_spec__7(lean_object* v_00_u03b2_1019_, lean_object* v_x_1020_, lean_object* v_x_1021_){
_start:
{
lean_object* v___x_1022_; 
v___x_1022_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_AbstractMVars_abstractExprMVars_spec__2_spec__4_spec__5_spec__7___redArg(v_x_1020_, v_x_1021_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0___redArg(lean_object* v_e_1023_, lean_object* v___y_1024_){
_start:
{
uint8_t v___x_1026_; 
v___x_1026_ = l_Lean_Expr_hasMVar(v_e_1023_);
if (v___x_1026_ == 0)
{
lean_object* v___x_1027_; 
v___x_1027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1027_, 0, v_e_1023_);
return v___x_1027_;
}
else
{
lean_object* v___x_1028_; lean_object* v_mctx_1029_; lean_object* v___x_1030_; lean_object* v_fst_1031_; lean_object* v_snd_1032_; lean_object* v___x_1033_; lean_object* v_cache_1034_; lean_object* v_zetaDeltaFVarIds_1035_; lean_object* v_postponed_1036_; lean_object* v_diag_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1046_; 
v___x_1028_ = lean_st_ref_get(v___y_1024_);
v_mctx_1029_ = lean_ctor_get(v___x_1028_, 0);
lean_inc_ref(v_mctx_1029_);
lean_dec(v___x_1028_);
v___x_1030_ = l_Lean_instantiateMVarsCore(v_mctx_1029_, v_e_1023_);
v_fst_1031_ = lean_ctor_get(v___x_1030_, 0);
lean_inc(v_fst_1031_);
v_snd_1032_ = lean_ctor_get(v___x_1030_, 1);
lean_inc(v_snd_1032_);
lean_dec_ref(v___x_1030_);
v___x_1033_ = lean_st_ref_take(v___y_1024_);
v_cache_1034_ = lean_ctor_get(v___x_1033_, 1);
v_zetaDeltaFVarIds_1035_ = lean_ctor_get(v___x_1033_, 2);
v_postponed_1036_ = lean_ctor_get(v___x_1033_, 3);
v_diag_1037_ = lean_ctor_get(v___x_1033_, 4);
v_isSharedCheck_1046_ = !lean_is_exclusive(v___x_1033_);
if (v_isSharedCheck_1046_ == 0)
{
lean_object* v_unused_1047_; 
v_unused_1047_ = lean_ctor_get(v___x_1033_, 0);
lean_dec(v_unused_1047_);
v___x_1039_ = v___x_1033_;
v_isShared_1040_ = v_isSharedCheck_1046_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_diag_1037_);
lean_inc(v_postponed_1036_);
lean_inc(v_zetaDeltaFVarIds_1035_);
lean_inc(v_cache_1034_);
lean_dec(v___x_1033_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1046_;
goto v_resetjp_1038_;
}
v_resetjp_1038_:
{
lean_object* v___x_1042_; 
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 0, v_snd_1032_);
v___x_1042_ = v___x_1039_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1045_; 
v_reuseFailAlloc_1045_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1045_, 0, v_snd_1032_);
lean_ctor_set(v_reuseFailAlloc_1045_, 1, v_cache_1034_);
lean_ctor_set(v_reuseFailAlloc_1045_, 2, v_zetaDeltaFVarIds_1035_);
lean_ctor_set(v_reuseFailAlloc_1045_, 3, v_postponed_1036_);
lean_ctor_set(v_reuseFailAlloc_1045_, 4, v_diag_1037_);
v___x_1042_ = v_reuseFailAlloc_1045_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1043_ = lean_st_ref_put(v___y_1024_, v___x_1042_);
v___x_1044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1044_, 0, v_fst_1031_);
return v___x_1044_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0___redArg___boxed(lean_object* v_e_1048_, lean_object* v___y_1049_, lean_object* v___y_1050_){
_start:
{
lean_object* v_res_1051_; 
v_res_1051_ = l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0___redArg(v_e_1048_, v___y_1049_);
lean_dec(v___y_1049_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0(lean_object* v_e_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_){
_start:
{
lean_object* v___x_1058_; 
v___x_1058_ = l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0___redArg(v_e_1052_, v___y_1054_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0___boxed(lean_object* v_e_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_, lean_object* v___y_1064_){
_start:
{
lean_object* v_res_1065_; 
v_res_1065_ = l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0(v_e_1059_, v___y_1060_, v___y_1061_, v___y_1062_, v___y_1063_);
lean_dec(v___y_1063_);
lean_dec_ref(v___y_1062_);
lean_dec(v___y_1061_);
lean_dec_ref(v___y_1060_);
return v_res_1065_;
}
}
static lean_object* _init_l_Lean_Meta_abstractMVars___closed__1(void){
_start:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; 
v___x_1068_ = lean_box(0);
v___x_1069_ = lean_unsigned_to_nat(16u);
v___x_1070_ = lean_mk_array(v___x_1069_, v___x_1068_);
return v___x_1070_;
}
}
static lean_object* _init_l_Lean_Meta_abstractMVars___closed__2(void){
_start:
{
lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; 
v___x_1071_ = lean_obj_once(&l_Lean_Meta_abstractMVars___closed__1, &l_Lean_Meta_abstractMVars___closed__1_once, _init_l_Lean_Meta_abstractMVars___closed__1);
v___x_1072_ = lean_unsigned_to_nat(0u);
v___x_1073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1073_, 0, v___x_1072_);
lean_ctor_set(v___x_1073_, 1, v___x_1071_);
return v___x_1073_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_abstractMVars(lean_object* v_e_1074_, uint8_t v_levels_1075_, lean_object* v_a_1076_, lean_object* v_a_1077_, lean_object* v_a_1078_, lean_object* v_a_1079_){
_start:
{
lean_object* v___x_1081_; lean_object* v_a_1082_; lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1144_; 
v___x_1081_ = l_Lean_instantiateMVars___at___00Lean_Meta_abstractMVars_spec__0___redArg(v_e_1074_, v_a_1077_);
v_a_1082_ = lean_ctor_get(v___x_1081_, 0);
v_isSharedCheck_1144_ = !lean_is_exclusive(v___x_1081_);
if (v_isSharedCheck_1144_ == 0)
{
v___x_1084_ = v___x_1081_;
v_isShared_1085_ = v_isSharedCheck_1144_;
goto v_resetjp_1083_;
}
else
{
lean_inc(v_a_1082_);
lean_dec(v___x_1081_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1144_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
lean_object* v___x_1086_; lean_object* v_mctx_1087_; lean_object* v_lctx_1088_; lean_object* v___x_1089_; lean_object* v_ngen_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v_snd_1096_; lean_object* v_fst_1097_; lean_object* v_ngen_1098_; lean_object* v_lctx_1099_; lean_object* v_mctx_1100_; lean_object* v_paramNames_1101_; lean_object* v_fvars_1102_; lean_object* v_mvars_1103_; lean_object* v___x_1104_; lean_object* v_env_1105_; lean_object* v_nextMacroScope_1106_; lean_object* v_auxDeclNGen_1107_; lean_object* v_traceState_1108_; lean_object* v_cache_1109_; lean_object* v_recordedDeps_1110_; lean_object* v_messages_1111_; lean_object* v_infoState_1112_; lean_object* v_snapshotTasks_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1142_; 
v___x_1086_ = lean_st_ref_get(v_a_1077_);
v_mctx_1087_ = lean_ctor_get(v___x_1086_, 0);
lean_inc_ref(v_mctx_1087_);
lean_dec(v___x_1086_);
v_lctx_1088_ = lean_ctor_get(v_a_1076_, 2);
v___x_1089_ = lean_st_ref_get(v_a_1079_);
v_ngen_1090_ = lean_ctor_get(v___x_1089_, 2);
lean_inc_ref(v_ngen_1090_);
lean_dec(v___x_1089_);
v___x_1091_ = lean_unsigned_to_nat(0u);
v___x_1092_ = ((lean_object*)(l_Lean_Meta_abstractMVars___closed__0));
v___x_1093_ = lean_obj_once(&l_Lean_Meta_abstractMVars___closed__2, &l_Lean_Meta_abstractMVars___closed__2_once, _init_l_Lean_Meta_abstractMVars___closed__2);
lean_inc_ref(v_lctx_1088_);
v___x_1094_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_1094_, 0, v_ngen_1090_);
lean_ctor_set(v___x_1094_, 1, v_lctx_1088_);
lean_ctor_set(v___x_1094_, 2, v_mctx_1087_);
lean_ctor_set(v___x_1094_, 3, v___x_1091_);
lean_ctor_set(v___x_1094_, 4, v___x_1092_);
lean_ctor_set(v___x_1094_, 5, v___x_1092_);
lean_ctor_set(v___x_1094_, 6, v___x_1092_);
lean_ctor_set(v___x_1094_, 7, v___x_1093_);
lean_ctor_set(v___x_1094_, 8, v___x_1093_);
lean_ctor_set_uint8(v___x_1094_, sizeof(void*)*9, v_levels_1075_);
v___x_1095_ = l_Lean_Meta_AbstractMVars_abstractExprMVars(v_a_1082_, v___x_1094_);
v_snd_1096_ = lean_ctor_get(v___x_1095_, 1);
lean_inc(v_snd_1096_);
v_fst_1097_ = lean_ctor_get(v___x_1095_, 0);
lean_inc(v_fst_1097_);
lean_dec_ref(v___x_1095_);
v_ngen_1098_ = lean_ctor_get(v_snd_1096_, 0);
lean_inc_ref(v_ngen_1098_);
v_lctx_1099_ = lean_ctor_get(v_snd_1096_, 1);
lean_inc_ref(v_lctx_1099_);
v_mctx_1100_ = lean_ctor_get(v_snd_1096_, 2);
lean_inc_ref(v_mctx_1100_);
v_paramNames_1101_ = lean_ctor_get(v_snd_1096_, 4);
lean_inc_ref(v_paramNames_1101_);
v_fvars_1102_ = lean_ctor_get(v_snd_1096_, 5);
lean_inc_ref(v_fvars_1102_);
v_mvars_1103_ = lean_ctor_get(v_snd_1096_, 6);
lean_inc_ref(v_mvars_1103_);
lean_dec(v_snd_1096_);
v___x_1104_ = lean_st_ref_take(v_a_1079_);
v_env_1105_ = lean_ctor_get(v___x_1104_, 0);
v_nextMacroScope_1106_ = lean_ctor_get(v___x_1104_, 1);
v_auxDeclNGen_1107_ = lean_ctor_get(v___x_1104_, 3);
v_traceState_1108_ = lean_ctor_get(v___x_1104_, 4);
v_cache_1109_ = lean_ctor_get(v___x_1104_, 5);
v_recordedDeps_1110_ = lean_ctor_get(v___x_1104_, 6);
v_messages_1111_ = lean_ctor_get(v___x_1104_, 7);
v_infoState_1112_ = lean_ctor_get(v___x_1104_, 8);
v_snapshotTasks_1113_ = lean_ctor_get(v___x_1104_, 9);
v_isSharedCheck_1142_ = !lean_is_exclusive(v___x_1104_);
if (v_isSharedCheck_1142_ == 0)
{
lean_object* v_unused_1143_; 
v_unused_1143_ = lean_ctor_get(v___x_1104_, 2);
lean_dec(v_unused_1143_);
v___x_1115_ = v___x_1104_;
v_isShared_1116_ = v_isSharedCheck_1142_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_snapshotTasks_1113_);
lean_inc(v_infoState_1112_);
lean_inc(v_messages_1111_);
lean_inc(v_recordedDeps_1110_);
lean_inc(v_cache_1109_);
lean_inc(v_traceState_1108_);
lean_inc(v_auxDeclNGen_1107_);
lean_inc(v_nextMacroScope_1106_);
lean_inc(v_env_1105_);
lean_dec(v___x_1104_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1142_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v___x_1118_; 
if (v_isShared_1116_ == 0)
{
lean_ctor_set(v___x_1115_, 2, v_ngen_1098_);
v___x_1118_ = v___x_1115_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v_env_1105_);
lean_ctor_set(v_reuseFailAlloc_1141_, 1, v_nextMacroScope_1106_);
lean_ctor_set(v_reuseFailAlloc_1141_, 2, v_ngen_1098_);
lean_ctor_set(v_reuseFailAlloc_1141_, 3, v_auxDeclNGen_1107_);
lean_ctor_set(v_reuseFailAlloc_1141_, 4, v_traceState_1108_);
lean_ctor_set(v_reuseFailAlloc_1141_, 5, v_cache_1109_);
lean_ctor_set(v_reuseFailAlloc_1141_, 6, v_recordedDeps_1110_);
lean_ctor_set(v_reuseFailAlloc_1141_, 7, v_messages_1111_);
lean_ctor_set(v_reuseFailAlloc_1141_, 8, v_infoState_1112_);
lean_ctor_set(v_reuseFailAlloc_1141_, 9, v_snapshotTasks_1113_);
v___x_1118_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v_cache_1121_; lean_object* v_zetaDeltaFVarIds_1122_; lean_object* v_postponed_1123_; lean_object* v_diag_1124_; lean_object* v___x_1126_; uint8_t v_isShared_1127_; uint8_t v_isSharedCheck_1139_; 
v___x_1119_ = lean_st_ref_put(v_a_1079_, v___x_1118_);
v___x_1120_ = lean_st_ref_take(v_a_1077_);
v_cache_1121_ = lean_ctor_get(v___x_1120_, 1);
v_zetaDeltaFVarIds_1122_ = lean_ctor_get(v___x_1120_, 2);
v_postponed_1123_ = lean_ctor_get(v___x_1120_, 3);
v_diag_1124_ = lean_ctor_get(v___x_1120_, 4);
v_isSharedCheck_1139_ = !lean_is_exclusive(v___x_1120_);
if (v_isSharedCheck_1139_ == 0)
{
lean_object* v_unused_1140_; 
v_unused_1140_ = lean_ctor_get(v___x_1120_, 0);
lean_dec(v_unused_1140_);
v___x_1126_ = v___x_1120_;
v_isShared_1127_ = v_isSharedCheck_1139_;
goto v_resetjp_1125_;
}
else
{
lean_inc(v_diag_1124_);
lean_inc(v_postponed_1123_);
lean_inc(v_zetaDeltaFVarIds_1122_);
lean_inc(v_cache_1121_);
lean_dec(v___x_1120_);
v___x_1126_ = lean_box(0);
v_isShared_1127_ = v_isSharedCheck_1139_;
goto v_resetjp_1125_;
}
v_resetjp_1125_:
{
lean_object* v___x_1129_; 
if (v_isShared_1127_ == 0)
{
lean_ctor_set(v___x_1126_, 0, v_mctx_1100_);
v___x_1129_ = v___x_1126_;
goto v_reusejp_1128_;
}
else
{
lean_object* v_reuseFailAlloc_1138_; 
v_reuseFailAlloc_1138_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1138_, 0, v_mctx_1100_);
lean_ctor_set(v_reuseFailAlloc_1138_, 1, v_cache_1121_);
lean_ctor_set(v_reuseFailAlloc_1138_, 2, v_zetaDeltaFVarIds_1122_);
lean_ctor_set(v_reuseFailAlloc_1138_, 3, v_postponed_1123_);
lean_ctor_set(v_reuseFailAlloc_1138_, 4, v_diag_1124_);
v___x_1129_ = v_reuseFailAlloc_1138_;
goto v_reusejp_1128_;
}
v_reusejp_1128_:
{
lean_object* v___x_1130_; uint8_t v___x_1131_; uint8_t v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1136_; 
v___x_1130_ = lean_st_ref_put(v_a_1077_, v___x_1129_);
v___x_1131_ = 1;
v___x_1132_ = 0;
v___x_1133_ = l_Lean_LocalContext_mkLambda(v_lctx_1099_, v_fvars_1102_, v_fst_1097_, v___x_1131_, v___x_1132_);
lean_dec(v_fst_1097_);
lean_dec_ref(v_fvars_1102_);
v___x_1134_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1134_, 0, v_paramNames_1101_);
lean_ctor_set(v___x_1134_, 1, v_mvars_1103_);
lean_ctor_set(v___x_1134_, 2, v___x_1133_);
if (v_isShared_1085_ == 0)
{
lean_ctor_set(v___x_1084_, 0, v___x_1134_);
v___x_1136_ = v___x_1084_;
goto v_reusejp_1135_;
}
else
{
lean_object* v_reuseFailAlloc_1137_; 
v_reuseFailAlloc_1137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1137_, 0, v___x_1134_);
v___x_1136_ = v_reuseFailAlloc_1137_;
goto v_reusejp_1135_;
}
v_reusejp_1135_:
{
return v___x_1136_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_abstractMVars___boxed(lean_object* v_e_1145_, lean_object* v_levels_1146_, lean_object* v_a_1147_, lean_object* v_a_1148_, lean_object* v_a_1149_, lean_object* v_a_1150_, lean_object* v_a_1151_){
_start:
{
uint8_t v_levels_boxed_1152_; lean_object* v_res_1153_; 
v_levels_boxed_1152_ = lean_unbox(v_levels_1146_);
v_res_1153_ = l_Lean_Meta_abstractMVars(v_e_1145_, v_levels_boxed_1152_, v_a_1147_, v_a_1148_, v_a_1149_, v_a_1150_);
lean_dec(v_a_1150_);
lean_dec_ref(v_a_1149_);
lean_dec(v_a_1148_);
lean_dec_ref(v_a_1147_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_openAbstractMVarsResult_spec__0(size_t v_sz_1154_, size_t v_i_1155_, lean_object* v_bs_1156_, lean_object* v___y_1157_, lean_object* v___y_1158_, lean_object* v___y_1159_, lean_object* v___y_1160_){
_start:
{
uint8_t v___x_1162_; 
v___x_1162_ = lean_usize_dec_lt(v_i_1155_, v_sz_1154_);
if (v___x_1162_ == 0)
{
lean_object* v___x_1163_; 
v___x_1163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1163_, 0, v_bs_1156_);
return v___x_1163_;
}
else
{
lean_object* v___x_1164_; lean_object* v_bs_x27_1165_; lean_object* v___x_1166_; 
v___x_1164_ = lean_unsigned_to_nat(0u);
v_bs_x27_1165_ = lean_array_uset(v_bs_1156_, v_i_1155_, v___x_1164_);
v___x_1166_ = l_Lean_Meta_mkFreshLevelMVar(v___y_1157_, v___y_1158_, v___y_1159_, v___y_1160_);
if (lean_obj_tag(v___x_1166_) == 0)
{
lean_object* v_a_1167_; size_t v___x_1168_; size_t v___x_1169_; lean_object* v___x_1170_; 
v_a_1167_ = lean_ctor_get(v___x_1166_, 0);
lean_inc(v_a_1167_);
lean_dec_ref_known(v___x_1166_, 1);
v___x_1168_ = ((size_t)1ULL);
v___x_1169_ = lean_usize_add(v_i_1155_, v___x_1168_);
v___x_1170_ = lean_array_uset(v_bs_x27_1165_, v_i_1155_, v_a_1167_);
v_i_1155_ = v___x_1169_;
v_bs_1156_ = v___x_1170_;
goto _start;
}
else
{
lean_object* v_a_1172_; lean_object* v___x_1174_; uint8_t v_isShared_1175_; uint8_t v_isSharedCheck_1179_; 
lean_dec_ref(v_bs_x27_1165_);
v_a_1172_ = lean_ctor_get(v___x_1166_, 0);
v_isSharedCheck_1179_ = !lean_is_exclusive(v___x_1166_);
if (v_isSharedCheck_1179_ == 0)
{
v___x_1174_ = v___x_1166_;
v_isShared_1175_ = v_isSharedCheck_1179_;
goto v_resetjp_1173_;
}
else
{
lean_inc(v_a_1172_);
lean_dec(v___x_1166_);
v___x_1174_ = lean_box(0);
v_isShared_1175_ = v_isSharedCheck_1179_;
goto v_resetjp_1173_;
}
v_resetjp_1173_:
{
lean_object* v___x_1177_; 
if (v_isShared_1175_ == 0)
{
v___x_1177_ = v___x_1174_;
goto v_reusejp_1176_;
}
else
{
lean_object* v_reuseFailAlloc_1178_; 
v_reuseFailAlloc_1178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1178_, 0, v_a_1172_);
v___x_1177_ = v_reuseFailAlloc_1178_;
goto v_reusejp_1176_;
}
v_reusejp_1176_:
{
return v___x_1177_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_openAbstractMVarsResult_spec__0___boxed(lean_object* v_sz_1180_, lean_object* v_i_1181_, lean_object* v_bs_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_){
_start:
{
size_t v_sz_boxed_1188_; size_t v_i_boxed_1189_; lean_object* v_res_1190_; 
v_sz_boxed_1188_ = lean_unbox_usize(v_sz_1180_);
lean_dec(v_sz_1180_);
v_i_boxed_1189_ = lean_unbox_usize(v_i_1181_);
lean_dec(v_i_1181_);
v_res_1190_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_openAbstractMVarsResult_spec__0(v_sz_boxed_1188_, v_i_boxed_1189_, v_bs_1182_, v___y_1183_, v___y_1184_, v___y_1185_, v___y_1186_);
lean_dec(v___y_1186_);
lean_dec_ref(v___y_1185_);
lean_dec(v___y_1184_);
lean_dec_ref(v___y_1183_);
return v_res_1190_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_openAbstractMVarsResult(lean_object* v_a_1191_, lean_object* v_a_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_){
_start:
{
lean_object* v_paramNames_1197_; lean_object* v_expr_1198_; size_t v_sz_1199_; size_t v___x_1200_; lean_object* v___x_1201_; 
v_paramNames_1197_ = lean_ctor_get(v_a_1191_, 0);
v_expr_1198_ = lean_ctor_get(v_a_1191_, 2);
v_sz_1199_ = lean_array_size(v_paramNames_1197_);
v___x_1200_ = ((size_t)0ULL);
lean_inc_ref(v_paramNames_1197_);
v___x_1201_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_openAbstractMVarsResult_spec__0(v_sz_1199_, v___x_1200_, v_paramNames_1197_, v_a_1192_, v_a_1193_, v_a_1194_, v_a_1195_);
if (lean_obj_tag(v___x_1201_) == 0)
{
lean_object* v_a_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; 
v_a_1202_ = lean_ctor_get(v___x_1201_, 0);
lean_inc(v_a_1202_);
lean_dec_ref_known(v___x_1201_, 1);
lean_inc_ref(v_paramNames_1197_);
v___x_1203_ = l_Lean_Expr_instantiateLevelParamsArray(v_expr_1198_, v_paramNames_1197_, v_a_1202_);
v___x_1204_ = l_Lean_Meta_AbstractMVarsResult_numMVars(v_a_1191_);
lean_dec_ref(v_a_1191_);
v___x_1205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1205_, 0, v___x_1204_);
v___x_1206_ = l_Lean_Meta_lambdaMetaTelescope(v___x_1203_, v___x_1205_, v_a_1192_, v_a_1193_, v_a_1194_, v_a_1195_);
lean_dec_ref_known(v___x_1205_, 1);
lean_dec_ref(v___x_1203_);
return v___x_1206_;
}
else
{
lean_object* v_a_1207_; lean_object* v___x_1209_; uint8_t v_isShared_1210_; uint8_t v_isSharedCheck_1214_; 
lean_dec_ref(v_a_1191_);
v_a_1207_ = lean_ctor_get(v___x_1201_, 0);
v_isSharedCheck_1214_ = !lean_is_exclusive(v___x_1201_);
if (v_isSharedCheck_1214_ == 0)
{
v___x_1209_ = v___x_1201_;
v_isShared_1210_ = v_isSharedCheck_1214_;
goto v_resetjp_1208_;
}
else
{
lean_inc(v_a_1207_);
lean_dec(v___x_1201_);
v___x_1209_ = lean_box(0);
v_isShared_1210_ = v_isSharedCheck_1214_;
goto v_resetjp_1208_;
}
v_resetjp_1208_:
{
lean_object* v___x_1212_; 
if (v_isShared_1210_ == 0)
{
v___x_1212_ = v___x_1209_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v_a_1207_);
v___x_1212_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
return v___x_1212_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_openAbstractMVarsResult___boxed(lean_object* v_a_1215_, lean_object* v_a_1216_, lean_object* v_a_1217_, lean_object* v_a_1218_, lean_object* v_a_1219_, lean_object* v_a_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l_Lean_Meta_openAbstractMVarsResult(v_a_1215_, v_a_1216_, v_a_1217_, v_a_1218_, v_a_1219_);
lean_dec(v_a_1219_);
lean_dec_ref(v_a_1218_);
lean_dec(v_a_1217_);
lean_dec_ref(v_a_1216_);
return v_res_1221_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_AbstractMVars(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_AbstractMVars(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_AbstractMVars(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_AbstractMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_AbstractMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_AbstractMVars(builtin);
}
#ifdef __cplusplus
}
#endif
