// Lean compiler output
// Module: Lean.Util.SCC
// Imports: public import Std.Data.HashMap.Basic public import Init.Data.Option.Coe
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
typedef struct lean_struct_o_o_u8_o { lean_object* f0; lean_object* f1; uint8_t f2; lean_object* f3; } lean_struct_o_o_u8_o;
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_forM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
static const lean_ctor_object l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___closed__0 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___closed__0_value;
LEAN_EXPORT lean_struct_o_o_u8_o l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_push___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_push(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_modifyDataOf___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_modifyDataOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg___lam__0(lean_object*);
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg___closed__0 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_addSCC_add___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_addSCC_add(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_addSCC___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_addSCC(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__6 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__6_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__5 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__5_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__4 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__4_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__3 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__3_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__2 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__2_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__1 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__1_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__0 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__0_value),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__1_value)}};
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__7 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__7_value;
static const lean_ctor_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__7_value),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__2_value),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__3_value),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__4_value),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__5_value)}};
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__8 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__8_value;
static const lean_ctor_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__8_value),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__6_value)}};
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__4, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__11 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__11_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__7, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__12 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__12_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__9, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__13 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__13_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__1, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__10 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__10_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_map, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__14 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__14_value;
static const lean_ctor_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__14_value),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__10_value)}};
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__15 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__15_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_pure, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__16 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__16_value;
static const lean_closure_object l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_bind, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__17 = (const lean_object*)&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__17_value;
static lean_once_cell_t l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__18;
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SCC_scc___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_SCC_scc___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SCC_scc___redArg___closed__0;
static lean_once_cell_t l_Lean_SCC_scc___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SCC_scc___redArg___closed__1;
static lean_once_cell_t l_Lean_SCC_scc___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SCC_scc___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_SCC_scc___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SCC_scc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_o l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed(lean_object* v_inst_4_, lean_object* v_inst_5_, lean_object* v_a_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_data_8_; lean_object* v___x_9_; 
v_data_8_ = lean_ctor_get(v_a_7_, 2);
v___x_9_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_4_, v_inst_5_, v_data_8_, v_a_6_);
if (lean_obj_tag(v___x_9_) == 0)
{
lean_object* v___x_10_; lean_object* v___f_11_; lean_object* v___f_12_; uint8_t v___f_13_; lean_struct_o_o_u8_o v___s_14_; 
v___x_10_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___closed__0));
v___f_11_ = lean_ctor_get(v___x_10_, 0);
v___f_12_ = lean_ctor_get(v___x_10_, 1);
v___f_13_ = lean_ctor_get_uint8(v___x_10_, sizeof(void*)*2);
lean_inc(v___f_12_);
lean_inc(v___f_11_);
v___s_14_.f0 = v___f_11_;
v___s_14_.f1 = v___f_12_;
v___s_14_.f2 = v___f_13_;
v___s_14_.f3 = v_a_7_;
return v___s_14_;
}
else
{
lean_object* v_val_15_; lean_object* v___f_16_; lean_object* v___f_17_; uint8_t v___f_18_; lean_struct_o_o_u8_o v___s_19_; 
v_val_15_ = lean_ctor_get(v___x_9_, 0);
lean_inc(v_val_15_);
lean_dec_ref_known(v___x_9_, 1);
v___f_16_ = lean_ctor_get(v_val_15_, 0);
lean_inc(v___f_16_);
v___f_17_ = lean_ctor_get(v_val_15_, 1);
lean_inc(v___f_17_);
v___f_18_ = lean_ctor_get_uint8(v_val_15_, sizeof(void*)*2);
lean_dec(v_val_15_);
v___s_19_.f0 = v___f_16_;
v___s_19_.f1 = v___f_17_;
v___s_19_.f2 = v___f_18_;
v___s_19_.f3 = v_a_7_;
return v___s_19_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg(lean_object* v_inst_20_, lean_object* v_inst_21_, lean_object* v_a_22_, lean_object* v_a_23_){
_start:
{
lean_struct_o_o_u8_o v___r_24_; lean_object* v___f_25_; lean_object* v___f_26_; lean_object* v___f_27_; uint8_t v___f_28_; lean_object* v___y_29_; lean_object* v___y_30_; 
v___r_24_ = l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed(v_inst_20_, v_inst_21_, v_a_22_, v_a_23_);
v___f_25_ = v___r_24_.f3;
v___f_26_ = v___r_24_.f0;
v___f_27_ = v___r_24_.f1;
v___f_28_ = v___r_24_.f2;
v___y_29_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_29_, 0, v___f_26_);
lean_ctor_set(v___y_29_, 1, v___f_27_);
lean_ctor_set_uint8(v___y_29_, sizeof(void*)*2, v___f_28_);
v___y_30_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_30_, 0, v___y_29_);
lean_ctor_set(v___y_30_, 1, v___f_25_);
return v___y_30_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed___boxed(lean_object* v_inst_31_, lean_object* v_inst_32_, lean_object* v_a_33_, lean_object* v_a_34_){
_start:
{
lean_struct_o_o_u8_o v_res_35_; lean_object* v_r_36_; 
v_res_35_ = l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed(v_inst_31_, v_inst_32_, v_a_33_, v_a_34_);
v_r_36_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_36_, 0, v_res_35_.f0);
lean_ctor_set(v_r_36_, 1, v_res_35_.f1);
lean_ctor_set(v_r_36_, 2, lean_box(v_res_35_.f2));
lean_ctor_set(v_r_36_, 3, v_res_35_.f3);
return v_r_36_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf(lean_object* v_00_u03b1_37_, lean_object* v_inst_38_, lean_object* v_inst_39_, lean_object* v_a_40_, lean_object* v_a_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg(v_inst_38_, v_inst_39_, v_a_40_, v_a_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_push___redArg(lean_object* v_inst_43_, lean_object* v_inst_44_, lean_object* v_a_45_, lean_object* v_a_46_){
_start:
{
lean_object* v_stack_47_; lean_object* v_nextIndex_48_; lean_object* v_data_49_; lean_object* v_sccs_50_; lean_object* v___x_52_; uint8_t v_isShared_53_; uint8_t v_isSharedCheck_66_; 
v_stack_47_ = lean_ctor_get(v_a_46_, 0);
v_nextIndex_48_ = lean_ctor_get(v_a_46_, 1);
v_data_49_ = lean_ctor_get(v_a_46_, 2);
v_sccs_50_ = lean_ctor_get(v_a_46_, 3);
v_isSharedCheck_66_ = !lean_is_exclusive(v_a_46_);
if (v_isSharedCheck_66_ == 0)
{
v___x_52_ = v_a_46_;
v_isShared_53_ = v_isSharedCheck_66_;
goto v_resetjp_51_;
}
else
{
lean_inc(v_sccs_50_);
lean_inc(v_data_49_);
lean_inc(v_nextIndex_48_);
lean_inc(v_stack_47_);
lean_dec(v_a_46_);
v___x_52_ = lean_box(0);
v_isShared_53_ = v_isSharedCheck_66_;
goto v_resetjp_51_;
}
v_resetjp_51_:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; uint8_t v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_63_; 
v___x_54_ = lean_box(0);
lean_inc(v_a_45_);
v___x_55_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_55_, 0, v_a_45_);
lean_ctor_set(v___x_55_, 1, v_stack_47_);
v___x_56_ = lean_unsigned_to_nat(1u);
v___x_57_ = lean_nat_add(v_nextIndex_48_, v___x_56_);
v___x_58_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_58_, 0, v_nextIndex_48_);
v___x_59_ = 1;
lean_inc_ref(v___x_58_);
v___x_60_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_60_, 0, v___x_58_);
lean_ctor_set(v___x_60_, 1, v___x_58_);
lean_ctor_set_uint8(v___x_60_, sizeof(void*)*2, v___x_59_);
v___x_61_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_43_, v_inst_44_, v_data_49_, v_a_45_, v___x_60_);
if (v_isShared_53_ == 0)
{
lean_ctor_set(v___x_52_, 2, v___x_61_);
lean_ctor_set(v___x_52_, 1, v___x_57_);
lean_ctor_set(v___x_52_, 0, v___x_55_);
v___x_63_ = v___x_52_;
goto v_reusejp_62_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v___x_55_);
lean_ctor_set(v_reuseFailAlloc_65_, 1, v___x_57_);
lean_ctor_set(v_reuseFailAlloc_65_, 2, v___x_61_);
lean_ctor_set(v_reuseFailAlloc_65_, 3, v_sccs_50_);
v___x_63_ = v_reuseFailAlloc_65_;
goto v_reusejp_62_;
}
v_reusejp_62_:
{
lean_object* v___x_64_; 
v___x_64_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_64_, 0, v___x_54_);
lean_ctor_set(v___x_64_, 1, v___x_63_);
return v___x_64_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_push(lean_object* v_00_u03b1_67_, lean_object* v_inst_68_, lean_object* v_inst_69_, lean_object* v_a_70_, lean_object* v_a_71_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = l___private_Lean_Util_SCC_0__Lean_SCC_push___redArg(v_inst_68_, v_inst_69_, v_a_70_, v_a_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_modifyDataOf___redArg(lean_object* v_inst_73_, lean_object* v_inst_74_, lean_object* v_a_75_, lean_object* v_f_76_, lean_object* v_a_77_){
_start:
{
lean_object* v_stack_78_; lean_object* v_nextIndex_79_; lean_object* v_data_80_; lean_object* v_sccs_81_; lean_object* v___x_83_; uint8_t v_isShared_84_; uint8_t v_isSharedCheck_96_; 
v_stack_78_ = lean_ctor_get(v_a_77_, 0);
v_nextIndex_79_ = lean_ctor_get(v_a_77_, 1);
v_data_80_ = lean_ctor_get(v_a_77_, 2);
v_sccs_81_ = lean_ctor_get(v_a_77_, 3);
v_isSharedCheck_96_ = !lean_is_exclusive(v_a_77_);
if (v_isSharedCheck_96_ == 0)
{
v___x_83_ = v_a_77_;
v_isShared_84_ = v_isSharedCheck_96_;
goto v_resetjp_82_;
}
else
{
lean_inc(v_sccs_81_);
lean_inc(v_data_80_);
lean_inc(v_nextIndex_79_);
lean_inc(v_stack_78_);
lean_dec(v_a_77_);
v___x_83_ = lean_box(0);
v_isShared_84_ = v_isSharedCheck_96_;
goto v_resetjp_82_;
}
v_resetjp_82_:
{
lean_object* v___x_85_; lean_object* v___y_87_; lean_object* v___x_92_; 
v___x_85_ = lean_box(0);
lean_inc(v_a_75_);
lean_inc_ref(v_inst_74_);
lean_inc_ref(v_inst_73_);
v___x_92_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_73_, v_inst_74_, v_data_80_, v_a_75_);
if (lean_obj_tag(v___x_92_) == 0)
{
lean_dec_ref(v_f_76_);
lean_dec(v_a_75_);
lean_dec_ref(v_inst_74_);
lean_dec_ref(v_inst_73_);
v___y_87_ = v_data_80_;
goto v___jp_86_;
}
else
{
lean_object* v_val_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v_val_93_ = lean_ctor_get(v___x_92_, 0);
lean_inc(v_val_93_);
lean_dec_ref_known(v___x_92_, 1);
v___x_94_ = lean_apply_1(v_f_76_, v_val_93_);
v___x_95_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_73_, v_inst_74_, v_data_80_, v_a_75_, v___x_94_);
v___y_87_ = v___x_95_;
goto v___jp_86_;
}
v___jp_86_:
{
lean_object* v___x_89_; 
if (v_isShared_84_ == 0)
{
lean_ctor_set(v___x_83_, 2, v___y_87_);
v___x_89_ = v___x_83_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_91_; 
v_reuseFailAlloc_91_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_91_, 0, v_stack_78_);
lean_ctor_set(v_reuseFailAlloc_91_, 1, v_nextIndex_79_);
lean_ctor_set(v_reuseFailAlloc_91_, 2, v___y_87_);
lean_ctor_set(v_reuseFailAlloc_91_, 3, v_sccs_81_);
v___x_89_ = v_reuseFailAlloc_91_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
lean_object* v___x_90_; 
v___x_90_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_90_, 0, v___x_85_);
lean_ctor_set(v___x_90_, 1, v___x_89_);
return v___x_90_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_modifyDataOf(lean_object* v_00_u03b1_97_, lean_object* v_inst_98_, lean_object* v_inst_99_, lean_object* v_a_100_, lean_object* v_f_101_, lean_object* v_a_102_){
_start:
{
lean_object* v___x_103_; 
v___x_103_ = l___private_Lean_Util_SCC_0__Lean_SCC_modifyDataOf___redArg(v_inst_98_, v_inst_99_, v_a_100_, v_f_101_, v_a_102_);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg___lam__0(lean_object* v_d_104_){
_start:
{
lean_object* v_index_x3f_105_; lean_object* v_lowlink_x3f_106_; lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_114_; 
v_index_x3f_105_ = lean_ctor_get(v_d_104_, 0);
v_lowlink_x3f_106_ = lean_ctor_get(v_d_104_, 1);
v_isSharedCheck_114_ = !lean_is_exclusive(v_d_104_);
if (v_isSharedCheck_114_ == 0)
{
v___x_108_ = v_d_104_;
v_isShared_109_ = v_isSharedCheck_114_;
goto v_resetjp_107_;
}
else
{
lean_inc(v_lowlink_x3f_106_);
lean_inc(v_index_x3f_105_);
lean_dec(v_d_104_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_114_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
uint8_t v___x_110_; lean_object* v___x_112_; 
v___x_110_ = 0;
if (v_isShared_109_ == 0)
{
v___x_112_ = v___x_108_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_113_; 
v_reuseFailAlloc_113_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_113_, 0, v_index_x3f_105_);
lean_ctor_set(v_reuseFailAlloc_113_, 1, v_lowlink_x3f_106_);
v___x_112_ = v_reuseFailAlloc_113_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
lean_ctor_set_uint8(v___x_112_, sizeof(void*)*2, v___x_110_);
return v___x_112_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg(lean_object* v_inst_116_, lean_object* v_inst_117_, lean_object* v_a_118_, lean_object* v_a_119_){
_start:
{
lean_object* v___f_120_; lean_object* v___x_121_; 
v___f_120_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg___closed__0));
v___x_121_ = l___private_Lean_Util_SCC_0__Lean_SCC_modifyDataOf___redArg(v_inst_116_, v_inst_117_, v_a_118_, v___f_120_, v_a_119_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack(lean_object* v_00_u03b1_122_, lean_object* v_inst_123_, lean_object* v_inst_124_, lean_object* v_a_125_, lean_object* v_a_126_){
_start:
{
lean_object* v___x_127_; 
v___x_127_ = l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg(v_inst_123_, v_inst_124_, v_a_125_, v_a_126_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf___redArg___lam__0(lean_object* v_v_128_, lean_object* v_d_129_){
_start:
{
if (lean_obj_tag(v_v_128_) == 0)
{
return v_d_129_;
}
else
{
lean_object* v_lowlink_x3f_130_; 
v_lowlink_x3f_130_ = lean_ctor_get(v_d_129_, 1);
if (lean_obj_tag(v_lowlink_x3f_130_) == 0)
{
lean_object* v_index_x3f_131_; uint8_t v_onStack_132_; lean_object* v___x_134_; uint8_t v_isShared_135_; uint8_t v_isSharedCheck_139_; 
v_index_x3f_131_ = lean_ctor_get(v_d_129_, 0);
v_onStack_132_ = lean_ctor_get_uint8(v_d_129_, sizeof(void*)*2);
v_isSharedCheck_139_ = !lean_is_exclusive(v_d_129_);
if (v_isSharedCheck_139_ == 0)
{
lean_object* v_unused_140_; 
v_unused_140_ = lean_ctor_get(v_d_129_, 1);
lean_dec(v_unused_140_);
v___x_134_ = v_d_129_;
v_isShared_135_ = v_isSharedCheck_139_;
goto v_resetjp_133_;
}
else
{
lean_inc(v_index_x3f_131_);
lean_dec(v_d_129_);
v___x_134_ = lean_box(0);
v_isShared_135_ = v_isSharedCheck_139_;
goto v_resetjp_133_;
}
v_resetjp_133_:
{
lean_object* v___x_137_; 
if (v_isShared_135_ == 0)
{
lean_ctor_set(v___x_134_, 1, v_v_128_);
v___x_137_ = v___x_134_;
goto v_reusejp_136_;
}
else
{
lean_object* v_reuseFailAlloc_138_; 
v_reuseFailAlloc_138_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_138_, 0, v_index_x3f_131_);
lean_ctor_set(v_reuseFailAlloc_138_, 1, v_v_128_);
lean_ctor_set_uint8(v_reuseFailAlloc_138_, sizeof(void*)*2, v_onStack_132_);
v___x_137_ = v_reuseFailAlloc_138_;
goto v_reusejp_136_;
}
v_reusejp_136_:
{
return v___x_137_;
}
}
}
else
{
lean_object* v_index_x3f_141_; uint8_t v_onStack_142_; lean_object* v_val_143_; lean_object* v_val_144_; uint8_t v___x_145_; 
v_index_x3f_141_ = lean_ctor_get(v_d_129_, 0);
v_onStack_142_ = lean_ctor_get_uint8(v_d_129_, sizeof(void*)*2);
v_val_143_ = lean_ctor_get(v_v_128_, 0);
v_val_144_ = lean_ctor_get(v_lowlink_x3f_130_, 0);
v___x_145_ = lean_nat_dec_lt(v_val_144_, v_val_143_);
if (v___x_145_ == 0)
{
lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_152_; 
lean_inc(v_index_x3f_141_);
v_isSharedCheck_152_ = !lean_is_exclusive(v_d_129_);
if (v_isSharedCheck_152_ == 0)
{
lean_object* v_unused_153_; lean_object* v_unused_154_; 
v_unused_153_ = lean_ctor_get(v_d_129_, 1);
lean_dec(v_unused_153_);
v_unused_154_ = lean_ctor_get(v_d_129_, 0);
lean_dec(v_unused_154_);
v___x_147_ = v_d_129_;
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
else
{
lean_dec(v_d_129_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v___x_150_; 
if (v_isShared_148_ == 0)
{
lean_ctor_set(v___x_147_, 1, v_v_128_);
v___x_150_ = v___x_147_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_index_x3f_141_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v_v_128_);
lean_ctor_set_uint8(v_reuseFailAlloc_151_, sizeof(void*)*2, v_onStack_142_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
}
}
}
else
{
lean_dec_ref_known(v_v_128_, 1);
return v_d_129_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf___redArg(lean_object* v_inst_155_, lean_object* v_inst_156_, lean_object* v_a_157_, lean_object* v_v_158_, lean_object* v_a_159_){
_start:
{
lean_object* v___f_160_; lean_object* v___x_161_; 
v___f_160_ = lean_alloc_closure((void*)(l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf___redArg___lam__0), 2, 1);
lean_closure_set(v___f_160_, 0, v_v_158_);
v___x_161_ = l___private_Lean_Util_SCC_0__Lean_SCC_modifyDataOf___redArg(v_inst_155_, v_inst_156_, v_a_157_, v___f_160_, v_a_159_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf(lean_object* v_00_u03b1_162_, lean_object* v_inst_163_, lean_object* v_inst_164_, lean_object* v_a_165_, lean_object* v_v_166_, lean_object* v_a_167_){
_start:
{
lean_object* v___x_168_; 
v___x_168_ = l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf___redArg(v_inst_163_, v_inst_164_, v_a_165_, v_v_166_, v_a_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_addSCC_add___redArg(lean_object* v_inst_169_, lean_object* v_inst_170_, lean_object* v_a_171_, lean_object* v_x_172_, lean_object* v_x_173_, lean_object* v_a_174_){
_start:
{
if (lean_obj_tag(v_x_172_) == 0)
{
lean_object* v_nextIndex_175_; lean_object* v_data_176_; lean_object* v_sccs_177_; lean_object* v___x_179_; uint8_t v_isShared_180_; uint8_t v_isSharedCheck_187_; 
lean_dec(v_a_171_);
lean_dec_ref(v_inst_170_);
lean_dec_ref(v_inst_169_);
v_nextIndex_175_ = lean_ctor_get(v_a_174_, 1);
v_data_176_ = lean_ctor_get(v_a_174_, 2);
v_sccs_177_ = lean_ctor_get(v_a_174_, 3);
v_isSharedCheck_187_ = !lean_is_exclusive(v_a_174_);
if (v_isSharedCheck_187_ == 0)
{
lean_object* v_unused_188_; 
v_unused_188_ = lean_ctor_get(v_a_174_, 0);
lean_dec(v_unused_188_);
v___x_179_ = v_a_174_;
v_isShared_180_ = v_isSharedCheck_187_;
goto v_resetjp_178_;
}
else
{
lean_inc(v_sccs_177_);
lean_inc(v_data_176_);
lean_inc(v_nextIndex_175_);
lean_dec(v_a_174_);
v___x_179_ = lean_box(0);
v_isShared_180_ = v_isSharedCheck_187_;
goto v_resetjp_178_;
}
v_resetjp_178_:
{
lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_184_; 
v___x_181_ = lean_box(0);
v___x_182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_182_, 0, v_x_173_);
lean_ctor_set(v___x_182_, 1, v_sccs_177_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 3, v___x_182_);
lean_ctor_set(v___x_179_, 0, v_x_172_);
v___x_184_ = v___x_179_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v_x_172_);
lean_ctor_set(v_reuseFailAlloc_186_, 1, v_nextIndex_175_);
lean_ctor_set(v_reuseFailAlloc_186_, 2, v_data_176_);
lean_ctor_set(v_reuseFailAlloc_186_, 3, v___x_182_);
v___x_184_ = v_reuseFailAlloc_186_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
lean_object* v___x_185_; 
v___x_185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_185_, 0, v___x_181_);
lean_ctor_set(v___x_185_, 1, v___x_184_);
return v___x_185_;
}
}
}
else
{
lean_object* v_head_189_; lean_object* v_tail_190_; lean_object* v___x_192_; uint8_t v_isShared_193_; uint8_t v_isSharedCheck_223_; 
v_head_189_ = lean_ctor_get(v_x_172_, 0);
v_tail_190_ = lean_ctor_get(v_x_172_, 1);
v_isSharedCheck_223_ = !lean_is_exclusive(v_x_172_);
if (v_isSharedCheck_223_ == 0)
{
v___x_192_ = v_x_172_;
v_isShared_193_ = v_isSharedCheck_223_;
goto v_resetjp_191_;
}
else
{
lean_inc(v_tail_190_);
lean_inc(v_head_189_);
lean_dec(v_x_172_);
v___x_192_ = lean_box(0);
v_isShared_193_ = v_isSharedCheck_223_;
goto v_resetjp_191_;
}
v_resetjp_191_:
{
lean_object* v___x_194_; lean_object* v_snd_195_; lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_221_; 
lean_inc(v_head_189_);
lean_inc_ref(v_inst_170_);
lean_inc_ref(v_inst_169_);
v___x_194_ = l___private_Lean_Util_SCC_0__Lean_SCC_resetOnStack___redArg(v_inst_169_, v_inst_170_, v_head_189_, v_a_174_);
v_snd_195_ = lean_ctor_get(v___x_194_, 1);
v_isSharedCheck_221_ = !lean_is_exclusive(v___x_194_);
if (v_isSharedCheck_221_ == 0)
{
lean_object* v_unused_222_; 
v_unused_222_ = lean_ctor_get(v___x_194_, 0);
lean_dec(v_unused_222_);
v___x_197_ = v___x_194_;
v_isShared_198_ = v_isSharedCheck_221_;
goto v_resetjp_196_;
}
else
{
lean_inc(v_snd_195_);
lean_dec(v___x_194_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_221_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
lean_object* v___x_200_; 
lean_inc(v_head_189_);
if (v_isShared_193_ == 0)
{
lean_ctor_set(v___x_192_, 1, v_x_173_);
v___x_200_ = v___x_192_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_220_; 
v_reuseFailAlloc_220_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_220_, 0, v_head_189_);
lean_ctor_set(v_reuseFailAlloc_220_, 1, v_x_173_);
v___x_200_ = v_reuseFailAlloc_220_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
lean_object* v___x_201_; uint8_t v___x_202_; 
lean_inc_ref(v_inst_169_);
lean_inc(v_a_171_);
v___x_201_ = lean_apply_2(v_inst_169_, v_a_171_, v_head_189_);
v___x_202_ = lean_unbox(v___x_201_);
if (v___x_202_ == 0)
{
lean_del_object(v___x_197_);
v_x_172_ = v_tail_190_;
v_x_173_ = v___x_200_;
v_a_174_ = v_snd_195_;
goto _start;
}
else
{
lean_object* v_nextIndex_204_; lean_object* v_data_205_; lean_object* v_sccs_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_218_; 
lean_dec(v_a_171_);
lean_dec_ref(v_inst_170_);
lean_dec_ref(v_inst_169_);
v_nextIndex_204_ = lean_ctor_get(v_snd_195_, 1);
v_data_205_ = lean_ctor_get(v_snd_195_, 2);
v_sccs_206_ = lean_ctor_get(v_snd_195_, 3);
v_isSharedCheck_218_ = !lean_is_exclusive(v_snd_195_);
if (v_isSharedCheck_218_ == 0)
{
lean_object* v_unused_219_; 
v_unused_219_ = lean_ctor_get(v_snd_195_, 0);
lean_dec(v_unused_219_);
v___x_208_ = v_snd_195_;
v_isShared_209_ = v_isSharedCheck_218_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_sccs_206_);
lean_inc(v_data_205_);
lean_inc(v_nextIndex_204_);
lean_dec(v_snd_195_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_218_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_213_; 
v___x_210_ = lean_box(0);
v___x_211_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_211_, 0, v___x_200_);
lean_ctor_set(v___x_211_, 1, v_sccs_206_);
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 3, v___x_211_);
lean_ctor_set(v___x_208_, 0, v_tail_190_);
v___x_213_ = v___x_208_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v_tail_190_);
lean_ctor_set(v_reuseFailAlloc_217_, 1, v_nextIndex_204_);
lean_ctor_set(v_reuseFailAlloc_217_, 2, v_data_205_);
lean_ctor_set(v_reuseFailAlloc_217_, 3, v___x_211_);
v___x_213_ = v_reuseFailAlloc_217_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
lean_object* v___x_215_; 
if (v_isShared_198_ == 0)
{
lean_ctor_set(v___x_197_, 1, v___x_213_);
lean_ctor_set(v___x_197_, 0, v___x_210_);
v___x_215_ = v___x_197_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v___x_210_);
lean_ctor_set(v_reuseFailAlloc_216_, 1, v___x_213_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
return v___x_215_;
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
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_addSCC_add(lean_object* v_00_u03b1_224_, lean_object* v_inst_225_, lean_object* v_inst_226_, lean_object* v_a_227_, lean_object* v_x_228_, lean_object* v_x_229_, lean_object* v_a_230_){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = l___private_Lean_Util_SCC_0__Lean_SCC_addSCC_add___redArg(v_inst_225_, v_inst_226_, v_a_227_, v_x_228_, v_x_229_, v_a_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_addSCC___redArg(lean_object* v_inst_232_, lean_object* v_inst_233_, lean_object* v_a_234_, lean_object* v_a_235_){
_start:
{
lean_object* v_stack_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v_stack_236_ = lean_ctor_get(v_a_235_, 0);
lean_inc(v_stack_236_);
v___x_237_ = lean_box(0);
v___x_238_ = l___private_Lean_Util_SCC_0__Lean_SCC_addSCC_add___redArg(v_inst_232_, v_inst_233_, v_a_234_, v_stack_236_, v___x_237_, v_a_235_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_addSCC(lean_object* v_00_u03b1_239_, lean_object* v_inst_240_, lean_object* v_inst_241_, lean_object* v_a_242_, lean_object* v_a_243_){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = l___private_Lean_Util_SCC_0__Lean_SCC_addSCC___redArg(v_inst_240_, v_inst_241_, v_a_242_, v_a_243_);
return v___x_244_;
}
}
static lean_object* _init_l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__18(void){
_start:
{
lean_object* v___x_281_; lean_object* v___f_282_; 
v___x_281_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___f_282_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_282_, 0, v___x_281_);
return v___f_282_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg(lean_object* v_inst_283_, lean_object* v_inst_284_, lean_object* v_successorsOf_285_, lean_object* v_a_286_, lean_object* v_a_287_){
_start:
{
lean_object* v___f_288_; lean_object* v___f_289_; lean_object* v___f_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v_snd_293_; lean_object* v___x_294_; lean_object* v___f_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_992__overap_298_; lean_object* v___x_299_; lean_object* v_snd_300_; lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_315_; 
v___f_288_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__11));
v___f_289_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__12));
v___f_290_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__13));
v___x_291_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__15));
lean_inc_n(v_a_286_, 3);
lean_inc_ref_n(v_inst_284_, 2);
lean_inc_ref_n(v_inst_283_, 2);
v___x_292_ = l___private_Lean_Util_SCC_0__Lean_SCC_push___redArg(v_inst_283_, v_inst_284_, v_a_286_, v_a_287_);
v_snd_293_ = lean_ctor_get(v___x_292_, 1);
lean_inc(v_snd_293_);
lean_dec_ref(v___x_292_);
v___x_294_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__16));
lean_inc_ref(v_successorsOf_285_);
v___f_295_ = lean_alloc_closure((void*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___lam__0), 6, 4);
lean_closure_set(v___f_295_, 0, v_inst_283_);
lean_closure_set(v___f_295_, 1, v_inst_284_);
lean_closure_set(v___f_295_, 2, v_successorsOf_285_);
lean_closure_set(v___f_295_, 3, v_a_286_);
v___x_296_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__17));
v___x_297_ = lean_apply_1(v_successorsOf_285_, v_a_286_);
v___x_992__overap_298_ = l_List_forM___flat___redArg(v___x_291_, v___x_294_, v___f_288_, v___f_289_, v___f_290_, v___x_296_, v___x_297_, v___f_295_);
v___x_299_ = lean_apply_1(v___x_992__overap_298_, v_snd_293_);
v_snd_300_ = lean_ctor_get(v___x_299_, 1);
v_isSharedCheck_315_ = !lean_is_exclusive(v___x_299_);
if (v_isSharedCheck_315_ == 0)
{
lean_object* v_unused_316_; 
v_unused_316_ = lean_ctor_get(v___x_299_, 0);
lean_dec(v_unused_316_);
v___x_302_ = v___x_299_;
v_isShared_303_ = v_isSharedCheck_315_;
goto v_resetjp_301_;
}
else
{
lean_inc(v_snd_300_);
lean_dec(v___x_299_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_315_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_struct_o_o_u8_o v___x_304_; lean_object* v_snd_305_; lean_object* v_index_x3f_306_; lean_object* v_lowlink_x3f_307_; lean_object* v___f_308_; uint8_t v___x_309_; 
lean_inc(v_a_286_);
lean_inc_ref(v_inst_284_);
lean_inc_ref(v_inst_283_);
v___x_304_ = l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed(v_inst_283_, v_inst_284_, v_a_286_, v_snd_300_);
v_snd_305_ = v___x_304_.f3;
v_index_x3f_306_ = v___x_304_.f0;
v_lowlink_x3f_307_ = v___x_304_.f1;
v___f_308_ = lean_obj_once(&l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__18, &l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__18_once, _init_l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__18);
v___x_309_ = l_instBEqOption_beq___redArg(v___f_308_, v_lowlink_x3f_307_, v_index_x3f_306_);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; lean_object* v___x_312_; 
lean_dec(v_a_286_);
lean_dec_ref(v_inst_284_);
lean_dec_ref(v_inst_283_);
v___x_310_ = lean_box(0);
if (v_isShared_303_ == 0)
{
lean_ctor_set(v___x_302_, 1, v_snd_305_);
lean_ctor_set(v___x_302_, 0, v___x_310_);
v___x_312_ = v___x_302_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v___x_310_);
lean_ctor_set(v_reuseFailAlloc_313_, 1, v_snd_305_);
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
lean_object* v___x_314_; 
lean_del_object(v___x_302_);
v___x_314_ = l___private_Lean_Util_SCC_0__Lean_SCC_addSCC___redArg(v_inst_283_, v_inst_284_, v_a_286_, v_snd_305_);
return v___x_314_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___lam__0(lean_object* v_inst_317_, lean_object* v_inst_318_, lean_object* v_successorsOf_319_, lean_object* v_a_320_, lean_object* v_b_321_, lean_object* v___y_322_){
_start:
{
lean_struct_o_o_u8_o v___x_323_; lean_object* v_index_x3f_324_; 
lean_inc(v_b_321_);
lean_inc_ref(v_inst_318_);
lean_inc_ref(v_inst_317_);
v___x_323_ = l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed(v_inst_317_, v_inst_318_, v_b_321_, v___y_322_);
v_index_x3f_324_ = v___x_323_.f0;
if (lean_obj_tag(v_index_x3f_324_) == 0)
{
lean_object* v_snd_325_; lean_object* v___f_326_; lean_object* v___f_327_; lean_object* v___x_328_; lean_object* v_snd_329_; lean_struct_o_o_u8_o v___x_330_; lean_object* v_snd_331_; lean_object* v_lowlink_x3f_332_; lean_object* v___f_333_; lean_object* v___x_334_; 
v_snd_325_ = v___x_323_.f3;
v___f_326_ = v___x_323_.f0;
lean_dec(v___f_326_);
v___f_327_ = v___x_323_.f1;
lean_dec(v___f_327_);
lean_inc(v_b_321_);
lean_inc_ref_n(v_inst_318_, 2);
lean_inc_ref_n(v_inst_317_, 2);
v___x_328_ = l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg(v_inst_317_, v_inst_318_, v_successorsOf_319_, v_b_321_, v_snd_325_);
v_snd_329_ = lean_ctor_get(v___x_328_, 1);
lean_inc(v_snd_329_);
lean_dec_ref(v___x_328_);
v___x_330_ = l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed(v_inst_317_, v_inst_318_, v_b_321_, v_snd_329_);
v_snd_331_ = v___x_330_.f3;
v_lowlink_x3f_332_ = v___x_330_.f1;
v___f_333_ = v___x_330_.f0;
lean_dec(v___f_333_);
v___x_334_ = l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf___redArg(v_inst_317_, v_inst_318_, v_a_320_, v_lowlink_x3f_332_, v_snd_331_);
return v___x_334_;
}
else
{
uint8_t v_onStack_335_; 
lean_dec(v_b_321_);
lean_dec_ref(v_successorsOf_319_);
v_onStack_335_ = v___x_323_.f2;
if (v_onStack_335_ == 0)
{
lean_object* v_snd_336_; lean_object* v___f_337_; lean_object* v___f_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
lean_dec(v_a_320_);
lean_dec_ref(v_inst_318_);
lean_dec_ref(v_inst_317_);
v_snd_336_ = v___x_323_.f3;
v___f_337_ = v___x_323_.f0;
lean_dec(v___f_337_);
v___f_338_ = v___x_323_.f1;
lean_dec(v___f_338_);
v___x_339_ = lean_box(0);
v___x_340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_340_, 0, v___x_339_);
lean_ctor_set(v___x_340_, 1, v_snd_336_);
return v___x_340_;
}
else
{
lean_object* v_snd_341_; lean_object* v___f_342_; lean_object* v___x_343_; 
v_snd_341_ = v___x_323_.f3;
v___f_342_ = v___x_323_.f1;
lean_dec(v___f_342_);
v___x_343_ = l___private_Lean_Util_SCC_0__Lean_SCC_updateLowLinkOf___redArg(v_inst_317_, v_inst_318_, v_a_320_, v_index_x3f_324_, v_snd_341_);
return v___x_343_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_SCC_0__Lean_SCC_sccAux(lean_object* v_00_u03b1_344_, lean_object* v_inst_345_, lean_object* v_inst_346_, lean_object* v_successorsOf_347_, lean_object* v_a_348_, lean_object* v_a_349_){
_start:
{
lean_object* v___x_350_; 
v___x_350_ = l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg(v_inst_345_, v_inst_346_, v_successorsOf_347_, v_a_348_, v_a_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_SCC_scc___redArg___lam__0(lean_object* v_inst_351_, lean_object* v_inst_352_, lean_object* v_successorsOf_353_, lean_object* v_a_354_, lean_object* v___y_355_){
_start:
{
lean_struct_o_o_u8_o v___x_356_; lean_object* v_index_x3f_357_; 
lean_inc(v_a_354_);
lean_inc_ref(v_inst_352_);
lean_inc_ref(v_inst_351_);
v___x_356_ = l___private_Lean_Util_SCC_0__Lean_SCC_getDataOf___redArg___unboxed(v_inst_351_, v_inst_352_, v_a_354_, v___y_355_);
v_index_x3f_357_ = v___x_356_.f0;
if (lean_obj_tag(v_index_x3f_357_) == 0)
{
lean_object* v_snd_358_; lean_object* v___f_359_; lean_object* v___f_360_; lean_object* v___x_361_; 
v_snd_358_ = v___x_356_.f3;
v___f_359_ = v___x_356_.f0;
lean_dec(v___f_359_);
v___f_360_ = v___x_356_.f1;
lean_dec(v___f_360_);
v___x_361_ = l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg(v_inst_351_, v_inst_352_, v_successorsOf_353_, v_a_354_, v_snd_358_);
return v___x_361_;
}
else
{
lean_object* v_snd_362_; lean_object* v___f_363_; lean_object* v___f_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
lean_dec(v_a_354_);
lean_dec_ref(v_successorsOf_353_);
lean_dec_ref(v_inst_352_);
lean_dec_ref(v_inst_351_);
v_snd_362_ = v___x_356_.f3;
v___f_363_ = v___x_356_.f0;
lean_dec(v___f_363_);
v___f_364_ = v___x_356_.f1;
lean_dec(v___f_364_);
v___x_365_ = lean_box(0);
v___x_366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_366_, 0, v___x_365_);
lean_ctor_set(v___x_366_, 1, v_snd_362_);
return v___x_366_;
}
}
}
static lean_object* _init_l_Lean_SCC_scc___redArg___closed__0(void){
_start:
{
lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; 
v___x_367_ = lean_box(0);
v___x_368_ = lean_unsigned_to_nat(16u);
v___x_369_ = lean_mk_array(v___x_368_, v___x_367_);
return v___x_369_;
}
}
static lean_object* _init_l_Lean_SCC_scc___redArg___closed__1(void){
_start:
{
lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_370_ = lean_obj_once(&l_Lean_SCC_scc___redArg___closed__0, &l_Lean_SCC_scc___redArg___closed__0_once, _init_l_Lean_SCC_scc___redArg___closed__0);
v___x_371_ = lean_unsigned_to_nat(0u);
v___x_372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_372_, 0, v___x_371_);
lean_ctor_set(v___x_372_, 1, v___x_370_);
return v___x_372_;
}
}
static lean_object* _init_l_Lean_SCC_scc___redArg___closed__2(void){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_373_ = lean_obj_once(&l_Lean_SCC_scc___redArg___closed__1, &l_Lean_SCC_scc___redArg___closed__1_once, _init_l_Lean_SCC_scc___redArg___closed__1);
v___x_374_ = lean_unsigned_to_nat(0u);
v___x_375_ = lean_box(0);
v___x_376_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_376_, 0, v___x_375_);
lean_ctor_set(v___x_376_, 1, v___x_374_);
lean_ctor_set(v___x_376_, 2, v___x_373_);
lean_ctor_set(v___x_376_, 3, v___x_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_Lean_SCC_scc___redArg(lean_object* v_inst_377_, lean_object* v_inst_378_, lean_object* v_vertices_379_, lean_object* v_successorsOf_380_){
_start:
{
lean_object* v___f_381_; lean_object* v___f_382_; lean_object* v___f_383_; lean_object* v___f_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_406__overap_389_; lean_object* v___x_390_; lean_object* v_snd_391_; lean_object* v_sccs_392_; lean_object* v___x_393_; 
v___f_381_ = lean_alloc_closure((void*)(l_Lean_SCC_scc___redArg___lam__0), 5, 3);
lean_closure_set(v___f_381_, 0, v_inst_377_);
lean_closure_set(v___f_381_, 1, v_inst_378_);
lean_closure_set(v___f_381_, 2, v_successorsOf_380_);
v___f_382_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__11));
v___f_383_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__12));
v___f_384_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__13));
v___x_385_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__15));
v___x_386_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__16));
v___x_387_ = ((lean_object*)(l___private_Lean_Util_SCC_0__Lean_SCC_sccAux___redArg___closed__17));
v___x_388_ = lean_obj_once(&l_Lean_SCC_scc___redArg___closed__2, &l_Lean_SCC_scc___redArg___closed__2_once, _init_l_Lean_SCC_scc___redArg___closed__2);
v___x_406__overap_389_ = l_List_forM___flat___redArg(v___x_385_, v___x_386_, v___f_382_, v___f_383_, v___f_384_, v___x_387_, v_vertices_379_, v___f_381_);
v___x_390_ = lean_apply_1(v___x_406__overap_389_, v___x_388_);
v_snd_391_ = lean_ctor_get(v___x_390_, 1);
lean_inc(v_snd_391_);
lean_dec(v___x_390_);
v_sccs_392_ = lean_ctor_get(v_snd_391_, 3);
lean_inc(v_sccs_392_);
lean_dec(v_snd_391_);
v___x_393_ = l_List_reverse___redArg(v_sccs_392_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_Lean_SCC_scc(lean_object* v_00_u03b1_394_, lean_object* v_inst_395_, lean_object* v_inst_396_, lean_object* v_vertices_397_, lean_object* v_successorsOf_398_){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = l_Lean_SCC_scc___redArg(v_inst_395_, v_inst_396_, v_vertices_397_, v_successorsOf_398_);
return v___x_399_;
}
}
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Coe(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_SCC(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_SCC(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Coe(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_SCC(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_SCC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_SCC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_SCC(builtin);
}
#ifdef __cplusplus
}
#endif
