// Lean compiler output
// Module: Lean.Meta.Sym.Simp.NNF
// Imports: public import Lean.Meta.Sym.Simp.SimpM import Lean.Meta.Sym.Util import Lean.Meta.Sym.InstantiateS import Lean.Meta.Sym.InferType import Init.Grind.Norm import Init.Sym.Lemmas import Lean.Meta.AppBuilder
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
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_mkNotS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_mkOrS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_Sym_getLevel___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_mkExistsS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
uint8_t l_Lean_Expr_isProp(lean_object*);
lean_object* l_Lean_Meta_Sym_mkAndS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_Meta_Sym_getBoolTrueExpr___redArg(lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkAppOptM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_getBoolFalseExpr___redArg(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_betaS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_getFalseExpr___redArg(lean_object*);
lean_object* l_Lean_Meta_Sym_getTrueExpr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__1_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__3 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__3_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__4 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__2;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__4 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__0;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "propext"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__1_value),LEAN_SCALAR_PTR_LITERAL(53, 150, 49, 30, 125, 3, 39, 172)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__3;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__4;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "eq_comm"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__5 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__5_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__5_value),LEAN_SCALAR_PTR_LITERAL(167, 239, 253, 155, 14, 133, 114, 108)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__6 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "not"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__1_value),LEAN_SCALAR_PTR_LITERAL(208, 215, 171, 150, 192, 180, 249, 22)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Decidable"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__3 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__3_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "decide"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__4 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__3_value),LEAN_SCALAR_PTR_LITERAL(87, 187, 205, 215, 218, 218, 68, 60)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__4_value),LEAN_SCALAR_PTR_LITERAL(16, 96, 65, 173, 152, 155, 4, 222)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__5 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__5_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "or"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__6 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__6_value),LEAN_SCALAR_PTR_LITERAL(90, 191, 239, 225, 113, 224, 109, 182)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__7 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__7_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "and"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__8 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__8_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__8_value),LEAN_SCALAR_PTR_LITERAL(160, 26, 8, 228, 104, 32, 82, 85)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__9 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__9_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cond"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__10 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__10_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__10_value),LEAN_SCALAR_PTR_LITERAL(130, 140, 200, 235, 144, 197, 118, 1)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__11 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__11_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "BEq"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__12 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__12_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "beq"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__13 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__13_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__12_value),LEAN_SCALAR_PTR_LITERAL(195, 188, 39, 55, 57, 152, 88, 223)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__14_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__13_value),LEAN_SCALAR_PTR_LITERAL(82, 52, 243, 194, 7, 226, 90, 135)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__14 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__14_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "bne"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__15 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__15_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__15_value),LEAN_SCALAR_PTR_LITERAL(232, 187, 84, 23, 255, 12, 25, 13)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__16 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__16_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ite"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__17 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__17_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__17_value),LEAN_SCALAR_PTR_LITERAL(15, 2, 151, 246, 61, 29, 192, 254)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__18 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__18_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Sym"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ite_bool_eq"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__21 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__21_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__22_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__22_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__22_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20_value),LEAN_SCALAR_PTR_LITERAL(31, 147, 176, 82, 87, 65, 127, 52)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__22_value_aux_1),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__21_value),LEAN_SCALAR_PTR_LITERAL(64, 92, 94, 245, 113, 100, 89, 29)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__22 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__22_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__23;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "bne_eq_false_iff_eq"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__24 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__24_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__24_value),LEAN_SCALAR_PTR_LITERAL(208, 134, 73, 173, 24, 66, 102, 129)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__25 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__25_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "bne_iff_ne"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__26 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__26_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__26_value),LEAN_SCALAR_PTR_LITERAL(139, 67, 17, 82, 125, 50, 37, 219)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__27 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__27_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "beq_eq_false_iff_ne"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__28 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__28_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__28_value),LEAN_SCALAR_PTR_LITERAL(24, 118, 55, 30, 87, 247, 204, 106)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__29 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__29_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "beq_to_eq"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__30 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__30_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__31_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__31_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__30_value),LEAN_SCALAR_PTR_LITERAL(168, 27, 243, 89, 229, 33, 253, 157)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__31 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__31_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__32;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "cond_bool_eq"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__33 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__33_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__34_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__34_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__34_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20_value),LEAN_SCALAR_PTR_LITERAL(31, 147, 176, 82, 87, 65, 127, 52)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__34_value_aux_1),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__33_value),LEAN_SCALAR_PTR_LITERAL(203, 103, 47, 139, 29, 155, 172, 144)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__34 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__34_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__35;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "and_eq_false_iff"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__36 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__36_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__37_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__37_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__36_value),LEAN_SCALAR_PTR_LITERAL(210, 220, 253, 115, 64, 67, 211, 107)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__37 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__37_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__38;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "and_eq_true"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__39 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__39_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__40_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__40_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__39_value),LEAN_SCALAR_PTR_LITERAL(121, 172, 205, 59, 218, 74, 84, 159)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__40 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__40_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__41;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "or_eq_false_iff"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__42 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__42_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__43_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__43_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__42_value),LEAN_SCALAR_PTR_LITERAL(92, 10, 12, 152, 34, 194, 74, 145)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__43 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__43_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__44;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "or_eq_true"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__45 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__45_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__46_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__46_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__45_value),LEAN_SCALAR_PTR_LITERAL(157, 75, 40, 29, 194, 149, 38, 132)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__46 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__46_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__47;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "decide_eq_false_iff_not"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__48 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__48_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__48_value),LEAN_SCALAR_PTR_LITERAL(114, 97, 46, 181, 212, 187, 217, 163)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__49 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__49_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__50;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "decide_eq_true_eq"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__51 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__51_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__51_value),LEAN_SCALAR_PTR_LITERAL(36, 171, 12, 14, 206, 183, 248, 192)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__52 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__52_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__53;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "not_eq_false'"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__54 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__54_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__55_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__55_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__54_value),LEAN_SCALAR_PTR_LITERAL(87, 25, 129, 36, 127, 35, 19, 47)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__55 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__55_value;
static const lean_string_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "not_eq_true'"};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__56 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__56_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__57_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__57_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__56_value),LEAN_SCALAR_PTR_LITERAL(89, 68, 99, 80, 180, 223, 161, 115)}};
static const lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__57 = (const lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__57_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "imp_eq"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20_value),LEAN_SCALAR_PTR_LITERAL(31, 147, 176, 82, 87, 65, 127, 52)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__0_value),LEAN_SCALAR_PTR_LITERAL(129, 83, 152, 39, 213, 103, 165, 10)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__2;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__3_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "not_forall"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__4 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__5_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__5_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__4_value),LEAN_SCALAR_PTR_LITERAL(133, 192, 91, 90, 91, 211, 131, 26)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__5 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__5_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Not"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__6 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__6_value),LEAN_SCALAR_PTR_LITERAL(185, 11, 203, 55, 27, 192, 137, 230)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__7 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__7_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Iff"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__8 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__8_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__8_value),LEAN_SCALAR_PTR_LITERAL(19, 54, 203, 28, 77, 25, 163, 137)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__9 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__9_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ite_eq_and"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__10 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__10_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20_value),LEAN_SCALAR_PTR_LITERAL(31, 147, 176, 82, 87, 65, 127, 52)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__11_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__10_value),LEAN_SCALAR_PTR_LITERAL(129, 97, 31, 89, 241, 41, 194, 82)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__11 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__11_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__12;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "cond_eq_and"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__13 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__13_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__14_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__14_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20_value),LEAN_SCALAR_PTR_LITERAL(31, 147, 176, 82, 87, 65, 127, 52)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__14_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__13_value),LEAN_SCALAR_PTR_LITERAL(83, 251, 1, 132, 120, 220, 250, 120)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__14 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__14_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__15;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "eq_prop_eq_and"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__16 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__16_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__17_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__17_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20_value),LEAN_SCALAR_PTR_LITERAL(31, 147, 176, 82, 87, 65, 127, 52)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__17_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__16_value),LEAN_SCALAR_PTR_LITERAL(196, 211, 222, 129, 241, 70, 136, 15)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__17 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__17_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__18;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "iff_eq_and"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__19 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__19_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__20_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__20_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__20_value),LEAN_SCALAR_PTR_LITERAL(31, 147, 176, 82, 87, 65, 127, 52)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__20_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__19_value),LEAN_SCALAR_PTR_LITERAL(121, 72, 168, 42, 146, 38, 94, 94)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__20 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__20_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__21;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "False"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__22 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__22_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__22_value),LEAN_SCALAR_PTR_LITERAL(227, 122, 176, 177, 50, 175, 152, 12)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__23 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__23_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "True"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__24 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__24_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__24_value),LEAN_SCALAR_PTR_LITERAL(78, 21, 103, 131, 118, 13, 187, 164)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__25 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__25_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Exists"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__26 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__26_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__26_value),LEAN_SCALAR_PTR_LITERAL(65, 29, 48, 135, 199, 176, 149, 70)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__27 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__27_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Or"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__28 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__28_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__28_value),LEAN_SCALAR_PTR_LITERAL(34, 237, 162, 225, 217, 98, 205, 196)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__29 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__29_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "And"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__30 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__30_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__30_value),LEAN_SCALAR_PTR_LITERAL(49, 220, 212, 156, 122, 214, 55, 135)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__31 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__31_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "congrArg"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__32 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__32_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__32_value),LEAN_SCALAR_PTR_LITERAL(188, 17, 22, 243, 206, 91, 171, 36)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__33 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__33_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__34;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__35;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__36;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__37;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__38;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "not_eq_false"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__39 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__39_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__40_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__40_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__39_value),LEAN_SCALAR_PTR_LITERAL(83, 226, 87, 91, 103, 177, 77, 30)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__40 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__40_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__41;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "not_eq_true"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__42 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__42_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__43_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__43_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__42_value),LEAN_SCALAR_PTR_LITERAL(225, 244, 63, 40, 164, 6, 8, 162)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__43 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__43_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__44;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "not_and"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__45 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__45_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__46_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__46_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__46_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__46_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__45_value),LEAN_SCALAR_PTR_LITERAL(239, 225, 24, 71, 205, 142, 249, 26)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__46 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__46_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__47;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "not_or"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__48 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__48_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__49_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__49_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__49_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__49_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__48_value),LEAN_SCALAR_PTR_LITERAL(235, 74, 178, 162, 31, 3, 143, 38)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__49 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__49_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__50;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "a"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__51 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__51_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__51_value),LEAN_SCALAR_PTR_LITERAL(247, 80, 99, 121, 74, 33, 203, 108)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__52 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__52_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "not_exists"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__53 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__53_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__54_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__54_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__54_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__54_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__53_value),LEAN_SCALAR_PTR_LITERAL(122, 84, 103, 56, 9, 28, 88, 199)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__54 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__54_value;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "not_not"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__55 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__55_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__56_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__56_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__56_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__56_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__55_value),LEAN_SCALAR_PTR_LITERAL(37, 13, 167, 116, 75, 172, 227, 19)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__56 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__56_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__57_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__57;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "not_true"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__58 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__58_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__59_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__59_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__59_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__59_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__58_value),LEAN_SCALAR_PTR_LITERAL(189, 233, 184, 33, 201, 88, 141, 182)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__59 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__59_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__60_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__60;
static const lean_string_object l_Lean_Meta_Sym_Simp_nnf___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "not_false"};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__61 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__61_value;
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__62_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__19_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__62_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__62_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Simp_nnf___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__62_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__61_value),LEAN_SCALAR_PTR_LITERAL(32, 161, 26, 17, 134, 82, 22, 22)}};
static const lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__62 = (const lean_object*)&l_Lean_Meta_Sym_Simp_nnf___closed__62_value;
static lean_once_cell_t l_Lean_Meta_Sym_Simp_nnf___closed__63_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Simp_nnf___closed__63;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Simp_nnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Simp_nnf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS_spec__0(lean_object* v_x_1_, uint8_t v_bi_2_, lean_object* v_t_3_, lean_object* v_b_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_, lean_object* v___y_8_, lean_object* v___y_9_, lean_object* v___y_10_){
_start:
{
lean_object* v___y_13_; lean_object* v___x_16_; uint8_t v_debug_17_; 
v___x_16_ = lean_st_ref_get(v___y_6_);
v_debug_17_ = lean_ctor_get_uint8(v___x_16_, sizeof(void*)*13);
lean_dec(v___x_16_);
if (v_debug_17_ == 0)
{
v___y_13_ = v___y_6_;
goto v___jp_12_;
}
else
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_t_3_, v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v___y_10_);
if (lean_obj_tag(v___x_18_) == 0)
{
lean_object* v___x_19_; 
lean_dec_ref_known(v___x_18_, 1);
v___x_19_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_b_4_, v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v___y_10_);
if (lean_obj_tag(v___x_19_) == 0)
{
lean_dec_ref_known(v___x_19_, 1);
v___y_13_ = v___y_6_;
goto v___jp_12_;
}
else
{
lean_object* v_a_20_; lean_object* v___x_22_; uint8_t v_isShared_23_; uint8_t v_isSharedCheck_27_; 
lean_dec_ref(v_b_4_);
lean_dec_ref(v_t_3_);
lean_dec(v_x_1_);
v_a_20_ = lean_ctor_get(v___x_19_, 0);
v_isSharedCheck_27_ = !lean_is_exclusive(v___x_19_);
if (v_isSharedCheck_27_ == 0)
{
v___x_22_ = v___x_19_;
v_isShared_23_ = v_isSharedCheck_27_;
goto v_resetjp_21_;
}
else
{
lean_inc(v_a_20_);
lean_dec(v___x_19_);
v___x_22_ = lean_box(0);
v_isShared_23_ = v_isSharedCheck_27_;
goto v_resetjp_21_;
}
v_resetjp_21_:
{
lean_object* v___x_25_; 
if (v_isShared_23_ == 0)
{
v___x_25_ = v___x_22_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_26_; 
v_reuseFailAlloc_26_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_26_, 0, v_a_20_);
v___x_25_ = v_reuseFailAlloc_26_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
return v___x_25_;
}
}
}
}
else
{
lean_object* v_a_28_; lean_object* v___x_30_; uint8_t v_isShared_31_; uint8_t v_isSharedCheck_35_; 
lean_dec_ref(v_b_4_);
lean_dec_ref(v_t_3_);
lean_dec(v_x_1_);
v_a_28_ = lean_ctor_get(v___x_18_, 0);
v_isSharedCheck_35_ = !lean_is_exclusive(v___x_18_);
if (v_isSharedCheck_35_ == 0)
{
v___x_30_ = v___x_18_;
v_isShared_31_ = v_isSharedCheck_35_;
goto v_resetjp_29_;
}
else
{
lean_inc(v_a_28_);
lean_dec(v___x_18_);
v___x_30_ = lean_box(0);
v_isShared_31_ = v_isSharedCheck_35_;
goto v_resetjp_29_;
}
v_resetjp_29_:
{
lean_object* v___x_33_; 
if (v_isShared_31_ == 0)
{
v___x_33_ = v___x_30_;
goto v_reusejp_32_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v_a_28_);
v___x_33_ = v_reuseFailAlloc_34_;
goto v_reusejp_32_;
}
v_reusejp_32_:
{
return v___x_33_;
}
}
}
}
v___jp_12_:
{
lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_14_ = l_Lean_Expr_forallE___override(v_x_1_, v_t_3_, v_b_4_, v_bi_2_);
v___x_15_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_14_, v___y_13_);
return v___x_15_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS_spec__0___boxed(lean_object* v_x_36_, lean_object* v_bi_37_, lean_object* v_t_38_, lean_object* v_b_39_, lean_object* v___y_40_, lean_object* v___y_41_, lean_object* v___y_42_, lean_object* v___y_43_, lean_object* v___y_44_, lean_object* v___y_45_, lean_object* v___y_46_){
_start:
{
uint8_t v_bi_boxed_47_; lean_object* v_res_48_; 
v_bi_boxed_47_ = lean_unbox(v_bi_37_);
v_res_48_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS_spec__0(v_x_36_, v_bi_boxed_47_, v_t_38_, v_b_39_, v___y_40_, v___y_41_, v___y_42_, v___y_43_, v___y_44_, v___y_45_);
lean_dec(v___y_45_);
lean_dec_ref(v___y_44_);
lean_dec(v___y_43_);
lean_dec_ref(v___y_42_);
lean_dec(v___y_41_);
lean_dec_ref(v___y_40_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(lean_object* v_p_49_, lean_object* v_q_50_, lean_object* v_a_51_, lean_object* v_a_52_, lean_object* v_a_53_, lean_object* v_a_54_, lean_object* v_a_55_, lean_object* v_a_56_){
_start:
{
lean_object* v___x_58_; uint8_t v___x_59_; lean_object* v___x_60_; 
v___x_58_ = lean_box(0);
v___x_59_ = 0;
v___x_60_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS_spec__0(v___x_58_, v___x_59_, v_p_49_, v_q_50_, v_a_51_, v_a_52_, v_a_53_, v_a_54_, v_a_55_, v_a_56_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS___boxed(lean_object* v_p_61_, lean_object* v_q_62_, lean_object* v_a_63_, lean_object* v_a_64_, lean_object* v_a_65_, lean_object* v_a_66_, lean_object* v_a_67_, lean_object* v_a_68_, lean_object* v_a_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(v_p_61_, v_q_62_, v_a_63_, v_a_64_, v_a_65_, v_a_66_, v_a_67_, v_a_68_);
lean_dec(v_a_68_);
lean_dec_ref(v_a_67_);
lean_dec(v_a_66_);
lean_dec_ref(v_a_65_);
lean_dec(v_a_64_);
lean_dec_ref(v_a_63_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f(lean_object* v_e_80_){
_start:
{
lean_object* v___x_81_; uint8_t v___x_82_; 
v___x_81_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__2));
v___x_82_ = l_Lean_Expr_isConstOf(v_e_80_, v___x_81_);
if (v___x_82_ == 0)
{
lean_object* v___x_83_; uint8_t v___x_84_; 
v___x_83_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___closed__4));
v___x_84_ = l_Lean_Expr_isConstOf(v_e_80_, v___x_83_);
if (v___x_84_ == 0)
{
lean_object* v___x_85_; 
v___x_85_ = lean_box(0);
return v___x_85_;
}
else
{
lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_86_ = lean_box(v___x_82_);
v___x_87_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_87_, 0, v___x_86_);
return v___x_87_;
}
}
else
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = lean_box(v___x_82_);
v___x_89_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_89_, 0, v___x_88_);
return v___x_89_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f___boxed(lean_object* v_e_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f(v_e_90_);
lean_dec_ref(v_e_90_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___redArg(lean_object* v_declName_92_, lean_object* v_us_93_, lean_object* v___y_94_){
_start:
{
lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_96_ = l_Lean_Expr_const___override(v_declName_92_, v_us_93_);
v___x_97_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_96_, v___y_94_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___redArg___boxed(lean_object* v_declName_98_, lean_object* v_us_99_, lean_object* v___y_100_, lean_object* v___y_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___redArg(v_declName_98_, v_us_99_, v___y_100_);
lean_dec(v___y_100_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0(lean_object* v_declName_103_, lean_object* v_us_104_, lean_object* v___y_105_, lean_object* v___y_106_, lean_object* v___y_107_, lean_object* v___y_108_, lean_object* v___y_109_, lean_object* v___y_110_){
_start:
{
lean_object* v___x_112_; 
v___x_112_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___redArg(v_declName_103_, v_us_104_, v___y_106_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___boxed(lean_object* v_declName_113_, lean_object* v_us_114_, lean_object* v___y_115_, lean_object* v___y_116_, lean_object* v___y_117_, lean_object* v___y_118_, lean_object* v___y_119_, lean_object* v___y_120_, lean_object* v___y_121_){
_start:
{
lean_object* v_res_122_; 
v_res_122_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0(v_declName_113_, v_us_114_, v___y_115_, v___y_116_, v___y_117_, v___y_118_, v___y_119_, v___y_120_);
lean_dec(v___y_120_);
lean_dec_ref(v___y_119_);
lean_dec(v___y_118_);
lean_dec_ref(v___y_117_);
lean_dec(v___y_116_);
lean_dec_ref(v___y_115_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__2(lean_object* v_f_123_, lean_object* v_a_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_, lean_object* v___y_128_, lean_object* v___y_129_, lean_object* v___y_130_){
_start:
{
lean_object* v___y_133_; lean_object* v___x_136_; uint8_t v_debug_137_; 
v___x_136_ = lean_st_ref_get(v___y_126_);
v_debug_137_ = lean_ctor_get_uint8(v___x_136_, sizeof(void*)*13);
lean_dec(v___x_136_);
if (v_debug_137_ == 0)
{
v___y_133_ = v___y_126_;
goto v___jp_132_;
}
else
{
lean_object* v___x_138_; 
v___x_138_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_f_123_, v___y_125_, v___y_126_, v___y_127_, v___y_128_, v___y_129_, v___y_130_);
if (lean_obj_tag(v___x_138_) == 0)
{
lean_object* v___x_139_; 
lean_dec_ref_known(v___x_138_, 1);
v___x_139_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_a_124_, v___y_125_, v___y_126_, v___y_127_, v___y_128_, v___y_129_, v___y_130_);
if (lean_obj_tag(v___x_139_) == 0)
{
lean_dec_ref_known(v___x_139_, 1);
v___y_133_ = v___y_126_;
goto v___jp_132_;
}
else
{
lean_object* v_a_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_147_; 
lean_dec_ref(v_a_124_);
lean_dec_ref(v_f_123_);
v_a_140_ = lean_ctor_get(v___x_139_, 0);
v_isSharedCheck_147_ = !lean_is_exclusive(v___x_139_);
if (v_isSharedCheck_147_ == 0)
{
v___x_142_ = v___x_139_;
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_a_140_);
lean_dec(v___x_139_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___x_145_; 
if (v_isShared_143_ == 0)
{
v___x_145_ = v___x_142_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v_a_140_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
}
}
else
{
lean_object* v_a_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_155_; 
lean_dec_ref(v_a_124_);
lean_dec_ref(v_f_123_);
v_a_148_ = lean_ctor_get(v___x_138_, 0);
v_isSharedCheck_155_ = !lean_is_exclusive(v___x_138_);
if (v_isSharedCheck_155_ == 0)
{
v___x_150_ = v___x_138_;
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_a_148_);
lean_dec(v___x_138_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_153_; 
if (v_isShared_151_ == 0)
{
v___x_153_ = v___x_150_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_a_148_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
return v___x_153_;
}
}
}
}
v___jp_132_:
{
lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_134_ = l_Lean_Expr_app___override(v_f_123_, v_a_124_);
v___x_135_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_134_, v___y_133_);
return v___x_135_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__2___boxed(lean_object* v_f_156_, lean_object* v_a_157_, lean_object* v___y_158_, lean_object* v___y_159_, lean_object* v___y_160_, lean_object* v___y_161_, lean_object* v___y_162_, lean_object* v___y_163_, lean_object* v___y_164_){
_start:
{
lean_object* v_res_165_; 
v_res_165_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__2(v_f_156_, v_a_157_, v___y_158_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
lean_dec(v___y_163_);
lean_dec_ref(v___y_162_);
lean_dec(v___y_161_);
lean_dec_ref(v___y_160_);
lean_dec(v___y_159_);
lean_dec_ref(v___y_158_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__1(lean_object* v_f_166_, lean_object* v_a_u2081_167_, lean_object* v_a_u2082_168_, lean_object* v___y_169_, lean_object* v___y_170_, lean_object* v___y_171_, lean_object* v___y_172_, lean_object* v___y_173_, lean_object* v___y_174_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__2(v_f_166_, v_a_u2081_167_, v___y_169_, v___y_170_, v___y_171_, v___y_172_, v___y_173_, v___y_174_);
if (lean_obj_tag(v___x_176_) == 0)
{
lean_object* v_a_177_; lean_object* v___x_178_; 
v_a_177_ = lean_ctor_get(v___x_176_, 0);
lean_inc(v_a_177_);
lean_dec_ref_known(v___x_176_, 1);
v___x_178_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__2(v_a_177_, v_a_u2082_168_, v___y_169_, v___y_170_, v___y_171_, v___y_172_, v___y_173_, v___y_174_);
return v___x_178_;
}
else
{
lean_dec_ref(v_a_u2082_168_);
return v___x_176_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__1___boxed(lean_object* v_f_179_, lean_object* v_a_u2081_180_, lean_object* v_a_u2082_181_, lean_object* v___y_182_, lean_object* v___y_183_, lean_object* v___y_184_, lean_object* v___y_185_, lean_object* v___y_186_, lean_object* v___y_187_, lean_object* v___y_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__1(v_f_179_, v_a_u2081_180_, v_a_u2082_181_, v___y_182_, v___y_183_, v___y_184_, v___y_185_, v___y_186_, v___y_187_);
lean_dec(v___y_187_);
lean_dec_ref(v___y_186_);
lean_dec(v___y_185_);
lean_dec_ref(v___y_184_);
lean_dec(v___y_183_);
lean_dec_ref(v___y_182_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1(lean_object* v_f_190_, lean_object* v_a_u2081_191_, lean_object* v_a_u2082_192_, lean_object* v_a_u2083_193_, lean_object* v___y_194_, lean_object* v___y_195_, lean_object* v___y_196_, lean_object* v___y_197_, lean_object* v___y_198_, lean_object* v___y_199_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__1(v_f_190_, v_a_u2081_191_, v_a_u2082_192_, v___y_194_, v___y_195_, v___y_196_, v___y_197_, v___y_198_, v___y_199_);
if (lean_obj_tag(v___x_201_) == 0)
{
lean_object* v_a_202_; lean_object* v___x_203_; 
v_a_202_ = lean_ctor_get(v___x_201_, 0);
lean_inc(v_a_202_);
lean_dec_ref_known(v___x_201_, 1);
v___x_203_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1_spec__2(v_a_202_, v_a_u2083_193_, v___y_194_, v___y_195_, v___y_196_, v___y_197_, v___y_198_, v___y_199_);
return v___x_203_;
}
else
{
lean_dec_ref(v_a_u2083_193_);
return v___x_201_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1___boxed(lean_object* v_f_204_, lean_object* v_a_u2081_205_, lean_object* v_a_u2082_206_, lean_object* v_a_u2083_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_, lean_object* v___y_211_, lean_object* v___y_212_, lean_object* v___y_213_, lean_object* v___y_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1(v_f_204_, v_a_u2081_205_, v_a_u2082_206_, v_a_u2083_207_, v___y_208_, v___y_209_, v___y_210_, v___y_211_, v___y_212_, v___y_213_);
lean_dec(v___y_213_);
lean_dec_ref(v___y_212_);
lean_dec(v___y_211_);
lean_dec_ref(v___y_210_);
lean_dec(v___y_209_);
lean_dec_ref(v___y_208_);
return v_res_215_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__2(void){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_219_ = lean_unsigned_to_nat(1u);
v___x_220_ = l_Lean_Level_ofNat(v___x_219_);
return v___x_220_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3(void){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_221_ = lean_box(0);
v___x_222_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__2, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__2_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__2);
v___x_223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
lean_ctor_set(v___x_223_, 1, v___x_221_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(lean_object* v_a_226_, lean_object* v_b_227_, lean_object* v_a_228_, lean_object* v_a_229_, lean_object* v_a_230_, lean_object* v_a_231_, lean_object* v_a_232_, lean_object* v_a_233_){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_235_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__1));
v___x_236_ = lean_box(0);
v___x_237_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3);
v___x_238_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___redArg(v___x_235_, v___x_237_, v_a_229_);
if (lean_obj_tag(v___x_238_) == 0)
{
lean_object* v_a_239_; lean_object* v___x_240_; lean_object* v___x_241_; 
v_a_239_ = lean_ctor_get(v___x_238_, 0);
lean_inc(v_a_239_);
lean_dec_ref_known(v___x_238_, 1);
v___x_240_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__4));
v___x_241_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__0___redArg(v___x_240_, v___x_236_, v_a_229_);
if (lean_obj_tag(v___x_241_) == 0)
{
lean_object* v_a_242_; lean_object* v___x_243_; 
v_a_242_ = lean_ctor_get(v___x_241_, 0);
lean_inc(v_a_242_);
lean_dec_ref_known(v___x_241_, 1);
v___x_243_ = l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00__private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS_spec__1(v_a_239_, v_a_242_, v_a_226_, v_b_227_, v_a_228_, v_a_229_, v_a_230_, v_a_231_, v_a_232_, v_a_233_);
return v___x_243_;
}
else
{
lean_dec(v_a_239_);
lean_dec_ref(v_b_227_);
lean_dec_ref(v_a_226_);
return v___x_241_;
}
}
else
{
lean_dec_ref(v_b_227_);
lean_dec_ref(v_a_226_);
return v___x_238_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___boxed(lean_object* v_a_244_, lean_object* v_b_245_, lean_object* v_a_246_, lean_object* v_a_247_, lean_object* v_a_248_, lean_object* v_a_249_, lean_object* v_a_250_, lean_object* v_a_251_, lean_object* v_a_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_a_244_, v_b_245_, v_a_246_, v_a_247_, v_a_248_, v_a_249_, v_a_250_, v_a_251_);
lean_dec(v_a_251_);
lean_dec_ref(v_a_250_);
lean_dec(v_a_249_);
lean_dec_ref(v_a_248_);
lean_dec(v_a_247_);
lean_dec_ref(v_a_246_);
return v_res_253_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(lean_object* v_a_254_, uint8_t v_b_255_, lean_object* v_a_256_, lean_object* v_a_257_, lean_object* v_a_258_, lean_object* v_a_259_, lean_object* v_a_260_, lean_object* v_a_261_){
_start:
{
if (v_b_255_ == 0)
{
lean_object* v___x_263_; 
v___x_263_ = l_Lean_Meta_Sym_getBoolFalseExpr___redArg(v_a_256_);
if (lean_obj_tag(v___x_263_) == 0)
{
lean_object* v_a_264_; lean_object* v___x_265_; 
v_a_264_ = lean_ctor_get(v___x_263_, 0);
lean_inc(v_a_264_);
lean_dec_ref_known(v___x_263_, 1);
v___x_265_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_a_254_, v_a_264_, v_a_256_, v_a_257_, v_a_258_, v_a_259_, v_a_260_, v_a_261_);
return v___x_265_;
}
else
{
lean_dec_ref(v_a_254_);
return v___x_263_;
}
}
else
{
lean_object* v___x_266_; 
v___x_266_ = l_Lean_Meta_Sym_getBoolTrueExpr___redArg(v_a_256_);
if (lean_obj_tag(v___x_266_) == 0)
{
lean_object* v_a_267_; lean_object* v___x_268_; 
v_a_267_ = lean_ctor_get(v___x_266_, 0);
lean_inc(v_a_267_);
lean_dec_ref_known(v___x_266_, 1);
v___x_268_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_a_254_, v_a_267_, v_a_256_, v_a_257_, v_a_258_, v_a_259_, v_a_260_, v_a_261_);
return v___x_268_;
}
else
{
lean_dec_ref(v_a_254_);
return v___x_266_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS___boxed(lean_object* v_a_269_, lean_object* v_b_270_, lean_object* v_a_271_, lean_object* v_a_272_, lean_object* v_a_273_, lean_object* v_a_274_, lean_object* v_a_275_, lean_object* v_a_276_, lean_object* v_a_277_){
_start:
{
uint8_t v_b_boxed_278_; lean_object* v_res_279_; 
v_b_boxed_278_ = lean_unbox(v_b_270_);
v_res_279_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_a_269_, v_b_boxed_278_, v_a_271_, v_a_272_, v_a_273_, v_a_274_, v_a_275_, v_a_276_);
lean_dec(v_a_276_);
lean_dec_ref(v_a_275_);
lean_dec(v_a_274_);
lean_dec_ref(v_a_273_);
lean_dec(v_a_272_);
lean_dec_ref(v_a_271_);
return v_res_279_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__0(void){
_start:
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v_bool_282_; 
v___x_280_ = lean_box(0);
v___x_281_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__4));
v_bool_282_ = l_Lean_mkConst(v___x_281_, v___x_280_);
return v_bool_282_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__3(void){
_start:
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_286_ = lean_box(0);
v___x_287_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__2));
v___x_288_ = l_Lean_mkConst(v___x_287_, v___x_286_);
return v___x_288_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__4(void){
_start:
{
lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; 
v___x_289_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3);
v___x_290_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__1));
v___x_291_ = l_Lean_mkConst(v___x_290_, v___x_289_);
return v___x_291_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__7(void){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_295_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3);
v___x_296_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__6));
v___x_297_ = l_Lean_mkConst(v___x_296_, v___x_295_);
return v___x_297_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm(lean_object* v_a_298_, lean_object* v_b_299_){
_start:
{
lean_object* v_bool_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v_bool_300_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__0, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__0_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__0);
v___x_301_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__3, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__3_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__3);
v___x_302_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__4, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__4_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__4);
lean_inc_ref_n(v_b_299_, 2);
lean_inc_ref_n(v_a_298_, 2);
v___x_303_ = l_Lean_mkApp3(v___x_302_, v_bool_300_, v_a_298_, v_b_299_);
v___x_304_ = l_Lean_mkApp3(v___x_302_, v_bool_300_, v_b_299_, v_a_298_);
v___x_305_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__7, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__7_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__7);
v___x_306_ = l_Lean_mkApp3(v___x_305_, v_bool_300_, v_a_298_, v_b_299_);
v___x_307_ = l_Lean_mkApp3(v___x_301_, v___x_303_, v___x_304_, v___x_306_);
return v___x_307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___lam__0(lean_object* v___x_308_, lean_object* v_lhs_309_, lean_object* v_rhs_310_, lean_object* v_h_311_){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_312_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__2));
v___x_313_ = l_Lean_mkConst(v___x_312_, v___x_308_);
v___x_314_ = l_Lean_mkApp3(v___x_313_, v_lhs_309_, v_rhs_310_, v_h_311_);
return v___x_314_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__23(void){
_start:
{
lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_355_ = lean_box(0);
v___x_356_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__22));
v___x_357_ = l_Lean_mkConst(v___x_356_, v___x_355_);
return v___x_357_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__32(void){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_371_ = lean_box(0);
v___x_372_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__31));
v___x_373_ = l_Lean_mkConst(v___x_372_, v___x_371_);
return v___x_373_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__35(void){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_379_ = lean_box(0);
v___x_380_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__34));
v___x_381_ = l_Lean_mkConst(v___x_380_, v___x_379_);
return v___x_381_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__38(void){
_start:
{
lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_386_ = lean_box(0);
v___x_387_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__37));
v___x_388_ = l_Lean_mkConst(v___x_387_, v___x_386_);
return v___x_388_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__41(void){
_start:
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; 
v___x_393_ = lean_box(0);
v___x_394_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__40));
v___x_395_ = l_Lean_mkConst(v___x_394_, v___x_393_);
return v___x_395_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__44(void){
_start:
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_400_ = lean_box(0);
v___x_401_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__43));
v___x_402_ = l_Lean_mkConst(v___x_401_, v___x_400_);
return v___x_402_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__47(void){
_start:
{
lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_407_ = lean_box(0);
v___x_408_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__46));
v___x_409_ = l_Lean_mkConst(v___x_408_, v___x_407_);
return v___x_409_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__50(void){
_start:
{
lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; 
v___x_413_ = lean_box(0);
v___x_414_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__49));
v___x_415_ = l_Lean_mkConst(v___x_414_, v___x_413_);
return v___x_415_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__53(void){
_start:
{
lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; 
v___x_419_ = lean_box(0);
v___x_420_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__52));
v___x_421_ = l_Lean_mkConst(v___x_420_, v___x_419_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq(lean_object* v_a_430_, lean_object* v_t_431_, lean_object* v_a_432_, lean_object* v_a_433_, lean_object* v_a_434_, lean_object* v_a_435_, lean_object* v_a_436_, lean_object* v_a_437_){
_start:
{
lean_object* v___x_439_; 
v___x_439_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f(v_t_431_);
if (lean_obj_tag(v___x_439_) == 1)
{
lean_object* v_val_440_; lean_object* v___x_442_; uint8_t v_isShared_443_; uint8_t v_isSharedCheck_1065_; 
v_val_440_ = lean_ctor_get(v___x_439_, 0);
v_isSharedCheck_1065_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_1065_ == 0)
{
v___x_442_ = v___x_439_;
v_isShared_443_ = v_isSharedCheck_1065_;
goto v_resetjp_441_;
}
else
{
lean_inc(v_val_440_);
lean_dec(v___x_439_);
v___x_442_ = lean_box(0);
v_isShared_443_ = v_isSharedCheck_1065_;
goto v_resetjp_441_;
}
v_resetjp_441_:
{
lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v_lhs_451_; lean_object* v___x_452_; 
v___x_447_ = lean_box(0);
v___x_448_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__4, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__4_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__4);
v___x_449_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__4));
v___x_450_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__0, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__0_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm___closed__0);
lean_inc_ref(v_t_431_);
lean_inc_ref(v_a_430_);
v_lhs_451_ = l_Lean_mkApp3(v___x_448_, v___x_450_, v_a_430_, v_t_431_);
v___x_452_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_a_430_, v_a_435_);
if (lean_obj_tag(v___x_452_) == 0)
{
lean_object* v_a_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_1056_; 
v_a_453_ = lean_ctor_get(v___x_452_, 0);
v_isSharedCheck_1056_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_455_ = v___x_452_;
v_isShared_456_ = v_isSharedCheck_1056_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_a_453_);
lean_dec(v___x_452_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_1056_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___x_457_; uint8_t v___x_458_; 
v___x_457_ = l_Lean_Expr_cleanupAnnotations(v_a_453_);
lean_dec(v_a_453_);
v___x_458_ = l_Lean_Expr_isApp(v___x_457_);
if (v___x_458_ == 0)
{
lean_dec_ref(v___x_457_);
lean_del_object(v___x_455_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
lean_dec_ref(v_t_431_);
goto v___jp_444_;
}
else
{
lean_object* v_arg_459_; lean_object* v___x_460_; lean_object* v___x_461_; uint8_t v___x_462_; 
v_arg_459_ = lean_ctor_get(v___x_457_, 1);
lean_inc_ref(v_arg_459_);
v___x_460_ = l_Lean_Expr_appFnCleanup___redArg(v___x_457_);
lean_dec_ref(v___x_457_);
v___x_461_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__2));
v___x_462_ = l_Lean_Expr_isConstOf(v___x_460_, v___x_461_);
if (v___x_462_ == 0)
{
uint8_t v___x_463_; 
v___x_463_ = l_Lean_Expr_isApp(v___x_460_);
if (v___x_463_ == 0)
{
lean_dec_ref(v___x_460_);
lean_dec_ref(v_arg_459_);
lean_del_object(v___x_455_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
lean_dec_ref(v_t_431_);
goto v___jp_444_;
}
else
{
lean_object* v_arg_464_; lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; 
v_arg_464_ = lean_ctor_get(v___x_460_, 1);
lean_inc_ref(v_arg_464_);
v___x_465_ = l_Lean_Expr_appFnCleanup___redArg(v___x_460_);
lean_dec_ref(v___x_460_);
v___x_466_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__5));
v___x_467_ = l_Lean_Expr_isConstOf(v___x_465_, v___x_466_);
if (v___x_467_ == 0)
{
lean_object* v___x_468_; uint8_t v___x_469_; 
v___x_468_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__7));
v___x_469_ = l_Lean_Expr_isConstOf(v___x_465_, v___x_468_);
if (v___x_469_ == 0)
{
lean_object* v___x_470_; uint8_t v___x_471_; 
v___x_470_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__9));
v___x_471_ = l_Lean_Expr_isConstOf(v___x_465_, v___x_470_);
if (v___x_471_ == 0)
{
uint8_t v___x_472_; 
v___x_472_ = l_Lean_Expr_isApp(v___x_465_);
if (v___x_472_ == 0)
{
lean_dec_ref(v___x_465_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_del_object(v___x_455_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
lean_dec_ref(v_t_431_);
goto v___jp_444_;
}
else
{
lean_object* v___x_473_; uint8_t v___x_474_; 
v___x_473_ = l_Lean_Expr_appFnCleanup___redArg(v___x_465_);
v___x_474_ = l_Lean_Expr_isApp(v___x_473_);
if (v___x_474_ == 0)
{
lean_dec_ref(v___x_473_);
lean_dec_ref(v___x_465_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_del_object(v___x_455_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
lean_dec_ref(v_t_431_);
goto v___jp_444_;
}
else
{
lean_object* v_arg_475_; lean_object* v___x_476_; lean_object* v___x_477_; uint8_t v___x_478_; 
v_arg_475_ = lean_ctor_get(v___x_465_, 1);
lean_inc_ref(v_arg_475_);
lean_dec_ref(v___x_465_);
v___x_476_ = l_Lean_Expr_appFnCleanup___redArg(v___x_473_);
v___x_477_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__11));
v___x_478_ = l_Lean_Expr_isConstOf(v___x_476_, v___x_477_);
if (v___x_478_ == 0)
{
lean_object* v_arg_479_; lean_object* v___x_480_; uint8_t v___x_481_; 
v_arg_479_ = lean_ctor_get(v___x_473_, 1);
lean_inc_ref(v_arg_479_);
lean_dec_ref(v___x_473_);
v___x_480_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__14));
v___x_481_ = l_Lean_Expr_isConstOf(v___x_476_, v___x_480_);
if (v___x_481_ == 0)
{
lean_object* v___x_482_; uint8_t v___x_483_; 
v___x_482_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__16));
v___x_483_ = l_Lean_Expr_isConstOf(v___x_476_, v___x_482_);
if (v___x_483_ == 0)
{
uint8_t v___x_484_; 
lean_del_object(v___x_455_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
v___x_484_ = l_Lean_Expr_isApp(v___x_476_);
if (v___x_484_ == 0)
{
lean_dec_ref(v_arg_479_);
lean_dec_ref(v___x_476_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
goto v___jp_444_;
}
else
{
lean_object* v___x_485_; lean_object* v___x_486_; uint8_t v___x_487_; 
v___x_485_ = l_Lean_Expr_appFnCleanup___redArg(v___x_476_);
lean_dec_ref(v___x_476_);
v___x_486_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__18));
v___x_487_ = l_Lean_Expr_isConstOf(v___x_485_, v___x_486_);
lean_dec_ref(v___x_485_);
if (v___x_487_ == 0)
{
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
goto v___jp_444_;
}
else
{
lean_object* v___x_488_; 
lean_inc_ref(v_arg_479_);
v___x_488_ = l_Lean_Meta_Sym_mkNotS(v_arg_479_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_488_) == 0)
{
lean_object* v_a_489_; lean_object* v___x_490_; 
v_a_489_ = lean_ctor_get(v___x_488_, 0);
lean_inc(v_a_489_);
lean_dec_ref_known(v___x_488_, 1);
lean_inc_ref(v_t_431_);
lean_inc_ref(v_arg_464_);
v___x_490_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_arg_464_, v_t_431_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_490_) == 0)
{
lean_object* v_a_491_; lean_object* v___x_492_; 
v_a_491_ = lean_ctor_get(v___x_490_, 0);
lean_inc(v_a_491_);
lean_dec_ref_known(v___x_490_, 1);
v___x_492_ = l_Lean_Meta_Sym_mkOrS(v_a_489_, v_a_491_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_492_) == 0)
{
lean_object* v_a_493_; lean_object* v___x_494_; 
v_a_493_ = lean_ctor_get(v___x_492_, 0);
lean_inc(v_a_493_);
lean_dec_ref_known(v___x_492_, 1);
lean_inc_ref(v_t_431_);
lean_inc_ref(v_arg_459_);
v___x_494_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_arg_459_, v_t_431_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_494_) == 0)
{
lean_object* v_a_495_; lean_object* v___x_496_; 
v_a_495_ = lean_ctor_get(v___x_494_, 0);
lean_inc(v_a_495_);
lean_dec_ref_known(v___x_494_, 1);
lean_inc_ref(v_arg_479_);
v___x_496_ = l_Lean_Meta_Sym_mkOrS(v_arg_479_, v_a_495_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_496_) == 0)
{
lean_object* v_a_497_; lean_object* v___x_498_; 
v_a_497_ = lean_ctor_get(v___x_496_, 0);
lean_inc(v_a_497_);
lean_dec_ref_known(v___x_496_, 1);
v___x_498_ = l_Lean_Meta_Sym_mkAndS(v_a_493_, v_a_497_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_498_) == 0)
{
lean_object* v_a_499_; lean_object* v___x_501_; uint8_t v_isShared_502_; uint8_t v_isSharedCheck_509_; 
v_a_499_ = lean_ctor_get(v___x_498_, 0);
v_isSharedCheck_509_ = !lean_is_exclusive(v___x_498_);
if (v_isSharedCheck_509_ == 0)
{
v___x_501_ = v___x_498_;
v_isShared_502_ = v_isSharedCheck_509_;
goto v_resetjp_500_;
}
else
{
lean_inc(v_a_499_);
lean_dec(v___x_498_);
v___x_501_ = lean_box(0);
v_isShared_502_ = v_isSharedCheck_509_;
goto v_resetjp_500_;
}
v_resetjp_500_:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_507_; 
v___x_503_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__23, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__23_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__23);
v___x_504_ = l_Lean_mkApp5(v___x_503_, v_arg_479_, v_arg_475_, v_arg_464_, v_arg_459_, v_t_431_);
v___x_505_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_505_, 0, v_a_499_);
lean_ctor_set(v___x_505_, 1, v___x_504_);
lean_ctor_set_uint8(v___x_505_, sizeof(void*)*2, v___x_483_);
lean_ctor_set_uint8(v___x_505_, sizeof(void*)*2 + 1, v___x_483_);
if (v_isShared_502_ == 0)
{
lean_ctor_set(v___x_501_, 0, v___x_505_);
v___x_507_ = v___x_501_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v___x_505_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
return v___x_507_;
}
}
}
else
{
lean_object* v_a_510_; lean_object* v___x_512_; uint8_t v_isShared_513_; uint8_t v_isSharedCheck_517_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_510_ = lean_ctor_get(v___x_498_, 0);
v_isSharedCheck_517_ = !lean_is_exclusive(v___x_498_);
if (v_isSharedCheck_517_ == 0)
{
v___x_512_ = v___x_498_;
v_isShared_513_ = v_isSharedCheck_517_;
goto v_resetjp_511_;
}
else
{
lean_inc(v_a_510_);
lean_dec(v___x_498_);
v___x_512_ = lean_box(0);
v_isShared_513_ = v_isSharedCheck_517_;
goto v_resetjp_511_;
}
v_resetjp_511_:
{
lean_object* v___x_515_; 
if (v_isShared_513_ == 0)
{
v___x_515_ = v___x_512_;
goto v_reusejp_514_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v_a_510_);
v___x_515_ = v_reuseFailAlloc_516_;
goto v_reusejp_514_;
}
v_reusejp_514_:
{
return v___x_515_;
}
}
}
}
else
{
lean_object* v_a_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_525_; 
lean_dec(v_a_493_);
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_518_ = lean_ctor_get(v___x_496_, 0);
v_isSharedCheck_525_ = !lean_is_exclusive(v___x_496_);
if (v_isSharedCheck_525_ == 0)
{
v___x_520_ = v___x_496_;
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_a_518_);
lean_dec(v___x_496_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v___x_523_; 
if (v_isShared_521_ == 0)
{
v___x_523_ = v___x_520_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v_a_518_);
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
else
{
lean_object* v_a_526_; lean_object* v___x_528_; uint8_t v_isShared_529_; uint8_t v_isSharedCheck_533_; 
lean_dec(v_a_493_);
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_526_ = lean_ctor_get(v___x_494_, 0);
v_isSharedCheck_533_ = !lean_is_exclusive(v___x_494_);
if (v_isSharedCheck_533_ == 0)
{
v___x_528_ = v___x_494_;
v_isShared_529_ = v_isSharedCheck_533_;
goto v_resetjp_527_;
}
else
{
lean_inc(v_a_526_);
lean_dec(v___x_494_);
v___x_528_ = lean_box(0);
v_isShared_529_ = v_isSharedCheck_533_;
goto v_resetjp_527_;
}
v_resetjp_527_:
{
lean_object* v___x_531_; 
if (v_isShared_529_ == 0)
{
v___x_531_ = v___x_528_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v_a_526_);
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
else
{
lean_object* v_a_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_541_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_534_ = lean_ctor_get(v___x_492_, 0);
v_isSharedCheck_541_ = !lean_is_exclusive(v___x_492_);
if (v_isSharedCheck_541_ == 0)
{
v___x_536_ = v___x_492_;
v_isShared_537_ = v_isSharedCheck_541_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_a_534_);
lean_dec(v___x_492_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_541_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v___x_539_; 
if (v_isShared_537_ == 0)
{
v___x_539_ = v___x_536_;
goto v_reusejp_538_;
}
else
{
lean_object* v_reuseFailAlloc_540_; 
v_reuseFailAlloc_540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_540_, 0, v_a_534_);
v___x_539_ = v_reuseFailAlloc_540_;
goto v_reusejp_538_;
}
v_reusejp_538_:
{
return v___x_539_;
}
}
}
}
else
{
lean_object* v_a_542_; lean_object* v___x_544_; uint8_t v_isShared_545_; uint8_t v_isSharedCheck_549_; 
lean_dec(v_a_489_);
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_542_ = lean_ctor_get(v___x_490_, 0);
v_isSharedCheck_549_ = !lean_is_exclusive(v___x_490_);
if (v_isSharedCheck_549_ == 0)
{
v___x_544_ = v___x_490_;
v_isShared_545_ = v_isSharedCheck_549_;
goto v_resetjp_543_;
}
else
{
lean_inc(v_a_542_);
lean_dec(v___x_490_);
v___x_544_ = lean_box(0);
v_isShared_545_ = v_isSharedCheck_549_;
goto v_resetjp_543_;
}
v_resetjp_543_:
{
lean_object* v___x_547_; 
if (v_isShared_545_ == 0)
{
v___x_547_ = v___x_544_;
goto v_reusejp_546_;
}
else
{
lean_object* v_reuseFailAlloc_548_; 
v_reuseFailAlloc_548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_548_, 0, v_a_542_);
v___x_547_ = v_reuseFailAlloc_548_;
goto v_reusejp_546_;
}
v_reusejp_546_:
{
return v___x_547_;
}
}
}
}
else
{
lean_object* v_a_550_; lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_557_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_550_ = lean_ctor_get(v___x_488_, 0);
v_isSharedCheck_557_ = !lean_is_exclusive(v___x_488_);
if (v_isSharedCheck_557_ == 0)
{
v___x_552_ = v___x_488_;
v_isShared_553_ = v_isSharedCheck_557_;
goto v_resetjp_551_;
}
else
{
lean_inc(v_a_550_);
lean_dec(v___x_488_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_557_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
lean_object* v___x_555_; 
if (v_isShared_553_ == 0)
{
v___x_555_ = v___x_552_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v_a_550_);
v___x_555_ = v_reuseFailAlloc_556_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
return v___x_555_;
}
}
}
}
}
}
else
{
uint8_t v___x_558_; 
lean_dec_ref(v___x_476_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_t_431_);
v___x_558_ = l_Lean_Expr_isConstOf(v_arg_479_, v___x_449_);
if (v___x_558_ == 0)
{
lean_object* v___x_559_; lean_object* v___x_561_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
v___x_559_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_559_, 0, v___x_558_);
lean_ctor_set_uint8(v___x_559_, 1, v___x_558_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 0, v___x_559_);
v___x_561_ = v___x_455_;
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
else
{
uint8_t v___x_563_; 
lean_del_object(v___x_455_);
v___x_563_ = lean_unbox(v_val_440_);
if (v___x_563_ == 0)
{
lean_object* v___x_564_; 
lean_inc_ref(v_arg_459_);
lean_inc_ref(v_arg_464_);
v___x_564_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_arg_464_, v_arg_459_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_564_) == 0)
{
lean_object* v_a_565_; lean_object* v___x_566_; lean_object* v___x_568_; 
v_a_565_ = lean_ctor_get(v___x_564_, 0);
lean_inc(v_a_565_);
lean_dec_ref_known(v___x_564_, 1);
v___x_566_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__25));
if (v_isShared_443_ == 0)
{
lean_ctor_set(v___x_442_, 0, v_arg_479_);
v___x_568_ = v___x_442_;
goto v_reusejp_567_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_arg_479_);
v___x_568_ = v_reuseFailAlloc_600_;
goto v_reusejp_567_;
}
v_reusejp_567_:
{
lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; 
v___x_569_ = lean_box(0);
v___x_570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_570_, 0, v_arg_464_);
v___x_571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_571_, 0, v_arg_459_);
v___x_572_ = lean_unsigned_to_nat(5u);
v___x_573_ = lean_mk_empty_array_with_capacity(v___x_572_);
v___x_574_ = lean_array_push(v___x_573_, v___x_568_);
v___x_575_ = lean_array_push(v___x_574_, v___x_569_);
v___x_576_ = lean_array_push(v___x_575_, v___x_569_);
v___x_577_ = lean_array_push(v___x_576_, v___x_570_);
v___x_578_ = lean_array_push(v___x_577_, v___x_571_);
v___x_579_ = l_Lean_Meta_mkAppOptM(v___x_566_, v___x_578_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_579_) == 0)
{
lean_object* v_a_580_; lean_object* v___x_582_; uint8_t v_isShared_583_; uint8_t v_isSharedCheck_591_; 
v_a_580_ = lean_ctor_get(v___x_579_, 0);
v_isSharedCheck_591_ = !lean_is_exclusive(v___x_579_);
if (v_isSharedCheck_591_ == 0)
{
v___x_582_ = v___x_579_;
v_isShared_583_ = v_isSharedCheck_591_;
goto v_resetjp_581_;
}
else
{
lean_inc(v_a_580_);
lean_dec(v___x_579_);
v___x_582_ = lean_box(0);
v_isShared_583_ = v_isSharedCheck_591_;
goto v_resetjp_581_;
}
v_resetjp_581_:
{
lean_object* v___x_584_; lean_object* v___x_585_; uint8_t v___x_586_; uint8_t v___x_587_; lean_object* v___x_589_; 
lean_inc(v_a_565_);
v___x_584_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___lam__0(v___x_447_, v_lhs_451_, v_a_565_, v_a_580_);
v___x_585_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_585_, 0, v_a_565_);
lean_ctor_set(v___x_585_, 1, v___x_584_);
v___x_586_ = lean_unbox(v_val_440_);
lean_ctor_set_uint8(v___x_585_, sizeof(void*)*2, v___x_586_);
v___x_587_ = lean_unbox(v_val_440_);
lean_dec(v_val_440_);
lean_ctor_set_uint8(v___x_585_, sizeof(void*)*2 + 1, v___x_587_);
if (v_isShared_583_ == 0)
{
lean_ctor_set(v___x_582_, 0, v___x_585_);
v___x_589_ = v___x_582_;
goto v_reusejp_588_;
}
else
{
lean_object* v_reuseFailAlloc_590_; 
v_reuseFailAlloc_590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_590_, 0, v___x_585_);
v___x_589_ = v_reuseFailAlloc_590_;
goto v_reusejp_588_;
}
v_reusejp_588_:
{
return v___x_589_;
}
}
}
else
{
lean_object* v_a_592_; lean_object* v___x_594_; uint8_t v_isShared_595_; uint8_t v_isSharedCheck_599_; 
lean_dec(v_a_565_);
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v_a_592_ = lean_ctor_get(v___x_579_, 0);
v_isSharedCheck_599_ = !lean_is_exclusive(v___x_579_);
if (v_isSharedCheck_599_ == 0)
{
v___x_594_ = v___x_579_;
v_isShared_595_ = v_isSharedCheck_599_;
goto v_resetjp_593_;
}
else
{
lean_inc(v_a_592_);
lean_dec(v___x_579_);
v___x_594_ = lean_box(0);
v_isShared_595_ = v_isSharedCheck_599_;
goto v_resetjp_593_;
}
v_resetjp_593_:
{
lean_object* v___x_597_; 
if (v_isShared_595_ == 0)
{
v___x_597_ = v___x_594_;
goto v_reusejp_596_;
}
else
{
lean_object* v_reuseFailAlloc_598_; 
v_reuseFailAlloc_598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_598_, 0, v_a_592_);
v___x_597_ = v_reuseFailAlloc_598_;
goto v_reusejp_596_;
}
v_reusejp_596_:
{
return v___x_597_;
}
}
}
}
}
else
{
lean_object* v_a_601_; lean_object* v___x_603_; uint8_t v_isShared_604_; uint8_t v_isSharedCheck_608_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
v_a_601_ = lean_ctor_get(v___x_564_, 0);
v_isSharedCheck_608_ = !lean_is_exclusive(v___x_564_);
if (v_isSharedCheck_608_ == 0)
{
v___x_603_ = v___x_564_;
v_isShared_604_ = v_isSharedCheck_608_;
goto v_resetjp_602_;
}
else
{
lean_inc(v_a_601_);
lean_dec(v___x_564_);
v___x_603_ = lean_box(0);
v_isShared_604_ = v_isSharedCheck_608_;
goto v_resetjp_602_;
}
v_resetjp_602_:
{
lean_object* v___x_606_; 
if (v_isShared_604_ == 0)
{
v___x_606_ = v___x_603_;
goto v_reusejp_605_;
}
else
{
lean_object* v_reuseFailAlloc_607_; 
v_reuseFailAlloc_607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_607_, 0, v_a_601_);
v___x_606_ = v_reuseFailAlloc_607_;
goto v_reusejp_605_;
}
v_reusejp_605_:
{
return v___x_606_;
}
}
}
}
else
{
lean_object* v___x_609_; 
lean_dec(v_val_440_);
lean_inc_ref(v_arg_459_);
lean_inc_ref(v_arg_464_);
v___x_609_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_arg_464_, v_arg_459_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_609_) == 0)
{
lean_object* v_a_610_; lean_object* v___x_611_; 
v_a_610_ = lean_ctor_get(v___x_609_, 0);
lean_inc(v_a_610_);
lean_dec_ref_known(v___x_609_, 1);
v___x_611_ = l_Lean_Meta_Sym_mkNotS(v_a_610_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_611_) == 0)
{
lean_object* v_a_612_; lean_object* v___x_613_; lean_object* v___x_615_; 
v_a_612_ = lean_ctor_get(v___x_611_, 0);
lean_inc(v_a_612_);
lean_dec_ref_known(v___x_611_, 1);
v___x_613_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__27));
if (v_isShared_443_ == 0)
{
lean_ctor_set(v___x_442_, 0, v_arg_479_);
v___x_615_ = v___x_442_;
goto v_reusejp_614_;
}
else
{
lean_object* v_reuseFailAlloc_645_; 
v_reuseFailAlloc_645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_645_, 0, v_arg_479_);
v___x_615_ = v_reuseFailAlloc_645_;
goto v_reusejp_614_;
}
v_reusejp_614_:
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_616_ = lean_box(0);
v___x_617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_617_, 0, v_arg_464_);
v___x_618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_618_, 0, v_arg_459_);
v___x_619_ = lean_unsigned_to_nat(5u);
v___x_620_ = lean_mk_empty_array_with_capacity(v___x_619_);
v___x_621_ = lean_array_push(v___x_620_, v___x_615_);
v___x_622_ = lean_array_push(v___x_621_, v___x_616_);
v___x_623_ = lean_array_push(v___x_622_, v___x_616_);
v___x_624_ = lean_array_push(v___x_623_, v___x_617_);
v___x_625_ = lean_array_push(v___x_624_, v___x_618_);
v___x_626_ = l_Lean_Meta_mkAppOptM(v___x_613_, v___x_625_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_626_) == 0)
{
lean_object* v_a_627_; lean_object* v___x_629_; uint8_t v_isShared_630_; uint8_t v_isSharedCheck_636_; 
v_a_627_ = lean_ctor_get(v___x_626_, 0);
v_isSharedCheck_636_ = !lean_is_exclusive(v___x_626_);
if (v_isSharedCheck_636_ == 0)
{
v___x_629_ = v___x_626_;
v_isShared_630_ = v_isSharedCheck_636_;
goto v_resetjp_628_;
}
else
{
lean_inc(v_a_627_);
lean_dec(v___x_626_);
v___x_629_ = lean_box(0);
v_isShared_630_ = v_isSharedCheck_636_;
goto v_resetjp_628_;
}
v_resetjp_628_:
{
lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_634_; 
lean_inc(v_a_612_);
v___x_631_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___lam__0(v___x_447_, v_lhs_451_, v_a_612_, v_a_627_);
v___x_632_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_632_, 0, v_a_612_);
lean_ctor_set(v___x_632_, 1, v___x_631_);
lean_ctor_set_uint8(v___x_632_, sizeof(void*)*2, v___x_481_);
lean_ctor_set_uint8(v___x_632_, sizeof(void*)*2 + 1, v___x_481_);
if (v_isShared_630_ == 0)
{
lean_ctor_set(v___x_629_, 0, v___x_632_);
v___x_634_ = v___x_629_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_635_; 
v_reuseFailAlloc_635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_635_, 0, v___x_632_);
v___x_634_ = v_reuseFailAlloc_635_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
return v___x_634_;
}
}
}
else
{
lean_object* v_a_637_; lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_644_; 
lean_dec(v_a_612_);
lean_dec_ref(v_lhs_451_);
v_a_637_ = lean_ctor_get(v___x_626_, 0);
v_isSharedCheck_644_ = !lean_is_exclusive(v___x_626_);
if (v_isSharedCheck_644_ == 0)
{
v___x_639_ = v___x_626_;
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
else
{
lean_inc(v_a_637_);
lean_dec(v___x_626_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_642_; 
if (v_isShared_640_ == 0)
{
v___x_642_ = v___x_639_;
goto v_reusejp_641_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v_a_637_);
v___x_642_ = v_reuseFailAlloc_643_;
goto v_reusejp_641_;
}
v_reusejp_641_:
{
return v___x_642_;
}
}
}
}
}
else
{
lean_object* v_a_646_; lean_object* v___x_648_; uint8_t v_isShared_649_; uint8_t v_isSharedCheck_653_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
v_a_646_ = lean_ctor_get(v___x_611_, 0);
v_isSharedCheck_653_ = !lean_is_exclusive(v___x_611_);
if (v_isSharedCheck_653_ == 0)
{
v___x_648_ = v___x_611_;
v_isShared_649_ = v_isSharedCheck_653_;
goto v_resetjp_647_;
}
else
{
lean_inc(v_a_646_);
lean_dec(v___x_611_);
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
v_reuseFailAlloc_652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_652_, 0, v_a_646_);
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
lean_object* v_a_654_; lean_object* v___x_656_; uint8_t v_isShared_657_; uint8_t v_isSharedCheck_661_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
v_a_654_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_661_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_661_ == 0)
{
v___x_656_ = v___x_609_;
v_isShared_657_ = v_isSharedCheck_661_;
goto v_resetjp_655_;
}
else
{
lean_inc(v_a_654_);
lean_dec(v___x_609_);
v___x_656_ = lean_box(0);
v_isShared_657_ = v_isSharedCheck_661_;
goto v_resetjp_655_;
}
v_resetjp_655_:
{
lean_object* v___x_659_; 
if (v_isShared_657_ == 0)
{
v___x_659_ = v___x_656_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v_a_654_);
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
}
}
else
{
uint8_t v___x_662_; 
lean_dec_ref(v___x_476_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_t_431_);
v___x_662_ = l_Lean_Expr_isConstOf(v_arg_479_, v___x_449_);
if (v___x_662_ == 0)
{
lean_object* v___x_663_; lean_object* v___x_665_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
v___x_663_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_663_, 0, v___x_662_);
lean_ctor_set_uint8(v___x_663_, 1, v___x_662_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 0, v___x_663_);
v___x_665_ = v___x_455_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v___x_663_);
v___x_665_ = v_reuseFailAlloc_666_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
return v___x_665_;
}
}
else
{
uint8_t v___x_667_; 
lean_del_object(v___x_455_);
v___x_667_ = lean_unbox(v_val_440_);
if (v___x_667_ == 0)
{
lean_object* v___x_668_; 
lean_inc_ref(v_arg_459_);
lean_inc_ref(v_arg_464_);
v___x_668_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_arg_464_, v_arg_459_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_668_) == 0)
{
lean_object* v_a_669_; lean_object* v___x_670_; 
v_a_669_ = lean_ctor_get(v___x_668_, 0);
lean_inc(v_a_669_);
lean_dec_ref_known(v___x_668_, 1);
v___x_670_ = l_Lean_Meta_Sym_mkNotS(v_a_669_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_670_) == 0)
{
lean_object* v_a_671_; lean_object* v___x_672_; lean_object* v___x_674_; 
v_a_671_ = lean_ctor_get(v___x_670_, 0);
lean_inc(v_a_671_);
lean_dec_ref_known(v___x_670_, 1);
v___x_672_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__29));
if (v_isShared_443_ == 0)
{
lean_ctor_set(v___x_442_, 0, v_arg_479_);
v___x_674_ = v___x_442_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_706_; 
v_reuseFailAlloc_706_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_706_, 0, v_arg_479_);
v___x_674_ = v_reuseFailAlloc_706_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; 
v___x_675_ = lean_box(0);
v___x_676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_676_, 0, v_arg_464_);
v___x_677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_677_, 0, v_arg_459_);
v___x_678_ = lean_unsigned_to_nat(5u);
v___x_679_ = lean_mk_empty_array_with_capacity(v___x_678_);
v___x_680_ = lean_array_push(v___x_679_, v___x_674_);
v___x_681_ = lean_array_push(v___x_680_, v___x_675_);
v___x_682_ = lean_array_push(v___x_681_, v___x_675_);
v___x_683_ = lean_array_push(v___x_682_, v___x_676_);
v___x_684_ = lean_array_push(v___x_683_, v___x_677_);
v___x_685_ = l_Lean_Meta_mkAppOptM(v___x_672_, v___x_684_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_685_) == 0)
{
lean_object* v_a_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_697_; 
v_a_686_ = lean_ctor_get(v___x_685_, 0);
v_isSharedCheck_697_ = !lean_is_exclusive(v___x_685_);
if (v_isSharedCheck_697_ == 0)
{
v___x_688_ = v___x_685_;
v_isShared_689_ = v_isSharedCheck_697_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_a_686_);
lean_dec(v___x_685_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_697_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v___x_690_; lean_object* v___x_691_; uint8_t v___x_692_; uint8_t v___x_693_; lean_object* v___x_695_; 
lean_inc(v_a_671_);
v___x_690_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___lam__0(v___x_447_, v_lhs_451_, v_a_671_, v_a_686_);
v___x_691_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_691_, 0, v_a_671_);
lean_ctor_set(v___x_691_, 1, v___x_690_);
v___x_692_ = lean_unbox(v_val_440_);
lean_ctor_set_uint8(v___x_691_, sizeof(void*)*2, v___x_692_);
v___x_693_ = lean_unbox(v_val_440_);
lean_dec(v_val_440_);
lean_ctor_set_uint8(v___x_691_, sizeof(void*)*2 + 1, v___x_693_);
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 0, v___x_691_);
v___x_695_ = v___x_688_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v___x_691_);
v___x_695_ = v_reuseFailAlloc_696_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
return v___x_695_;
}
}
}
else
{
lean_object* v_a_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_705_; 
lean_dec(v_a_671_);
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v_a_698_ = lean_ctor_get(v___x_685_, 0);
v_isSharedCheck_705_ = !lean_is_exclusive(v___x_685_);
if (v_isSharedCheck_705_ == 0)
{
v___x_700_ = v___x_685_;
v_isShared_701_ = v_isSharedCheck_705_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_a_698_);
lean_dec(v___x_685_);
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
v_reuseFailAlloc_704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v_a_698_);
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
else
{
lean_object* v_a_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_714_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
v_a_707_ = lean_ctor_get(v___x_670_, 0);
v_isSharedCheck_714_ = !lean_is_exclusive(v___x_670_);
if (v_isSharedCheck_714_ == 0)
{
v___x_709_ = v___x_670_;
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_a_707_);
lean_dec(v___x_670_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_712_; 
if (v_isShared_710_ == 0)
{
v___x_712_ = v___x_709_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v_a_707_);
v___x_712_ = v_reuseFailAlloc_713_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
return v___x_712_;
}
}
}
}
else
{
lean_object* v_a_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_722_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
v_a_715_ = lean_ctor_get(v___x_668_, 0);
v_isSharedCheck_722_ = !lean_is_exclusive(v___x_668_);
if (v_isSharedCheck_722_ == 0)
{
v___x_717_ = v___x_668_;
v_isShared_718_ = v_isSharedCheck_722_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_a_715_);
lean_dec(v___x_668_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_722_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v___x_720_; 
if (v_isShared_718_ == 0)
{
v___x_720_ = v___x_717_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_721_; 
v_reuseFailAlloc_721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_721_, 0, v_a_715_);
v___x_720_ = v_reuseFailAlloc_721_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
return v___x_720_;
}
}
}
}
else
{
lean_object* v___x_723_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
lean_inc_ref(v_arg_459_);
lean_inc_ref(v_arg_464_);
v___x_723_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_arg_464_, v_arg_459_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_723_) == 0)
{
lean_object* v_a_724_; lean_object* v___x_726_; uint8_t v_isShared_727_; uint8_t v_isSharedCheck_734_; 
v_a_724_ = lean_ctor_get(v___x_723_, 0);
v_isSharedCheck_734_ = !lean_is_exclusive(v___x_723_);
if (v_isSharedCheck_734_ == 0)
{
v___x_726_ = v___x_723_;
v_isShared_727_ = v_isSharedCheck_734_;
goto v_resetjp_725_;
}
else
{
lean_inc(v_a_724_);
lean_dec(v___x_723_);
v___x_726_ = lean_box(0);
v_isShared_727_ = v_isSharedCheck_734_;
goto v_resetjp_725_;
}
v_resetjp_725_:
{
lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_732_; 
v___x_728_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__32, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__32_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__32);
v___x_729_ = l_Lean_mkAppB(v___x_728_, v_arg_464_, v_arg_459_);
v___x_730_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_730_, 0, v_a_724_);
lean_ctor_set(v___x_730_, 1, v___x_729_);
lean_ctor_set_uint8(v___x_730_, sizeof(void*)*2, v___x_478_);
lean_ctor_set_uint8(v___x_730_, sizeof(void*)*2 + 1, v___x_478_);
if (v_isShared_727_ == 0)
{
lean_ctor_set(v___x_726_, 0, v___x_730_);
v___x_732_ = v___x_726_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v___x_730_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
return v___x_732_;
}
}
}
else
{
lean_object* v_a_735_; lean_object* v___x_737_; uint8_t v_isShared_738_; uint8_t v_isSharedCheck_742_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
v_a_735_ = lean_ctor_get(v___x_723_, 0);
v_isSharedCheck_742_ = !lean_is_exclusive(v___x_723_);
if (v_isSharedCheck_742_ == 0)
{
v___x_737_ = v___x_723_;
v_isShared_738_ = v_isSharedCheck_742_;
goto v_resetjp_736_;
}
else
{
lean_inc(v_a_735_);
lean_dec(v___x_723_);
v___x_737_ = lean_box(0);
v_isShared_738_ = v_isSharedCheck_742_;
goto v_resetjp_736_;
}
v_resetjp_736_:
{
lean_object* v___x_740_; 
if (v_isShared_738_ == 0)
{
v___x_740_ = v___x_737_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_741_; 
v_reuseFailAlloc_741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_741_, 0, v_a_735_);
v___x_740_ = v_reuseFailAlloc_741_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
return v___x_740_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_743_; 
lean_dec_ref(v___x_476_);
lean_dec_ref(v___x_473_);
lean_del_object(v___x_455_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
lean_inc_ref(v_arg_475_);
v___x_743_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_475_, v___x_471_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_743_) == 0)
{
lean_object* v_a_744_; lean_object* v___x_745_; 
v_a_744_ = lean_ctor_get(v___x_743_, 0);
lean_inc(v_a_744_);
lean_dec_ref_known(v___x_743_, 1);
lean_inc_ref(v_t_431_);
lean_inc_ref(v_arg_464_);
v___x_745_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_arg_464_, v_t_431_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_745_) == 0)
{
lean_object* v_a_746_; lean_object* v___x_747_; 
v_a_746_ = lean_ctor_get(v___x_745_, 0);
lean_inc(v_a_746_);
lean_dec_ref_known(v___x_745_, 1);
v___x_747_ = l_Lean_Meta_Sym_mkOrS(v_a_744_, v_a_746_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_747_) == 0)
{
lean_object* v_a_748_; lean_object* v___x_749_; 
v_a_748_ = lean_ctor_get(v___x_747_, 0);
lean_inc(v_a_748_);
lean_dec_ref_known(v___x_747_, 1);
lean_inc_ref(v_arg_475_);
v___x_749_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_475_, v___x_478_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_749_) == 0)
{
lean_object* v_a_750_; lean_object* v___x_751_; 
v_a_750_ = lean_ctor_get(v___x_749_, 0);
lean_inc(v_a_750_);
lean_dec_ref_known(v___x_749_, 1);
lean_inc_ref(v_t_431_);
lean_inc_ref(v_arg_459_);
v___x_751_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_arg_459_, v_t_431_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_751_) == 0)
{
lean_object* v_a_752_; lean_object* v___x_753_; 
v_a_752_ = lean_ctor_get(v___x_751_, 0);
lean_inc(v_a_752_);
lean_dec_ref_known(v___x_751_, 1);
v___x_753_ = l_Lean_Meta_Sym_mkOrS(v_a_750_, v_a_752_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_753_) == 0)
{
lean_object* v_a_754_; lean_object* v___x_755_; 
v_a_754_ = lean_ctor_get(v___x_753_, 0);
lean_inc(v_a_754_);
lean_dec_ref_known(v___x_753_, 1);
v___x_755_ = l_Lean_Meta_Sym_mkAndS(v_a_748_, v_a_754_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_755_) == 0)
{
lean_object* v_a_756_; lean_object* v___x_758_; uint8_t v_isShared_759_; uint8_t v_isSharedCheck_766_; 
v_a_756_ = lean_ctor_get(v___x_755_, 0);
v_isSharedCheck_766_ = !lean_is_exclusive(v___x_755_);
if (v_isSharedCheck_766_ == 0)
{
v___x_758_ = v___x_755_;
v_isShared_759_ = v_isSharedCheck_766_;
goto v_resetjp_757_;
}
else
{
lean_inc(v_a_756_);
lean_dec(v___x_755_);
v___x_758_ = lean_box(0);
v_isShared_759_ = v_isSharedCheck_766_;
goto v_resetjp_757_;
}
v_resetjp_757_:
{
lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_764_; 
v___x_760_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__35, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__35_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__35);
v___x_761_ = l_Lean_mkApp4(v___x_760_, v_arg_475_, v_arg_464_, v_arg_459_, v_t_431_);
v___x_762_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_762_, 0, v_a_756_);
lean_ctor_set(v___x_762_, 1, v___x_761_);
lean_ctor_set_uint8(v___x_762_, sizeof(void*)*2, v___x_471_);
lean_ctor_set_uint8(v___x_762_, sizeof(void*)*2 + 1, v___x_471_);
if (v_isShared_759_ == 0)
{
lean_ctor_set(v___x_758_, 0, v___x_762_);
v___x_764_ = v___x_758_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v___x_762_);
v___x_764_ = v_reuseFailAlloc_765_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
return v___x_764_;
}
}
}
else
{
lean_object* v_a_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_774_; 
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_767_ = lean_ctor_get(v___x_755_, 0);
v_isSharedCheck_774_ = !lean_is_exclusive(v___x_755_);
if (v_isSharedCheck_774_ == 0)
{
v___x_769_ = v___x_755_;
v_isShared_770_ = v_isSharedCheck_774_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_a_767_);
lean_dec(v___x_755_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_774_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v___x_772_; 
if (v_isShared_770_ == 0)
{
v___x_772_ = v___x_769_;
goto v_reusejp_771_;
}
else
{
lean_object* v_reuseFailAlloc_773_; 
v_reuseFailAlloc_773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_773_, 0, v_a_767_);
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
else
{
lean_object* v_a_775_; lean_object* v___x_777_; uint8_t v_isShared_778_; uint8_t v_isSharedCheck_782_; 
lean_dec(v_a_748_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_775_ = lean_ctor_get(v___x_753_, 0);
v_isSharedCheck_782_ = !lean_is_exclusive(v___x_753_);
if (v_isSharedCheck_782_ == 0)
{
v___x_777_ = v___x_753_;
v_isShared_778_ = v_isSharedCheck_782_;
goto v_resetjp_776_;
}
else
{
lean_inc(v_a_775_);
lean_dec(v___x_753_);
v___x_777_ = lean_box(0);
v_isShared_778_ = v_isSharedCheck_782_;
goto v_resetjp_776_;
}
v_resetjp_776_:
{
lean_object* v___x_780_; 
if (v_isShared_778_ == 0)
{
v___x_780_ = v___x_777_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v_a_775_);
v___x_780_ = v_reuseFailAlloc_781_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
return v___x_780_;
}
}
}
}
else
{
lean_object* v_a_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_790_; 
lean_dec(v_a_750_);
lean_dec(v_a_748_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_783_ = lean_ctor_get(v___x_751_, 0);
v_isSharedCheck_790_ = !lean_is_exclusive(v___x_751_);
if (v_isSharedCheck_790_ == 0)
{
v___x_785_ = v___x_751_;
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_a_783_);
lean_dec(v___x_751_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_788_; 
if (v_isShared_786_ == 0)
{
v___x_788_ = v___x_785_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_789_; 
v_reuseFailAlloc_789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_789_, 0, v_a_783_);
v___x_788_ = v_reuseFailAlloc_789_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
return v___x_788_;
}
}
}
}
else
{
lean_object* v_a_791_; lean_object* v___x_793_; uint8_t v_isShared_794_; uint8_t v_isSharedCheck_798_; 
lean_dec(v_a_748_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_791_ = lean_ctor_get(v___x_749_, 0);
v_isSharedCheck_798_ = !lean_is_exclusive(v___x_749_);
if (v_isSharedCheck_798_ == 0)
{
v___x_793_ = v___x_749_;
v_isShared_794_ = v_isSharedCheck_798_;
goto v_resetjp_792_;
}
else
{
lean_inc(v_a_791_);
lean_dec(v___x_749_);
v___x_793_ = lean_box(0);
v_isShared_794_ = v_isSharedCheck_798_;
goto v_resetjp_792_;
}
v_resetjp_792_:
{
lean_object* v___x_796_; 
if (v_isShared_794_ == 0)
{
v___x_796_ = v___x_793_;
goto v_reusejp_795_;
}
else
{
lean_object* v_reuseFailAlloc_797_; 
v_reuseFailAlloc_797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_797_, 0, v_a_791_);
v___x_796_ = v_reuseFailAlloc_797_;
goto v_reusejp_795_;
}
v_reusejp_795_:
{
return v___x_796_;
}
}
}
}
else
{
lean_object* v_a_799_; lean_object* v___x_801_; uint8_t v_isShared_802_; uint8_t v_isSharedCheck_806_; 
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_799_ = lean_ctor_get(v___x_747_, 0);
v_isSharedCheck_806_ = !lean_is_exclusive(v___x_747_);
if (v_isSharedCheck_806_ == 0)
{
v___x_801_ = v___x_747_;
v_isShared_802_ = v_isSharedCheck_806_;
goto v_resetjp_800_;
}
else
{
lean_inc(v_a_799_);
lean_dec(v___x_747_);
v___x_801_ = lean_box(0);
v_isShared_802_ = v_isSharedCheck_806_;
goto v_resetjp_800_;
}
v_resetjp_800_:
{
lean_object* v___x_804_; 
if (v_isShared_802_ == 0)
{
v___x_804_ = v___x_801_;
goto v_reusejp_803_;
}
else
{
lean_object* v_reuseFailAlloc_805_; 
v_reuseFailAlloc_805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_805_, 0, v_a_799_);
v___x_804_ = v_reuseFailAlloc_805_;
goto v_reusejp_803_;
}
v_reusejp_803_:
{
return v___x_804_;
}
}
}
}
else
{
lean_object* v_a_807_; lean_object* v___x_809_; uint8_t v_isShared_810_; uint8_t v_isSharedCheck_814_; 
lean_dec(v_a_744_);
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_807_ = lean_ctor_get(v___x_745_, 0);
v_isSharedCheck_814_ = !lean_is_exclusive(v___x_745_);
if (v_isSharedCheck_814_ == 0)
{
v___x_809_ = v___x_745_;
v_isShared_810_ = v_isSharedCheck_814_;
goto v_resetjp_808_;
}
else
{
lean_inc(v_a_807_);
lean_dec(v___x_745_);
v___x_809_ = lean_box(0);
v_isShared_810_ = v_isSharedCheck_814_;
goto v_resetjp_808_;
}
v_resetjp_808_:
{
lean_object* v___x_812_; 
if (v_isShared_810_ == 0)
{
v___x_812_ = v___x_809_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v_a_807_);
v___x_812_ = v_reuseFailAlloc_813_;
goto v_reusejp_811_;
}
v_reusejp_811_:
{
return v___x_812_;
}
}
}
}
else
{
lean_object* v_a_815_; lean_object* v___x_817_; uint8_t v_isShared_818_; uint8_t v_isSharedCheck_822_; 
lean_dec_ref(v_arg_475_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_t_431_);
v_a_815_ = lean_ctor_get(v___x_743_, 0);
v_isSharedCheck_822_ = !lean_is_exclusive(v___x_743_);
if (v_isSharedCheck_822_ == 0)
{
v___x_817_ = v___x_743_;
v_isShared_818_ = v_isSharedCheck_822_;
goto v_resetjp_816_;
}
else
{
lean_inc(v_a_815_);
lean_dec(v___x_743_);
v___x_817_ = lean_box(0);
v_isShared_818_ = v_isSharedCheck_822_;
goto v_resetjp_816_;
}
v_resetjp_816_:
{
lean_object* v___x_820_; 
if (v_isShared_818_ == 0)
{
v___x_820_ = v___x_817_;
goto v_reusejp_819_;
}
else
{
lean_object* v_reuseFailAlloc_821_; 
v_reuseFailAlloc_821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v_a_815_);
v___x_820_ = v_reuseFailAlloc_821_;
goto v_reusejp_819_;
}
v_reusejp_819_:
{
return v___x_820_;
}
}
}
}
}
}
}
else
{
uint8_t v___x_823_; 
lean_dec_ref(v___x_465_);
lean_del_object(v___x_455_);
lean_del_object(v___x_442_);
lean_dec_ref(v_t_431_);
v___x_823_ = lean_unbox(v_val_440_);
if (v___x_823_ == 0)
{
uint8_t v___x_824_; lean_object* v___x_825_; 
v___x_824_ = lean_unbox(v_val_440_);
lean_inc_ref(v_arg_464_);
v___x_825_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_464_, v___x_824_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_825_) == 0)
{
lean_object* v_a_826_; uint8_t v___x_827_; lean_object* v___x_828_; 
v_a_826_ = lean_ctor_get(v___x_825_, 0);
lean_inc(v_a_826_);
lean_dec_ref_known(v___x_825_, 1);
v___x_827_ = lean_unbox(v_val_440_);
lean_inc_ref(v_arg_459_);
v___x_828_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_459_, v___x_827_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_828_) == 0)
{
lean_object* v_a_829_; lean_object* v___x_830_; 
v_a_829_ = lean_ctor_get(v___x_828_, 0);
lean_inc(v_a_829_);
lean_dec_ref_known(v___x_828_, 1);
v___x_830_ = l_Lean_Meta_Sym_mkOrS(v_a_826_, v_a_829_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_830_) == 0)
{
lean_object* v_a_831_; lean_object* v___x_833_; uint8_t v_isShared_834_; uint8_t v_isSharedCheck_844_; 
v_a_831_ = lean_ctor_get(v___x_830_, 0);
v_isSharedCheck_844_ = !lean_is_exclusive(v___x_830_);
if (v_isSharedCheck_844_ == 0)
{
v___x_833_ = v___x_830_;
v_isShared_834_ = v_isSharedCheck_844_;
goto v_resetjp_832_;
}
else
{
lean_inc(v_a_831_);
lean_dec(v___x_830_);
v___x_833_ = lean_box(0);
v_isShared_834_ = v_isSharedCheck_844_;
goto v_resetjp_832_;
}
v_resetjp_832_:
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; uint8_t v___x_839_; uint8_t v___x_840_; lean_object* v___x_842_; 
v___x_835_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__38, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__38_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__38);
v___x_836_ = l_Lean_mkAppB(v___x_835_, v_arg_464_, v_arg_459_);
lean_inc(v_a_831_);
v___x_837_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___lam__0(v___x_447_, v_lhs_451_, v_a_831_, v___x_836_);
v___x_838_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_838_, 0, v_a_831_);
lean_ctor_set(v___x_838_, 1, v___x_837_);
v___x_839_ = lean_unbox(v_val_440_);
lean_ctor_set_uint8(v___x_838_, sizeof(void*)*2, v___x_839_);
v___x_840_ = lean_unbox(v_val_440_);
lean_dec(v_val_440_);
lean_ctor_set_uint8(v___x_838_, sizeof(void*)*2 + 1, v___x_840_);
if (v_isShared_834_ == 0)
{
lean_ctor_set(v___x_833_, 0, v___x_838_);
v___x_842_ = v___x_833_;
goto v_reusejp_841_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v___x_838_);
v___x_842_ = v_reuseFailAlloc_843_;
goto v_reusejp_841_;
}
v_reusejp_841_:
{
return v___x_842_;
}
}
}
else
{
lean_object* v_a_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_852_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v_a_845_ = lean_ctor_get(v___x_830_, 0);
v_isSharedCheck_852_ = !lean_is_exclusive(v___x_830_);
if (v_isSharedCheck_852_ == 0)
{
v___x_847_ = v___x_830_;
v_isShared_848_ = v_isSharedCheck_852_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_a_845_);
lean_dec(v___x_830_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_852_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
lean_object* v___x_850_; 
if (v_isShared_848_ == 0)
{
v___x_850_ = v___x_847_;
goto v_reusejp_849_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v_a_845_);
v___x_850_ = v_reuseFailAlloc_851_;
goto v_reusejp_849_;
}
v_reusejp_849_:
{
return v___x_850_;
}
}
}
}
else
{
lean_object* v_a_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_860_; 
lean_dec(v_a_826_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v_a_853_ = lean_ctor_get(v___x_828_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_828_);
if (v_isSharedCheck_860_ == 0)
{
v___x_855_ = v___x_828_;
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_a_853_);
lean_dec(v___x_828_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v___x_858_; 
if (v_isShared_856_ == 0)
{
v___x_858_ = v___x_855_;
goto v_reusejp_857_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_a_853_);
v___x_858_ = v_reuseFailAlloc_859_;
goto v_reusejp_857_;
}
v_reusejp_857_:
{
return v___x_858_;
}
}
}
}
else
{
lean_object* v_a_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_868_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v_a_861_ = lean_ctor_get(v___x_825_, 0);
v_isSharedCheck_868_ = !lean_is_exclusive(v___x_825_);
if (v_isSharedCheck_868_ == 0)
{
v___x_863_ = v___x_825_;
v_isShared_864_ = v_isSharedCheck_868_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_a_861_);
lean_dec(v___x_825_);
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
v_reuseFailAlloc_867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v_a_861_);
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
else
{
lean_object* v___x_869_; 
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
lean_inc_ref(v_arg_464_);
v___x_869_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_464_, v___x_471_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_869_) == 0)
{
lean_object* v_a_870_; lean_object* v___x_871_; 
v_a_870_ = lean_ctor_get(v___x_869_, 0);
lean_inc(v_a_870_);
lean_dec_ref_known(v___x_869_, 1);
lean_inc_ref(v_arg_459_);
v___x_871_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_459_, v___x_471_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_871_) == 0)
{
lean_object* v_a_872_; lean_object* v___x_873_; 
v_a_872_ = lean_ctor_get(v___x_871_, 0);
lean_inc(v_a_872_);
lean_dec_ref_known(v___x_871_, 1);
v___x_873_ = l_Lean_Meta_Sym_mkAndS(v_a_870_, v_a_872_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_873_) == 0)
{
lean_object* v_a_874_; lean_object* v___x_876_; uint8_t v_isShared_877_; uint8_t v_isSharedCheck_884_; 
v_a_874_ = lean_ctor_get(v___x_873_, 0);
v_isSharedCheck_884_ = !lean_is_exclusive(v___x_873_);
if (v_isSharedCheck_884_ == 0)
{
v___x_876_ = v___x_873_;
v_isShared_877_ = v_isSharedCheck_884_;
goto v_resetjp_875_;
}
else
{
lean_inc(v_a_874_);
lean_dec(v___x_873_);
v___x_876_ = lean_box(0);
v_isShared_877_ = v_isSharedCheck_884_;
goto v_resetjp_875_;
}
v_resetjp_875_:
{
lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_882_; 
v___x_878_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__41, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__41_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__41);
v___x_879_ = l_Lean_mkAppB(v___x_878_, v_arg_464_, v_arg_459_);
v___x_880_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_880_, 0, v_a_874_);
lean_ctor_set(v___x_880_, 1, v___x_879_);
lean_ctor_set_uint8(v___x_880_, sizeof(void*)*2, v___x_469_);
lean_ctor_set_uint8(v___x_880_, sizeof(void*)*2 + 1, v___x_469_);
if (v_isShared_877_ == 0)
{
lean_ctor_set(v___x_876_, 0, v___x_880_);
v___x_882_ = v___x_876_;
goto v_reusejp_881_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v___x_880_);
v___x_882_ = v_reuseFailAlloc_883_;
goto v_reusejp_881_;
}
v_reusejp_881_:
{
return v___x_882_;
}
}
}
else
{
lean_object* v_a_885_; lean_object* v___x_887_; uint8_t v_isShared_888_; uint8_t v_isSharedCheck_892_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
v_a_885_ = lean_ctor_get(v___x_873_, 0);
v_isSharedCheck_892_ = !lean_is_exclusive(v___x_873_);
if (v_isSharedCheck_892_ == 0)
{
v___x_887_ = v___x_873_;
v_isShared_888_ = v_isSharedCheck_892_;
goto v_resetjp_886_;
}
else
{
lean_inc(v_a_885_);
lean_dec(v___x_873_);
v___x_887_ = lean_box(0);
v_isShared_888_ = v_isSharedCheck_892_;
goto v_resetjp_886_;
}
v_resetjp_886_:
{
lean_object* v___x_890_; 
if (v_isShared_888_ == 0)
{
v___x_890_ = v___x_887_;
goto v_reusejp_889_;
}
else
{
lean_object* v_reuseFailAlloc_891_; 
v_reuseFailAlloc_891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_891_, 0, v_a_885_);
v___x_890_ = v_reuseFailAlloc_891_;
goto v_reusejp_889_;
}
v_reusejp_889_:
{
return v___x_890_;
}
}
}
}
else
{
lean_object* v_a_893_; lean_object* v___x_895_; uint8_t v_isShared_896_; uint8_t v_isSharedCheck_900_; 
lean_dec(v_a_870_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
v_a_893_ = lean_ctor_get(v___x_871_, 0);
v_isSharedCheck_900_ = !lean_is_exclusive(v___x_871_);
if (v_isSharedCheck_900_ == 0)
{
v___x_895_ = v___x_871_;
v_isShared_896_ = v_isSharedCheck_900_;
goto v_resetjp_894_;
}
else
{
lean_inc(v_a_893_);
lean_dec(v___x_871_);
v___x_895_ = lean_box(0);
v_isShared_896_ = v_isSharedCheck_900_;
goto v_resetjp_894_;
}
v_resetjp_894_:
{
lean_object* v___x_898_; 
if (v_isShared_896_ == 0)
{
v___x_898_ = v___x_895_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v_a_893_);
v___x_898_ = v_reuseFailAlloc_899_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
return v___x_898_;
}
}
}
}
else
{
lean_object* v_a_901_; lean_object* v___x_903_; uint8_t v_isShared_904_; uint8_t v_isSharedCheck_908_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
v_a_901_ = lean_ctor_get(v___x_869_, 0);
v_isSharedCheck_908_ = !lean_is_exclusive(v___x_869_);
if (v_isSharedCheck_908_ == 0)
{
v___x_903_ = v___x_869_;
v_isShared_904_ = v_isSharedCheck_908_;
goto v_resetjp_902_;
}
else
{
lean_inc(v_a_901_);
lean_dec(v___x_869_);
v___x_903_ = lean_box(0);
v_isShared_904_ = v_isSharedCheck_908_;
goto v_resetjp_902_;
}
v_resetjp_902_:
{
lean_object* v___x_906_; 
if (v_isShared_904_ == 0)
{
v___x_906_ = v___x_903_;
goto v_reusejp_905_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v_a_901_);
v___x_906_ = v_reuseFailAlloc_907_;
goto v_reusejp_905_;
}
v_reusejp_905_:
{
return v___x_906_;
}
}
}
}
}
}
else
{
uint8_t v___x_909_; 
lean_dec_ref(v___x_465_);
lean_del_object(v___x_455_);
lean_del_object(v___x_442_);
lean_dec_ref(v_t_431_);
v___x_909_ = lean_unbox(v_val_440_);
if (v___x_909_ == 0)
{
uint8_t v___x_910_; lean_object* v___x_911_; 
v___x_910_ = lean_unbox(v_val_440_);
lean_inc_ref(v_arg_464_);
v___x_911_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_464_, v___x_910_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_911_) == 0)
{
lean_object* v_a_912_; uint8_t v___x_913_; lean_object* v___x_914_; 
v_a_912_ = lean_ctor_get(v___x_911_, 0);
lean_inc(v_a_912_);
lean_dec_ref_known(v___x_911_, 1);
v___x_913_ = lean_unbox(v_val_440_);
lean_inc_ref(v_arg_459_);
v___x_914_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_459_, v___x_913_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_914_) == 0)
{
lean_object* v_a_915_; lean_object* v___x_916_; 
v_a_915_ = lean_ctor_get(v___x_914_, 0);
lean_inc(v_a_915_);
lean_dec_ref_known(v___x_914_, 1);
v___x_916_ = l_Lean_Meta_Sym_mkAndS(v_a_912_, v_a_915_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_916_) == 0)
{
lean_object* v_a_917_; lean_object* v___x_919_; uint8_t v_isShared_920_; uint8_t v_isSharedCheck_930_; 
v_a_917_ = lean_ctor_get(v___x_916_, 0);
v_isSharedCheck_930_ = !lean_is_exclusive(v___x_916_);
if (v_isSharedCheck_930_ == 0)
{
v___x_919_ = v___x_916_;
v_isShared_920_ = v_isSharedCheck_930_;
goto v_resetjp_918_;
}
else
{
lean_inc(v_a_917_);
lean_dec(v___x_916_);
v___x_919_ = lean_box(0);
v_isShared_920_ = v_isSharedCheck_930_;
goto v_resetjp_918_;
}
v_resetjp_918_:
{
lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; uint8_t v___x_925_; uint8_t v___x_926_; lean_object* v___x_928_; 
v___x_921_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__44, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__44_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__44);
v___x_922_ = l_Lean_mkAppB(v___x_921_, v_arg_464_, v_arg_459_);
lean_inc(v_a_917_);
v___x_923_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___lam__0(v___x_447_, v_lhs_451_, v_a_917_, v___x_922_);
v___x_924_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_924_, 0, v_a_917_);
lean_ctor_set(v___x_924_, 1, v___x_923_);
v___x_925_ = lean_unbox(v_val_440_);
lean_ctor_set_uint8(v___x_924_, sizeof(void*)*2, v___x_925_);
v___x_926_ = lean_unbox(v_val_440_);
lean_dec(v_val_440_);
lean_ctor_set_uint8(v___x_924_, sizeof(void*)*2 + 1, v___x_926_);
if (v_isShared_920_ == 0)
{
lean_ctor_set(v___x_919_, 0, v___x_924_);
v___x_928_ = v___x_919_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v___x_924_);
v___x_928_ = v_reuseFailAlloc_929_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
return v___x_928_;
}
}
}
else
{
lean_object* v_a_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_938_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v_a_931_ = lean_ctor_get(v___x_916_, 0);
v_isSharedCheck_938_ = !lean_is_exclusive(v___x_916_);
if (v_isSharedCheck_938_ == 0)
{
v___x_933_ = v___x_916_;
v_isShared_934_ = v_isSharedCheck_938_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_a_931_);
lean_dec(v___x_916_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_938_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v___x_936_; 
if (v_isShared_934_ == 0)
{
v___x_936_ = v___x_933_;
goto v_reusejp_935_;
}
else
{
lean_object* v_reuseFailAlloc_937_; 
v_reuseFailAlloc_937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_937_, 0, v_a_931_);
v___x_936_ = v_reuseFailAlloc_937_;
goto v_reusejp_935_;
}
v_reusejp_935_:
{
return v___x_936_;
}
}
}
}
else
{
lean_object* v_a_939_; lean_object* v___x_941_; uint8_t v_isShared_942_; uint8_t v_isSharedCheck_946_; 
lean_dec(v_a_912_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v_a_939_ = lean_ctor_get(v___x_914_, 0);
v_isSharedCheck_946_ = !lean_is_exclusive(v___x_914_);
if (v_isSharedCheck_946_ == 0)
{
v___x_941_ = v___x_914_;
v_isShared_942_ = v_isSharedCheck_946_;
goto v_resetjp_940_;
}
else
{
lean_inc(v_a_939_);
lean_dec(v___x_914_);
v___x_941_ = lean_box(0);
v_isShared_942_ = v_isSharedCheck_946_;
goto v_resetjp_940_;
}
v_resetjp_940_:
{
lean_object* v___x_944_; 
if (v_isShared_942_ == 0)
{
v___x_944_ = v___x_941_;
goto v_reusejp_943_;
}
else
{
lean_object* v_reuseFailAlloc_945_; 
v_reuseFailAlloc_945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_945_, 0, v_a_939_);
v___x_944_ = v_reuseFailAlloc_945_;
goto v_reusejp_943_;
}
v_reusejp_943_:
{
return v___x_944_;
}
}
}
}
else
{
lean_object* v_a_947_; lean_object* v___x_949_; uint8_t v_isShared_950_; uint8_t v_isSharedCheck_954_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v_a_947_ = lean_ctor_get(v___x_911_, 0);
v_isSharedCheck_954_ = !lean_is_exclusive(v___x_911_);
if (v_isSharedCheck_954_ == 0)
{
v___x_949_ = v___x_911_;
v_isShared_950_ = v_isSharedCheck_954_;
goto v_resetjp_948_;
}
else
{
lean_inc(v_a_947_);
lean_dec(v___x_911_);
v___x_949_ = lean_box(0);
v_isShared_950_ = v_isSharedCheck_954_;
goto v_resetjp_948_;
}
v_resetjp_948_:
{
lean_object* v___x_952_; 
if (v_isShared_950_ == 0)
{
v___x_952_ = v___x_949_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v_a_947_);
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
else
{
lean_object* v___x_955_; 
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
lean_inc_ref(v_arg_464_);
v___x_955_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_464_, v___x_469_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_955_) == 0)
{
lean_object* v_a_956_; lean_object* v___x_957_; 
v_a_956_ = lean_ctor_get(v___x_955_, 0);
lean_inc(v_a_956_);
lean_dec_ref_known(v___x_955_, 1);
lean_inc_ref(v_arg_459_);
v___x_957_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_459_, v___x_469_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_957_) == 0)
{
lean_object* v_a_958_; lean_object* v___x_959_; 
v_a_958_ = lean_ctor_get(v___x_957_, 0);
lean_inc(v_a_958_);
lean_dec_ref_known(v___x_957_, 1);
v___x_959_ = l_Lean_Meta_Sym_mkOrS(v_a_956_, v_a_958_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_959_) == 0)
{
lean_object* v_a_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_970_; 
v_a_960_ = lean_ctor_get(v___x_959_, 0);
v_isSharedCheck_970_ = !lean_is_exclusive(v___x_959_);
if (v_isSharedCheck_970_ == 0)
{
v___x_962_ = v___x_959_;
v_isShared_963_ = v_isSharedCheck_970_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_a_960_);
lean_dec(v___x_959_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_970_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_968_; 
v___x_964_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__47, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__47_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__47);
v___x_965_ = l_Lean_mkAppB(v___x_964_, v_arg_464_, v_arg_459_);
v___x_966_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_966_, 0, v_a_960_);
lean_ctor_set(v___x_966_, 1, v___x_965_);
lean_ctor_set_uint8(v___x_966_, sizeof(void*)*2, v___x_467_);
lean_ctor_set_uint8(v___x_966_, sizeof(void*)*2 + 1, v___x_467_);
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 0, v___x_966_);
v___x_968_ = v___x_962_;
goto v_reusejp_967_;
}
else
{
lean_object* v_reuseFailAlloc_969_; 
v_reuseFailAlloc_969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_969_, 0, v___x_966_);
v___x_968_ = v_reuseFailAlloc_969_;
goto v_reusejp_967_;
}
v_reusejp_967_:
{
return v___x_968_;
}
}
}
else
{
lean_object* v_a_971_; lean_object* v___x_973_; uint8_t v_isShared_974_; uint8_t v_isSharedCheck_978_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
v_a_971_ = lean_ctor_get(v___x_959_, 0);
v_isSharedCheck_978_ = !lean_is_exclusive(v___x_959_);
if (v_isSharedCheck_978_ == 0)
{
v___x_973_ = v___x_959_;
v_isShared_974_ = v_isSharedCheck_978_;
goto v_resetjp_972_;
}
else
{
lean_inc(v_a_971_);
lean_dec(v___x_959_);
v___x_973_ = lean_box(0);
v_isShared_974_ = v_isSharedCheck_978_;
goto v_resetjp_972_;
}
v_resetjp_972_:
{
lean_object* v___x_976_; 
if (v_isShared_974_ == 0)
{
v___x_976_ = v___x_973_;
goto v_reusejp_975_;
}
else
{
lean_object* v_reuseFailAlloc_977_; 
v_reuseFailAlloc_977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_977_, 0, v_a_971_);
v___x_976_ = v_reuseFailAlloc_977_;
goto v_reusejp_975_;
}
v_reusejp_975_:
{
return v___x_976_;
}
}
}
}
else
{
lean_object* v_a_979_; lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_986_; 
lean_dec(v_a_956_);
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
v_a_979_ = lean_ctor_get(v___x_957_, 0);
v_isSharedCheck_986_ = !lean_is_exclusive(v___x_957_);
if (v_isSharedCheck_986_ == 0)
{
v___x_981_ = v___x_957_;
v_isShared_982_ = v_isSharedCheck_986_;
goto v_resetjp_980_;
}
else
{
lean_inc(v_a_979_);
lean_dec(v___x_957_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_986_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v___x_984_; 
if (v_isShared_982_ == 0)
{
v___x_984_ = v___x_981_;
goto v_reusejp_983_;
}
else
{
lean_object* v_reuseFailAlloc_985_; 
v_reuseFailAlloc_985_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_985_, 0, v_a_979_);
v___x_984_ = v_reuseFailAlloc_985_;
goto v_reusejp_983_;
}
v_reusejp_983_:
{
return v___x_984_;
}
}
}
}
else
{
lean_object* v_a_987_; lean_object* v___x_989_; uint8_t v_isShared_990_; uint8_t v_isSharedCheck_994_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
v_a_987_ = lean_ctor_get(v___x_955_, 0);
v_isSharedCheck_994_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_994_ == 0)
{
v___x_989_ = v___x_955_;
v_isShared_990_ = v_isSharedCheck_994_;
goto v_resetjp_988_;
}
else
{
lean_inc(v_a_987_);
lean_dec(v___x_955_);
v___x_989_ = lean_box(0);
v_isShared_990_ = v_isSharedCheck_994_;
goto v_resetjp_988_;
}
v_resetjp_988_:
{
lean_object* v___x_992_; 
if (v_isShared_990_ == 0)
{
v___x_992_ = v___x_989_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v_a_987_);
v___x_992_ = v_reuseFailAlloc_993_;
goto v_reusejp_991_;
}
v_reusejp_991_:
{
return v___x_992_;
}
}
}
}
}
}
else
{
uint8_t v___x_995_; 
lean_dec_ref(v___x_465_);
lean_del_object(v___x_442_);
lean_dec_ref(v_t_431_);
v___x_995_ = lean_unbox(v_val_440_);
if (v___x_995_ == 0)
{
lean_object* v___x_996_; 
lean_del_object(v___x_455_);
lean_inc_ref(v_arg_464_);
v___x_996_ = l_Lean_Meta_Sym_mkNotS(v_arg_464_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_996_) == 0)
{
lean_object* v_a_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1010_; 
v_a_997_ = lean_ctor_get(v___x_996_, 0);
v_isSharedCheck_1010_ = !lean_is_exclusive(v___x_996_);
if (v_isSharedCheck_1010_ == 0)
{
v___x_999_ = v___x_996_;
v_isShared_1000_ = v_isSharedCheck_1010_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_a_997_);
lean_dec(v___x_996_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1010_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; uint8_t v___x_1005_; uint8_t v___x_1006_; lean_object* v___x_1008_; 
v___x_1001_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__50, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__50_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__50);
v___x_1002_ = l_Lean_mkAppB(v___x_1001_, v_arg_464_, v_arg_459_);
lean_inc(v_a_997_);
v___x_1003_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___lam__0(v___x_447_, v_lhs_451_, v_a_997_, v___x_1002_);
v___x_1004_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1004_, 0, v_a_997_);
lean_ctor_set(v___x_1004_, 1, v___x_1003_);
v___x_1005_ = lean_unbox(v_val_440_);
lean_ctor_set_uint8(v___x_1004_, sizeof(void*)*2, v___x_1005_);
v___x_1006_ = lean_unbox(v_val_440_);
lean_dec(v_val_440_);
lean_ctor_set_uint8(v___x_1004_, sizeof(void*)*2 + 1, v___x_1006_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set(v___x_999_, 0, v___x_1004_);
v___x_1008_ = v___x_999_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v___x_1004_);
v___x_1008_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
return v___x_1008_;
}
}
}
else
{
lean_object* v_a_1011_; lean_object* v___x_1013_; uint8_t v_isShared_1014_; uint8_t v_isSharedCheck_1018_; 
lean_dec_ref(v_arg_464_);
lean_dec_ref(v_arg_459_);
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v_a_1011_ = lean_ctor_get(v___x_996_, 0);
v_isSharedCheck_1018_ = !lean_is_exclusive(v___x_996_);
if (v_isSharedCheck_1018_ == 0)
{
v___x_1013_ = v___x_996_;
v_isShared_1014_ = v_isSharedCheck_1018_;
goto v_resetjp_1012_;
}
else
{
lean_inc(v_a_1011_);
lean_dec(v___x_996_);
v___x_1013_ = lean_box(0);
v_isShared_1014_ = v_isSharedCheck_1018_;
goto v_resetjp_1012_;
}
v_resetjp_1012_:
{
lean_object* v___x_1016_; 
if (v_isShared_1014_ == 0)
{
v___x_1016_ = v___x_1013_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v_a_1011_);
v___x_1016_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
return v___x_1016_;
}
}
}
}
else
{
lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1023_; 
lean_dec_ref(v_lhs_451_);
lean_dec(v_val_440_);
v___x_1019_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__53, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__53_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__53);
lean_inc_ref(v_arg_464_);
v___x_1020_ = l_Lean_mkAppB(v___x_1019_, v_arg_464_, v_arg_459_);
v___x_1021_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1021_, 0, v_arg_464_);
lean_ctor_set(v___x_1021_, 1, v___x_1020_);
lean_ctor_set_uint8(v___x_1021_, sizeof(void*)*2, v___x_462_);
lean_ctor_set_uint8(v___x_1021_, sizeof(void*)*2 + 1, v___x_462_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 0, v___x_1021_);
v___x_1023_ = v___x_455_;
goto v_reusejp_1022_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v___x_1021_);
v___x_1023_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1022_;
}
v_reusejp_1022_:
{
return v___x_1023_;
}
}
}
}
}
else
{
lean_object* v___y_1026_; uint8_t v___y_1027_; lean_object* v___y_1050_; uint8_t v___x_1053_; 
lean_dec_ref(v___x_460_);
lean_del_object(v___x_455_);
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec_ref(v_t_431_);
v___x_1053_ = lean_unbox(v_val_440_);
if (v___x_1053_ == 0)
{
lean_object* v___x_1054_; 
v___x_1054_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__55));
v___y_1050_ = v___x_1054_;
goto v___jp_1049_;
}
else
{
lean_object* v___x_1055_; 
v___x_1055_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__57));
v___y_1050_ = v___x_1055_;
goto v___jp_1049_;
}
v___jp_1025_:
{
lean_object* v___x_1028_; 
lean_inc_ref(v_arg_459_);
v___x_1028_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_459_, v___y_1027_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_1028_) == 0)
{
lean_object* v_a_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1040_; 
v_a_1029_ = lean_ctor_get(v___x_1028_, 0);
v_isSharedCheck_1040_ = !lean_is_exclusive(v___x_1028_);
if (v_isSharedCheck_1040_ == 0)
{
v___x_1031_ = v___x_1028_;
v_isShared_1032_ = v_isSharedCheck_1040_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_a_1029_);
lean_dec(v___x_1028_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1040_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; uint8_t v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1038_; 
lean_inc(v___y_1026_);
v___x_1033_ = l_Lean_mkConst(v___y_1026_, v___x_447_);
v___x_1034_ = l_Lean_Expr_app___override(v___x_1033_, v_arg_459_);
v___x_1035_ = 0;
v___x_1036_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1036_, 0, v_a_1029_);
lean_ctor_set(v___x_1036_, 1, v___x_1034_);
lean_ctor_set_uint8(v___x_1036_, sizeof(void*)*2, v___x_1035_);
lean_ctor_set_uint8(v___x_1036_, sizeof(void*)*2 + 1, v___x_1035_);
if (v_isShared_1032_ == 0)
{
lean_ctor_set(v___x_1031_, 0, v___x_1036_);
v___x_1038_ = v___x_1031_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v___x_1036_);
v___x_1038_ = v_reuseFailAlloc_1039_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
return v___x_1038_;
}
}
}
else
{
lean_object* v_a_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1048_; 
lean_dec_ref(v_arg_459_);
v_a_1041_ = lean_ctor_get(v___x_1028_, 0);
v_isSharedCheck_1048_ = !lean_is_exclusive(v___x_1028_);
if (v_isSharedCheck_1048_ == 0)
{
v___x_1043_ = v___x_1028_;
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_a_1041_);
lean_dec(v___x_1028_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v___x_1046_; 
if (v_isShared_1044_ == 0)
{
v___x_1046_ = v___x_1043_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v_a_1041_);
v___x_1046_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
return v___x_1046_;
}
}
}
}
v___jp_1049_:
{
uint8_t v___x_1051_; 
v___x_1051_ = lean_unbox(v_val_440_);
lean_dec(v_val_440_);
if (v___x_1051_ == 0)
{
v___y_1026_ = v___y_1050_;
v___y_1027_ = v___x_462_;
goto v___jp_1025_;
}
else
{
uint8_t v___x_1052_; 
v___x_1052_ = 0;
v___y_1026_ = v___y_1050_;
v___y_1027_ = v___x_1052_;
goto v___jp_1025_;
}
}
}
}
}
}
else
{
lean_object* v_a_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1064_; 
lean_dec_ref(v_lhs_451_);
lean_del_object(v___x_442_);
lean_dec(v_val_440_);
lean_dec_ref(v_t_431_);
v_a_1057_ = lean_ctor_get(v___x_452_, 0);
v_isSharedCheck_1064_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_1064_ == 0)
{
v___x_1059_ = v___x_452_;
v_isShared_1060_ = v_isSharedCheck_1064_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_a_1057_);
lean_dec(v___x_452_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1064_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
lean_object* v___x_1062_; 
if (v_isShared_1060_ == 0)
{
v___x_1062_ = v___x_1059_;
goto v_reusejp_1061_;
}
else
{
lean_object* v_reuseFailAlloc_1063_; 
v_reuseFailAlloc_1063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1063_, 0, v_a_1057_);
v___x_1062_ = v_reuseFailAlloc_1063_;
goto v_reusejp_1061_;
}
v_reusejp_1061_:
{
return v___x_1062_;
}
}
}
v___jp_444_:
{
lean_object* v___x_445_; lean_object* v___x_446_; 
v___x_445_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__0));
v___x_446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_446_, 0, v___x_445_);
return v___x_446_;
}
}
}
else
{
lean_object* v___x_1066_; 
lean_dec(v___x_439_);
v___x_1066_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f(v_a_430_);
if (lean_obj_tag(v___x_1066_) == 0)
{
lean_object* v___x_1067_; lean_object* v___x_1068_; 
lean_dec_ref(v_t_431_);
lean_dec_ref(v_a_430_);
v___x_1067_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__0));
v___x_1068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1068_, 0, v___x_1067_);
return v___x_1068_;
}
else
{
lean_object* v___x_1069_; 
lean_dec_ref_known(v___x_1066_, 1);
lean_inc_ref(v_a_430_);
lean_inc_ref(v_t_431_);
v___x_1069_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_t_431_, v_a_430_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_1069_) == 0)
{
lean_object* v_a_1070_; lean_object* v___x_1072_; uint8_t v_isShared_1073_; uint8_t v_isSharedCheck_1080_; 
v_a_1070_ = lean_ctor_get(v___x_1069_, 0);
v_isSharedCheck_1080_ = !lean_is_exclusive(v___x_1069_);
if (v_isSharedCheck_1080_ == 0)
{
v___x_1072_ = v___x_1069_;
v_isShared_1073_ = v_isSharedCheck_1080_;
goto v_resetjp_1071_;
}
else
{
lean_inc(v_a_1070_);
lean_dec(v___x_1069_);
v___x_1072_ = lean_box(0);
v_isShared_1073_ = v_isSharedCheck_1080_;
goto v_resetjp_1071_;
}
v_resetjp_1071_:
{
lean_object* v___x_1074_; uint8_t v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1078_; 
v___x_1074_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm(v_a_430_, v_t_431_);
v___x_1075_ = 0;
v___x_1076_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1076_, 0, v_a_1070_);
lean_ctor_set(v___x_1076_, 1, v___x_1074_);
lean_ctor_set_uint8(v___x_1076_, sizeof(void*)*2, v___x_1075_);
lean_ctor_set_uint8(v___x_1076_, sizeof(void*)*2 + 1, v___x_1075_);
if (v_isShared_1073_ == 0)
{
lean_ctor_set(v___x_1072_, 0, v___x_1076_);
v___x_1078_ = v___x_1072_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v___x_1076_);
v___x_1078_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
return v___x_1078_;
}
}
}
else
{
lean_object* v_a_1081_; lean_object* v___x_1083_; uint8_t v_isShared_1084_; uint8_t v_isSharedCheck_1088_; 
lean_dec_ref(v_t_431_);
lean_dec_ref(v_a_430_);
v_a_1081_ = lean_ctor_get(v___x_1069_, 0);
v_isSharedCheck_1088_ = !lean_is_exclusive(v___x_1069_);
if (v_isSharedCheck_1088_ == 0)
{
v___x_1083_ = v___x_1069_;
v_isShared_1084_ = v_isSharedCheck_1088_;
goto v_resetjp_1082_;
}
else
{
lean_inc(v_a_1081_);
lean_dec(v___x_1069_);
v___x_1083_ = lean_box(0);
v_isShared_1084_ = v_isSharedCheck_1088_;
goto v_resetjp_1082_;
}
v_resetjp_1082_:
{
lean_object* v___x_1086_; 
if (v_isShared_1084_ == 0)
{
v___x_1086_ = v___x_1083_;
goto v_reusejp_1085_;
}
else
{
lean_object* v_reuseFailAlloc_1087_; 
v_reuseFailAlloc_1087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1087_, 0, v_a_1081_);
v___x_1086_ = v_reuseFailAlloc_1087_;
goto v_reusejp_1085_;
}
v_reusejp_1085_:
{
return v___x_1086_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___boxed(lean_object* v_a_1089_, lean_object* v_t_1090_, lean_object* v_a_1091_, lean_object* v_a_1092_, lean_object* v_a_1093_, lean_object* v_a_1094_, lean_object* v_a_1095_, lean_object* v_a_1096_, lean_object* v_a_1097_){
_start:
{
lean_object* v_res_1098_; 
v_res_1098_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq(v_a_1089_, v_t_1090_, v_a_1091_, v_a_1092_, v_a_1093_, v_a_1094_, v_a_1095_, v_a_1096_);
lean_dec(v_a_1096_);
lean_dec_ref(v_a_1095_);
lean_dec(v_a_1094_);
lean_dec_ref(v_a_1093_);
lean_dec(v_a_1092_);
lean_dec_ref(v_a_1091_);
return v_res_1098_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0___redArg(lean_object* v_x_1099_, uint8_t v_bi_1100_, lean_object* v_t_1101_, lean_object* v_b_1102_, lean_object* v___y_1103_, lean_object* v___y_1104_, lean_object* v___y_1105_, lean_object* v___y_1106_, lean_object* v___y_1107_, lean_object* v___y_1108_){
_start:
{
lean_object* v___y_1111_; lean_object* v___x_1114_; uint8_t v_debug_1115_; 
v___x_1114_ = lean_st_ref_get(v___y_1104_);
v_debug_1115_ = lean_ctor_get_uint8(v___x_1114_, sizeof(void*)*13);
lean_dec(v___x_1114_);
if (v_debug_1115_ == 0)
{
v___y_1111_ = v___y_1104_;
goto v___jp_1110_;
}
else
{
lean_object* v___x_1116_; 
v___x_1116_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_t_1101_, v___y_1103_, v___y_1104_, v___y_1105_, v___y_1106_, v___y_1107_, v___y_1108_);
if (lean_obj_tag(v___x_1116_) == 0)
{
lean_object* v___x_1117_; 
lean_dec_ref_known(v___x_1116_, 1);
v___x_1117_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_b_1102_, v___y_1103_, v___y_1104_, v___y_1105_, v___y_1106_, v___y_1107_, v___y_1108_);
if (lean_obj_tag(v___x_1117_) == 0)
{
lean_dec_ref_known(v___x_1117_, 1);
v___y_1111_ = v___y_1104_;
goto v___jp_1110_;
}
else
{
lean_object* v_a_1118_; lean_object* v___x_1120_; uint8_t v_isShared_1121_; uint8_t v_isSharedCheck_1125_; 
lean_dec_ref(v_b_1102_);
lean_dec_ref(v_t_1101_);
lean_dec(v_x_1099_);
v_a_1118_ = lean_ctor_get(v___x_1117_, 0);
v_isSharedCheck_1125_ = !lean_is_exclusive(v___x_1117_);
if (v_isSharedCheck_1125_ == 0)
{
v___x_1120_ = v___x_1117_;
v_isShared_1121_ = v_isSharedCheck_1125_;
goto v_resetjp_1119_;
}
else
{
lean_inc(v_a_1118_);
lean_dec(v___x_1117_);
v___x_1120_ = lean_box(0);
v_isShared_1121_ = v_isSharedCheck_1125_;
goto v_resetjp_1119_;
}
v_resetjp_1119_:
{
lean_object* v___x_1123_; 
if (v_isShared_1121_ == 0)
{
v___x_1123_ = v___x_1120_;
goto v_reusejp_1122_;
}
else
{
lean_object* v_reuseFailAlloc_1124_; 
v_reuseFailAlloc_1124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1124_, 0, v_a_1118_);
v___x_1123_ = v_reuseFailAlloc_1124_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
return v___x_1123_;
}
}
}
}
else
{
lean_object* v_a_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1133_; 
lean_dec_ref(v_b_1102_);
lean_dec_ref(v_t_1101_);
lean_dec(v_x_1099_);
v_a_1126_ = lean_ctor_get(v___x_1116_, 0);
v_isSharedCheck_1133_ = !lean_is_exclusive(v___x_1116_);
if (v_isSharedCheck_1133_ == 0)
{
v___x_1128_ = v___x_1116_;
v_isShared_1129_ = v_isSharedCheck_1133_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_a_1126_);
lean_dec(v___x_1116_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1133_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v___x_1131_; 
if (v_isShared_1129_ == 0)
{
v___x_1131_ = v___x_1128_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1132_; 
v_reuseFailAlloc_1132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1132_, 0, v_a_1126_);
v___x_1131_ = v_reuseFailAlloc_1132_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
return v___x_1131_;
}
}
}
}
v___jp_1110_:
{
lean_object* v___x_1112_; lean_object* v___x_1113_; 
v___x_1112_ = l_Lean_Expr_lam___override(v_x_1099_, v_t_1101_, v_b_1102_, v_bi_1100_);
v___x_1113_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_1112_, v___y_1111_);
return v___x_1113_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0___redArg___boxed(lean_object* v_x_1134_, lean_object* v_bi_1135_, lean_object* v_t_1136_, lean_object* v_b_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_, lean_object* v___y_1143_, lean_object* v___y_1144_){
_start:
{
uint8_t v_bi_boxed_1145_; lean_object* v_res_1146_; 
v_bi_boxed_1145_ = lean_unbox(v_bi_1135_);
v_res_1146_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0___redArg(v_x_1134_, v_bi_boxed_1145_, v_t_1136_, v_b_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_, v___y_1142_, v___y_1143_);
lean_dec(v___y_1143_);
lean_dec_ref(v___y_1142_);
lean_dec(v___y_1141_);
lean_dec_ref(v___y_1140_);
lean_dec(v___y_1139_);
lean_dec_ref(v___y_1138_);
return v_res_1146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0(lean_object* v_x_1147_, uint8_t v_bi_1148_, lean_object* v_t_1149_, lean_object* v_b_1150_, lean_object* v___y_1151_, lean_object* v___y_1152_, lean_object* v___y_1153_, lean_object* v___y_1154_, lean_object* v___y_1155_, lean_object* v___y_1156_, lean_object* v___y_1157_, lean_object* v___y_1158_, lean_object* v___y_1159_){
_start:
{
lean_object* v___x_1161_; 
v___x_1161_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0___redArg(v_x_1147_, v_bi_1148_, v_t_1149_, v_b_1150_, v___y_1154_, v___y_1155_, v___y_1156_, v___y_1157_, v___y_1158_, v___y_1159_);
return v___x_1161_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0___boxed(lean_object* v_x_1162_, lean_object* v_bi_1163_, lean_object* v_t_1164_, lean_object* v_b_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_, lean_object* v___y_1174_, lean_object* v___y_1175_){
_start:
{
uint8_t v_bi_boxed_1176_; lean_object* v_res_1177_; 
v_bi_boxed_1176_ = lean_unbox(v_bi_1163_);
v_res_1177_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0(v_x_1162_, v_bi_boxed_1176_, v_t_1164_, v_b_1165_, v___y_1166_, v___y_1167_, v___y_1168_, v___y_1169_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_, v___y_1174_);
lean_dec(v___y_1174_);
lean_dec_ref(v___y_1173_);
lean_dec(v___y_1172_);
lean_dec_ref(v___y_1171_);
lean_dec(v___y_1170_);
lean_dec_ref(v___y_1169_);
lean_dec(v___y_1168_);
lean_dec_ref(v___y_1167_);
lean_dec(v___y_1166_);
return v_res_1177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___redArg(lean_object* v_declName_1178_, lean_object* v_us_1179_, lean_object* v___y_1180_){
_start:
{
lean_object* v___x_1182_; lean_object* v___x_1183_; 
v___x_1182_ = l_Lean_Expr_const___override(v_declName_1178_, v_us_1179_);
v___x_1183_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_1182_, v___y_1180_);
return v___x_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___redArg___boxed(lean_object* v_declName_1184_, lean_object* v_us_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___redArg(v_declName_1184_, v_us_1185_, v___y_1186_);
lean_dec(v___y_1186_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1(lean_object* v_declName_1189_, lean_object* v_us_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_, lean_object* v___y_1195_, lean_object* v___y_1196_, lean_object* v___y_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_){
_start:
{
lean_object* v___x_1201_; 
v___x_1201_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___redArg(v_declName_1189_, v_us_1190_, v___y_1195_);
return v___x_1201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___boxed(lean_object* v_declName_1202_, lean_object* v_us_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_){
_start:
{
lean_object* v_res_1214_; 
v_res_1214_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1(v_declName_1202_, v_us_1203_, v___y_1204_, v___y_1205_, v___y_1206_, v___y_1207_, v___y_1208_, v___y_1209_, v___y_1210_, v___y_1211_, v___y_1212_);
lean_dec(v___y_1212_);
lean_dec_ref(v___y_1211_);
lean_dec(v___y_1210_);
lean_dec_ref(v___y_1209_);
lean_dec(v___y_1208_);
lean_dec_ref(v___y_1207_);
lean_dec(v___y_1206_);
lean_dec_ref(v___y_1205_);
lean_dec(v___y_1204_);
return v_res_1214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3___redArg(lean_object* v_idx_1215_, lean_object* v___y_1216_){
_start:
{
lean_object* v___x_1218_; lean_object* v___x_1219_; 
v___x_1218_ = l_Lean_Expr_bvar___override(v_idx_1215_);
v___x_1219_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_1218_, v___y_1216_);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3___redArg___boxed(lean_object* v_idx_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_){
_start:
{
lean_object* v_res_1223_; 
v_res_1223_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3___redArg(v_idx_1220_, v___y_1221_);
lean_dec(v___y_1221_);
return v_res_1223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3(lean_object* v_idx_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_){
_start:
{
lean_object* v___x_1235_; 
v___x_1235_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3___redArg(v_idx_1224_, v___y_1229_);
return v___x_1235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3___boxed(lean_object* v_idx_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_, lean_object* v___y_1241_, lean_object* v___y_1242_, lean_object* v___y_1243_, lean_object* v___y_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3(v_idx_1236_, v___y_1237_, v___y_1238_, v___y_1239_, v___y_1240_, v___y_1241_, v___y_1242_, v___y_1243_, v___y_1244_, v___y_1245_);
lean_dec(v___y_1245_);
lean_dec_ref(v___y_1244_);
lean_dec(v___y_1243_);
lean_dec_ref(v___y_1242_);
lean_dec(v___y_1241_);
lean_dec_ref(v___y_1240_);
lean_dec(v___y_1239_);
lean_dec_ref(v___y_1238_);
lean_dec(v___y_1237_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4___redArg(lean_object* v_x_1248_, uint8_t v_bi_1249_, lean_object* v_t_1250_, lean_object* v_b_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_){
_start:
{
lean_object* v___y_1260_; lean_object* v___x_1263_; uint8_t v_debug_1264_; 
v___x_1263_ = lean_st_ref_get(v___y_1253_);
v_debug_1264_ = lean_ctor_get_uint8(v___x_1263_, sizeof(void*)*13);
lean_dec(v___x_1263_);
if (v_debug_1264_ == 0)
{
v___y_1260_ = v___y_1253_;
goto v___jp_1259_;
}
else
{
lean_object* v___x_1265_; 
v___x_1265_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_t_1250_, v___y_1252_, v___y_1253_, v___y_1254_, v___y_1255_, v___y_1256_, v___y_1257_);
if (lean_obj_tag(v___x_1265_) == 0)
{
lean_object* v___x_1266_; 
lean_dec_ref_known(v___x_1265_, 1);
v___x_1266_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_b_1251_, v___y_1252_, v___y_1253_, v___y_1254_, v___y_1255_, v___y_1256_, v___y_1257_);
if (lean_obj_tag(v___x_1266_) == 0)
{
lean_dec_ref_known(v___x_1266_, 1);
v___y_1260_ = v___y_1253_;
goto v___jp_1259_;
}
else
{
lean_object* v_a_1267_; lean_object* v___x_1269_; uint8_t v_isShared_1270_; uint8_t v_isSharedCheck_1274_; 
lean_dec_ref(v_b_1251_);
lean_dec_ref(v_t_1250_);
lean_dec(v_x_1248_);
v_a_1267_ = lean_ctor_get(v___x_1266_, 0);
v_isSharedCheck_1274_ = !lean_is_exclusive(v___x_1266_);
if (v_isSharedCheck_1274_ == 0)
{
v___x_1269_ = v___x_1266_;
v_isShared_1270_ = v_isSharedCheck_1274_;
goto v_resetjp_1268_;
}
else
{
lean_inc(v_a_1267_);
lean_dec(v___x_1266_);
v___x_1269_ = lean_box(0);
v_isShared_1270_ = v_isSharedCheck_1274_;
goto v_resetjp_1268_;
}
v_resetjp_1268_:
{
lean_object* v___x_1272_; 
if (v_isShared_1270_ == 0)
{
v___x_1272_ = v___x_1269_;
goto v_reusejp_1271_;
}
else
{
lean_object* v_reuseFailAlloc_1273_; 
v_reuseFailAlloc_1273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1273_, 0, v_a_1267_);
v___x_1272_ = v_reuseFailAlloc_1273_;
goto v_reusejp_1271_;
}
v_reusejp_1271_:
{
return v___x_1272_;
}
}
}
}
else
{
lean_object* v_a_1275_; lean_object* v___x_1277_; uint8_t v_isShared_1278_; uint8_t v_isSharedCheck_1282_; 
lean_dec_ref(v_b_1251_);
lean_dec_ref(v_t_1250_);
lean_dec(v_x_1248_);
v_a_1275_ = lean_ctor_get(v___x_1265_, 0);
v_isSharedCheck_1282_ = !lean_is_exclusive(v___x_1265_);
if (v_isSharedCheck_1282_ == 0)
{
v___x_1277_ = v___x_1265_;
v_isShared_1278_ = v_isSharedCheck_1282_;
goto v_resetjp_1276_;
}
else
{
lean_inc(v_a_1275_);
lean_dec(v___x_1265_);
v___x_1277_ = lean_box(0);
v_isShared_1278_ = v_isSharedCheck_1282_;
goto v_resetjp_1276_;
}
v_resetjp_1276_:
{
lean_object* v___x_1280_; 
if (v_isShared_1278_ == 0)
{
v___x_1280_ = v___x_1277_;
goto v_reusejp_1279_;
}
else
{
lean_object* v_reuseFailAlloc_1281_; 
v_reuseFailAlloc_1281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1281_, 0, v_a_1275_);
v___x_1280_ = v_reuseFailAlloc_1281_;
goto v_reusejp_1279_;
}
v_reusejp_1279_:
{
return v___x_1280_;
}
}
}
}
v___jp_1259_:
{
lean_object* v___x_1261_; lean_object* v___x_1262_; 
v___x_1261_ = l_Lean_Expr_forallE___override(v_x_1248_, v_t_1250_, v_b_1251_, v_bi_1249_);
v___x_1262_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_1261_, v___y_1260_);
return v___x_1262_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4___redArg___boxed(lean_object* v_x_1283_, lean_object* v_bi_1284_, lean_object* v_t_1285_, lean_object* v_b_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_){
_start:
{
uint8_t v_bi_boxed_1294_; lean_object* v_res_1295_; 
v_bi_boxed_1294_ = lean_unbox(v_bi_1284_);
v_res_1295_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4___redArg(v_x_1283_, v_bi_boxed_1294_, v_t_1285_, v_b_1286_, v___y_1287_, v___y_1288_, v___y_1289_, v___y_1290_, v___y_1291_, v___y_1292_);
lean_dec(v___y_1292_);
lean_dec_ref(v___y_1291_);
lean_dec(v___y_1290_);
lean_dec_ref(v___y_1289_);
lean_dec(v___y_1288_);
lean_dec_ref(v___y_1287_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4(lean_object* v_x_1296_, uint8_t v_bi_1297_, lean_object* v_t_1298_, lean_object* v_b_1299_, lean_object* v___y_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_, lean_object* v___y_1303_, lean_object* v___y_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_){
_start:
{
lean_object* v___x_1310_; 
v___x_1310_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4___redArg(v_x_1296_, v_bi_1297_, v_t_1298_, v_b_1299_, v___y_1303_, v___y_1304_, v___y_1305_, v___y_1306_, v___y_1307_, v___y_1308_);
return v___x_1310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4___boxed(lean_object* v_x_1311_, lean_object* v_bi_1312_, lean_object* v_t_1313_, lean_object* v_b_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_){
_start:
{
uint8_t v_bi_boxed_1325_; lean_object* v_res_1326_; 
v_bi_boxed_1325_ = lean_unbox(v_bi_1312_);
v_res_1326_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4(v_x_1311_, v_bi_boxed_1325_, v_t_1313_, v_b_1314_, v___y_1315_, v___y_1316_, v___y_1317_, v___y_1318_, v___y_1319_, v___y_1320_, v___y_1321_, v___y_1322_, v___y_1323_);
lean_dec(v___y_1323_);
lean_dec_ref(v___y_1322_);
lean_dec(v___y_1321_);
lean_dec_ref(v___y_1320_);
lean_dec(v___y_1319_);
lean_dec_ref(v___y_1318_);
lean_dec(v___y_1317_);
lean_dec_ref(v___y_1316_);
lean_dec(v___y_1315_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___redArg(lean_object* v_f_1327_, lean_object* v_a_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_, lean_object* v___y_1333_, lean_object* v___y_1334_){
_start:
{
lean_object* v___y_1337_; lean_object* v___x_1340_; uint8_t v_debug_1341_; 
v___x_1340_ = lean_st_ref_get(v___y_1330_);
v_debug_1341_ = lean_ctor_get_uint8(v___x_1340_, sizeof(void*)*13);
lean_dec(v___x_1340_);
if (v_debug_1341_ == 0)
{
v___y_1337_ = v___y_1330_;
goto v___jp_1336_;
}
else
{
lean_object* v___x_1342_; 
v___x_1342_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_f_1327_, v___y_1329_, v___y_1330_, v___y_1331_, v___y_1332_, v___y_1333_, v___y_1334_);
if (lean_obj_tag(v___x_1342_) == 0)
{
lean_object* v___x_1343_; 
lean_dec_ref_known(v___x_1342_, 1);
v___x_1343_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_a_1328_, v___y_1329_, v___y_1330_, v___y_1331_, v___y_1332_, v___y_1333_, v___y_1334_);
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_dec_ref_known(v___x_1343_, 1);
v___y_1337_ = v___y_1330_;
goto v___jp_1336_;
}
else
{
lean_object* v_a_1344_; lean_object* v___x_1346_; uint8_t v_isShared_1347_; uint8_t v_isSharedCheck_1351_; 
lean_dec_ref(v_a_1328_);
lean_dec_ref(v_f_1327_);
v_a_1344_ = lean_ctor_get(v___x_1343_, 0);
v_isSharedCheck_1351_ = !lean_is_exclusive(v___x_1343_);
if (v_isSharedCheck_1351_ == 0)
{
v___x_1346_ = v___x_1343_;
v_isShared_1347_ = v_isSharedCheck_1351_;
goto v_resetjp_1345_;
}
else
{
lean_inc(v_a_1344_);
lean_dec(v___x_1343_);
v___x_1346_ = lean_box(0);
v_isShared_1347_ = v_isSharedCheck_1351_;
goto v_resetjp_1345_;
}
v_resetjp_1345_:
{
lean_object* v___x_1349_; 
if (v_isShared_1347_ == 0)
{
v___x_1349_ = v___x_1346_;
goto v_reusejp_1348_;
}
else
{
lean_object* v_reuseFailAlloc_1350_; 
v_reuseFailAlloc_1350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1350_, 0, v_a_1344_);
v___x_1349_ = v_reuseFailAlloc_1350_;
goto v_reusejp_1348_;
}
v_reusejp_1348_:
{
return v___x_1349_;
}
}
}
}
else
{
lean_object* v_a_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1359_; 
lean_dec_ref(v_a_1328_);
lean_dec_ref(v_f_1327_);
v_a_1352_ = lean_ctor_get(v___x_1342_, 0);
v_isSharedCheck_1359_ = !lean_is_exclusive(v___x_1342_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1354_ = v___x_1342_;
v_isShared_1355_ = v_isSharedCheck_1359_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_a_1352_);
lean_dec(v___x_1342_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1359_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
lean_object* v___x_1357_; 
if (v_isShared_1355_ == 0)
{
v___x_1357_ = v___x_1354_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_a_1352_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
}
v___jp_1336_:
{
lean_object* v___x_1338_; lean_object* v___x_1339_; 
v___x_1338_ = l_Lean_Expr_app___override(v_f_1327_, v_a_1328_);
v___x_1339_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_1338_, v___y_1337_);
return v___x_1339_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___redArg___boxed(lean_object* v_f_1360_, lean_object* v_a_1361_, lean_object* v___y_1362_, lean_object* v___y_1363_, lean_object* v___y_1364_, lean_object* v___y_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_){
_start:
{
lean_object* v_res_1369_; 
v_res_1369_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___redArg(v_f_1360_, v_a_1361_, v___y_1362_, v___y_1363_, v___y_1364_, v___y_1365_, v___y_1366_, v___y_1367_);
lean_dec(v___y_1367_);
lean_dec_ref(v___y_1366_);
lean_dec(v___y_1365_);
lean_dec_ref(v___y_1364_);
lean_dec(v___y_1363_);
lean_dec_ref(v___y_1362_);
return v_res_1369_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__2(lean_object* v_f_1370_, lean_object* v_a_u2081_1371_, lean_object* v_a_u2082_1372_, lean_object* v___y_1373_, lean_object* v___y_1374_, lean_object* v___y_1375_, lean_object* v___y_1376_, lean_object* v___y_1377_, lean_object* v___y_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_){
_start:
{
lean_object* v___x_1383_; 
v___x_1383_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___redArg(v_f_1370_, v_a_u2081_1371_, v___y_1376_, v___y_1377_, v___y_1378_, v___y_1379_, v___y_1380_, v___y_1381_);
if (lean_obj_tag(v___x_1383_) == 0)
{
lean_object* v_a_1384_; lean_object* v___x_1385_; 
v_a_1384_ = lean_ctor_get(v___x_1383_, 0);
lean_inc(v_a_1384_);
lean_dec_ref_known(v___x_1383_, 1);
v___x_1385_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___redArg(v_a_1384_, v_a_u2082_1372_, v___y_1376_, v___y_1377_, v___y_1378_, v___y_1379_, v___y_1380_, v___y_1381_);
return v___x_1385_;
}
else
{
lean_dec_ref(v_a_u2082_1372_);
return v___x_1383_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__2___boxed(lean_object* v_f_1386_, lean_object* v_a_u2081_1387_, lean_object* v_a_u2082_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_, lean_object* v___y_1392_, lean_object* v___y_1393_, lean_object* v___y_1394_, lean_object* v___y_1395_, lean_object* v___y_1396_, lean_object* v___y_1397_, lean_object* v___y_1398_){
_start:
{
lean_object* v_res_1399_; 
v_res_1399_ = l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__2(v_f_1386_, v_a_u2081_1387_, v_a_u2082_1388_, v___y_1389_, v___y_1390_, v___y_1391_, v___y_1392_, v___y_1393_, v___y_1394_, v___y_1395_, v___y_1396_, v___y_1397_);
lean_dec(v___y_1397_);
lean_dec_ref(v___y_1396_);
lean_dec(v___y_1395_);
lean_dec_ref(v___y_1394_);
lean_dec(v___y_1393_);
lean_dec_ref(v___y_1392_);
lean_dec(v___y_1391_);
lean_dec_ref(v___y_1390_);
lean_dec(v___y_1389_);
return v_res_1399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2(lean_object* v_f_1400_, lean_object* v_a_u2081_1401_, lean_object* v_a_u2082_1402_, lean_object* v_a_u2083_1403_, lean_object* v___y_1404_, lean_object* v___y_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_){
_start:
{
lean_object* v___x_1414_; 
v___x_1414_ = l_Lean_Meta_Sym_Internal_mkAppS_u2082___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__2(v_f_1400_, v_a_u2081_1401_, v_a_u2082_1402_, v___y_1404_, v___y_1405_, v___y_1406_, v___y_1407_, v___y_1408_, v___y_1409_, v___y_1410_, v___y_1411_, v___y_1412_);
if (lean_obj_tag(v___x_1414_) == 0)
{
lean_object* v_a_1415_; lean_object* v___x_1416_; 
v_a_1415_ = lean_ctor_get(v___x_1414_, 0);
lean_inc(v_a_1415_);
lean_dec_ref_known(v___x_1414_, 1);
v___x_1416_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___redArg(v_a_1415_, v_a_u2083_1403_, v___y_1407_, v___y_1408_, v___y_1409_, v___y_1410_, v___y_1411_, v___y_1412_);
return v___x_1416_;
}
else
{
lean_dec_ref(v_a_u2083_1403_);
return v___x_1414_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2___boxed(lean_object* v_f_1417_, lean_object* v_a_u2081_1418_, lean_object* v_a_u2082_1419_, lean_object* v_a_u2083_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_, lean_object* v___y_1427_, lean_object* v___y_1428_, lean_object* v___y_1429_, lean_object* v___y_1430_){
_start:
{
lean_object* v_res_1431_; 
v_res_1431_ = l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2(v_f_1417_, v_a_u2081_1418_, v_a_u2082_1419_, v_a_u2083_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, v___y_1428_, v___y_1429_);
lean_dec(v___y_1429_);
lean_dec_ref(v___y_1428_);
lean_dec(v___y_1427_);
lean_dec_ref(v___y_1426_);
lean_dec(v___y_1425_);
lean_dec_ref(v___y_1424_);
lean_dec(v___y_1423_);
lean_dec_ref(v___y_1422_);
lean_dec(v___y_1421_);
return v_res_1431_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__2(void){
_start:
{
lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; 
v___x_1437_ = lean_box(0);
v___x_1438_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__1));
v___x_1439_ = l_Lean_mkConst(v___x_1438_, v___x_1437_);
return v___x_1439_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__12(void){
_start:
{
lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; 
v___x_1457_ = lean_box(0);
v___x_1458_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__11));
v___x_1459_ = l_Lean_mkConst(v___x_1458_, v___x_1457_);
return v___x_1459_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__15(void){
_start:
{
lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; 
v___x_1465_ = lean_box(0);
v___x_1466_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__14));
v___x_1467_ = l_Lean_mkConst(v___x_1466_, v___x_1465_);
return v___x_1467_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__18(void){
_start:
{
lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; 
v___x_1473_ = lean_box(0);
v___x_1474_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__17));
v___x_1475_ = l_Lean_mkConst(v___x_1474_, v___x_1473_);
return v___x_1475_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__21(void){
_start:
{
lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1481_ = lean_box(0);
v___x_1482_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__20));
v___x_1483_ = l_Lean_mkConst(v___x_1482_, v___x_1481_);
return v___x_1483_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__34(void){
_start:
{
lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; 
v___x_1502_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3);
v___x_1503_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__2, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__2_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__2);
v___x_1504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1504_, 0, v___x_1503_);
lean_ctor_set(v___x_1504_, 1, v___x_1502_);
return v___x_1504_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__35(void){
_start:
{
lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; 
v___x_1505_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__34, &l_Lean_Meta_Sym_Simp_nnf___closed__34_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__34);
v___x_1506_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__33));
v___x_1507_ = l_Lean_mkConst(v___x_1506_, v___x_1505_);
return v___x_1507_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__36(void){
_start:
{
lean_object* v___x_1508_; lean_object* v___x_1509_; 
v___x_1508_ = lean_unsigned_to_nat(0u);
v___x_1509_ = l_Lean_Level_ofNat(v___x_1508_);
return v___x_1509_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__37(void){
_start:
{
lean_object* v___x_1510_; lean_object* v___x_1511_; 
v___x_1510_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__36, &l_Lean_Meta_Sym_Simp_nnf___closed__36_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__36);
v___x_1511_ = l_Lean_Expr_sort___override(v___x_1510_);
return v___x_1511_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__38(void){
_start:
{
lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; 
v___x_1512_ = lean_box(0);
v___x_1513_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__7));
v___x_1514_ = l_Lean_mkConst(v___x_1513_, v___x_1512_);
return v___x_1514_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__41(void){
_start:
{
lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; 
v___x_1519_ = lean_box(0);
v___x_1520_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__40));
v___x_1521_ = l_Lean_mkConst(v___x_1520_, v___x_1519_);
return v___x_1521_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__44(void){
_start:
{
lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; 
v___x_1526_ = lean_box(0);
v___x_1527_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__43));
v___x_1528_ = l_Lean_mkConst(v___x_1527_, v___x_1526_);
return v___x_1528_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__47(void){
_start:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; 
v___x_1534_ = lean_box(0);
v___x_1535_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__46));
v___x_1536_ = l_Lean_mkConst(v___x_1535_, v___x_1534_);
return v___x_1536_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__50(void){
_start:
{
lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; 
v___x_1542_ = lean_box(0);
v___x_1543_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__49));
v___x_1544_ = l_Lean_mkConst(v___x_1543_, v___x_1542_);
return v___x_1544_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__57(void){
_start:
{
lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; 
v___x_1558_ = lean_box(0);
v___x_1559_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__56));
v___x_1560_ = l_Lean_mkConst(v___x_1559_, v___x_1558_);
return v___x_1560_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__60(void){
_start:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; 
v___x_1566_ = lean_box(0);
v___x_1567_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__59));
v___x_1568_ = l_Lean_mkConst(v___x_1567_, v___x_1566_);
return v___x_1568_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Simp_nnf___closed__63(void){
_start:
{
lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; 
v___x_1574_ = lean_box(0);
v___x_1575_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__62));
v___x_1576_ = l_Lean_mkConst(v___x_1575_, v___x_1574_);
return v___x_1576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Simp_nnf(lean_object* v_e_1577_, lean_object* v_a_1578_, lean_object* v_a_1579_, lean_object* v_a_1580_, lean_object* v_a_1581_, lean_object* v_a_1582_, lean_object* v_a_1583_, lean_object* v_a_1584_, lean_object* v_a_1585_, lean_object* v_a_1586_){
_start:
{
uint8_t v_a_1589_; lean_object* v___y_1593_; lean_object* v___y_1594_; lean_object* v___y_1595_; lean_object* v___y_1596_; lean_object* v___y_1597_; lean_object* v___y_1598_; lean_object* v___y_1660_; lean_object* v___y_1661_; lean_object* v___y_1662_; uint8_t v___y_1663_; lean_object* v___y_1664_; lean_object* v___y_1665_; lean_object* v___y_1666_; lean_object* v___y_1667_; lean_object* v___y_1668_; lean_object* v___y_1669_; lean_object* v___y_1670_; lean_object* v___y_1671_; lean_object* v___y_1672_; uint8_t v_a_1673_; lean_object* v___x_1728_; 
lean_inc_ref(v_e_1577_);
v___x_1728_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_1577_, v_a_1584_);
if (lean_obj_tag(v___x_1728_) == 0)
{
lean_object* v_a_1729_; lean_object* v___x_1731_; uint8_t v_isShared_1732_; uint8_t v_isSharedCheck_2360_; 
v_a_1729_ = lean_ctor_get(v___x_1728_, 0);
v_isSharedCheck_2360_ = !lean_is_exclusive(v___x_1728_);
if (v_isSharedCheck_2360_ == 0)
{
v___x_1731_ = v___x_1728_;
v_isShared_1732_ = v_isSharedCheck_2360_;
goto v_resetjp_1730_;
}
else
{
lean_inc(v_a_1729_);
lean_dec(v___x_1728_);
v___x_1731_ = lean_box(0);
v_isShared_1732_ = v_isSharedCheck_2360_;
goto v_resetjp_1730_;
}
v_resetjp_1730_:
{
lean_object* v___x_1733_; uint8_t v___x_1734_; 
v___x_1733_ = l_Lean_Expr_cleanupAnnotations(v_a_1729_);
lean_dec(v_a_1729_);
v___x_1734_ = l_Lean_Expr_isApp(v___x_1733_);
if (v___x_1734_ == 0)
{
lean_dec_ref(v___x_1733_);
lean_del_object(v___x_1731_);
v___y_1593_ = v_a_1581_;
v___y_1594_ = v_a_1582_;
v___y_1595_ = v_a_1583_;
v___y_1596_ = v_a_1584_;
v___y_1597_ = v_a_1585_;
v___y_1598_ = v_a_1586_;
goto v___jp_1592_;
}
else
{
lean_object* v_arg_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; uint8_t v___x_1738_; 
v_arg_1735_ = lean_ctor_get(v___x_1733_, 1);
lean_inc_ref(v_arg_1735_);
v___x_1736_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1733_);
lean_dec_ref(v___x_1733_);
v___x_1737_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__7));
v___x_1738_ = l_Lean_Expr_isConstOf(v___x_1736_, v___x_1737_);
if (v___x_1738_ == 0)
{
uint8_t v___x_1739_; 
v___x_1739_ = l_Lean_Expr_isApp(v___x_1736_);
if (v___x_1739_ == 0)
{
lean_dec_ref(v___x_1736_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v___y_1593_ = v_a_1581_;
v___y_1594_ = v_a_1582_;
v___y_1595_ = v_a_1583_;
v___y_1596_ = v_a_1584_;
v___y_1597_ = v_a_1585_;
v___y_1598_ = v_a_1586_;
goto v___jp_1592_;
}
else
{
lean_object* v_arg_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; uint8_t v___x_1743_; 
v_arg_1740_ = lean_ctor_get(v___x_1736_, 1);
lean_inc_ref(v_arg_1740_);
v___x_1741_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1736_);
lean_dec_ref(v___x_1736_);
v___x_1742_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__9));
v___x_1743_ = l_Lean_Expr_isConstOf(v___x_1741_, v___x_1742_);
if (v___x_1743_ == 0)
{
uint8_t v___x_1744_; 
v___x_1744_ = l_Lean_Expr_isApp(v___x_1741_);
if (v___x_1744_ == 0)
{
lean_dec_ref(v___x_1741_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v___y_1593_ = v_a_1581_;
v___y_1594_ = v_a_1582_;
v___y_1595_ = v_a_1583_;
v___y_1596_ = v_a_1584_;
v___y_1597_ = v_a_1585_;
v___y_1598_ = v_a_1586_;
goto v___jp_1592_;
}
else
{
lean_object* v_arg_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; uint8_t v___x_1748_; 
v_arg_1745_ = lean_ctor_get(v___x_1741_, 1);
lean_inc_ref(v_arg_1745_);
v___x_1746_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1741_);
lean_dec_ref(v___x_1741_);
v___x_1747_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__1));
v___x_1748_ = l_Lean_Expr_isConstOf(v___x_1746_, v___x_1747_);
if (v___x_1748_ == 0)
{
uint8_t v___x_1749_; 
v___x_1749_ = l_Lean_Expr_isApp(v___x_1746_);
if (v___x_1749_ == 0)
{
lean_dec_ref(v___x_1746_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v___y_1593_ = v_a_1581_;
v___y_1594_ = v_a_1582_;
v___y_1595_ = v_a_1583_;
v___y_1596_ = v_a_1584_;
v___y_1597_ = v_a_1585_;
v___y_1598_ = v_a_1586_;
goto v___jp_1592_;
}
else
{
lean_object* v_arg_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; uint8_t v___x_1753_; 
v_arg_1750_ = lean_ctor_get(v___x_1746_, 1);
lean_inc_ref(v_arg_1750_);
v___x_1751_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1746_);
lean_dec_ref(v___x_1746_);
v___x_1752_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__11));
v___x_1753_ = l_Lean_Expr_isConstOf(v___x_1751_, v___x_1752_);
if (v___x_1753_ == 0)
{
uint8_t v___x_1754_; 
v___x_1754_ = l_Lean_Expr_isApp(v___x_1751_);
if (v___x_1754_ == 0)
{
lean_dec_ref(v___x_1751_);
lean_dec_ref(v_arg_1750_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v___y_1593_ = v_a_1581_;
v___y_1594_ = v_a_1582_;
v___y_1595_ = v_a_1583_;
v___y_1596_ = v_a_1584_;
v___y_1597_ = v_a_1585_;
v___y_1598_ = v_a_1586_;
goto v___jp_1592_;
}
else
{
lean_object* v___x_1755_; lean_object* v___x_1756_; uint8_t v___x_1757_; 
v___x_1755_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1751_);
v___x_1756_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__18));
v___x_1757_ = l_Lean_Expr_isConstOf(v___x_1755_, v___x_1756_);
lean_dec_ref(v___x_1755_);
if (v___x_1757_ == 0)
{
lean_dec_ref(v___x_1751_);
lean_dec_ref(v_arg_1750_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v___y_1593_ = v_a_1581_;
v___y_1594_ = v_a_1582_;
v___y_1595_ = v_a_1583_;
v___y_1596_ = v_a_1584_;
v___y_1597_ = v_a_1585_;
v___y_1598_ = v_a_1586_;
goto v___jp_1592_;
}
else
{
lean_object* v_arg_1758_; uint8_t v___x_1759_; 
lean_dec_ref(v_e_1577_);
v_arg_1758_ = lean_ctor_get(v___x_1751_, 1);
lean_inc_ref(v_arg_1758_);
lean_dec_ref(v___x_1751_);
v___x_1759_ = l_Lean_Expr_isProp(v_arg_1758_);
lean_dec_ref(v_arg_1758_);
if (v___x_1759_ == 0)
{
lean_object* v___x_1760_; lean_object* v___x_1762_; 
lean_dec_ref(v_arg_1750_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v___x_1760_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1760_, 0, v___x_1759_);
lean_ctor_set_uint8(v___x_1760_, 1, v___x_1759_);
if (v_isShared_1732_ == 0)
{
lean_ctor_set(v___x_1731_, 0, v___x_1760_);
v___x_1762_ = v___x_1731_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v___x_1760_);
v___x_1762_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
return v___x_1762_;
}
}
else
{
lean_object* v___x_1764_; 
lean_del_object(v___x_1731_);
lean_inc_ref(v_arg_1740_);
lean_inc_ref(v_arg_1750_);
v___x_1764_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(v_arg_1750_, v_arg_1740_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1764_) == 0)
{
lean_object* v_a_1765_; lean_object* v___x_1766_; 
v_a_1765_ = lean_ctor_get(v___x_1764_, 0);
lean_inc(v_a_1765_);
lean_dec_ref_known(v___x_1764_, 1);
lean_inc_ref(v_arg_1750_);
v___x_1766_ = l_Lean_Meta_Sym_mkNotS(v_arg_1750_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1766_) == 0)
{
lean_object* v_a_1767_; lean_object* v___x_1768_; 
v_a_1767_ = lean_ctor_get(v___x_1766_, 0);
lean_inc(v_a_1767_);
lean_dec_ref_known(v___x_1766_, 1);
lean_inc_ref(v_arg_1735_);
v___x_1768_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(v_a_1767_, v_arg_1735_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1768_) == 0)
{
lean_object* v_a_1769_; lean_object* v___x_1770_; 
v_a_1769_ = lean_ctor_get(v___x_1768_, 0);
lean_inc(v_a_1769_);
lean_dec_ref_known(v___x_1768_, 1);
v___x_1770_ = l_Lean_Meta_Sym_mkAndS(v_a_1765_, v_a_1769_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1770_) == 0)
{
lean_object* v_a_1771_; lean_object* v___x_1773_; uint8_t v_isShared_1774_; uint8_t v_isSharedCheck_1781_; 
v_a_1771_ = lean_ctor_get(v___x_1770_, 0);
v_isSharedCheck_1781_ = !lean_is_exclusive(v___x_1770_);
if (v_isSharedCheck_1781_ == 0)
{
v___x_1773_ = v___x_1770_;
v_isShared_1774_ = v_isSharedCheck_1781_;
goto v_resetjp_1772_;
}
else
{
lean_inc(v_a_1771_);
lean_dec(v___x_1770_);
v___x_1773_ = lean_box(0);
v_isShared_1774_ = v_isSharedCheck_1781_;
goto v_resetjp_1772_;
}
v_resetjp_1772_:
{
lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1779_; 
v___x_1775_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__12, &l_Lean_Meta_Sym_Simp_nnf___closed__12_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__12);
v___x_1776_ = l_Lean_mkApp4(v___x_1775_, v_arg_1750_, v_arg_1745_, v_arg_1740_, v_arg_1735_);
v___x_1777_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1777_, 0, v_a_1771_);
lean_ctor_set(v___x_1777_, 1, v___x_1776_);
lean_ctor_set_uint8(v___x_1777_, sizeof(void*)*2, v___x_1753_);
lean_ctor_set_uint8(v___x_1777_, sizeof(void*)*2 + 1, v___x_1753_);
if (v_isShared_1774_ == 0)
{
lean_ctor_set(v___x_1773_, 0, v___x_1777_);
v___x_1779_ = v___x_1773_;
goto v_reusejp_1778_;
}
else
{
lean_object* v_reuseFailAlloc_1780_; 
v_reuseFailAlloc_1780_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1780_, 0, v___x_1777_);
v___x_1779_ = v_reuseFailAlloc_1780_;
goto v_reusejp_1778_;
}
v_reusejp_1778_:
{
return v___x_1779_;
}
}
}
else
{
lean_object* v_a_1782_; lean_object* v___x_1784_; uint8_t v_isShared_1785_; uint8_t v_isSharedCheck_1789_; 
lean_dec_ref(v_arg_1750_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1782_ = lean_ctor_get(v___x_1770_, 0);
v_isSharedCheck_1789_ = !lean_is_exclusive(v___x_1770_);
if (v_isSharedCheck_1789_ == 0)
{
v___x_1784_ = v___x_1770_;
v_isShared_1785_ = v_isSharedCheck_1789_;
goto v_resetjp_1783_;
}
else
{
lean_inc(v_a_1782_);
lean_dec(v___x_1770_);
v___x_1784_ = lean_box(0);
v_isShared_1785_ = v_isSharedCheck_1789_;
goto v_resetjp_1783_;
}
v_resetjp_1783_:
{
lean_object* v___x_1787_; 
if (v_isShared_1785_ == 0)
{
v___x_1787_ = v___x_1784_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v_a_1782_);
v___x_1787_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
return v___x_1787_;
}
}
}
}
else
{
lean_object* v_a_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1797_; 
lean_dec(v_a_1765_);
lean_dec_ref(v_arg_1750_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1790_ = lean_ctor_get(v___x_1768_, 0);
v_isSharedCheck_1797_ = !lean_is_exclusive(v___x_1768_);
if (v_isSharedCheck_1797_ == 0)
{
v___x_1792_ = v___x_1768_;
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_a_1790_);
lean_dec(v___x_1768_);
v___x_1792_ = lean_box(0);
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
v_resetjp_1791_:
{
lean_object* v___x_1795_; 
if (v_isShared_1793_ == 0)
{
v___x_1795_ = v___x_1792_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v_a_1790_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
return v___x_1795_;
}
}
}
}
else
{
lean_object* v_a_1798_; lean_object* v___x_1800_; uint8_t v_isShared_1801_; uint8_t v_isSharedCheck_1805_; 
lean_dec(v_a_1765_);
lean_dec_ref(v_arg_1750_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1798_ = lean_ctor_get(v___x_1766_, 0);
v_isSharedCheck_1805_ = !lean_is_exclusive(v___x_1766_);
if (v_isSharedCheck_1805_ == 0)
{
v___x_1800_ = v___x_1766_;
v_isShared_1801_ = v_isSharedCheck_1805_;
goto v_resetjp_1799_;
}
else
{
lean_inc(v_a_1798_);
lean_dec(v___x_1766_);
v___x_1800_ = lean_box(0);
v_isShared_1801_ = v_isSharedCheck_1805_;
goto v_resetjp_1799_;
}
v_resetjp_1799_:
{
lean_object* v___x_1803_; 
if (v_isShared_1801_ == 0)
{
v___x_1803_ = v___x_1800_;
goto v_reusejp_1802_;
}
else
{
lean_object* v_reuseFailAlloc_1804_; 
v_reuseFailAlloc_1804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1804_, 0, v_a_1798_);
v___x_1803_ = v_reuseFailAlloc_1804_;
goto v_reusejp_1802_;
}
v_reusejp_1802_:
{
return v___x_1803_;
}
}
}
}
else
{
lean_object* v_a_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1813_; 
lean_dec_ref(v_arg_1750_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1806_ = lean_ctor_get(v___x_1764_, 0);
v_isSharedCheck_1813_ = !lean_is_exclusive(v___x_1764_);
if (v_isSharedCheck_1813_ == 0)
{
v___x_1808_ = v___x_1764_;
v_isShared_1809_ = v_isSharedCheck_1813_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_a_1806_);
lean_dec(v___x_1764_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1813_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
lean_object* v___x_1811_; 
if (v_isShared_1809_ == 0)
{
v___x_1811_ = v___x_1808_;
goto v_reusejp_1810_;
}
else
{
lean_object* v_reuseFailAlloc_1812_; 
v_reuseFailAlloc_1812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1812_, 0, v_a_1806_);
v___x_1811_ = v_reuseFailAlloc_1812_;
goto v_reusejp_1810_;
}
v_reusejp_1810_:
{
return v___x_1811_;
}
}
}
}
}
}
}
else
{
uint8_t v___x_1814_; 
lean_dec_ref(v___x_1751_);
lean_dec_ref(v_e_1577_);
v___x_1814_ = l_Lean_Expr_isProp(v_arg_1750_);
lean_dec_ref(v_arg_1750_);
if (v___x_1814_ == 0)
{
lean_object* v___x_1815_; lean_object* v___x_1817_; 
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v___x_1815_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1815_, 0, v___x_1814_);
lean_ctor_set_uint8(v___x_1815_, 1, v___x_1814_);
if (v_isShared_1732_ == 0)
{
lean_ctor_set(v___x_1731_, 0, v___x_1815_);
v___x_1817_ = v___x_1731_;
goto v_reusejp_1816_;
}
else
{
lean_object* v_reuseFailAlloc_1818_; 
v_reuseFailAlloc_1818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1818_, 0, v___x_1815_);
v___x_1817_ = v_reuseFailAlloc_1818_;
goto v_reusejp_1816_;
}
v_reusejp_1816_:
{
return v___x_1817_;
}
}
else
{
lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; 
lean_del_object(v___x_1731_);
v___x_1819_ = lean_box(0);
v___x_1820_ = lean_obj_once(&l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3, &l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3_once, _init_l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__3);
v___x_1821_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___redArg(v___x_1747_, v___x_1820_, v_a_1582_);
if (lean_obj_tag(v___x_1821_) == 0)
{
lean_object* v_a_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; 
v_a_1822_ = lean_ctor_get(v___x_1821_, 0);
lean_inc(v_a_1822_);
lean_dec_ref_known(v___x_1821_, 1);
v___x_1823_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__4));
v___x_1824_ = l_Lean_Meta_Sym_Internal_mkConstS___at___00Lean_Meta_Sym_Simp_nnf_spec__1___redArg(v___x_1823_, v___x_1819_, v_a_1582_);
if (lean_obj_tag(v___x_1824_) == 0)
{
lean_object* v_a_1825_; lean_object* v___x_1826_; 
v_a_1825_ = lean_ctor_get(v___x_1824_, 0);
lean_inc(v_a_1825_);
lean_dec_ref_known(v___x_1824_, 1);
v___x_1826_ = l_Lean_Meta_Sym_getBoolTrueExpr___redArg(v_a_1581_);
if (lean_obj_tag(v___x_1826_) == 0)
{
lean_object* v_a_1827_; lean_object* v___x_1828_; 
v_a_1827_ = lean_ctor_get(v___x_1826_, 0);
lean_inc(v_a_1827_);
lean_dec_ref_known(v___x_1826_, 1);
lean_inc_ref(v_arg_1745_);
v___x_1828_ = l_Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2(v_a_1822_, v_a_1825_, v_arg_1745_, v_a_1827_, v_a_1578_, v_a_1579_, v_a_1580_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1828_) == 0)
{
lean_object* v_a_1829_; lean_object* v___x_1830_; 
v_a_1829_ = lean_ctor_get(v___x_1828_, 0);
lean_inc_n(v_a_1829_, 2);
lean_dec_ref_known(v___x_1828_, 1);
lean_inc_ref(v_arg_1740_);
v___x_1830_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(v_a_1829_, v_arg_1740_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1830_) == 0)
{
lean_object* v_a_1831_; lean_object* v___x_1832_; 
v_a_1831_ = lean_ctor_get(v___x_1830_, 0);
lean_inc(v_a_1831_);
lean_dec_ref_known(v___x_1830_, 1);
v___x_1832_ = l_Lean_Meta_Sym_mkNotS(v_a_1829_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1832_) == 0)
{
lean_object* v_a_1833_; lean_object* v___x_1834_; 
v_a_1833_ = lean_ctor_get(v___x_1832_, 0);
lean_inc(v_a_1833_);
lean_dec_ref_known(v___x_1832_, 1);
lean_inc_ref(v_arg_1735_);
v___x_1834_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(v_a_1833_, v_arg_1735_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1834_) == 0)
{
lean_object* v_a_1835_; lean_object* v___x_1836_; 
v_a_1835_ = lean_ctor_get(v___x_1834_, 0);
lean_inc(v_a_1835_);
lean_dec_ref_known(v___x_1834_, 1);
v___x_1836_ = l_Lean_Meta_Sym_mkAndS(v_a_1831_, v_a_1835_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1836_) == 0)
{
lean_object* v_a_1837_; lean_object* v___x_1839_; uint8_t v_isShared_1840_; uint8_t v_isSharedCheck_1847_; 
v_a_1837_ = lean_ctor_get(v___x_1836_, 0);
v_isSharedCheck_1847_ = !lean_is_exclusive(v___x_1836_);
if (v_isSharedCheck_1847_ == 0)
{
v___x_1839_ = v___x_1836_;
v_isShared_1840_ = v_isSharedCheck_1847_;
goto v_resetjp_1838_;
}
else
{
lean_inc(v_a_1837_);
lean_dec(v___x_1836_);
v___x_1839_ = lean_box(0);
v_isShared_1840_ = v_isSharedCheck_1847_;
goto v_resetjp_1838_;
}
v_resetjp_1838_:
{
lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1845_; 
v___x_1841_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__15, &l_Lean_Meta_Sym_Simp_nnf___closed__15_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__15);
v___x_1842_ = l_Lean_mkApp3(v___x_1841_, v_arg_1745_, v_arg_1740_, v_arg_1735_);
v___x_1843_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1843_, 0, v_a_1837_);
lean_ctor_set(v___x_1843_, 1, v___x_1842_);
lean_ctor_set_uint8(v___x_1843_, sizeof(void*)*2, v___x_1748_);
lean_ctor_set_uint8(v___x_1843_, sizeof(void*)*2 + 1, v___x_1748_);
if (v_isShared_1840_ == 0)
{
lean_ctor_set(v___x_1839_, 0, v___x_1843_);
v___x_1845_ = v___x_1839_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1846_; 
v_reuseFailAlloc_1846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1846_, 0, v___x_1843_);
v___x_1845_ = v_reuseFailAlloc_1846_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
return v___x_1845_;
}
}
}
else
{
lean_object* v_a_1848_; lean_object* v___x_1850_; uint8_t v_isShared_1851_; uint8_t v_isSharedCheck_1855_; 
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1848_ = lean_ctor_get(v___x_1836_, 0);
v_isSharedCheck_1855_ = !lean_is_exclusive(v___x_1836_);
if (v_isSharedCheck_1855_ == 0)
{
v___x_1850_ = v___x_1836_;
v_isShared_1851_ = v_isSharedCheck_1855_;
goto v_resetjp_1849_;
}
else
{
lean_inc(v_a_1848_);
lean_dec(v___x_1836_);
v___x_1850_ = lean_box(0);
v_isShared_1851_ = v_isSharedCheck_1855_;
goto v_resetjp_1849_;
}
v_resetjp_1849_:
{
lean_object* v___x_1853_; 
if (v_isShared_1851_ == 0)
{
v___x_1853_ = v___x_1850_;
goto v_reusejp_1852_;
}
else
{
lean_object* v_reuseFailAlloc_1854_; 
v_reuseFailAlloc_1854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1854_, 0, v_a_1848_);
v___x_1853_ = v_reuseFailAlloc_1854_;
goto v_reusejp_1852_;
}
v_reusejp_1852_:
{
return v___x_1853_;
}
}
}
}
else
{
lean_object* v_a_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1863_; 
lean_dec(v_a_1831_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1856_ = lean_ctor_get(v___x_1834_, 0);
v_isSharedCheck_1863_ = !lean_is_exclusive(v___x_1834_);
if (v_isSharedCheck_1863_ == 0)
{
v___x_1858_ = v___x_1834_;
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_a_1856_);
lean_dec(v___x_1834_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___x_1861_; 
if (v_isShared_1859_ == 0)
{
v___x_1861_ = v___x_1858_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1862_; 
v_reuseFailAlloc_1862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1862_, 0, v_a_1856_);
v___x_1861_ = v_reuseFailAlloc_1862_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
return v___x_1861_;
}
}
}
}
else
{
lean_object* v_a_1864_; lean_object* v___x_1866_; uint8_t v_isShared_1867_; uint8_t v_isSharedCheck_1871_; 
lean_dec(v_a_1831_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1864_ = lean_ctor_get(v___x_1832_, 0);
v_isSharedCheck_1871_ = !lean_is_exclusive(v___x_1832_);
if (v_isSharedCheck_1871_ == 0)
{
v___x_1866_ = v___x_1832_;
v_isShared_1867_ = v_isSharedCheck_1871_;
goto v_resetjp_1865_;
}
else
{
lean_inc(v_a_1864_);
lean_dec(v___x_1832_);
v___x_1866_ = lean_box(0);
v_isShared_1867_ = v_isSharedCheck_1871_;
goto v_resetjp_1865_;
}
v_resetjp_1865_:
{
lean_object* v___x_1869_; 
if (v_isShared_1867_ == 0)
{
v___x_1869_ = v___x_1866_;
goto v_reusejp_1868_;
}
else
{
lean_object* v_reuseFailAlloc_1870_; 
v_reuseFailAlloc_1870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1870_, 0, v_a_1864_);
v___x_1869_ = v_reuseFailAlloc_1870_;
goto v_reusejp_1868_;
}
v_reusejp_1868_:
{
return v___x_1869_;
}
}
}
}
else
{
lean_object* v_a_1872_; lean_object* v___x_1874_; uint8_t v_isShared_1875_; uint8_t v_isSharedCheck_1879_; 
lean_dec(v_a_1829_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1872_ = lean_ctor_get(v___x_1830_, 0);
v_isSharedCheck_1879_ = !lean_is_exclusive(v___x_1830_);
if (v_isSharedCheck_1879_ == 0)
{
v___x_1874_ = v___x_1830_;
v_isShared_1875_ = v_isSharedCheck_1879_;
goto v_resetjp_1873_;
}
else
{
lean_inc(v_a_1872_);
lean_dec(v___x_1830_);
v___x_1874_ = lean_box(0);
v_isShared_1875_ = v_isSharedCheck_1879_;
goto v_resetjp_1873_;
}
v_resetjp_1873_:
{
lean_object* v___x_1877_; 
if (v_isShared_1875_ == 0)
{
v___x_1877_ = v___x_1874_;
goto v_reusejp_1876_;
}
else
{
lean_object* v_reuseFailAlloc_1878_; 
v_reuseFailAlloc_1878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1878_, 0, v_a_1872_);
v___x_1877_ = v_reuseFailAlloc_1878_;
goto v_reusejp_1876_;
}
v_reusejp_1876_:
{
return v___x_1877_;
}
}
}
}
else
{
lean_object* v_a_1880_; lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1887_; 
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1880_ = lean_ctor_get(v___x_1828_, 0);
v_isSharedCheck_1887_ = !lean_is_exclusive(v___x_1828_);
if (v_isSharedCheck_1887_ == 0)
{
v___x_1882_ = v___x_1828_;
v_isShared_1883_ = v_isSharedCheck_1887_;
goto v_resetjp_1881_;
}
else
{
lean_inc(v_a_1880_);
lean_dec(v___x_1828_);
v___x_1882_ = lean_box(0);
v_isShared_1883_ = v_isSharedCheck_1887_;
goto v_resetjp_1881_;
}
v_resetjp_1881_:
{
lean_object* v___x_1885_; 
if (v_isShared_1883_ == 0)
{
v___x_1885_ = v___x_1882_;
goto v_reusejp_1884_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v_a_1880_);
v___x_1885_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1884_;
}
v_reusejp_1884_:
{
return v___x_1885_;
}
}
}
}
else
{
lean_object* v_a_1888_; lean_object* v___x_1890_; uint8_t v_isShared_1891_; uint8_t v_isSharedCheck_1895_; 
lean_dec(v_a_1825_);
lean_dec(v_a_1822_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1888_ = lean_ctor_get(v___x_1826_, 0);
v_isSharedCheck_1895_ = !lean_is_exclusive(v___x_1826_);
if (v_isSharedCheck_1895_ == 0)
{
v___x_1890_ = v___x_1826_;
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
else
{
lean_inc(v_a_1888_);
lean_dec(v___x_1826_);
v___x_1890_ = lean_box(0);
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
v_resetjp_1889_:
{
lean_object* v___x_1893_; 
if (v_isShared_1891_ == 0)
{
v___x_1893_ = v___x_1890_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v_a_1888_);
v___x_1893_ = v_reuseFailAlloc_1894_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
return v___x_1893_;
}
}
}
}
else
{
lean_object* v_a_1896_; lean_object* v___x_1898_; uint8_t v_isShared_1899_; uint8_t v_isSharedCheck_1903_; 
lean_dec(v_a_1822_);
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1896_ = lean_ctor_get(v___x_1824_, 0);
v_isSharedCheck_1903_ = !lean_is_exclusive(v___x_1824_);
if (v_isSharedCheck_1903_ == 0)
{
v___x_1898_ = v___x_1824_;
v_isShared_1899_ = v_isSharedCheck_1903_;
goto v_resetjp_1897_;
}
else
{
lean_inc(v_a_1896_);
lean_dec(v___x_1824_);
v___x_1898_ = lean_box(0);
v_isShared_1899_ = v_isSharedCheck_1903_;
goto v_resetjp_1897_;
}
v_resetjp_1897_:
{
lean_object* v___x_1901_; 
if (v_isShared_1899_ == 0)
{
v___x_1901_ = v___x_1898_;
goto v_reusejp_1900_;
}
else
{
lean_object* v_reuseFailAlloc_1902_; 
v_reuseFailAlloc_1902_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1902_, 0, v_a_1896_);
v___x_1901_ = v_reuseFailAlloc_1902_;
goto v_reusejp_1900_;
}
v_reusejp_1900_:
{
return v___x_1901_;
}
}
}
}
else
{
lean_object* v_a_1904_; lean_object* v___x_1906_; uint8_t v_isShared_1907_; uint8_t v_isSharedCheck_1911_; 
lean_dec_ref(v_arg_1745_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1904_ = lean_ctor_get(v___x_1821_, 0);
v_isSharedCheck_1911_ = !lean_is_exclusive(v___x_1821_);
if (v_isSharedCheck_1911_ == 0)
{
v___x_1906_ = v___x_1821_;
v_isShared_1907_ = v_isSharedCheck_1911_;
goto v_resetjp_1905_;
}
else
{
lean_inc(v_a_1904_);
lean_dec(v___x_1821_);
v___x_1906_ = lean_box(0);
v_isShared_1907_ = v_isSharedCheck_1911_;
goto v_resetjp_1905_;
}
v_resetjp_1905_:
{
lean_object* v___x_1909_; 
if (v_isShared_1907_ == 0)
{
v___x_1909_ = v___x_1906_;
goto v_reusejp_1908_;
}
else
{
lean_object* v_reuseFailAlloc_1910_; 
v_reuseFailAlloc_1910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1910_, 0, v_a_1904_);
v___x_1909_ = v_reuseFailAlloc_1910_;
goto v_reusejp_1908_;
}
v_reusejp_1908_:
{
return v___x_1909_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1912_; uint8_t v___x_1913_; 
lean_dec_ref(v___x_1746_);
lean_dec_ref(v_e_1577_);
v___x_1912_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__4));
v___x_1913_ = l_Lean_Expr_isConstOf(v_arg_1745_, v___x_1912_);
if (v___x_1913_ == 0)
{
uint8_t v___x_1914_; 
v___x_1914_ = l_Lean_Expr_isProp(v_arg_1745_);
lean_dec_ref(v_arg_1745_);
if (v___x_1914_ == 0)
{
lean_object* v___x_1915_; lean_object* v___x_1917_; 
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v___x_1915_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1915_, 0, v___x_1914_);
lean_ctor_set_uint8(v___x_1915_, 1, v___x_1914_);
if (v_isShared_1732_ == 0)
{
lean_ctor_set(v___x_1731_, 0, v___x_1915_);
v___x_1917_ = v___x_1731_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1918_; 
v_reuseFailAlloc_1918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1918_, 0, v___x_1915_);
v___x_1917_ = v_reuseFailAlloc_1918_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
return v___x_1917_;
}
}
else
{
lean_object* v___x_1919_; 
lean_del_object(v___x_1731_);
lean_inc_ref(v_arg_1735_);
lean_inc_ref(v_arg_1740_);
v___x_1919_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(v_arg_1740_, v_arg_1735_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1919_) == 0)
{
lean_object* v_a_1920_; lean_object* v___x_1921_; 
v_a_1920_ = lean_ctor_get(v___x_1919_, 0);
lean_inc(v_a_1920_);
lean_dec_ref_known(v___x_1919_, 1);
lean_inc_ref(v_arg_1740_);
lean_inc_ref(v_arg_1735_);
v___x_1921_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(v_arg_1735_, v_arg_1740_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1921_) == 0)
{
lean_object* v_a_1922_; lean_object* v___x_1923_; 
v_a_1922_ = lean_ctor_get(v___x_1921_, 0);
lean_inc(v_a_1922_);
lean_dec_ref_known(v___x_1921_, 1);
v___x_1923_ = l_Lean_Meta_Sym_mkAndS(v_a_1920_, v_a_1922_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1923_) == 0)
{
lean_object* v_a_1924_; lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_1934_; 
v_a_1924_ = lean_ctor_get(v___x_1923_, 0);
v_isSharedCheck_1934_ = !lean_is_exclusive(v___x_1923_);
if (v_isSharedCheck_1934_ == 0)
{
v___x_1926_ = v___x_1923_;
v_isShared_1927_ = v_isSharedCheck_1934_;
goto v_resetjp_1925_;
}
else
{
lean_inc(v_a_1924_);
lean_dec(v___x_1923_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_1934_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1932_; 
v___x_1928_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__18, &l_Lean_Meta_Sym_Simp_nnf___closed__18_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__18);
v___x_1929_ = l_Lean_mkAppB(v___x_1928_, v_arg_1740_, v_arg_1735_);
v___x_1930_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1930_, 0, v_a_1924_);
lean_ctor_set(v___x_1930_, 1, v___x_1929_);
lean_ctor_set_uint8(v___x_1930_, sizeof(void*)*2, v___x_1913_);
lean_ctor_set_uint8(v___x_1930_, sizeof(void*)*2 + 1, v___x_1913_);
if (v_isShared_1927_ == 0)
{
lean_ctor_set(v___x_1926_, 0, v___x_1930_);
v___x_1932_ = v___x_1926_;
goto v_reusejp_1931_;
}
else
{
lean_object* v_reuseFailAlloc_1933_; 
v_reuseFailAlloc_1933_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1933_, 0, v___x_1930_);
v___x_1932_ = v_reuseFailAlloc_1933_;
goto v_reusejp_1931_;
}
v_reusejp_1931_:
{
return v___x_1932_;
}
}
}
else
{
lean_object* v_a_1935_; lean_object* v___x_1937_; uint8_t v_isShared_1938_; uint8_t v_isSharedCheck_1942_; 
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1935_ = lean_ctor_get(v___x_1923_, 0);
v_isSharedCheck_1942_ = !lean_is_exclusive(v___x_1923_);
if (v_isSharedCheck_1942_ == 0)
{
v___x_1937_ = v___x_1923_;
v_isShared_1938_ = v_isSharedCheck_1942_;
goto v_resetjp_1936_;
}
else
{
lean_inc(v_a_1935_);
lean_dec(v___x_1923_);
v___x_1937_ = lean_box(0);
v_isShared_1938_ = v_isSharedCheck_1942_;
goto v_resetjp_1936_;
}
v_resetjp_1936_:
{
lean_object* v___x_1940_; 
if (v_isShared_1938_ == 0)
{
v___x_1940_ = v___x_1937_;
goto v_reusejp_1939_;
}
else
{
lean_object* v_reuseFailAlloc_1941_; 
v_reuseFailAlloc_1941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1941_, 0, v_a_1935_);
v___x_1940_ = v_reuseFailAlloc_1941_;
goto v_reusejp_1939_;
}
v_reusejp_1939_:
{
return v___x_1940_;
}
}
}
}
else
{
lean_object* v_a_1943_; lean_object* v___x_1945_; uint8_t v_isShared_1946_; uint8_t v_isSharedCheck_1950_; 
lean_dec(v_a_1920_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1943_ = lean_ctor_get(v___x_1921_, 0);
v_isSharedCheck_1950_ = !lean_is_exclusive(v___x_1921_);
if (v_isSharedCheck_1950_ == 0)
{
v___x_1945_ = v___x_1921_;
v_isShared_1946_ = v_isSharedCheck_1950_;
goto v_resetjp_1944_;
}
else
{
lean_inc(v_a_1943_);
lean_dec(v___x_1921_);
v___x_1945_ = lean_box(0);
v_isShared_1946_ = v_isSharedCheck_1950_;
goto v_resetjp_1944_;
}
v_resetjp_1944_:
{
lean_object* v___x_1948_; 
if (v_isShared_1946_ == 0)
{
v___x_1948_ = v___x_1945_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1949_; 
v_reuseFailAlloc_1949_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1949_, 0, v_a_1943_);
v___x_1948_ = v_reuseFailAlloc_1949_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
return v___x_1948_;
}
}
}
}
else
{
lean_object* v_a_1951_; lean_object* v___x_1953_; uint8_t v_isShared_1954_; uint8_t v_isSharedCheck_1958_; 
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1951_ = lean_ctor_get(v___x_1919_, 0);
v_isSharedCheck_1958_ = !lean_is_exclusive(v___x_1919_);
if (v_isSharedCheck_1958_ == 0)
{
v___x_1953_ = v___x_1919_;
v_isShared_1954_ = v_isSharedCheck_1958_;
goto v_resetjp_1952_;
}
else
{
lean_inc(v_a_1951_);
lean_dec(v___x_1919_);
v___x_1953_ = lean_box(0);
v_isShared_1954_ = v_isSharedCheck_1958_;
goto v_resetjp_1952_;
}
v_resetjp_1952_:
{
lean_object* v___x_1956_; 
if (v_isShared_1954_ == 0)
{
v___x_1956_ = v___x_1953_;
goto v_reusejp_1955_;
}
else
{
lean_object* v_reuseFailAlloc_1957_; 
v_reuseFailAlloc_1957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1957_, 0, v_a_1951_);
v___x_1956_ = v_reuseFailAlloc_1957_;
goto v_reusejp_1955_;
}
v_reusejp_1955_:
{
return v___x_1956_;
}
}
}
}
}
else
{
lean_object* v___x_1959_; 
lean_dec_ref(v_arg_1745_);
lean_del_object(v___x_1731_);
v___x_1959_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq(v_arg_1740_, v_arg_1735_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
return v___x_1959_;
}
}
}
}
else
{
lean_object* v___x_1960_; 
lean_dec_ref(v___x_1741_);
lean_del_object(v___x_1731_);
lean_dec_ref(v_e_1577_);
lean_inc_ref(v_arg_1735_);
lean_inc_ref(v_arg_1740_);
v___x_1960_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(v_arg_1740_, v_arg_1735_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1960_) == 0)
{
lean_object* v_a_1961_; lean_object* v___x_1962_; 
v_a_1961_ = lean_ctor_get(v___x_1960_, 0);
lean_inc(v_a_1961_);
lean_dec_ref_known(v___x_1960_, 1);
lean_inc_ref(v_arg_1740_);
lean_inc_ref(v_arg_1735_);
v___x_1962_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkArrowS(v_arg_1735_, v_arg_1740_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1962_) == 0)
{
lean_object* v_a_1963_; lean_object* v___x_1964_; 
v_a_1963_ = lean_ctor_get(v___x_1962_, 0);
lean_inc(v_a_1963_);
lean_dec_ref_known(v___x_1962_, 1);
v___x_1964_ = l_Lean_Meta_Sym_mkAndS(v_a_1961_, v_a_1963_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_1964_) == 0)
{
lean_object* v_a_1965_; lean_object* v___x_1967_; uint8_t v_isShared_1968_; uint8_t v_isSharedCheck_1975_; 
v_a_1965_ = lean_ctor_get(v___x_1964_, 0);
v_isSharedCheck_1975_ = !lean_is_exclusive(v___x_1964_);
if (v_isSharedCheck_1975_ == 0)
{
v___x_1967_ = v___x_1964_;
v_isShared_1968_ = v_isSharedCheck_1975_;
goto v_resetjp_1966_;
}
else
{
lean_inc(v_a_1965_);
lean_dec(v___x_1964_);
v___x_1967_ = lean_box(0);
v_isShared_1968_ = v_isSharedCheck_1975_;
goto v_resetjp_1966_;
}
v_resetjp_1966_:
{
lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1973_; 
v___x_1969_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__21, &l_Lean_Meta_Sym_Simp_nnf___closed__21_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__21);
v___x_1970_ = l_Lean_mkAppB(v___x_1969_, v_arg_1740_, v_arg_1735_);
v___x_1971_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1971_, 0, v_a_1965_);
lean_ctor_set(v___x_1971_, 1, v___x_1970_);
lean_ctor_set_uint8(v___x_1971_, sizeof(void*)*2, v___x_1738_);
lean_ctor_set_uint8(v___x_1971_, sizeof(void*)*2 + 1, v___x_1738_);
if (v_isShared_1968_ == 0)
{
lean_ctor_set(v___x_1967_, 0, v___x_1971_);
v___x_1973_ = v___x_1967_;
goto v_reusejp_1972_;
}
else
{
lean_object* v_reuseFailAlloc_1974_; 
v_reuseFailAlloc_1974_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1974_, 0, v___x_1971_);
v___x_1973_ = v_reuseFailAlloc_1974_;
goto v_reusejp_1972_;
}
v_reusejp_1972_:
{
return v___x_1973_;
}
}
}
else
{
lean_object* v_a_1976_; lean_object* v___x_1978_; uint8_t v_isShared_1979_; uint8_t v_isSharedCheck_1983_; 
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1976_ = lean_ctor_get(v___x_1964_, 0);
v_isSharedCheck_1983_ = !lean_is_exclusive(v___x_1964_);
if (v_isSharedCheck_1983_ == 0)
{
v___x_1978_ = v___x_1964_;
v_isShared_1979_ = v_isSharedCheck_1983_;
goto v_resetjp_1977_;
}
else
{
lean_inc(v_a_1976_);
lean_dec(v___x_1964_);
v___x_1978_ = lean_box(0);
v_isShared_1979_ = v_isSharedCheck_1983_;
goto v_resetjp_1977_;
}
v_resetjp_1977_:
{
lean_object* v___x_1981_; 
if (v_isShared_1979_ == 0)
{
v___x_1981_ = v___x_1978_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v_a_1976_);
v___x_1981_ = v_reuseFailAlloc_1982_;
goto v_reusejp_1980_;
}
v_reusejp_1980_:
{
return v___x_1981_;
}
}
}
}
else
{
lean_object* v_a_1984_; lean_object* v___x_1986_; uint8_t v_isShared_1987_; uint8_t v_isSharedCheck_1991_; 
lean_dec(v_a_1961_);
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1984_ = lean_ctor_get(v___x_1962_, 0);
v_isSharedCheck_1991_ = !lean_is_exclusive(v___x_1962_);
if (v_isSharedCheck_1991_ == 0)
{
v___x_1986_ = v___x_1962_;
v_isShared_1987_ = v_isSharedCheck_1991_;
goto v_resetjp_1985_;
}
else
{
lean_inc(v_a_1984_);
lean_dec(v___x_1962_);
v___x_1986_ = lean_box(0);
v_isShared_1987_ = v_isSharedCheck_1991_;
goto v_resetjp_1985_;
}
v_resetjp_1985_:
{
lean_object* v___x_1989_; 
if (v_isShared_1987_ == 0)
{
v___x_1989_ = v___x_1986_;
goto v_reusejp_1988_;
}
else
{
lean_object* v_reuseFailAlloc_1990_; 
v_reuseFailAlloc_1990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1990_, 0, v_a_1984_);
v___x_1989_ = v_reuseFailAlloc_1990_;
goto v_reusejp_1988_;
}
v_reusejp_1988_:
{
return v___x_1989_;
}
}
}
}
else
{
lean_object* v_a_1992_; lean_object* v___x_1994_; uint8_t v_isShared_1995_; uint8_t v_isSharedCheck_1999_; 
lean_dec_ref(v_arg_1740_);
lean_dec_ref(v_arg_1735_);
v_a_1992_ = lean_ctor_get(v___x_1960_, 0);
v_isSharedCheck_1999_ = !lean_is_exclusive(v___x_1960_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1994_ = v___x_1960_;
v_isShared_1995_ = v_isSharedCheck_1999_;
goto v_resetjp_1993_;
}
else
{
lean_inc(v_a_1992_);
lean_dec(v___x_1960_);
v___x_1994_ = lean_box(0);
v_isShared_1995_ = v_isSharedCheck_1999_;
goto v_resetjp_1993_;
}
v_resetjp_1993_:
{
lean_object* v___x_1997_; 
if (v_isShared_1995_ == 0)
{
v___x_1997_ = v___x_1994_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v_a_1992_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
}
}
}
}
else
{
lean_object* v___y_2001_; lean_object* v___y_2002_; lean_object* v___y_2003_; lean_object* v___y_2004_; lean_object* v___y_2005_; lean_object* v___y_2006_; lean_object* v___y_2007_; lean_object* v___y_2008_; lean_object* v___y_2009_; lean_object* v___x_2040_; 
lean_dec_ref(v___x_1736_);
lean_dec_ref(v_e_1577_);
lean_inc_ref(v_arg_1735_);
v___x_2040_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_arg_1735_, v_a_1584_);
if (lean_obj_tag(v___x_2040_) == 0)
{
lean_object* v_a_2041_; lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2351_; 
v_a_2041_ = lean_ctor_get(v___x_2040_, 0);
v_isSharedCheck_2351_ = !lean_is_exclusive(v___x_2040_);
if (v_isSharedCheck_2351_ == 0)
{
v___x_2043_ = v___x_2040_;
v_isShared_2044_ = v_isSharedCheck_2351_;
goto v_resetjp_2042_;
}
else
{
lean_inc(v_a_2041_);
lean_dec(v___x_2040_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2351_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
lean_object* v___x_2045_; lean_object* v___x_2046_; uint8_t v___x_2047_; 
v___x_2045_ = l_Lean_Expr_cleanupAnnotations(v_a_2041_);
lean_dec(v_a_2041_);
v___x_2046_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__23));
v___x_2047_ = l_Lean_Expr_isConstOf(v___x_2045_, v___x_2046_);
if (v___x_2047_ == 0)
{
lean_object* v___x_2048_; uint8_t v___x_2049_; 
v___x_2048_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__25));
v___x_2049_ = l_Lean_Expr_isConstOf(v___x_2045_, v___x_2048_);
if (v___x_2049_ == 0)
{
uint8_t v___x_2050_; 
v___x_2050_ = l_Lean_Expr_isApp(v___x_2045_);
if (v___x_2050_ == 0)
{
lean_dec_ref(v___x_2045_);
lean_del_object(v___x_2043_);
v___y_2001_ = v_a_1578_;
v___y_2002_ = v_a_1579_;
v___y_2003_ = v_a_1580_;
v___y_2004_ = v_a_1581_;
v___y_2005_ = v_a_1582_;
v___y_2006_ = v_a_1583_;
v___y_2007_ = v_a_1584_;
v___y_2008_ = v_a_1585_;
v___y_2009_ = v_a_1586_;
goto v___jp_2000_;
}
else
{
lean_object* v_arg_2051_; lean_object* v___x_2052_; uint8_t v___x_2053_; 
v_arg_2051_ = lean_ctor_get(v___x_2045_, 1);
lean_inc_ref(v_arg_2051_);
v___x_2052_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2045_);
lean_dec_ref(v___x_2045_);
v___x_2053_ = l_Lean_Expr_isConstOf(v___x_2052_, v___x_1737_);
if (v___x_2053_ == 0)
{
uint8_t v___x_2054_; 
v___x_2054_ = l_Lean_Expr_isApp(v___x_2052_);
if (v___x_2054_ == 0)
{
lean_dec_ref(v___x_2052_);
lean_dec_ref(v_arg_2051_);
lean_del_object(v___x_2043_);
v___y_2001_ = v_a_1578_;
v___y_2002_ = v_a_1579_;
v___y_2003_ = v_a_1580_;
v___y_2004_ = v_a_1581_;
v___y_2005_ = v_a_1582_;
v___y_2006_ = v_a_1583_;
v___y_2007_ = v_a_1584_;
v___y_2008_ = v_a_1585_;
v___y_2009_ = v_a_1586_;
goto v___jp_2000_;
}
else
{
lean_object* v_arg_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; uint8_t v___x_2058_; 
v_arg_2055_ = lean_ctor_get(v___x_2052_, 1);
lean_inc_ref(v_arg_2055_);
v___x_2056_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2052_);
lean_dec_ref(v___x_2052_);
v___x_2057_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__27));
v___x_2058_ = l_Lean_Expr_isConstOf(v___x_2056_, v___x_2057_);
if (v___x_2058_ == 0)
{
lean_object* v___x_2059_; uint8_t v___x_2060_; 
v___x_2059_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__29));
v___x_2060_ = l_Lean_Expr_isConstOf(v___x_2056_, v___x_2059_);
if (v___x_2060_ == 0)
{
lean_object* v___x_2061_; uint8_t v___x_2062_; 
v___x_2061_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__31));
v___x_2062_ = l_Lean_Expr_isConstOf(v___x_2056_, v___x_2061_);
if (v___x_2062_ == 0)
{
uint8_t v___x_2063_; 
v___x_2063_ = l_Lean_Expr_isApp(v___x_2056_);
if (v___x_2063_ == 0)
{
lean_dec_ref(v___x_2056_);
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
lean_del_object(v___x_2043_);
v___y_2001_ = v_a_1578_;
v___y_2002_ = v_a_1579_;
v___y_2003_ = v_a_1580_;
v___y_2004_ = v_a_1581_;
v___y_2005_ = v_a_1582_;
v___y_2006_ = v_a_1583_;
v___y_2007_ = v_a_1584_;
v___y_2008_ = v_a_1585_;
v___y_2009_ = v_a_1586_;
goto v___jp_2000_;
}
else
{
lean_object* v___x_2064_; lean_object* v___x_2065_; uint8_t v___x_2066_; 
v___x_2064_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2056_);
v___x_2065_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__1));
v___x_2066_ = l_Lean_Expr_isConstOf(v___x_2064_, v___x_2065_);
lean_dec_ref(v___x_2064_);
if (v___x_2066_ == 0)
{
lean_dec_ref(v___x_2056_);
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
lean_del_object(v___x_2043_);
v___y_2001_ = v_a_1578_;
v___y_2002_ = v_a_1579_;
v___y_2003_ = v_a_1580_;
v___y_2004_ = v_a_1581_;
v___y_2005_ = v_a_1582_;
v___y_2006_ = v_a_1583_;
v___y_2007_ = v_a_1584_;
v___y_2008_ = v_a_1585_;
v___y_2009_ = v_a_1586_;
goto v___jp_2000_;
}
else
{
lean_object* v_arg_2067_; lean_object* v___x_2068_; uint8_t v___x_2069_; 
lean_del_object(v___x_1731_);
v_arg_2067_ = lean_ctor_get(v___x_2056_, 1);
lean_inc_ref(v_arg_2067_);
lean_dec_ref(v___x_2056_);
v___x_2068_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS___closed__4));
v___x_2069_ = l_Lean_Expr_isConstOf(v_arg_2067_, v___x_2068_);
lean_dec_ref(v_arg_2067_);
if (v___x_2069_ == 0)
{
lean_object* v___x_2070_; lean_object* v___x_2072_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
lean_dec_ref(v_arg_1735_);
v___x_2070_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_2070_, 0, v___x_2069_);
lean_ctor_set_uint8(v___x_2070_, 1, v___x_2069_);
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 0, v___x_2070_);
v___x_2072_ = v___x_2043_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v___x_2070_);
v___x_2072_ = v_reuseFailAlloc_2073_;
goto v_reusejp_2071_;
}
v_reusejp_2071_:
{
return v___x_2072_;
}
}
else
{
lean_object* v___x_2074_; 
v___x_2074_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f(v_arg_2051_);
if (lean_obj_tag(v___x_2074_) == 0)
{
lean_object* v___x_2075_; 
v___x_2075_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolLit_x3f(v_arg_2055_);
if (lean_obj_tag(v___x_2075_) == 0)
{
lean_object* v___x_2076_; lean_object* v___x_2078_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
lean_dec_ref(v_arg_1735_);
v___x_2076_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_2076_, 0, v___x_2062_);
lean_ctor_set_uint8(v___x_2076_, 1, v___x_2062_);
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 0, v___x_2076_);
v___x_2078_ = v___x_2043_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v___x_2076_);
v___x_2078_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
return v___x_2078_;
}
}
else
{
lean_object* v___x_2080_; lean_object* v___x_2081_; 
lean_dec_ref_known(v___x_2075_, 1);
lean_del_object(v___x_2043_);
lean_inc_ref(v_arg_2051_);
lean_inc_ref(v_arg_2055_);
v___x_2080_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEqComm(v_arg_2055_, v_arg_2051_);
v___x_2081_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkEqS(v_arg_2051_, v_arg_2055_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2081_) == 0)
{
lean_object* v_a_2082_; lean_object* v___x_2083_; 
v_a_2082_ = lean_ctor_get(v___x_2081_, 0);
lean_inc_n(v_a_2082_, 2);
lean_dec_ref_known(v___x_2081_, 1);
v___x_2083_ = l_Lean_Meta_Sym_mkNotS(v_a_2082_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2083_) == 0)
{
lean_object* v_a_2084_; lean_object* v___x_2086_; uint8_t v_isShared_2087_; uint8_t v_isSharedCheck_2096_; 
v_a_2084_ = lean_ctor_get(v___x_2083_, 0);
v_isSharedCheck_2096_ = !lean_is_exclusive(v___x_2083_);
if (v_isSharedCheck_2096_ == 0)
{
v___x_2086_ = v___x_2083_;
v_isShared_2087_ = v_isSharedCheck_2096_;
goto v_resetjp_2085_;
}
else
{
lean_inc(v_a_2084_);
lean_dec(v___x_2083_);
v___x_2086_ = lean_box(0);
v_isShared_2087_ = v_isSharedCheck_2096_;
goto v_resetjp_2085_;
}
v_resetjp_2085_:
{
lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2094_; 
v___x_2088_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__35, &l_Lean_Meta_Sym_Simp_nnf___closed__35_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__35);
v___x_2089_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__37, &l_Lean_Meta_Sym_Simp_nnf___closed__37_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__37);
v___x_2090_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__38, &l_Lean_Meta_Sym_Simp_nnf___closed__38_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__38);
v___x_2091_ = l_Lean_mkApp6(v___x_2088_, v___x_2089_, v___x_2089_, v_arg_1735_, v_a_2082_, v___x_2090_, v___x_2080_);
v___x_2092_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2092_, 0, v_a_2084_);
lean_ctor_set(v___x_2092_, 1, v___x_2091_);
lean_ctor_set_uint8(v___x_2092_, sizeof(void*)*2, v___x_2062_);
lean_ctor_set_uint8(v___x_2092_, sizeof(void*)*2 + 1, v___x_2062_);
if (v_isShared_2087_ == 0)
{
lean_ctor_set(v___x_2086_, 0, v___x_2092_);
v___x_2094_ = v___x_2086_;
goto v_reusejp_2093_;
}
else
{
lean_object* v_reuseFailAlloc_2095_; 
v_reuseFailAlloc_2095_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2095_, 0, v___x_2092_);
v___x_2094_ = v_reuseFailAlloc_2095_;
goto v_reusejp_2093_;
}
v_reusejp_2093_:
{
return v___x_2094_;
}
}
}
else
{
lean_object* v_a_2097_; lean_object* v___x_2099_; uint8_t v_isShared_2100_; uint8_t v_isSharedCheck_2104_; 
lean_dec(v_a_2082_);
lean_dec_ref(v___x_2080_);
lean_dec_ref(v_arg_1735_);
v_a_2097_ = lean_ctor_get(v___x_2083_, 0);
v_isSharedCheck_2104_ = !lean_is_exclusive(v___x_2083_);
if (v_isSharedCheck_2104_ == 0)
{
v___x_2099_ = v___x_2083_;
v_isShared_2100_ = v_isSharedCheck_2104_;
goto v_resetjp_2098_;
}
else
{
lean_inc(v_a_2097_);
lean_dec(v___x_2083_);
v___x_2099_ = lean_box(0);
v_isShared_2100_ = v_isSharedCheck_2104_;
goto v_resetjp_2098_;
}
v_resetjp_2098_:
{
lean_object* v___x_2102_; 
if (v_isShared_2100_ == 0)
{
v___x_2102_ = v___x_2099_;
goto v_reusejp_2101_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v_a_2097_);
v___x_2102_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2101_;
}
v_reusejp_2101_:
{
return v___x_2102_;
}
}
}
}
else
{
lean_object* v_a_2105_; lean_object* v___x_2107_; uint8_t v_isShared_2108_; uint8_t v_isSharedCheck_2112_; 
lean_dec_ref(v___x_2080_);
lean_dec_ref(v_arg_1735_);
v_a_2105_ = lean_ctor_get(v___x_2081_, 0);
v_isSharedCheck_2112_ = !lean_is_exclusive(v___x_2081_);
if (v_isSharedCheck_2112_ == 0)
{
v___x_2107_ = v___x_2081_;
v_isShared_2108_ = v_isSharedCheck_2112_;
goto v_resetjp_2106_;
}
else
{
lean_inc(v_a_2105_);
lean_dec(v___x_2081_);
v___x_2107_ = lean_box(0);
v_isShared_2108_ = v_isSharedCheck_2112_;
goto v_resetjp_2106_;
}
v_resetjp_2106_:
{
lean_object* v___x_2110_; 
if (v_isShared_2108_ == 0)
{
v___x_2110_ = v___x_2107_;
goto v_reusejp_2109_;
}
else
{
lean_object* v_reuseFailAlloc_2111_; 
v_reuseFailAlloc_2111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2111_, 0, v_a_2105_);
v___x_2110_ = v_reuseFailAlloc_2111_;
goto v_reusejp_2109_;
}
v_reusejp_2109_:
{
return v___x_2110_;
}
}
}
}
}
else
{
lean_object* v_val_2113_; uint8_t v___x_2114_; 
lean_dec_ref(v_arg_2051_);
lean_del_object(v___x_2043_);
lean_dec_ref(v_arg_1735_);
v_val_2113_ = lean_ctor_get(v___x_2074_, 0);
lean_inc(v_val_2113_);
lean_dec_ref_known(v___x_2074_, 1);
v___x_2114_ = lean_unbox(v_val_2113_);
if (v___x_2114_ == 0)
{
lean_object* v___x_2115_; 
lean_inc_ref(v_arg_2055_);
v___x_2115_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_2055_, v___x_2066_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2115_) == 0)
{
lean_object* v_a_2116_; lean_object* v___x_2118_; uint8_t v_isShared_2119_; uint8_t v_isSharedCheck_2128_; 
v_a_2116_ = lean_ctor_get(v___x_2115_, 0);
v_isSharedCheck_2128_ = !lean_is_exclusive(v___x_2115_);
if (v_isSharedCheck_2128_ == 0)
{
v___x_2118_ = v___x_2115_;
v_isShared_2119_ = v_isSharedCheck_2128_;
goto v_resetjp_2117_;
}
else
{
lean_inc(v_a_2116_);
lean_dec(v___x_2115_);
v___x_2118_ = lean_box(0);
v_isShared_2119_ = v_isSharedCheck_2128_;
goto v_resetjp_2117_;
}
v_resetjp_2117_:
{
lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; uint8_t v___x_2123_; uint8_t v___x_2124_; lean_object* v___x_2126_; 
v___x_2120_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__41, &l_Lean_Meta_Sym_Simp_nnf___closed__41_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__41);
v___x_2121_ = l_Lean_Expr_app___override(v___x_2120_, v_arg_2055_);
v___x_2122_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2122_, 0, v_a_2116_);
lean_ctor_set(v___x_2122_, 1, v___x_2121_);
v___x_2123_ = lean_unbox(v_val_2113_);
lean_ctor_set_uint8(v___x_2122_, sizeof(void*)*2, v___x_2123_);
v___x_2124_ = lean_unbox(v_val_2113_);
lean_dec(v_val_2113_);
lean_ctor_set_uint8(v___x_2122_, sizeof(void*)*2 + 1, v___x_2124_);
if (v_isShared_2119_ == 0)
{
lean_ctor_set(v___x_2118_, 0, v___x_2122_);
v___x_2126_ = v___x_2118_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v___x_2122_);
v___x_2126_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
return v___x_2126_;
}
}
}
else
{
lean_object* v_a_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2136_; 
lean_dec(v_val_2113_);
lean_dec_ref(v_arg_2055_);
v_a_2129_ = lean_ctor_get(v___x_2115_, 0);
v_isSharedCheck_2136_ = !lean_is_exclusive(v___x_2115_);
if (v_isSharedCheck_2136_ == 0)
{
v___x_2131_ = v___x_2115_;
v_isShared_2132_ = v_isSharedCheck_2136_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_a_2129_);
lean_dec(v___x_2115_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2136_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v___x_2134_; 
if (v_isShared_2132_ == 0)
{
v___x_2134_ = v___x_2131_;
goto v_reusejp_2133_;
}
else
{
lean_object* v_reuseFailAlloc_2135_; 
v_reuseFailAlloc_2135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2135_, 0, v_a_2129_);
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
else
{
lean_object* v___x_2137_; 
lean_dec(v_val_2113_);
lean_inc_ref(v_arg_2055_);
v___x_2137_ = l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_mkBoolEqS(v_arg_2055_, v___x_2062_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2137_) == 0)
{
lean_object* v_a_2138_; lean_object* v___x_2140_; uint8_t v_isShared_2141_; uint8_t v_isSharedCheck_2148_; 
v_a_2138_ = lean_ctor_get(v___x_2137_, 0);
v_isSharedCheck_2148_ = !lean_is_exclusive(v___x_2137_);
if (v_isSharedCheck_2148_ == 0)
{
v___x_2140_ = v___x_2137_;
v_isShared_2141_ = v_isSharedCheck_2148_;
goto v_resetjp_2139_;
}
else
{
lean_inc(v_a_2138_);
lean_dec(v___x_2137_);
v___x_2140_ = lean_box(0);
v_isShared_2141_ = v_isSharedCheck_2148_;
goto v_resetjp_2139_;
}
v_resetjp_2139_:
{
lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2146_; 
v___x_2142_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__44, &l_Lean_Meta_Sym_Simp_nnf___closed__44_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__44);
v___x_2143_ = l_Lean_Expr_app___override(v___x_2142_, v_arg_2055_);
v___x_2144_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2144_, 0, v_a_2138_);
lean_ctor_set(v___x_2144_, 1, v___x_2143_);
lean_ctor_set_uint8(v___x_2144_, sizeof(void*)*2, v___x_2062_);
lean_ctor_set_uint8(v___x_2144_, sizeof(void*)*2 + 1, v___x_2062_);
if (v_isShared_2141_ == 0)
{
lean_ctor_set(v___x_2140_, 0, v___x_2144_);
v___x_2146_ = v___x_2140_;
goto v_reusejp_2145_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v___x_2144_);
v___x_2146_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2145_;
}
v_reusejp_2145_:
{
return v___x_2146_;
}
}
}
else
{
lean_object* v_a_2149_; lean_object* v___x_2151_; uint8_t v_isShared_2152_; uint8_t v_isSharedCheck_2156_; 
lean_dec_ref(v_arg_2055_);
v_a_2149_ = lean_ctor_get(v___x_2137_, 0);
v_isSharedCheck_2156_ = !lean_is_exclusive(v___x_2137_);
if (v_isSharedCheck_2156_ == 0)
{
v___x_2151_ = v___x_2137_;
v_isShared_2152_ = v_isSharedCheck_2156_;
goto v_resetjp_2150_;
}
else
{
lean_inc(v_a_2149_);
lean_dec(v___x_2137_);
v___x_2151_ = lean_box(0);
v_isShared_2152_ = v_isSharedCheck_2156_;
goto v_resetjp_2150_;
}
v_resetjp_2150_:
{
lean_object* v___x_2154_; 
if (v_isShared_2152_ == 0)
{
v___x_2154_ = v___x_2151_;
goto v_reusejp_2153_;
}
else
{
lean_object* v_reuseFailAlloc_2155_; 
v_reuseFailAlloc_2155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2155_, 0, v_a_2149_);
v___x_2154_ = v_reuseFailAlloc_2155_;
goto v_reusejp_2153_;
}
v_reusejp_2153_:
{
return v___x_2154_;
}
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
lean_object* v___x_2157_; 
lean_dec_ref(v___x_2056_);
lean_del_object(v___x_2043_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
lean_inc_ref(v_arg_2055_);
v___x_2157_ = l_Lean_Meta_Sym_mkNotS(v_arg_2055_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2157_) == 0)
{
lean_object* v_a_2158_; lean_object* v___x_2159_; 
v_a_2158_ = lean_ctor_get(v___x_2157_, 0);
lean_inc(v_a_2158_);
lean_dec_ref_known(v___x_2157_, 1);
lean_inc_ref(v_arg_2051_);
v___x_2159_ = l_Lean_Meta_Sym_mkNotS(v_arg_2051_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2159_) == 0)
{
lean_object* v_a_2160_; lean_object* v___x_2161_; 
v_a_2160_ = lean_ctor_get(v___x_2159_, 0);
lean_inc(v_a_2160_);
lean_dec_ref_known(v___x_2159_, 1);
v___x_2161_ = l_Lean_Meta_Sym_mkOrS(v_a_2158_, v_a_2160_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2161_) == 0)
{
lean_object* v_a_2162_; lean_object* v___x_2164_; uint8_t v_isShared_2165_; uint8_t v_isSharedCheck_2172_; 
v_a_2162_ = lean_ctor_get(v___x_2161_, 0);
v_isSharedCheck_2172_ = !lean_is_exclusive(v___x_2161_);
if (v_isSharedCheck_2172_ == 0)
{
v___x_2164_ = v___x_2161_;
v_isShared_2165_ = v_isSharedCheck_2172_;
goto v_resetjp_2163_;
}
else
{
lean_inc(v_a_2162_);
lean_dec(v___x_2161_);
v___x_2164_ = lean_box(0);
v_isShared_2165_ = v_isSharedCheck_2172_;
goto v_resetjp_2163_;
}
v_resetjp_2163_:
{
lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2170_; 
v___x_2166_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__47, &l_Lean_Meta_Sym_Simp_nnf___closed__47_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__47);
v___x_2167_ = l_Lean_mkAppB(v___x_2166_, v_arg_2055_, v_arg_2051_);
v___x_2168_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2168_, 0, v_a_2162_);
lean_ctor_set(v___x_2168_, 1, v___x_2167_);
lean_ctor_set_uint8(v___x_2168_, sizeof(void*)*2, v___x_2060_);
lean_ctor_set_uint8(v___x_2168_, sizeof(void*)*2 + 1, v___x_2060_);
if (v_isShared_2165_ == 0)
{
lean_ctor_set(v___x_2164_, 0, v___x_2168_);
v___x_2170_ = v___x_2164_;
goto v_reusejp_2169_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v___x_2168_);
v___x_2170_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2169_;
}
v_reusejp_2169_:
{
return v___x_2170_;
}
}
}
else
{
lean_object* v_a_2173_; lean_object* v___x_2175_; uint8_t v_isShared_2176_; uint8_t v_isSharedCheck_2180_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2173_ = lean_ctor_get(v___x_2161_, 0);
v_isSharedCheck_2180_ = !lean_is_exclusive(v___x_2161_);
if (v_isSharedCheck_2180_ == 0)
{
v___x_2175_ = v___x_2161_;
v_isShared_2176_ = v_isSharedCheck_2180_;
goto v_resetjp_2174_;
}
else
{
lean_inc(v_a_2173_);
lean_dec(v___x_2161_);
v___x_2175_ = lean_box(0);
v_isShared_2176_ = v_isSharedCheck_2180_;
goto v_resetjp_2174_;
}
v_resetjp_2174_:
{
lean_object* v___x_2178_; 
if (v_isShared_2176_ == 0)
{
v___x_2178_ = v___x_2175_;
goto v_reusejp_2177_;
}
else
{
lean_object* v_reuseFailAlloc_2179_; 
v_reuseFailAlloc_2179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2179_, 0, v_a_2173_);
v___x_2178_ = v_reuseFailAlloc_2179_;
goto v_reusejp_2177_;
}
v_reusejp_2177_:
{
return v___x_2178_;
}
}
}
}
else
{
lean_object* v_a_2181_; lean_object* v___x_2183_; uint8_t v_isShared_2184_; uint8_t v_isSharedCheck_2188_; 
lean_dec(v_a_2158_);
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2181_ = lean_ctor_get(v___x_2159_, 0);
v_isSharedCheck_2188_ = !lean_is_exclusive(v___x_2159_);
if (v_isSharedCheck_2188_ == 0)
{
v___x_2183_ = v___x_2159_;
v_isShared_2184_ = v_isSharedCheck_2188_;
goto v_resetjp_2182_;
}
else
{
lean_inc(v_a_2181_);
lean_dec(v___x_2159_);
v___x_2183_ = lean_box(0);
v_isShared_2184_ = v_isSharedCheck_2188_;
goto v_resetjp_2182_;
}
v_resetjp_2182_:
{
lean_object* v___x_2186_; 
if (v_isShared_2184_ == 0)
{
v___x_2186_ = v___x_2183_;
goto v_reusejp_2185_;
}
else
{
lean_object* v_reuseFailAlloc_2187_; 
v_reuseFailAlloc_2187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2187_, 0, v_a_2181_);
v___x_2186_ = v_reuseFailAlloc_2187_;
goto v_reusejp_2185_;
}
v_reusejp_2185_:
{
return v___x_2186_;
}
}
}
}
else
{
lean_object* v_a_2189_; lean_object* v___x_2191_; uint8_t v_isShared_2192_; uint8_t v_isSharedCheck_2196_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2189_ = lean_ctor_get(v___x_2157_, 0);
v_isSharedCheck_2196_ = !lean_is_exclusive(v___x_2157_);
if (v_isSharedCheck_2196_ == 0)
{
v___x_2191_ = v___x_2157_;
v_isShared_2192_ = v_isSharedCheck_2196_;
goto v_resetjp_2190_;
}
else
{
lean_inc(v_a_2189_);
lean_dec(v___x_2157_);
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
else
{
lean_object* v___x_2197_; 
lean_dec_ref(v___x_2056_);
lean_del_object(v___x_2043_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
lean_inc_ref(v_arg_2055_);
v___x_2197_ = l_Lean_Meta_Sym_mkNotS(v_arg_2055_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2197_) == 0)
{
lean_object* v_a_2198_; lean_object* v___x_2199_; 
v_a_2198_ = lean_ctor_get(v___x_2197_, 0);
lean_inc(v_a_2198_);
lean_dec_ref_known(v___x_2197_, 1);
lean_inc_ref(v_arg_2051_);
v___x_2199_ = l_Lean_Meta_Sym_mkNotS(v_arg_2051_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2199_) == 0)
{
lean_object* v_a_2200_; lean_object* v___x_2201_; 
v_a_2200_ = lean_ctor_get(v___x_2199_, 0);
lean_inc(v_a_2200_);
lean_dec_ref_known(v___x_2199_, 1);
v___x_2201_ = l_Lean_Meta_Sym_mkAndS(v_a_2198_, v_a_2200_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2201_) == 0)
{
lean_object* v_a_2202_; lean_object* v___x_2204_; uint8_t v_isShared_2205_; uint8_t v_isSharedCheck_2212_; 
v_a_2202_ = lean_ctor_get(v___x_2201_, 0);
v_isSharedCheck_2212_ = !lean_is_exclusive(v___x_2201_);
if (v_isSharedCheck_2212_ == 0)
{
v___x_2204_ = v___x_2201_;
v_isShared_2205_ = v_isSharedCheck_2212_;
goto v_resetjp_2203_;
}
else
{
lean_inc(v_a_2202_);
lean_dec(v___x_2201_);
v___x_2204_ = lean_box(0);
v_isShared_2205_ = v_isSharedCheck_2212_;
goto v_resetjp_2203_;
}
v_resetjp_2203_:
{
lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2210_; 
v___x_2206_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__50, &l_Lean_Meta_Sym_Simp_nnf___closed__50_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__50);
v___x_2207_ = l_Lean_mkAppB(v___x_2206_, v_arg_2055_, v_arg_2051_);
v___x_2208_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2208_, 0, v_a_2202_);
lean_ctor_set(v___x_2208_, 1, v___x_2207_);
lean_ctor_set_uint8(v___x_2208_, sizeof(void*)*2, v___x_2058_);
lean_ctor_set_uint8(v___x_2208_, sizeof(void*)*2 + 1, v___x_2058_);
if (v_isShared_2205_ == 0)
{
lean_ctor_set(v___x_2204_, 0, v___x_2208_);
v___x_2210_ = v___x_2204_;
goto v_reusejp_2209_;
}
else
{
lean_object* v_reuseFailAlloc_2211_; 
v_reuseFailAlloc_2211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2211_, 0, v___x_2208_);
v___x_2210_ = v_reuseFailAlloc_2211_;
goto v_reusejp_2209_;
}
v_reusejp_2209_:
{
return v___x_2210_;
}
}
}
else
{
lean_object* v_a_2213_; lean_object* v___x_2215_; uint8_t v_isShared_2216_; uint8_t v_isSharedCheck_2220_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2213_ = lean_ctor_get(v___x_2201_, 0);
v_isSharedCheck_2220_ = !lean_is_exclusive(v___x_2201_);
if (v_isSharedCheck_2220_ == 0)
{
v___x_2215_ = v___x_2201_;
v_isShared_2216_ = v_isSharedCheck_2220_;
goto v_resetjp_2214_;
}
else
{
lean_inc(v_a_2213_);
lean_dec(v___x_2201_);
v___x_2215_ = lean_box(0);
v_isShared_2216_ = v_isSharedCheck_2220_;
goto v_resetjp_2214_;
}
v_resetjp_2214_:
{
lean_object* v___x_2218_; 
if (v_isShared_2216_ == 0)
{
v___x_2218_ = v___x_2215_;
goto v_reusejp_2217_;
}
else
{
lean_object* v_reuseFailAlloc_2219_; 
v_reuseFailAlloc_2219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2219_, 0, v_a_2213_);
v___x_2218_ = v_reuseFailAlloc_2219_;
goto v_reusejp_2217_;
}
v_reusejp_2217_:
{
return v___x_2218_;
}
}
}
}
else
{
lean_object* v_a_2221_; lean_object* v___x_2223_; uint8_t v_isShared_2224_; uint8_t v_isSharedCheck_2228_; 
lean_dec(v_a_2198_);
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2221_ = lean_ctor_get(v___x_2199_, 0);
v_isSharedCheck_2228_ = !lean_is_exclusive(v___x_2199_);
if (v_isSharedCheck_2228_ == 0)
{
v___x_2223_ = v___x_2199_;
v_isShared_2224_ = v_isSharedCheck_2228_;
goto v_resetjp_2222_;
}
else
{
lean_inc(v_a_2221_);
lean_dec(v___x_2199_);
v___x_2223_ = lean_box(0);
v_isShared_2224_ = v_isSharedCheck_2228_;
goto v_resetjp_2222_;
}
v_resetjp_2222_:
{
lean_object* v___x_2226_; 
if (v_isShared_2224_ == 0)
{
v___x_2226_ = v___x_2223_;
goto v_reusejp_2225_;
}
else
{
lean_object* v_reuseFailAlloc_2227_; 
v_reuseFailAlloc_2227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2227_, 0, v_a_2221_);
v___x_2226_ = v_reuseFailAlloc_2227_;
goto v_reusejp_2225_;
}
v_reusejp_2225_:
{
return v___x_2226_;
}
}
}
}
else
{
lean_object* v_a_2229_; lean_object* v___x_2231_; uint8_t v_isShared_2232_; uint8_t v_isSharedCheck_2236_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2229_ = lean_ctor_get(v___x_2197_, 0);
v_isSharedCheck_2236_ = !lean_is_exclusive(v___x_2197_);
if (v_isSharedCheck_2236_ == 0)
{
v___x_2231_ = v___x_2197_;
v_isShared_2232_ = v_isSharedCheck_2236_;
goto v_resetjp_2230_;
}
else
{
lean_inc(v_a_2229_);
lean_dec(v___x_2197_);
v___x_2231_ = lean_box(0);
v_isShared_2232_ = v_isSharedCheck_2236_;
goto v_resetjp_2230_;
}
v_resetjp_2230_:
{
lean_object* v___x_2234_; 
if (v_isShared_2232_ == 0)
{
v___x_2234_ = v___x_2231_;
goto v_reusejp_2233_;
}
else
{
lean_object* v_reuseFailAlloc_2235_; 
v_reuseFailAlloc_2235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2235_, 0, v_a_2229_);
v___x_2234_ = v_reuseFailAlloc_2235_;
goto v_reusejp_2233_;
}
v_reusejp_2233_:
{
return v___x_2234_;
}
}
}
}
}
else
{
lean_object* v___x_2237_; lean_object* v___x_2238_; 
lean_dec_ref(v___x_2056_);
lean_del_object(v___x_2043_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v___x_2237_ = lean_unsigned_to_nat(0u);
v___x_2238_ = l_Lean_Meta_Sym_Internal_mkBVarS___at___00Lean_Meta_Sym_Simp_nnf_spec__3___redArg(v___x_2237_, v_a_1582_);
if (lean_obj_tag(v___x_2238_) == 0)
{
lean_object* v_a_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; 
v_a_2239_ = lean_ctor_get(v___x_2238_, 0);
lean_inc(v_a_2239_);
lean_dec_ref_known(v___x_2238_, 1);
v___x_2240_ = lean_unsigned_to_nat(1u);
v___x_2241_ = lean_mk_empty_array_with_capacity(v___x_2240_);
v___x_2242_ = lean_array_push(v___x_2241_, v_a_2239_);
lean_inc_ref(v_arg_2051_);
v___x_2243_ = l_Lean_Meta_Sym_betaS(v_arg_2051_, v___x_2242_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2243_) == 0)
{
lean_object* v_a_2244_; lean_object* v___x_2245_; 
v_a_2244_ = lean_ctor_get(v___x_2243_, 0);
lean_inc(v_a_2244_);
lean_dec_ref_known(v___x_2243_, 1);
v___x_2245_ = l_Lean_Meta_Sym_mkNotS(v_a_2244_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2245_) == 0)
{
lean_object* v_a_2246_; lean_object* v___x_2247_; uint8_t v___x_2248_; lean_object* v___x_2249_; 
v_a_2246_ = lean_ctor_get(v___x_2245_, 0);
lean_inc(v_a_2246_);
lean_dec_ref_known(v___x_2245_, 1);
v___x_2247_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__52));
v___x_2248_ = 0;
lean_inc_ref(v_arg_2055_);
v___x_2249_ = l_Lean_Meta_Sym_Internal_mkForallS___at___00Lean_Meta_Sym_Simp_nnf_spec__4___redArg(v___x_2247_, v___x_2248_, v_arg_2055_, v_a_2246_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2249_) == 0)
{
lean_object* v_a_2250_; lean_object* v___x_2251_; 
v_a_2250_ = lean_ctor_get(v___x_2249_, 0);
lean_inc(v_a_2250_);
lean_dec_ref_known(v___x_2249_, 1);
lean_inc_ref(v_arg_2055_);
v___x_2251_ = l_Lean_Meta_Sym_getLevel___redArg(v_arg_2055_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
if (lean_obj_tag(v___x_2251_) == 0)
{
lean_object* v_a_2252_; lean_object* v___x_2254_; uint8_t v_isShared_2255_; uint8_t v_isSharedCheck_2265_; 
v_a_2252_ = lean_ctor_get(v___x_2251_, 0);
v_isSharedCheck_2265_ = !lean_is_exclusive(v___x_2251_);
if (v_isSharedCheck_2265_ == 0)
{
v___x_2254_ = v___x_2251_;
v_isShared_2255_ = v_isSharedCheck_2265_;
goto v_resetjp_2253_;
}
else
{
lean_inc(v_a_2252_);
lean_dec(v___x_2251_);
v___x_2254_ = lean_box(0);
v_isShared_2255_ = v_isSharedCheck_2265_;
goto v_resetjp_2253_;
}
v_resetjp_2253_:
{
lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2263_; 
v___x_2256_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__54));
v___x_2257_ = lean_box(0);
v___x_2258_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2258_, 0, v_a_2252_);
lean_ctor_set(v___x_2258_, 1, v___x_2257_);
v___x_2259_ = l_Lean_mkConst(v___x_2256_, v___x_2258_);
v___x_2260_ = l_Lean_mkAppB(v___x_2259_, v_arg_2055_, v_arg_2051_);
v___x_2261_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2261_, 0, v_a_2250_);
lean_ctor_set(v___x_2261_, 1, v___x_2260_);
lean_ctor_set_uint8(v___x_2261_, sizeof(void*)*2, v___x_2053_);
lean_ctor_set_uint8(v___x_2261_, sizeof(void*)*2 + 1, v___x_2053_);
if (v_isShared_2255_ == 0)
{
lean_ctor_set(v___x_2254_, 0, v___x_2261_);
v___x_2263_ = v___x_2254_;
goto v_reusejp_2262_;
}
else
{
lean_object* v_reuseFailAlloc_2264_; 
v_reuseFailAlloc_2264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2264_, 0, v___x_2261_);
v___x_2263_ = v_reuseFailAlloc_2264_;
goto v_reusejp_2262_;
}
v_reusejp_2262_:
{
return v___x_2263_;
}
}
}
else
{
lean_object* v_a_2266_; lean_object* v___x_2268_; uint8_t v_isShared_2269_; uint8_t v_isSharedCheck_2273_; 
lean_dec(v_a_2250_);
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2266_ = lean_ctor_get(v___x_2251_, 0);
v_isSharedCheck_2273_ = !lean_is_exclusive(v___x_2251_);
if (v_isSharedCheck_2273_ == 0)
{
v___x_2268_ = v___x_2251_;
v_isShared_2269_ = v_isSharedCheck_2273_;
goto v_resetjp_2267_;
}
else
{
lean_inc(v_a_2266_);
lean_dec(v___x_2251_);
v___x_2268_ = lean_box(0);
v_isShared_2269_ = v_isSharedCheck_2273_;
goto v_resetjp_2267_;
}
v_resetjp_2267_:
{
lean_object* v___x_2271_; 
if (v_isShared_2269_ == 0)
{
v___x_2271_ = v___x_2268_;
goto v_reusejp_2270_;
}
else
{
lean_object* v_reuseFailAlloc_2272_; 
v_reuseFailAlloc_2272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2272_, 0, v_a_2266_);
v___x_2271_ = v_reuseFailAlloc_2272_;
goto v_reusejp_2270_;
}
v_reusejp_2270_:
{
return v___x_2271_;
}
}
}
}
else
{
lean_object* v_a_2274_; lean_object* v___x_2276_; uint8_t v_isShared_2277_; uint8_t v_isSharedCheck_2281_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2274_ = lean_ctor_get(v___x_2249_, 0);
v_isSharedCheck_2281_ = !lean_is_exclusive(v___x_2249_);
if (v_isSharedCheck_2281_ == 0)
{
v___x_2276_ = v___x_2249_;
v_isShared_2277_ = v_isSharedCheck_2281_;
goto v_resetjp_2275_;
}
else
{
lean_inc(v_a_2274_);
lean_dec(v___x_2249_);
v___x_2276_ = lean_box(0);
v_isShared_2277_ = v_isSharedCheck_2281_;
goto v_resetjp_2275_;
}
v_resetjp_2275_:
{
lean_object* v___x_2279_; 
if (v_isShared_2277_ == 0)
{
v___x_2279_ = v___x_2276_;
goto v_reusejp_2278_;
}
else
{
lean_object* v_reuseFailAlloc_2280_; 
v_reuseFailAlloc_2280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2280_, 0, v_a_2274_);
v___x_2279_ = v_reuseFailAlloc_2280_;
goto v_reusejp_2278_;
}
v_reusejp_2278_:
{
return v___x_2279_;
}
}
}
}
else
{
lean_object* v_a_2282_; lean_object* v___x_2284_; uint8_t v_isShared_2285_; uint8_t v_isSharedCheck_2289_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2282_ = lean_ctor_get(v___x_2245_, 0);
v_isSharedCheck_2289_ = !lean_is_exclusive(v___x_2245_);
if (v_isSharedCheck_2289_ == 0)
{
v___x_2284_ = v___x_2245_;
v_isShared_2285_ = v_isSharedCheck_2289_;
goto v_resetjp_2283_;
}
else
{
lean_inc(v_a_2282_);
lean_dec(v___x_2245_);
v___x_2284_ = lean_box(0);
v_isShared_2285_ = v_isSharedCheck_2289_;
goto v_resetjp_2283_;
}
v_resetjp_2283_:
{
lean_object* v___x_2287_; 
if (v_isShared_2285_ == 0)
{
v___x_2287_ = v___x_2284_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2288_; 
v_reuseFailAlloc_2288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2288_, 0, v_a_2282_);
v___x_2287_ = v_reuseFailAlloc_2288_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
return v___x_2287_;
}
}
}
}
else
{
lean_object* v_a_2290_; lean_object* v___x_2292_; uint8_t v_isShared_2293_; uint8_t v_isSharedCheck_2297_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2290_ = lean_ctor_get(v___x_2243_, 0);
v_isSharedCheck_2297_ = !lean_is_exclusive(v___x_2243_);
if (v_isSharedCheck_2297_ == 0)
{
v___x_2292_ = v___x_2243_;
v_isShared_2293_ = v_isSharedCheck_2297_;
goto v_resetjp_2291_;
}
else
{
lean_inc(v_a_2290_);
lean_dec(v___x_2243_);
v___x_2292_ = lean_box(0);
v_isShared_2293_ = v_isSharedCheck_2297_;
goto v_resetjp_2291_;
}
v_resetjp_2291_:
{
lean_object* v___x_2295_; 
if (v_isShared_2293_ == 0)
{
v___x_2295_ = v___x_2292_;
goto v_reusejp_2294_;
}
else
{
lean_object* v_reuseFailAlloc_2296_; 
v_reuseFailAlloc_2296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2296_, 0, v_a_2290_);
v___x_2295_ = v_reuseFailAlloc_2296_;
goto v_reusejp_2294_;
}
v_reusejp_2294_:
{
return v___x_2295_;
}
}
}
}
else
{
lean_object* v_a_2298_; lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2305_; 
lean_dec_ref(v_arg_2055_);
lean_dec_ref(v_arg_2051_);
v_a_2298_ = lean_ctor_get(v___x_2238_, 0);
v_isSharedCheck_2305_ = !lean_is_exclusive(v___x_2238_);
if (v_isSharedCheck_2305_ == 0)
{
v___x_2300_ = v___x_2238_;
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
else
{
lean_inc(v_a_2298_);
lean_dec(v___x_2238_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
lean_object* v___x_2303_; 
if (v_isShared_2301_ == 0)
{
v___x_2303_ = v___x_2300_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2304_; 
v_reuseFailAlloc_2304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2304_, 0, v_a_2298_);
v___x_2303_ = v_reuseFailAlloc_2304_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
return v___x_2303_;
}
}
}
}
}
}
else
{
lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; lean_object* v___x_2310_; 
lean_dec_ref(v___x_2052_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v___x_2306_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__57, &l_Lean_Meta_Sym_Simp_nnf___closed__57_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__57);
lean_inc_ref(v_arg_2051_);
v___x_2307_ = l_Lean_Expr_app___override(v___x_2306_, v_arg_2051_);
v___x_2308_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2308_, 0, v_arg_2051_);
lean_ctor_set(v___x_2308_, 1, v___x_2307_);
lean_ctor_set_uint8(v___x_2308_, sizeof(void*)*2, v___x_2049_);
lean_ctor_set_uint8(v___x_2308_, sizeof(void*)*2 + 1, v___x_2049_);
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 0, v___x_2308_);
v___x_2310_ = v___x_2043_;
goto v_reusejp_2309_;
}
else
{
lean_object* v_reuseFailAlloc_2311_; 
v_reuseFailAlloc_2311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2311_, 0, v___x_2308_);
v___x_2310_ = v_reuseFailAlloc_2311_;
goto v_reusejp_2309_;
}
v_reusejp_2309_:
{
return v___x_2310_;
}
}
}
}
else
{
lean_object* v___x_2312_; 
lean_dec_ref(v___x_2045_);
lean_del_object(v___x_2043_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v___x_2312_ = l_Lean_Meta_Sym_getFalseExpr___redArg(v_a_1581_);
if (lean_obj_tag(v___x_2312_) == 0)
{
lean_object* v_a_2313_; lean_object* v___x_2315_; uint8_t v_isShared_2316_; uint8_t v_isSharedCheck_2322_; 
v_a_2313_ = lean_ctor_get(v___x_2312_, 0);
v_isSharedCheck_2322_ = !lean_is_exclusive(v___x_2312_);
if (v_isSharedCheck_2322_ == 0)
{
v___x_2315_ = v___x_2312_;
v_isShared_2316_ = v_isSharedCheck_2322_;
goto v_resetjp_2314_;
}
else
{
lean_inc(v_a_2313_);
lean_dec(v___x_2312_);
v___x_2315_ = lean_box(0);
v_isShared_2316_ = v_isSharedCheck_2322_;
goto v_resetjp_2314_;
}
v_resetjp_2314_:
{
lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2320_; 
v___x_2317_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__60, &l_Lean_Meta_Sym_Simp_nnf___closed__60_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__60);
v___x_2318_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2318_, 0, v_a_2313_);
lean_ctor_set(v___x_2318_, 1, v___x_2317_);
lean_ctor_set_uint8(v___x_2318_, sizeof(void*)*2, v___x_2047_);
lean_ctor_set_uint8(v___x_2318_, sizeof(void*)*2 + 1, v___x_2047_);
if (v_isShared_2316_ == 0)
{
lean_ctor_set(v___x_2315_, 0, v___x_2318_);
v___x_2320_ = v___x_2315_;
goto v_reusejp_2319_;
}
else
{
lean_object* v_reuseFailAlloc_2321_; 
v_reuseFailAlloc_2321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2321_, 0, v___x_2318_);
v___x_2320_ = v_reuseFailAlloc_2321_;
goto v_reusejp_2319_;
}
v_reusejp_2319_:
{
return v___x_2320_;
}
}
}
else
{
lean_object* v_a_2323_; lean_object* v___x_2325_; uint8_t v_isShared_2326_; uint8_t v_isSharedCheck_2330_; 
v_a_2323_ = lean_ctor_get(v___x_2312_, 0);
v_isSharedCheck_2330_ = !lean_is_exclusive(v___x_2312_);
if (v_isSharedCheck_2330_ == 0)
{
v___x_2325_ = v___x_2312_;
v_isShared_2326_ = v_isSharedCheck_2330_;
goto v_resetjp_2324_;
}
else
{
lean_inc(v_a_2323_);
lean_dec(v___x_2312_);
v___x_2325_ = lean_box(0);
v_isShared_2326_ = v_isSharedCheck_2330_;
goto v_resetjp_2324_;
}
v_resetjp_2324_:
{
lean_object* v___x_2328_; 
if (v_isShared_2326_ == 0)
{
v___x_2328_ = v___x_2325_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v_a_2323_);
v___x_2328_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
return v___x_2328_;
}
}
}
}
}
else
{
lean_object* v___x_2331_; 
lean_dec_ref(v___x_2045_);
lean_del_object(v___x_2043_);
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v___x_2331_ = l_Lean_Meta_Sym_getTrueExpr___redArg(v_a_1581_);
if (lean_obj_tag(v___x_2331_) == 0)
{
lean_object* v_a_2332_; lean_object* v___x_2334_; uint8_t v_isShared_2335_; uint8_t v_isSharedCheck_2342_; 
v_a_2332_ = lean_ctor_get(v___x_2331_, 0);
v_isSharedCheck_2342_ = !lean_is_exclusive(v___x_2331_);
if (v_isSharedCheck_2342_ == 0)
{
v___x_2334_ = v___x_2331_;
v_isShared_2335_ = v_isSharedCheck_2342_;
goto v_resetjp_2333_;
}
else
{
lean_inc(v_a_2332_);
lean_dec(v___x_2331_);
v___x_2334_ = lean_box(0);
v_isShared_2335_ = v_isSharedCheck_2342_;
goto v_resetjp_2333_;
}
v_resetjp_2333_:
{
lean_object* v___x_2336_; uint8_t v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2340_; 
v___x_2336_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__63, &l_Lean_Meta_Sym_Simp_nnf___closed__63_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__63);
v___x_2337_ = 0;
v___x_2338_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2338_, 0, v_a_2332_);
lean_ctor_set(v___x_2338_, 1, v___x_2336_);
lean_ctor_set_uint8(v___x_2338_, sizeof(void*)*2, v___x_2337_);
lean_ctor_set_uint8(v___x_2338_, sizeof(void*)*2 + 1, v___x_2337_);
if (v_isShared_2335_ == 0)
{
lean_ctor_set(v___x_2334_, 0, v___x_2338_);
v___x_2340_ = v___x_2334_;
goto v_reusejp_2339_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v___x_2338_);
v___x_2340_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2339_;
}
v_reusejp_2339_:
{
return v___x_2340_;
}
}
}
else
{
lean_object* v_a_2343_; lean_object* v___x_2345_; uint8_t v_isShared_2346_; uint8_t v_isSharedCheck_2350_; 
v_a_2343_ = lean_ctor_get(v___x_2331_, 0);
v_isSharedCheck_2350_ = !lean_is_exclusive(v___x_2331_);
if (v_isSharedCheck_2350_ == 0)
{
v___x_2345_ = v___x_2331_;
v_isShared_2346_ = v_isSharedCheck_2350_;
goto v_resetjp_2344_;
}
else
{
lean_inc(v_a_2343_);
lean_dec(v___x_2331_);
v___x_2345_ = lean_box(0);
v_isShared_2346_ = v_isSharedCheck_2350_;
goto v_resetjp_2344_;
}
v_resetjp_2344_:
{
lean_object* v___x_2348_; 
if (v_isShared_2346_ == 0)
{
v___x_2348_ = v___x_2345_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2349_; 
v_reuseFailAlloc_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2349_, 0, v_a_2343_);
v___x_2348_ = v_reuseFailAlloc_2349_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
return v___x_2348_;
}
}
}
}
}
}
else
{
lean_object* v_a_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2359_; 
lean_dec_ref(v_arg_1735_);
lean_del_object(v___x_1731_);
v_a_2352_ = lean_ctor_get(v___x_2040_, 0);
v_isSharedCheck_2359_ = !lean_is_exclusive(v___x_2040_);
if (v_isSharedCheck_2359_ == 0)
{
v___x_2354_ = v___x_2040_;
v_isShared_2355_ = v_isSharedCheck_2359_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_a_2352_);
lean_dec(v___x_2040_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2359_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
lean_object* v___x_2357_; 
if (v_isShared_2355_ == 0)
{
v___x_2357_ = v___x_2354_;
goto v_reusejp_2356_;
}
else
{
lean_object* v_reuseFailAlloc_2358_; 
v_reuseFailAlloc_2358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2358_, 0, v_a_2352_);
v___x_2357_ = v_reuseFailAlloc_2358_;
goto v_reusejp_2356_;
}
v_reusejp_2356_:
{
return v___x_2357_;
}
}
}
v___jp_2000_:
{
if (lean_obj_tag(v_arg_1735_) == 7)
{
lean_object* v_binderName_2010_; lean_object* v_binderType_2011_; lean_object* v_body_2012_; uint8_t v_binderInfo_2013_; uint8_t v___x_2014_; 
lean_del_object(v___x_1731_);
v_binderName_2010_ = lean_ctor_get(v_arg_1735_, 0);
lean_inc(v_binderName_2010_);
v_binderType_2011_ = lean_ctor_get(v_arg_1735_, 1);
lean_inc_ref(v_binderType_2011_);
v_body_2012_ = lean_ctor_get(v_arg_1735_, 2);
lean_inc_ref(v_body_2012_);
v_binderInfo_2013_ = lean_ctor_get_uint8(v_arg_1735_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_arg_1735_, 3);
v___x_2014_ = l_Lean_Expr_hasLooseBVars(v_body_2012_);
if (v___x_2014_ == 0)
{
lean_object* v___x_2015_; 
lean_inc_ref(v_binderType_2011_);
v___x_2015_ = l_Lean_Meta_isProp(v_binderType_2011_, v___y_2006_, v___y_2007_, v___y_2008_, v___y_2009_);
if (lean_obj_tag(v___x_2015_) == 0)
{
lean_object* v_a_2016_; lean_object* v___x_2018_; uint8_t v_isShared_2019_; uint8_t v_isSharedCheck_2026_; 
v_a_2016_ = lean_ctor_get(v___x_2015_, 0);
v_isSharedCheck_2026_ = !lean_is_exclusive(v___x_2015_);
if (v_isSharedCheck_2026_ == 0)
{
v___x_2018_ = v___x_2015_;
v_isShared_2019_ = v_isSharedCheck_2026_;
goto v_resetjp_2017_;
}
else
{
lean_inc(v_a_2016_);
lean_dec(v___x_2015_);
v___x_2018_ = lean_box(0);
v_isShared_2019_ = v_isSharedCheck_2026_;
goto v_resetjp_2017_;
}
v_resetjp_2017_:
{
uint8_t v___x_2020_; 
v___x_2020_ = lean_unbox(v_a_2016_);
if (v___x_2020_ == 0)
{
uint8_t v___x_2021_; 
lean_del_object(v___x_2018_);
v___x_2021_ = lean_unbox(v_a_2016_);
lean_dec(v_a_2016_);
v___y_1660_ = v_body_2012_;
v___y_1661_ = v_binderType_2011_;
v___y_1662_ = v___y_2004_;
v___y_1663_ = v_binderInfo_2013_;
v___y_1664_ = v___y_2008_;
v___y_1665_ = v___y_2005_;
v___y_1666_ = v___y_2001_;
v___y_1667_ = v_binderName_2010_;
v___y_1668_ = v___y_2009_;
v___y_1669_ = v___y_2003_;
v___y_1670_ = v___y_2007_;
v___y_1671_ = v___y_2002_;
v___y_1672_ = v___y_2006_;
v_a_1673_ = v___x_2021_;
goto v___jp_1659_;
}
else
{
lean_object* v___x_2022_; lean_object* v___x_2024_; 
lean_dec(v_a_2016_);
lean_dec_ref(v_body_2012_);
lean_dec_ref(v_binderType_2011_);
lean_dec(v_binderName_2010_);
v___x_2022_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_2022_, 0, v___x_2014_);
lean_ctor_set_uint8(v___x_2022_, 1, v___x_2014_);
if (v_isShared_2019_ == 0)
{
lean_ctor_set(v___x_2018_, 0, v___x_2022_);
v___x_2024_ = v___x_2018_;
goto v_reusejp_2023_;
}
else
{
lean_object* v_reuseFailAlloc_2025_; 
v_reuseFailAlloc_2025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2025_, 0, v___x_2022_);
v___x_2024_ = v_reuseFailAlloc_2025_;
goto v_reusejp_2023_;
}
v_reusejp_2023_:
{
return v___x_2024_;
}
}
}
}
else
{
lean_object* v_a_2027_; lean_object* v___x_2029_; uint8_t v_isShared_2030_; uint8_t v_isSharedCheck_2034_; 
lean_dec_ref(v_body_2012_);
lean_dec_ref(v_binderType_2011_);
lean_dec(v_binderName_2010_);
v_a_2027_ = lean_ctor_get(v___x_2015_, 0);
v_isSharedCheck_2034_ = !lean_is_exclusive(v___x_2015_);
if (v_isSharedCheck_2034_ == 0)
{
v___x_2029_ = v___x_2015_;
v_isShared_2030_ = v_isSharedCheck_2034_;
goto v_resetjp_2028_;
}
else
{
lean_inc(v_a_2027_);
lean_dec(v___x_2015_);
v___x_2029_ = lean_box(0);
v_isShared_2030_ = v_isSharedCheck_2034_;
goto v_resetjp_2028_;
}
v_resetjp_2028_:
{
lean_object* v___x_2032_; 
if (v_isShared_2030_ == 0)
{
v___x_2032_ = v___x_2029_;
goto v_reusejp_2031_;
}
else
{
lean_object* v_reuseFailAlloc_2033_; 
v_reuseFailAlloc_2033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2033_, 0, v_a_2027_);
v___x_2032_ = v_reuseFailAlloc_2033_;
goto v_reusejp_2031_;
}
v_reusejp_2031_:
{
return v___x_2032_;
}
}
}
}
else
{
uint8_t v___x_2035_; 
v___x_2035_ = 0;
v___y_1660_ = v_body_2012_;
v___y_1661_ = v_binderType_2011_;
v___y_1662_ = v___y_2004_;
v___y_1663_ = v_binderInfo_2013_;
v___y_1664_ = v___y_2008_;
v___y_1665_ = v___y_2005_;
v___y_1666_ = v___y_2001_;
v___y_1667_ = v_binderName_2010_;
v___y_1668_ = v___y_2009_;
v___y_1669_ = v___y_2003_;
v___y_1670_ = v___y_2007_;
v___y_1671_ = v___y_2002_;
v___y_1672_ = v___y_2006_;
v_a_1673_ = v___x_2035_;
goto v___jp_1659_;
}
}
else
{
lean_object* v___x_2036_; lean_object* v___x_2038_; 
lean_dec_ref(v_arg_1735_);
v___x_2036_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__0));
if (v_isShared_1732_ == 0)
{
lean_ctor_set(v___x_1731_, 0, v___x_2036_);
v___x_2038_ = v___x_1731_;
goto v_reusejp_2037_;
}
else
{
lean_object* v_reuseFailAlloc_2039_; 
v_reuseFailAlloc_2039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2039_, 0, v___x_2036_);
v___x_2038_ = v_reuseFailAlloc_2039_;
goto v_reusejp_2037_;
}
v_reusejp_2037_:
{
return v___x_2038_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2361_; lean_object* v___x_2363_; uint8_t v_isShared_2364_; uint8_t v_isSharedCheck_2368_; 
lean_dec_ref(v_e_1577_);
v_a_2361_ = lean_ctor_get(v___x_1728_, 0);
v_isSharedCheck_2368_ = !lean_is_exclusive(v___x_1728_);
if (v_isSharedCheck_2368_ == 0)
{
v___x_2363_ = v___x_1728_;
v_isShared_2364_ = v_isSharedCheck_2368_;
goto v_resetjp_2362_;
}
else
{
lean_inc(v_a_2361_);
lean_dec(v___x_1728_);
v___x_2363_ = lean_box(0);
v_isShared_2364_ = v_isSharedCheck_2368_;
goto v_resetjp_2362_;
}
v_resetjp_2362_:
{
lean_object* v___x_2366_; 
if (v_isShared_2364_ == 0)
{
v___x_2366_ = v___x_2363_;
goto v_reusejp_2365_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v_a_2361_);
v___x_2366_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2365_;
}
v_reusejp_2365_:
{
return v___x_2366_;
}
}
}
v___jp_1588_:
{
lean_object* v___x_1590_; lean_object* v___x_1591_; 
v___x_1590_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1590_, 0, v_a_1589_);
lean_ctor_set_uint8(v___x_1590_, 1, v_a_1589_);
v___x_1591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1591_, 0, v___x_1590_);
return v___x_1591_;
}
v___jp_1592_:
{
if (lean_obj_tag(v_e_1577_) == 7)
{
lean_object* v_binderType_1599_; lean_object* v_body_1600_; uint8_t v___x_1601_; 
v_binderType_1599_ = lean_ctor_get(v_e_1577_, 1);
lean_inc_ref(v_binderType_1599_);
v_body_1600_ = lean_ctor_get(v_e_1577_, 2);
lean_inc_ref(v_body_1600_);
lean_dec_ref_known(v_e_1577_, 3);
v___x_1601_ = l_Lean_Expr_hasLooseBVars(v_body_1600_);
if (v___x_1601_ == 0)
{
lean_object* v___x_1602_; 
lean_inc_ref(v_binderType_1599_);
v___x_1602_ = l_Lean_Meta_isProp(v_binderType_1599_, v___y_1595_, v___y_1596_, v___y_1597_, v___y_1598_);
if (lean_obj_tag(v___x_1602_) == 0)
{
lean_object* v_a_1603_; uint8_t v___x_1604_; 
v_a_1603_ = lean_ctor_get(v___x_1602_, 0);
lean_inc(v_a_1603_);
lean_dec_ref_known(v___x_1602_, 1);
v___x_1604_ = lean_unbox(v_a_1603_);
if (v___x_1604_ == 0)
{
uint8_t v___x_1605_; 
lean_dec_ref(v_body_1600_);
lean_dec_ref(v_binderType_1599_);
v___x_1605_ = lean_unbox(v_a_1603_);
lean_dec(v_a_1603_);
v_a_1589_ = v___x_1605_;
goto v___jp_1588_;
}
else
{
lean_object* v___x_1606_; 
lean_dec(v_a_1603_);
lean_inc_ref(v_body_1600_);
v___x_1606_ = l_Lean_Meta_isProp(v_body_1600_, v___y_1595_, v___y_1596_, v___y_1597_, v___y_1598_);
if (lean_obj_tag(v___x_1606_) == 0)
{
lean_object* v_a_1607_; uint8_t v___x_1608_; 
v_a_1607_ = lean_ctor_get(v___x_1606_, 0);
lean_inc(v_a_1607_);
lean_dec_ref_known(v___x_1606_, 1);
v___x_1608_ = lean_unbox(v_a_1607_);
if (v___x_1608_ == 0)
{
uint8_t v___x_1609_; 
lean_dec_ref(v_body_1600_);
lean_dec_ref(v_binderType_1599_);
v___x_1609_ = lean_unbox(v_a_1607_);
lean_dec(v_a_1607_);
v_a_1589_ = v___x_1609_;
goto v___jp_1588_;
}
else
{
lean_object* v___x_1610_; 
lean_dec(v_a_1607_);
lean_inc_ref(v_binderType_1599_);
v___x_1610_ = l_Lean_Meta_Sym_mkNotS(v_binderType_1599_, v___y_1593_, v___y_1594_, v___y_1595_, v___y_1596_, v___y_1597_, v___y_1598_);
if (lean_obj_tag(v___x_1610_) == 0)
{
lean_object* v_a_1611_; lean_object* v___x_1612_; 
v_a_1611_ = lean_ctor_get(v___x_1610_, 0);
lean_inc(v_a_1611_);
lean_dec_ref_known(v___x_1610_, 1);
lean_inc_ref(v_body_1600_);
v___x_1612_ = l_Lean_Meta_Sym_mkOrS(v_a_1611_, v_body_1600_, v___y_1593_, v___y_1594_, v___y_1595_, v___y_1596_, v___y_1597_, v___y_1598_);
if (lean_obj_tag(v___x_1612_) == 0)
{
lean_object* v_a_1613_; lean_object* v___x_1615_; uint8_t v_isShared_1616_; uint8_t v_isSharedCheck_1623_; 
v_a_1613_ = lean_ctor_get(v___x_1612_, 0);
v_isSharedCheck_1623_ = !lean_is_exclusive(v___x_1612_);
if (v_isSharedCheck_1623_ == 0)
{
v___x_1615_ = v___x_1612_;
v_isShared_1616_ = v_isSharedCheck_1623_;
goto v_resetjp_1614_;
}
else
{
lean_inc(v_a_1613_);
lean_dec(v___x_1612_);
v___x_1615_ = lean_box(0);
v_isShared_1616_ = v_isSharedCheck_1623_;
goto v_resetjp_1614_;
}
v_resetjp_1614_:
{
lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1621_; 
v___x_1617_ = lean_obj_once(&l_Lean_Meta_Sym_Simp_nnf___closed__2, &l_Lean_Meta_Sym_Simp_nnf___closed__2_once, _init_l_Lean_Meta_Sym_Simp_nnf___closed__2);
v___x_1618_ = l_Lean_mkAppB(v___x_1617_, v_binderType_1599_, v_body_1600_);
v___x_1619_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1619_, 0, v_a_1613_);
lean_ctor_set(v___x_1619_, 1, v___x_1618_);
lean_ctor_set_uint8(v___x_1619_, sizeof(void*)*2, v___x_1601_);
lean_ctor_set_uint8(v___x_1619_, sizeof(void*)*2 + 1, v___x_1601_);
if (v_isShared_1616_ == 0)
{
lean_ctor_set(v___x_1615_, 0, v___x_1619_);
v___x_1621_ = v___x_1615_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v___x_1619_);
v___x_1621_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
return v___x_1621_;
}
}
}
else
{
lean_object* v_a_1624_; lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1631_; 
lean_dec_ref(v_body_1600_);
lean_dec_ref(v_binderType_1599_);
v_a_1624_ = lean_ctor_get(v___x_1612_, 0);
v_isSharedCheck_1631_ = !lean_is_exclusive(v___x_1612_);
if (v_isSharedCheck_1631_ == 0)
{
v___x_1626_ = v___x_1612_;
v_isShared_1627_ = v_isSharedCheck_1631_;
goto v_resetjp_1625_;
}
else
{
lean_inc(v_a_1624_);
lean_dec(v___x_1612_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1631_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v___x_1629_; 
if (v_isShared_1627_ == 0)
{
v___x_1629_ = v___x_1626_;
goto v_reusejp_1628_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v_a_1624_);
v___x_1629_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1628_;
}
v_reusejp_1628_:
{
return v___x_1629_;
}
}
}
}
else
{
lean_object* v_a_1632_; lean_object* v___x_1634_; uint8_t v_isShared_1635_; uint8_t v_isSharedCheck_1639_; 
lean_dec_ref(v_body_1600_);
lean_dec_ref(v_binderType_1599_);
v_a_1632_ = lean_ctor_get(v___x_1610_, 0);
v_isSharedCheck_1639_ = !lean_is_exclusive(v___x_1610_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1634_ = v___x_1610_;
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
else
{
lean_inc(v_a_1632_);
lean_dec(v___x_1610_);
v___x_1634_ = lean_box(0);
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
v_resetjp_1633_:
{
lean_object* v___x_1637_; 
if (v_isShared_1635_ == 0)
{
v___x_1637_ = v___x_1634_;
goto v_reusejp_1636_;
}
else
{
lean_object* v_reuseFailAlloc_1638_; 
v_reuseFailAlloc_1638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1638_, 0, v_a_1632_);
v___x_1637_ = v_reuseFailAlloc_1638_;
goto v_reusejp_1636_;
}
v_reusejp_1636_:
{
return v___x_1637_;
}
}
}
}
}
else
{
lean_object* v_a_1640_; lean_object* v___x_1642_; uint8_t v_isShared_1643_; uint8_t v_isSharedCheck_1647_; 
lean_dec_ref(v_body_1600_);
lean_dec_ref(v_binderType_1599_);
v_a_1640_ = lean_ctor_get(v___x_1606_, 0);
v_isSharedCheck_1647_ = !lean_is_exclusive(v___x_1606_);
if (v_isSharedCheck_1647_ == 0)
{
v___x_1642_ = v___x_1606_;
v_isShared_1643_ = v_isSharedCheck_1647_;
goto v_resetjp_1641_;
}
else
{
lean_inc(v_a_1640_);
lean_dec(v___x_1606_);
v___x_1642_ = lean_box(0);
v_isShared_1643_ = v_isSharedCheck_1647_;
goto v_resetjp_1641_;
}
v_resetjp_1641_:
{
lean_object* v___x_1645_; 
if (v_isShared_1643_ == 0)
{
v___x_1645_ = v___x_1642_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1646_; 
v_reuseFailAlloc_1646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1646_, 0, v_a_1640_);
v___x_1645_ = v_reuseFailAlloc_1646_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
return v___x_1645_;
}
}
}
}
}
else
{
lean_object* v_a_1648_; lean_object* v___x_1650_; uint8_t v_isShared_1651_; uint8_t v_isSharedCheck_1655_; 
lean_dec_ref(v_body_1600_);
lean_dec_ref(v_binderType_1599_);
v_a_1648_ = lean_ctor_get(v___x_1602_, 0);
v_isSharedCheck_1655_ = !lean_is_exclusive(v___x_1602_);
if (v_isSharedCheck_1655_ == 0)
{
v___x_1650_ = v___x_1602_;
v_isShared_1651_ = v_isSharedCheck_1655_;
goto v_resetjp_1649_;
}
else
{
lean_inc(v_a_1648_);
lean_dec(v___x_1602_);
v___x_1650_ = lean_box(0);
v_isShared_1651_ = v_isSharedCheck_1655_;
goto v_resetjp_1649_;
}
v_resetjp_1649_:
{
lean_object* v___x_1653_; 
if (v_isShared_1651_ == 0)
{
v___x_1653_ = v___x_1650_;
goto v_reusejp_1652_;
}
else
{
lean_object* v_reuseFailAlloc_1654_; 
v_reuseFailAlloc_1654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1654_, 0, v_a_1648_);
v___x_1653_ = v_reuseFailAlloc_1654_;
goto v_reusejp_1652_;
}
v_reusejp_1652_:
{
return v___x_1653_;
}
}
}
}
else
{
uint8_t v___x_1656_; 
lean_dec_ref(v_body_1600_);
lean_dec_ref(v_binderType_1599_);
v___x_1656_ = 0;
v_a_1589_ = v___x_1656_;
goto v___jp_1588_;
}
}
else
{
lean_object* v___x_1657_; lean_object* v___x_1658_; 
lean_dec_ref(v_e_1577_);
v___x_1657_ = ((lean_object*)(l___private_Lean_Meta_Sym_Simp_NNF_0__Lean_Meta_Sym_Simp_nnf_boolEq___closed__0));
v___x_1658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1658_, 0, v___x_1657_);
return v___x_1658_;
}
}
v___jp_1659_:
{
lean_object* v___x_1674_; lean_object* v___x_1675_; 
lean_inc_ref(v___y_1660_);
lean_inc_ref(v___y_1661_);
lean_inc(v___y_1667_);
v___x_1674_ = l_Lean_mkLambda(v___y_1667_, v___y_1663_, v___y_1661_, v___y_1660_);
v___x_1675_ = l_Lean_Meta_Sym_mkNotS(v___y_1660_, v___y_1662_, v___y_1665_, v___y_1672_, v___y_1670_, v___y_1664_, v___y_1668_);
if (lean_obj_tag(v___x_1675_) == 0)
{
lean_object* v_a_1676_; lean_object* v___x_1677_; 
v_a_1676_ = lean_ctor_get(v___x_1675_, 0);
lean_inc(v_a_1676_);
lean_dec_ref_known(v___x_1675_, 1);
lean_inc_ref(v___y_1661_);
v___x_1677_ = l_Lean_Meta_Sym_Internal_mkLambdaS___at___00Lean_Meta_Sym_Simp_nnf_spec__0___redArg(v___y_1667_, v___y_1663_, v___y_1661_, v_a_1676_, v___y_1662_, v___y_1665_, v___y_1672_, v___y_1670_, v___y_1664_, v___y_1668_);
if (lean_obj_tag(v___x_1677_) == 0)
{
lean_object* v_a_1678_; lean_object* v___x_1679_; 
v_a_1678_ = lean_ctor_get(v___x_1677_, 0);
lean_inc(v_a_1678_);
lean_dec_ref_known(v___x_1677_, 1);
lean_inc_ref(v___y_1661_);
v___x_1679_ = l_Lean_Meta_Sym_getLevel___redArg(v___y_1661_, v___y_1665_, v___y_1672_, v___y_1670_, v___y_1664_, v___y_1668_);
if (lean_obj_tag(v___x_1679_) == 0)
{
lean_object* v_a_1680_; lean_object* v___x_1681_; 
v_a_1680_ = lean_ctor_get(v___x_1679_, 0);
lean_inc_n(v_a_1680_, 2);
lean_dec_ref_known(v___x_1679_, 1);
lean_inc_ref(v___y_1661_);
v___x_1681_ = l_Lean_Meta_Sym_mkExistsS(v_a_1680_, v___y_1661_, v_a_1678_, v___y_1662_, v___y_1665_, v___y_1672_, v___y_1670_, v___y_1664_, v___y_1668_);
if (lean_obj_tag(v___x_1681_) == 0)
{
lean_object* v_a_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1695_; 
v_a_1682_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1695_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1695_ == 0)
{
v___x_1684_ = v___x_1681_;
v_isShared_1685_ = v_isSharedCheck_1695_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_a_1682_);
lean_dec(v___x_1681_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1695_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1693_; 
v___x_1686_ = ((lean_object*)(l_Lean_Meta_Sym_Simp_nnf___closed__5));
v___x_1687_ = lean_box(0);
v___x_1688_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1688_, 0, v_a_1680_);
lean_ctor_set(v___x_1688_, 1, v___x_1687_);
v___x_1689_ = l_Lean_mkConst(v___x_1686_, v___x_1688_);
v___x_1690_ = l_Lean_mkAppB(v___x_1689_, v___y_1661_, v___x_1674_);
v___x_1691_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1691_, 0, v_a_1682_);
lean_ctor_set(v___x_1691_, 1, v___x_1690_);
lean_ctor_set_uint8(v___x_1691_, sizeof(void*)*2, v_a_1673_);
lean_ctor_set_uint8(v___x_1691_, sizeof(void*)*2 + 1, v_a_1673_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 0, v___x_1691_);
v___x_1693_ = v___x_1684_;
goto v_reusejp_1692_;
}
else
{
lean_object* v_reuseFailAlloc_1694_; 
v_reuseFailAlloc_1694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1694_, 0, v___x_1691_);
v___x_1693_ = v_reuseFailAlloc_1694_;
goto v_reusejp_1692_;
}
v_reusejp_1692_:
{
return v___x_1693_;
}
}
}
else
{
lean_object* v_a_1696_; lean_object* v___x_1698_; uint8_t v_isShared_1699_; uint8_t v_isSharedCheck_1703_; 
lean_dec(v_a_1680_);
lean_dec_ref(v___x_1674_);
lean_dec_ref(v___y_1661_);
v_a_1696_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1703_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1703_ == 0)
{
v___x_1698_ = v___x_1681_;
v_isShared_1699_ = v_isSharedCheck_1703_;
goto v_resetjp_1697_;
}
else
{
lean_inc(v_a_1696_);
lean_dec(v___x_1681_);
v___x_1698_ = lean_box(0);
v_isShared_1699_ = v_isSharedCheck_1703_;
goto v_resetjp_1697_;
}
v_resetjp_1697_:
{
lean_object* v___x_1701_; 
if (v_isShared_1699_ == 0)
{
v___x_1701_ = v___x_1698_;
goto v_reusejp_1700_;
}
else
{
lean_object* v_reuseFailAlloc_1702_; 
v_reuseFailAlloc_1702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1702_, 0, v_a_1696_);
v___x_1701_ = v_reuseFailAlloc_1702_;
goto v_reusejp_1700_;
}
v_reusejp_1700_:
{
return v___x_1701_;
}
}
}
}
else
{
lean_object* v_a_1704_; lean_object* v___x_1706_; uint8_t v_isShared_1707_; uint8_t v_isSharedCheck_1711_; 
lean_dec(v_a_1678_);
lean_dec_ref(v___x_1674_);
lean_dec_ref(v___y_1661_);
v_a_1704_ = lean_ctor_get(v___x_1679_, 0);
v_isSharedCheck_1711_ = !lean_is_exclusive(v___x_1679_);
if (v_isSharedCheck_1711_ == 0)
{
v___x_1706_ = v___x_1679_;
v_isShared_1707_ = v_isSharedCheck_1711_;
goto v_resetjp_1705_;
}
else
{
lean_inc(v_a_1704_);
lean_dec(v___x_1679_);
v___x_1706_ = lean_box(0);
v_isShared_1707_ = v_isSharedCheck_1711_;
goto v_resetjp_1705_;
}
v_resetjp_1705_:
{
lean_object* v___x_1709_; 
if (v_isShared_1707_ == 0)
{
v___x_1709_ = v___x_1706_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1710_; 
v_reuseFailAlloc_1710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1710_, 0, v_a_1704_);
v___x_1709_ = v_reuseFailAlloc_1710_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
return v___x_1709_;
}
}
}
}
else
{
lean_object* v_a_1712_; lean_object* v___x_1714_; uint8_t v_isShared_1715_; uint8_t v_isSharedCheck_1719_; 
lean_dec_ref(v___x_1674_);
lean_dec_ref(v___y_1661_);
v_a_1712_ = lean_ctor_get(v___x_1677_, 0);
v_isSharedCheck_1719_ = !lean_is_exclusive(v___x_1677_);
if (v_isSharedCheck_1719_ == 0)
{
v___x_1714_ = v___x_1677_;
v_isShared_1715_ = v_isSharedCheck_1719_;
goto v_resetjp_1713_;
}
else
{
lean_inc(v_a_1712_);
lean_dec(v___x_1677_);
v___x_1714_ = lean_box(0);
v_isShared_1715_ = v_isSharedCheck_1719_;
goto v_resetjp_1713_;
}
v_resetjp_1713_:
{
lean_object* v___x_1717_; 
if (v_isShared_1715_ == 0)
{
v___x_1717_ = v___x_1714_;
goto v_reusejp_1716_;
}
else
{
lean_object* v_reuseFailAlloc_1718_; 
v_reuseFailAlloc_1718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1718_, 0, v_a_1712_);
v___x_1717_ = v_reuseFailAlloc_1718_;
goto v_reusejp_1716_;
}
v_reusejp_1716_:
{
return v___x_1717_;
}
}
}
}
else
{
lean_object* v_a_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1727_; 
lean_dec_ref(v___x_1674_);
lean_dec(v___y_1667_);
lean_dec_ref(v___y_1661_);
v_a_1720_ = lean_ctor_get(v___x_1675_, 0);
v_isSharedCheck_1727_ = !lean_is_exclusive(v___x_1675_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1722_ = v___x_1675_;
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_a_1720_);
lean_dec(v___x_1675_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1725_; 
if (v_isShared_1723_ == 0)
{
v___x_1725_ = v___x_1722_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v_a_1720_);
v___x_1725_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
return v___x_1725_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Simp_nnf___boxed(lean_object* v_e_2369_, lean_object* v_a_2370_, lean_object* v_a_2371_, lean_object* v_a_2372_, lean_object* v_a_2373_, lean_object* v_a_2374_, lean_object* v_a_2375_, lean_object* v_a_2376_, lean_object* v_a_2377_, lean_object* v_a_2378_, lean_object* v_a_2379_){
_start:
{
lean_object* v_res_2380_; 
v_res_2380_ = l_Lean_Meta_Sym_Simp_nnf(v_e_2369_, v_a_2370_, v_a_2371_, v_a_2372_, v_a_2373_, v_a_2374_, v_a_2375_, v_a_2376_, v_a_2377_, v_a_2378_);
lean_dec(v_a_2378_);
lean_dec_ref(v_a_2377_);
lean_dec(v_a_2376_);
lean_dec_ref(v_a_2375_);
lean_dec(v_a_2374_);
lean_dec_ref(v_a_2373_);
lean_dec(v_a_2372_);
lean_dec_ref(v_a_2371_);
lean_dec(v_a_2370_);
return v_res_2380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3(lean_object* v_f_2381_, lean_object* v_a_2382_, lean_object* v___y_2383_, lean_object* v___y_2384_, lean_object* v___y_2385_, lean_object* v___y_2386_, lean_object* v___y_2387_, lean_object* v___y_2388_, lean_object* v___y_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_){
_start:
{
lean_object* v___x_2393_; 
v___x_2393_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___redArg(v_f_2381_, v_a_2382_, v___y_2386_, v___y_2387_, v___y_2388_, v___y_2389_, v___y_2390_, v___y_2391_);
return v___x_2393_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3___boxed(lean_object* v_f_2394_, lean_object* v_a_2395_, lean_object* v___y_2396_, lean_object* v___y_2397_, lean_object* v___y_2398_, lean_object* v___y_2399_, lean_object* v___y_2400_, lean_object* v___y_2401_, lean_object* v___y_2402_, lean_object* v___y_2403_, lean_object* v___y_2404_, lean_object* v___y_2405_){
_start:
{
lean_object* v_res_2406_; 
v_res_2406_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Sym_Internal_mkAppS_u2083___at___00Lean_Meta_Sym_Simp_nnf_spec__2_spec__3(v_f_2394_, v_a_2395_, v___y_2396_, v___y_2397_, v___y_2398_, v___y_2399_, v___y_2400_, v___y_2401_, v___y_2402_, v___y_2403_, v___y_2404_);
lean_dec(v___y_2404_);
lean_dec_ref(v___y_2403_);
lean_dec(v___y_2402_);
lean_dec_ref(v___y_2401_);
lean_dec(v___y_2400_);
lean_dec_ref(v___y_2399_);
lean_dec(v___y_2398_);
lean_dec_ref(v___y_2397_);
lean_dec(v___y_2396_);
return v_res_2406_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_SimpM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_InstantiateS(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_InferType(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Norm(uint8_t builtin);
lean_object* runtime_initialize_Init_Sym_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_AppBuilder(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_Simp_NNF(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_Simp_SimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_InstantiateS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Norm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Sym_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_Simp_NNF(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_Simp_SimpM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_InstantiateS(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_InferType(uint8_t builtin);
lean_object* initialize_Init_Grind_Norm(uint8_t builtin);
lean_object* initialize_Init_Sym_Lemmas(uint8_t builtin);
lean_object* initialize_Lean_Meta_AppBuilder(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_Simp_NNF(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_Simp_SimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_InstantiateS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Norm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Sym_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_NNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_Simp_NNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_Simp_NNF(builtin);
}
#ifdef __cplusplus
}
#endif
