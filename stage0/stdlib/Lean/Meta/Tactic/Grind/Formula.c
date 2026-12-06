// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Formula
// Imports: public import Lean.Meta.Basic public import Lean.Util.MonadCache import Init.Grind.Lemmas import Lean.Data.LBool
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
uint8_t l_Lean_Bool_toLBool(uint8_t);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_modifyGetUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLocalDeclD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint32_t l_Lean_Expr_approxDepth(lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqLBool_beq(uint8_t, uint8_t);
static const lean_ctor_object l_Lean_Meta_Grind_Formula_instInhabitedAdmission_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 2, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Meta_Grind_Formula_instInhabitedAdmission_default___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Formula_instInhabitedAdmission_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_Formula_instInhabitedAdmission_default = (const lean_object*)&l_Lean_Meta_Grind_Formula_instInhabitedAdmission_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_instInhabitedAdmission = (const lean_object*)&l_Lean_Meta_Grind_Formula_instInhabitedAdmission_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__3(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__6(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__4(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__7(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__13(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__12(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Or"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 237, 162, 225, 217, 98, 205, 196)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "And"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__2_value),LEAN_SCALAR_PTR_LITERAL(49, 220, 212, 156, 122, 214, 55, 135)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__7___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__8___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_Summary_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_Summary_find_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_Summary_find_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_Summary_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__1;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__1___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Formula_foldCachedM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Formula_foldCachedM___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_Formula_foldCachedM___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Formula_foldCachedM___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "h"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__0_value),LEAN_SCALAR_PTR_LITERAL(176, 181, 207, 77, 197, 87, 68, 121)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unsupported atom in formula proof"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "and_imp_of_right"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__2_value),LEAN_SCALAR_PTR_LITERAL(52, 113, 184, 29, 86, 157, 229, 85)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "and_imp_of_left"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 65, 8, 245, 192, 181, 79, 190)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "or_imp_of_imp"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__0_value),LEAN_SCALAR_PTR_LITERAL(235, 236, 175, 244, 29, 176, 71, 3)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__0(lean_object* v___x_6_, lean_object* v___x_7_, lean_object* v_e_8_, lean_object* v___x_9_, lean_object* v_s_10_){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = lean_box(0);
v___x_12_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_6_, v___x_7_, v_s_10_, v_e_8_, v___x_9_);
v___x_13_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_13_, 0, v___x_11_);
lean_ctor_set(v___x_13_, 1, v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__1(lean_object* v_toPure_14_, lean_object* v___x_15_, lean_object* v_a_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = lean_apply_2(v_toPure_14_, lean_box(0), v___x_15_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__2(lean_object* v___x_18_, lean_object* v___x_19_, lean_object* v_e_20_, lean_object* v_toPure_21_, lean_object* v_inst_22_, lean_object* v_toBind_23_, uint8_t v_supported_24_, lean_object* v___y_25_){
_start:
{
uint8_t v___x_26_; lean_object* v___x_27_; lean_object* v___f_28_; lean_object* v___f_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_26_ = 2;
v___x_27_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_27_, 0, v_supported_24_);
lean_ctor_set_uint8(v___x_27_, 1, v___x_26_);
lean_inc_ref(v___x_27_);
v___f_28_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__0), 5, 4);
lean_closure_set(v___f_28_, 0, v___x_18_);
lean_closure_set(v___f_28_, 1, v___x_19_);
lean_closure_set(v___f_28_, 2, v_e_20_);
lean_closure_set(v___f_28_, 3, v___x_27_);
v___f_29_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__1), 3, 2);
lean_closure_set(v___f_29_, 0, v_toPure_21_);
lean_closure_set(v___f_29_, 1, v___x_27_);
lean_inc(v___y_25_);
v___x_30_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_30_, 0, lean_box(0));
lean_closure_set(v___x_30_, 1, lean_box(0));
lean_closure_set(v___x_30_, 2, lean_box(0));
lean_closure_set(v___x_30_, 3, v___y_25_);
lean_closure_set(v___x_30_, 4, v___f_28_);
v___x_31_ = lean_apply_2(v_inst_22_, lean_box(0), v___x_30_);
v___x_32_ = lean_apply_4(v_toBind_23_, lean_box(0), lean_box(0), v___x_31_, v___f_29_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__2___boxed(lean_object* v___x_33_, lean_object* v___x_34_, lean_object* v_e_35_, lean_object* v_toPure_36_, lean_object* v_inst_37_, lean_object* v_toBind_38_, lean_object* v_supported_39_, lean_object* v___y_40_){
_start:
{
uint8_t v_supported_boxed_41_; lean_object* v_res_42_; 
v_supported_boxed_41_ = lean_unbox(v_supported_39_);
v_res_42_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__2(v___x_33_, v___x_34_, v_e_35_, v_toPure_36_, v_inst_37_, v_toBind_38_, v_supported_boxed_41_, v___y_40_);
lean_dec(v___y_40_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__3(lean_object* v___f_43_, lean_object* v_a_44_, uint8_t v_a_45_){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = lean_box(v_a_45_);
lean_inc(v_a_44_);
v___x_47_ = lean_apply_2(v___f_43_, v___x_46_, v_a_44_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__3___boxed(lean_object* v___f_48_, lean_object* v_a_49_, lean_object* v_a_50_){
_start:
{
uint8_t v_a_boxed_51_; lean_object* v_res_52_; 
v_a_boxed_51_ = lean_unbox(v_a_50_);
v_res_52_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__3(v___f_48_, v_a_49_, v_a_boxed_51_);
lean_dec(v_a_49_);
return v_res_52_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__5(lean_object* v_toPure_53_, lean_object* v_toBind_54_, lean_object* v___f_55_, lean_object* v_a_56_){
_start:
{
uint8_t v_supported_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v_supported_57_ = lean_ctor_get_uint8(v_a_56_, 0);
v___x_58_ = lean_box(v_supported_57_);
v___x_59_ = lean_apply_2(v_toPure_53_, lean_box(0), v___x_58_);
v___x_60_ = lean_apply_4(v_toBind_54_, lean_box(0), lean_box(0), v___x_59_, v___f_55_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__5___boxed(lean_object* v_toPure_61_, lean_object* v_toBind_62_, lean_object* v___f_63_, lean_object* v_a_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__5(v_toPure_61_, v_toBind_62_, v___f_63_, v_a_64_);
lean_dec_ref(v_a_64_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__6(uint8_t v_a_66_, uint8_t v_supported_67_, lean_object* v___x_68_, lean_object* v___x_69_, lean_object* v_c_70_, lean_object* v_s_71_){
_start:
{
lean_object* v___x_72_; uint8_t v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_72_ = lean_box(0);
v___x_73_ = l_Lean_Bool_toLBool(v_a_66_);
v___x_74_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_74_, 0, v_supported_67_);
lean_ctor_set_uint8(v___x_74_, 1, v___x_73_);
v___x_75_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_68_, v___x_69_, v_s_71_, v_c_70_, v___x_74_);
v___x_76_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_76_, 0, v___x_72_);
lean_ctor_set(v___x_76_, 1, v___x_75_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__6___boxed(lean_object* v_a_77_, lean_object* v_supported_78_, lean_object* v___x_79_, lean_object* v___x_80_, lean_object* v_c_81_, lean_object* v_s_82_){
_start:
{
uint8_t v_a_boxed_83_; uint8_t v_supported_boxed_84_; lean_object* v_res_85_; 
v_a_boxed_83_ = lean_unbox(v_a_77_);
v_supported_boxed_84_ = lean_unbox(v_supported_78_);
v_res_85_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__6(v_a_boxed_83_, v_supported_boxed_84_, v___x_79_, v___x_80_, v_c_81_, v_s_82_);
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__4(lean_object* v_toPure_86_, uint8_t v_a_87_, lean_object* v_a_88_){
_start:
{
lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_89_ = lean_box(v_a_87_);
v___x_90_ = lean_apply_2(v_toPure_86_, lean_box(0), v___x_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__4___boxed(lean_object* v_toPure_91_, lean_object* v_a_92_, lean_object* v_a_93_){
_start:
{
uint8_t v_a_boxed_94_; lean_object* v_res_95_; 
v_a_boxed_94_ = lean_unbox(v_a_92_);
v_res_95_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__4(v_toPure_91_, v_a_boxed_94_, v_a_93_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__7(uint8_t v_supported_96_, lean_object* v___x_97_, lean_object* v___x_98_, lean_object* v_c_99_, lean_object* v_toPure_100_, lean_object* v___y_101_, lean_object* v_inst_102_, lean_object* v_toBind_103_, uint8_t v_a_104_){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___f_107_; lean_object* v___x_108_; lean_object* v___f_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_105_ = lean_box(v_a_104_);
v___x_106_ = lean_box(v_supported_96_);
v___f_107_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__6___boxed), 6, 5);
lean_closure_set(v___f_107_, 0, v___x_105_);
lean_closure_set(v___f_107_, 1, v___x_106_);
lean_closure_set(v___f_107_, 2, v___x_97_);
lean_closure_set(v___f_107_, 3, v___x_98_);
lean_closure_set(v___f_107_, 4, v_c_99_);
v___x_108_ = lean_box(v_a_104_);
v___f_109_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__4___boxed), 3, 2);
lean_closure_set(v___f_109_, 0, v_toPure_100_);
lean_closure_set(v___f_109_, 1, v___x_108_);
lean_inc(v___y_101_);
v___x_110_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_110_, 0, lean_box(0));
lean_closure_set(v___x_110_, 1, lean_box(0));
lean_closure_set(v___x_110_, 2, lean_box(0));
lean_closure_set(v___x_110_, 3, v___y_101_);
lean_closure_set(v___x_110_, 4, v___f_107_);
v___x_111_ = lean_apply_2(v_inst_102_, lean_box(0), v___x_110_);
v___x_112_ = lean_apply_4(v_toBind_103_, lean_box(0), lean_box(0), v___x_111_, v___f_109_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__7___boxed(lean_object* v_supported_113_, lean_object* v___x_114_, lean_object* v___x_115_, lean_object* v_c_116_, lean_object* v_toPure_117_, lean_object* v___y_118_, lean_object* v_inst_119_, lean_object* v_toBind_120_, lean_object* v_a_121_){
_start:
{
uint8_t v_supported_boxed_122_; uint8_t v_a_boxed_123_; lean_object* v_res_124_; 
v_supported_boxed_122_ = lean_unbox(v_supported_113_);
v_a_boxed_123_ = lean_unbox(v_a_121_);
v_res_124_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__7(v_supported_boxed_122_, v___x_114_, v___x_115_, v_c_116_, v_toPure_117_, v___y_118_, v_inst_119_, v_toBind_120_, v_a_boxed_123_);
lean_dec(v___y_118_);
return v_res_124_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__8(lean_object* v___x_125_, lean_object* v___x_126_, lean_object* v_a_127_, lean_object* v_sub_128_){
_start:
{
lean_object* v___x_129_; 
v___x_129_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_125_, v___x_126_, v_a_127_, v_sub_128_);
if (lean_obj_tag(v___x_129_) == 0)
{
uint8_t v___x_130_; 
v___x_130_ = 0;
return v___x_130_;
}
else
{
lean_object* v_val_131_; uint8_t v_supported_132_; 
v_val_131_ = lean_ctor_get(v___x_129_, 0);
lean_inc(v_val_131_);
lean_dec_ref_known(v___x_129_, 1);
v_supported_132_ = lean_ctor_get_uint8(v_val_131_, 0);
lean_dec(v_val_131_);
return v_supported_132_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__8___boxed(lean_object* v___x_133_, lean_object* v___x_134_, lean_object* v_a_135_, lean_object* v_sub_136_){
_start:
{
uint8_t v_res_137_; lean_object* v_r_138_; 
v_res_137_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__8(v___x_133_, v___x_134_, v_a_135_, v_sub_136_);
lean_dec_ref(v_a_135_);
v_r_138_ = lean_box(v_res_137_);
return v_r_138_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__9(lean_object* v___x_139_, lean_object* v___x_140_, lean_object* v_admitConjunct_141_, lean_object* v_c_142_, lean_object* v_toBind_143_, lean_object* v___f_144_, lean_object* v_a_145_){
_start:
{
lean_object* v___f_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v___f_146_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__8___boxed), 4, 3);
lean_closure_set(v___f_146_, 0, v___x_139_);
lean_closure_set(v___f_146_, 1, v___x_140_);
lean_closure_set(v___f_146_, 2, v_a_145_);
v___x_147_ = lean_apply_2(v_admitConjunct_141_, v_c_142_, v___f_146_);
v___x_148_ = lean_apply_4(v_toBind_143_, lean_box(0), lean_box(0), v___x_147_, v___f_144_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__10(lean_object* v_toPure_149_, lean_object* v___x_150_, lean_object* v___x_151_, lean_object* v_c_152_, lean_object* v___y_153_, lean_object* v_inst_154_, lean_object* v_toBind_155_, lean_object* v_admitConjunct_156_, lean_object* v_a_157_){
_start:
{
uint8_t v_supported_158_; 
v_supported_158_ = lean_ctor_get_uint8(v_a_157_, 0);
if (v_supported_158_ == 0)
{
lean_object* v___x_159_; lean_object* v___x_160_; 
lean_dec(v_admitConjunct_156_);
lean_dec(v_toBind_155_);
lean_dec(v_inst_154_);
lean_dec_ref(v_c_152_);
lean_dec_ref(v___x_151_);
lean_dec_ref(v___x_150_);
v___x_159_ = lean_box(v_supported_158_);
v___x_160_ = lean_apply_2(v_toPure_149_, lean_box(0), v___x_159_);
return v___x_160_;
}
else
{
uint8_t v_conjunct_161_; 
v_conjunct_161_ = lean_ctor_get_uint8(v_a_157_, 1);
switch(v_conjunct_161_)
{
case 0:
{
uint8_t v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
lean_dec(v_admitConjunct_156_);
lean_dec(v_toBind_155_);
lean_dec(v_inst_154_);
lean_dec_ref(v_c_152_);
lean_dec_ref(v___x_151_);
lean_dec_ref(v___x_150_);
v___x_162_ = 0;
v___x_163_ = lean_box(v___x_162_);
v___x_164_ = lean_apply_2(v_toPure_149_, lean_box(0), v___x_163_);
return v___x_164_;
}
case 1:
{
lean_object* v___x_165_; lean_object* v___x_166_; 
lean_dec(v_admitConjunct_156_);
lean_dec(v_toBind_155_);
lean_dec(v_inst_154_);
lean_dec_ref(v_c_152_);
lean_dec_ref(v___x_151_);
lean_dec_ref(v___x_150_);
v___x_165_ = lean_box(v_supported_158_);
v___x_166_ = lean_apply_2(v_toPure_149_, lean_box(0), v___x_165_);
return v___x_166_;
}
default: 
{
lean_object* v___x_167_; lean_object* v___f_168_; lean_object* v___f_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_167_ = lean_box(v_supported_158_);
lean_inc_n(v_toBind_155_, 2);
lean_inc(v_inst_154_);
lean_inc_n(v___y_153_, 2);
lean_inc_ref(v_c_152_);
lean_inc_ref(v___x_151_);
lean_inc_ref(v___x_150_);
v___f_168_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__7___boxed), 9, 8);
lean_closure_set(v___f_168_, 0, v___x_167_);
lean_closure_set(v___f_168_, 1, v___x_150_);
lean_closure_set(v___f_168_, 2, v___x_151_);
lean_closure_set(v___f_168_, 3, v_c_152_);
lean_closure_set(v___f_168_, 4, v_toPure_149_);
lean_closure_set(v___f_168_, 5, v___y_153_);
lean_closure_set(v___f_168_, 6, v_inst_154_);
lean_closure_set(v___f_168_, 7, v_toBind_155_);
v___f_169_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__9), 7, 6);
lean_closure_set(v___f_169_, 0, v___x_150_);
lean_closure_set(v___f_169_, 1, v___x_151_);
lean_closure_set(v___f_169_, 2, v_admitConjunct_156_);
lean_closure_set(v___f_169_, 3, v_c_152_);
lean_closure_set(v___f_169_, 4, v_toBind_155_);
lean_closure_set(v___f_169_, 5, v___f_168_);
v___x_170_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_170_, 0, lean_box(0));
lean_closure_set(v___x_170_, 1, lean_box(0));
lean_closure_set(v___x_170_, 2, v___y_153_);
v___x_171_ = lean_apply_2(v_inst_154_, lean_box(0), v___x_170_);
v___x_172_ = lean_apply_4(v_toBind_155_, lean_box(0), lean_box(0), v___x_171_, v___f_169_);
return v___x_172_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__10___boxed(lean_object* v_toPure_173_, lean_object* v___x_174_, lean_object* v___x_175_, lean_object* v_c_176_, lean_object* v___y_177_, lean_object* v_inst_178_, lean_object* v_toBind_179_, lean_object* v_admitConjunct_180_, lean_object* v_a_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__10(v_toPure_173_, v___x_174_, v___x_175_, v_c_176_, v___y_177_, v_inst_178_, v_toBind_179_, v_admitConjunct_180_, v_a_181_);
lean_dec_ref(v_a_181_);
lean_dec(v___y_177_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__13(lean_object* v_toPure_183_, lean_object* v_toBind_184_, lean_object* v___f_185_, uint8_t v_a_186_, uint8_t v_a_187_){
_start:
{
uint8_t v___y_189_; 
if (v_a_186_ == 0)
{
v___y_189_ = v_a_187_;
goto v___jp_188_;
}
else
{
v___y_189_ = v_a_186_;
goto v___jp_188_;
}
v___jp_188_:
{
lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; 
v___x_190_ = lean_box(v___y_189_);
v___x_191_ = lean_apply_2(v_toPure_183_, lean_box(0), v___x_190_);
v___x_192_ = lean_apply_4(v_toBind_184_, lean_box(0), lean_box(0), v___x_191_, v___f_185_);
return v___x_192_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__13___boxed(lean_object* v_toPure_193_, lean_object* v_toBind_194_, lean_object* v___f_195_, lean_object* v_a_196_, lean_object* v_a_197_){
_start:
{
uint8_t v_a_boxed_198_; uint8_t v_a_boxed_199_; lean_object* v_res_200_; 
v_a_boxed_198_ = lean_unbox(v_a_196_);
v_a_boxed_199_ = lean_unbox(v_a_197_);
v_res_200_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__13(v_toPure_193_, v_toBind_194_, v___f_195_, v_a_boxed_198_, v_a_boxed_199_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__14(lean_object* v_toPure_201_, lean_object* v_toBind_202_, lean_object* v___f_203_, lean_object* v___f_204_, lean_object* v_arg_205_, lean_object* v_a_206_, uint8_t v_a_207_){
_start:
{
lean_object* v___x_208_; lean_object* v___f_209_; lean_object* v___x_210_; lean_object* v___x_211_; 
v___x_208_ = lean_box(v_a_207_);
lean_inc(v_toBind_202_);
v___f_209_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__13___boxed), 5, 4);
lean_closure_set(v___f_209_, 0, v_toPure_201_);
lean_closure_set(v___f_209_, 1, v_toBind_202_);
lean_closure_set(v___f_209_, 2, v___f_203_);
lean_closure_set(v___f_209_, 3, v___x_208_);
lean_inc(v_a_206_);
v___x_210_ = lean_apply_2(v___f_204_, v_arg_205_, v_a_206_);
v___x_211_ = lean_apply_4(v_toBind_202_, lean_box(0), lean_box(0), v___x_210_, v___f_209_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__14___boxed(lean_object* v_toPure_212_, lean_object* v_toBind_213_, lean_object* v___f_214_, lean_object* v___f_215_, lean_object* v_arg_216_, lean_object* v_a_217_, lean_object* v_a_218_){
_start:
{
uint8_t v_a_boxed_219_; lean_object* v_res_220_; 
v_a_boxed_219_ = lean_unbox(v_a_218_);
v_res_220_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__14(v_toPure_212_, v_toBind_213_, v___f_214_, v___f_215_, v_arg_216_, v_a_217_, v_a_boxed_219_);
lean_dec(v_a_217_);
return v_res_220_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__12(lean_object* v___f_221_, lean_object* v___y_222_, uint8_t v_a_223_){
_start:
{
lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_224_ = lean_box(v_a_223_);
lean_inc(v___y_222_);
v___x_225_ = lean_apply_2(v___f_221_, v___x_224_, v___y_222_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__12___boxed(lean_object* v___f_226_, lean_object* v___y_227_, lean_object* v_a_228_){
_start:
{
uint8_t v_a_boxed_229_; lean_object* v_res_230_; 
v_a_boxed_229_ = lean_unbox(v_a_228_);
v_res_230_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__12(v___f_226_, v___y_227_, v_a_boxed_229_);
lean_dec(v___y_227_);
return v_res_230_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__11___boxed(lean_object* v_toPure_233_, lean_object* v___x_234_, lean_object* v___x_235_, lean_object* v_inst_236_, lean_object* v_toBind_237_, lean_object* v_admitConjunct_238_, lean_object* v_toFunctor_239_, lean_object* v_toSeq_240_, lean_object* v_toSeqLeft_241_, lean_object* v_toSeqRight_242_, lean_object* v_canContribute_243_, lean_object* v_c_244_, lean_object* v___y_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__11(v_toPure_233_, v___x_234_, v___x_235_, v_inst_236_, v_toBind_237_, v_admitConjunct_238_, v_toFunctor_239_, v_toSeq_240_, v_toSeqLeft_241_, v_toSeqRight_242_, v_canContribute_243_, v_c_244_, v___y_245_);
lean_dec(v___y_245_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__15(lean_object* v_toPure_253_, lean_object* v_toBind_254_, lean_object* v___f_255_, lean_object* v_toFunctor_256_, lean_object* v_toSeq_257_, lean_object* v_toSeqLeft_258_, lean_object* v_toSeqRight_259_, lean_object* v_inst_260_, lean_object* v_canContribute_261_, lean_object* v_admitConjunct_262_, lean_object* v_snd_263_, lean_object* v_a_264_, lean_object* v___f_265_, lean_object* v_a_266_){
_start:
{
uint8_t v_supported_267_; 
v_supported_267_ = lean_ctor_get_uint8(v_a_266_, 0);
if (v_supported_267_ == 0)
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
lean_dec(v___f_265_);
lean_dec_ref(v_snd_263_);
lean_dec(v_admitConjunct_262_);
lean_dec_ref(v_canContribute_261_);
lean_dec(v_inst_260_);
lean_dec(v_toSeqRight_259_);
lean_dec(v_toSeqLeft_258_);
lean_dec(v_toSeq_257_);
lean_dec_ref(v_toFunctor_256_);
v___x_268_ = lean_box(v_supported_267_);
v___x_269_ = lean_apply_2(v_toPure_253_, lean_box(0), v___x_268_);
v___x_270_ = lean_apply_4(v_toBind_254_, lean_box(0), lean_box(0), v___x_269_, v___f_255_);
return v___x_270_;
}
else
{
lean_object* v___x_271_; lean_object* v___x_272_; 
lean_dec(v___f_255_);
lean_inc(v_toBind_254_);
v___x_271_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg(v_toFunctor_256_, v_toPure_253_, v_toSeq_257_, v_toSeqLeft_258_, v_toSeqRight_259_, v_toBind_254_, v_inst_260_, v_canContribute_261_, v_admitConjunct_262_, v_snd_263_, v_a_264_);
v___x_272_ = lean_apply_4(v_toBind_254_, lean_box(0), lean_box(0), v___x_271_, v___f_265_);
return v___x_272_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__15___boxed(lean_object* v_toPure_273_, lean_object* v_toBind_274_, lean_object* v___f_275_, lean_object* v_toFunctor_276_, lean_object* v_toSeq_277_, lean_object* v_toSeqLeft_278_, lean_object* v_toSeqRight_279_, lean_object* v_inst_280_, lean_object* v_canContribute_281_, lean_object* v_admitConjunct_282_, lean_object* v_snd_283_, lean_object* v_a_284_, lean_object* v___f_285_, lean_object* v_a_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__15(v_toPure_273_, v_toBind_274_, v___f_275_, v_toFunctor_276_, v_toSeq_277_, v_toSeqLeft_278_, v_toSeqRight_279_, v_inst_280_, v_canContribute_281_, v_admitConjunct_282_, v_snd_283_, v_a_284_, v___f_285_, v_a_286_);
lean_dec_ref(v_a_286_);
lean_dec(v_a_284_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16(lean_object* v___x_288_, lean_object* v___x_289_, lean_object* v_e_290_, lean_object* v_toPure_291_, lean_object* v___f_292_, lean_object* v_canContribute_293_, lean_object* v_toBind_294_, lean_object* v_a_295_, lean_object* v___f_296_, lean_object* v___f_297_, lean_object* v___f_298_, lean_object* v_toFunctor_299_, lean_object* v_toSeq_300_, lean_object* v_toSeqLeft_301_, lean_object* v_toSeqRight_302_, lean_object* v_inst_303_, lean_object* v_admitConjunct_304_, lean_object* v___f_305_, lean_object* v_a_306_){
_start:
{
lean_object* v___x_307_; 
lean_inc_ref(v_e_290_);
v___x_307_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_288_, v___x_289_, v_a_306_, v_e_290_);
if (lean_obj_tag(v___x_307_) == 1)
{
lean_object* v_val_308_; lean_object* v___x_309_; 
lean_dec(v___f_305_);
lean_dec(v_admitConjunct_304_);
lean_dec(v_inst_303_);
lean_dec(v_toSeqRight_302_);
lean_dec(v_toSeqLeft_301_);
lean_dec(v_toSeq_300_);
lean_dec_ref(v_toFunctor_299_);
lean_dec(v___f_298_);
lean_dec(v___f_297_);
lean_dec(v___f_296_);
lean_dec(v_toBind_294_);
lean_dec_ref(v_canContribute_293_);
lean_dec(v___f_292_);
lean_dec_ref(v_e_290_);
v_val_308_ = lean_ctor_get(v___x_307_, 0);
lean_inc(v_val_308_);
lean_dec_ref_known(v___x_307_, 1);
v___x_309_ = lean_apply_2(v_toPure_291_, lean_box(0), v_val_308_);
return v___x_309_;
}
else
{
lean_object* v___y_311_; lean_object* v___x_316_; uint8_t v___x_317_; 
lean_dec(v___x_307_);
v___x_316_ = l_Lean_Expr_cleanupAnnotations(v_e_290_);
v___x_317_ = l_Lean_Expr_isApp(v___x_316_);
if (v___x_317_ == 0)
{
lean_dec_ref(v___x_316_);
lean_dec(v___f_305_);
lean_dec(v_admitConjunct_304_);
lean_dec(v_inst_303_);
lean_dec(v_toSeqRight_302_);
lean_dec(v_toSeqLeft_301_);
lean_dec(v_toSeq_300_);
lean_dec_ref(v_toFunctor_299_);
lean_dec(v___f_298_);
lean_dec(v___f_297_);
lean_dec(v___f_296_);
v___y_311_ = v_a_295_;
goto v___jp_310_;
}
else
{
lean_object* v___x_318_; uint8_t v___x_319_; 
v___x_318_ = l_Lean_Expr_appFnCleanup___redArg(v___x_316_);
v___x_319_ = l_Lean_Expr_isApp(v___x_318_);
if (v___x_319_ == 0)
{
lean_dec_ref(v___x_318_);
lean_dec_ref(v___x_316_);
lean_dec(v___f_305_);
lean_dec(v_admitConjunct_304_);
lean_dec(v_inst_303_);
lean_dec(v_toSeqRight_302_);
lean_dec(v_toSeqLeft_301_);
lean_dec(v_toSeq_300_);
lean_dec_ref(v_toFunctor_299_);
lean_dec(v___f_298_);
lean_dec(v___f_297_);
lean_dec(v___f_296_);
v___y_311_ = v_a_295_;
goto v___jp_310_;
}
else
{
lean_object* v_arg_320_; lean_object* v_arg_321_; lean_object* v___x_322_; lean_object* v___x_323_; uint8_t v___x_324_; 
v_arg_320_ = lean_ctor_get(v___x_316_, 1);
lean_inc_ref(v_arg_320_);
lean_dec_ref(v___x_316_);
v_arg_321_ = lean_ctor_get(v___x_318_, 1);
lean_inc_ref(v_arg_321_);
v___x_322_ = l_Lean_Expr_appFnCleanup___redArg(v___x_318_);
lean_dec_ref(v___x_318_);
v___x_323_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__1));
v___x_324_ = l_Lean_Expr_isConstOf(v___x_322_, v___x_323_);
if (v___x_324_ == 0)
{
lean_object* v___x_325_; uint8_t v___x_326_; 
lean_dec(v___f_305_);
lean_dec(v_admitConjunct_304_);
lean_dec(v_inst_303_);
lean_dec(v_toSeqRight_302_);
lean_dec(v_toSeqLeft_301_);
lean_dec(v_toSeq_300_);
lean_dec_ref(v_toFunctor_299_);
lean_dec(v___f_298_);
v___x_325_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__3));
v___x_326_ = l_Lean_Expr_isConstOf(v___x_322_, v___x_325_);
lean_dec_ref(v___x_322_);
if (v___x_326_ == 0)
{
lean_dec_ref(v_arg_321_);
lean_dec_ref(v_arg_320_);
lean_dec(v___f_297_);
lean_dec(v___f_296_);
v___y_311_ = v_a_295_;
goto v___jp_310_;
}
else
{
lean_object* v___f_327_; lean_object* v___x_328_; lean_object* v___x_329_; 
lean_dec_ref(v_canContribute_293_);
lean_dec(v___f_292_);
lean_dec_ref(v_e_290_);
lean_inc_n(v_a_295_, 2);
lean_inc(v___f_297_);
lean_inc(v_toBind_294_);
v___f_327_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__14___boxed), 7, 6);
lean_closure_set(v___f_327_, 0, v_toPure_291_);
lean_closure_set(v___f_327_, 1, v_toBind_294_);
lean_closure_set(v___f_327_, 2, v___f_296_);
lean_closure_set(v___f_327_, 3, v___f_297_);
lean_closure_set(v___f_327_, 4, v_arg_320_);
lean_closure_set(v___f_327_, 5, v_a_295_);
v___x_328_ = lean_apply_2(v___f_297_, v_arg_321_, v_a_295_);
v___x_329_ = lean_apply_4(v_toBind_294_, lean_box(0), lean_box(0), v___x_328_, v___f_327_);
return v___x_329_;
}
}
else
{
lean_object* v_fst_331_; lean_object* v_snd_332_; uint32_t v___x_336_; uint32_t v___x_337_; uint8_t v___x_338_; 
lean_dec_ref(v___x_322_);
lean_dec(v___f_297_);
lean_dec(v___f_296_);
lean_dec(v___f_292_);
lean_dec_ref(v_e_290_);
v___x_336_ = l_Lean_Expr_approxDepth(v_arg_321_);
v___x_337_ = l_Lean_Expr_approxDepth(v_arg_320_);
v___x_338_ = lean_uint32_dec_le(v___x_336_, v___x_337_);
if (v___x_338_ == 0)
{
v_fst_331_ = v_arg_320_;
v_snd_332_ = v_arg_321_;
goto v___jp_330_;
}
else
{
v_fst_331_ = v_arg_321_;
v_snd_332_ = v_arg_320_;
goto v___jp_330_;
}
v___jp_330_:
{
lean_object* v___f_333_; lean_object* v___x_334_; lean_object* v___x_335_; 
lean_inc(v_a_295_);
lean_inc(v_admitConjunct_304_);
lean_inc_ref(v_canContribute_293_);
lean_inc(v_inst_303_);
lean_inc(v_toSeqRight_302_);
lean_inc(v_toSeqLeft_301_);
lean_inc(v_toSeq_300_);
lean_inc_ref(v_toFunctor_299_);
lean_inc_n(v_toBind_294_, 2);
lean_inc(v_toPure_291_);
v___f_333_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__15___boxed), 14, 13);
lean_closure_set(v___f_333_, 0, v_toPure_291_);
lean_closure_set(v___f_333_, 1, v_toBind_294_);
lean_closure_set(v___f_333_, 2, v___f_298_);
lean_closure_set(v___f_333_, 3, v_toFunctor_299_);
lean_closure_set(v___f_333_, 4, v_toSeq_300_);
lean_closure_set(v___f_333_, 5, v_toSeqLeft_301_);
lean_closure_set(v___f_333_, 6, v_toSeqRight_302_);
lean_closure_set(v___f_333_, 7, v_inst_303_);
lean_closure_set(v___f_333_, 8, v_canContribute_293_);
lean_closure_set(v___f_333_, 9, v_admitConjunct_304_);
lean_closure_set(v___f_333_, 10, v_snd_332_);
lean_closure_set(v___f_333_, 11, v_a_295_);
lean_closure_set(v___f_333_, 12, v___f_305_);
v___x_334_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg(v_toFunctor_299_, v_toPure_291_, v_toSeq_300_, v_toSeqLeft_301_, v_toSeqRight_302_, v_toBind_294_, v_inst_303_, v_canContribute_293_, v_admitConjunct_304_, v_fst_331_, v_a_295_);
v___x_335_ = lean_apply_4(v_toBind_294_, lean_box(0), lean_box(0), v___x_334_, v___f_333_);
return v___x_335_;
}
}
}
}
v___jp_310_:
{
lean_object* v___f_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; 
lean_inc(v___y_311_);
v___f_312_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__12___boxed), 3, 2);
lean_closure_set(v___f_312_, 0, v___f_292_);
lean_closure_set(v___f_312_, 1, v___y_311_);
v___x_313_ = lean_apply_1(v_canContribute_293_, v_e_290_);
v___x_314_ = lean_apply_2(v_toPure_291_, lean_box(0), v___x_313_);
v___x_315_ = lean_apply_4(v_toBind_294_, lean_box(0), lean_box(0), v___x_314_, v___f_312_);
return v___x_315_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___boxed(lean_object** _args){
lean_object* v___x_339_ = _args[0];
lean_object* v___x_340_ = _args[1];
lean_object* v_e_341_ = _args[2];
lean_object* v_toPure_342_ = _args[3];
lean_object* v___f_343_ = _args[4];
lean_object* v_canContribute_344_ = _args[5];
lean_object* v_toBind_345_ = _args[6];
lean_object* v_a_346_ = _args[7];
lean_object* v___f_347_ = _args[8];
lean_object* v___f_348_ = _args[9];
lean_object* v___f_349_ = _args[10];
lean_object* v_toFunctor_350_ = _args[11];
lean_object* v_toSeq_351_ = _args[12];
lean_object* v_toSeqLeft_352_ = _args[13];
lean_object* v_toSeqRight_353_ = _args[14];
lean_object* v_inst_354_ = _args[15];
lean_object* v_admitConjunct_355_ = _args[16];
lean_object* v___f_356_ = _args[17];
lean_object* v_a_357_ = _args[18];
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16(v___x_339_, v___x_340_, v_e_341_, v_toPure_342_, v___f_343_, v_canContribute_344_, v_toBind_345_, v_a_346_, v___f_347_, v___f_348_, v___f_349_, v_toFunctor_350_, v_toSeq_351_, v_toSeqLeft_352_, v_toSeqRight_353_, v_inst_354_, v_admitConjunct_355_, v___f_356_, v_a_357_);
lean_dec_ref(v_a_357_);
lean_dec(v_a_346_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg(lean_object* v_toFunctor_359_, lean_object* v_toPure_360_, lean_object* v_toSeq_361_, lean_object* v_toSeqLeft_362_, lean_object* v_toSeqRight_363_, lean_object* v_toBind_364_, lean_object* v_inst_365_, lean_object* v_canContribute_366_, lean_object* v_admitConjunct_367_, lean_object* v_e_368_, lean_object* v_a_369_){
_start:
{
lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___f_372_; lean_object* v___f_373_; lean_object* v___f_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; 
v___x_370_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__0));
v___x_371_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__1));
lean_inc_n(v_toBind_364_, 4);
lean_inc_n(v_inst_365_, 3);
lean_inc_n(v_toPure_360_, 3);
lean_inc_ref(v_e_368_);
v___f_372_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__2___boxed), 8, 6);
lean_closure_set(v___f_372_, 0, v___x_370_);
lean_closure_set(v___f_372_, 1, v___x_371_);
lean_closure_set(v___f_372_, 2, v_e_368_);
lean_closure_set(v___f_372_, 3, v_toPure_360_);
lean_closure_set(v___f_372_, 4, v_inst_365_);
lean_closure_set(v___f_372_, 5, v_toBind_364_);
lean_inc_n(v_a_369_, 3);
lean_inc_ref(v___f_372_);
v___f_373_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_373_, 0, v___f_372_);
lean_closure_set(v___f_373_, 1, v_a_369_);
lean_inc_ref_n(v___f_373_, 2);
v___f_374_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_374_, 0, v_toPure_360_);
lean_closure_set(v___f_374_, 1, v_toBind_364_);
lean_closure_set(v___f_374_, 2, v___f_373_);
lean_inc_ref(v_canContribute_366_);
lean_inc(v_toSeqRight_363_);
lean_inc(v_toSeqLeft_362_);
lean_inc(v_toSeq_361_);
lean_inc_ref(v_toFunctor_359_);
lean_inc(v_admitConjunct_367_);
v___f_375_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__11___boxed), 13, 11);
lean_closure_set(v___f_375_, 0, v_toPure_360_);
lean_closure_set(v___f_375_, 1, v___x_370_);
lean_closure_set(v___f_375_, 2, v___x_371_);
lean_closure_set(v___f_375_, 3, v_inst_365_);
lean_closure_set(v___f_375_, 4, v_toBind_364_);
lean_closure_set(v___f_375_, 5, v_admitConjunct_367_);
lean_closure_set(v___f_375_, 6, v_toFunctor_359_);
lean_closure_set(v___f_375_, 7, v_toSeq_361_);
lean_closure_set(v___f_375_, 8, v_toSeqLeft_362_);
lean_closure_set(v___f_375_, 9, v_toSeqRight_363_);
lean_closure_set(v___f_375_, 10, v_canContribute_366_);
v___f_376_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___boxed), 19, 18);
lean_closure_set(v___f_376_, 0, v___x_370_);
lean_closure_set(v___f_376_, 1, v___x_371_);
lean_closure_set(v___f_376_, 2, v_e_368_);
lean_closure_set(v___f_376_, 3, v_toPure_360_);
lean_closure_set(v___f_376_, 4, v___f_372_);
lean_closure_set(v___f_376_, 5, v_canContribute_366_);
lean_closure_set(v___f_376_, 6, v_toBind_364_);
lean_closure_set(v___f_376_, 7, v_a_369_);
lean_closure_set(v___f_376_, 8, v___f_373_);
lean_closure_set(v___f_376_, 9, v___f_375_);
lean_closure_set(v___f_376_, 10, v___f_373_);
lean_closure_set(v___f_376_, 11, v_toFunctor_359_);
lean_closure_set(v___f_376_, 12, v_toSeq_361_);
lean_closure_set(v___f_376_, 13, v_toSeqLeft_362_);
lean_closure_set(v___f_376_, 14, v_toSeqRight_363_);
lean_closure_set(v___f_376_, 15, v_inst_365_);
lean_closure_set(v___f_376_, 16, v_admitConjunct_367_);
lean_closure_set(v___f_376_, 17, v___f_374_);
v___x_377_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_377_, 0, lean_box(0));
lean_closure_set(v___x_377_, 1, lean_box(0));
lean_closure_set(v___x_377_, 2, v_a_369_);
v___x_378_ = lean_apply_2(v_inst_365_, lean_box(0), v___x_377_);
v___x_379_ = lean_apply_4(v_toBind_364_, lean_box(0), lean_box(0), v___x_378_, v___f_376_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__11(lean_object* v_toPure_380_, lean_object* v___x_381_, lean_object* v___x_382_, lean_object* v_inst_383_, lean_object* v_toBind_384_, lean_object* v_admitConjunct_385_, lean_object* v_toFunctor_386_, lean_object* v_toSeq_387_, lean_object* v_toSeqLeft_388_, lean_object* v_toSeqRight_389_, lean_object* v_canContribute_390_, lean_object* v_c_391_, lean_object* v___y_392_){
_start:
{
lean_object* v___f_393_; lean_object* v___x_394_; lean_object* v___x_395_; 
lean_inc(v_admitConjunct_385_);
lean_inc_n(v_toBind_384_, 2);
lean_inc(v_inst_383_);
lean_inc(v___y_392_);
lean_inc_ref(v_c_391_);
lean_inc(v_toPure_380_);
v___f_393_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__10___boxed), 9, 8);
lean_closure_set(v___f_393_, 0, v_toPure_380_);
lean_closure_set(v___f_393_, 1, v___x_381_);
lean_closure_set(v___f_393_, 2, v___x_382_);
lean_closure_set(v___f_393_, 3, v_c_391_);
lean_closure_set(v___f_393_, 4, v___y_392_);
lean_closure_set(v___f_393_, 5, v_inst_383_);
lean_closure_set(v___f_393_, 6, v_toBind_384_);
lean_closure_set(v___f_393_, 7, v_admitConjunct_385_);
v___x_394_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg(v_toFunctor_386_, v_toPure_380_, v_toSeq_387_, v_toSeqLeft_388_, v_toSeqRight_389_, v_toBind_384_, v_inst_383_, v_canContribute_390_, v_admitConjunct_385_, v_c_391_, v___y_392_);
v___x_395_ = lean_apply_4(v_toBind_384_, lean_box(0), lean_box(0), v___x_394_, v___f_393_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___boxed(lean_object* v_toFunctor_396_, lean_object* v_toPure_397_, lean_object* v_toSeq_398_, lean_object* v_toSeqLeft_399_, lean_object* v_toSeqRight_400_, lean_object* v_toBind_401_, lean_object* v_inst_402_, lean_object* v_canContribute_403_, lean_object* v_admitConjunct_404_, lean_object* v_e_405_, lean_object* v_a_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg(v_toFunctor_396_, v_toPure_397_, v_toSeq_398_, v_toSeqLeft_399_, v_toSeqRight_400_, v_toBind_401_, v_inst_402_, v_canContribute_403_, v_admitConjunct_404_, v_e_405_, v_a_406_);
lean_dec(v_a_406_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat(lean_object* v_m_408_, lean_object* v_00_u03c9_409_, lean_object* v_toFunctor_410_, lean_object* v_toPure_411_, lean_object* v_toSeq_412_, lean_object* v_toSeqLeft_413_, lean_object* v_toSeqRight_414_, lean_object* v_toBind_415_, lean_object* v_inst_416_, lean_object* v_canContribute_417_, lean_object* v_admitConjunct_418_, lean_object* v_e_419_, lean_object* v_a_420_){
_start:
{
lean_object* v___x_421_; 
v___x_421_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg(v_toFunctor_410_, v_toPure_411_, v_toSeq_412_, v_toSeqLeft_413_, v_toSeqRight_414_, v_toBind_415_, v_inst_416_, v_canContribute_417_, v_admitConjunct_418_, v_e_419_, v_a_420_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___boxed(lean_object* v_m_422_, lean_object* v_00_u03c9_423_, lean_object* v_toFunctor_424_, lean_object* v_toPure_425_, lean_object* v_toSeq_426_, lean_object* v_toSeqLeft_427_, lean_object* v_toSeqRight_428_, lean_object* v_toBind_429_, lean_object* v_inst_430_, lean_object* v_canContribute_431_, lean_object* v_admitConjunct_432_, lean_object* v_e_433_, lean_object* v_a_434_){
_start:
{
lean_object* v_res_435_; 
v_res_435_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat(v_m_422_, v_00_u03c9_423_, v_toFunctor_424_, v_toPure_425_, v_toSeq_426_, v_toSeqLeft_427_, v_toSeqRight_428_, v_toBind_429_, v_inst_430_, v_canContribute_431_, v_admitConjunct_432_, v_e_433_, v_a_434_);
lean_dec(v_a_434_);
return v_res_435_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect(lean_object* v_m_436_, lean_object* v_00_u03c9_437_, lean_object* v_inst_438_, lean_object* v_inst_439_, lean_object* v_canContribute_440_, lean_object* v_admitConjunct_441_, lean_object* v_e_442_, lean_object* v_a_443_){
_start:
{
lean_object* v___f_444_; lean_object* v___f_445_; lean_object* v___f_446_; lean_object* v___f_447_; lean_object* v___f_448_; lean_object* v___f_449_; lean_object* v___f_450_; lean_object* v___x_451_; 
v___f_444_ = lean_ctor_get(v_inst_438_, 0);
lean_inc_ref(v___f_444_);
v___f_445_ = lean_ctor_get(v_inst_438_, 1);
lean_inc(v___f_445_);
lean_dec_ref(v_inst_438_);
v___f_446_ = lean_ctor_get(v___f_444_, 0);
lean_inc_ref(v___f_446_);
v___f_447_ = lean_ctor_get(v___f_444_, 1);
lean_inc(v___f_447_);
v___f_448_ = lean_ctor_get(v___f_444_, 2);
lean_inc(v___f_448_);
v___f_449_ = lean_ctor_get(v___f_444_, 3);
lean_inc(v___f_449_);
v___f_450_ = lean_ctor_get(v___f_444_, 4);
lean_inc(v___f_450_);
lean_dec_ref(v___f_444_);
v___x_451_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg(v___f_446_, v___f_447_, v___f_448_, v___f_449_, v___f_450_, v___f_445_, v_inst_439_, v_canContribute_440_, v_admitConjunct_441_, v_e_442_, v_a_443_);
return v___x_451_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___boxed(lean_object* v_m_452_, lean_object* v_00_u03c9_453_, lean_object* v_inst_454_, lean_object* v_inst_455_, lean_object* v_canContribute_456_, lean_object* v_admitConjunct_457_, lean_object* v_e_458_, lean_object* v_a_459_){
_start:
{
lean_object* v_res_460_; 
v_res_460_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect(v_m_452_, v_00_u03c9_453_, v_inst_454_, v_inst_455_, v_canContribute_456_, v_admitConjunct_457_, v_e_458_, v_a_459_);
lean_dec(v_a_459_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__4(lean_object* v_and_461_, lean_object* v_a_462_, lean_object* v_toPure_463_, lean_object* v_a_464_){
_start:
{
lean_object* v___x_465_; lean_object* v___x_466_; 
v___x_465_ = lean_apply_2(v_and_461_, v_a_462_, v_a_464_);
v___x_466_ = lean_apply_2(v_toPure_463_, lean_box(0), v___x_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__5(lean_object* v_and_467_, lean_object* v_toPure_468_, lean_object* v_child_469_, lean_object* v_arg_470_, lean_object* v_a_471_, lean_object* v_toBind_472_, lean_object* v_a_473_){
_start:
{
lean_object* v___f_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
v___f_474_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__4), 4, 3);
lean_closure_set(v___f_474_, 0, v_and_467_);
lean_closure_set(v___f_474_, 1, v_a_473_);
lean_closure_set(v___f_474_, 2, v_toPure_468_);
lean_inc(v_a_471_);
v___x_475_ = lean_apply_2(v_child_469_, v_arg_470_, v_a_471_);
v___x_476_ = lean_apply_4(v_toBind_472_, lean_box(0), lean_box(0), v___x_475_, v___f_474_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__5___boxed(lean_object* v_and_477_, lean_object* v_toPure_478_, lean_object* v_child_479_, lean_object* v_arg_480_, lean_object* v_a_481_, lean_object* v_toBind_482_, lean_object* v_a_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__5(v_and_477_, v_toPure_478_, v_child_479_, v_arg_480_, v_a_481_, v_toBind_482_, v_a_483_);
lean_dec(v_a_481_);
return v_res_484_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__6(lean_object* v_or_485_, lean_object* v_a_486_, lean_object* v_toPure_487_, lean_object* v_a_488_){
_start:
{
lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_489_ = lean_apply_2(v_or_485_, v_a_486_, v_a_488_);
v___x_490_ = lean_apply_2(v_toPure_487_, lean_box(0), v___x_489_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__1(lean_object* v_toPure_491_, lean_object* v_a_492_, lean_object* v_a_493_){
_start:
{
lean_object* v___x_494_; 
v___x_494_ = lean_apply_2(v_toPure_491_, lean_box(0), v_a_492_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__2(lean_object* v___x_495_, lean_object* v___x_496_, lean_object* v_e_497_, lean_object* v_a_498_, lean_object* v_s_499_){
_start:
{
lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; 
v___x_500_ = lean_box(0);
v___x_501_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_495_, v___x_496_, v_s_499_, v_e_497_, v_a_498_);
v___x_502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_502_, 0, v___x_500_);
lean_ctor_set(v___x_502_, 1, v___x_501_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__3(lean_object* v_toPure_503_, lean_object* v___x_504_, lean_object* v___x_505_, lean_object* v_e_506_, lean_object* v_a_507_, lean_object* v_inst_508_, lean_object* v_toBind_509_, lean_object* v_a_510_){
_start:
{
lean_object* v___f_511_; lean_object* v___f_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
lean_inc(v_a_510_);
v___f_511_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__1), 3, 2);
lean_closure_set(v___f_511_, 0, v_toPure_503_);
lean_closure_set(v___f_511_, 1, v_a_510_);
v___f_512_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__2), 5, 4);
lean_closure_set(v___f_512_, 0, v___x_504_);
lean_closure_set(v___f_512_, 1, v___x_505_);
lean_closure_set(v___f_512_, 2, v_e_506_);
lean_closure_set(v___f_512_, 3, v_a_510_);
lean_inc(v_a_507_);
v___x_513_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_513_, 0, lean_box(0));
lean_closure_set(v___x_513_, 1, lean_box(0));
lean_closure_set(v___x_513_, 2, lean_box(0));
lean_closure_set(v___x_513_, 3, v_a_507_);
lean_closure_set(v___x_513_, 4, v___f_512_);
v___x_514_ = lean_apply_2(v_inst_508_, lean_box(0), v___x_513_);
v___x_515_ = lean_apply_4(v_toBind_509_, lean_box(0), lean_box(0), v___x_514_, v___f_511_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__3___boxed(lean_object* v_toPure_516_, lean_object* v___x_517_, lean_object* v___x_518_, lean_object* v_e_519_, lean_object* v_a_520_, lean_object* v_inst_521_, lean_object* v_toBind_522_, lean_object* v_a_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__3(v_toPure_516_, v___x_517_, v___x_518_, v_e_519_, v_a_520_, v_inst_521_, v_toBind_522_, v_a_523_);
lean_dec(v_a_520_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__9(lean_object* v___x_525_, lean_object* v___x_526_, lean_object* v_e_527_, lean_object* v_toPure_528_, lean_object* v_a_529_){
_start:
{
lean_object* v___x_530_; lean_object* v___x_531_; 
v___x_530_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_525_, v___x_526_, v_a_529_, v_e_527_);
v___x_531_ = lean_apply_2(v_toPure_528_, lean_box(0), v___x_530_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__9___boxed(lean_object* v___x_532_, lean_object* v___x_533_, lean_object* v_e_534_, lean_object* v_toPure_535_, lean_object* v_a_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__9(v___x_532_, v___x_533_, v_e_534_, v_toPure_535_, v_a_536_);
lean_dec_ref(v_a_536_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__0___boxed(lean_object* v_skipConjunct_x3f_538_, lean_object* v_toPure_539_, lean_object* v_toFunctor_540_, lean_object* v_toSeq_541_, lean_object* v_toSeqLeft_542_, lean_object* v_toSeqRight_543_, lean_object* v_toBind_544_, lean_object* v_inst_545_, lean_object* v_inst_546_, lean_object* v_atom_547_, lean_object* v_and_548_, lean_object* v_or_549_, lean_object* v_skip_x3f_550_, lean_object* v_finishOr_x3f_551_, lean_object* v_e_552_, lean_object* v___y_553_){
_start:
{
lean_object* v_res_554_; 
v_res_554_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__0(v_skipConjunct_x3f_538_, v_toPure_539_, v_toFunctor_540_, v_toSeq_541_, v_toSeqLeft_542_, v_toSeqRight_543_, v_toBind_544_, v_inst_545_, v_inst_546_, v_atom_547_, v_and_548_, v_or_549_, v_skip_x3f_550_, v_finishOr_x3f_551_, v_e_552_, v___y_553_);
lean_dec(v___y_553_);
return v_res_554_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__7(lean_object* v_finishOr_x3f_555_, lean_object* v_toPure_556_, lean_object* v_or_557_, lean_object* v_toFunctor_558_, lean_object* v_toSeq_559_, lean_object* v_toSeqLeft_560_, lean_object* v_toSeqRight_561_, lean_object* v_toBind_562_, lean_object* v_inst_563_, lean_object* v_inst_564_, lean_object* v_atom_565_, lean_object* v_and_566_, lean_object* v_skip_x3f_567_, lean_object* v_skipConjunct_x3f_568_, lean_object* v_arg_569_, lean_object* v_a_570_, lean_object* v_a_571_){
_start:
{
lean_object* v___x_572_; 
lean_inc_ref(v_finishOr_x3f_555_);
lean_inc(v_a_571_);
v___x_572_ = lean_apply_1(v_finishOr_x3f_555_, v_a_571_);
if (lean_obj_tag(v___x_572_) == 1)
{
lean_object* v_val_573_; lean_object* v___x_574_; 
lean_dec(v_a_571_);
lean_dec_ref(v_arg_569_);
lean_dec_ref(v_skipConjunct_x3f_568_);
lean_dec_ref(v_skip_x3f_567_);
lean_dec(v_and_566_);
lean_dec(v_atom_565_);
lean_dec(v_inst_564_);
lean_dec(v_toBind_562_);
lean_dec(v_toSeqRight_561_);
lean_dec(v_toSeqLeft_560_);
lean_dec(v_toSeq_559_);
lean_dec_ref(v_toFunctor_558_);
lean_dec(v_or_557_);
lean_dec_ref(v_finishOr_x3f_555_);
v_val_573_ = lean_ctor_get(v___x_572_, 0);
lean_inc(v_val_573_);
lean_dec_ref_known(v___x_572_, 1);
v___x_574_ = lean_apply_2(v_toPure_556_, lean_box(0), v_val_573_);
return v___x_574_;
}
else
{
lean_object* v___f_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
lean_dec(v___x_572_);
lean_inc(v_toPure_556_);
lean_inc(v_or_557_);
v___f_575_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__6), 4, 3);
lean_closure_set(v___f_575_, 0, v_or_557_);
lean_closure_set(v___f_575_, 1, v_a_571_);
lean_closure_set(v___f_575_, 2, v_toPure_556_);
lean_inc(v_toBind_562_);
v___x_576_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg(v_toFunctor_558_, v_toPure_556_, v_toSeq_559_, v_toSeqLeft_560_, v_toSeqRight_561_, v_toBind_562_, v_inst_563_, v_inst_564_, v_atom_565_, v_and_566_, v_or_557_, v_skip_x3f_567_, v_skipConjunct_x3f_568_, v_finishOr_x3f_555_, v_arg_569_, v_a_570_);
v___x_577_ = lean_apply_4(v_toBind_562_, lean_box(0), lean_box(0), v___x_576_, v___f_575_);
return v___x_577_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__7___boxed(lean_object** _args){
lean_object* v_finishOr_x3f_578_ = _args[0];
lean_object* v_toPure_579_ = _args[1];
lean_object* v_or_580_ = _args[2];
lean_object* v_toFunctor_581_ = _args[3];
lean_object* v_toSeq_582_ = _args[4];
lean_object* v_toSeqLeft_583_ = _args[5];
lean_object* v_toSeqRight_584_ = _args[6];
lean_object* v_toBind_585_ = _args[7];
lean_object* v_inst_586_ = _args[8];
lean_object* v_inst_587_ = _args[9];
lean_object* v_atom_588_ = _args[10];
lean_object* v_and_589_ = _args[11];
lean_object* v_skip_x3f_590_ = _args[12];
lean_object* v_skipConjunct_x3f_591_ = _args[13];
lean_object* v_arg_592_ = _args[14];
lean_object* v_a_593_ = _args[15];
lean_object* v_a_594_ = _args[16];
_start:
{
lean_object* v_res_595_; 
v_res_595_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__7(v_finishOr_x3f_578_, v_toPure_579_, v_or_580_, v_toFunctor_581_, v_toSeq_582_, v_toSeqLeft_583_, v_toSeqRight_584_, v_toBind_585_, v_inst_586_, v_inst_587_, v_atom_588_, v_and_589_, v_skip_x3f_590_, v_skipConjunct_x3f_591_, v_arg_592_, v_a_593_, v_a_594_);
lean_dec(v_a_593_);
return v_res_595_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__8(lean_object* v_skip_x3f_596_, lean_object* v_e_597_, lean_object* v_toPure_598_, lean_object* v_toBind_599_, lean_object* v___f_600_, lean_object* v_atom_601_, lean_object* v_and_602_, lean_object* v_child_603_, lean_object* v_a_604_, lean_object* v_finishOr_x3f_605_, lean_object* v_or_606_, lean_object* v_toFunctor_607_, lean_object* v_toSeq_608_, lean_object* v_toSeqLeft_609_, lean_object* v_toSeqRight_610_, lean_object* v_inst_611_, lean_object* v_inst_612_, lean_object* v_skipConjunct_x3f_613_, lean_object* v_a_614_){
_start:
{
if (lean_obj_tag(v_a_614_) == 0)
{
lean_object* v___x_615_; 
lean_inc_ref(v_skip_x3f_596_);
lean_inc_ref(v_e_597_);
v___x_615_ = lean_apply_1(v_skip_x3f_596_, v_e_597_);
if (lean_obj_tag(v___x_615_) == 1)
{
lean_object* v_val_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
lean_dec_ref(v_skipConjunct_x3f_613_);
lean_dec(v_inst_612_);
lean_dec(v_toSeqRight_610_);
lean_dec(v_toSeqLeft_609_);
lean_dec(v_toSeq_608_);
lean_dec_ref(v_toFunctor_607_);
lean_dec(v_or_606_);
lean_dec_ref(v_finishOr_x3f_605_);
lean_dec(v_child_603_);
lean_dec(v_and_602_);
lean_dec(v_atom_601_);
lean_dec_ref(v_e_597_);
lean_dec_ref(v_skip_x3f_596_);
v_val_616_ = lean_ctor_get(v___x_615_, 0);
lean_inc(v_val_616_);
lean_dec_ref_known(v___x_615_, 1);
v___x_617_ = lean_apply_2(v_toPure_598_, lean_box(0), v_val_616_);
v___x_618_ = lean_apply_4(v_toBind_599_, lean_box(0), lean_box(0), v___x_617_, v___f_600_);
return v___x_618_;
}
else
{
lean_object* v___x_619_; uint8_t v___x_620_; 
lean_dec(v___x_615_);
v___x_619_ = l_Lean_Expr_cleanupAnnotations(v_e_597_);
v___x_620_ = l_Lean_Expr_isApp(v___x_619_);
if (v___x_620_ == 0)
{
lean_object* v___x_621_; lean_object* v___x_622_; 
lean_dec_ref(v___x_619_);
lean_dec_ref(v_skipConjunct_x3f_613_);
lean_dec(v_inst_612_);
lean_dec(v_toSeqRight_610_);
lean_dec(v_toSeqLeft_609_);
lean_dec(v_toSeq_608_);
lean_dec_ref(v_toFunctor_607_);
lean_dec(v_or_606_);
lean_dec_ref(v_finishOr_x3f_605_);
lean_dec(v_child_603_);
lean_dec(v_and_602_);
lean_dec(v_toPure_598_);
lean_dec_ref(v_skip_x3f_596_);
v___x_621_ = lean_apply_1(v_atom_601_, v_e_597_);
v___x_622_ = lean_apply_4(v_toBind_599_, lean_box(0), lean_box(0), v___x_621_, v___f_600_);
return v___x_622_;
}
else
{
lean_object* v___x_623_; uint8_t v___x_624_; 
v___x_623_ = l_Lean_Expr_appFnCleanup___redArg(v___x_619_);
v___x_624_ = l_Lean_Expr_isApp(v___x_623_);
if (v___x_624_ == 0)
{
lean_object* v___x_625_; lean_object* v___x_626_; 
lean_dec_ref(v___x_623_);
lean_dec_ref(v___x_619_);
lean_dec_ref(v_skipConjunct_x3f_613_);
lean_dec(v_inst_612_);
lean_dec(v_toSeqRight_610_);
lean_dec(v_toSeqLeft_609_);
lean_dec(v_toSeq_608_);
lean_dec_ref(v_toFunctor_607_);
lean_dec(v_or_606_);
lean_dec_ref(v_finishOr_x3f_605_);
lean_dec(v_child_603_);
lean_dec(v_and_602_);
lean_dec(v_toPure_598_);
lean_dec_ref(v_skip_x3f_596_);
v___x_625_ = lean_apply_1(v_atom_601_, v_e_597_);
v___x_626_ = lean_apply_4(v_toBind_599_, lean_box(0), lean_box(0), v___x_625_, v___f_600_);
return v___x_626_;
}
else
{
lean_object* v_arg_627_; lean_object* v_arg_628_; lean_object* v___x_629_; lean_object* v___x_630_; uint8_t v___x_631_; 
v_arg_627_ = lean_ctor_get(v___x_619_, 1);
lean_inc_ref(v_arg_627_);
lean_dec_ref(v___x_619_);
v_arg_628_ = lean_ctor_get(v___x_623_, 1);
lean_inc_ref(v_arg_628_);
v___x_629_ = l_Lean_Expr_appFnCleanup___redArg(v___x_623_);
lean_dec_ref(v___x_623_);
v___x_630_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__1));
v___x_631_ = l_Lean_Expr_isConstOf(v___x_629_, v___x_630_);
if (v___x_631_ == 0)
{
lean_object* v___x_632_; uint8_t v___x_633_; 
lean_dec_ref(v_skipConjunct_x3f_613_);
lean_dec(v_inst_612_);
lean_dec(v_toSeqRight_610_);
lean_dec(v_toSeqLeft_609_);
lean_dec(v_toSeq_608_);
lean_dec_ref(v_toFunctor_607_);
lean_dec(v_or_606_);
lean_dec_ref(v_finishOr_x3f_605_);
lean_dec_ref(v_skip_x3f_596_);
v___x_632_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__3));
v___x_633_ = l_Lean_Expr_isConstOf(v___x_629_, v___x_632_);
lean_dec_ref(v___x_629_);
if (v___x_633_ == 0)
{
lean_object* v___x_634_; lean_object* v___x_635_; 
lean_dec_ref(v_arg_628_);
lean_dec_ref(v_arg_627_);
lean_dec(v_child_603_);
lean_dec(v_and_602_);
lean_dec(v_toPure_598_);
v___x_634_ = lean_apply_1(v_atom_601_, v_e_597_);
v___x_635_ = lean_apply_4(v_toBind_599_, lean_box(0), lean_box(0), v___x_634_, v___f_600_);
return v___x_635_;
}
else
{
lean_object* v___f_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
lean_dec(v_atom_601_);
lean_dec_ref(v_e_597_);
lean_inc_n(v_toBind_599_, 2);
lean_inc_n(v_a_604_, 2);
lean_inc(v_child_603_);
v___f_636_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__5___boxed), 7, 6);
lean_closure_set(v___f_636_, 0, v_and_602_);
lean_closure_set(v___f_636_, 1, v_toPure_598_);
lean_closure_set(v___f_636_, 2, v_child_603_);
lean_closure_set(v___f_636_, 3, v_arg_627_);
lean_closure_set(v___f_636_, 4, v_a_604_);
lean_closure_set(v___f_636_, 5, v_toBind_599_);
v___x_637_ = lean_apply_2(v_child_603_, v_arg_628_, v_a_604_);
v___x_638_ = lean_apply_4(v_toBind_599_, lean_box(0), lean_box(0), v___x_637_, v___f_636_);
v___x_639_ = lean_apply_4(v_toBind_599_, lean_box(0), lean_box(0), v___x_638_, v___f_600_);
return v___x_639_;
}
}
else
{
lean_object* v___f_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
lean_dec_ref(v___x_629_);
lean_dec(v_child_603_);
lean_dec_ref(v_e_597_);
lean_inc(v_a_604_);
lean_inc_ref(v_skipConjunct_x3f_613_);
lean_inc_ref(v_skip_x3f_596_);
lean_inc(v_and_602_);
lean_inc(v_atom_601_);
lean_inc(v_inst_612_);
lean_inc_n(v_toBind_599_, 3);
lean_inc(v_toSeqRight_610_);
lean_inc(v_toSeqLeft_609_);
lean_inc(v_toSeq_608_);
lean_inc_ref(v_toFunctor_607_);
lean_inc(v_or_606_);
lean_inc(v_toPure_598_);
lean_inc_ref(v_finishOr_x3f_605_);
v___f_640_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__7___boxed), 17, 16);
lean_closure_set(v___f_640_, 0, v_finishOr_x3f_605_);
lean_closure_set(v___f_640_, 1, v_toPure_598_);
lean_closure_set(v___f_640_, 2, v_or_606_);
lean_closure_set(v___f_640_, 3, v_toFunctor_607_);
lean_closure_set(v___f_640_, 4, v_toSeq_608_);
lean_closure_set(v___f_640_, 5, v_toSeqLeft_609_);
lean_closure_set(v___f_640_, 6, v_toSeqRight_610_);
lean_closure_set(v___f_640_, 7, v_toBind_599_);
lean_closure_set(v___f_640_, 8, v_inst_611_);
lean_closure_set(v___f_640_, 9, v_inst_612_);
lean_closure_set(v___f_640_, 10, v_atom_601_);
lean_closure_set(v___f_640_, 11, v_and_602_);
lean_closure_set(v___f_640_, 12, v_skip_x3f_596_);
lean_closure_set(v___f_640_, 13, v_skipConjunct_x3f_613_);
lean_closure_set(v___f_640_, 14, v_arg_627_);
lean_closure_set(v___f_640_, 15, v_a_604_);
v___x_641_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg(v_toFunctor_607_, v_toPure_598_, v_toSeq_608_, v_toSeqLeft_609_, v_toSeqRight_610_, v_toBind_599_, v_inst_611_, v_inst_612_, v_atom_601_, v_and_602_, v_or_606_, v_skip_x3f_596_, v_skipConjunct_x3f_613_, v_finishOr_x3f_605_, v_arg_628_, v_a_604_);
v___x_642_ = lean_apply_4(v_toBind_599_, lean_box(0), lean_box(0), v___x_641_, v___f_640_);
v___x_643_ = lean_apply_4(v_toBind_599_, lean_box(0), lean_box(0), v___x_642_, v___f_600_);
return v___x_643_;
}
}
}
}
}
else
{
lean_object* v_val_644_; lean_object* v___x_645_; 
lean_dec_ref(v_skipConjunct_x3f_613_);
lean_dec(v_inst_612_);
lean_dec(v_toSeqRight_610_);
lean_dec(v_toSeqLeft_609_);
lean_dec(v_toSeq_608_);
lean_dec_ref(v_toFunctor_607_);
lean_dec(v_or_606_);
lean_dec_ref(v_finishOr_x3f_605_);
lean_dec(v_child_603_);
lean_dec(v_and_602_);
lean_dec(v_atom_601_);
lean_dec(v___f_600_);
lean_dec(v_toBind_599_);
lean_dec_ref(v_e_597_);
lean_dec_ref(v_skip_x3f_596_);
v_val_644_ = lean_ctor_get(v_a_614_, 0);
lean_inc(v_val_644_);
lean_dec_ref_known(v_a_614_, 1);
v___x_645_ = lean_apply_2(v_toPure_598_, lean_box(0), v_val_644_);
return v___x_645_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__8___boxed(lean_object** _args){
lean_object* v_skip_x3f_646_ = _args[0];
lean_object* v_e_647_ = _args[1];
lean_object* v_toPure_648_ = _args[2];
lean_object* v_toBind_649_ = _args[3];
lean_object* v___f_650_ = _args[4];
lean_object* v_atom_651_ = _args[5];
lean_object* v_and_652_ = _args[6];
lean_object* v_child_653_ = _args[7];
lean_object* v_a_654_ = _args[8];
lean_object* v_finishOr_x3f_655_ = _args[9];
lean_object* v_or_656_ = _args[10];
lean_object* v_toFunctor_657_ = _args[11];
lean_object* v_toSeq_658_ = _args[12];
lean_object* v_toSeqLeft_659_ = _args[13];
lean_object* v_toSeqRight_660_ = _args[14];
lean_object* v_inst_661_ = _args[15];
lean_object* v_inst_662_ = _args[16];
lean_object* v_skipConjunct_x3f_663_ = _args[17];
lean_object* v_a_664_ = _args[18];
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__8(v_skip_x3f_646_, v_e_647_, v_toPure_648_, v_toBind_649_, v___f_650_, v_atom_651_, v_and_652_, v_child_653_, v_a_654_, v_finishOr_x3f_655_, v_or_656_, v_toFunctor_657_, v_toSeq_658_, v_toSeqLeft_659_, v_toSeqRight_660_, v_inst_661_, v_inst_662_, v_skipConjunct_x3f_663_, v_a_664_);
lean_dec(v_a_654_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg(lean_object* v_toFunctor_666_, lean_object* v_toPure_667_, lean_object* v_toSeq_668_, lean_object* v_toSeqLeft_669_, lean_object* v_toSeqRight_670_, lean_object* v_toBind_671_, lean_object* v_inst_672_, lean_object* v_inst_673_, lean_object* v_atom_674_, lean_object* v_and_675_, lean_object* v_or_676_, lean_object* v_skip_x3f_677_, lean_object* v_skipConjunct_x3f_678_, lean_object* v_finishOr_x3f_679_, lean_object* v_e_680_, lean_object* v_a_681_){
_start:
{
lean_object* v_child_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___f_685_; lean_object* v___f_686_; lean_object* v___f_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
lean_inc_ref(v_finishOr_x3f_679_);
lean_inc_ref(v_skip_x3f_677_);
lean_inc(v_or_676_);
lean_inc(v_and_675_);
lean_inc(v_atom_674_);
lean_inc_n(v_inst_673_, 3);
lean_inc_n(v_toBind_671_, 4);
lean_inc(v_toSeqRight_670_);
lean_inc(v_toSeqLeft_669_);
lean_inc(v_toSeq_668_);
lean_inc_ref(v_toFunctor_666_);
lean_inc_n(v_toPure_667_, 3);
lean_inc_ref(v_skipConjunct_x3f_678_);
v_child_682_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__0___boxed), 16, 14);
lean_closure_set(v_child_682_, 0, v_skipConjunct_x3f_678_);
lean_closure_set(v_child_682_, 1, v_toPure_667_);
lean_closure_set(v_child_682_, 2, v_toFunctor_666_);
lean_closure_set(v_child_682_, 3, v_toSeq_668_);
lean_closure_set(v_child_682_, 4, v_toSeqLeft_669_);
lean_closure_set(v_child_682_, 5, v_toSeqRight_670_);
lean_closure_set(v_child_682_, 6, v_toBind_671_);
lean_closure_set(v_child_682_, 7, v_inst_672_);
lean_closure_set(v_child_682_, 8, v_inst_673_);
lean_closure_set(v_child_682_, 9, v_atom_674_);
lean_closure_set(v_child_682_, 10, v_and_675_);
lean_closure_set(v_child_682_, 11, v_or_676_);
lean_closure_set(v_child_682_, 12, v_skip_x3f_677_);
lean_closure_set(v_child_682_, 13, v_finishOr_x3f_679_);
v___x_683_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__0));
v___x_684_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__1));
lean_inc_n(v_a_681_, 3);
lean_inc_ref_n(v_e_680_, 2);
v___f_685_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_685_, 0, v_toPure_667_);
lean_closure_set(v___f_685_, 1, v___x_683_);
lean_closure_set(v___f_685_, 2, v___x_684_);
lean_closure_set(v___f_685_, 3, v_e_680_);
lean_closure_set(v___f_685_, 4, v_a_681_);
lean_closure_set(v___f_685_, 5, v_inst_673_);
lean_closure_set(v___f_685_, 6, v_toBind_671_);
v___f_686_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__8___boxed), 19, 18);
lean_closure_set(v___f_686_, 0, v_skip_x3f_677_);
lean_closure_set(v___f_686_, 1, v_e_680_);
lean_closure_set(v___f_686_, 2, v_toPure_667_);
lean_closure_set(v___f_686_, 3, v_toBind_671_);
lean_closure_set(v___f_686_, 4, v___f_685_);
lean_closure_set(v___f_686_, 5, v_atom_674_);
lean_closure_set(v___f_686_, 6, v_and_675_);
lean_closure_set(v___f_686_, 7, v_child_682_);
lean_closure_set(v___f_686_, 8, v_a_681_);
lean_closure_set(v___f_686_, 9, v_finishOr_x3f_679_);
lean_closure_set(v___f_686_, 10, v_or_676_);
lean_closure_set(v___f_686_, 11, v_toFunctor_666_);
lean_closure_set(v___f_686_, 12, v_toSeq_668_);
lean_closure_set(v___f_686_, 13, v_toSeqLeft_669_);
lean_closure_set(v___f_686_, 14, v_toSeqRight_670_);
lean_closure_set(v___f_686_, 15, v_inst_672_);
lean_closure_set(v___f_686_, 16, v_inst_673_);
lean_closure_set(v___f_686_, 17, v_skipConjunct_x3f_678_);
v___f_687_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__9___boxed), 5, 4);
lean_closure_set(v___f_687_, 0, v___x_683_);
lean_closure_set(v___f_687_, 1, v___x_684_);
lean_closure_set(v___f_687_, 2, v_e_680_);
lean_closure_set(v___f_687_, 3, v_toPure_667_);
v___x_688_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_688_, 0, lean_box(0));
lean_closure_set(v___x_688_, 1, lean_box(0));
lean_closure_set(v___x_688_, 2, v_a_681_);
v___x_689_ = lean_apply_2(v_inst_673_, lean_box(0), v___x_688_);
v___x_690_ = lean_apply_4(v_toBind_671_, lean_box(0), lean_box(0), v___x_689_, v___f_687_);
v___x_691_ = lean_apply_4(v_toBind_671_, lean_box(0), lean_box(0), v___x_690_, v___f_686_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___lam__0(lean_object* v_skipConjunct_x3f_692_, lean_object* v_toPure_693_, lean_object* v_toFunctor_694_, lean_object* v_toSeq_695_, lean_object* v_toSeqLeft_696_, lean_object* v_toSeqRight_697_, lean_object* v_toBind_698_, lean_object* v_inst_699_, lean_object* v_inst_700_, lean_object* v_atom_701_, lean_object* v_and_702_, lean_object* v_or_703_, lean_object* v_skip_x3f_704_, lean_object* v_finishOr_x3f_705_, lean_object* v_e_706_, lean_object* v___y_707_){
_start:
{
lean_object* v___x_708_; 
lean_inc_ref(v_skipConjunct_x3f_692_);
lean_inc_ref(v_e_706_);
v___x_708_ = lean_apply_1(v_skipConjunct_x3f_692_, v_e_706_);
if (lean_obj_tag(v___x_708_) == 1)
{
lean_object* v_val_709_; lean_object* v___x_710_; 
lean_dec_ref(v_e_706_);
lean_dec_ref(v_finishOr_x3f_705_);
lean_dec_ref(v_skip_x3f_704_);
lean_dec(v_or_703_);
lean_dec(v_and_702_);
lean_dec(v_atom_701_);
lean_dec(v_inst_700_);
lean_dec(v_toBind_698_);
lean_dec(v_toSeqRight_697_);
lean_dec(v_toSeqLeft_696_);
lean_dec(v_toSeq_695_);
lean_dec_ref(v_toFunctor_694_);
lean_dec_ref(v_skipConjunct_x3f_692_);
v_val_709_ = lean_ctor_get(v___x_708_, 0);
lean_inc(v_val_709_);
lean_dec_ref_known(v___x_708_, 1);
v___x_710_ = lean_apply_2(v_toPure_693_, lean_box(0), v_val_709_);
return v___x_710_;
}
else
{
lean_object* v___x_711_; 
lean_dec(v___x_708_);
v___x_711_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg(v_toFunctor_694_, v_toPure_693_, v_toSeq_695_, v_toSeqLeft_696_, v_toSeqRight_697_, v_toBind_698_, v_inst_699_, v_inst_700_, v_atom_701_, v_and_702_, v_or_703_, v_skip_x3f_704_, v_skipConjunct_x3f_692_, v_finishOr_x3f_705_, v_e_706_, v___y_707_);
return v___x_711_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg___boxed(lean_object* v_toFunctor_712_, lean_object* v_toPure_713_, lean_object* v_toSeq_714_, lean_object* v_toSeqLeft_715_, lean_object* v_toSeqRight_716_, lean_object* v_toBind_717_, lean_object* v_inst_718_, lean_object* v_inst_719_, lean_object* v_atom_720_, lean_object* v_and_721_, lean_object* v_or_722_, lean_object* v_skip_x3f_723_, lean_object* v_skipConjunct_x3f_724_, lean_object* v_finishOr_x3f_725_, lean_object* v_e_726_, lean_object* v_a_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg(v_toFunctor_712_, v_toPure_713_, v_toSeq_714_, v_toSeqLeft_715_, v_toSeqRight_716_, v_toBind_717_, v_inst_718_, v_inst_719_, v_atom_720_, v_and_721_, v_or_722_, v_skip_x3f_723_, v_skipConjunct_x3f_724_, v_finishOr_x3f_725_, v_e_726_, v_a_727_);
lean_dec(v_a_727_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat(lean_object* v_m_729_, lean_object* v_00_u03c9_730_, lean_object* v_toFunctor_731_, lean_object* v_toPure_732_, lean_object* v_toSeq_733_, lean_object* v_toSeqLeft_734_, lean_object* v_toSeqRight_735_, lean_object* v_toBind_736_, lean_object* v_inst_737_, lean_object* v_inst_738_, lean_object* v_00_u03c3_739_, lean_object* v_inst_740_, lean_object* v_atom_741_, lean_object* v_and_742_, lean_object* v_or_743_, lean_object* v_skip_x3f_744_, lean_object* v_skipConjunct_x3f_745_, lean_object* v_finishOr_x3f_746_, lean_object* v_e_747_, lean_object* v_a_748_){
_start:
{
lean_object* v___x_749_; 
v___x_749_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg(v_toFunctor_731_, v_toPure_732_, v_toSeq_733_, v_toSeqLeft_734_, v_toSeqRight_735_, v_toBind_736_, v_inst_737_, v_inst_738_, v_atom_741_, v_and_742_, v_or_743_, v_skip_x3f_744_, v_skipConjunct_x3f_745_, v_finishOr_x3f_746_, v_e_747_, v_a_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___boxed(lean_object** _args){
lean_object* v_m_750_ = _args[0];
lean_object* v_00_u03c9_751_ = _args[1];
lean_object* v_toFunctor_752_ = _args[2];
lean_object* v_toPure_753_ = _args[3];
lean_object* v_toSeq_754_ = _args[4];
lean_object* v_toSeqLeft_755_ = _args[5];
lean_object* v_toSeqRight_756_ = _args[6];
lean_object* v_toBind_757_ = _args[7];
lean_object* v_inst_758_ = _args[8];
lean_object* v_inst_759_ = _args[9];
lean_object* v_00_u03c3_760_ = _args[10];
lean_object* v_inst_761_ = _args[11];
lean_object* v_atom_762_ = _args[12];
lean_object* v_and_763_ = _args[13];
lean_object* v_or_764_ = _args[14];
lean_object* v_skip_x3f_765_ = _args[15];
lean_object* v_skipConjunct_x3f_766_ = _args[16];
lean_object* v_finishOr_x3f_767_ = _args[17];
lean_object* v_e_768_ = _args[18];
lean_object* v_a_769_ = _args[19];
_start:
{
lean_object* v_res_770_; 
v_res_770_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat(v_m_750_, v_00_u03c9_751_, v_toFunctor_752_, v_toPure_753_, v_toSeq_754_, v_toSeqLeft_755_, v_toSeqRight_756_, v_toBind_757_, v_inst_758_, v_inst_759_, v_00_u03c3_760_, v_inst_761_, v_atom_762_, v_and_763_, v_or_764_, v_skip_x3f_765_, v_skipConjunct_x3f_766_, v_finishOr_x3f_767_, v_e_768_, v_a_769_);
lean_dec(v_a_769_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit(lean_object* v_m_771_, lean_object* v_00_u03c9_772_, lean_object* v_inst_773_, lean_object* v_inst_774_, lean_object* v_inst_775_, lean_object* v_00_u03c3_776_, lean_object* v_inst_777_, lean_object* v_atom_778_, lean_object* v_and_779_, lean_object* v_or_780_, lean_object* v_skip_x3f_781_, lean_object* v_skipConjunct_x3f_782_, lean_object* v_finishOr_x3f_783_, lean_object* v_e_784_, lean_object* v_a_785_){
_start:
{
lean_object* v___f_786_; lean_object* v___f_787_; lean_object* v___f_788_; lean_object* v___f_789_; lean_object* v___f_790_; lean_object* v___f_791_; lean_object* v___f_792_; lean_object* v___x_793_; 
v___f_786_ = lean_ctor_get(v_inst_773_, 0);
lean_inc_ref(v___f_786_);
v___f_787_ = lean_ctor_get(v_inst_773_, 1);
lean_inc(v___f_787_);
lean_dec_ref(v_inst_773_);
v___f_788_ = lean_ctor_get(v___f_786_, 0);
lean_inc_ref(v___f_788_);
v___f_789_ = lean_ctor_get(v___f_786_, 1);
lean_inc(v___f_789_);
v___f_790_ = lean_ctor_get(v___f_786_, 2);
lean_inc(v___f_790_);
v___f_791_ = lean_ctor_get(v___f_786_, 3);
lean_inc(v___f_791_);
v___f_792_ = lean_ctor_get(v___f_786_, 4);
lean_inc(v___f_792_);
lean_dec_ref(v___f_786_);
v___x_793_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg(v___f_788_, v___f_789_, v___f_790_, v___f_791_, v___f_792_, v___f_787_, v_inst_774_, v_inst_775_, v_atom_778_, v_and_779_, v_or_780_, v_skip_x3f_781_, v_skipConjunct_x3f_782_, v_finishOr_x3f_783_, v_e_784_, v_a_785_);
return v___x_793_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___boxed(lean_object* v_m_794_, lean_object* v_00_u03c9_795_, lean_object* v_inst_796_, lean_object* v_inst_797_, lean_object* v_inst_798_, lean_object* v_00_u03c3_799_, lean_object* v_inst_800_, lean_object* v_atom_801_, lean_object* v_and_802_, lean_object* v_or_803_, lean_object* v_skip_x3f_804_, lean_object* v_skipConjunct_x3f_805_, lean_object* v_finishOr_x3f_806_, lean_object* v_e_807_, lean_object* v_a_808_){
_start:
{
lean_object* v_res_809_; 
v_res_809_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit(v_m_794_, v_00_u03c9_795_, v_inst_796_, v_inst_797_, v_inst_798_, v_00_u03c3_799_, v_inst_800_, v_atom_801_, v_and_802_, v_or_803_, v_skip_x3f_804_, v_skipConjunct_x3f_805_, v_finishOr_x3f_806_, v_e_807_, v_a_808_);
lean_dec(v_a_808_);
return v_res_809_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0___redArg(lean_object* v_a_810_, lean_object* v_x_811_){
_start:
{
if (lean_obj_tag(v_x_811_) == 0)
{
lean_object* v___x_812_; 
v___x_812_ = lean_box(0);
return v___x_812_;
}
else
{
lean_object* v_key_813_; lean_object* v_value_814_; lean_object* v_tail_815_; uint8_t v___x_816_; 
v_key_813_ = lean_ctor_get(v_x_811_, 0);
v_value_814_ = lean_ctor_get(v_x_811_, 1);
v_tail_815_ = lean_ctor_get(v_x_811_, 2);
v___x_816_ = l_Lean_ExprStructEq_beq(v_key_813_, v_a_810_);
if (v___x_816_ == 0)
{
v_x_811_ = v_tail_815_;
goto _start;
}
else
{
lean_object* v___x_818_; 
lean_inc(v_value_814_);
v___x_818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_818_, 0, v_value_814_);
return v___x_818_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_a_819_, lean_object* v_x_820_){
_start:
{
lean_object* v_res_821_; 
v_res_821_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0___redArg(v_a_819_, v_x_820_);
lean_dec(v_x_820_);
lean_dec_ref(v_a_819_);
return v_res_821_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0___redArg(lean_object* v_m_822_, lean_object* v_a_823_){
_start:
{
lean_object* v_buckets_824_; lean_object* v___x_825_; uint64_t v___x_826_; uint64_t v___x_827_; uint64_t v___x_828_; uint64_t v_fold_829_; uint64_t v___x_830_; uint64_t v___x_831_; uint64_t v___x_832_; size_t v___x_833_; size_t v___x_834_; size_t v___x_835_; size_t v___x_836_; size_t v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
v_buckets_824_ = lean_ctor_get(v_m_822_, 1);
v___x_825_ = lean_array_get_size(v_buckets_824_);
v___x_826_ = l_Lean_ExprStructEq_hash(v_a_823_);
v___x_827_ = 32ULL;
v___x_828_ = lean_uint64_shift_right(v___x_826_, v___x_827_);
v_fold_829_ = lean_uint64_xor(v___x_826_, v___x_828_);
v___x_830_ = 16ULL;
v___x_831_ = lean_uint64_shift_right(v_fold_829_, v___x_830_);
v___x_832_ = lean_uint64_xor(v_fold_829_, v___x_831_);
v___x_833_ = lean_uint64_to_usize(v___x_832_);
v___x_834_ = lean_usize_of_nat(v___x_825_);
v___x_835_ = ((size_t)1ULL);
v___x_836_ = lean_usize_sub(v___x_834_, v___x_835_);
v___x_837_ = lean_usize_land(v___x_833_, v___x_836_);
v___x_838_ = lean_array_uget_borrowed(v_buckets_824_, v___x_837_);
v___x_839_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0___redArg(v_a_823_, v___x_838_);
return v___x_839_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0___redArg___boxed(lean_object* v_m_840_, lean_object* v_a_841_){
_start:
{
lean_object* v_res_842_; 
v_res_842_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0___redArg(v_m_840_, v_a_841_);
lean_dec_ref(v_a_841_);
lean_dec_ref(v_m_840_);
return v_res_842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_Summary_find_x3f___redArg(lean_object* v_s_843_, lean_object* v_e_844_){
_start:
{
lean_object* v_entries_845_; lean_object* v___x_846_; 
v_entries_845_ = lean_ctor_get(v_s_843_, 1);
v___x_846_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0___redArg(v_entries_845_, v_e_844_);
return v___x_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_Summary_find_x3f___redArg___boxed(lean_object* v_s_847_, lean_object* v_e_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_Lean_Meta_Grind_Formula_Summary_find_x3f___redArg(v_s_847_, v_e_848_);
lean_dec_ref(v_e_848_);
lean_dec_ref(v_s_847_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_Summary_find_x3f(lean_object* v_00_u03c3_850_, lean_object* v_s_851_, lean_object* v_e_852_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l_Lean_Meta_Grind_Formula_Summary_find_x3f___redArg(v_s_851_, v_e_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_Summary_find_x3f___boxed(lean_object* v_00_u03c3_854_, lean_object* v_s_855_, lean_object* v_e_856_){
_start:
{
lean_object* v_res_857_; 
v_res_857_ = l_Lean_Meta_Grind_Formula_Summary_find_x3f(v_00_u03c3_854_, v_s_855_, v_e_856_);
lean_dec_ref(v_e_856_);
lean_dec_ref(v_s_855_);
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0(lean_object* v_00_u03b2_858_, lean_object* v_m_859_, lean_object* v_a_860_){
_start:
{
lean_object* v___x_861_; 
v___x_861_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0___redArg(v_m_859_, v_a_860_);
return v___x_861_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0___boxed(lean_object* v_00_u03b2_862_, lean_object* v_m_863_, lean_object* v_a_864_){
_start:
{
lean_object* v_res_865_; 
v_res_865_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0(v_00_u03b2_862_, v_m_863_, v_a_864_);
lean_dec_ref(v_a_864_);
lean_dec_ref(v_m_863_);
return v_res_865_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0(lean_object* v_00_u03b2_866_, lean_object* v_a_867_, lean_object* v_x_868_){
_start:
{
lean_object* v___x_869_; 
v___x_869_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0___redArg(v_a_867_, v_x_868_);
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_870_, lean_object* v_a_871_, lean_object* v_x_872_){
_start:
{
lean_object* v_res_873_; 
v_res_873_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_Formula_Summary_find_x3f_spec__0_spec__0(v_00_u03b2_870_, v_a_871_, v_x_872_);
lean_dec(v_x_872_);
lean_dec_ref(v_a_871_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__0(lean_object* v_toPure_874_, lean_object* v_____x_875_){
_start:
{
lean_object* v_fst_876_; lean_object* v_snd_877_; lean_object* v___x_879_; uint8_t v_isShared_880_; uint8_t v_isSharedCheck_885_; 
v_fst_876_ = lean_ctor_get(v_____x_875_, 0);
v_snd_877_ = lean_ctor_get(v_____x_875_, 1);
v_isSharedCheck_885_ = !lean_is_exclusive(v_____x_875_);
if (v_isSharedCheck_885_ == 0)
{
v___x_879_ = v_____x_875_;
v_isShared_880_ = v_isSharedCheck_885_;
goto v_resetjp_878_;
}
else
{
lean_inc(v_snd_877_);
lean_inc(v_fst_876_);
lean_dec(v_____x_875_);
v___x_879_ = lean_box(0);
v_isShared_880_ = v_isSharedCheck_885_;
goto v_resetjp_878_;
}
v_resetjp_878_:
{
lean_object* v___x_882_; 
if (v_isShared_880_ == 0)
{
v___x_882_ = v___x_879_;
goto v_reusejp_881_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v_fst_876_);
lean_ctor_set(v_reuseFailAlloc_884_, 1, v_snd_877_);
v___x_882_ = v_reuseFailAlloc_884_;
goto v_reusejp_881_;
}
v_reusejp_881_:
{
lean_object* v___x_883_; 
v___x_883_ = lean_apply_2(v_toPure_874_, lean_box(0), v___x_882_);
return v___x_883_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__1(lean_object* v_a_886_, lean_object* v_toPure_887_, lean_object* v_s_888_){
_start:
{
lean_object* v___x_889_; lean_object* v___x_890_; 
v___x_889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_889_, 0, v_a_886_);
lean_ctor_set(v___x_889_, 1, v_s_888_);
v___x_890_ = lean_apply_2(v_toPure_887_, lean_box(0), v___x_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__2(lean_object* v_toPure_891_, lean_object* v_ref_892_, lean_object* v_inst_893_, lean_object* v_toBind_894_, lean_object* v_a_895_){
_start:
{
lean_object* v___f_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v___f_896_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__1), 3, 2);
lean_closure_set(v___f_896_, 0, v_a_895_);
lean_closure_set(v___f_896_, 1, v_toPure_891_);
v___x_897_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_897_, 0, lean_box(0));
lean_closure_set(v___x_897_, 1, lean_box(0));
lean_closure_set(v___x_897_, 2, v_ref_892_);
v___x_898_ = lean_apply_2(v_inst_893_, lean_box(0), v___x_897_);
v___x_899_ = lean_apply_4(v_toBind_894_, lean_box(0), lean_box(0), v___x_898_, v___f_896_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__3(lean_object* v_toPure_900_, lean_object* v_inst_901_, lean_object* v_toBind_902_, lean_object* v_x_903_, lean_object* v_ref_904_){
_start:
{
lean_object* v___f_905_; lean_object* v___x_906_; lean_object* v___x_907_; 
lean_inc(v_toBind_902_);
lean_inc(v_ref_904_);
v___f_905_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__2), 5, 4);
lean_closure_set(v___f_905_, 0, v_toPure_900_);
lean_closure_set(v___f_905_, 1, v_ref_904_);
lean_closure_set(v___f_905_, 2, v_inst_901_);
lean_closure_set(v___f_905_, 3, v_toBind_902_);
v___x_906_ = lean_apply_1(v_x_903_, v_ref_904_);
v___x_907_ = lean_apply_4(v_toBind_902_, lean_box(0), lean_box(0), v___x_906_, v___f_905_);
return v___x_907_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__0(void){
_start:
{
lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
v___x_908_ = lean_box(0);
v___x_909_ = lean_unsigned_to_nat(16u);
v___x_910_ = lean_mk_array(v___x_909_, v___x_908_);
return v___x_910_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__1(void){
_start:
{
lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; 
v___x_911_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__0, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__0);
v___x_912_ = lean_unsigned_to_nat(0u);
v___x_913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_913_, 0, v___x_912_);
lean_ctor_set(v___x_913_, 1, v___x_911_);
return v___x_913_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2(void){
_start:
{
lean_object* v___x_914_; lean_object* v___x_915_; 
v___x_914_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__1, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__1);
v___x_915_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_915_, 0, lean_box(0));
lean_closure_set(v___x_915_, 1, lean_box(0));
lean_closure_set(v___x_915_, 2, v___x_914_);
return v___x_915_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg(lean_object* v_inst_916_, lean_object* v_inst_917_, lean_object* v_x_918_){
_start:
{
lean_object* v_toApplicative_919_; lean_object* v_toBind_920_; lean_object* v_toPure_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___f_924_; lean_object* v___f_925_; lean_object* v___x_926_; lean_object* v___x_927_; 
v_toApplicative_919_ = lean_ctor_get(v_inst_916_, 0);
lean_inc_ref(v_toApplicative_919_);
v_toBind_920_ = lean_ctor_get(v_inst_916_, 1);
lean_inc_n(v_toBind_920_, 3);
lean_dec_ref(v_inst_916_);
v_toPure_921_ = lean_ctor_get(v_toApplicative_919_, 1);
lean_inc_n(v_toPure_921_, 2);
lean_dec_ref(v_toApplicative_919_);
v___x_922_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2);
lean_inc(v_inst_917_);
v___x_923_ = lean_apply_2(v_inst_917_, lean_box(0), v___x_922_);
v___f_924_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__0), 2, 1);
lean_closure_set(v___f_924_, 0, v_toPure_921_);
v___f_925_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___lam__3), 5, 4);
lean_closure_set(v___f_925_, 0, v_toPure_921_);
lean_closure_set(v___f_925_, 1, v_inst_917_);
lean_closure_set(v___f_925_, 2, v_toBind_920_);
lean_closure_set(v___f_925_, 3, v_x_918_);
v___x_926_ = lean_apply_4(v_toBind_920_, lean_box(0), lean_box(0), v___x_923_, v___f_925_);
v___x_927_ = lean_apply_4(v_toBind_920_, lean_box(0), lean_box(0), v___x_926_, v___f_924_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold(lean_object* v_m_928_, lean_object* v_00_u03c9_929_, lean_object* v_inst_930_, lean_object* v_inst_931_, lean_object* v_inst_932_, lean_object* v_00_u03c3_933_, lean_object* v_x_934_){
_start:
{
lean_object* v___x_935_; 
v___x_935_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg(v_inst_930_, v_inst_932_, v_x_934_);
return v___x_935_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__0(lean_object* v_x_936_){
_start:
{
lean_object* v___x_937_; 
v___x_937_ = lean_box(0);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__0___boxed(lean_object* v_x_938_){
_start:
{
lean_object* v_res_939_; 
v_res_939_ = l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__0(v_x_938_);
lean_dec_ref(v_x_938_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__1(lean_object* v_x_940_){
_start:
{
lean_object* v___x_941_; 
v___x_941_ = lean_box(0);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__1___boxed(lean_object* v_x_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l_Lean_Meta_Grind_Formula_foldCachedM___redArg___lam__1(v_x_942_);
lean_dec(v_x_942_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg(lean_object* v_inst_946_, lean_object* v_inst_947_, lean_object* v_inst_948_, lean_object* v_atom_949_, lean_object* v_and_950_, lean_object* v_or_951_, lean_object* v_e_952_, lean_object* v_known_x3f_953_, lean_object* v_a_954_){
_start:
{
lean_object* v___f_955_; lean_object* v___f_956_; lean_object* v___f_957_; lean_object* v___f_958_; lean_object* v___f_959_; lean_object* v___f_960_; lean_object* v___f_961_; lean_object* v___f_962_; lean_object* v___f_963_; lean_object* v___x_964_; 
v___f_955_ = lean_ctor_get(v_inst_946_, 0);
lean_inc_ref(v___f_955_);
v___f_956_ = lean_ctor_get(v_inst_946_, 1);
lean_inc(v___f_956_);
lean_dec_ref(v_inst_946_);
v___f_957_ = lean_ctor_get(v___f_955_, 0);
lean_inc_ref(v___f_957_);
v___f_958_ = lean_ctor_get(v___f_955_, 1);
lean_inc(v___f_958_);
v___f_959_ = lean_ctor_get(v___f_955_, 2);
lean_inc(v___f_959_);
v___f_960_ = lean_ctor_get(v___f_955_, 3);
lean_inc(v___f_960_);
v___f_961_ = lean_ctor_get(v___f_955_, 4);
lean_inc(v___f_961_);
lean_dec_ref(v___f_955_);
v___f_962_ = ((lean_object*)(l_Lean_Meta_Grind_Formula_foldCachedM___redArg___closed__0));
v___f_963_ = ((lean_object*)(l_Lean_Meta_Grind_Formula_foldCachedM___redArg___closed__1));
v___x_964_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___flat___redArg(v___f_957_, v___f_958_, v___f_959_, v___f_960_, v___f_961_, v___f_956_, v_inst_947_, v_inst_948_, v_atom_949_, v_and_950_, v_or_951_, v_known_x3f_953_, v___f_962_, v___f_963_, v_e_952_, v_a_954_);
return v___x_964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___redArg___boxed(lean_object* v_inst_965_, lean_object* v_inst_966_, lean_object* v_inst_967_, lean_object* v_atom_968_, lean_object* v_and_969_, lean_object* v_or_970_, lean_object* v_e_971_, lean_object* v_known_x3f_972_, lean_object* v_a_973_){
_start:
{
lean_object* v_res_974_; 
v_res_974_ = l_Lean_Meta_Grind_Formula_foldCachedM___redArg(v_inst_965_, v_inst_966_, v_inst_967_, v_atom_968_, v_and_969_, v_or_970_, v_e_971_, v_known_x3f_972_, v_a_973_);
lean_dec(v_a_973_);
return v_res_974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM(lean_object* v_m_975_, lean_object* v_00_u03c9_976_, lean_object* v_inst_977_, lean_object* v_inst_978_, lean_object* v_inst_979_, lean_object* v_00_u03c3_980_, lean_object* v_inst_981_, lean_object* v_atom_982_, lean_object* v_and_983_, lean_object* v_or_984_, lean_object* v_e_985_, lean_object* v_known_x3f_986_, lean_object* v_a_987_){
_start:
{
lean_object* v___x_988_; 
v___x_988_ = l_Lean_Meta_Grind_Formula_foldCachedM___redArg(v_inst_977_, v_inst_978_, v_inst_979_, v_atom_982_, v_and_983_, v_or_984_, v_e_985_, v_known_x3f_986_, v_a_987_);
return v___x_988_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___boxed(lean_object* v_m_989_, lean_object* v_00_u03c9_990_, lean_object* v_inst_991_, lean_object* v_inst_992_, lean_object* v_inst_993_, lean_object* v_00_u03c3_994_, lean_object* v_inst_995_, lean_object* v_atom_996_, lean_object* v_and_997_, lean_object* v_or_998_, lean_object* v_e_999_, lean_object* v_known_x3f_1000_, lean_object* v_a_1001_){
_start:
{
lean_object* v_res_1002_; 
v_res_1002_ = l_Lean_Meta_Grind_Formula_foldCachedM(v_m_989_, v_00_u03c9_990_, v_inst_991_, v_inst_992_, v_inst_993_, v_00_u03c3_994_, v_inst_995_, v_atom_996_, v_and_997_, v_or_998_, v_e_999_, v_known_x3f_1000_, v_a_1001_);
lean_dec(v_a_1001_);
return v_res_1002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldM___redArg(lean_object* v_inst_1003_, lean_object* v_inst_1004_, lean_object* v_inst_1005_, lean_object* v_atom_1006_, lean_object* v_and_1007_, lean_object* v_or_1008_, lean_object* v_e_1009_){
_start:
{
lean_object* v___f_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
v___f_1010_ = ((lean_object*)(l_Lean_Meta_Grind_Formula_foldCachedM___redArg___closed__0));
lean_inc(v_inst_1005_);
lean_inc_ref(v_inst_1003_);
v___x_1011_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldCachedM___boxed), 13, 12);
lean_closure_set(v___x_1011_, 0, lean_box(0));
lean_closure_set(v___x_1011_, 1, lean_box(0));
lean_closure_set(v___x_1011_, 2, v_inst_1003_);
lean_closure_set(v___x_1011_, 3, v_inst_1004_);
lean_closure_set(v___x_1011_, 4, v_inst_1005_);
lean_closure_set(v___x_1011_, 5, lean_box(0));
lean_closure_set(v___x_1011_, 6, lean_box(0));
lean_closure_set(v___x_1011_, 7, v_atom_1006_);
lean_closure_set(v___x_1011_, 8, v_and_1007_);
lean_closure_set(v___x_1011_, 9, v_or_1008_);
lean_closure_set(v___x_1011_, 10, v_e_1009_);
lean_closure_set(v___x_1011_, 11, v___f_1010_);
v___x_1012_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg(v_inst_1003_, v_inst_1005_, v___x_1011_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldM(lean_object* v_m_1013_, lean_object* v_00_u03c9_1014_, lean_object* v_inst_1015_, lean_object* v_inst_1016_, lean_object* v_inst_1017_, lean_object* v_00_u03c3_1018_, lean_object* v_inst_1019_, lean_object* v_atom_1020_, lean_object* v_and_1021_, lean_object* v_or_1022_, lean_object* v_e_1023_){
_start:
{
lean_object* v___x_1024_; 
v___x_1024_ = l_Lean_Meta_Grind_Formula_foldM___redArg(v_inst_1015_, v_inst_1016_, v_inst_1017_, v_atom_1020_, v_and_1021_, v_or_1022_, v_e_1023_);
return v___x_1024_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__0(lean_object* v_isEmpty_1025_, lean_object* v_empty_1026_, lean_object* v_x_1027_){
_start:
{
lean_object* v___x_1028_; uint8_t v___x_1029_; 
v___x_1028_ = lean_apply_1(v_isEmpty_1025_, v_x_1027_);
v___x_1029_ = lean_unbox(v___x_1028_);
if (v___x_1029_ == 0)
{
lean_object* v___x_1030_; 
lean_dec(v_empty_1026_);
v___x_1030_ = lean_box(0);
return v___x_1030_;
}
else
{
lean_object* v___x_1031_; 
v___x_1031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1031_, 0, v_empty_1026_);
return v___x_1031_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__1(lean_object* v___x_1032_, lean_object* v___x_1033_, lean_object* v___x_1034_, lean_object* v_snd_1035_, lean_object* v_empty_1036_, lean_object* v_c_1037_){
_start:
{
lean_object* v___x_1038_; uint8_t v_supported_1039_; 
v___x_1038_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v___x_1032_, v___x_1033_, v___x_1034_, v_snd_1035_, v_c_1037_);
v_supported_1039_ = lean_ctor_get_uint8(v___x_1038_, 0);
lean_dec(v___x_1038_);
if (v_supported_1039_ == 0)
{
lean_object* v___x_1040_; 
v___x_1040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1040_, 0, v_empty_1036_);
return v___x_1040_;
}
else
{
lean_object* v___x_1041_; 
lean_dec(v_empty_1036_);
v___x_1041_ = lean_box(0);
return v___x_1041_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__1___boxed(lean_object* v___x_1042_, lean_object* v___x_1043_, lean_object* v___x_1044_, lean_object* v_snd_1045_, lean_object* v_empty_1046_, lean_object* v_c_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__1(v___x_1042_, v___x_1043_, v___x_1044_, v_snd_1045_, v_empty_1046_, v_c_1047_);
lean_dec_ref(v_snd_1045_);
lean_dec_ref(v___x_1044_);
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__2(lean_object* v___x_1049_, lean_object* v___x_1050_, lean_object* v___x_1051_, lean_object* v_snd_1052_, lean_object* v_empty_1053_, lean_object* v_c_1054_){
_start:
{
lean_object* v___x_1055_; uint8_t v_conjunct_1056_; uint8_t v___x_1057_; uint8_t v___x_1058_; 
v___x_1055_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v___x_1049_, v___x_1050_, v___x_1051_, v_snd_1052_, v_c_1054_);
v_conjunct_1056_ = lean_ctor_get_uint8(v___x_1055_, 1);
lean_dec(v___x_1055_);
v___x_1057_ = 0;
v___x_1058_ = l_Lean_instBEqLBool_beq(v_conjunct_1056_, v___x_1057_);
if (v___x_1058_ == 0)
{
lean_object* v___x_1059_; 
lean_dec(v_empty_1053_);
v___x_1059_ = lean_box(0);
return v___x_1059_;
}
else
{
lean_object* v___x_1060_; 
v___x_1060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1060_, 0, v_empty_1053_);
return v___x_1060_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__2___boxed(lean_object* v___x_1061_, lean_object* v___x_1062_, lean_object* v___x_1063_, lean_object* v_snd_1064_, lean_object* v_empty_1065_, lean_object* v_c_1066_){
_start:
{
lean_object* v_res_1067_; 
v_res_1067_ = l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__2(v___x_1061_, v___x_1062_, v___x_1063_, v_snd_1064_, v_empty_1065_, v_c_1066_);
lean_dec_ref(v_snd_1064_);
lean_dec_ref(v___x_1063_);
return v_res_1067_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__3(lean_object* v___x_1068_, lean_object* v___x_1069_, lean_object* v___x_1070_, lean_object* v___x_1071_, lean_object* v_e_1072_, lean_object* v_empty_1073_, lean_object* v_toPure_1074_, lean_object* v___x_1075_, lean_object* v_inst_1076_, lean_object* v_inst_1077_, lean_object* v_inst_1078_, lean_object* v_atom_1079_, lean_object* v_and_1080_, lean_object* v_or_1081_, lean_object* v_finishOr_x3f_1082_, lean_object* v_____x_1083_){
_start:
{
lean_object* v_fst_1084_; uint8_t v_supported_1085_; 
v_fst_1084_ = lean_ctor_get(v_____x_1083_, 0);
v_supported_1085_ = lean_ctor_get_uint8(v_fst_1084_, 0);
if (v_supported_1085_ == 0)
{
lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1097_; 
lean_dec_ref(v_finishOr_x3f_1082_);
lean_dec(v_or_1081_);
lean_dec(v_and_1080_);
lean_dec(v_atom_1079_);
lean_dec(v_inst_1078_);
lean_dec_ref(v_inst_1076_);
lean_dec_ref(v___x_1075_);
v_isSharedCheck_1097_ = !lean_is_exclusive(v_____x_1083_);
if (v_isSharedCheck_1097_ == 0)
{
lean_object* v_unused_1098_; lean_object* v_unused_1099_; 
v_unused_1098_ = lean_ctor_get(v_____x_1083_, 1);
lean_dec(v_unused_1098_);
v_unused_1099_ = lean_ctor_get(v_____x_1083_, 0);
lean_dec(v_unused_1099_);
v___x_1087_ = v_____x_1083_;
v_isShared_1088_ = v_isSharedCheck_1097_;
goto v_resetjp_1086_;
}
else
{
lean_dec(v_____x_1083_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1097_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1092_; 
v___x_1089_ = lean_box(0);
v___x_1090_ = lean_mk_array(v___x_1068_, v___x_1089_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 1, v___x_1090_);
lean_ctor_set(v___x_1087_, 0, v___x_1069_);
v___x_1092_ = v___x_1087_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v___x_1069_);
lean_ctor_set(v_reuseFailAlloc_1096_, 1, v___x_1090_);
v___x_1092_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
lean_inc(v_empty_1073_);
v___x_1093_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_1070_, v___x_1071_, v___x_1092_, v_e_1072_, v_empty_1073_);
v___x_1094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1094_, 0, v_empty_1073_);
lean_ctor_set(v___x_1094_, 1, v___x_1093_);
v___x_1095_ = lean_apply_2(v_toPure_1074_, lean_box(0), v___x_1094_);
return v___x_1095_;
}
}
}
else
{
lean_object* v_snd_1100_; lean_object* v_skip_x3f_1101_; lean_object* v_skipConjunct_x3f_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; 
lean_dec(v_toPure_1074_);
lean_dec(v___x_1069_);
lean_dec(v___x_1068_);
v_snd_1100_ = lean_ctor_get(v_____x_1083_, 1);
lean_inc_n(v_snd_1100_, 2);
lean_dec_ref(v_____x_1083_);
lean_inc(v_empty_1073_);
lean_inc_ref(v___x_1075_);
lean_inc_ref(v___x_1071_);
lean_inc_ref(v___x_1070_);
v_skip_x3f_1101_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__1___boxed), 6, 5);
lean_closure_set(v_skip_x3f_1101_, 0, v___x_1070_);
lean_closure_set(v_skip_x3f_1101_, 1, v___x_1071_);
lean_closure_set(v_skip_x3f_1101_, 2, v___x_1075_);
lean_closure_set(v_skip_x3f_1101_, 3, v_snd_1100_);
lean_closure_set(v_skip_x3f_1101_, 4, v_empty_1073_);
v_skipConjunct_x3f_1102_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v_skipConjunct_x3f_1102_, 0, v___x_1070_);
lean_closure_set(v_skipConjunct_x3f_1102_, 1, v___x_1071_);
lean_closure_set(v_skipConjunct_x3f_1102_, 2, v___x_1075_);
lean_closure_set(v_skipConjunct_x3f_1102_, 3, v_snd_1100_);
lean_closure_set(v_skipConjunct_x3f_1102_, 4, v_empty_1073_);
lean_inc(v_inst_1078_);
lean_inc_ref(v_inst_1076_);
v___x_1103_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___boxed), 15, 14);
lean_closure_set(v___x_1103_, 0, lean_box(0));
lean_closure_set(v___x_1103_, 1, lean_box(0));
lean_closure_set(v___x_1103_, 2, v_inst_1076_);
lean_closure_set(v___x_1103_, 3, v_inst_1077_);
lean_closure_set(v___x_1103_, 4, v_inst_1078_);
lean_closure_set(v___x_1103_, 5, lean_box(0));
lean_closure_set(v___x_1103_, 6, lean_box(0));
lean_closure_set(v___x_1103_, 7, v_atom_1079_);
lean_closure_set(v___x_1103_, 8, v_and_1080_);
lean_closure_set(v___x_1103_, 9, v_or_1081_);
lean_closure_set(v___x_1103_, 10, v_skip_x3f_1101_);
lean_closure_set(v___x_1103_, 11, v_skipConjunct_x3f_1102_);
lean_closure_set(v___x_1103_, 12, v_finishOr_x3f_1082_);
lean_closure_set(v___x_1103_, 13, v_e_1072_);
v___x_1104_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg(v_inst_1076_, v_inst_1078_, v___x_1103_);
return v___x_1104_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__4(lean_object* v_a_1105_, lean_object* v_toPure_1106_, lean_object* v_s_1107_){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; 
v___x_1108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1108_, 0, v_a_1105_);
lean_ctor_set(v___x_1108_, 1, v_s_1107_);
v___x_1109_ = lean_apply_2(v_toPure_1106_, lean_box(0), v___x_1108_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__5(lean_object* v_toPure_1110_, lean_object* v_ref_1111_, lean_object* v_inst_1112_, lean_object* v_toBind_1113_, lean_object* v_a_1114_){
_start:
{
lean_object* v___f_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; 
v___f_1115_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__4), 3, 2);
lean_closure_set(v___f_1115_, 0, v_a_1114_);
lean_closure_set(v___f_1115_, 1, v_toPure_1110_);
v___x_1116_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1116_, 0, lean_box(0));
lean_closure_set(v___x_1116_, 1, lean_box(0));
lean_closure_set(v___x_1116_, 2, v_ref_1111_);
v___x_1117_ = lean_apply_2(v_inst_1112_, lean_box(0), v___x_1116_);
v___x_1118_ = lean_apply_4(v_toBind_1113_, lean_box(0), lean_box(0), v___x_1117_, v___f_1115_);
return v___x_1118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__6(lean_object* v_toPure_1119_, lean_object* v_inst_1120_, lean_object* v_toBind_1121_, lean_object* v_toFunctor_1122_, lean_object* v_toSeq_1123_, lean_object* v_toSeqLeft_1124_, lean_object* v_toSeqRight_1125_, lean_object* v_canContribute_1126_, lean_object* v_admitConjunct_1127_, lean_object* v_e_1128_, lean_object* v_ref_1129_){
_start:
{
lean_object* v___f_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; 
lean_inc_n(v_toBind_1121_, 2);
lean_inc(v_inst_1120_);
lean_inc(v_ref_1129_);
lean_inc(v_toPure_1119_);
v___f_1130_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__5), 5, 4);
lean_closure_set(v___f_1130_, 0, v_toPure_1119_);
lean_closure_set(v___f_1130_, 1, v_ref_1129_);
lean_closure_set(v___f_1130_, 2, v_inst_1120_);
lean_closure_set(v___f_1130_, 3, v_toBind_1121_);
v___x_1131_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg(v_toFunctor_1122_, v_toPure_1119_, v_toSeq_1123_, v_toSeqLeft_1124_, v_toSeqRight_1125_, v_toBind_1121_, v_inst_1120_, v_canContribute_1126_, v_admitConjunct_1127_, v_e_1128_, v_ref_1129_);
lean_dec(v_ref_1129_);
v___x_1132_ = lean_apply_4(v_toBind_1121_, lean_box(0), lean_box(0), v___x_1131_, v___f_1130_);
return v___x_1132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___redArg(lean_object* v_inst_1133_, lean_object* v_inst_1134_, lean_object* v_inst_1135_, lean_object* v_canContribute_1136_, lean_object* v_empty_1137_, lean_object* v_isEmpty_1138_, lean_object* v_atom_1139_, lean_object* v_and_1140_, lean_object* v_or_1141_, lean_object* v_e_1142_, lean_object* v_admitConjunct_1143_){
_start:
{
lean_object* v_toApplicative_1144_; lean_object* v_toBind_1145_; lean_object* v_toFunctor_1146_; lean_object* v_toPure_1147_; lean_object* v_toSeq_1148_; lean_object* v_toSeqLeft_1149_; lean_object* v_toSeqRight_1150_; lean_object* v_finishOr_x3f_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___f_1159_; lean_object* v___f_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; 
v_toApplicative_1144_ = lean_ctor_get(v_inst_1133_, 0);
v_toBind_1145_ = lean_ctor_get(v_inst_1133_, 1);
lean_inc_n(v_toBind_1145_, 3);
v_toFunctor_1146_ = lean_ctor_get(v_toApplicative_1144_, 0);
lean_inc_ref(v_toFunctor_1146_);
v_toPure_1147_ = lean_ctor_get(v_toApplicative_1144_, 1);
lean_inc_n(v_toPure_1147_, 2);
v_toSeq_1148_ = lean_ctor_get(v_toApplicative_1144_, 2);
lean_inc(v_toSeq_1148_);
v_toSeqLeft_1149_ = lean_ctor_get(v_toApplicative_1144_, 3);
lean_inc(v_toSeqLeft_1149_);
v_toSeqRight_1150_ = lean_ctor_get(v_toApplicative_1144_, 4);
lean_inc(v_toSeqRight_1150_);
lean_inc(v_empty_1137_);
v_finishOr_x3f_1151_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__0), 3, 2);
lean_closure_set(v_finishOr_x3f_1151_, 0, v_isEmpty_1138_);
lean_closure_set(v_finishOr_x3f_1151_, 1, v_empty_1137_);
v___x_1152_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__0));
v___x_1153_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__1));
v___x_1154_ = ((lean_object*)(l_Lean_Meta_Grind_Formula_instInhabitedAdmission_default));
v___x_1155_ = lean_unsigned_to_nat(0u);
v___x_1156_ = lean_unsigned_to_nat(16u);
v___x_1157_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2);
lean_inc_n(v_inst_1135_, 2);
v___x_1158_ = lean_apply_2(v_inst_1135_, lean_box(0), v___x_1157_);
lean_inc_ref(v_e_1142_);
v___f_1159_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__3), 16, 15);
lean_closure_set(v___f_1159_, 0, v___x_1156_);
lean_closure_set(v___f_1159_, 1, v___x_1155_);
lean_closure_set(v___f_1159_, 2, v___x_1152_);
lean_closure_set(v___f_1159_, 3, v___x_1153_);
lean_closure_set(v___f_1159_, 4, v_e_1142_);
lean_closure_set(v___f_1159_, 5, v_empty_1137_);
lean_closure_set(v___f_1159_, 6, v_toPure_1147_);
lean_closure_set(v___f_1159_, 7, v___x_1154_);
lean_closure_set(v___f_1159_, 8, v_inst_1133_);
lean_closure_set(v___f_1159_, 9, v_inst_1134_);
lean_closure_set(v___f_1159_, 10, v_inst_1135_);
lean_closure_set(v___f_1159_, 11, v_atom_1139_);
lean_closure_set(v___f_1159_, 12, v_and_1140_);
lean_closure_set(v___f_1159_, 13, v_or_1141_);
lean_closure_set(v___f_1159_, 14, v_finishOr_x3f_1151_);
v___f_1160_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___redArg___lam__6), 11, 10);
lean_closure_set(v___f_1160_, 0, v_toPure_1147_);
lean_closure_set(v___f_1160_, 1, v_inst_1135_);
lean_closure_set(v___f_1160_, 2, v_toBind_1145_);
lean_closure_set(v___f_1160_, 3, v_toFunctor_1146_);
lean_closure_set(v___f_1160_, 4, v_toSeq_1148_);
lean_closure_set(v___f_1160_, 5, v_toSeqLeft_1149_);
lean_closure_set(v___f_1160_, 6, v_toSeqRight_1150_);
lean_closure_set(v___f_1160_, 7, v_canContribute_1136_);
lean_closure_set(v___f_1160_, 8, v_admitConjunct_1143_);
lean_closure_set(v___f_1160_, 9, v_e_1142_);
v___x_1161_ = lean_apply_4(v_toBind_1145_, lean_box(0), lean_box(0), v___x_1158_, v___f_1160_);
v___x_1162_ = lean_apply_4(v_toBind_1145_, lean_box(0), lean_box(0), v___x_1161_, v___f_1159_);
return v___x_1162_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM(lean_object* v_m_1163_, lean_object* v_00_u03c9_1164_, lean_object* v_inst_1165_, lean_object* v_inst_1166_, lean_object* v_inst_1167_, lean_object* v_00_u03c3_1168_, lean_object* v_canContribute_1169_, lean_object* v_empty_1170_, lean_object* v_isEmpty_1171_, lean_object* v_atom_1172_, lean_object* v_and_1173_, lean_object* v_or_1174_, lean_object* v_e_1175_, lean_object* v_admitConjunct_1176_){
_start:
{
lean_object* v___x_1177_; 
v___x_1177_ = l_Lean_Meta_Grind_Formula_foldRelevantM___redArg(v_inst_1165_, v_inst_1166_, v_inst_1167_, v_canContribute_1169_, v_empty_1170_, v_isEmpty_1171_, v_atom_1172_, v_and_1173_, v_or_1174_, v_e_1175_, v_admitConjunct_1176_);
return v___x_1177_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__0(lean_object* v_toApplicative_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_){
_start:
{
lean_object* v_toPure_1181_; lean_object* v___x_1182_; 
v_toPure_1181_ = lean_ctor_get(v_toApplicative_1178_, 1);
lean_inc(v_toPure_1181_);
lean_dec_ref(v_toApplicative_1178_);
v___x_1182_ = lean_apply_2(v_toPure_1181_, lean_box(0), v_a_1179_);
return v___x_1182_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__1(lean_object* v___x_1183_, lean_object* v___x_1184_, lean_object* v_e_1185_, lean_object* v_a_1186_, lean_object* v_s_1187_){
_start:
{
lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1188_ = lean_box(0);
v___x_1189_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_1183_, v___x_1184_, v_s_1187_, v_e_1185_, v_a_1186_);
v___x_1190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1190_, 0, v___x_1188_);
lean_ctor_set(v___x_1190_, 1, v___x_1189_);
return v___x_1190_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__2(lean_object* v_toApplicative_1191_, lean_object* v___x_1192_, lean_object* v___x_1193_, lean_object* v_e_1194_, lean_object* v_a_1195_, lean_object* v_inst_1196_, lean_object* v_toBind_1197_, lean_object* v_a_1198_){
_start:
{
lean_object* v___f_1199_; lean_object* v___f_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; 
lean_inc_ref(v_a_1198_);
v___f_1199_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1199_, 0, v_toApplicative_1191_);
lean_closure_set(v___f_1199_, 1, v_a_1198_);
v___f_1200_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__1), 5, 4);
lean_closure_set(v___f_1200_, 0, v___x_1192_);
lean_closure_set(v___f_1200_, 1, v___x_1193_);
lean_closure_set(v___f_1200_, 2, v_e_1194_);
lean_closure_set(v___f_1200_, 3, v_a_1198_);
lean_inc(v_a_1195_);
v___x_1201_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_1201_, 0, lean_box(0));
lean_closure_set(v___x_1201_, 1, lean_box(0));
lean_closure_set(v___x_1201_, 2, lean_box(0));
lean_closure_set(v___x_1201_, 3, v_a_1195_);
lean_closure_set(v___x_1201_, 4, v___f_1200_);
v___x_1202_ = lean_apply_2(v_inst_1196_, lean_box(0), v___x_1201_);
v___x_1203_ = lean_apply_4(v_toBind_1197_, lean_box(0), lean_box(0), v___x_1202_, v___f_1199_);
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__2___boxed(lean_object* v_toApplicative_1204_, lean_object* v___x_1205_, lean_object* v___x_1206_, lean_object* v_e_1207_, lean_object* v_a_1208_, lean_object* v_inst_1209_, lean_object* v_toBind_1210_, lean_object* v_a_1211_){
_start:
{
lean_object* v_res_1212_; 
v_res_1212_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__2(v_toApplicative_1204_, v___x_1205_, v___x_1206_, v_e_1207_, v_a_1208_, v_inst_1209_, v_toBind_1210_, v_a_1211_);
lean_dec(v_a_1208_);
return v_res_1212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__3(lean_object* v_toApplicative_1213_, lean_object* v___x_1214_, lean_object* v___x_1215_, lean_object* v_e_1216_, lean_object* v_a_1217_){
_start:
{
lean_object* v_toPure_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; 
v_toPure_1218_ = lean_ctor_get(v_toApplicative_1213_, 1);
lean_inc(v_toPure_1218_);
lean_dec_ref(v_toApplicative_1213_);
v___x_1219_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_1214_, v___x_1215_, v_a_1217_, v_e_1216_);
v___x_1220_ = lean_apply_2(v_toPure_1218_, lean_box(0), v___x_1219_);
return v___x_1220_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__3___boxed(lean_object* v_toApplicative_1221_, lean_object* v___x_1222_, lean_object* v___x_1223_, lean_object* v_e_1224_, lean_object* v_a_1225_){
_start:
{
lean_object* v_res_1226_; 
v_res_1226_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__3(v_toApplicative_1221_, v___x_1222_, v___x_1223_, v_e_1224_, v_a_1225_);
lean_dec_ref(v_a_1225_);
return v_res_1226_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__4(lean_object* v_h_1227_, lean_object* v_inst_1228_, lean_object* v_____do__lift_1229_){
_start:
{
lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; uint8_t v___x_1233_; uint8_t v___x_1234_; uint8_t v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; 
v___x_1230_ = lean_unsigned_to_nat(1u);
v___x_1231_ = lean_mk_empty_array_with_capacity(v___x_1230_);
v___x_1232_ = lean_array_push(v___x_1231_, v_h_1227_);
v___x_1233_ = 0;
v___x_1234_ = 1;
v___x_1235_ = 1;
v___x_1236_ = lean_box(v___x_1233_);
v___x_1237_ = lean_box(v___x_1234_);
v___x_1238_ = lean_box(v___x_1233_);
v___x_1239_ = lean_box(v___x_1234_);
v___x_1240_ = lean_box(v___x_1235_);
v___x_1241_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLambdaFVars___boxed), 12, 7);
lean_closure_set(v___x_1241_, 0, v___x_1232_);
lean_closure_set(v___x_1241_, 1, v_____do__lift_1229_);
lean_closure_set(v___x_1241_, 2, v___x_1236_);
lean_closure_set(v___x_1241_, 3, v___x_1237_);
lean_closure_set(v___x_1241_, 4, v___x_1238_);
lean_closure_set(v___x_1241_, 5, v___x_1239_);
lean_closure_set(v___x_1241_, 6, v___x_1240_);
v___x_1242_ = lean_apply_2(v_inst_1228_, lean_box(0), v___x_1241_);
return v___x_1242_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__5(lean_object* v_inst_1243_, lean_object* v_proveAtom_1244_, lean_object* v_val_1245_, lean_object* v_e_1246_, lean_object* v_toBind_1247_, lean_object* v_h_1248_){
_start:
{
lean_object* v___f_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; 
lean_inc_ref(v_h_1248_);
v___f_1249_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__4), 3, 2);
lean_closure_set(v___f_1249_, 0, v_h_1248_);
lean_closure_set(v___f_1249_, 1, v_inst_1243_);
v___x_1250_ = lean_apply_3(v_proveAtom_1244_, v_val_1245_, v_e_1246_, v_h_1248_);
v___x_1251_ = lean_apply_4(v_toBind_1247_, lean_box(0), lean_box(0), v___x_1250_, v___f_1249_);
return v___x_1251_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__3(void){
_start:
{
lean_object* v___x_1256_; lean_object* v___x_1257_; 
v___x_1256_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__2));
v___x_1257_ = l_Lean_stringToMessageData(v___x_1256_);
return v___x_1257_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6(lean_object* v_support_1258_, lean_object* v_e_1259_, lean_object* v_inst_1260_, lean_object* v_proveAtom_1261_, lean_object* v_toBind_1262_, lean_object* v_inst_1263_, lean_object* v_inst_1264_, lean_object* v_inst_1265_, lean_object* v_x_1266_, lean_object* v___y_1267_){
_start:
{
lean_object* v___x_1268_; 
lean_inc_ref(v_e_1259_);
v___x_1268_ = lean_apply_1(v_support_1258_, v_e_1259_);
if (lean_obj_tag(v___x_1268_) == 1)
{
lean_object* v_val_1269_; lean_object* v___f_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; 
lean_dec_ref(v_inst_1265_);
v_val_1269_ = lean_ctor_get(v___x_1268_, 0);
lean_inc(v_val_1269_);
lean_dec_ref_known(v___x_1268_, 1);
lean_inc_ref(v_e_1259_);
v___f_1270_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__5), 6, 5);
lean_closure_set(v___f_1270_, 0, v_inst_1260_);
lean_closure_set(v___f_1270_, 1, v_proveAtom_1261_);
lean_closure_set(v___f_1270_, 2, v_val_1269_);
lean_closure_set(v___f_1270_, 3, v_e_1259_);
lean_closure_set(v___f_1270_, 4, v_toBind_1262_);
v___x_1271_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__1));
v___x_1272_ = l_Lean_Meta_withLocalDeclD___redArg(v_inst_1263_, v_inst_1264_, v___x_1271_, v_e_1259_, v___f_1270_);
return v___x_1272_;
}
else
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; 
lean_dec(v___x_1268_);
lean_dec_ref(v_inst_1263_);
lean_dec(v_toBind_1262_);
lean_dec(v_proveAtom_1261_);
lean_dec(v_inst_1260_);
v___x_1273_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__3, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___closed__3);
v___x_1274_ = l_Lean_indentExpr(v_e_1259_);
v___x_1275_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1275_, 0, v___x_1273_);
lean_ctor_set(v___x_1275_, 1, v___x_1274_);
v___x_1276_ = l_Lean_throwError___redArg(v_inst_1264_, v_inst_1265_, v___x_1275_);
return v___x_1276_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___boxed(lean_object* v_support_1277_, lean_object* v_e_1278_, lean_object* v_inst_1279_, lean_object* v_proveAtom_1280_, lean_object* v_toBind_1281_, lean_object* v_inst_1282_, lean_object* v_inst_1283_, lean_object* v_inst_1284_, lean_object* v_x_1285_, lean_object* v___y_1286_){
_start:
{
lean_object* v_res_1287_; 
v_res_1287_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6(v_support_1277_, v_e_1278_, v_inst_1279_, v_proveAtom_1280_, v_toBind_1281_, v_inst_1282_, v_inst_1283_, v_inst_1284_, v_x_1285_, v___y_1286_);
lean_dec(v___y_1286_);
return v_res_1287_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__4(void){
_start:
{
lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1295_ = lean_box(0);
v___x_1296_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__3));
v___x_1297_ = l_Lean_mkConst(v___x_1296_, v___x_1295_);
return v___x_1297_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7(lean_object* v_toApplicative_1298_, lean_object* v_arg_1299_, lean_object* v_arg_1300_, lean_object* v_motive_1301_, lean_object* v_a_1302_){
_start:
{
lean_object* v_toPure_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; 
v_toPure_1303_ = lean_ctor_get(v_toApplicative_1298_, 1);
lean_inc(v_toPure_1303_);
lean_dec_ref(v_toApplicative_1298_);
v___x_1304_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__4, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7___closed__4);
v___x_1305_ = l_Lean_mkApp4(v___x_1304_, v_arg_1299_, v_arg_1300_, v_motive_1301_, v_a_1302_);
v___x_1306_ = lean_apply_2(v_toPure_1303_, lean_box(0), v___x_1305_);
return v___x_1306_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__2(void){
_start:
{
lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1312_ = lean_box(0);
v___x_1313_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__1));
v___x_1314_ = l_Lean_mkConst(v___x_1313_, v___x_1312_);
return v___x_1314_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8(lean_object* v_toApplicative_1315_, lean_object* v_arg_1316_, lean_object* v_arg_1317_, lean_object* v_motive_1318_, lean_object* v_a_1319_){
_start:
{
lean_object* v_toPure_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; 
v_toPure_1320_ = lean_ctor_get(v_toApplicative_1315_, 1);
lean_inc(v_toPure_1320_);
lean_dec_ref(v_toApplicative_1315_);
v___x_1321_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__2, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8___closed__2);
v___x_1322_ = l_Lean_mkApp4(v___x_1321_, v_arg_1316_, v_arg_1317_, v_motive_1318_, v_a_1319_);
v___x_1323_ = lean_apply_2(v_toPure_1320_, lean_box(0), v___x_1322_);
return v___x_1323_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__2(void){
_start:
{
lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; 
v___x_1329_ = lean_box(0);
v___x_1330_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__1));
v___x_1331_ = l_Lean_mkConst(v___x_1330_, v___x_1329_);
return v___x_1331_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9(lean_object* v_toApplicative_1332_, lean_object* v_arg_1333_, lean_object* v_arg_1334_, lean_object* v_motive_1335_, lean_object* v_a_1336_, lean_object* v_a_1337_){
_start:
{
lean_object* v_toPure_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; 
v_toPure_1338_ = lean_ctor_get(v_toApplicative_1332_, 1);
lean_inc(v_toPure_1338_);
lean_dec_ref(v_toApplicative_1332_);
v___x_1339_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__2, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9___closed__2);
v___x_1340_ = l_Lean_mkApp5(v___x_1339_, v_arg_1333_, v_arg_1334_, v_motive_1335_, v_a_1336_, v_a_1337_);
v___x_1341_ = lean_apply_2(v_toPure_1338_, lean_box(0), v___x_1340_);
return v___x_1341_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__10___boxed(lean_object* v_toApplicative_1342_, lean_object* v_arg_1343_, lean_object* v_arg_1344_, lean_object* v_motive_1345_, lean_object* v_inst_1346_, lean_object* v_inst_1347_, lean_object* v_inst_1348_, lean_object* v_inst_1349_, lean_object* v_inst_1350_, lean_object* v_support_1351_, lean_object* v_proveAtom_1352_, lean_object* v_a_1353_, lean_object* v_toBind_1354_, lean_object* v_a_1355_){
_start:
{
lean_object* v_res_1356_; 
v_res_1356_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__10(v_toApplicative_1342_, v_arg_1343_, v_arg_1344_, v_motive_1345_, v_inst_1346_, v_inst_1347_, v_inst_1348_, v_inst_1349_, v_inst_1350_, v_support_1351_, v_proveAtom_1352_, v_a_1353_, v_toBind_1354_, v_a_1355_);
lean_dec(v_a_1353_);
return v_res_1356_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__11(lean_object* v_e_1357_, lean_object* v___f_1358_, lean_object* v_a_1359_, lean_object* v_toBind_1360_, lean_object* v___f_1361_, lean_object* v_support_1362_, lean_object* v_toApplicative_1363_, lean_object* v_motive_1364_, lean_object* v_inst_1365_, lean_object* v_inst_1366_, lean_object* v_inst_1367_, lean_object* v_inst_1368_, lean_object* v_inst_1369_, lean_object* v_proveAtom_1370_, lean_object* v_a_1371_){
_start:
{
if (lean_obj_tag(v_a_1371_) == 0)
{
lean_object* v___x_1372_; uint8_t v___x_1373_; 
v___x_1372_ = l_Lean_Expr_cleanupAnnotations(v_e_1357_);
v___x_1373_ = l_Lean_Expr_isApp(v___x_1372_);
if (v___x_1373_ == 0)
{
lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; 
lean_dec_ref(v___x_1372_);
lean_dec(v_proveAtom_1370_);
lean_dec(v_inst_1369_);
lean_dec_ref(v_inst_1368_);
lean_dec_ref(v_inst_1367_);
lean_dec(v_inst_1366_);
lean_dec_ref(v_inst_1365_);
lean_dec_ref(v_motive_1364_);
lean_dec_ref(v_toApplicative_1363_);
lean_dec_ref(v_support_1362_);
v___x_1374_ = lean_box(0);
lean_inc(v_a_1359_);
v___x_1375_ = lean_apply_2(v___f_1358_, v___x_1374_, v_a_1359_);
v___x_1376_ = lean_apply_4(v_toBind_1360_, lean_box(0), lean_box(0), v___x_1375_, v___f_1361_);
return v___x_1376_;
}
else
{
lean_object* v___x_1377_; uint8_t v___x_1378_; 
v___x_1377_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1372_);
v___x_1378_ = l_Lean_Expr_isApp(v___x_1377_);
if (v___x_1378_ == 0)
{
lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; 
lean_dec_ref(v___x_1377_);
lean_dec_ref(v___x_1372_);
lean_dec(v_proveAtom_1370_);
lean_dec(v_inst_1369_);
lean_dec_ref(v_inst_1368_);
lean_dec_ref(v_inst_1367_);
lean_dec(v_inst_1366_);
lean_dec_ref(v_inst_1365_);
lean_dec_ref(v_motive_1364_);
lean_dec_ref(v_toApplicative_1363_);
lean_dec_ref(v_support_1362_);
v___x_1379_ = lean_box(0);
lean_inc(v_a_1359_);
v___x_1380_ = lean_apply_2(v___f_1358_, v___x_1379_, v_a_1359_);
v___x_1381_ = lean_apply_4(v_toBind_1360_, lean_box(0), lean_box(0), v___x_1380_, v___f_1361_);
return v___x_1381_;
}
else
{
lean_object* v_arg_1382_; lean_object* v_arg_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; uint8_t v___x_1386_; 
v_arg_1382_ = lean_ctor_get(v___x_1372_, 1);
lean_inc_ref(v_arg_1382_);
lean_dec_ref(v___x_1372_);
v_arg_1383_ = lean_ctor_get(v___x_1377_, 1);
lean_inc_ref(v_arg_1383_);
v___x_1384_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1377_);
lean_dec_ref(v___x_1377_);
v___x_1385_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__1));
v___x_1386_ = l_Lean_Expr_isConstOf(v___x_1384_, v___x_1385_);
if (v___x_1386_ == 0)
{
lean_object* v___x_1387_; uint8_t v___x_1388_; 
v___x_1387_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___lam__16___closed__3));
v___x_1388_ = l_Lean_Expr_isConstOf(v___x_1384_, v___x_1387_);
lean_dec_ref(v___x_1384_);
if (v___x_1388_ == 0)
{
lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; 
lean_dec_ref(v_arg_1383_);
lean_dec_ref(v_arg_1382_);
lean_dec(v_proveAtom_1370_);
lean_dec(v_inst_1369_);
lean_dec_ref(v_inst_1368_);
lean_dec_ref(v_inst_1367_);
lean_dec(v_inst_1366_);
lean_dec_ref(v_inst_1365_);
lean_dec_ref(v_motive_1364_);
lean_dec_ref(v_toApplicative_1363_);
lean_dec_ref(v_support_1362_);
v___x_1389_ = lean_box(0);
lean_inc(v_a_1359_);
v___x_1390_ = lean_apply_2(v___f_1358_, v___x_1389_, v_a_1359_);
v___x_1391_ = lean_apply_4(v_toBind_1360_, lean_box(0), lean_box(0), v___x_1390_, v___f_1361_);
return v___x_1391_;
}
else
{
lean_object* v___x_1392_; 
lean_dec(v___f_1358_);
lean_inc_ref(v_support_1362_);
lean_inc_ref(v_arg_1383_);
v___x_1392_ = lean_apply_1(v_support_1362_, v_arg_1383_);
if (lean_obj_tag(v___x_1392_) == 0)
{
lean_object* v___f_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; 
lean_inc_ref(v_motive_1364_);
lean_inc_ref(v_arg_1382_);
v___f_1393_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__7), 5, 4);
lean_closure_set(v___f_1393_, 0, v_toApplicative_1363_);
lean_closure_set(v___f_1393_, 1, v_arg_1383_);
lean_closure_set(v___f_1393_, 2, v_arg_1382_);
lean_closure_set(v___f_1393_, 3, v_motive_1364_);
v___x_1394_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg(v_inst_1365_, v_inst_1366_, v_inst_1367_, v_inst_1368_, v_inst_1369_, v_motive_1364_, v_support_1362_, v_proveAtom_1370_, v_arg_1382_, v_a_1359_);
lean_inc(v_toBind_1360_);
v___x_1395_ = lean_apply_4(v_toBind_1360_, lean_box(0), lean_box(0), v___x_1394_, v___f_1393_);
v___x_1396_ = lean_apply_4(v_toBind_1360_, lean_box(0), lean_box(0), v___x_1395_, v___f_1361_);
return v___x_1396_;
}
else
{
lean_object* v___f_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; 
lean_dec_ref_known(v___x_1392_, 1);
lean_inc_ref(v_motive_1364_);
lean_inc_ref(v_arg_1383_);
v___f_1397_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__8), 5, 4);
lean_closure_set(v___f_1397_, 0, v_toApplicative_1363_);
lean_closure_set(v___f_1397_, 1, v_arg_1383_);
lean_closure_set(v___f_1397_, 2, v_arg_1382_);
lean_closure_set(v___f_1397_, 3, v_motive_1364_);
v___x_1398_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg(v_inst_1365_, v_inst_1366_, v_inst_1367_, v_inst_1368_, v_inst_1369_, v_motive_1364_, v_support_1362_, v_proveAtom_1370_, v_arg_1383_, v_a_1359_);
lean_inc(v_toBind_1360_);
v___x_1399_ = lean_apply_4(v_toBind_1360_, lean_box(0), lean_box(0), v___x_1398_, v___f_1397_);
v___x_1400_ = lean_apply_4(v_toBind_1360_, lean_box(0), lean_box(0), v___x_1399_, v___f_1361_);
return v___x_1400_;
}
}
}
else
{
lean_object* v___f_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; 
lean_dec_ref(v___x_1384_);
lean_dec(v___f_1358_);
lean_inc_n(v_toBind_1360_, 2);
lean_inc(v_a_1359_);
lean_inc(v_proveAtom_1370_);
lean_inc_ref(v_support_1362_);
lean_inc(v_inst_1369_);
lean_inc_ref(v_inst_1368_);
lean_inc_ref(v_inst_1367_);
lean_inc(v_inst_1366_);
lean_inc_ref(v_inst_1365_);
lean_inc_ref(v_motive_1364_);
lean_inc_ref(v_arg_1383_);
v___f_1401_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__10___boxed), 14, 13);
lean_closure_set(v___f_1401_, 0, v_toApplicative_1363_);
lean_closure_set(v___f_1401_, 1, v_arg_1383_);
lean_closure_set(v___f_1401_, 2, v_arg_1382_);
lean_closure_set(v___f_1401_, 3, v_motive_1364_);
lean_closure_set(v___f_1401_, 4, v_inst_1365_);
lean_closure_set(v___f_1401_, 5, v_inst_1366_);
lean_closure_set(v___f_1401_, 6, v_inst_1367_);
lean_closure_set(v___f_1401_, 7, v_inst_1368_);
lean_closure_set(v___f_1401_, 8, v_inst_1369_);
lean_closure_set(v___f_1401_, 9, v_support_1362_);
lean_closure_set(v___f_1401_, 10, v_proveAtom_1370_);
lean_closure_set(v___f_1401_, 11, v_a_1359_);
lean_closure_set(v___f_1401_, 12, v_toBind_1360_);
v___x_1402_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg(v_inst_1365_, v_inst_1366_, v_inst_1367_, v_inst_1368_, v_inst_1369_, v_motive_1364_, v_support_1362_, v_proveAtom_1370_, v_arg_1383_, v_a_1359_);
v___x_1403_ = lean_apply_4(v_toBind_1360_, lean_box(0), lean_box(0), v___x_1402_, v___f_1401_);
v___x_1404_ = lean_apply_4(v_toBind_1360_, lean_box(0), lean_box(0), v___x_1403_, v___f_1361_);
return v___x_1404_;
}
}
}
}
else
{
lean_object* v_val_1405_; lean_object* v_toPure_1406_; lean_object* v___x_1407_; 
lean_dec(v_proveAtom_1370_);
lean_dec(v_inst_1369_);
lean_dec_ref(v_inst_1368_);
lean_dec_ref(v_inst_1367_);
lean_dec(v_inst_1366_);
lean_dec_ref(v_inst_1365_);
lean_dec_ref(v_motive_1364_);
lean_dec_ref(v_support_1362_);
lean_dec(v___f_1361_);
lean_dec(v_toBind_1360_);
lean_dec(v___f_1358_);
v_val_1405_ = lean_ctor_get(v_a_1371_, 0);
lean_inc(v_val_1405_);
lean_dec_ref_known(v_a_1371_, 1);
v_toPure_1406_ = lean_ctor_get(v_toApplicative_1363_, 1);
lean_inc(v_toPure_1406_);
lean_dec_ref(v_toApplicative_1363_);
v___x_1407_ = lean_apply_2(v_toPure_1406_, lean_box(0), v_val_1405_);
return v___x_1407_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__11___boxed(lean_object* v_e_1408_, lean_object* v___f_1409_, lean_object* v_a_1410_, lean_object* v_toBind_1411_, lean_object* v___f_1412_, lean_object* v_support_1413_, lean_object* v_toApplicative_1414_, lean_object* v_motive_1415_, lean_object* v_inst_1416_, lean_object* v_inst_1417_, lean_object* v_inst_1418_, lean_object* v_inst_1419_, lean_object* v_inst_1420_, lean_object* v_proveAtom_1421_, lean_object* v_a_1422_){
_start:
{
lean_object* v_res_1423_; 
v_res_1423_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__11(v_e_1408_, v___f_1409_, v_a_1410_, v_toBind_1411_, v___f_1412_, v_support_1413_, v_toApplicative_1414_, v_motive_1415_, v_inst_1416_, v_inst_1417_, v_inst_1418_, v_inst_1419_, v_inst_1420_, v_proveAtom_1421_, v_a_1422_);
lean_dec(v_a_1410_);
lean_dec_ref(v_e_1408_);
return v_res_1423_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg(lean_object* v_inst_1424_, lean_object* v_inst_1425_, lean_object* v_inst_1426_, lean_object* v_inst_1427_, lean_object* v_inst_1428_, lean_object* v_motive_1429_, lean_object* v_support_1430_, lean_object* v_proveAtom_1431_, lean_object* v_e_1432_, lean_object* v_a_1433_){
_start:
{
lean_object* v_toApplicative_1434_; lean_object* v_toBind_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___f_1438_; lean_object* v___f_1439_; lean_object* v___f_1440_; lean_object* v___f_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; 
v_toApplicative_1434_ = lean_ctor_get(v_inst_1424_, 0);
lean_inc_ref_n(v_toApplicative_1434_, 3);
v_toBind_1435_ = lean_ctor_get(v_inst_1424_, 1);
lean_inc_n(v_toBind_1435_, 5);
v___x_1436_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__0));
v___x_1437_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___flat___redArg___closed__1));
lean_inc_n(v_inst_1425_, 2);
lean_inc_n(v_a_1433_, 3);
lean_inc_ref_n(v_e_1432_, 3);
v___f_1438_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_1438_, 0, v_toApplicative_1434_);
lean_closure_set(v___f_1438_, 1, v___x_1436_);
lean_closure_set(v___f_1438_, 2, v___x_1437_);
lean_closure_set(v___f_1438_, 3, v_e_1432_);
lean_closure_set(v___f_1438_, 4, v_a_1433_);
lean_closure_set(v___f_1438_, 5, v_inst_1425_);
lean_closure_set(v___f_1438_, 6, v_toBind_1435_);
v___f_1439_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__3___boxed), 5, 4);
lean_closure_set(v___f_1439_, 0, v_toApplicative_1434_);
lean_closure_set(v___f_1439_, 1, v___x_1436_);
lean_closure_set(v___f_1439_, 2, v___x_1437_);
lean_closure_set(v___f_1439_, 3, v_e_1432_);
lean_inc_ref(v_inst_1426_);
lean_inc_ref(v_inst_1424_);
lean_inc_ref(v_inst_1427_);
lean_inc(v_proveAtom_1431_);
lean_inc(v_inst_1428_);
lean_inc_ref(v_support_1430_);
v___f_1440_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__6___boxed), 10, 8);
lean_closure_set(v___f_1440_, 0, v_support_1430_);
lean_closure_set(v___f_1440_, 1, v_e_1432_);
lean_closure_set(v___f_1440_, 2, v_inst_1428_);
lean_closure_set(v___f_1440_, 3, v_proveAtom_1431_);
lean_closure_set(v___f_1440_, 4, v_toBind_1435_);
lean_closure_set(v___f_1440_, 5, v_inst_1427_);
lean_closure_set(v___f_1440_, 6, v_inst_1424_);
lean_closure_set(v___f_1440_, 7, v_inst_1426_);
v___f_1441_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__11___boxed), 15, 14);
lean_closure_set(v___f_1441_, 0, v_e_1432_);
lean_closure_set(v___f_1441_, 1, v___f_1440_);
lean_closure_set(v___f_1441_, 2, v_a_1433_);
lean_closure_set(v___f_1441_, 3, v_toBind_1435_);
lean_closure_set(v___f_1441_, 4, v___f_1438_);
lean_closure_set(v___f_1441_, 5, v_support_1430_);
lean_closure_set(v___f_1441_, 6, v_toApplicative_1434_);
lean_closure_set(v___f_1441_, 7, v_motive_1429_);
lean_closure_set(v___f_1441_, 8, v_inst_1424_);
lean_closure_set(v___f_1441_, 9, v_inst_1425_);
lean_closure_set(v___f_1441_, 10, v_inst_1426_);
lean_closure_set(v___f_1441_, 11, v_inst_1427_);
lean_closure_set(v___f_1441_, 12, v_inst_1428_);
lean_closure_set(v___f_1441_, 13, v_proveAtom_1431_);
v___x_1442_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1442_, 0, lean_box(0));
lean_closure_set(v___x_1442_, 1, lean_box(0));
lean_closure_set(v___x_1442_, 2, v_a_1433_);
v___x_1443_ = lean_apply_2(v_inst_1425_, lean_box(0), v___x_1442_);
v___x_1444_ = lean_apply_4(v_toBind_1435_, lean_box(0), lean_box(0), v___x_1443_, v___f_1439_);
v___x_1445_ = lean_apply_4(v_toBind_1435_, lean_box(0), lean_box(0), v___x_1444_, v___f_1441_);
return v___x_1445_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__10(lean_object* v_toApplicative_1446_, lean_object* v_arg_1447_, lean_object* v_arg_1448_, lean_object* v_motive_1449_, lean_object* v_inst_1450_, lean_object* v_inst_1451_, lean_object* v_inst_1452_, lean_object* v_inst_1453_, lean_object* v_inst_1454_, lean_object* v_support_1455_, lean_object* v_proveAtom_1456_, lean_object* v_a_1457_, lean_object* v_toBind_1458_, lean_object* v_a_1459_){
_start:
{
lean_object* v___f_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; 
lean_inc_ref(v_motive_1449_);
lean_inc_ref(v_arg_1448_);
v___f_1460_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___lam__9), 6, 5);
lean_closure_set(v___f_1460_, 0, v_toApplicative_1446_);
lean_closure_set(v___f_1460_, 1, v_arg_1447_);
lean_closure_set(v___f_1460_, 2, v_arg_1448_);
lean_closure_set(v___f_1460_, 3, v_motive_1449_);
lean_closure_set(v___f_1460_, 4, v_a_1459_);
v___x_1461_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg(v_inst_1450_, v_inst_1451_, v_inst_1452_, v_inst_1453_, v_inst_1454_, v_motive_1449_, v_support_1455_, v_proveAtom_1456_, v_arg_1448_, v_a_1457_);
v___x_1462_ = lean_apply_4(v_toBind_1458_, lean_box(0), lean_box(0), v___x_1461_, v___f_1460_);
return v___x_1462_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg___boxed(lean_object* v_inst_1463_, lean_object* v_inst_1464_, lean_object* v_inst_1465_, lean_object* v_inst_1466_, lean_object* v_inst_1467_, lean_object* v_motive_1468_, lean_object* v_support_1469_, lean_object* v_proveAtom_1470_, lean_object* v_e_1471_, lean_object* v_a_1472_){
_start:
{
lean_object* v_res_1473_; 
v_res_1473_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg(v_inst_1463_, v_inst_1464_, v_inst_1465_, v_inst_1466_, v_inst_1467_, v_motive_1468_, v_support_1469_, v_proveAtom_1470_, v_e_1471_, v_a_1472_);
lean_dec(v_a_1472_);
return v_res_1473_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go(lean_object* v_m_1474_, lean_object* v_00_u03c9_1475_, lean_object* v_inst_1476_, lean_object* v_inst_1477_, lean_object* v_inst_1478_, lean_object* v_00_u03b1_1479_, lean_object* v_inst_1480_, lean_object* v_inst_1481_, lean_object* v_inst_1482_, lean_object* v_motive_1483_, lean_object* v_support_1484_, lean_object* v_proveAtom_1485_, lean_object* v_e_1486_, lean_object* v_a_1487_){
_start:
{
lean_object* v___x_1488_; 
v___x_1488_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg(v_inst_1476_, v_inst_1478_, v_inst_1480_, v_inst_1481_, v_inst_1482_, v_motive_1483_, v_support_1484_, v_proveAtom_1485_, v_e_1486_, v_a_1487_);
return v___x_1488_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___boxed(lean_object* v_m_1489_, lean_object* v_00_u03c9_1490_, lean_object* v_inst_1491_, lean_object* v_inst_1492_, lean_object* v_inst_1493_, lean_object* v_00_u03b1_1494_, lean_object* v_inst_1495_, lean_object* v_inst_1496_, lean_object* v_inst_1497_, lean_object* v_motive_1498_, lean_object* v_support_1499_, lean_object* v_proveAtom_1500_, lean_object* v_e_1501_, lean_object* v_a_1502_){
_start:
{
lean_object* v_res_1503_; 
v_res_1503_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go(v_m_1489_, v_00_u03c9_1490_, v_inst_1491_, v_inst_1492_, v_inst_1493_, v_00_u03b1_1494_, v_inst_1495_, v_inst_1496_, v_inst_1497_, v_motive_1498_, v_support_1499_, v_proveAtom_1500_, v_e_1501_, v_a_1502_);
lean_dec(v_a_1502_);
return v_res_1503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__0(lean_object* v_h_1504_, lean_object* v_toPure_1505_, lean_object* v_____do__lift_1506_){
_start:
{
lean_object* v___x_1507_; lean_object* v___x_1508_; 
v___x_1507_ = l_Lean_Expr_app___override(v_____do__lift_1506_, v_h_1504_);
v___x_1508_ = lean_apply_2(v_toPure_1505_, lean_box(0), v___x_1507_);
return v___x_1508_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__1(lean_object* v_a_1509_, lean_object* v_toPure_1510_, lean_object* v_s_1511_){
_start:
{
lean_object* v___x_1512_; lean_object* v___x_1513_; 
v___x_1512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1512_, 0, v_a_1509_);
lean_ctor_set(v___x_1512_, 1, v_s_1511_);
v___x_1513_ = lean_apply_2(v_toPure_1510_, lean_box(0), v___x_1512_);
return v___x_1513_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__2(lean_object* v_toPure_1514_, lean_object* v_ref_1515_, lean_object* v_inst_1516_, lean_object* v_toBind_1517_, lean_object* v_a_1518_){
_start:
{
lean_object* v___f_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; 
v___f_1519_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_prove___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1519_, 0, v_a_1518_);
lean_closure_set(v___f_1519_, 1, v_toPure_1514_);
v___x_1520_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1520_, 0, lean_box(0));
lean_closure_set(v___x_1520_, 1, lean_box(0));
lean_closure_set(v___x_1520_, 2, v_ref_1515_);
v___x_1521_ = lean_apply_2(v_inst_1516_, lean_box(0), v___x_1520_);
v___x_1522_ = lean_apply_4(v_toBind_1517_, lean_box(0), lean_box(0), v___x_1521_, v___f_1519_);
return v___x_1522_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__3(lean_object* v_toPure_1523_, lean_object* v_inst_1524_, lean_object* v_toBind_1525_, lean_object* v_inst_1526_, lean_object* v_inst_1527_, lean_object* v_inst_1528_, lean_object* v_inst_1529_, lean_object* v_motive_1530_, lean_object* v_support_1531_, lean_object* v_proveAtom_1532_, lean_object* v_source_1533_, lean_object* v_ref_1534_){
_start:
{
lean_object* v___f_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; 
lean_inc(v_toBind_1525_);
lean_inc(v_inst_1524_);
lean_inc(v_ref_1534_);
v___f_1535_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_prove___redArg___lam__2), 5, 4);
lean_closure_set(v___f_1535_, 0, v_toPure_1523_);
lean_closure_set(v___f_1535_, 1, v_ref_1534_);
lean_closure_set(v___f_1535_, 2, v_inst_1524_);
lean_closure_set(v___f_1535_, 3, v_toBind_1525_);
v___x_1536_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_prove_go___redArg(v_inst_1526_, v_inst_1524_, v_inst_1527_, v_inst_1528_, v_inst_1529_, v_motive_1530_, v_support_1531_, v_proveAtom_1532_, v_source_1533_, v_ref_1534_);
lean_dec(v_ref_1534_);
v___x_1537_ = lean_apply_4(v_toBind_1525_, lean_box(0), lean_box(0), v___x_1536_, v___f_1535_);
return v___x_1537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg___lam__4(lean_object* v_toPure_1538_, lean_object* v_____x_1539_){
_start:
{
lean_object* v_fst_1540_; lean_object* v___x_1541_; 
v_fst_1540_ = lean_ctor_get(v_____x_1539_, 0);
lean_inc(v_fst_1540_);
lean_dec_ref(v_____x_1539_);
v___x_1541_ = lean_apply_2(v_toPure_1538_, lean_box(0), v_fst_1540_);
return v___x_1541_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove___redArg(lean_object* v_inst_1542_, lean_object* v_inst_1543_, lean_object* v_inst_1544_, lean_object* v_inst_1545_, lean_object* v_inst_1546_, lean_object* v_source_1547_, lean_object* v_motive_1548_, lean_object* v_h_1549_, lean_object* v_support_1550_, lean_object* v_proveAtom_1551_){
_start:
{
lean_object* v_toApplicative_1552_; lean_object* v_toBind_1553_; lean_object* v_toPure_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___f_1557_; lean_object* v___f_1558_; lean_object* v___f_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; 
v_toApplicative_1552_ = lean_ctor_get(v_inst_1542_, 0);
v_toBind_1553_ = lean_ctor_get(v_inst_1542_, 1);
lean_inc_n(v_toBind_1553_, 4);
v_toPure_1554_ = lean_ctor_get(v_toApplicative_1552_, 1);
lean_inc_n(v_toPure_1554_, 3);
v___x_1555_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___redArg___closed__2);
lean_inc(v_inst_1543_);
v___x_1556_ = lean_apply_2(v_inst_1543_, lean_box(0), v___x_1555_);
v___f_1557_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_prove___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1557_, 0, v_h_1549_);
lean_closure_set(v___f_1557_, 1, v_toPure_1554_);
v___f_1558_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_prove___redArg___lam__3), 12, 11);
lean_closure_set(v___f_1558_, 0, v_toPure_1554_);
lean_closure_set(v___f_1558_, 1, v_inst_1543_);
lean_closure_set(v___f_1558_, 2, v_toBind_1553_);
lean_closure_set(v___f_1558_, 3, v_inst_1542_);
lean_closure_set(v___f_1558_, 4, v_inst_1544_);
lean_closure_set(v___f_1558_, 5, v_inst_1545_);
lean_closure_set(v___f_1558_, 6, v_inst_1546_);
lean_closure_set(v___f_1558_, 7, v_motive_1548_);
lean_closure_set(v___f_1558_, 8, v_support_1550_);
lean_closure_set(v___f_1558_, 9, v_proveAtom_1551_);
lean_closure_set(v___f_1558_, 10, v_source_1547_);
v___f_1559_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_prove___redArg___lam__4), 2, 1);
lean_closure_set(v___f_1559_, 0, v_toPure_1554_);
v___x_1560_ = lean_apply_4(v_toBind_1553_, lean_box(0), lean_box(0), v___x_1556_, v___f_1558_);
v___x_1561_ = lean_apply_4(v_toBind_1553_, lean_box(0), lean_box(0), v___x_1560_, v___f_1559_);
v___x_1562_ = lean_apply_4(v_toBind_1553_, lean_box(0), lean_box(0), v___x_1561_, v___f_1557_);
return v___x_1562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_prove(lean_object* v_m_1563_, lean_object* v_00_u03c9_1564_, lean_object* v_inst_1565_, lean_object* v_inst_1566_, lean_object* v_inst_1567_, lean_object* v_00_u03b1_1568_, lean_object* v_inst_1569_, lean_object* v_inst_1570_, lean_object* v_inst_1571_, lean_object* v_source_1572_, lean_object* v_motive_1573_, lean_object* v_h_1574_, lean_object* v_support_1575_, lean_object* v_proveAtom_1576_){
_start:
{
lean_object* v___x_1577_; 
v___x_1577_ = l_Lean_Meta_Grind_Formula_prove___redArg(v_inst_1565_, v_inst_1567_, v_inst_1569_, v_inst_1570_, v_inst_1571_, v_source_1572_, v_motive_1573_, v_h_1574_, v_support_1575_, v_proveAtom_1576_);
return v___x_1577_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_MonadCache(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_LBool(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Formula(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_MonadCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_LBool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Formula(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Util_MonadCache(uint8_t builtin);
lean_object* initialize_Init_Grind_Lemmas(uint8_t builtin);
lean_object* initialize_Lean_Data_LBool(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Formula(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_MonadCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_LBool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Formula(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Formula(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Formula(builtin);
}
#ifdef __cplusplus
}
#endif
