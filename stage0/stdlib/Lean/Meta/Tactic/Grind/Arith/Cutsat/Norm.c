// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Arith.Cutsat.Norm
// Imports: public import Lean.Meta.Tactic.Grind.Arith.Cutsat.Util public import Lean.Meta.IntInstTesters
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
lean_object* l_Lean_Meta_getIntValue_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* l_Lean_Meta_instantiateMVarsIfMVarApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHAddInt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHSubInt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHMulInt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstNegInt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_Meta_Sym_shareCommon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_alreadyInternalized___redArg(lean_object*, lean_object*);
lean_object* lean_grind_internalize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_grind_cutsat_mk_var(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHAddInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHSubInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHMulInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getIntValue_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstNegInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__15(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "neg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Neg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__0_value),LEAN_SCALAR_PTR_LITERAL(94, 4, 109, 108, 64, 81, 153, 133)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__1_value),LEAN_SCALAR_PTR_LITERAL(105, 26, 70, 221, 245, 238, 127, 238)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "OfNat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__3_value),LEAN_SCALAR_PTR_LITERAL(135, 241, 166, 108, 243, 216, 193, 244)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__4_value),LEAN_SCALAR_PTR_LITERAL(2, 108, 58, 34, 100, 49, 50, 216)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__5_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hMul"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__7_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HMul"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__6_value),LEAN_SCALAR_PTR_LITERAL(254, 113, 255, 140, 142, 9, 169, 40)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__8_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__7_value),LEAN_SCALAR_PTR_LITERAL(248, 227, 200, 215, 229, 255, 92, 22)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__8_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hSub"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__10 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__10_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HSub"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__9 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__9_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__9_value),LEAN_SCALAR_PTR_LITERAL(121, 130, 45, 212, 110, 237, 236, 233)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__10_value),LEAN_SCALAR_PTR_LITERAL(231, 253, 204, 163, 168, 77, 27, 58)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__11 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__11_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hAdd"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__13 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__13_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HAdd"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__12 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__12_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__12_value),LEAN_SCALAR_PTR_LITERAL(221, 239, 47, 196, 170, 166, 59, 144)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__14_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__13_value),LEAN_SCALAR_PTR_LITERAL(134, 172, 115, 219, 189, 252, 56, 148)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__14 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__0(lean_object* v_toPure_1_, lean_object* v_toVar_2_, lean_object* v_e_3_, lean_object* v_generation_4_, lean_object* v_____do__lift_5_){
_start:
{
if (lean_obj_tag(v_____do__lift_5_) == 1)
{
lean_object* v_val_6_; lean_object* v___x_8_; uint8_t v_isShared_9_; uint8_t v_isSharedCheck_14_; 
lean_dec(v_generation_4_);
lean_dec_ref(v_e_3_);
lean_dec(v_toVar_2_);
v_val_6_ = lean_ctor_get(v_____do__lift_5_, 0);
v_isSharedCheck_14_ = !lean_is_exclusive(v_____do__lift_5_);
if (v_isSharedCheck_14_ == 0)
{
v___x_8_ = v_____do__lift_5_;
v_isShared_9_ = v_isSharedCheck_14_;
goto v_resetjp_7_;
}
else
{
lean_inc(v_val_6_);
lean_dec(v_____do__lift_5_);
v___x_8_ = lean_box(0);
v_isShared_9_ = v_isSharedCheck_14_;
goto v_resetjp_7_;
}
v_resetjp_7_:
{
lean_object* v___x_11_; 
if (v_isShared_9_ == 0)
{
lean_ctor_set_tag(v___x_8_, 0);
v___x_11_ = v___x_8_;
goto v_reusejp_10_;
}
else
{
lean_object* v_reuseFailAlloc_13_; 
v_reuseFailAlloc_13_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_13_, 0, v_val_6_);
v___x_11_ = v_reuseFailAlloc_13_;
goto v_reusejp_10_;
}
v_reusejp_10_:
{
lean_object* v___x_12_; 
v___x_12_ = lean_apply_2(v_toPure_1_, lean_box(0), v___x_11_);
return v___x_12_;
}
}
}
else
{
lean_object* v___x_15_; 
lean_dec(v_____do__lift_5_);
lean_dec(v_toPure_1_);
v___x_15_ = lean_apply_2(v_toVar_2_, v_e_3_, v_generation_4_);
return v___x_15_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__1(lean_object* v_toPure_16_, lean_object* v_____do__lift_17_){
_start:
{
lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_18_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_18_, 0, v_____do__lift_17_);
v___x_19_ = lean_apply_2(v_toPure_16_, lean_box(0), v___x_18_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__2(lean_object* v_____do__lift_20_, lean_object* v_toPure_21_, lean_object* v_____do__lift_22_){
_start:
{
lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_23_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_23_, 0, v_____do__lift_20_);
lean_ctor_set(v___x_23_, 1, v_____do__lift_22_);
v___x_24_ = lean_apply_2(v_toPure_21_, lean_box(0), v___x_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__8(lean_object* v_val_25_, lean_object* v_toPure_26_, lean_object* v_____do__lift_27_){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_28_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v___x_28_, 0, v_____do__lift_27_);
lean_ctor_set(v___x_28_, 1, v_val_25_);
v___x_29_ = lean_apply_2(v_toPure_26_, lean_box(0), v___x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__12(lean_object* v_toVar_30_, lean_object* v_e_31_, lean_object* v_generation_32_, lean_object* v_arg_33_, lean_object* v_inst_34_, lean_object* v_toBind_35_, lean_object* v___f_36_, uint8_t v_____do__lift_37_){
_start:
{
if (v_____do__lift_37_ == 0)
{
lean_object* v___x_38_; 
lean_dec(v___f_36_);
lean_dec(v_toBind_35_);
lean_dec(v_inst_34_);
lean_dec_ref(v_arg_33_);
v___x_38_ = lean_apply_2(v_toVar_30_, v_e_31_, v_generation_32_);
return v___x_38_;
}
else
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; 
lean_dec(v_generation_32_);
lean_dec_ref(v_e_31_);
lean_dec(v_toVar_30_);
v___x_39_ = lean_alloc_closure((void*)(l_Lean_Meta_getIntValue_x3f___boxed), 6, 1);
lean_closure_set(v___x_39_, 0, v_arg_33_);
v___x_40_ = lean_apply_2(v_inst_34_, lean_box(0), v___x_39_);
v___x_41_ = lean_apply_4(v_toBind_35_, lean_box(0), lean_box(0), v___x_40_, v___f_36_);
return v___x_41_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__12___boxed(lean_object* v_toVar_42_, lean_object* v_e_43_, lean_object* v_generation_44_, lean_object* v_arg_45_, lean_object* v_inst_46_, lean_object* v_toBind_47_, lean_object* v___f_48_, lean_object* v_____do__lift_49_){
_start:
{
uint8_t v_____do__lift_1116__boxed_50_; lean_object* v_res_51_; 
v_____do__lift_1116__boxed_50_ = lean_unbox(v_____do__lift_49_);
v_res_51_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__12(v_toVar_42_, v_e_43_, v_generation_44_, v_arg_45_, v_inst_46_, v_toBind_47_, v___f_48_, v_____do__lift_1116__boxed_50_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__10(lean_object* v_val_52_, lean_object* v_toPure_53_, lean_object* v_____do__lift_54_){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_55_, 0, v_val_52_);
lean_ctor_set(v___x_55_, 1, v_____do__lift_54_);
v___x_56_ = lean_apply_2(v_toPure_53_, lean_box(0), v___x_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__5(lean_object* v_____do__lift_57_, lean_object* v_toPure_58_, lean_object* v_____do__lift_59_){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_60_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_60_, 0, v_____do__lift_57_);
lean_ctor_set(v___x_60_, 1, v_____do__lift_59_);
v___x_61_ = lean_apply_2(v_toPure_58_, lean_box(0), v___x_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__15(lean_object* v___f_62_, lean_object* v_t_63_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = lean_apply_1(v___f_62_, v_t_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__4(lean_object* v_toVar_90_, lean_object* v_e_91_, lean_object* v_generation_92_, lean_object* v_toPure_93_, lean_object* v_toFunctor_94_, lean_object* v_toSeq_95_, lean_object* v_toSeqLeft_96_, lean_object* v_toSeqRight_97_, lean_object* v_toBind_98_, lean_object* v_inst_99_, lean_object* v_arg_100_, lean_object* v_arg_101_, uint8_t v_____do__lift_102_){
_start:
{
if (v_____do__lift_102_ == 0)
{
lean_object* v___x_103_; 
lean_dec_ref(v_arg_101_);
lean_dec_ref(v_arg_100_);
lean_dec(v_inst_99_);
lean_dec(v_toBind_98_);
lean_dec(v_toSeqRight_97_);
lean_dec(v_toSeqLeft_96_);
lean_dec(v_toSeq_95_);
lean_dec_ref(v_toFunctor_94_);
lean_dec(v_toPure_93_);
v___x_103_ = lean_apply_2(v_toVar_90_, v_e_91_, v_generation_92_);
return v___x_103_;
}
else
{
lean_object* v___x_104_; lean_object* v___f_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
lean_dec(v_generation_92_);
lean_dec_ref(v_e_91_);
v___x_104_ = lean_unsigned_to_nat(0u);
lean_inc(v_toVar_90_);
lean_inc(v_inst_99_);
lean_inc_n(v_toBind_98_, 2);
lean_inc(v_toSeqRight_97_);
lean_inc(v_toSeqLeft_96_);
lean_inc(v_toSeq_95_);
lean_inc_ref(v_toFunctor_94_);
lean_inc(v_toPure_93_);
v___f_105_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__3), 11, 10);
lean_closure_set(v___f_105_, 0, v_toPure_93_);
lean_closure_set(v___f_105_, 1, v_toFunctor_94_);
lean_closure_set(v___f_105_, 2, v_toSeq_95_);
lean_closure_set(v___f_105_, 3, v_toSeqLeft_96_);
lean_closure_set(v___f_105_, 4, v_toSeqRight_97_);
lean_closure_set(v___f_105_, 5, v_toBind_98_);
lean_closure_set(v___f_105_, 6, v_inst_99_);
lean_closure_set(v___f_105_, 7, v_toVar_90_);
lean_closure_set(v___f_105_, 8, v_arg_100_);
lean_closure_set(v___f_105_, 9, v___x_104_);
v___x_106_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_94_, v_toPure_93_, v_toSeq_95_, v_toSeqLeft_96_, v_toSeqRight_97_, v_toBind_98_, v_inst_99_, v_toVar_90_, v_arg_101_, v___x_104_);
v___x_107_ = lean_apply_4(v_toBind_98_, lean_box(0), lean_box(0), v___x_106_, v___f_105_);
return v___x_107_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__4___boxed(lean_object* v_toVar_108_, lean_object* v_e_109_, lean_object* v_generation_110_, lean_object* v_toPure_111_, lean_object* v_toFunctor_112_, lean_object* v_toSeq_113_, lean_object* v_toSeqLeft_114_, lean_object* v_toSeqRight_115_, lean_object* v_toBind_116_, lean_object* v_inst_117_, lean_object* v_arg_118_, lean_object* v_arg_119_, lean_object* v_____do__lift_120_){
_start:
{
uint8_t v_____do__lift_1203__boxed_121_; lean_object* v_res_122_; 
v_____do__lift_1203__boxed_121_ = lean_unbox(v_____do__lift_120_);
v_res_122_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__4(v_toVar_108_, v_e_109_, v_generation_110_, v_toPure_111_, v_toFunctor_112_, v_toSeq_113_, v_toSeqLeft_114_, v_toSeqRight_115_, v_toBind_116_, v_inst_117_, v_arg_118_, v_arg_119_, v_____do__lift_1203__boxed_121_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__6(lean_object* v_toPure_123_, lean_object* v_toFunctor_124_, lean_object* v_toSeq_125_, lean_object* v_toSeqLeft_126_, lean_object* v_toSeqRight_127_, lean_object* v_toBind_128_, lean_object* v_inst_129_, lean_object* v_toVar_130_, lean_object* v_arg_131_, lean_object* v___x_132_, lean_object* v_____do__lift_133_){
_start:
{
lean_object* v___f_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
lean_inc(v_toPure_123_);
v___f_134_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__5), 3, 2);
lean_closure_set(v___f_134_, 0, v_____do__lift_133_);
lean_closure_set(v___f_134_, 1, v_toPure_123_);
lean_inc(v_toBind_128_);
v___x_135_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_124_, v_toPure_123_, v_toSeq_125_, v_toSeqLeft_126_, v_toSeqRight_127_, v_toBind_128_, v_inst_129_, v_toVar_130_, v_arg_131_, v___x_132_);
v___x_136_ = lean_apply_4(v_toBind_128_, lean_box(0), lean_box(0), v___x_135_, v___f_134_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__7(lean_object* v_toVar_137_, lean_object* v_e_138_, lean_object* v_generation_139_, lean_object* v_toPure_140_, lean_object* v_toFunctor_141_, lean_object* v_toSeq_142_, lean_object* v_toSeqLeft_143_, lean_object* v_toSeqRight_144_, lean_object* v_toBind_145_, lean_object* v_inst_146_, lean_object* v_arg_147_, lean_object* v_arg_148_, uint8_t v_____do__lift_149_){
_start:
{
if (v_____do__lift_149_ == 0)
{
lean_object* v___x_150_; 
lean_dec_ref(v_arg_148_);
lean_dec_ref(v_arg_147_);
lean_dec(v_inst_146_);
lean_dec(v_toBind_145_);
lean_dec(v_toSeqRight_144_);
lean_dec(v_toSeqLeft_143_);
lean_dec(v_toSeq_142_);
lean_dec_ref(v_toFunctor_141_);
lean_dec(v_toPure_140_);
v___x_150_ = lean_apply_2(v_toVar_137_, v_e_138_, v_generation_139_);
return v___x_150_;
}
else
{
lean_object* v___x_151_; lean_object* v___f_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
lean_dec(v_generation_139_);
lean_dec_ref(v_e_138_);
v___x_151_ = lean_unsigned_to_nat(0u);
lean_inc(v_toVar_137_);
lean_inc(v_inst_146_);
lean_inc_n(v_toBind_145_, 2);
lean_inc(v_toSeqRight_144_);
lean_inc(v_toSeqLeft_143_);
lean_inc(v_toSeq_142_);
lean_inc_ref(v_toFunctor_141_);
lean_inc(v_toPure_140_);
v___f_152_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__6), 11, 10);
lean_closure_set(v___f_152_, 0, v_toPure_140_);
lean_closure_set(v___f_152_, 1, v_toFunctor_141_);
lean_closure_set(v___f_152_, 2, v_toSeq_142_);
lean_closure_set(v___f_152_, 3, v_toSeqLeft_143_);
lean_closure_set(v___f_152_, 4, v_toSeqRight_144_);
lean_closure_set(v___f_152_, 5, v_toBind_145_);
lean_closure_set(v___f_152_, 6, v_inst_146_);
lean_closure_set(v___f_152_, 7, v_toVar_137_);
lean_closure_set(v___f_152_, 8, v_arg_147_);
lean_closure_set(v___f_152_, 9, v___x_151_);
v___x_153_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_141_, v_toPure_140_, v_toSeq_142_, v_toSeqLeft_143_, v_toSeqRight_144_, v_toBind_145_, v_inst_146_, v_toVar_137_, v_arg_148_, v___x_151_);
v___x_154_ = lean_apply_4(v_toBind_145_, lean_box(0), lean_box(0), v___x_153_, v___f_152_);
return v___x_154_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__7___boxed(lean_object* v_toVar_155_, lean_object* v_e_156_, lean_object* v_generation_157_, lean_object* v_toPure_158_, lean_object* v_toFunctor_159_, lean_object* v_toSeq_160_, lean_object* v_toSeqLeft_161_, lean_object* v_toSeqRight_162_, lean_object* v_toBind_163_, lean_object* v_inst_164_, lean_object* v_arg_165_, lean_object* v_arg_166_, lean_object* v_____do__lift_167_){
_start:
{
uint8_t v_____do__lift_1212__boxed_168_; lean_object* v_res_169_; 
v_____do__lift_1212__boxed_168_ = lean_unbox(v_____do__lift_167_);
v_res_169_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__7(v_toVar_155_, v_e_156_, v_generation_157_, v_toPure_158_, v_toFunctor_159_, v_toSeq_160_, v_toSeqLeft_161_, v_toSeqRight_162_, v_toBind_163_, v_inst_164_, v_arg_165_, v_arg_166_, v_____do__lift_1212__boxed_168_);
return v_res_169_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__9(lean_object* v_toVar_170_, lean_object* v_e_171_, lean_object* v_generation_172_, lean_object* v_toPure_173_, lean_object* v_toFunctor_174_, lean_object* v_toSeq_175_, lean_object* v_toSeqLeft_176_, lean_object* v_toSeqRight_177_, lean_object* v_toBind_178_, lean_object* v_inst_179_, lean_object* v_arg_180_, lean_object* v_____do__lift_181_){
_start:
{
if (lean_obj_tag(v_____do__lift_181_) == 0)
{
lean_object* v___x_182_; 
lean_dec_ref(v_arg_180_);
lean_dec(v_inst_179_);
lean_dec(v_toBind_178_);
lean_dec(v_toSeqRight_177_);
lean_dec(v_toSeqLeft_176_);
lean_dec(v_toSeq_175_);
lean_dec_ref(v_toFunctor_174_);
lean_dec(v_toPure_173_);
v___x_182_ = lean_apply_2(v_toVar_170_, v_e_171_, v_generation_172_);
return v___x_182_;
}
else
{
lean_object* v_val_183_; lean_object* v___f_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
lean_dec(v_generation_172_);
lean_dec_ref(v_e_171_);
v_val_183_ = lean_ctor_get(v_____do__lift_181_, 0);
lean_inc(v_val_183_);
lean_dec_ref_known(v_____do__lift_181_, 1);
lean_inc(v_toPure_173_);
v___f_184_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__8), 3, 2);
lean_closure_set(v___f_184_, 0, v_val_183_);
lean_closure_set(v___f_184_, 1, v_toPure_173_);
v___x_185_ = lean_unsigned_to_nat(0u);
lean_inc(v_toBind_178_);
v___x_186_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_174_, v_toPure_173_, v_toSeq_175_, v_toSeqLeft_176_, v_toSeqRight_177_, v_toBind_178_, v_inst_179_, v_toVar_170_, v_arg_180_, v___x_185_);
v___x_187_ = lean_apply_4(v_toBind_178_, lean_box(0), lean_box(0), v___x_186_, v___f_184_);
return v___x_187_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__11(lean_object* v_arg_188_, lean_object* v_inst_189_, lean_object* v_toBind_190_, lean_object* v___f_191_, lean_object* v_toPure_192_, lean_object* v_toFunctor_193_, lean_object* v_toSeq_194_, lean_object* v_toSeqLeft_195_, lean_object* v_toSeqRight_196_, lean_object* v_toVar_197_, lean_object* v_____do__lift_198_){
_start:
{
if (lean_obj_tag(v_____do__lift_198_) == 0)
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
lean_dec(v_toVar_197_);
lean_dec(v_toSeqRight_196_);
lean_dec(v_toSeqLeft_195_);
lean_dec(v_toSeq_194_);
lean_dec_ref(v_toFunctor_193_);
lean_dec(v_toPure_192_);
v___x_199_ = lean_alloc_closure((void*)(l_Lean_Meta_getIntValue_x3f___boxed), 6, 1);
lean_closure_set(v___x_199_, 0, v_arg_188_);
v___x_200_ = lean_apply_2(v_inst_189_, lean_box(0), v___x_199_);
v___x_201_ = lean_apply_4(v_toBind_190_, lean_box(0), lean_box(0), v___x_200_, v___f_191_);
return v___x_201_;
}
else
{
lean_object* v_val_202_; lean_object* v___f_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
lean_dec(v___f_191_);
v_val_202_ = lean_ctor_get(v_____do__lift_198_, 0);
lean_inc(v_val_202_);
lean_dec_ref_known(v_____do__lift_198_, 1);
lean_inc(v_toPure_192_);
v___f_203_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__10), 3, 2);
lean_closure_set(v___f_203_, 0, v_val_202_);
lean_closure_set(v___f_203_, 1, v_toPure_192_);
v___x_204_ = lean_unsigned_to_nat(0u);
lean_inc(v_toBind_190_);
v___x_205_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_193_, v_toPure_192_, v_toSeq_194_, v_toSeqLeft_195_, v_toSeqRight_196_, v_toBind_190_, v_inst_189_, v_toVar_197_, v_arg_188_, v___x_204_);
v___x_206_ = lean_apply_4(v_toBind_190_, lean_box(0), lean_box(0), v___x_205_, v___f_203_);
return v___x_206_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__13(lean_object* v_toVar_207_, lean_object* v_e_208_, lean_object* v_generation_209_, lean_object* v_toFunctor_210_, lean_object* v_toPure_211_, lean_object* v_toSeq_212_, lean_object* v_toSeqLeft_213_, lean_object* v_toSeqRight_214_, lean_object* v_toBind_215_, lean_object* v_inst_216_, lean_object* v_arg_217_, lean_object* v___f_218_, uint8_t v_____do__lift_219_){
_start:
{
if (v_____do__lift_219_ == 0)
{
lean_object* v___x_220_; 
lean_dec(v___f_218_);
lean_dec_ref(v_arg_217_);
lean_dec(v_inst_216_);
lean_dec(v_toBind_215_);
lean_dec(v_toSeqRight_214_);
lean_dec(v_toSeqLeft_213_);
lean_dec(v_toSeq_212_);
lean_dec(v_toPure_211_);
lean_dec_ref(v_toFunctor_210_);
v___x_220_ = lean_apply_2(v_toVar_207_, v_e_208_, v_generation_209_);
return v___x_220_;
}
else
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
lean_dec(v_generation_209_);
lean_dec_ref(v_e_208_);
v___x_221_ = lean_unsigned_to_nat(0u);
lean_inc(v_toBind_215_);
v___x_222_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_210_, v_toPure_211_, v_toSeq_212_, v_toSeqLeft_213_, v_toSeqRight_214_, v_toBind_215_, v_inst_216_, v_toVar_207_, v_arg_217_, v___x_221_);
v___x_223_ = lean_apply_4(v_toBind_215_, lean_box(0), lean_box(0), v___x_222_, v___f_218_);
return v___x_223_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__13___boxed(lean_object* v_toVar_224_, lean_object* v_e_225_, lean_object* v_generation_226_, lean_object* v_toFunctor_227_, lean_object* v_toPure_228_, lean_object* v_toSeq_229_, lean_object* v_toSeqLeft_230_, lean_object* v_toSeqRight_231_, lean_object* v_toBind_232_, lean_object* v_inst_233_, lean_object* v_arg_234_, lean_object* v___f_235_, lean_object* v_____do__lift_236_){
_start:
{
uint8_t v_____do__lift_1195__boxed_237_; lean_object* v_res_238_; 
v_____do__lift_1195__boxed_237_ = lean_unbox(v_____do__lift_236_);
v_res_238_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__13(v_toVar_224_, v_e_225_, v_generation_226_, v_toFunctor_227_, v_toPure_228_, v_toSeq_229_, v_toSeqLeft_230_, v_toSeqRight_231_, v_toBind_232_, v_inst_233_, v_arg_234_, v___f_235_, v_____do__lift_1195__boxed_237_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14(lean_object* v_toVar_239_, lean_object* v_e_240_, lean_object* v_generation_241_, lean_object* v_toPure_242_, lean_object* v_toFunctor_243_, lean_object* v_toSeq_244_, lean_object* v_toSeqLeft_245_, lean_object* v_toSeqRight_246_, lean_object* v_toBind_247_, lean_object* v_inst_248_, lean_object* v___f_249_, lean_object* v___f_250_, lean_object* v_t_251_){
_start:
{
lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_252_ = l_Lean_Expr_cleanupAnnotations(v_t_251_);
v___x_253_ = l_Lean_Expr_isApp(v___x_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; 
lean_dec_ref(v___x_252_);
lean_dec(v___f_250_);
lean_dec(v___f_249_);
lean_dec(v_inst_248_);
lean_dec(v_toBind_247_);
lean_dec(v_toSeqRight_246_);
lean_dec(v_toSeqLeft_245_);
lean_dec(v_toSeq_244_);
lean_dec_ref(v_toFunctor_243_);
lean_dec(v_toPure_242_);
v___x_254_ = lean_apply_2(v_toVar_239_, v_e_240_, v_generation_241_);
return v___x_254_;
}
else
{
lean_object* v___x_255_; uint8_t v___x_256_; 
v___x_255_ = l_Lean_Expr_appFnCleanup___redArg(v___x_252_);
v___x_256_ = l_Lean_Expr_isApp(v___x_255_);
if (v___x_256_ == 0)
{
lean_object* v___x_257_; 
lean_dec_ref(v___x_255_);
lean_dec_ref(v___x_252_);
lean_dec(v___f_250_);
lean_dec(v___f_249_);
lean_dec(v_inst_248_);
lean_dec(v_toBind_247_);
lean_dec(v_toSeqRight_246_);
lean_dec(v_toSeqLeft_245_);
lean_dec(v_toSeq_244_);
lean_dec_ref(v_toFunctor_243_);
lean_dec(v_toPure_242_);
v___x_257_ = lean_apply_2(v_toVar_239_, v_e_240_, v_generation_241_);
return v___x_257_;
}
else
{
lean_object* v___x_258_; uint8_t v___x_259_; 
v___x_258_ = l_Lean_Expr_appFnCleanup___redArg(v___x_255_);
v___x_259_ = l_Lean_Expr_isApp(v___x_258_);
if (v___x_259_ == 0)
{
lean_object* v___x_260_; 
lean_dec_ref(v___x_258_);
lean_dec_ref(v___x_255_);
lean_dec_ref(v___x_252_);
lean_dec(v___f_250_);
lean_dec(v___f_249_);
lean_dec(v_inst_248_);
lean_dec(v_toBind_247_);
lean_dec(v_toSeqRight_246_);
lean_dec(v_toSeqLeft_245_);
lean_dec(v_toSeq_244_);
lean_dec_ref(v_toFunctor_243_);
lean_dec(v_toPure_242_);
v___x_260_ = lean_apply_2(v_toVar_239_, v_e_240_, v_generation_241_);
return v___x_260_;
}
else
{
lean_object* v_arg_261_; lean_object* v_arg_262_; lean_object* v___x_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v_arg_261_ = lean_ctor_get(v___x_252_, 1);
lean_inc_ref(v_arg_261_);
lean_dec_ref(v___x_252_);
v_arg_262_ = lean_ctor_get(v___x_255_, 1);
lean_inc_ref(v_arg_262_);
lean_dec_ref(v___x_255_);
v___x_263_ = l_Lean_Expr_appFnCleanup___redArg(v___x_258_);
v___x_264_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__2));
v___x_265_ = l_Lean_Expr_isConstOf(v___x_263_, v___x_264_);
if (v___x_265_ == 0)
{
lean_object* v___x_266_; uint8_t v___x_267_; 
lean_dec(v___f_250_);
v___x_266_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__5));
v___x_267_ = l_Lean_Expr_isConstOf(v___x_263_, v___x_266_);
if (v___x_267_ == 0)
{
uint8_t v___x_268_; 
lean_dec(v___f_249_);
v___x_268_ = l_Lean_Expr_isApp(v___x_263_);
if (v___x_268_ == 0)
{
lean_object* v___x_269_; 
lean_dec_ref(v___x_263_);
lean_dec_ref(v_arg_262_);
lean_dec_ref(v_arg_261_);
lean_dec_ref(v___x_258_);
lean_dec(v_inst_248_);
lean_dec(v_toBind_247_);
lean_dec(v_toSeqRight_246_);
lean_dec(v_toSeqLeft_245_);
lean_dec(v_toSeq_244_);
lean_dec_ref(v_toFunctor_243_);
lean_dec(v_toPure_242_);
v___x_269_ = lean_apply_2(v_toVar_239_, v_e_240_, v_generation_241_);
return v___x_269_;
}
else
{
lean_object* v___x_270_; uint8_t v___x_271_; 
v___x_270_ = l_Lean_Expr_appFnCleanup___redArg(v___x_263_);
lean_dec_ref(v___x_263_);
v___x_271_ = l_Lean_Expr_isApp(v___x_270_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; 
lean_dec_ref(v___x_270_);
lean_dec_ref(v_arg_262_);
lean_dec_ref(v_arg_261_);
lean_dec_ref(v___x_258_);
lean_dec(v_inst_248_);
lean_dec(v_toBind_247_);
lean_dec(v_toSeqRight_246_);
lean_dec(v_toSeqLeft_245_);
lean_dec(v_toSeq_244_);
lean_dec_ref(v_toFunctor_243_);
lean_dec(v_toPure_242_);
v___x_272_ = lean_apply_2(v_toVar_239_, v_e_240_, v_generation_241_);
return v___x_272_;
}
else
{
lean_object* v___x_273_; uint8_t v___x_274_; 
v___x_273_ = l_Lean_Expr_appFnCleanup___redArg(v___x_270_);
lean_dec_ref(v___x_270_);
v___x_274_ = l_Lean_Expr_isApp(v___x_273_);
if (v___x_274_ == 0)
{
lean_object* v___x_275_; 
lean_dec_ref(v___x_273_);
lean_dec_ref(v_arg_262_);
lean_dec_ref(v_arg_261_);
lean_dec_ref(v___x_258_);
lean_dec(v_inst_248_);
lean_dec(v_toBind_247_);
lean_dec(v_toSeqRight_246_);
lean_dec(v_toSeqLeft_245_);
lean_dec(v_toSeq_244_);
lean_dec_ref(v_toFunctor_243_);
lean_dec(v_toPure_242_);
v___x_275_ = lean_apply_2(v_toVar_239_, v_e_240_, v_generation_241_);
return v___x_275_;
}
else
{
lean_object* v_arg_276_; lean_object* v___x_277_; lean_object* v___x_278_; uint8_t v___x_279_; 
v_arg_276_ = lean_ctor_get(v___x_258_, 1);
lean_inc_ref(v_arg_276_);
lean_dec_ref(v___x_258_);
v___x_277_ = l_Lean_Expr_appFnCleanup___redArg(v___x_273_);
lean_dec_ref(v___x_273_);
v___x_278_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__8));
v___x_279_ = l_Lean_Expr_isConstOf(v___x_277_, v___x_278_);
if (v___x_279_ == 0)
{
lean_object* v___x_280_; uint8_t v___x_281_; 
v___x_280_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__11));
v___x_281_ = l_Lean_Expr_isConstOf(v___x_277_, v___x_280_);
if (v___x_281_ == 0)
{
lean_object* v___x_282_; uint8_t v___x_283_; 
v___x_282_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__14));
v___x_283_ = l_Lean_Expr_isConstOf(v___x_277_, v___x_282_);
lean_dec_ref(v___x_277_);
if (v___x_283_ == 0)
{
lean_object* v___x_284_; 
lean_dec_ref(v_arg_276_);
lean_dec_ref(v_arg_262_);
lean_dec_ref(v_arg_261_);
lean_dec(v_inst_248_);
lean_dec(v_toBind_247_);
lean_dec(v_toSeqRight_246_);
lean_dec(v_toSeqLeft_245_);
lean_dec(v_toSeq_244_);
lean_dec_ref(v_toFunctor_243_);
lean_dec(v_toPure_242_);
v___x_284_ = lean_apply_2(v_toVar_239_, v_e_240_, v_generation_241_);
return v___x_284_;
}
else
{
lean_object* v___f_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
lean_inc(v_inst_248_);
lean_inc(v_toBind_247_);
v___f_285_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__4___boxed), 13, 12);
lean_closure_set(v___f_285_, 0, v_toVar_239_);
lean_closure_set(v___f_285_, 1, v_e_240_);
lean_closure_set(v___f_285_, 2, v_generation_241_);
lean_closure_set(v___f_285_, 3, v_toPure_242_);
lean_closure_set(v___f_285_, 4, v_toFunctor_243_);
lean_closure_set(v___f_285_, 5, v_toSeq_244_);
lean_closure_set(v___f_285_, 6, v_toSeqLeft_245_);
lean_closure_set(v___f_285_, 7, v_toSeqRight_246_);
lean_closure_set(v___f_285_, 8, v_toBind_247_);
lean_closure_set(v___f_285_, 9, v_inst_248_);
lean_closure_set(v___f_285_, 10, v_arg_261_);
lean_closure_set(v___f_285_, 11, v_arg_262_);
v___x_286_ = lean_alloc_closure((void*)(l_Lean_Meta_Structural_isInstHAddInt___boxed), 6, 1);
lean_closure_set(v___x_286_, 0, v_arg_276_);
v___x_287_ = lean_apply_2(v_inst_248_, lean_box(0), v___x_286_);
v___x_288_ = lean_apply_4(v_toBind_247_, lean_box(0), lean_box(0), v___x_287_, v___f_285_);
return v___x_288_;
}
}
else
{
lean_object* v___f_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
lean_dec_ref(v___x_277_);
lean_inc(v_inst_248_);
lean_inc(v_toBind_247_);
v___f_289_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__7___boxed), 13, 12);
lean_closure_set(v___f_289_, 0, v_toVar_239_);
lean_closure_set(v___f_289_, 1, v_e_240_);
lean_closure_set(v___f_289_, 2, v_generation_241_);
lean_closure_set(v___f_289_, 3, v_toPure_242_);
lean_closure_set(v___f_289_, 4, v_toFunctor_243_);
lean_closure_set(v___f_289_, 5, v_toSeq_244_);
lean_closure_set(v___f_289_, 6, v_toSeqLeft_245_);
lean_closure_set(v___f_289_, 7, v_toSeqRight_246_);
lean_closure_set(v___f_289_, 8, v_toBind_247_);
lean_closure_set(v___f_289_, 9, v_inst_248_);
lean_closure_set(v___f_289_, 10, v_arg_261_);
lean_closure_set(v___f_289_, 11, v_arg_262_);
v___x_290_ = lean_alloc_closure((void*)(l_Lean_Meta_Structural_isInstHSubInt___boxed), 6, 1);
lean_closure_set(v___x_290_, 0, v_arg_276_);
v___x_291_ = lean_apply_2(v_inst_248_, lean_box(0), v___x_290_);
v___x_292_ = lean_apply_4(v_toBind_247_, lean_box(0), lean_box(0), v___x_291_, v___f_289_);
return v___x_292_;
}
}
else
{
lean_object* v___f_293_; lean_object* v___f_294_; lean_object* v___f_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; 
lean_dec_ref(v___x_277_);
lean_inc_ref(v_arg_262_);
lean_inc_n(v_inst_248_, 3);
lean_inc_n(v_toBind_247_, 3);
lean_inc(v_toSeqRight_246_);
lean_inc(v_toSeqLeft_245_);
lean_inc(v_toSeq_244_);
lean_inc_ref(v_toFunctor_243_);
lean_inc(v_toPure_242_);
lean_inc(v_generation_241_);
lean_inc_ref(v_e_240_);
lean_inc_n(v_toVar_239_, 2);
v___f_293_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__9), 12, 11);
lean_closure_set(v___f_293_, 0, v_toVar_239_);
lean_closure_set(v___f_293_, 1, v_e_240_);
lean_closure_set(v___f_293_, 2, v_generation_241_);
lean_closure_set(v___f_293_, 3, v_toPure_242_);
lean_closure_set(v___f_293_, 4, v_toFunctor_243_);
lean_closure_set(v___f_293_, 5, v_toSeq_244_);
lean_closure_set(v___f_293_, 6, v_toSeqLeft_245_);
lean_closure_set(v___f_293_, 7, v_toSeqRight_246_);
lean_closure_set(v___f_293_, 8, v_toBind_247_);
lean_closure_set(v___f_293_, 9, v_inst_248_);
lean_closure_set(v___f_293_, 10, v_arg_262_);
v___f_294_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__11), 11, 10);
lean_closure_set(v___f_294_, 0, v_arg_261_);
lean_closure_set(v___f_294_, 1, v_inst_248_);
lean_closure_set(v___f_294_, 2, v_toBind_247_);
lean_closure_set(v___f_294_, 3, v___f_293_);
lean_closure_set(v___f_294_, 4, v_toPure_242_);
lean_closure_set(v___f_294_, 5, v_toFunctor_243_);
lean_closure_set(v___f_294_, 6, v_toSeq_244_);
lean_closure_set(v___f_294_, 7, v_toSeqLeft_245_);
lean_closure_set(v___f_294_, 8, v_toSeqRight_246_);
lean_closure_set(v___f_294_, 9, v_toVar_239_);
v___f_295_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__12___boxed), 8, 7);
lean_closure_set(v___f_295_, 0, v_toVar_239_);
lean_closure_set(v___f_295_, 1, v_e_240_);
lean_closure_set(v___f_295_, 2, v_generation_241_);
lean_closure_set(v___f_295_, 3, v_arg_262_);
lean_closure_set(v___f_295_, 4, v_inst_248_);
lean_closure_set(v___f_295_, 5, v_toBind_247_);
lean_closure_set(v___f_295_, 6, v___f_294_);
v___x_296_ = lean_alloc_closure((void*)(l_Lean_Meta_Structural_isInstHMulInt___boxed), 6, 1);
lean_closure_set(v___x_296_, 0, v_arg_276_);
v___x_297_ = lean_apply_2(v_inst_248_, lean_box(0), v___x_296_);
v___x_298_ = lean_apply_4(v_toBind_247_, lean_box(0), lean_box(0), v___x_297_, v___f_295_);
return v___x_298_;
}
}
}
}
}
else
{
lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; 
lean_dec_ref(v___x_263_);
lean_dec_ref(v_arg_262_);
lean_dec_ref(v_arg_261_);
lean_dec_ref(v___x_258_);
lean_dec(v_toSeqRight_246_);
lean_dec(v_toSeqLeft_245_);
lean_dec(v_toSeq_244_);
lean_dec_ref(v_toFunctor_243_);
lean_dec(v_toPure_242_);
lean_dec(v_generation_241_);
lean_dec(v_toVar_239_);
v___x_299_ = lean_alloc_closure((void*)(l_Lean_Meta_getIntValue_x3f___boxed), 6, 1);
lean_closure_set(v___x_299_, 0, v_e_240_);
v___x_300_ = lean_apply_2(v_inst_248_, lean_box(0), v___x_299_);
v___x_301_ = lean_apply_4(v_toBind_247_, lean_box(0), lean_box(0), v___x_300_, v___f_249_);
return v___x_301_;
}
}
else
{
lean_object* v___f_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
lean_dec_ref(v___x_263_);
lean_dec_ref(v___x_258_);
lean_dec(v___f_249_);
lean_inc(v_inst_248_);
lean_inc(v_toBind_247_);
v___f_302_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__13___boxed), 13, 12);
lean_closure_set(v___f_302_, 0, v_toVar_239_);
lean_closure_set(v___f_302_, 1, v_e_240_);
lean_closure_set(v___f_302_, 2, v_generation_241_);
lean_closure_set(v___f_302_, 3, v_toFunctor_243_);
lean_closure_set(v___f_302_, 4, v_toPure_242_);
lean_closure_set(v___f_302_, 5, v_toSeq_244_);
lean_closure_set(v___f_302_, 6, v_toSeqLeft_245_);
lean_closure_set(v___f_302_, 7, v_toSeqRight_246_);
lean_closure_set(v___f_302_, 8, v_toBind_247_);
lean_closure_set(v___f_302_, 9, v_inst_248_);
lean_closure_set(v___f_302_, 10, v_arg_261_);
lean_closure_set(v___f_302_, 11, v___f_250_);
v___x_303_ = lean_alloc_closure((void*)(l_Lean_Meta_Structural_isInstNegInt___boxed), 6, 1);
lean_closure_set(v___x_303_, 0, v_arg_262_);
v___x_304_ = lean_apply_2(v_inst_248_, lean_box(0), v___x_303_);
v___x_305_ = lean_apply_4(v_toBind_247_, lean_box(0), lean_box(0), v___x_304_, v___f_302_);
return v___x_305_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___boxed(lean_object* v_toVar_306_, lean_object* v_e_307_, lean_object* v_generation_308_, lean_object* v_toPure_309_, lean_object* v_toFunctor_310_, lean_object* v_toSeq_311_, lean_object* v_toSeqLeft_312_, lean_object* v_toSeqRight_313_, lean_object* v_toBind_314_, lean_object* v_inst_315_, lean_object* v___f_316_, lean_object* v___f_317_, lean_object* v_t_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14(v_toVar_306_, v_e_307_, v_generation_308_, v_toPure_309_, v_toFunctor_310_, v_toSeq_311_, v_toSeqLeft_312_, v_toSeqRight_313_, v_toBind_314_, v_inst_315_, v___f_316_, v___f_317_, v_t_318_);
lean_dec_ref(v_t_318_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(lean_object* v_toFunctor_320_, lean_object* v_toPure_321_, lean_object* v_toSeq_322_, lean_object* v_toSeqLeft_323_, lean_object* v_toSeqRight_324_, lean_object* v_toBind_325_, lean_object* v_inst_326_, lean_object* v_toVar_327_, lean_object* v_e_328_, lean_object* v_generation_329_){
_start:
{
lean_object* v___f_330_; lean_object* v___f_331_; lean_object* v___f_332_; uint8_t v___x_333_; 
lean_inc(v_generation_329_);
lean_inc_ref_n(v_e_328_, 2);
lean_inc(v_toVar_327_);
lean_inc_n(v_toPure_321_, 3);
v___f_330_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__0), 5, 4);
lean_closure_set(v___f_330_, 0, v_toPure_321_);
lean_closure_set(v___f_330_, 1, v_toVar_327_);
lean_closure_set(v___f_330_, 2, v_e_328_);
lean_closure_set(v___f_330_, 3, v_generation_329_);
v___f_331_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__1), 2, 1);
lean_closure_set(v___f_331_, 0, v_toPure_321_);
lean_inc(v_inst_326_);
lean_inc(v_toBind_325_);
v___f_332_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___boxed), 13, 12);
lean_closure_set(v___f_332_, 0, v_toVar_327_);
lean_closure_set(v___f_332_, 1, v_e_328_);
lean_closure_set(v___f_332_, 2, v_generation_329_);
lean_closure_set(v___f_332_, 3, v_toPure_321_);
lean_closure_set(v___f_332_, 4, v_toFunctor_320_);
lean_closure_set(v___f_332_, 5, v_toSeq_322_);
lean_closure_set(v___f_332_, 6, v_toSeqLeft_323_);
lean_closure_set(v___f_332_, 7, v_toSeqRight_324_);
lean_closure_set(v___f_332_, 8, v_toBind_325_);
lean_closure_set(v___f_332_, 9, v_inst_326_);
lean_closure_set(v___f_332_, 10, v___f_330_);
lean_closure_set(v___f_332_, 11, v___f_331_);
v___x_333_ = l_Lean_Expr_hasExprMVar(v_e_328_);
if (v___x_333_ == 0)
{
lean_object* v___f_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
lean_dec(v_inst_326_);
v___f_334_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__15), 2, 1);
lean_closure_set(v___f_334_, 0, v___f_332_);
v___x_335_ = lean_apply_2(v_toPure_321_, lean_box(0), v_e_328_);
v___x_336_ = lean_apply_4(v_toBind_325_, lean_box(0), lean_box(0), v___x_335_, v___f_334_);
return v___x_336_;
}
else
{
lean_object* v___f_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
lean_dec(v_toPure_321_);
v___f_337_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__15), 2, 1);
lean_closure_set(v___f_337_, 0, v___f_332_);
v___x_338_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateMVarsIfMVarApp___boxed), 6, 1);
lean_closure_set(v___x_338_, 0, v_e_328_);
v___x_339_ = lean_apply_2(v_inst_326_, lean_box(0), v___x_338_);
v___x_340_ = lean_apply_4(v_toBind_325_, lean_box(0), lean_box(0), v___x_339_, v___f_337_);
return v___x_340_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__3(lean_object* v_toPure_341_, lean_object* v_toFunctor_342_, lean_object* v_toSeq_343_, lean_object* v_toSeqLeft_344_, lean_object* v_toSeqRight_345_, lean_object* v_toBind_346_, lean_object* v_inst_347_, lean_object* v_toVar_348_, lean_object* v_arg_349_, lean_object* v___x_350_, lean_object* v_____do__lift_351_){
_start:
{
lean_object* v___f_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
lean_inc(v_toPure_341_);
v___f_352_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__2), 3, 2);
lean_closure_set(v___f_352_, 0, v_____do__lift_351_);
lean_closure_set(v___f_352_, 1, v_toPure_341_);
lean_inc(v_toBind_346_);
v___x_353_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_342_, v_toPure_341_, v_toSeq_343_, v_toSeqLeft_344_, v_toSeqRight_345_, v_toBind_346_, v_inst_347_, v_toVar_348_, v_arg_349_, v___x_350_);
v___x_354_ = lean_apply_4(v_toBind_346_, lean_box(0), lean_box(0), v___x_353_, v___f_352_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat(lean_object* v_m_355_, lean_object* v_toFunctor_356_, lean_object* v_toPure_357_, lean_object* v_toSeq_358_, lean_object* v_toSeqLeft_359_, lean_object* v_toSeqRight_360_, lean_object* v_toBind_361_, lean_object* v_inst_362_, lean_object* v_toVar_363_, lean_object* v_e_364_, lean_object* v_generation_365_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_356_, v_toPure_357_, v_toSeq_358_, v_toSeqLeft_359_, v_toSeqRight_360_, v_toBind_361_, v_inst_362_, v_toVar_363_, v_e_364_, v_generation_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux(lean_object* v_m_367_, lean_object* v_inst_368_, lean_object* v_inst_369_, lean_object* v_toVar_370_, lean_object* v_e_371_, lean_object* v_generation_372_){
_start:
{
lean_object* v___f_373_; lean_object* v___f_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___f_377_; lean_object* v___f_378_; lean_object* v___f_379_; lean_object* v___x_380_; 
v___f_373_ = lean_ctor_get(v_inst_368_, 0);
lean_inc_ref(v___f_373_);
v___f_374_ = lean_ctor_get(v_inst_368_, 1);
lean_inc(v___f_374_);
lean_dec_ref(v_inst_368_);
v___f_375_ = lean_ctor_get(v___f_373_, 0);
lean_inc_ref(v___f_375_);
v___f_376_ = lean_ctor_get(v___f_373_, 1);
lean_inc(v___f_376_);
v___f_377_ = lean_ctor_get(v___f_373_, 2);
lean_inc(v___f_377_);
v___f_378_ = lean_ctor_get(v___f_373_, 3);
lean_inc(v___f_378_);
v___f_379_ = lean_ctor_get(v___f_373_, 4);
lean_inc(v___f_379_);
lean_dec_ref(v___f_373_);
v___x_380_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v___f_375_, v___f_376_, v___f_377_, v___f_378_, v___f_379_, v___f_374_, v_inst_369_, v_toVar_370_, v_e_371_, v_generation_372_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__0(lean_object* v_toPure_381_, lean_object* v_____do__lift_382_){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_383_, 0, v_____do__lift_382_);
v___x_384_ = lean_apply_2(v_toPure_381_, lean_box(0), v___x_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__1(lean_object* v_toVar_385_, lean_object* v_toBind_386_, lean_object* v___f_387_, lean_object* v_e_388_, lean_object* v_x_389_){
_start:
{
lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_390_ = lean_apply_1(v_toVar_385_, v_e_388_);
v___x_391_ = lean_apply_4(v_toBind_386_, lean_box(0), lean_box(0), v___x_390_, v___f_387_);
return v___x_391_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__1___boxed(lean_object* v_toVar_392_, lean_object* v_toBind_393_, lean_object* v___f_394_, lean_object* v_e_395_, lean_object* v_x_396_){
_start:
{
lean_object* v_res_397_; 
v_res_397_ = l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__1(v_toVar_392_, v_toBind_393_, v___f_394_, v_e_395_, v_x_396_);
lean_dec(v_x_396_);
return v_res_397_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg(lean_object* v_inst_398_, lean_object* v_inst_399_, lean_object* v_toVar_400_, lean_object* v_e_401_){
_start:
{
lean_object* v_toApplicative_402_; lean_object* v_toBind_403_; lean_object* v_toFunctor_404_; lean_object* v_toPure_405_; lean_object* v_toSeq_406_; lean_object* v_toSeqLeft_407_; lean_object* v_toSeqRight_408_; lean_object* v___f_409_; lean_object* v___f_410_; lean_object* v___x_411_; lean_object* v___x_412_; 
v_toApplicative_402_ = lean_ctor_get(v_inst_398_, 0);
lean_inc_ref(v_toApplicative_402_);
v_toBind_403_ = lean_ctor_get(v_inst_398_, 1);
lean_inc_n(v_toBind_403_, 2);
lean_dec_ref(v_inst_398_);
v_toFunctor_404_ = lean_ctor_get(v_toApplicative_402_, 0);
lean_inc_ref(v_toFunctor_404_);
v_toPure_405_ = lean_ctor_get(v_toApplicative_402_, 1);
lean_inc_n(v_toPure_405_, 2);
v_toSeq_406_ = lean_ctor_get(v_toApplicative_402_, 2);
lean_inc(v_toSeq_406_);
v_toSeqLeft_407_ = lean_ctor_get(v_toApplicative_402_, 3);
lean_inc(v_toSeqLeft_407_);
v_toSeqRight_408_ = lean_ctor_get(v_toApplicative_402_, 4);
lean_inc(v_toSeqRight_408_);
lean_dec_ref(v_toApplicative_402_);
v___f_409_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__0), 2, 1);
lean_closure_set(v___f_409_, 0, v_toPure_405_);
v___f_410_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_410_, 0, v_toVar_400_);
lean_closure_set(v___f_410_, 1, v_toBind_403_);
lean_closure_set(v___f_410_, 2, v___f_409_);
v___x_411_ = lean_unsigned_to_nat(0u);
v___x_412_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_404_, v_toPure_405_, v_toSeq_406_, v_toSeqLeft_407_, v_toSeqRight_408_, v_toBind_403_, v_inst_399_, v___f_410_, v_e_401_, v___x_411_);
return v___x_412_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith(lean_object* v_m_413_, lean_object* v_inst_414_, lean_object* v_inst_415_, lean_object* v_toVar_416_, lean_object* v_e_417_){
_start:
{
lean_object* v_toApplicative_418_; lean_object* v_toBind_419_; lean_object* v_toFunctor_420_; lean_object* v_toPure_421_; lean_object* v_toSeq_422_; lean_object* v_toSeqLeft_423_; lean_object* v_toSeqRight_424_; lean_object* v___f_425_; lean_object* v___f_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
v_toApplicative_418_ = lean_ctor_get(v_inst_414_, 0);
lean_inc_ref(v_toApplicative_418_);
v_toBind_419_ = lean_ctor_get(v_inst_414_, 1);
lean_inc_n(v_toBind_419_, 2);
lean_dec_ref(v_inst_414_);
v_toFunctor_420_ = lean_ctor_get(v_toApplicative_418_, 0);
lean_inc_ref(v_toFunctor_420_);
v_toPure_421_ = lean_ctor_get(v_toApplicative_418_, 1);
lean_inc_n(v_toPure_421_, 2);
v_toSeq_422_ = lean_ctor_get(v_toApplicative_418_, 2);
lean_inc(v_toSeq_422_);
v_toSeqLeft_423_ = lean_ctor_get(v_toApplicative_418_, 3);
lean_inc(v_toSeqLeft_423_);
v_toSeqRight_424_ = lean_ctor_get(v_toApplicative_418_, 4);
lean_inc(v_toSeqRight_424_);
lean_dec_ref(v_toApplicative_418_);
v___f_425_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__0), 2, 1);
lean_closure_set(v___f_425_, 0, v_toPure_421_);
v___f_426_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Cutsat_toLinearExprWith___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_426_, 0, v_toVar_416_);
lean_closure_set(v___f_426_, 1, v_toBind_419_);
lean_closure_set(v___f_426_, 2, v___f_425_);
v___x_427_ = lean_unsigned_to_nat(0u);
v___x_428_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg(v_toFunctor_420_, v_toPure_421_, v_toSeq_422_, v_toSeqLeft_423_, v_toSeqRight_424_, v_toBind_419_, v_inst_415_, v___f_426_, v_e_417_, v___x_427_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(lean_object* v_e_429_, size_t v_generation_430_, lean_object* v___y_431_, lean_object* v___y_432_, lean_object* v___y_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_, lean_object* v___y_437_, lean_object* v___y_438_, lean_object* v___y_439_, lean_object* v___y_440_){
_start:
{
lean_object* v_generation_442_; lean_object* v_atom_444_; lean_object* v_gen_445_; lean_object* v___y_446_; lean_object* v___y_447_; lean_object* v___y_448_; lean_object* v___y_449_; lean_object* v___y_450_; lean_object* v___y_451_; lean_object* v___y_452_; lean_object* v___y_453_; lean_object* v___y_454_; lean_object* v___y_455_; lean_object* v_t_524_; lean_object* v___y_525_; lean_object* v___y_526_; lean_object* v___y_527_; lean_object* v___y_528_; lean_object* v___y_529_; lean_object* v___y_530_; lean_object* v___y_531_; lean_object* v___y_532_; lean_object* v___y_533_; lean_object* v___y_534_; uint8_t v___x_711_; 
v_generation_442_ = lean_usize_to_nat(v_generation_430_);
v___x_711_ = l_Lean_Expr_hasExprMVar(v_e_429_);
if (v___x_711_ == 0)
{
lean_inc_ref(v_e_429_);
v_t_524_ = v_e_429_;
v___y_525_ = v___y_431_;
v___y_526_ = v___y_432_;
v___y_527_ = v___y_433_;
v___y_528_ = v___y_434_;
v___y_529_ = v___y_435_;
v___y_530_ = v___y_436_;
v___y_531_ = v___y_437_;
v___y_532_ = v___y_438_;
v___y_533_ = v___y_439_;
v___y_534_ = v___y_440_;
goto v___jp_523_;
}
else
{
lean_object* v___x_712_; 
lean_inc_ref(v_e_429_);
v___x_712_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_429_, v___y_438_);
if (lean_obj_tag(v___x_712_) == 0)
{
lean_object* v_a_713_; 
v_a_713_ = lean_ctor_get(v___x_712_, 0);
lean_inc(v_a_713_);
lean_dec_ref_known(v___x_712_, 1);
v_t_524_ = v_a_713_;
v___y_525_ = v___y_431_;
v___y_526_ = v___y_432_;
v___y_527_ = v___y_433_;
v___y_528_ = v___y_434_;
v___y_529_ = v___y_435_;
v___y_530_ = v___y_436_;
v___y_531_ = v___y_437_;
v___y_532_ = v___y_438_;
v___y_533_ = v___y_439_;
v___y_534_ = v___y_440_;
goto v___jp_523_;
}
else
{
lean_object* v_a_714_; lean_object* v___x_716_; uint8_t v_isShared_717_; uint8_t v_isSharedCheck_721_; 
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_a_714_ = lean_ctor_get(v___x_712_, 0);
v_isSharedCheck_721_ = !lean_is_exclusive(v___x_712_);
if (v_isSharedCheck_721_ == 0)
{
v___x_716_ = v___x_712_;
v_isShared_717_ = v_isSharedCheck_721_;
goto v_resetjp_715_;
}
else
{
lean_inc(v_a_714_);
lean_dec(v___x_712_);
v___x_716_ = lean_box(0);
v_isShared_717_ = v_isSharedCheck_721_;
goto v_resetjp_715_;
}
v_resetjp_715_:
{
lean_object* v___x_719_; 
if (v_isShared_717_ == 0)
{
v___x_719_ = v___x_716_;
goto v_reusejp_718_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v_a_714_);
v___x_719_ = v_reuseFailAlloc_720_;
goto v_reusejp_718_;
}
v_reusejp_718_:
{
return v___x_719_;
}
}
}
}
v___jp_443_:
{
lean_object* v___x_456_; 
v___x_456_ = l_Lean_Meta_Sym_shareCommon(v_atom_444_, v___y_450_, v___y_451_, v___y_452_, v___y_453_, v___y_454_, v___y_455_);
if (lean_obj_tag(v___x_456_) == 0)
{
lean_object* v_a_457_; lean_object* v___x_458_; 
v_a_457_ = lean_ctor_get(v___x_456_, 0);
lean_inc(v_a_457_);
lean_dec_ref_known(v___x_456_, 1);
v___x_458_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_a_457_, v___y_446_);
if (lean_obj_tag(v___x_458_) == 0)
{
lean_object* v_a_459_; uint8_t v___x_460_; 
v_a_459_ = lean_ctor_get(v___x_458_, 0);
lean_inc(v_a_459_);
lean_dec_ref_known(v___x_458_, 1);
v___x_460_ = lean_unbox(v_a_459_);
lean_dec(v_a_459_);
if (v___x_460_ == 0)
{
lean_object* v___x_461_; lean_object* v___x_462_; 
v___x_461_ = lean_box(0);
lean_inc(v___y_455_);
lean_inc_ref(v___y_454_);
lean_inc(v___y_453_);
lean_inc_ref(v___y_452_);
lean_inc(v___y_451_);
lean_inc_ref(v___y_450_);
lean_inc(v___y_449_);
lean_inc_ref(v___y_448_);
lean_inc(v___y_447_);
lean_inc(v___y_446_);
lean_inc(v_a_457_);
v___x_462_ = lean_grind_internalize(v_a_457_, v_gen_445_, v___x_461_, v___y_446_, v___y_447_, v___y_448_, v___y_449_, v___y_450_, v___y_451_, v___y_452_, v___y_453_, v___y_454_, v___y_455_);
if (lean_obj_tag(v___x_462_) == 0)
{
lean_object* v___x_463_; 
lean_dec_ref_known(v___x_462_, 1);
lean_inc(v___y_455_);
lean_inc_ref(v___y_454_);
lean_inc(v___y_453_);
lean_inc_ref(v___y_452_);
lean_inc(v___y_451_);
lean_inc_ref(v___y_450_);
lean_inc(v___y_449_);
lean_inc_ref(v___y_448_);
lean_inc(v___y_447_);
lean_inc(v___y_446_);
v___x_463_ = lean_grind_cutsat_mk_var(v_a_457_, v___y_446_, v___y_447_, v___y_448_, v___y_449_, v___y_450_, v___y_451_, v___y_452_, v___y_453_, v___y_454_, v___y_455_);
if (lean_obj_tag(v___x_463_) == 0)
{
lean_object* v_a_464_; lean_object* v___x_466_; uint8_t v_isShared_467_; uint8_t v_isSharedCheck_472_; 
v_a_464_ = lean_ctor_get(v___x_463_, 0);
v_isSharedCheck_472_ = !lean_is_exclusive(v___x_463_);
if (v_isSharedCheck_472_ == 0)
{
v___x_466_ = v___x_463_;
v_isShared_467_ = v_isSharedCheck_472_;
goto v_resetjp_465_;
}
else
{
lean_inc(v_a_464_);
lean_dec(v___x_463_);
v___x_466_ = lean_box(0);
v_isShared_467_ = v_isSharedCheck_472_;
goto v_resetjp_465_;
}
v_resetjp_465_:
{
lean_object* v___x_468_; lean_object* v___x_470_; 
v___x_468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_468_, 0, v_a_464_);
if (v_isShared_467_ == 0)
{
lean_ctor_set(v___x_466_, 0, v___x_468_);
v___x_470_ = v___x_466_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_471_; 
v_reuseFailAlloc_471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_471_, 0, v___x_468_);
v___x_470_ = v_reuseFailAlloc_471_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
return v___x_470_;
}
}
}
else
{
lean_object* v_a_473_; lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_480_; 
v_a_473_ = lean_ctor_get(v___x_463_, 0);
v_isSharedCheck_480_ = !lean_is_exclusive(v___x_463_);
if (v_isSharedCheck_480_ == 0)
{
v___x_475_ = v___x_463_;
v_isShared_476_ = v_isSharedCheck_480_;
goto v_resetjp_474_;
}
else
{
lean_inc(v_a_473_);
lean_dec(v___x_463_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_480_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
lean_object* v___x_478_; 
if (v_isShared_476_ == 0)
{
v___x_478_ = v___x_475_;
goto v_reusejp_477_;
}
else
{
lean_object* v_reuseFailAlloc_479_; 
v_reuseFailAlloc_479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_479_, 0, v_a_473_);
v___x_478_ = v_reuseFailAlloc_479_;
goto v_reusejp_477_;
}
v_reusejp_477_:
{
return v___x_478_;
}
}
}
}
else
{
lean_object* v_a_481_; lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_488_; 
lean_dec(v_a_457_);
v_a_481_ = lean_ctor_get(v___x_462_, 0);
v_isSharedCheck_488_ = !lean_is_exclusive(v___x_462_);
if (v_isSharedCheck_488_ == 0)
{
v___x_483_ = v___x_462_;
v_isShared_484_ = v_isSharedCheck_488_;
goto v_resetjp_482_;
}
else
{
lean_inc(v_a_481_);
lean_dec(v___x_462_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_488_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
lean_object* v___x_486_; 
if (v_isShared_484_ == 0)
{
v___x_486_ = v___x_483_;
goto v_reusejp_485_;
}
else
{
lean_object* v_reuseFailAlloc_487_; 
v_reuseFailAlloc_487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_487_, 0, v_a_481_);
v___x_486_ = v_reuseFailAlloc_487_;
goto v_reusejp_485_;
}
v_reusejp_485_:
{
return v___x_486_;
}
}
}
}
else
{
lean_object* v___x_489_; 
lean_dec(v_gen_445_);
lean_inc(v___y_455_);
lean_inc_ref(v___y_454_);
lean_inc(v___y_453_);
lean_inc_ref(v___y_452_);
lean_inc(v___y_451_);
lean_inc_ref(v___y_450_);
lean_inc(v___y_449_);
lean_inc_ref(v___y_448_);
lean_inc(v___y_447_);
lean_inc(v___y_446_);
v___x_489_ = lean_grind_cutsat_mk_var(v_a_457_, v___y_446_, v___y_447_, v___y_448_, v___y_449_, v___y_450_, v___y_451_, v___y_452_, v___y_453_, v___y_454_, v___y_455_);
if (lean_obj_tag(v___x_489_) == 0)
{
lean_object* v_a_490_; lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_498_; 
v_a_490_ = lean_ctor_get(v___x_489_, 0);
v_isSharedCheck_498_ = !lean_is_exclusive(v___x_489_);
if (v_isSharedCheck_498_ == 0)
{
v___x_492_ = v___x_489_;
v_isShared_493_ = v_isSharedCheck_498_;
goto v_resetjp_491_;
}
else
{
lean_inc(v_a_490_);
lean_dec(v___x_489_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_498_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
lean_object* v___x_494_; lean_object* v___x_496_; 
v___x_494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_494_, 0, v_a_490_);
if (v_isShared_493_ == 0)
{
lean_ctor_set(v___x_492_, 0, v___x_494_);
v___x_496_ = v___x_492_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v___x_494_);
v___x_496_ = v_reuseFailAlloc_497_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
return v___x_496_;
}
}
}
else
{
lean_object* v_a_499_; lean_object* v___x_501_; uint8_t v_isShared_502_; uint8_t v_isSharedCheck_506_; 
v_a_499_ = lean_ctor_get(v___x_489_, 0);
v_isSharedCheck_506_ = !lean_is_exclusive(v___x_489_);
if (v_isSharedCheck_506_ == 0)
{
v___x_501_ = v___x_489_;
v_isShared_502_ = v_isSharedCheck_506_;
goto v_resetjp_500_;
}
else
{
lean_inc(v_a_499_);
lean_dec(v___x_489_);
v___x_501_ = lean_box(0);
v_isShared_502_ = v_isSharedCheck_506_;
goto v_resetjp_500_;
}
v_resetjp_500_:
{
lean_object* v___x_504_; 
if (v_isShared_502_ == 0)
{
v___x_504_ = v___x_501_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v_a_499_);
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
else
{
lean_object* v_a_507_; lean_object* v___x_509_; uint8_t v_isShared_510_; uint8_t v_isSharedCheck_514_; 
lean_dec(v_a_457_);
lean_dec(v_gen_445_);
v_a_507_ = lean_ctor_get(v___x_458_, 0);
v_isSharedCheck_514_ = !lean_is_exclusive(v___x_458_);
if (v_isSharedCheck_514_ == 0)
{
v___x_509_ = v___x_458_;
v_isShared_510_ = v_isSharedCheck_514_;
goto v_resetjp_508_;
}
else
{
lean_inc(v_a_507_);
lean_dec(v___x_458_);
v___x_509_ = lean_box(0);
v_isShared_510_ = v_isSharedCheck_514_;
goto v_resetjp_508_;
}
v_resetjp_508_:
{
lean_object* v___x_512_; 
if (v_isShared_510_ == 0)
{
v___x_512_ = v___x_509_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_513_; 
v_reuseFailAlloc_513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_513_, 0, v_a_507_);
v___x_512_ = v_reuseFailAlloc_513_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
return v___x_512_;
}
}
}
}
else
{
lean_object* v_a_515_; lean_object* v___x_517_; uint8_t v_isShared_518_; uint8_t v_isSharedCheck_522_; 
lean_dec(v_gen_445_);
v_a_515_ = lean_ctor_get(v___x_456_, 0);
v_isSharedCheck_522_ = !lean_is_exclusive(v___x_456_);
if (v_isSharedCheck_522_ == 0)
{
v___x_517_ = v___x_456_;
v_isShared_518_ = v_isSharedCheck_522_;
goto v_resetjp_516_;
}
else
{
lean_inc(v_a_515_);
lean_dec(v___x_456_);
v___x_517_ = lean_box(0);
v_isShared_518_ = v_isSharedCheck_522_;
goto v_resetjp_516_;
}
v_resetjp_516_:
{
lean_object* v___x_520_; 
if (v_isShared_518_ == 0)
{
v___x_520_ = v___x_517_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v_a_515_);
v___x_520_ = v_reuseFailAlloc_521_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
return v___x_520_;
}
}
}
}
v___jp_523_:
{
lean_object* v___x_535_; uint8_t v___x_536_; 
v___x_535_ = l_Lean_Expr_cleanupAnnotations(v_t_524_);
lean_dec_ref(v_t_524_);
v___x_536_ = l_Lean_Expr_isApp(v___x_535_);
if (v___x_536_ == 0)
{
lean_dec_ref(v___x_535_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
lean_object* v___x_537_; uint8_t v___x_538_; 
v___x_537_ = l_Lean_Expr_appFnCleanup___redArg(v___x_535_);
v___x_538_ = l_Lean_Expr_isApp(v___x_537_);
if (v___x_538_ == 0)
{
lean_dec_ref(v___x_537_);
lean_dec_ref(v___x_535_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
lean_object* v___x_539_; uint8_t v___x_540_; 
v___x_539_ = l_Lean_Expr_appFnCleanup___redArg(v___x_537_);
v___x_540_ = l_Lean_Expr_isApp(v___x_539_);
if (v___x_540_ == 0)
{
lean_dec_ref(v___x_539_);
lean_dec_ref(v___x_537_);
lean_dec_ref(v___x_535_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
lean_object* v_arg_541_; lean_object* v_arg_542_; lean_object* v___x_543_; lean_object* v___x_544_; uint8_t v___x_545_; 
v_arg_541_ = lean_ctor_get(v___x_535_, 1);
lean_inc_ref(v_arg_541_);
lean_dec_ref(v___x_535_);
v_arg_542_ = lean_ctor_get(v___x_537_, 1);
lean_inc_ref(v_arg_542_);
lean_dec_ref(v___x_537_);
v___x_543_ = l_Lean_Expr_appFnCleanup___redArg(v___x_539_);
v___x_544_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__2));
v___x_545_ = l_Lean_Expr_isConstOf(v___x_543_, v___x_544_);
if (v___x_545_ == 0)
{
lean_object* v___x_546_; uint8_t v___x_547_; 
v___x_546_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__5));
v___x_547_ = l_Lean_Expr_isConstOf(v___x_543_, v___x_546_);
if (v___x_547_ == 0)
{
uint8_t v___x_548_; 
v___x_548_ = l_Lean_Expr_isApp(v___x_543_);
if (v___x_548_ == 0)
{
lean_dec_ref(v___x_543_);
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
lean_dec_ref(v___x_539_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
lean_object* v___x_549_; uint8_t v___x_550_; 
v___x_549_ = l_Lean_Expr_appFnCleanup___redArg(v___x_543_);
lean_dec_ref(v___x_543_);
v___x_550_ = l_Lean_Expr_isApp(v___x_549_);
if (v___x_550_ == 0)
{
lean_dec_ref(v___x_549_);
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
lean_dec_ref(v___x_539_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
lean_object* v___x_551_; uint8_t v___x_552_; 
v___x_551_ = l_Lean_Expr_appFnCleanup___redArg(v___x_549_);
lean_dec_ref(v___x_549_);
v___x_552_ = l_Lean_Expr_isApp(v___x_551_);
if (v___x_552_ == 0)
{
lean_dec_ref(v___x_551_);
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
lean_dec_ref(v___x_539_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
lean_object* v_arg_553_; lean_object* v___x_554_; lean_object* v___x_555_; uint8_t v___x_556_; 
v_arg_553_ = lean_ctor_get(v___x_539_, 1);
lean_inc_ref(v_arg_553_);
lean_dec_ref(v___x_539_);
v___x_554_ = l_Lean_Expr_appFnCleanup___redArg(v___x_551_);
lean_dec_ref(v___x_551_);
v___x_555_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__8));
v___x_556_ = l_Lean_Expr_isConstOf(v___x_554_, v___x_555_);
if (v___x_556_ == 0)
{
lean_object* v___x_557_; uint8_t v___x_558_; 
v___x_557_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__11));
v___x_558_ = l_Lean_Expr_isConstOf(v___x_554_, v___x_557_);
if (v___x_558_ == 0)
{
lean_object* v___x_559_; uint8_t v___x_560_; 
v___x_559_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__14));
v___x_560_ = l_Lean_Expr_isConstOf(v___x_554_, v___x_559_);
lean_dec_ref(v___x_554_);
if (v___x_560_ == 0)
{
lean_dec_ref(v_arg_553_);
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
lean_object* v___x_561_; 
v___x_561_ = l_Lean_Meta_Structural_isInstHAddInt___redArg(v_arg_553_, v___y_532_);
if (lean_obj_tag(v___x_561_) == 0)
{
lean_object* v_a_562_; uint8_t v___x_563_; 
v_a_562_ = lean_ctor_get(v___x_561_, 0);
lean_inc(v_a_562_);
lean_dec_ref_known(v___x_561_, 1);
v___x_563_ = lean_unbox(v_a_562_);
lean_dec(v_a_562_);
if (v___x_563_ == 0)
{
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
size_t v___x_564_; lean_object* v___x_565_; 
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v___x_564_ = ((size_t)0ULL);
v___x_565_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(v_arg_542_, v___x_564_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_565_) == 0)
{
lean_object* v_a_566_; lean_object* v___x_567_; 
v_a_566_ = lean_ctor_get(v___x_565_, 0);
lean_inc(v_a_566_);
lean_dec_ref_known(v___x_565_, 1);
v___x_567_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(v_arg_541_, v___x_564_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_567_) == 0)
{
lean_object* v_a_568_; lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_576_; 
v_a_568_ = lean_ctor_get(v___x_567_, 0);
v_isSharedCheck_576_ = !lean_is_exclusive(v___x_567_);
if (v_isSharedCheck_576_ == 0)
{
v___x_570_ = v___x_567_;
v_isShared_571_ = v_isSharedCheck_576_;
goto v_resetjp_569_;
}
else
{
lean_inc(v_a_568_);
lean_dec(v___x_567_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_576_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
lean_object* v___x_572_; lean_object* v___x_574_; 
v___x_572_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_572_, 0, v_a_566_);
lean_ctor_set(v___x_572_, 1, v_a_568_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 0, v___x_572_);
v___x_574_ = v___x_570_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_575_; 
v_reuseFailAlloc_575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_575_, 0, v___x_572_);
v___x_574_ = v_reuseFailAlloc_575_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
return v___x_574_;
}
}
}
else
{
lean_dec(v_a_566_);
return v___x_567_;
}
}
else
{
lean_dec_ref(v_arg_541_);
return v___x_565_;
}
}
}
else
{
lean_object* v_a_577_; lean_object* v___x_579_; uint8_t v_isShared_580_; uint8_t v_isSharedCheck_584_; 
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_a_577_ = lean_ctor_get(v___x_561_, 0);
v_isSharedCheck_584_ = !lean_is_exclusive(v___x_561_);
if (v_isSharedCheck_584_ == 0)
{
v___x_579_ = v___x_561_;
v_isShared_580_ = v_isSharedCheck_584_;
goto v_resetjp_578_;
}
else
{
lean_inc(v_a_577_);
lean_dec(v___x_561_);
v___x_579_ = lean_box(0);
v_isShared_580_ = v_isSharedCheck_584_;
goto v_resetjp_578_;
}
v_resetjp_578_:
{
lean_object* v___x_582_; 
if (v_isShared_580_ == 0)
{
v___x_582_ = v___x_579_;
goto v_reusejp_581_;
}
else
{
lean_object* v_reuseFailAlloc_583_; 
v_reuseFailAlloc_583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_583_, 0, v_a_577_);
v___x_582_ = v_reuseFailAlloc_583_;
goto v_reusejp_581_;
}
v_reusejp_581_:
{
return v___x_582_;
}
}
}
}
}
else
{
lean_object* v___x_585_; 
lean_dec_ref(v___x_554_);
v___x_585_ = l_Lean_Meta_Structural_isInstHSubInt___redArg(v_arg_553_, v___y_532_);
if (lean_obj_tag(v___x_585_) == 0)
{
lean_object* v_a_586_; uint8_t v___x_587_; 
v_a_586_ = lean_ctor_get(v___x_585_, 0);
lean_inc(v_a_586_);
lean_dec_ref_known(v___x_585_, 1);
v___x_587_ = lean_unbox(v_a_586_);
lean_dec(v_a_586_);
if (v___x_587_ == 0)
{
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
size_t v___x_588_; lean_object* v___x_589_; 
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v___x_588_ = ((size_t)0ULL);
v___x_589_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(v_arg_542_, v___x_588_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_589_) == 0)
{
lean_object* v_a_590_; lean_object* v___x_591_; 
v_a_590_ = lean_ctor_get(v___x_589_, 0);
lean_inc(v_a_590_);
lean_dec_ref_known(v___x_589_, 1);
v___x_591_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(v_arg_541_, v___x_588_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_591_) == 0)
{
lean_object* v_a_592_; lean_object* v___x_594_; uint8_t v_isShared_595_; uint8_t v_isSharedCheck_600_; 
v_a_592_ = lean_ctor_get(v___x_591_, 0);
v_isSharedCheck_600_ = !lean_is_exclusive(v___x_591_);
if (v_isSharedCheck_600_ == 0)
{
v___x_594_ = v___x_591_;
v_isShared_595_ = v_isSharedCheck_600_;
goto v_resetjp_593_;
}
else
{
lean_inc(v_a_592_);
lean_dec(v___x_591_);
v___x_594_ = lean_box(0);
v_isShared_595_ = v_isSharedCheck_600_;
goto v_resetjp_593_;
}
v_resetjp_593_:
{
lean_object* v___x_596_; lean_object* v___x_598_; 
v___x_596_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_596_, 0, v_a_590_);
lean_ctor_set(v___x_596_, 1, v_a_592_);
if (v_isShared_595_ == 0)
{
lean_ctor_set(v___x_594_, 0, v___x_596_);
v___x_598_ = v___x_594_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_599_; 
v_reuseFailAlloc_599_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_599_, 0, v___x_596_);
v___x_598_ = v_reuseFailAlloc_599_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
return v___x_598_;
}
}
}
else
{
lean_dec(v_a_590_);
return v___x_591_;
}
}
else
{
lean_dec_ref(v_arg_541_);
return v___x_589_;
}
}
}
else
{
lean_object* v_a_601_; lean_object* v___x_603_; uint8_t v_isShared_604_; uint8_t v_isSharedCheck_608_; 
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_a_601_ = lean_ctor_get(v___x_585_, 0);
v_isSharedCheck_608_ = !lean_is_exclusive(v___x_585_);
if (v_isSharedCheck_608_ == 0)
{
v___x_603_ = v___x_585_;
v_isShared_604_ = v_isSharedCheck_608_;
goto v_resetjp_602_;
}
else
{
lean_inc(v_a_601_);
lean_dec(v___x_585_);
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
}
else
{
lean_object* v___x_609_; 
lean_dec_ref(v___x_554_);
v___x_609_ = l_Lean_Meta_Structural_isInstHMulInt___redArg(v_arg_553_, v___y_532_);
if (lean_obj_tag(v___x_609_) == 0)
{
lean_object* v_a_610_; uint8_t v___x_611_; 
v_a_610_ = lean_ctor_get(v___x_609_, 0);
lean_inc(v_a_610_);
lean_dec_ref_known(v___x_609_, 1);
v___x_611_ = lean_unbox(v_a_610_);
lean_dec(v_a_610_);
if (v___x_611_ == 0)
{
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
lean_object* v___x_612_; 
lean_inc_ref(v_arg_542_);
v___x_612_ = l_Lean_Meta_getIntValue_x3f(v_arg_542_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_612_) == 0)
{
lean_object* v_a_613_; 
v_a_613_ = lean_ctor_get(v___x_612_, 0);
lean_inc(v_a_613_);
lean_dec_ref_known(v___x_612_, 1);
if (lean_obj_tag(v_a_613_) == 0)
{
lean_object* v___x_614_; 
v___x_614_ = l_Lean_Meta_getIntValue_x3f(v_arg_541_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_614_) == 0)
{
lean_object* v_a_615_; 
v_a_615_ = lean_ctor_get(v___x_614_, 0);
lean_inc(v_a_615_);
lean_dec_ref_known(v___x_614_, 1);
if (lean_obj_tag(v_a_615_) == 0)
{
lean_dec_ref(v_arg_542_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
lean_object* v_val_616_; size_t v___x_617_; lean_object* v___x_618_; 
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_val_616_ = lean_ctor_get(v_a_615_, 0);
lean_inc(v_val_616_);
lean_dec_ref_known(v_a_615_, 1);
v___x_617_ = ((size_t)0ULL);
v___x_618_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(v_arg_542_, v___x_617_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_618_) == 0)
{
lean_object* v_a_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_627_; 
v_a_619_ = lean_ctor_get(v___x_618_, 0);
v_isSharedCheck_627_ = !lean_is_exclusive(v___x_618_);
if (v_isSharedCheck_627_ == 0)
{
v___x_621_ = v___x_618_;
v_isShared_622_ = v_isSharedCheck_627_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_a_619_);
lean_dec(v___x_618_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_627_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v___x_623_; lean_object* v___x_625_; 
v___x_623_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v___x_623_, 0, v_a_619_);
lean_ctor_set(v___x_623_, 1, v_val_616_);
if (v_isShared_622_ == 0)
{
lean_ctor_set(v___x_621_, 0, v___x_623_);
v___x_625_ = v___x_621_;
goto v_reusejp_624_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v___x_623_);
v___x_625_ = v_reuseFailAlloc_626_;
goto v_reusejp_624_;
}
v_reusejp_624_:
{
return v___x_625_;
}
}
}
else
{
lean_dec(v_val_616_);
return v___x_618_;
}
}
}
else
{
lean_object* v_a_628_; lean_object* v___x_630_; uint8_t v_isShared_631_; uint8_t v_isSharedCheck_635_; 
lean_dec_ref(v_arg_542_);
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_a_628_ = lean_ctor_get(v___x_614_, 0);
v_isSharedCheck_635_ = !lean_is_exclusive(v___x_614_);
if (v_isSharedCheck_635_ == 0)
{
v___x_630_ = v___x_614_;
v_isShared_631_ = v_isSharedCheck_635_;
goto v_resetjp_629_;
}
else
{
lean_inc(v_a_628_);
lean_dec(v___x_614_);
v___x_630_ = lean_box(0);
v_isShared_631_ = v_isSharedCheck_635_;
goto v_resetjp_629_;
}
v_resetjp_629_:
{
lean_object* v___x_633_; 
if (v_isShared_631_ == 0)
{
v___x_633_ = v___x_630_;
goto v_reusejp_632_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v_a_628_);
v___x_633_ = v_reuseFailAlloc_634_;
goto v_reusejp_632_;
}
v_reusejp_632_:
{
return v___x_633_;
}
}
}
}
else
{
lean_object* v_val_636_; size_t v___x_637_; lean_object* v___x_638_; 
lean_dec_ref(v_arg_542_);
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_val_636_ = lean_ctor_get(v_a_613_, 0);
lean_inc(v_val_636_);
lean_dec_ref_known(v_a_613_, 1);
v___x_637_ = ((size_t)0ULL);
v___x_638_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(v_arg_541_, v___x_637_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_638_) == 0)
{
lean_object* v_a_639_; lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_647_; 
v_a_639_ = lean_ctor_get(v___x_638_, 0);
v_isSharedCheck_647_ = !lean_is_exclusive(v___x_638_);
if (v_isSharedCheck_647_ == 0)
{
v___x_641_ = v___x_638_;
v_isShared_642_ = v_isSharedCheck_647_;
goto v_resetjp_640_;
}
else
{
lean_inc(v_a_639_);
lean_dec(v___x_638_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_647_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_643_; lean_object* v___x_645_; 
v___x_643_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_643_, 0, v_val_636_);
lean_ctor_set(v___x_643_, 1, v_a_639_);
if (v_isShared_642_ == 0)
{
lean_ctor_set(v___x_641_, 0, v___x_643_);
v___x_645_ = v___x_641_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v___x_643_);
v___x_645_ = v_reuseFailAlloc_646_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
return v___x_645_;
}
}
}
else
{
lean_dec(v_val_636_);
return v___x_638_;
}
}
}
else
{
lean_object* v_a_648_; lean_object* v___x_650_; uint8_t v_isShared_651_; uint8_t v_isSharedCheck_655_; 
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_a_648_ = lean_ctor_get(v___x_612_, 0);
v_isSharedCheck_655_ = !lean_is_exclusive(v___x_612_);
if (v_isSharedCheck_655_ == 0)
{
v___x_650_ = v___x_612_;
v_isShared_651_ = v_isSharedCheck_655_;
goto v_resetjp_649_;
}
else
{
lean_inc(v_a_648_);
lean_dec(v___x_612_);
v___x_650_ = lean_box(0);
v_isShared_651_ = v_isSharedCheck_655_;
goto v_resetjp_649_;
}
v_resetjp_649_:
{
lean_object* v___x_653_; 
if (v_isShared_651_ == 0)
{
v___x_653_ = v___x_650_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v_a_648_);
v___x_653_ = v_reuseFailAlloc_654_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
return v___x_653_;
}
}
}
}
}
else
{
lean_object* v_a_656_; lean_object* v___x_658_; uint8_t v_isShared_659_; uint8_t v_isSharedCheck_663_; 
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_a_656_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_663_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_663_ == 0)
{
v___x_658_ = v___x_609_;
v_isShared_659_ = v_isSharedCheck_663_;
goto v_resetjp_657_;
}
else
{
lean_inc(v_a_656_);
lean_dec(v___x_609_);
v___x_658_ = lean_box(0);
v_isShared_659_ = v_isSharedCheck_663_;
goto v_resetjp_657_;
}
v_resetjp_657_:
{
lean_object* v___x_661_; 
if (v_isShared_659_ == 0)
{
v___x_661_ = v___x_658_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v_a_656_);
v___x_661_ = v_reuseFailAlloc_662_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
return v___x_661_;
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
lean_object* v___x_664_; 
lean_dec_ref(v___x_543_);
lean_dec_ref(v_arg_542_);
lean_dec_ref(v_arg_541_);
lean_dec_ref(v___x_539_);
lean_inc_ref(v_e_429_);
v___x_664_ = l_Lean_Meta_getIntValue_x3f(v_e_429_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_664_) == 0)
{
lean_object* v_a_665_; lean_object* v___x_667_; uint8_t v_isShared_668_; uint8_t v_isSharedCheck_680_; 
v_a_665_ = lean_ctor_get(v___x_664_, 0);
v_isSharedCheck_680_ = !lean_is_exclusive(v___x_664_);
if (v_isSharedCheck_680_ == 0)
{
v___x_667_ = v___x_664_;
v_isShared_668_ = v_isSharedCheck_680_;
goto v_resetjp_666_;
}
else
{
lean_inc(v_a_665_);
lean_dec(v___x_664_);
v___x_667_ = lean_box(0);
v_isShared_668_ = v_isSharedCheck_680_;
goto v_resetjp_666_;
}
v_resetjp_666_:
{
if (lean_obj_tag(v_a_665_) == 1)
{
lean_object* v_val_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_679_; 
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_val_669_ = lean_ctor_get(v_a_665_, 0);
v_isSharedCheck_679_ = !lean_is_exclusive(v_a_665_);
if (v_isSharedCheck_679_ == 0)
{
v___x_671_ = v_a_665_;
v_isShared_672_ = v_isSharedCheck_679_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_val_669_);
lean_dec(v_a_665_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_679_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v___x_674_; 
if (v_isShared_672_ == 0)
{
lean_ctor_set_tag(v___x_671_, 0);
v___x_674_ = v___x_671_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v_val_669_);
v___x_674_ = v_reuseFailAlloc_678_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
lean_object* v___x_676_; 
if (v_isShared_668_ == 0)
{
lean_ctor_set(v___x_667_, 0, v___x_674_);
v___x_676_ = v___x_667_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v___x_674_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
return v___x_676_;
}
}
}
}
else
{
lean_del_object(v___x_667_);
lean_dec(v_a_665_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
}
}
else
{
lean_object* v_a_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_688_; 
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_a_681_ = lean_ctor_get(v___x_664_, 0);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_664_);
if (v_isSharedCheck_688_ == 0)
{
v___x_683_ = v___x_664_;
v_isShared_684_ = v_isSharedCheck_688_;
goto v_resetjp_682_;
}
else
{
lean_inc(v_a_681_);
lean_dec(v___x_664_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_688_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v___x_686_; 
if (v_isShared_684_ == 0)
{
v___x_686_ = v___x_683_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v_a_681_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
return v___x_686_;
}
}
}
}
}
else
{
lean_object* v___x_689_; 
lean_dec_ref(v___x_543_);
lean_dec_ref(v___x_539_);
v___x_689_ = l_Lean_Meta_Structural_isInstNegInt___redArg(v_arg_542_, v___y_532_);
if (lean_obj_tag(v___x_689_) == 0)
{
lean_object* v_a_690_; uint8_t v___x_691_; 
v_a_690_ = lean_ctor_get(v___x_689_, 0);
lean_inc(v_a_690_);
lean_dec_ref_known(v___x_689_, 1);
v___x_691_ = lean_unbox(v_a_690_);
lean_dec(v_a_690_);
if (v___x_691_ == 0)
{
lean_dec_ref(v_arg_541_);
v_atom_444_ = v_e_429_;
v_gen_445_ = v_generation_442_;
v___y_446_ = v___y_525_;
v___y_447_ = v___y_526_;
v___y_448_ = v___y_527_;
v___y_449_ = v___y_528_;
v___y_450_ = v___y_529_;
v___y_451_ = v___y_530_;
v___y_452_ = v___y_531_;
v___y_453_ = v___y_532_;
v___y_454_ = v___y_533_;
v___y_455_ = v___y_534_;
goto v___jp_443_;
}
else
{
size_t v___x_692_; lean_object* v___x_693_; 
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v___x_692_ = ((size_t)0ULL);
v___x_693_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(v_arg_541_, v___x_692_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_);
if (lean_obj_tag(v___x_693_) == 0)
{
lean_object* v_a_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_702_; 
v_a_694_ = lean_ctor_get(v___x_693_, 0);
v_isSharedCheck_702_ = !lean_is_exclusive(v___x_693_);
if (v_isSharedCheck_702_ == 0)
{
v___x_696_ = v___x_693_;
v_isShared_697_ = v_isSharedCheck_702_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_a_694_);
lean_dec(v___x_693_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_702_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_698_; lean_object* v___x_700_; 
v___x_698_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_698_, 0, v_a_694_);
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 0, v___x_698_);
v___x_700_ = v___x_696_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v___x_698_);
v___x_700_ = v_reuseFailAlloc_701_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
return v___x_700_;
}
}
}
else
{
return v___x_693_;
}
}
}
else
{
lean_object* v_a_703_; lean_object* v___x_705_; uint8_t v_isShared_706_; uint8_t v_isSharedCheck_710_; 
lean_dec_ref(v_arg_541_);
lean_dec(v_generation_442_);
lean_dec_ref(v_e_429_);
v_a_703_ = lean_ctor_get(v___x_689_, 0);
v_isSharedCheck_710_ = !lean_is_exclusive(v___x_689_);
if (v_isSharedCheck_710_ == 0)
{
v___x_705_ = v___x_689_;
v_isShared_706_ = v_isSharedCheck_710_;
goto v_resetjp_704_;
}
else
{
lean_inc(v_a_703_);
lean_dec(v___x_689_);
v___x_705_ = lean_box(0);
v_isShared_706_ = v_isSharedCheck_710_;
goto v_resetjp_704_;
}
v_resetjp_704_:
{
lean_object* v___x_708_; 
if (v_isShared_706_ == 0)
{
v___x_708_ = v___x_705_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v_a_703_);
v___x_708_ = v_reuseFailAlloc_709_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
return v___x_708_;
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(lean_object* v_e_722_, lean_object* v_generation_723_, lean_object* v___y_724_, lean_object* v___y_725_, lean_object* v___y_726_, lean_object* v___y_727_, lean_object* v___y_728_, lean_object* v___y_729_, lean_object* v___y_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_){
_start:
{
uint8_t v___x_735_; 
v___x_735_ = lean_is_scalar(v_generation_723_);
if (v___x_735_ == 0)
{
lean_object* v_atom_737_; lean_object* v_gen_738_; lean_object* v___y_739_; lean_object* v___y_740_; lean_object* v___y_741_; lean_object* v___y_742_; lean_object* v___y_743_; lean_object* v___y_744_; lean_object* v___y_745_; lean_object* v___y_746_; lean_object* v___y_747_; lean_object* v___y_748_; lean_object* v_t_817_; lean_object* v___y_818_; lean_object* v___y_819_; lean_object* v___y_820_; lean_object* v___y_821_; lean_object* v___y_822_; lean_object* v___y_823_; lean_object* v___y_824_; lean_object* v___y_825_; lean_object* v___y_826_; lean_object* v___y_827_; uint8_t v___x_1004_; 
v___x_1004_ = l_Lean_Expr_hasExprMVar(v_e_722_);
if (v___x_1004_ == 0)
{
lean_inc_ref(v_e_722_);
v_t_817_ = v_e_722_;
v___y_818_ = v___y_724_;
v___y_819_ = v___y_725_;
v___y_820_ = v___y_726_;
v___y_821_ = v___y_727_;
v___y_822_ = v___y_728_;
v___y_823_ = v___y_729_;
v___y_824_ = v___y_730_;
v___y_825_ = v___y_731_;
v___y_826_ = v___y_732_;
v___y_827_ = v___y_733_;
goto v___jp_816_;
}
else
{
lean_object* v___x_1005_; 
lean_inc_ref(v_e_722_);
v___x_1005_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_722_, v___y_731_);
if (lean_obj_tag(v___x_1005_) == 0)
{
lean_object* v_a_1006_; 
v_a_1006_ = lean_ctor_get(v___x_1005_, 0);
lean_inc(v_a_1006_);
lean_dec_ref_known(v___x_1005_, 1);
v_t_817_ = v_a_1006_;
v___y_818_ = v___y_724_;
v___y_819_ = v___y_725_;
v___y_820_ = v___y_726_;
v___y_821_ = v___y_727_;
v___y_822_ = v___y_728_;
v___y_823_ = v___y_729_;
v___y_824_ = v___y_730_;
v___y_825_ = v___y_731_;
v___y_826_ = v___y_732_;
v___y_827_ = v___y_733_;
goto v___jp_816_;
}
else
{
lean_object* v_a_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1014_; 
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_a_1007_ = lean_ctor_get(v___x_1005_, 0);
v_isSharedCheck_1014_ = !lean_is_exclusive(v___x_1005_);
if (v_isSharedCheck_1014_ == 0)
{
v___x_1009_ = v___x_1005_;
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_a_1007_);
lean_dec(v___x_1005_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1012_; 
if (v_isShared_1010_ == 0)
{
v___x_1012_ = v___x_1009_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v_a_1007_);
v___x_1012_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
return v___x_1012_;
}
}
}
}
v___jp_736_:
{
lean_object* v___x_749_; 
v___x_749_ = l_Lean_Meta_Sym_shareCommon(v_atom_737_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_);
if (lean_obj_tag(v___x_749_) == 0)
{
lean_object* v_a_750_; lean_object* v___x_751_; 
v_a_750_ = lean_ctor_get(v___x_749_, 0);
lean_inc(v_a_750_);
lean_dec_ref_known(v___x_749_, 1);
v___x_751_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_a_750_, v___y_739_);
if (lean_obj_tag(v___x_751_) == 0)
{
lean_object* v_a_752_; uint8_t v___x_753_; 
v_a_752_ = lean_ctor_get(v___x_751_, 0);
lean_inc(v_a_752_);
lean_dec_ref_known(v___x_751_, 1);
v___x_753_ = lean_unbox(v_a_752_);
lean_dec(v_a_752_);
if (v___x_753_ == 0)
{
lean_object* v___x_754_; lean_object* v___x_755_; 
v___x_754_ = lean_box(0);
lean_inc(v___y_748_);
lean_inc_ref(v___y_747_);
lean_inc(v___y_746_);
lean_inc_ref(v___y_745_);
lean_inc(v___y_744_);
lean_inc_ref(v___y_743_);
lean_inc(v___y_742_);
lean_inc_ref(v___y_741_);
lean_inc(v___y_740_);
lean_inc(v___y_739_);
lean_inc(v_a_750_);
v___x_755_ = lean_grind_internalize(v_a_750_, v_gen_738_, v___x_754_, v___y_739_, v___y_740_, v___y_741_, v___y_742_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_);
if (lean_obj_tag(v___x_755_) == 0)
{
lean_object* v___x_756_; 
lean_dec_ref_known(v___x_755_, 1);
lean_inc(v___y_748_);
lean_inc_ref(v___y_747_);
lean_inc(v___y_746_);
lean_inc_ref(v___y_745_);
lean_inc(v___y_744_);
lean_inc_ref(v___y_743_);
lean_inc(v___y_742_);
lean_inc_ref(v___y_741_);
lean_inc(v___y_740_);
lean_inc(v___y_739_);
v___x_756_ = lean_grind_cutsat_mk_var(v_a_750_, v___y_739_, v___y_740_, v___y_741_, v___y_742_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_);
if (lean_obj_tag(v___x_756_) == 0)
{
lean_object* v_a_757_; lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_765_; 
v_a_757_ = lean_ctor_get(v___x_756_, 0);
v_isSharedCheck_765_ = !lean_is_exclusive(v___x_756_);
if (v_isSharedCheck_765_ == 0)
{
v___x_759_ = v___x_756_;
v_isShared_760_ = v_isSharedCheck_765_;
goto v_resetjp_758_;
}
else
{
lean_inc(v_a_757_);
lean_dec(v___x_756_);
v___x_759_ = lean_box(0);
v_isShared_760_ = v_isSharedCheck_765_;
goto v_resetjp_758_;
}
v_resetjp_758_:
{
lean_object* v___x_761_; lean_object* v___x_763_; 
v___x_761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_761_, 0, v_a_757_);
if (v_isShared_760_ == 0)
{
lean_ctor_set(v___x_759_, 0, v___x_761_);
v___x_763_ = v___x_759_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v___x_761_);
v___x_763_ = v_reuseFailAlloc_764_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
return v___x_763_;
}
}
}
else
{
lean_object* v_a_766_; lean_object* v___x_768_; uint8_t v_isShared_769_; uint8_t v_isSharedCheck_773_; 
v_a_766_ = lean_ctor_get(v___x_756_, 0);
v_isSharedCheck_773_ = !lean_is_exclusive(v___x_756_);
if (v_isSharedCheck_773_ == 0)
{
v___x_768_ = v___x_756_;
v_isShared_769_ = v_isSharedCheck_773_;
goto v_resetjp_767_;
}
else
{
lean_inc(v_a_766_);
lean_dec(v___x_756_);
v___x_768_ = lean_box(0);
v_isShared_769_ = v_isSharedCheck_773_;
goto v_resetjp_767_;
}
v_resetjp_767_:
{
lean_object* v___x_771_; 
if (v_isShared_769_ == 0)
{
v___x_771_ = v___x_768_;
goto v_reusejp_770_;
}
else
{
lean_object* v_reuseFailAlloc_772_; 
v_reuseFailAlloc_772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_772_, 0, v_a_766_);
v___x_771_ = v_reuseFailAlloc_772_;
goto v_reusejp_770_;
}
v_reusejp_770_:
{
return v___x_771_;
}
}
}
}
else
{
lean_object* v_a_774_; lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_781_; 
lean_dec(v_a_750_);
v_a_774_ = lean_ctor_get(v___x_755_, 0);
v_isSharedCheck_781_ = !lean_is_exclusive(v___x_755_);
if (v_isSharedCheck_781_ == 0)
{
v___x_776_ = v___x_755_;
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
else
{
lean_inc(v_a_774_);
lean_dec(v___x_755_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_779_; 
if (v_isShared_777_ == 0)
{
v___x_779_ = v___x_776_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_a_774_);
v___x_779_ = v_reuseFailAlloc_780_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
return v___x_779_;
}
}
}
}
else
{
lean_object* v___x_782_; 
lean_dec(v_gen_738_);
lean_inc(v___y_748_);
lean_inc_ref(v___y_747_);
lean_inc(v___y_746_);
lean_inc_ref(v___y_745_);
lean_inc(v___y_744_);
lean_inc_ref(v___y_743_);
lean_inc(v___y_742_);
lean_inc_ref(v___y_741_);
lean_inc(v___y_740_);
lean_inc(v___y_739_);
v___x_782_ = lean_grind_cutsat_mk_var(v_a_750_, v___y_739_, v___y_740_, v___y_741_, v___y_742_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_);
if (lean_obj_tag(v___x_782_) == 0)
{
lean_object* v_a_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_791_; 
v_a_783_ = lean_ctor_get(v___x_782_, 0);
v_isSharedCheck_791_ = !lean_is_exclusive(v___x_782_);
if (v_isSharedCheck_791_ == 0)
{
v___x_785_ = v___x_782_;
v_isShared_786_ = v_isSharedCheck_791_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_a_783_);
lean_dec(v___x_782_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_791_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_787_; lean_object* v___x_789_; 
v___x_787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_787_, 0, v_a_783_);
if (v_isShared_786_ == 0)
{
lean_ctor_set(v___x_785_, 0, v___x_787_);
v___x_789_ = v___x_785_;
goto v_reusejp_788_;
}
else
{
lean_object* v_reuseFailAlloc_790_; 
v_reuseFailAlloc_790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_790_, 0, v___x_787_);
v___x_789_ = v_reuseFailAlloc_790_;
goto v_reusejp_788_;
}
v_reusejp_788_:
{
return v___x_789_;
}
}
}
else
{
lean_object* v_a_792_; lean_object* v___x_794_; uint8_t v_isShared_795_; uint8_t v_isSharedCheck_799_; 
v_a_792_ = lean_ctor_get(v___x_782_, 0);
v_isSharedCheck_799_ = !lean_is_exclusive(v___x_782_);
if (v_isSharedCheck_799_ == 0)
{
v___x_794_ = v___x_782_;
v_isShared_795_ = v_isSharedCheck_799_;
goto v_resetjp_793_;
}
else
{
lean_inc(v_a_792_);
lean_dec(v___x_782_);
v___x_794_ = lean_box(0);
v_isShared_795_ = v_isSharedCheck_799_;
goto v_resetjp_793_;
}
v_resetjp_793_:
{
lean_object* v___x_797_; 
if (v_isShared_795_ == 0)
{
v___x_797_ = v___x_794_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v_a_792_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
return v___x_797_;
}
}
}
}
}
else
{
lean_object* v_a_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_807_; 
lean_dec(v_a_750_);
lean_dec(v_gen_738_);
v_a_800_ = lean_ctor_get(v___x_751_, 0);
v_isSharedCheck_807_ = !lean_is_exclusive(v___x_751_);
if (v_isSharedCheck_807_ == 0)
{
v___x_802_ = v___x_751_;
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
else
{
lean_inc(v_a_800_);
lean_dec(v___x_751_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_805_; 
if (v_isShared_803_ == 0)
{
v___x_805_ = v___x_802_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v_a_800_);
v___x_805_ = v_reuseFailAlloc_806_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
return v___x_805_;
}
}
}
}
else
{
lean_object* v_a_808_; lean_object* v___x_810_; uint8_t v_isShared_811_; uint8_t v_isSharedCheck_815_; 
lean_dec(v_gen_738_);
v_a_808_ = lean_ctor_get(v___x_749_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_749_);
if (v_isSharedCheck_815_ == 0)
{
v___x_810_ = v___x_749_;
v_isShared_811_ = v_isSharedCheck_815_;
goto v_resetjp_809_;
}
else
{
lean_inc(v_a_808_);
lean_dec(v___x_749_);
v___x_810_ = lean_box(0);
v_isShared_811_ = v_isSharedCheck_815_;
goto v_resetjp_809_;
}
v_resetjp_809_:
{
lean_object* v___x_813_; 
if (v_isShared_811_ == 0)
{
v___x_813_ = v___x_810_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_a_808_);
v___x_813_ = v_reuseFailAlloc_814_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
return v___x_813_;
}
}
}
}
v___jp_816_:
{
lean_object* v___x_828_; uint8_t v___x_829_; 
v___x_828_ = l_Lean_Expr_cleanupAnnotations(v_t_817_);
lean_dec_ref(v_t_817_);
v___x_829_ = l_Lean_Expr_isApp(v___x_828_);
if (v___x_829_ == 0)
{
lean_dec_ref(v___x_828_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v___x_830_; uint8_t v___x_831_; 
v___x_830_ = l_Lean_Expr_appFnCleanup___redArg(v___x_828_);
v___x_831_ = l_Lean_Expr_isApp(v___x_830_);
if (v___x_831_ == 0)
{
lean_dec_ref(v___x_830_);
lean_dec_ref(v___x_828_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v___x_832_; uint8_t v___x_833_; 
v___x_832_ = l_Lean_Expr_appFnCleanup___redArg(v___x_830_);
v___x_833_ = l_Lean_Expr_isApp(v___x_832_);
if (v___x_833_ == 0)
{
lean_dec_ref(v___x_832_);
lean_dec_ref(v___x_830_);
lean_dec_ref(v___x_828_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v_arg_834_; lean_object* v_arg_835_; lean_object* v___x_836_; lean_object* v___x_837_; uint8_t v___x_838_; 
v_arg_834_ = lean_ctor_get(v___x_828_, 1);
lean_inc_ref(v_arg_834_);
lean_dec_ref(v___x_828_);
v_arg_835_ = lean_ctor_get(v___x_830_, 1);
lean_inc_ref(v_arg_835_);
lean_dec_ref(v___x_830_);
v___x_836_ = l_Lean_Expr_appFnCleanup___redArg(v___x_832_);
v___x_837_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__2));
v___x_838_ = l_Lean_Expr_isConstOf(v___x_836_, v___x_837_);
if (v___x_838_ == 0)
{
lean_object* v___x_839_; uint8_t v___x_840_; 
v___x_839_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__5));
v___x_840_ = l_Lean_Expr_isConstOf(v___x_836_, v___x_839_);
if (v___x_840_ == 0)
{
uint8_t v___x_841_; 
v___x_841_ = l_Lean_Expr_isApp(v___x_836_);
if (v___x_841_ == 0)
{
lean_dec_ref(v___x_836_);
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
lean_dec_ref(v___x_832_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v___x_842_; uint8_t v___x_843_; 
v___x_842_ = l_Lean_Expr_appFnCleanup___redArg(v___x_836_);
lean_dec_ref(v___x_836_);
v___x_843_ = l_Lean_Expr_isApp(v___x_842_);
if (v___x_843_ == 0)
{
lean_dec_ref(v___x_842_);
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
lean_dec_ref(v___x_832_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v___x_844_; uint8_t v___x_845_; 
v___x_844_ = l_Lean_Expr_appFnCleanup___redArg(v___x_842_);
lean_dec_ref(v___x_842_);
v___x_845_ = l_Lean_Expr_isApp(v___x_844_);
if (v___x_845_ == 0)
{
lean_dec_ref(v___x_844_);
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
lean_dec_ref(v___x_832_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v_arg_846_; lean_object* v___x_847_; lean_object* v___x_848_; uint8_t v___x_849_; 
v_arg_846_ = lean_ctor_get(v___x_832_, 1);
lean_inc_ref(v_arg_846_);
lean_dec_ref(v___x_832_);
v___x_847_ = l_Lean_Expr_appFnCleanup___redArg(v___x_844_);
lean_dec_ref(v___x_844_);
v___x_848_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__8));
v___x_849_ = l_Lean_Expr_isConstOf(v___x_847_, v___x_848_);
if (v___x_849_ == 0)
{
lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_850_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__11));
v___x_851_ = l_Lean_Expr_isConstOf(v___x_847_, v___x_850_);
if (v___x_851_ == 0)
{
lean_object* v___x_852_; uint8_t v___x_853_; 
v___x_852_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___flat___redArg___lam__14___closed__14));
v___x_853_ = l_Lean_Expr_isConstOf(v___x_847_, v___x_852_);
lean_dec_ref(v___x_847_);
if (v___x_853_ == 0)
{
lean_dec_ref(v_arg_846_);
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v___x_854_; 
v___x_854_ = l_Lean_Meta_Structural_isInstHAddInt___redArg(v_arg_846_, v___y_825_);
if (lean_obj_tag(v___x_854_) == 0)
{
lean_object* v_a_855_; uint8_t v___x_856_; 
v_a_855_ = lean_ctor_get(v___x_854_, 0);
lean_inc(v_a_855_);
lean_dec_ref_known(v___x_854_, 1);
v___x_856_ = lean_unbox(v_a_855_);
lean_dec(v_a_855_);
if (v___x_856_ == 0)
{
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v___x_857_; lean_object* v___x_858_; 
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v___x_857_ = lean_unsigned_to_nat(0u);
v___x_858_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(v_arg_835_, v___x_857_, v___y_818_, v___y_819_, v___y_820_, v___y_821_, v___y_822_, v___y_823_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_858_) == 0)
{
lean_object* v_a_859_; lean_object* v___x_860_; 
v_a_859_ = lean_ctor_get(v___x_858_, 0);
lean_inc(v_a_859_);
lean_dec_ref_known(v___x_858_, 1);
v___x_860_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(v_arg_834_, v___x_857_, v___y_818_, v___y_819_, v___y_820_, v___y_821_, v___y_822_, v___y_823_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_860_) == 0)
{
lean_object* v_a_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_869_; 
v_a_861_ = lean_ctor_get(v___x_860_, 0);
v_isSharedCheck_869_ = !lean_is_exclusive(v___x_860_);
if (v_isSharedCheck_869_ == 0)
{
v___x_863_ = v___x_860_;
v_isShared_864_ = v_isSharedCheck_869_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_a_861_);
lean_dec(v___x_860_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_869_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v___x_865_; lean_object* v___x_867_; 
v___x_865_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_865_, 0, v_a_859_);
lean_ctor_set(v___x_865_, 1, v_a_861_);
if (v_isShared_864_ == 0)
{
lean_ctor_set(v___x_863_, 0, v___x_865_);
v___x_867_ = v___x_863_;
goto v_reusejp_866_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v___x_865_);
v___x_867_ = v_reuseFailAlloc_868_;
goto v_reusejp_866_;
}
v_reusejp_866_:
{
return v___x_867_;
}
}
}
else
{
lean_dec(v_a_859_);
return v___x_860_;
}
}
else
{
lean_dec_ref(v_arg_834_);
return v___x_858_;
}
}
}
else
{
lean_object* v_a_870_; lean_object* v___x_872_; uint8_t v_isShared_873_; uint8_t v_isSharedCheck_877_; 
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_a_870_ = lean_ctor_get(v___x_854_, 0);
v_isSharedCheck_877_ = !lean_is_exclusive(v___x_854_);
if (v_isSharedCheck_877_ == 0)
{
v___x_872_ = v___x_854_;
v_isShared_873_ = v_isSharedCheck_877_;
goto v_resetjp_871_;
}
else
{
lean_inc(v_a_870_);
lean_dec(v___x_854_);
v___x_872_ = lean_box(0);
v_isShared_873_ = v_isSharedCheck_877_;
goto v_resetjp_871_;
}
v_resetjp_871_:
{
lean_object* v___x_875_; 
if (v_isShared_873_ == 0)
{
v___x_875_ = v___x_872_;
goto v_reusejp_874_;
}
else
{
lean_object* v_reuseFailAlloc_876_; 
v_reuseFailAlloc_876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_876_, 0, v_a_870_);
v___x_875_ = v_reuseFailAlloc_876_;
goto v_reusejp_874_;
}
v_reusejp_874_:
{
return v___x_875_;
}
}
}
}
}
else
{
lean_object* v___x_878_; 
lean_dec_ref(v___x_847_);
v___x_878_ = l_Lean_Meta_Structural_isInstHSubInt___redArg(v_arg_846_, v___y_825_);
if (lean_obj_tag(v___x_878_) == 0)
{
lean_object* v_a_879_; uint8_t v___x_880_; 
v_a_879_ = lean_ctor_get(v___x_878_, 0);
lean_inc(v_a_879_);
lean_dec_ref_known(v___x_878_, 1);
v___x_880_ = lean_unbox(v_a_879_);
lean_dec(v_a_879_);
if (v___x_880_ == 0)
{
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v___x_881_; lean_object* v___x_882_; 
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v___x_881_ = lean_unsigned_to_nat(0u);
v___x_882_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(v_arg_835_, v___x_881_, v___y_818_, v___y_819_, v___y_820_, v___y_821_, v___y_822_, v___y_823_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_882_) == 0)
{
lean_object* v_a_883_; lean_object* v___x_884_; 
v_a_883_ = lean_ctor_get(v___x_882_, 0);
lean_inc(v_a_883_);
lean_dec_ref_known(v___x_882_, 1);
v___x_884_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(v_arg_834_, v___x_881_, v___y_818_, v___y_819_, v___y_820_, v___y_821_, v___y_822_, v___y_823_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_884_) == 0)
{
lean_object* v_a_885_; lean_object* v___x_887_; uint8_t v_isShared_888_; uint8_t v_isSharedCheck_893_; 
v_a_885_ = lean_ctor_get(v___x_884_, 0);
v_isSharedCheck_893_ = !lean_is_exclusive(v___x_884_);
if (v_isSharedCheck_893_ == 0)
{
v___x_887_ = v___x_884_;
v_isShared_888_ = v_isSharedCheck_893_;
goto v_resetjp_886_;
}
else
{
lean_inc(v_a_885_);
lean_dec(v___x_884_);
v___x_887_ = lean_box(0);
v_isShared_888_ = v_isSharedCheck_893_;
goto v_resetjp_886_;
}
v_resetjp_886_:
{
lean_object* v___x_889_; lean_object* v___x_891_; 
v___x_889_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_889_, 0, v_a_883_);
lean_ctor_set(v___x_889_, 1, v_a_885_);
if (v_isShared_888_ == 0)
{
lean_ctor_set(v___x_887_, 0, v___x_889_);
v___x_891_ = v___x_887_;
goto v_reusejp_890_;
}
else
{
lean_object* v_reuseFailAlloc_892_; 
v_reuseFailAlloc_892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_892_, 0, v___x_889_);
v___x_891_ = v_reuseFailAlloc_892_;
goto v_reusejp_890_;
}
v_reusejp_890_:
{
return v___x_891_;
}
}
}
else
{
lean_dec(v_a_883_);
return v___x_884_;
}
}
else
{
lean_dec_ref(v_arg_834_);
return v___x_882_;
}
}
}
else
{
lean_object* v_a_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_901_; 
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_a_894_ = lean_ctor_get(v___x_878_, 0);
v_isSharedCheck_901_ = !lean_is_exclusive(v___x_878_);
if (v_isSharedCheck_901_ == 0)
{
v___x_896_ = v___x_878_;
v_isShared_897_ = v_isSharedCheck_901_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_a_894_);
lean_dec(v___x_878_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_901_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
lean_object* v___x_899_; 
if (v_isShared_897_ == 0)
{
v___x_899_ = v___x_896_;
goto v_reusejp_898_;
}
else
{
lean_object* v_reuseFailAlloc_900_; 
v_reuseFailAlloc_900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_900_, 0, v_a_894_);
v___x_899_ = v_reuseFailAlloc_900_;
goto v_reusejp_898_;
}
v_reusejp_898_:
{
return v___x_899_;
}
}
}
}
}
else
{
lean_object* v___x_902_; 
lean_dec_ref(v___x_847_);
v___x_902_ = l_Lean_Meta_Structural_isInstHMulInt___redArg(v_arg_846_, v___y_825_);
if (lean_obj_tag(v___x_902_) == 0)
{
lean_object* v_a_903_; uint8_t v___x_904_; 
v_a_903_ = lean_ctor_get(v___x_902_, 0);
lean_inc(v_a_903_);
lean_dec_ref_known(v___x_902_, 1);
v___x_904_ = lean_unbox(v_a_903_);
lean_dec(v_a_903_);
if (v___x_904_ == 0)
{
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v___x_905_; 
lean_inc_ref(v_arg_835_);
v___x_905_ = l_Lean_Meta_getIntValue_x3f(v_arg_835_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_905_) == 0)
{
lean_object* v_a_906_; 
v_a_906_ = lean_ctor_get(v___x_905_, 0);
lean_inc(v_a_906_);
lean_dec_ref_known(v___x_905_, 1);
if (lean_obj_tag(v_a_906_) == 0)
{
lean_object* v___x_907_; 
v___x_907_ = l_Lean_Meta_getIntValue_x3f(v_arg_834_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_907_) == 0)
{
lean_object* v_a_908_; 
v_a_908_ = lean_ctor_get(v___x_907_, 0);
lean_inc(v_a_908_);
lean_dec_ref_known(v___x_907_, 1);
if (lean_obj_tag(v_a_908_) == 0)
{
lean_dec_ref(v_arg_835_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v_val_909_; lean_object* v___x_910_; lean_object* v___x_911_; 
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_val_909_ = lean_ctor_get(v_a_908_, 0);
lean_inc(v_val_909_);
lean_dec_ref_known(v_a_908_, 1);
v___x_910_ = lean_unsigned_to_nat(0u);
v___x_911_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(v_arg_835_, v___x_910_, v___y_818_, v___y_819_, v___y_820_, v___y_821_, v___y_822_, v___y_823_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_911_) == 0)
{
lean_object* v_a_912_; lean_object* v___x_914_; uint8_t v_isShared_915_; uint8_t v_isSharedCheck_920_; 
v_a_912_ = lean_ctor_get(v___x_911_, 0);
v_isSharedCheck_920_ = !lean_is_exclusive(v___x_911_);
if (v_isSharedCheck_920_ == 0)
{
v___x_914_ = v___x_911_;
v_isShared_915_ = v_isSharedCheck_920_;
goto v_resetjp_913_;
}
else
{
lean_inc(v_a_912_);
lean_dec(v___x_911_);
v___x_914_ = lean_box(0);
v_isShared_915_ = v_isSharedCheck_920_;
goto v_resetjp_913_;
}
v_resetjp_913_:
{
lean_object* v___x_916_; lean_object* v___x_918_; 
v___x_916_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v___x_916_, 0, v_a_912_);
lean_ctor_set(v___x_916_, 1, v_val_909_);
if (v_isShared_915_ == 0)
{
lean_ctor_set(v___x_914_, 0, v___x_916_);
v___x_918_ = v___x_914_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v___x_916_);
v___x_918_ = v_reuseFailAlloc_919_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
return v___x_918_;
}
}
}
else
{
lean_dec(v_val_909_);
return v___x_911_;
}
}
}
else
{
lean_object* v_a_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_928_; 
lean_dec_ref(v_arg_835_);
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_a_921_ = lean_ctor_get(v___x_907_, 0);
v_isSharedCheck_928_ = !lean_is_exclusive(v___x_907_);
if (v_isSharedCheck_928_ == 0)
{
v___x_923_ = v___x_907_;
v_isShared_924_ = v_isSharedCheck_928_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_a_921_);
lean_dec(v___x_907_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_928_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v___x_926_; 
if (v_isShared_924_ == 0)
{
v___x_926_ = v___x_923_;
goto v_reusejp_925_;
}
else
{
lean_object* v_reuseFailAlloc_927_; 
v_reuseFailAlloc_927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_927_, 0, v_a_921_);
v___x_926_ = v_reuseFailAlloc_927_;
goto v_reusejp_925_;
}
v_reusejp_925_:
{
return v___x_926_;
}
}
}
}
else
{
lean_object* v_val_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
lean_dec_ref(v_arg_835_);
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_val_929_ = lean_ctor_get(v_a_906_, 0);
lean_inc(v_val_929_);
lean_dec_ref_known(v_a_906_, 1);
v___x_930_ = lean_unsigned_to_nat(0u);
v___x_931_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(v_arg_834_, v___x_930_, v___y_818_, v___y_819_, v___y_820_, v___y_821_, v___y_822_, v___y_823_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_931_) == 0)
{
lean_object* v_a_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_940_; 
v_a_932_ = lean_ctor_get(v___x_931_, 0);
v_isSharedCheck_940_ = !lean_is_exclusive(v___x_931_);
if (v_isSharedCheck_940_ == 0)
{
v___x_934_ = v___x_931_;
v_isShared_935_ = v_isSharedCheck_940_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_a_932_);
lean_dec(v___x_931_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_940_;
goto v_resetjp_933_;
}
v_resetjp_933_:
{
lean_object* v___x_936_; lean_object* v___x_938_; 
v___x_936_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_936_, 0, v_val_929_);
lean_ctor_set(v___x_936_, 1, v_a_932_);
if (v_isShared_935_ == 0)
{
lean_ctor_set(v___x_934_, 0, v___x_936_);
v___x_938_ = v___x_934_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v___x_936_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
return v___x_938_;
}
}
}
else
{
lean_dec(v_val_929_);
return v___x_931_;
}
}
}
else
{
lean_object* v_a_941_; lean_object* v___x_943_; uint8_t v_isShared_944_; uint8_t v_isSharedCheck_948_; 
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_a_941_ = lean_ctor_get(v___x_905_, 0);
v_isSharedCheck_948_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_948_ == 0)
{
v___x_943_ = v___x_905_;
v_isShared_944_ = v_isSharedCheck_948_;
goto v_resetjp_942_;
}
else
{
lean_inc(v_a_941_);
lean_dec(v___x_905_);
v___x_943_ = lean_box(0);
v_isShared_944_ = v_isSharedCheck_948_;
goto v_resetjp_942_;
}
v_resetjp_942_:
{
lean_object* v___x_946_; 
if (v_isShared_944_ == 0)
{
v___x_946_ = v___x_943_;
goto v_reusejp_945_;
}
else
{
lean_object* v_reuseFailAlloc_947_; 
v_reuseFailAlloc_947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_947_, 0, v_a_941_);
v___x_946_ = v_reuseFailAlloc_947_;
goto v_reusejp_945_;
}
v_reusejp_945_:
{
return v___x_946_;
}
}
}
}
}
else
{
lean_object* v_a_949_; lean_object* v___x_951_; uint8_t v_isShared_952_; uint8_t v_isSharedCheck_956_; 
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_a_949_ = lean_ctor_get(v___x_902_, 0);
v_isSharedCheck_956_ = !lean_is_exclusive(v___x_902_);
if (v_isSharedCheck_956_ == 0)
{
v___x_951_ = v___x_902_;
v_isShared_952_ = v_isSharedCheck_956_;
goto v_resetjp_950_;
}
else
{
lean_inc(v_a_949_);
lean_dec(v___x_902_);
v___x_951_ = lean_box(0);
v_isShared_952_ = v_isSharedCheck_956_;
goto v_resetjp_950_;
}
v_resetjp_950_:
{
lean_object* v___x_954_; 
if (v_isShared_952_ == 0)
{
v___x_954_ = v___x_951_;
goto v_reusejp_953_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v_a_949_);
v___x_954_ = v_reuseFailAlloc_955_;
goto v_reusejp_953_;
}
v_reusejp_953_:
{
return v___x_954_;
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
lean_object* v___x_957_; 
lean_dec_ref(v___x_836_);
lean_dec_ref(v_arg_835_);
lean_dec_ref(v_arg_834_);
lean_dec_ref(v___x_832_);
lean_inc_ref(v_e_722_);
v___x_957_ = l_Lean_Meta_getIntValue_x3f(v_e_722_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_957_) == 0)
{
lean_object* v_a_958_; lean_object* v___x_960_; uint8_t v_isShared_961_; uint8_t v_isSharedCheck_973_; 
v_a_958_ = lean_ctor_get(v___x_957_, 0);
v_isSharedCheck_973_ = !lean_is_exclusive(v___x_957_);
if (v_isSharedCheck_973_ == 0)
{
v___x_960_ = v___x_957_;
v_isShared_961_ = v_isSharedCheck_973_;
goto v_resetjp_959_;
}
else
{
lean_inc(v_a_958_);
lean_dec(v___x_957_);
v___x_960_ = lean_box(0);
v_isShared_961_ = v_isSharedCheck_973_;
goto v_resetjp_959_;
}
v_resetjp_959_:
{
if (lean_obj_tag(v_a_958_) == 1)
{
lean_object* v_val_962_; lean_object* v___x_964_; uint8_t v_isShared_965_; uint8_t v_isSharedCheck_972_; 
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_val_962_ = lean_ctor_get(v_a_958_, 0);
v_isSharedCheck_972_ = !lean_is_exclusive(v_a_958_);
if (v_isSharedCheck_972_ == 0)
{
v___x_964_ = v_a_958_;
v_isShared_965_ = v_isSharedCheck_972_;
goto v_resetjp_963_;
}
else
{
lean_inc(v_val_962_);
lean_dec(v_a_958_);
v___x_964_ = lean_box(0);
v_isShared_965_ = v_isSharedCheck_972_;
goto v_resetjp_963_;
}
v_resetjp_963_:
{
lean_object* v___x_967_; 
if (v_isShared_965_ == 0)
{
lean_ctor_set_tag(v___x_964_, 0);
v___x_967_ = v___x_964_;
goto v_reusejp_966_;
}
else
{
lean_object* v_reuseFailAlloc_971_; 
v_reuseFailAlloc_971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_971_, 0, v_val_962_);
v___x_967_ = v_reuseFailAlloc_971_;
goto v_reusejp_966_;
}
v_reusejp_966_:
{
lean_object* v___x_969_; 
if (v_isShared_961_ == 0)
{
lean_ctor_set(v___x_960_, 0, v___x_967_);
v___x_969_ = v___x_960_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v___x_967_);
v___x_969_ = v_reuseFailAlloc_970_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
return v___x_969_;
}
}
}
}
else
{
lean_del_object(v___x_960_);
lean_dec(v_a_958_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
}
}
else
{
lean_object* v_a_974_; lean_object* v___x_976_; uint8_t v_isShared_977_; uint8_t v_isSharedCheck_981_; 
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_a_974_ = lean_ctor_get(v___x_957_, 0);
v_isSharedCheck_981_ = !lean_is_exclusive(v___x_957_);
if (v_isSharedCheck_981_ == 0)
{
v___x_976_ = v___x_957_;
v_isShared_977_ = v_isSharedCheck_981_;
goto v_resetjp_975_;
}
else
{
lean_inc(v_a_974_);
lean_dec(v___x_957_);
v___x_976_ = lean_box(0);
v_isShared_977_ = v_isSharedCheck_981_;
goto v_resetjp_975_;
}
v_resetjp_975_:
{
lean_object* v___x_979_; 
if (v_isShared_977_ == 0)
{
v___x_979_ = v___x_976_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v_a_974_);
v___x_979_ = v_reuseFailAlloc_980_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
return v___x_979_;
}
}
}
}
}
else
{
lean_object* v___x_982_; 
lean_dec_ref(v___x_836_);
lean_dec_ref(v___x_832_);
v___x_982_ = l_Lean_Meta_Structural_isInstNegInt___redArg(v_arg_835_, v___y_825_);
if (lean_obj_tag(v___x_982_) == 0)
{
lean_object* v_a_983_; uint8_t v___x_984_; 
v_a_983_ = lean_ctor_get(v___x_982_, 0);
lean_inc(v_a_983_);
lean_dec_ref_known(v___x_982_, 1);
v___x_984_ = lean_unbox(v_a_983_);
lean_dec(v_a_983_);
if (v___x_984_ == 0)
{
lean_dec_ref(v_arg_834_);
v_atom_737_ = v_e_722_;
v_gen_738_ = v_generation_723_;
v___y_739_ = v___y_818_;
v___y_740_ = v___y_819_;
v___y_741_ = v___y_820_;
v___y_742_ = v___y_821_;
v___y_743_ = v___y_822_;
v___y_744_ = v___y_823_;
v___y_745_ = v___y_824_;
v___y_746_ = v___y_825_;
v___y_747_ = v___y_826_;
v___y_748_ = v___y_827_;
goto v___jp_736_;
}
else
{
lean_object* v___x_985_; lean_object* v___x_986_; 
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v___x_985_ = lean_unsigned_to_nat(0u);
v___x_986_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(v_arg_834_, v___x_985_, v___y_818_, v___y_819_, v___y_820_, v___y_821_, v___y_822_, v___y_823_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_986_) == 0)
{
lean_object* v_a_987_; lean_object* v___x_989_; uint8_t v_isShared_990_; uint8_t v_isSharedCheck_995_; 
v_a_987_ = lean_ctor_get(v___x_986_, 0);
v_isSharedCheck_995_ = !lean_is_exclusive(v___x_986_);
if (v_isSharedCheck_995_ == 0)
{
v___x_989_ = v___x_986_;
v_isShared_990_ = v_isSharedCheck_995_;
goto v_resetjp_988_;
}
else
{
lean_inc(v_a_987_);
lean_dec(v___x_986_);
v___x_989_ = lean_box(0);
v_isShared_990_ = v_isSharedCheck_995_;
goto v_resetjp_988_;
}
v_resetjp_988_:
{
lean_object* v___x_991_; lean_object* v___x_993_; 
v___x_991_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_991_, 0, v_a_987_);
if (v_isShared_990_ == 0)
{
lean_ctor_set(v___x_989_, 0, v___x_991_);
v___x_993_ = v___x_989_;
goto v_reusejp_992_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v___x_991_);
v___x_993_ = v_reuseFailAlloc_994_;
goto v_reusejp_992_;
}
v_reusejp_992_:
{
return v___x_993_;
}
}
}
else
{
return v___x_986_;
}
}
}
else
{
lean_object* v_a_996_; lean_object* v___x_998_; uint8_t v_isShared_999_; uint8_t v_isSharedCheck_1003_; 
lean_dec_ref(v_arg_834_);
lean_dec(v_generation_723_);
lean_dec_ref(v_e_722_);
v_a_996_ = lean_ctor_get(v___x_982_, 0);
v_isSharedCheck_1003_ = !lean_is_exclusive(v___x_982_);
if (v_isSharedCheck_1003_ == 0)
{
v___x_998_ = v___x_982_;
v_isShared_999_ = v_isSharedCheck_1003_;
goto v_resetjp_997_;
}
else
{
lean_inc(v_a_996_);
lean_dec(v___x_982_);
v___x_998_ = lean_box(0);
v_isShared_999_ = v_isSharedCheck_1003_;
goto v_resetjp_997_;
}
v_resetjp_997_:
{
lean_object* v___x_1001_; 
if (v_isShared_999_ == 0)
{
v___x_1001_ = v___x_998_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1002_; 
v_reuseFailAlloc_1002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1002_, 0, v_a_996_);
v___x_1001_ = v_reuseFailAlloc_1002_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
return v___x_1001_;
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
size_t v___x_1015_; lean_object* v___x_1016_; 
v___x_1015_ = lean_usize_of_nat(v_generation_723_);
lean_dec(v_generation_723_);
v___x_1016_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(v_e_722_, v___x_1015_, v___y_724_, v___y_725_, v___y_726_, v___y_727_, v___y_728_, v___y_729_, v___y_730_, v___y_731_, v___y_732_, v___y_733_);
return v___x_1016_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize___boxed(lean_object* v_e_1017_, lean_object* v_generation_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_, lean_object* v___y_1028_, lean_object* v___y_1029_){
_start:
{
size_t v_generation_boxed_1030_; lean_object* v_res_1031_; 
v_generation_boxed_1030_ = lean_unbox_usize(v_generation_1018_);
lean_dec(v_generation_1018_);
v_res_1031_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___usize(v_e_1017_, v_generation_boxed_1030_, v___y_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_, v___y_1024_, v___y_1025_, v___y_1026_, v___y_1027_, v___y_1028_);
lean_dec(v___y_1028_);
lean_dec_ref(v___y_1027_);
lean_dec(v___y_1026_);
lean_dec_ref(v___y_1025_);
lean_dec(v___y_1024_);
lean_dec_ref(v___y_1023_);
lean_dec(v___y_1022_);
lean_dec_ref(v___y_1021_);
lean_dec(v___y_1020_);
lean_dec(v___y_1019_);
return v_res_1031_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0___boxed(lean_object* v_e_1032_, lean_object* v_generation_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_, lean_object* v___y_1036_, lean_object* v___y_1037_, lean_object* v___y_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_, lean_object* v___y_1043_, lean_object* v___y_1044_){
_start:
{
lean_object* v_res_1045_; 
v_res_1045_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(v_e_1032_, v_generation_1033_, v___y_1034_, v___y_1035_, v___y_1036_, v___y_1037_, v___y_1038_, v___y_1039_, v___y_1040_, v___y_1041_, v___y_1042_, v___y_1043_);
lean_dec(v___y_1043_);
lean_dec_ref(v___y_1042_);
lean_dec(v___y_1041_);
lean_dec_ref(v___y_1040_);
lean_dec(v___y_1039_);
lean_dec_ref(v___y_1038_);
lean_dec(v___y_1037_);
lean_dec_ref(v___y_1036_);
lean_dec(v___y_1035_);
lean_dec(v___y_1034_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExpr(lean_object* v_e_1046_, lean_object* v_generation_1047_, lean_object* v_a_1048_, lean_object* v_a_1049_, lean_object* v_a_1050_, lean_object* v_a_1051_, lean_object* v_a_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_, lean_object* v_a_1055_, lean_object* v_a_1056_, lean_object* v_a_1057_){
_start:
{
lean_object* v___x_1059_; 
v___x_1059_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00Lean_Meta_Grind_Arith_Cutsat_toLinearExpr_spec__0(v_e_1046_, v_generation_1047_, v_a_1048_, v_a_1049_, v_a_1050_, v_a_1051_, v_a_1052_, v_a_1053_, v_a_1054_, v_a_1055_, v_a_1056_, v_a_1057_);
return v___x_1059_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExpr___boxed(lean_object* v_e_1060_, lean_object* v_generation_1061_, lean_object* v_a_1062_, lean_object* v_a_1063_, lean_object* v_a_1064_, lean_object* v_a_1065_, lean_object* v_a_1066_, lean_object* v_a_1067_, lean_object* v_a_1068_, lean_object* v_a_1069_, lean_object* v_a_1070_, lean_object* v_a_1071_, lean_object* v_a_1072_){
_start:
{
lean_object* v_res_1073_; 
v_res_1073_ = l_Lean_Meta_Grind_Arith_Cutsat_toLinearExpr(v_e_1060_, v_generation_1061_, v_a_1062_, v_a_1063_, v_a_1064_, v_a_1065_, v_a_1066_, v_a_1067_, v_a_1068_, v_a_1069_, v_a_1070_, v_a_1071_);
lean_dec(v_a_1071_);
lean_dec_ref(v_a_1070_);
lean_dec(v_a_1069_);
lean_dec_ref(v_a_1068_);
lean_dec(v_a_1067_);
lean_dec_ref(v_a_1066_);
lean_dec(v_a_1065_);
lean_dec_ref(v_a_1064_);
lean_dec(v_a_1063_);
lean_dec(v_a_1062_);
return v_res_1073_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_IntInstTesters(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_IntInstTesters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_IntInstTesters(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_IntInstTesters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(builtin);
}
#ifdef __cplusplus
}
#endif
