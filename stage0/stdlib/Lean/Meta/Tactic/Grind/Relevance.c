// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Relevance
// Imports: public import Lean.Meta.Tactic.Grind.Types import Init.Grind.Util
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
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Meta_Grind_addNewRawFact___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_CollectFVars_State_ofFVarSet(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_collectFVars(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* lean_find_expr(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
lean_object* l_Lean_Meta_Grind_Solvers_isRelevantAtom(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isProp(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getConfig___redArg(lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__2;
static lean_once_cell_t l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getRelationType_x3f___lam__0(lean_object*);
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "lt"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 181, 171, 119, 158, 138, 221, 239)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__1_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "le"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__3_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(194, 170, 199, 36, 204, 118, 150, 149)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__3_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Ne"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__4_value),LEAN_SCALAR_PTR_LITERAL(161, 247, 70, 70, 118, 145, 235, 92)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__5_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__6_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__7 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__7_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Dvd"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__8 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__8_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "dvd"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__9 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__9_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__8_value),LEAN_SCALAR_PTR_LITERAL(255, 71, 229, 107, 63, 192, 93, 62)}};
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__10_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__9_value),LEAN_SCALAR_PTR_LITERAL(233, 16, 181, 127, 123, 63, 3, 18)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__10 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__10_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "GT"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__11 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__11_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "gt"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__12 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__12_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__11_value),LEAN_SCALAR_PTR_LITERAL(240, 16, 15, 58, 66, 186, 138, 31)}};
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__13_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__12_value),LEAN_SCALAR_PTR_LITERAL(239, 75, 137, 103, 59, 22, 209, 130)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__13 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__13_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "GE"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__14 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__14_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ge"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__15 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__15_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__14_value),LEAN_SCALAR_PTR_LITERAL(74, 169, 4, 72, 62, 21, 91, 24)}};
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__16_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__15_value),LEAN_SCALAR_PTR_LITERAL(71, 88, 92, 156, 129, 215, 23, 77)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__16 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__16_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "LT"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__17 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__17_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__17_value),LEAN_SCALAR_PTR_LITERAL(71, 235, 154, 184, 62, 135, 30, 248)}};
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__18_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(54, 235, 251, 9, 4, 74, 57, 164)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__18 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__18_value;
static const lean_string_object l_Lean_Meta_Grind_getRelationType_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "LE"};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__19 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__19_value;
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__19_value),LEAN_SCALAR_PTR_LITERAL(216, 149, 183, 186, 191, 145, 216, 115)}};
static const lean_ctor_object l_Lean_Meta_Grind_getRelationType_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__20_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(109, 14, 90, 172, 72, 170, 136, 101)}};
static const lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__20 = (const lean_object*)&l_Lean_Meta_Grind_getRelationType_x3f___closed__20_value;
static lean_once_cell_t l_Lean_Meta_Grind_getRelationType_x3f___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_getRelationType_x3f___closed__21;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getRelationType_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getRelationType_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_isRelationOver(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_isRelationOver___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Not"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__0_value),LEAN_SCALAR_PTR_LITERAL(185, 11, 203, 55, 27, 192, 137, 230)}};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__1_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__2_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__3_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "MatchCond"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__5_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__5_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__4_value),LEAN_SCALAR_PTR_LITERAL(109, 233, 187, 249, 156, 65, 204, 232)}};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__5_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "alreadyNorm"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__7_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__7_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__6_value),LEAN_SCALAR_PTR_LITERAL(243, 221, 60, 184, 251, 204, 208, 244)}};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__7 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__7_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Exists"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__8 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__8_value;
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__8_value),LEAN_SCALAR_PTR_LITERAL(65, 29, 48, 135, 199, 176, 149, 70)}};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__9 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__9_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Iff"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__10 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__10_value;
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__10_value),LEAN_SCALAR_PTR_LITERAL(19, 54, 203, 28, 77, 25, 163, 137)}};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__11 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__11_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Or"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__12 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__12_value;
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__12_value),LEAN_SCALAR_PTR_LITERAL(34, 237, 162, 225, 217, 98, 205, 196)}};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__13 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__13_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "And"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__14 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__14_value;
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__14_value),LEAN_SCALAR_PTR_LITERAL(49, 220, 212, 156, 122, 214, 55, 135)}};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__15 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__15_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ite"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__16 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__16_value;
static const lean_ctor_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__16_value),LEAN_SCALAR_PTR_LITERAL(15, 2, 151, 246, 61, 29, 192, 254)}};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__17 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__17_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "True"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__18 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__18_value;
static const lean_string_object l_Lean_Meta_Grind_Relevance_collectAtoms___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "False"};
static const lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___closed__19 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__19_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___closed__1_value;
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_isRelevantAtom(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_isRelevantAtom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getSkippedKeys_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getSkippedKeys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getSkippedKeys(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getSkippedKeys___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_checkFact_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_checkFact_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_checkFact(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_checkFact___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "grind"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "relevance"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__1_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__2_value_aux_0),((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(207, 56, 25, 10, 38, 56, 154, 42)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__2_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__3_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__4_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__5;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "asserting skipped fact"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__6 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__6_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_registerKeys(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_registerKeys___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_checkIrrelevant_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_checkIrrelevant_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_skipFact___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "skipping"};
static const lean_object* l_Lean_Meta_Grind_skipFact___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_skipFact___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_skipFact___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_skipFact___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_skipFact___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_skipFact___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_skipFact(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_skipFact___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_filterFact(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_filterFact___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_registerRelevantFact___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_registerRelevantFact___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_registerRelevantFact(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_registerRelevantFact___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__1_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__1_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__1_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__2_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__1_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__2_value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__2_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__2_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__4_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__2_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__4_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__4_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__5_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__5_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__5_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__4_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__5_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(195, 68, 87, 56, 63, 220, 109, 253)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__7_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__3_value),LEAN_SCALAR_PTR_LITERAL(53, 20, 57, 191, 103, 250, 161, 8)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__7_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__7_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Relevance"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__9_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__7_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(39, 246, 157, 217, 11, 207, 193, 180)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__9_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__9_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__10_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__9_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(154, 116, 121, 69, 251, 111, 119, 240)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__10_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__10_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__11_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__10_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__2_value),LEAN_SCALAR_PTR_LITERAL(59, 126, 233, 74, 24, 69, 53, 212)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__11_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__11_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__11_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(83, 44, 47, 77, 136, 233, 227, 15)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__13_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__3_value),LEAN_SCALAR_PTR_LITERAL(5, 176, 143, 250, 73, 248, 6, 153)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__13_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__13_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__14_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__14_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__14_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__15_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__13_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__14_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(140, 107, 244, 230, 42, 80, 202, 131)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__15_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__15_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__16_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__16_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__16_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__17_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__15_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__16_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(101, 23, 155, 79, 233, 232, 65, 217)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__17_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__17_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__18_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__17_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__2_value),LEAN_SCALAR_PTR_LITERAL(48, 20, 25, 28, 196, 196, 206, 17)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__18_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__18_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__19_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__18_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(60, 238, 37, 64, 112, 119, 115, 245)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__19_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__19_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__20_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__19_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__5_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(249, 12, 14, 38, 41, 76, 250, 50)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__20_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__20_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__21_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__20_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_Grind_Relevance_collectAtoms___closed__3_value),LEAN_SCALAR_PTR_LITERAL(183, 50, 147, 83, 179, 206, 46, 11)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__21_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__21_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__22_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__21_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(125, 118, 163, 218, 206, 174, 139, 33)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__22_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__22_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__24_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__24_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__24_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__26_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__26_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__26_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2____boxed(lean_object*);
static lean_object* _init_l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__2(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_box(0);
v___x_5_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__1));
v___x_6_ = l_Lean_mkConst(v___x_5_, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__3(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = lean_obj_once(&l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__2, &l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__2_once, _init_l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__2);
v___x_8_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_8_, 0, v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getRelationType_x3f___lam__0(lean_object* v_x_9_){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = lean_obj_once(&l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__3, &l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__3_once, _init_l_Lean_Meta_Grind_getRelationType_x3f___lam__0___closed__3);
return v___x_10_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_getRelationType_x3f___closed__21(void){
_start:
{
lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_48_ = lean_box(0);
v___x_49_ = l_Lean_Meta_Grind_getRelationType_x3f___lam__0(v___x_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getRelationType_x3f(lean_object* v_e_50_){
_start:
{
lean_object* v___x_51_; uint8_t v___x_52_; 
v___x_51_ = l_Lean_Expr_cleanupAnnotations(v_e_50_);
v___x_52_ = l_Lean_Expr_isApp(v___x_51_);
if (v___x_52_ == 0)
{
lean_object* v___x_53_; 
lean_dec_ref(v___x_51_);
v___x_53_ = lean_box(0);
return v___x_53_;
}
else
{
lean_object* v___x_54_; uint8_t v___x_55_; 
v___x_54_ = l_Lean_Expr_appFnCleanup___redArg(v___x_51_);
lean_dec_ref(v___x_51_);
v___x_55_ = l_Lean_Expr_isApp(v___x_54_);
if (v___x_55_ == 0)
{
lean_object* v___x_56_; 
lean_dec_ref(v___x_54_);
v___x_56_ = lean_box(0);
return v___x_56_;
}
else
{
lean_object* v___y_58_; lean_object* v_val_59_; lean_object* v___y_63_; lean_object* v___x_65_; lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_65_ = l_Lean_Expr_appFnCleanup___redArg(v___x_54_);
lean_dec_ref(v___x_54_);
v___x_66_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__1));
v___x_67_ = l_Lean_Expr_isConstOf(v___x_65_, v___x_66_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_68_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__3));
v___x_69_ = l_Lean_Expr_isConstOf(v___x_65_, v___x_68_);
if (v___x_69_ == 0)
{
uint8_t v___x_70_; 
v___x_70_ = l_Lean_Expr_isApp(v___x_65_);
if (v___x_70_ == 0)
{
lean_object* v___x_71_; 
lean_dec_ref(v___x_65_);
v___x_71_ = lean_box(0);
return v___x_71_;
}
else
{
lean_object* v_arg_72_; lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; 
v_arg_72_ = lean_ctor_get(v___x_65_, 1);
lean_inc_ref(v_arg_72_);
v___x_73_ = l_Lean_Expr_appFnCleanup___redArg(v___x_65_);
lean_dec_ref(v___x_65_);
v___x_74_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__5));
v___x_75_ = l_Lean_Expr_isConstOf(v___x_73_, v___x_74_);
if (v___x_75_ == 0)
{
lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_76_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__7));
v___x_77_ = l_Lean_Expr_isConstOf(v___x_73_, v___x_76_);
if (v___x_77_ == 0)
{
uint8_t v___x_78_; 
lean_dec_ref(v_arg_72_);
v___x_78_ = l_Lean_Expr_isApp(v___x_73_);
if (v___x_78_ == 0)
{
lean_object* v___x_79_; 
lean_dec_ref(v___x_73_);
v___x_79_ = lean_box(0);
return v___x_79_;
}
else
{
lean_object* v_arg_80_; lean_object* v___x_81_; lean_object* v___x_82_; uint8_t v___x_83_; 
v_arg_80_ = lean_ctor_get(v___x_73_, 1);
lean_inc_ref(v_arg_80_);
v___x_81_ = l_Lean_Expr_appFnCleanup___redArg(v___x_73_);
lean_dec_ref(v___x_73_);
v___x_82_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__10));
v___x_83_ = l_Lean_Expr_isConstOf(v___x_81_, v___x_82_);
if (v___x_83_ == 0)
{
lean_object* v___x_84_; uint8_t v___x_85_; 
v___x_84_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__13));
v___x_85_ = l_Lean_Expr_isConstOf(v___x_81_, v___x_84_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; uint8_t v___x_87_; 
v___x_86_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__16));
v___x_87_ = l_Lean_Expr_isConstOf(v___x_81_, v___x_86_);
if (v___x_87_ == 0)
{
lean_object* v___x_88_; uint8_t v___x_89_; 
v___x_88_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__18));
v___x_89_ = l_Lean_Expr_isConstOf(v___x_81_, v___x_88_);
if (v___x_89_ == 0)
{
lean_object* v___x_90_; uint8_t v___x_91_; 
v___x_90_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__20));
v___x_91_ = l_Lean_Expr_isConstOf(v___x_81_, v___x_90_);
lean_dec_ref(v___x_81_);
if (v___x_91_ == 0)
{
lean_object* v___x_92_; 
lean_dec_ref(v_arg_80_);
v___x_92_ = lean_box(0);
return v___x_92_;
}
else
{
lean_object* v___x_93_; 
lean_inc_ref(v_arg_80_);
v___x_93_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_93_, 0, v_arg_80_);
v___y_58_ = v___x_93_;
v_val_59_ = v_arg_80_;
goto v___jp_57_;
}
}
else
{
lean_object* v___x_94_; 
lean_dec_ref(v___x_81_);
lean_inc_ref(v_arg_80_);
v___x_94_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_94_, 0, v_arg_80_);
v___y_58_ = v___x_94_;
v_val_59_ = v_arg_80_;
goto v___jp_57_;
}
}
else
{
lean_object* v___x_95_; 
lean_dec_ref(v___x_81_);
lean_inc_ref(v_arg_80_);
v___x_95_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_95_, 0, v_arg_80_);
v___y_58_ = v___x_95_;
v_val_59_ = v_arg_80_;
goto v___jp_57_;
}
}
else
{
lean_object* v___x_96_; 
lean_dec_ref(v___x_81_);
lean_inc_ref(v_arg_80_);
v___x_96_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_96_, 0, v_arg_80_);
v___y_58_ = v___x_96_;
v_val_59_ = v_arg_80_;
goto v___jp_57_;
}
}
else
{
lean_object* v___x_97_; 
lean_dec_ref(v___x_81_);
lean_inc_ref(v_arg_80_);
v___x_97_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_97_, 0, v_arg_80_);
v___y_58_ = v___x_97_;
v_val_59_ = v_arg_80_;
goto v___jp_57_;
}
}
}
else
{
lean_object* v___x_98_; 
lean_dec_ref(v___x_73_);
lean_inc_ref(v_arg_72_);
v___x_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_98_, 0, v_arg_72_);
v___y_58_ = v___x_98_;
v_val_59_ = v_arg_72_;
goto v___jp_57_;
}
}
else
{
lean_object* v___x_99_; 
lean_dec_ref(v___x_73_);
lean_inc_ref(v_arg_72_);
v___x_99_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_99_, 0, v_arg_72_);
v___y_58_ = v___x_99_;
v_val_59_ = v_arg_72_;
goto v___jp_57_;
}
}
}
else
{
lean_object* v___x_100_; 
lean_dec_ref(v___x_65_);
v___x_100_ = lean_obj_once(&l_Lean_Meta_Grind_getRelationType_x3f___closed__21, &l_Lean_Meta_Grind_getRelationType_x3f___closed__21_once, _init_l_Lean_Meta_Grind_getRelationType_x3f___closed__21);
v___y_63_ = v___x_100_;
goto v___jp_62_;
}
}
else
{
lean_object* v___x_101_; 
lean_dec_ref(v___x_65_);
v___x_101_ = lean_obj_once(&l_Lean_Meta_Grind_getRelationType_x3f___closed__21, &l_Lean_Meta_Grind_getRelationType_x3f___closed__21_once, _init_l_Lean_Meta_Grind_getRelationType_x3f___closed__21);
v___y_63_ = v___x_101_;
goto v___jp_62_;
}
v___jp_57_:
{
uint8_t v___x_60_; 
v___x_60_ = l_Lean_Expr_hasLooseBVars(v_val_59_);
lean_dec_ref(v_val_59_);
if (v___x_60_ == 0)
{
return v___y_58_;
}
else
{
lean_object* v___x_61_; 
lean_dec(v___y_58_);
v___x_61_ = lean_box(0);
return v___x_61_;
}
}
v___jp_62_:
{
lean_object* v_val_64_; 
v_val_64_ = lean_ctor_get(v___y_63_, 0);
lean_inc(v_val_64_);
lean_inc(v___y_63_);
v___y_58_ = v___y_63_;
v_val_59_ = v_val_64_;
goto v___jp_57_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getRelationType_x3f___boxed(lean_object* v_e_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = l_Lean_Meta_Grind_getRelationType_x3f(v_e_102_);
lean_dec_ref(v_e_102_);
return v_res_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_isRelationOver(lean_object* v_e_104_, lean_object* v_p_105_, lean_object* v_a_106_, lean_object* v_a_107_, lean_object* v_a_108_, lean_object* v_a_109_, lean_object* v_a_110_, lean_object* v_a_111_, lean_object* v_a_112_, lean_object* v_a_113_, lean_object* v_a_114_, lean_object* v_a_115_){
_start:
{
lean_object* v___x_117_; 
v___x_117_ = l_Lean_Meta_Grind_getRelationType_x3f(v_e_104_);
if (lean_obj_tag(v___x_117_) == 1)
{
lean_object* v_val_118_; lean_object* v___x_119_; 
v_val_118_ = lean_ctor_get(v___x_117_, 0);
lean_inc(v_val_118_);
lean_dec_ref_known(v___x_117_, 1);
lean_inc(v_a_115_);
lean_inc_ref(v_a_114_);
lean_inc(v_a_113_);
lean_inc_ref(v_a_112_);
lean_inc(v_a_111_);
lean_inc_ref(v_a_110_);
lean_inc(v_a_109_);
lean_inc_ref(v_a_108_);
lean_inc(v_a_107_);
lean_inc(v_a_106_);
v___x_119_ = lean_apply_12(v_p_105_, v_val_118_, v_a_106_, v_a_107_, v_a_108_, v_a_109_, v_a_110_, v_a_111_, v_a_112_, v_a_113_, v_a_114_, v_a_115_, lean_box(0));
return v___x_119_;
}
else
{
uint8_t v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
lean_dec(v___x_117_);
lean_dec_ref(v_p_105_);
v___x_120_ = 0;
v___x_121_ = lean_box(v___x_120_);
v___x_122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_122_, 0, v___x_121_);
return v___x_122_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_isRelationOver___boxed(lean_object* v_e_123_, lean_object* v_p_124_, lean_object* v_a_125_, lean_object* v_a_126_, lean_object* v_a_127_, lean_object* v_a_128_, lean_object* v_a_129_, lean_object* v_a_130_, lean_object* v_a_131_, lean_object* v_a_132_, lean_object* v_a_133_, lean_object* v_a_134_, lean_object* v_a_135_){
_start:
{
lean_object* v_res_136_; 
v_res_136_ = l_Lean_Meta_Grind_isRelationOver(v_e_123_, v_p_124_, v_a_125_, v_a_126_, v_a_127_, v_a_128_, v_a_129_, v_a_130_, v_a_131_, v_a_132_, v_a_133_, v_a_134_);
lean_dec(v_a_134_);
lean_dec_ref(v_a_133_);
lean_dec(v_a_132_);
lean_dec_ref(v_a_131_);
lean_dec(v_a_130_);
lean_dec_ref(v_a_129_);
lean_dec(v_a_128_);
lean_dec_ref(v_a_127_);
lean_dec(v_a_126_);
lean_dec(v_a_125_);
lean_dec_ref(v_e_123_);
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms(lean_object* v_e_169_, uint8_t v_quant_170_, lean_object* v_atoms_171_){
_start:
{
lean_object* v_p_187_; lean_object* v_q_188_; 
switch(lean_obj_tag(v_e_169_))
{
case 10:
{
lean_object* v_expr_234_; 
v_expr_234_ = lean_ctor_get(v_e_169_, 1);
lean_inc_ref(v_expr_234_);
lean_dec_ref_known(v_e_169_, 2);
v_e_169_ = v_expr_234_;
goto _start;
}
case 7:
{
lean_object* v_binderType_236_; lean_object* v_body_237_; uint8_t v___x_238_; 
v_binderType_236_ = lean_ctor_get(v_e_169_, 1);
v_body_237_ = lean_ctor_get(v_e_169_, 2);
v___x_238_ = l_Lean_Expr_hasLooseBVars(v_body_237_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; 
lean_inc_ref(v_body_237_);
lean_inc_ref(v_binderType_236_);
lean_dec_ref_known(v_e_169_, 3);
v___x_239_ = l_Lean_Meta_Grind_Relevance_collectAtoms(v_binderType_236_, v_quant_170_, v_atoms_171_);
v_e_169_ = v_body_237_;
v_atoms_171_ = v___x_239_;
goto _start;
}
else
{
if (v_quant_170_ == 0)
{
lean_object* v___x_241_; 
v___x_241_ = lean_array_push(v_atoms_171_, v_e_169_);
return v___x_241_;
}
else
{
lean_inc_ref(v_body_237_);
lean_dec_ref_known(v_e_169_, 3);
v_e_169_ = v_body_237_;
goto _start;
}
}
}
case 8:
{
lean_object* v_value_243_; lean_object* v_body_244_; lean_object* v___x_245_; 
v_value_243_ = lean_ctor_get(v_e_169_, 2);
lean_inc_ref(v_value_243_);
v_body_244_ = lean_ctor_get(v_e_169_, 3);
lean_inc_ref(v_body_244_);
lean_dec_ref_known(v_e_169_, 4);
v___x_245_ = l_Lean_Meta_Grind_Relevance_collectAtoms(v_value_243_, v_quant_170_, v_atoms_171_);
v_e_169_ = v_body_244_;
v_atoms_171_ = v___x_245_;
goto _start;
}
case 4:
{
lean_object* v_declName_247_; 
v_declName_247_ = lean_ctor_get(v_e_169_, 0);
if (lean_obj_tag(v_declName_247_) == 1)
{
lean_object* v_pre_248_; 
v_pre_248_ = lean_ctor_get(v_declName_247_, 0);
if (lean_obj_tag(v_pre_248_) == 0)
{
lean_object* v_str_249_; lean_object* v___x_250_; uint8_t v___x_251_; 
v_str_249_ = lean_ctor_get(v_declName_247_, 1);
v___x_250_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__18));
v___x_251_ = lean_string_dec_eq(v_str_249_, v___x_250_);
if (v___x_251_ == 0)
{
lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_252_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__19));
v___x_253_ = lean_string_dec_eq(v_str_249_, v___x_252_);
if (v___x_253_ == 0)
{
goto v___jp_191_;
}
else
{
lean_dec_ref_known(v_e_169_, 2);
return v_atoms_171_;
}
}
else
{
lean_dec_ref_known(v_e_169_, 2);
return v_atoms_171_;
}
}
else
{
goto v___jp_191_;
}
}
else
{
goto v___jp_191_;
}
}
default: 
{
goto v___jp_191_;
}
}
v___jp_172_:
{
lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_173_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__7));
v___x_174_ = lean_unsigned_to_nat(3u);
v___x_175_ = l_Lean_Expr_isAppOfArity(v_e_169_, v___x_173_, v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; 
v___x_176_ = lean_array_push(v_atoms_171_, v_e_169_);
return v___x_176_;
}
else
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; uint8_t v___x_180_; 
v___x_177_ = l_Lean_Expr_appFn_x21(v_e_169_);
v___x_178_ = l_Lean_Expr_appFn_x21(v___x_177_);
v___x_179_ = l_Lean_Expr_appArg_x21(v___x_178_);
lean_dec_ref(v___x_178_);
v___x_180_ = l_Lean_Expr_isProp(v___x_179_);
lean_dec_ref(v___x_179_);
if (v___x_180_ == 0)
{
lean_object* v___x_181_; 
lean_dec_ref(v___x_177_);
v___x_181_ = lean_array_push(v_atoms_171_, v_e_169_);
return v___x_181_;
}
else
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_182_ = l_Lean_Expr_appArg_x21(v_e_169_);
lean_dec_ref(v_e_169_);
v___x_183_ = l_Lean_Expr_appArg_x21(v___x_177_);
lean_dec_ref(v___x_177_);
v___x_184_ = l_Lean_Meta_Grind_Relevance_collectAtoms(v___x_183_, v_quant_170_, v_atoms_171_);
v_e_169_ = v___x_182_;
v_atoms_171_ = v___x_184_;
goto _start;
}
}
}
v___jp_186_:
{
lean_object* v___x_189_; 
v___x_189_ = l_Lean_Meta_Grind_Relevance_collectAtoms(v_p_187_, v_quant_170_, v_atoms_171_);
v_e_169_ = v_q_188_;
v_atoms_171_ = v___x_189_;
goto _start;
}
v___jp_191_:
{
lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_192_ = l_Lean_Expr_cleanupAnnotations(v_e_169_);
v___x_193_ = l_Lean_Expr_isApp(v___x_192_);
if (v___x_193_ == 0)
{
lean_dec_ref(v___x_192_);
goto v___jp_172_;
}
else
{
lean_object* v_arg_194_; lean_object* v___x_195_; lean_object* v___x_196_; uint8_t v___x_197_; 
v_arg_194_ = lean_ctor_get(v___x_192_, 1);
lean_inc_ref(v_arg_194_);
v___x_195_ = l_Lean_Expr_appFnCleanup___redArg(v___x_192_);
lean_dec_ref(v___x_192_);
v___x_196_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__1));
v___x_197_ = l_Lean_Expr_isConstOf(v___x_195_, v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; uint8_t v___x_199_; 
v___x_198_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__5));
v___x_199_ = l_Lean_Expr_isConstOf(v___x_195_, v___x_198_);
if (v___x_199_ == 0)
{
lean_object* v___x_200_; uint8_t v___x_201_; 
v___x_200_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__7));
v___x_201_ = l_Lean_Expr_isConstOf(v___x_195_, v___x_200_);
if (v___x_201_ == 0)
{
uint8_t v___x_202_; 
v___x_202_ = l_Lean_Expr_isApp(v___x_195_);
if (v___x_202_ == 0)
{
lean_dec_ref(v___x_195_);
lean_dec_ref(v_arg_194_);
goto v___jp_172_;
}
else
{
lean_object* v___x_203_; lean_object* v___x_204_; uint8_t v___x_205_; 
v___x_203_ = l_Lean_Expr_appFnCleanup___redArg(v___x_195_);
v___x_204_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__9));
v___x_205_ = l_Lean_Expr_isConstOf(v___x_203_, v___x_204_);
if (v___x_205_ == 0)
{
lean_object* v_arg_206_; lean_object* v___x_207_; uint8_t v___x_208_; 
v_arg_206_ = lean_ctor_get(v___x_195_, 1);
lean_inc_ref(v_arg_206_);
lean_dec_ref(v___x_195_);
v___x_207_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__11));
v___x_208_ = l_Lean_Expr_isConstOf(v___x_203_, v___x_207_);
if (v___x_208_ == 0)
{
lean_object* v___x_209_; uint8_t v___x_210_; 
v___x_209_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__13));
v___x_210_ = l_Lean_Expr_isConstOf(v___x_203_, v___x_209_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; uint8_t v___x_212_; 
v___x_211_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__15));
v___x_212_ = l_Lean_Expr_isConstOf(v___x_203_, v___x_211_);
if (v___x_212_ == 0)
{
uint8_t v___x_213_; 
v___x_213_ = l_Lean_Expr_isApp(v___x_203_);
if (v___x_213_ == 0)
{
lean_dec_ref(v_arg_206_);
lean_dec_ref(v___x_203_);
lean_dec_ref(v_arg_194_);
goto v___jp_172_;
}
else
{
lean_object* v___x_214_; uint8_t v___x_215_; 
v___x_214_ = l_Lean_Expr_appFnCleanup___redArg(v___x_203_);
lean_dec_ref(v___x_203_);
v___x_215_ = l_Lean_Expr_isApp(v___x_214_);
if (v___x_215_ == 0)
{
lean_dec_ref(v___x_214_);
lean_dec_ref(v_arg_206_);
lean_dec_ref(v_arg_194_);
goto v___jp_172_;
}
else
{
lean_object* v___x_216_; uint8_t v___x_217_; 
v___x_216_ = l_Lean_Expr_appFnCleanup___redArg(v___x_214_);
v___x_217_ = l_Lean_Expr_isApp(v___x_216_);
if (v___x_217_ == 0)
{
lean_dec_ref(v___x_216_);
lean_dec_ref(v___x_214_);
lean_dec_ref(v_arg_206_);
lean_dec_ref(v_arg_194_);
goto v___jp_172_;
}
else
{
lean_object* v___x_218_; lean_object* v___x_219_; uint8_t v___x_220_; 
v___x_218_ = l_Lean_Expr_appFnCleanup___redArg(v___x_216_);
v___x_219_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_collectAtoms___closed__17));
v___x_220_ = l_Lean_Expr_isConstOf(v___x_218_, v___x_219_);
lean_dec_ref(v___x_218_);
if (v___x_220_ == 0)
{
lean_dec_ref(v___x_216_);
lean_dec_ref(v___x_214_);
lean_dec_ref(v_arg_206_);
lean_dec_ref(v_arg_194_);
goto v___jp_172_;
}
else
{
lean_object* v_arg_221_; uint8_t v___x_222_; 
v_arg_221_ = lean_ctor_get(v___x_216_, 1);
lean_inc_ref(v_arg_221_);
lean_dec_ref(v___x_216_);
v___x_222_ = l_Lean_Expr_isProp(v_arg_221_);
lean_dec_ref(v_arg_221_);
if (v___x_222_ == 0)
{
lean_object* v___x_223_; 
lean_dec_ref(v___x_214_);
lean_dec_ref(v_arg_206_);
lean_dec_ref(v_arg_194_);
v___x_223_ = lean_array_push(v_atoms_171_, v_e_169_);
return v___x_223_;
}
else
{
lean_object* v_arg_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
lean_dec_ref(v_e_169_);
v_arg_224_ = lean_ctor_get(v___x_214_, 1);
lean_inc_ref(v_arg_224_);
lean_dec_ref(v___x_214_);
v___x_225_ = l_Lean_Meta_Grind_Relevance_collectAtoms(v_arg_224_, v_quant_170_, v_atoms_171_);
v___x_226_ = l_Lean_Meta_Grind_Relevance_collectAtoms(v_arg_206_, v_quant_170_, v___x_225_);
v_e_169_ = v_arg_194_;
v_atoms_171_ = v___x_226_;
goto _start;
}
}
}
}
}
}
else
{
lean_dec_ref(v___x_203_);
lean_dec_ref(v_e_169_);
v_p_187_ = v_arg_206_;
v_q_188_ = v_arg_194_;
goto v___jp_186_;
}
}
else
{
lean_dec_ref(v___x_203_);
lean_dec_ref(v_e_169_);
v_p_187_ = v_arg_206_;
v_q_188_ = v_arg_194_;
goto v___jp_186_;
}
}
else
{
lean_dec_ref(v___x_203_);
lean_dec_ref(v_e_169_);
v_p_187_ = v_arg_206_;
v_q_188_ = v_arg_194_;
goto v___jp_186_;
}
}
else
{
lean_dec_ref(v___x_203_);
lean_dec_ref(v___x_195_);
if (lean_obj_tag(v_arg_194_) == 6)
{
lean_object* v_body_228_; 
lean_dec_ref(v_e_169_);
v_body_228_ = lean_ctor_get(v_arg_194_, 2);
lean_inc_ref(v_body_228_);
lean_dec_ref_known(v_arg_194_, 3);
v_e_169_ = v_body_228_;
goto _start;
}
else
{
lean_object* v___x_230_; 
lean_dec_ref(v_arg_194_);
v___x_230_ = lean_array_push(v_atoms_171_, v_e_169_);
return v___x_230_;
}
}
}
}
else
{
lean_dec_ref(v___x_195_);
lean_dec_ref(v_e_169_);
v_e_169_ = v_arg_194_;
goto _start;
}
}
else
{
lean_dec_ref(v___x_195_);
lean_dec_ref(v_e_169_);
v_e_169_ = v_arg_194_;
goto _start;
}
}
else
{
lean_dec_ref(v___x_195_);
lean_dec_ref(v_e_169_);
v_e_169_ = v_arg_194_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_collectAtoms___boxed(lean_object* v_e_254_, lean_object* v_quant_255_, lean_object* v_atoms_256_){
_start:
{
uint8_t v_quant_boxed_257_; lean_object* v_res_258_; 
v_quant_boxed_257_ = lean_unbox(v_quant_255_);
v_res_258_ = l_Lean_Meta_Grind_Relevance_collectAtoms(v_e_254_, v_quant_boxed_257_, v_atoms_256_);
return v_res_258_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq(lean_object* v_e_262_){
_start:
{
lean_object* v___x_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v___x_263_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__7));
v___x_264_ = lean_unsigned_to_nat(3u);
v___x_265_ = l_Lean_Expr_isAppOfArity(v_e_262_, v___x_263_, v___x_264_);
if (v___x_265_ == 0)
{
return v___x_265_;
}
else
{
lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; uint8_t v___x_270_; 
v___x_266_ = l_Lean_Expr_appFn_x21(v_e_262_);
v___x_267_ = l_Lean_Expr_appFn_x21(v___x_266_);
lean_dec_ref(v___x_266_);
v___x_268_ = l_Lean_Expr_appArg_x21(v___x_267_);
lean_dec_ref(v___x_267_);
v___x_269_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___closed__1));
v___x_270_ = l_Lean_Expr_isConstOf(v___x_268_, v___x_269_);
lean_dec_ref(v___x_268_);
return v___x_270_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq___boxed(lean_object* v_e_271_){
_start:
{
uint8_t v_res_272_; lean_object* v_r_273_; 
v_res_272_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq(v_e_271_);
lean_dec_ref(v_e_271_);
v_r_273_ = lean_box(v_res_272_);
return v_r_273_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg___lam__0(lean_object* v_relevantSymbols_274_, uint8_t v___x_275_, lean_object* v_x_276_){
_start:
{
if (lean_obj_tag(v_x_276_) == 4)
{
lean_object* v_declName_277_; uint8_t v___x_278_; 
v_declName_277_ = lean_ctor_get(v_x_276_, 0);
v___x_278_ = l_Lean_NameSet_contains(v_relevantSymbols_274_, v_declName_277_);
return v___x_278_;
}
else
{
return v___x_275_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg___lam__0___boxed(lean_object* v_relevantSymbols_279_, lean_object* v___x_280_, lean_object* v_x_281_){
_start:
{
uint8_t v___x_1913__boxed_282_; uint8_t v_res_283_; lean_object* v_r_284_; 
v___x_1913__boxed_282_ = lean_unbox(v___x_280_);
v_res_283_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg___lam__0(v_relevantSymbols_279_, v___x_1913__boxed_282_, v_x_281_);
lean_dec_ref(v_x_281_);
lean_dec(v_relevantSymbols_279_);
v_r_284_ = lean_box(v_res_283_);
return v_r_284_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg(lean_object* v_e_285_, lean_object* v_a_286_){
_start:
{
lean_object* v_relevantSymbols_288_; 
v_relevantSymbols_288_ = lean_ctor_get(v_a_286_, 7);
if (lean_obj_tag(v_relevantSymbols_288_) == 0)
{
uint8_t v___x_289_; lean_object* v___x_290_; lean_object* v___f_291_; lean_object* v___x_292_; 
v___x_289_ = 0;
v___x_290_ = lean_box(v___x_289_);
lean_inc_ref(v_relevantSymbols_288_);
v___f_291_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_291_, 0, v_relevantSymbols_288_);
lean_closure_set(v___f_291_, 1, v___x_290_);
v___x_292_ = lean_find_expr(v___f_291_, v_e_285_);
lean_dec_ref(v___f_291_);
if (lean_obj_tag(v___x_292_) == 0)
{
lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_293_ = lean_box(v___x_289_);
v___x_294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_294_, 0, v___x_293_);
return v___x_294_;
}
else
{
lean_object* v___x_296_; uint8_t v_isShared_297_; uint8_t v_isSharedCheck_303_; 
v_isSharedCheck_303_ = !lean_is_exclusive(v___x_292_);
if (v_isSharedCheck_303_ == 0)
{
lean_object* v_unused_304_; 
v_unused_304_ = lean_ctor_get(v___x_292_, 0);
lean_dec(v_unused_304_);
v___x_296_ = v___x_292_;
v_isShared_297_ = v_isSharedCheck_303_;
goto v_resetjp_295_;
}
else
{
lean_dec(v___x_292_);
v___x_296_ = lean_box(0);
v_isShared_297_ = v_isSharedCheck_303_;
goto v_resetjp_295_;
}
v_resetjp_295_:
{
uint8_t v___x_298_; lean_object* v___x_299_; lean_object* v___x_301_; 
v___x_298_ = 1;
v___x_299_ = lean_box(v___x_298_);
if (v_isShared_297_ == 0)
{
lean_ctor_set_tag(v___x_296_, 0);
lean_ctor_set(v___x_296_, 0, v___x_299_);
v___x_301_ = v___x_296_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v___x_299_);
v___x_301_ = v_reuseFailAlloc_302_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
return v___x_301_;
}
}
}
}
else
{
uint8_t v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_305_ = 0;
v___x_306_ = lean_box(v___x_305_);
v___x_307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_307_, 0, v___x_306_);
return v___x_307_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg___boxed(lean_object* v_e_308_, lean_object* v_a_309_, lean_object* v_a_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg(v_e_308_, v_a_309_);
lean_dec_ref(v_a_309_);
lean_dec_ref(v_e_308_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol(lean_object* v_e_312_, lean_object* v_a_313_, lean_object* v_a_314_, lean_object* v_a_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_, lean_object* v_a_319_, lean_object* v_a_320_, lean_object* v_a_321_, lean_object* v_a_322_){
_start:
{
lean_object* v___x_324_; 
v___x_324_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg(v_e_312_, v_a_315_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___boxed(lean_object* v_e_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_, lean_object* v_a_330_, lean_object* v_a_331_, lean_object* v_a_332_, lean_object* v_a_333_, lean_object* v_a_334_, lean_object* v_a_335_, lean_object* v_a_336_){
_start:
{
lean_object* v_res_337_; 
v_res_337_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol(v_e_325_, v_a_326_, v_a_327_, v_a_328_, v_a_329_, v_a_330_, v_a_331_, v_a_332_, v_a_333_, v_a_334_, v_a_335_);
lean_dec(v_a_335_);
lean_dec_ref(v_a_334_);
lean_dec(v_a_333_);
lean_dec_ref(v_a_332_);
lean_dec(v_a_331_);
lean_dec_ref(v_a_330_);
lean_dec(v_a_329_);
lean_dec_ref(v_a_328_);
lean_dec(v_a_327_);
lean_dec(v_a_326_);
lean_dec_ref(v_e_325_);
return v_res_337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_isRelevantAtom(lean_object* v_e_338_, lean_object* v_a_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_, lean_object* v_a_344_, lean_object* v_a_345_, lean_object* v_a_346_, lean_object* v_a_347_, lean_object* v_a_348_){
_start:
{
uint8_t v___x_350_; uint8_t v___x_351_; 
v___x_350_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_isBoolEq(v_e_338_);
v___x_351_ = 1;
if (v___x_350_ == 0)
{
lean_object* v___x_352_; 
lean_inc_ref(v_e_338_);
v___x_352_ = l_Lean_Meta_Grind_Solvers_isRelevantAtom(v_e_338_, v_a_339_, v_a_340_, v_a_341_, v_a_342_, v_a_343_, v_a_344_, v_a_345_, v_a_346_, v_a_347_, v_a_348_);
if (lean_obj_tag(v___x_352_) == 0)
{
lean_object* v_a_353_; lean_object* v___x_355_; uint8_t v_isShared_356_; uint8_t v_isSharedCheck_363_; 
v_a_353_ = lean_ctor_get(v___x_352_, 0);
v_isSharedCheck_363_ = !lean_is_exclusive(v___x_352_);
if (v_isSharedCheck_363_ == 0)
{
v___x_355_ = v___x_352_;
v_isShared_356_ = v_isSharedCheck_363_;
goto v_resetjp_354_;
}
else
{
lean_inc(v_a_353_);
lean_dec(v___x_352_);
v___x_355_ = lean_box(0);
v_isShared_356_ = v_isSharedCheck_363_;
goto v_resetjp_354_;
}
v_resetjp_354_:
{
uint8_t v___x_357_; 
v___x_357_ = lean_unbox(v_a_353_);
lean_dec(v_a_353_);
if (v___x_357_ == 0)
{
lean_object* v___x_358_; 
lean_del_object(v___x_355_);
v___x_358_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_containsRelevantSymbol___redArg(v_e_338_, v_a_341_);
lean_dec_ref(v_e_338_);
return v___x_358_;
}
else
{
lean_object* v___x_359_; lean_object* v___x_361_; 
lean_dec_ref(v_e_338_);
v___x_359_ = lean_box(v___x_351_);
if (v_isShared_356_ == 0)
{
lean_ctor_set(v___x_355_, 0, v___x_359_);
v___x_361_ = v___x_355_;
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
lean_dec_ref(v_e_338_);
return v___x_352_;
}
}
else
{
lean_object* v___x_364_; lean_object* v___x_365_; 
lean_dec_ref(v_e_338_);
v___x_364_ = lean_box(v___x_351_);
v___x_365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_365_, 0, v___x_364_);
return v___x_365_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_isRelevantAtom___boxed(lean_object* v_e_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_, lean_object* v_a_373_, lean_object* v_a_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_){
_start:
{
lean_object* v_res_378_; 
v_res_378_ = l_Lean_Meta_Grind_Relevance_isRelevantAtom(v_e_366_, v_a_367_, v_a_368_, v_a_369_, v_a_370_, v_a_371_, v_a_372_, v_a_373_, v_a_374_, v_a_375_, v_a_376_);
lean_dec(v_a_376_);
lean_dec_ref(v_a_375_);
lean_dec(v_a_374_);
lean_dec_ref(v_a_373_);
lean_dec(v_a_372_);
lean_dec_ref(v_a_371_);
lean_dec(v_a_370_);
lean_dec_ref(v_a_369_);
lean_dec(v_a_368_);
lean_dec(v_a_367_);
return v_res_378_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides(lean_object* v_e_381_){
_start:
{
lean_object* v___x_384_; uint8_t v___x_385_; 
v___x_384_ = l_Lean_Expr_cleanupAnnotations(v_e_381_);
v___x_385_ = l_Lean_Expr_isApp(v___x_384_);
if (v___x_385_ == 0)
{
lean_dec_ref(v___x_384_);
goto v___jp_382_;
}
else
{
lean_object* v___x_386_; uint8_t v___x_387_; 
v___x_386_ = l_Lean_Expr_appFnCleanup___redArg(v___x_384_);
v___x_387_ = l_Lean_Expr_isApp(v___x_386_);
if (v___x_387_ == 0)
{
lean_dec_ref(v___x_386_);
lean_dec_ref(v___x_384_);
goto v___jp_382_;
}
else
{
lean_object* v___x_388_; uint8_t v___x_389_; 
v___x_388_ = l_Lean_Expr_appFnCleanup___redArg(v___x_386_);
v___x_389_ = l_Lean_Expr_isApp(v___x_388_);
if (v___x_389_ == 0)
{
lean_dec_ref(v___x_388_);
lean_dec_ref(v___x_386_);
lean_dec_ref(v___x_384_);
goto v___jp_382_;
}
else
{
lean_object* v___x_390_; lean_object* v___x_391_; uint8_t v___x_392_; 
v___x_390_ = l_Lean_Expr_appFnCleanup___redArg(v___x_388_);
lean_dec_ref(v___x_388_);
v___x_391_ = ((lean_object*)(l_Lean_Meta_Grind_getRelationType_x3f___closed__7));
v___x_392_ = l_Lean_Expr_isConstOf(v___x_390_, v___x_391_);
lean_dec_ref(v___x_390_);
if (v___x_392_ == 0)
{
lean_dec_ref(v___x_386_);
lean_dec_ref(v___x_384_);
goto v___jp_382_;
}
else
{
lean_object* v_arg_393_; lean_object* v_arg_394_; lean_object* v___y_396_; uint8_t v___x_404_; 
v_arg_393_ = lean_ctor_get(v___x_384_, 1);
lean_inc_ref(v_arg_393_);
lean_dec_ref(v___x_384_);
v_arg_394_ = lean_ctor_get(v___x_386_, 1);
lean_inc_ref(v_arg_394_);
lean_dec_ref(v___x_386_);
v___x_404_ = l_Lean_Expr_isFVar(v_arg_394_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; 
lean_dec_ref(v_arg_394_);
v___x_405_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0));
v___y_396_ = v___x_405_;
goto v___jp_395_;
}
else
{
lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; 
v___x_406_ = lean_unsigned_to_nat(1u);
v___x_407_ = lean_mk_empty_array_with_capacity(v___x_406_);
v___x_408_ = lean_array_push(v___x_407_, v_arg_394_);
v___y_396_ = v___x_408_;
goto v___jp_395_;
}
v___jp_395_:
{
uint8_t v___x_397_; 
v___x_397_ = l_Lean_Expr_isFVar(v_arg_393_);
if (v___x_397_ == 0)
{
lean_object* v___x_398_; lean_object* v___x_399_; 
lean_dec_ref(v_arg_393_);
v___x_398_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0));
v___x_399_ = l_Array_append___redArg(v___y_396_, v___x_398_);
return v___x_399_;
}
else
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_400_ = lean_unsigned_to_nat(1u);
v___x_401_ = lean_mk_empty_array_with_capacity(v___x_400_);
v___x_402_ = lean_array_push(v___x_401_, v_arg_393_);
v___x_403_ = l_Array_append___redArg(v___y_396_, v___x_402_);
lean_dec_ref(v___x_402_);
return v___x_403_;
}
}
}
}
}
}
v___jp_382_:
{
lean_object* v___x_383_; 
v___x_383_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0));
return v___x_383_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___boxed(lean_object* v_e_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides(v_e_409_);
lean_dec_ref(v_e_409_);
return v_res_410_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getSkippedKeys_spec__0(lean_object* v_as_411_, size_t v_i_412_, size_t v_stop_413_, lean_object* v_b_414_){
_start:
{
uint8_t v___x_415_; 
v___x_415_ = lean_usize_dec_eq(v_i_412_, v_stop_413_);
if (v___x_415_ == 0)
{
lean_object* v___y_417_; lean_object* v___x_421_; uint8_t v___x_422_; 
v___x_421_ = lean_array_uget_borrowed(v_as_411_, v_i_412_);
v___x_422_ = l_Lean_Expr_hasLooseBVars(v___x_421_);
if (v___x_422_ == 0)
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
lean_inc(v___x_421_);
v___x_423_ = lean_array_push(v_b_414_, v___x_421_);
v___x_424_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides(v___x_421_);
v___x_425_ = l_Array_append___redArg(v___x_423_, v___x_424_);
lean_dec_ref(v___x_424_);
v___y_417_ = v___x_425_;
goto v___jp_416_;
}
else
{
v___y_417_ = v_b_414_;
goto v___jp_416_;
}
v___jp_416_:
{
size_t v___x_418_; size_t v___x_419_; 
v___x_418_ = ((size_t)1ULL);
v___x_419_ = lean_usize_add(v_i_412_, v___x_418_);
v_i_412_ = v___x_419_;
v_b_414_ = v___y_417_;
goto _start;
}
}
else
{
return v_b_414_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getSkippedKeys_spec__0___boxed(lean_object* v_as_426_, lean_object* v_i_427_, lean_object* v_stop_428_, lean_object* v_b_429_){
_start:
{
size_t v_i_boxed_430_; size_t v_stop_boxed_431_; lean_object* v_res_432_; 
v_i_boxed_430_ = lean_unbox_usize(v_i_427_);
lean_dec(v_i_427_);
v_stop_boxed_431_ = lean_unbox_usize(v_stop_428_);
lean_dec(v_stop_428_);
v_res_432_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getSkippedKeys_spec__0(v_as_426_, v_i_boxed_430_, v_stop_boxed_431_, v_b_429_);
lean_dec_ref(v_as_426_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getSkippedKeys(lean_object* v_atoms_433_){
_start:
{
lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; uint8_t v___x_437_; 
v___x_434_ = lean_unsigned_to_nat(0u);
v___x_435_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0));
v___x_436_ = lean_array_get_size(v_atoms_433_);
v___x_437_ = lean_nat_dec_lt(v___x_434_, v___x_436_);
if (v___x_437_ == 0)
{
return v___x_435_;
}
else
{
size_t v___x_438_; size_t v___x_439_; lean_object* v___x_440_; 
v___x_438_ = ((size_t)0ULL);
v___x_439_ = lean_usize_of_nat(v___x_436_);
v___x_440_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getSkippedKeys_spec__0(v_atoms_433_, v___x_438_, v___x_439_, v___x_435_);
return v___x_440_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getSkippedKeys___boxed(lean_object* v_atoms_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lean_Meta_Grind_Relevance_getSkippedKeys(v_atoms_441_);
lean_dec_ref(v_atoms_441_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1(lean_object* v_as_443_, size_t v_i_444_, size_t v_stop_445_, lean_object* v_b_446_){
_start:
{
uint8_t v___x_447_; 
v___x_447_ = lean_usize_dec_eq(v_i_444_, v_stop_445_);
if (v___x_447_ == 0)
{
lean_object* v___y_449_; lean_object* v___x_453_; uint8_t v___x_454_; 
v___x_453_ = lean_array_uget_borrowed(v_as_443_, v_i_444_);
v___x_454_ = l_Lean_Expr_hasLooseBVars(v___x_453_);
if (v___x_454_ == 0)
{
lean_object* v___x_455_; 
lean_inc(v___x_453_);
v___x_455_ = lean_array_push(v_b_446_, v___x_453_);
v___y_449_ = v___x_455_;
goto v___jp_448_;
}
else
{
v___y_449_ = v_b_446_;
goto v___jp_448_;
}
v___jp_448_:
{
size_t v___x_450_; size_t v___x_451_; 
v___x_450_ = ((size_t)1ULL);
v___x_451_ = lean_usize_add(v_i_444_, v___x_450_);
v_i_444_ = v___x_451_;
v_b_446_ = v___y_449_;
goto _start;
}
}
else
{
return v_b_446_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1___boxed(lean_object* v_as_456_, lean_object* v_i_457_, lean_object* v_stop_458_, lean_object* v_b_459_){
_start:
{
size_t v_i_boxed_460_; size_t v_stop_boxed_461_; lean_object* v_res_462_; 
v_i_boxed_460_ = lean_unbox_usize(v_i_457_);
lean_dec(v_i_457_);
v_stop_boxed_461_ = lean_unbox_usize(v_stop_458_);
lean_dec(v_stop_458_);
v_res_462_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1(v_as_456_, v_i_boxed_460_, v_stop_boxed_461_, v_b_459_);
lean_dec_ref(v_as_456_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2(lean_object* v_as_463_, size_t v_i_464_, size_t v_stop_465_, lean_object* v_b_466_){
_start:
{
uint8_t v___x_467_; 
v___x_467_ = lean_usize_dec_eq(v_i_464_, v_stop_465_);
if (v___x_467_ == 0)
{
lean_object* v___x_468_; lean_object* v___x_469_; size_t v___x_470_; size_t v___x_471_; 
v___x_468_ = lean_array_uget_borrowed(v_as_463_, v_i_464_);
lean_inc(v___x_468_);
v___x_469_ = l_Lean_collectFVars(v_b_466_, v___x_468_);
v___x_470_ = ((size_t)1ULL);
v___x_471_ = lean_usize_add(v_i_464_, v___x_470_);
v_i_464_ = v___x_471_;
v_b_466_ = v___x_469_;
goto _start;
}
else
{
return v_b_466_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2___boxed(lean_object* v_as_473_, lean_object* v_i_474_, lean_object* v_stop_475_, lean_object* v_b_476_){
_start:
{
size_t v_i_boxed_477_; size_t v_stop_boxed_478_; lean_object* v_res_479_; 
v_i_boxed_477_ = lean_unbox_usize(v_i_474_);
lean_dec(v_i_474_);
v_stop_boxed_478_ = lean_unbox_usize(v_stop_475_);
lean_dec(v_stop_475_);
v_res_479_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2(v_as_473_, v_i_boxed_477_, v_stop_boxed_478_, v_b_476_);
lean_dec_ref(v_as_473_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0(lean_object* v_as_480_, size_t v_i_481_, size_t v_stop_482_, lean_object* v_b_483_){
_start:
{
uint8_t v___x_484_; 
v___x_484_ = lean_usize_dec_eq(v_i_481_, v_stop_482_);
if (v___x_484_ == 0)
{
lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; size_t v___x_488_; size_t v___x_489_; 
v___x_485_ = lean_array_uget_borrowed(v_as_480_, v_i_481_);
lean_inc(v___x_485_);
v___x_486_ = l_Lean_mkFVar(v___x_485_);
v___x_487_ = lean_array_push(v_b_483_, v___x_486_);
v___x_488_ = ((size_t)1ULL);
v___x_489_ = lean_usize_add(v_i_481_, v___x_488_);
v_i_481_ = v___x_489_;
v_b_483_ = v___x_487_;
goto _start;
}
else
{
return v_b_483_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0___boxed(lean_object* v_as_491_, lean_object* v_i_492_, lean_object* v_stop_493_, lean_object* v_b_494_){
_start:
{
size_t v_i_boxed_495_; size_t v_stop_boxed_496_; lean_object* v_res_497_; 
v_i_boxed_495_ = lean_unbox_usize(v_i_492_);
lean_dec(v_i_492_);
v_stop_boxed_496_ = lean_unbox_usize(v_stop_493_);
lean_dec(v_stop_493_);
v_res_497_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0(v_as_491_, v_i_boxed_495_, v_stop_boxed_496_, v_b_494_);
lean_dec_ref(v_as_491_);
return v_res_497_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1(void){
_start:
{
lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; 
v___x_500_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__0));
v___x_501_ = lean_box(1);
v___x_502_ = l_Lean_CollectFVars_State_ofFVarSet(v___x_501_, v___x_500_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold(lean_object* v_atoms_503_){
_start:
{
lean_object* v___x_504_; lean_object* v___y_506_; lean_object* v___y_507_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___y_518_; uint8_t v___x_523_; 
v___x_504_ = lean_unsigned_to_nat(0u);
v___x_514_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__0));
v___x_515_ = lean_obj_once(&l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1, &l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1_once, _init_l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1);
v___x_516_ = lean_array_get_size(v_atoms_503_);
v___x_523_ = lean_nat_dec_lt(v___x_504_, v___x_516_);
if (v___x_523_ == 0)
{
v___y_518_ = v___x_515_;
goto v___jp_517_;
}
else
{
size_t v___x_524_; size_t v___x_525_; lean_object* v___x_526_; 
v___x_524_ = ((size_t)0ULL);
v___x_525_ = lean_usize_of_nat(v___x_516_);
v___x_526_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2(v_atoms_503_, v___x_524_, v___x_525_, v___x_515_);
v___y_518_ = v___x_526_;
goto v___jp_517_;
}
v___jp_505_:
{
lean_object* v_fvarIds_508_; lean_object* v___x_509_; uint8_t v___x_510_; 
v_fvarIds_508_ = lean_ctor_get(v___y_506_, 2);
lean_inc_ref(v_fvarIds_508_);
lean_dec_ref(v___y_506_);
v___x_509_ = lean_array_get_size(v_fvarIds_508_);
v___x_510_ = lean_nat_dec_lt(v___x_504_, v___x_509_);
if (v___x_510_ == 0)
{
lean_dec_ref(v_fvarIds_508_);
return v___y_507_;
}
else
{
size_t v___x_511_; size_t v___x_512_; lean_object* v___x_513_; 
v___x_511_ = ((size_t)0ULL);
v___x_512_ = lean_usize_of_nat(v___x_509_);
v___x_513_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0(v_fvarIds_508_, v___x_511_, v___x_512_, v___y_507_);
lean_dec_ref(v_fvarIds_508_);
return v___x_513_;
}
}
v___jp_517_:
{
uint8_t v___x_519_; 
v___x_519_ = lean_nat_dec_lt(v___x_504_, v___x_516_);
if (v___x_519_ == 0)
{
v___y_506_ = v___y_518_;
v___y_507_ = v___x_514_;
goto v___jp_505_;
}
else
{
size_t v___x_520_; size_t v___x_521_; lean_object* v___x_522_; 
v___x_520_ = ((size_t)0ULL);
v___x_521_ = lean_usize_of_nat(v___x_516_);
v___x_522_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1(v_atoms_503_, v___x_520_, v___x_521_, v___x_514_);
v___y_506_ = v___y_518_;
v___y_507_ = v___x_522_;
goto v___jp_505_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___boxed(lean_object* v_atoms_527_){
_start:
{
lean_object* v_res_528_; 
v_res_528_ = l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold(v_atoms_527_);
lean_dec_ref(v_atoms_527_);
return v_res_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys(lean_object* v_atoms_529_){
_start:
{
lean_object* v___x_530_; lean_object* v___x_531_; uint8_t v___x_532_; 
v___x_530_ = lean_unsigned_to_nat(0u);
v___x_531_ = lean_array_get_size(v_atoms_529_);
v___x_532_ = lean_nat_dec_lt(v___x_530_, v___x_531_);
if (v___x_532_ == 0)
{
lean_object* v___x_533_; 
v___x_533_ = l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold(v_atoms_529_);
return v___x_533_;
}
else
{
lean_object* v___x_534_; lean_object* v___x_535_; size_t v___x_536_; size_t v___x_537_; lean_object* v___x_538_; lean_object* v_fvarIds_539_; lean_object* v___x_540_; lean_object* v___x_541_; uint8_t v___x_542_; 
v___x_534_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__0));
v___x_535_ = lean_obj_once(&l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1, &l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1_once, _init_l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1);
v___x_536_ = ((size_t)0ULL);
v___x_537_ = lean_usize_of_nat(v___x_531_);
v___x_538_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2(v_atoms_529_, v___x_536_, v___x_537_, v___x_535_);
v_fvarIds_539_ = lean_ctor_get(v___x_538_, 2);
lean_inc_ref(v_fvarIds_539_);
lean_dec_ref(v___x_538_);
v___x_540_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1(v_atoms_529_, v___x_536_, v___x_537_, v___x_534_);
v___x_541_ = lean_array_get_size(v_fvarIds_539_);
v___x_542_ = lean_nat_dec_lt(v___x_530_, v___x_541_);
if (v___x_542_ == 0)
{
lean_dec_ref(v_fvarIds_539_);
return v___x_540_;
}
else
{
size_t v___x_543_; lean_object* v___x_544_; 
v___x_543_ = lean_usize_of_nat(v___x_541_);
v___x_544_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0(v_fvarIds_539_, v___x_536_, v___x_543_, v___x_540_);
lean_dec_ref(v_fvarIds_539_);
return v___x_544_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_getRelevantKeys___boxed(lean_object* v_atoms_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l_Lean_Meta_Grind_Relevance_getRelevantKeys(v_atoms_545_);
lean_dec_ref(v_atoms_545_);
return v_res_546_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg___usize(lean_object* v_keys_547_, size_t v_i_548_, lean_object* v_k_549_){
_start:
{
size_t v___x_550_; uint8_t v___x_551_; 
v___x_550_ = lean_array_size(v_keys_547_);
v___x_551_ = lean_usize_dec_lt(v_i_548_, v___x_550_);
if (v___x_551_ == 0)
{
return v___x_551_;
}
else
{
lean_object* v_k_x27_552_; uint8_t v___x_553_; 
v_k_x27_552_ = lean_array_uget_borrowed(v_keys_547_, v_i_548_);
v___x_553_ = lean_expr_eqv(v_k_549_, v_k_x27_552_);
if (v___x_553_ == 0)
{
size_t v___x_554_; size_t v___x_555_; 
v___x_554_ = ((size_t)1ULL);
v___x_555_ = lean_usize_add(v_i_548_, v___x_554_);
v_i_548_ = v___x_555_;
goto _start;
}
else
{
return v___x_551_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg(lean_object* v_keys_557_, lean_object* v_i_558_, lean_object* v_k_559_){
_start:
{
uint8_t v___x_560_; 
v___x_560_ = lean_is_scalar(v_i_558_);
if (v___x_560_ == 0)
{
lean_object* v___x_561_; uint8_t v___x_562_; 
v___x_561_ = lean_array_get_size(v_keys_557_);
v___x_562_ = lean_nat_dec_lt(v_i_558_, v___x_561_);
if (v___x_562_ == 0)
{
lean_dec(v_i_558_);
return v___x_562_;
}
else
{
lean_object* v_k_x27_563_; uint8_t v___x_564_; 
v_k_x27_563_ = lean_array_fget_borrowed(v_keys_557_, v_i_558_);
v___x_564_ = lean_expr_eqv(v_k_559_, v_k_x27_563_);
if (v___x_564_ == 0)
{
lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_565_ = lean_unsigned_to_nat(1u);
v___x_566_ = lean_nat_add(v_i_558_, v___x_565_);
lean_dec(v_i_558_);
v_i_558_ = v___x_566_;
goto _start;
}
else
{
lean_dec(v_i_558_);
return v___x_562_;
}
}
}
else
{
size_t v___x_568_; uint8_t v___x_569_; 
v___x_568_ = lean_usize_of_nat(v_i_558_);
lean_dec(v_i_558_);
v___x_569_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg___usize(v_keys_557_, v___x_568_, v_k_559_);
return v___x_569_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg___usize___boxed(lean_object* v_keys_570_, lean_object* v_i_571_, lean_object* v_k_572_){
_start:
{
size_t v_i_boxed_573_; uint8_t v_res_574_; lean_object* v_r_575_; 
v_i_boxed_573_ = lean_unbox_usize(v_i_571_);
lean_dec(v_i_571_);
v_res_574_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg___usize(v_keys_570_, v_i_boxed_573_, v_k_572_);
lean_dec_ref(v_k_572_);
lean_dec_ref(v_keys_570_);
v_r_575_ = lean_box(v_res_574_);
return v_r_575_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg___boxed(lean_object* v_keys_576_, lean_object* v_i_577_, lean_object* v_k_578_){
_start:
{
uint8_t v_res_579_; lean_object* v_r_580_; 
v_res_579_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg(v_keys_576_, v_i_577_, v_k_578_);
lean_dec_ref(v_k_578_);
lean_dec_ref(v_keys_576_);
v_r_580_ = lean_box(v_res_579_);
return v_r_580_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1___redArg(lean_object* v_x_581_, size_t v_x_582_, lean_object* v_x_583_){
_start:
{
if (lean_obj_tag(v_x_581_) == 0)
{
lean_object* v_es_584_; lean_object* v___x_585_; size_t v___x_586_; size_t v___x_587_; lean_object* v_j_588_; lean_object* v___x_589_; 
v_es_584_ = lean_ctor_get(v_x_581_, 0);
v___x_585_ = lean_box(2);
v___x_586_ = ((size_t)31ULL);
v___x_587_ = lean_usize_land(v_x_582_, v___x_586_);
v_j_588_ = lean_usize_to_nat(v___x_587_);
v___x_589_ = lean_array_get_borrowed(v___x_585_, v_es_584_, v_j_588_);
lean_dec(v_j_588_);
switch(lean_obj_tag(v___x_589_))
{
case 0:
{
lean_object* v_key_590_; uint8_t v___x_591_; 
v_key_590_ = lean_ctor_get(v___x_589_, 0);
v___x_591_ = lean_expr_eqv(v_x_583_, v_key_590_);
return v___x_591_;
}
case 1:
{
lean_object* v_node_592_; size_t v___x_593_; size_t v___x_594_; 
v_node_592_ = lean_ctor_get(v___x_589_, 0);
v___x_593_ = ((size_t)5ULL);
v___x_594_ = lean_usize_shift_right(v_x_582_, v___x_593_);
v_x_581_ = v_node_592_;
v_x_582_ = v___x_594_;
goto _start;
}
default: 
{
uint8_t v___x_596_; 
v___x_596_ = 0;
return v___x_596_;
}
}
}
else
{
lean_object* v_ks_597_; lean_object* v___x_598_; uint8_t v___x_599_; 
v_ks_597_ = lean_ctor_get(v_x_581_, 0);
v___x_598_ = lean_unsigned_to_nat(0u);
v___x_599_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg(v_ks_597_, v___x_598_, v_x_583_);
return v___x_599_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1___redArg___boxed(lean_object* v_x_600_, lean_object* v_x_601_, lean_object* v_x_602_){
_start:
{
size_t v_x_11931__boxed_603_; uint8_t v_res_604_; lean_object* v_r_605_; 
v_x_11931__boxed_603_ = lean_unbox_usize(v_x_601_);
lean_dec(v_x_601_);
v_res_604_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1___redArg(v_x_600_, v_x_11931__boxed_603_, v_x_602_);
lean_dec_ref(v_x_602_);
lean_dec_ref(v_x_600_);
v_r_605_ = lean_box(v_res_604_);
return v_r_605_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___redArg(lean_object* v_x_606_, lean_object* v_x_607_){
_start:
{
uint64_t v___x_608_; size_t v___x_609_; uint8_t v___x_610_; 
v___x_608_ = l_Lean_Expr_hash(v_x_607_);
v___x_609_ = lean_uint64_to_usize(v___x_608_);
v___x_610_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1___redArg(v_x_606_, v___x_609_, v_x_607_);
return v___x_610_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___redArg___boxed(lean_object* v_x_611_, lean_object* v_x_612_){
_start:
{
uint8_t v_res_613_; lean_object* v_r_614_; 
v_res_613_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___redArg(v_x_611_, v_x_612_);
lean_dec_ref(v_x_612_);
lean_dec_ref(v_x_611_);
v_r_614_ = lean_box(v_res_613_);
return v_r_614_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_checkFact_spec__2(lean_object* v___x_615_, lean_object* v_as_616_, size_t v_i_617_, size_t v_stop_618_){
_start:
{
uint8_t v___x_619_; 
v___x_619_ = lean_usize_dec_eq(v_i_617_, v_stop_618_);
if (v___x_619_ == 0)
{
lean_object* v___x_620_; uint8_t v___x_621_; 
v___x_620_ = lean_array_uget_borrowed(v_as_616_, v_i_617_);
v___x_621_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___redArg(v___x_615_, v___x_620_);
if (v___x_621_ == 0)
{
size_t v___x_622_; size_t v___x_623_; 
v___x_622_ = ((size_t)1ULL);
v___x_623_ = lean_usize_add(v_i_617_, v___x_622_);
v_i_617_ = v___x_623_;
goto _start;
}
else
{
return v___x_621_;
}
}
else
{
uint8_t v___x_625_; 
v___x_625_ = 0;
return v___x_625_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_checkFact_spec__2___boxed(lean_object* v___x_626_, lean_object* v_as_627_, lean_object* v_i_628_, lean_object* v_stop_629_){
_start:
{
size_t v_i_boxed_630_; size_t v_stop_boxed_631_; uint8_t v_res_632_; lean_object* v_r_633_; 
v_i_boxed_630_ = lean_unbox_usize(v_i_628_);
lean_dec(v_i_628_);
v_stop_boxed_631_ = lean_unbox_usize(v_stop_629_);
lean_dec(v_stop_629_);
v_res_632_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_checkFact_spec__2(v___x_626_, v_as_627_, v_i_boxed_630_, v_stop_boxed_631_);
lean_dec_ref(v_as_627_);
lean_dec_ref(v___x_626_);
v_r_633_ = lean_box(v_res_632_);
return v_r_633_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0(lean_object* v___x_637_, lean_object* v_as_638_, size_t v_sz_639_, size_t v_i_640_, lean_object* v_b_641_, lean_object* v___y_642_, lean_object* v___y_643_, lean_object* v___y_644_, lean_object* v___y_645_, lean_object* v___y_646_, lean_object* v___y_647_, lean_object* v___y_648_, lean_object* v___y_649_, lean_object* v___y_650_, lean_object* v___y_651_){
_start:
{
uint8_t v___x_653_; 
v___x_653_ = lean_usize_dec_lt(v_i_640_, v_sz_639_);
if (v___x_653_ == 0)
{
lean_object* v___x_654_; 
lean_dec_ref(v___x_637_);
v___x_654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_654_, 0, v_b_641_);
return v___x_654_;
}
else
{
lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v_a_657_; lean_object* v___x_658_; 
lean_dec_ref(v_b_641_);
v___x_655_ = lean_box(0);
v___x_656_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0___closed__0));
v_a_657_ = lean_array_uget_borrowed(v_as_638_, v_i_640_);
lean_inc(v_a_657_);
v___x_658_ = l_Lean_Meta_Grind_Relevance_isRelevantAtom(v_a_657_, v___y_642_, v___y_643_, v___y_644_, v___y_645_, v___y_646_, v___y_647_, v___y_648_, v___y_649_, v___y_650_, v___y_651_);
if (lean_obj_tag(v___x_658_) == 0)
{
lean_object* v_a_659_; lean_object* v___x_661_; uint8_t v_isShared_662_; uint8_t v_isSharedCheck_674_; 
v_a_659_ = lean_ctor_get(v___x_658_, 0);
v_isSharedCheck_674_ = !lean_is_exclusive(v___x_658_);
if (v_isSharedCheck_674_ == 0)
{
v___x_661_ = v___x_658_;
v_isShared_662_ = v_isSharedCheck_674_;
goto v_resetjp_660_;
}
else
{
lean_inc(v_a_659_);
lean_dec(v___x_658_);
v___x_661_ = lean_box(0);
v_isShared_662_ = v_isSharedCheck_674_;
goto v_resetjp_660_;
}
v_resetjp_660_:
{
uint8_t v___x_663_; 
v___x_663_ = lean_unbox(v_a_659_);
lean_dec(v_a_659_);
if (v___x_663_ == 0)
{
size_t v___x_664_; size_t v___x_665_; 
lean_del_object(v___x_661_);
v___x_664_ = ((size_t)1ULL);
v___x_665_ = lean_usize_add(v_i_640_, v___x_664_);
v_i_640_ = v___x_665_;
v_b_641_ = v___x_656_;
goto _start;
}
else
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_672_; 
v___x_667_ = lean_box(v___x_653_);
v___x_668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_668_, 0, v___x_667_);
lean_ctor_set(v___x_668_, 1, v___x_637_);
v___x_669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_669_, 0, v___x_668_);
v___x_670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_670_, 0, v___x_669_);
lean_ctor_set(v___x_670_, 1, v___x_655_);
if (v_isShared_662_ == 0)
{
lean_ctor_set(v___x_661_, 0, v___x_670_);
v___x_672_ = v___x_661_;
goto v_reusejp_671_;
}
else
{
lean_object* v_reuseFailAlloc_673_; 
v_reuseFailAlloc_673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_673_, 0, v___x_670_);
v___x_672_ = v_reuseFailAlloc_673_;
goto v_reusejp_671_;
}
v_reusejp_671_:
{
return v___x_672_;
}
}
}
}
else
{
lean_object* v_a_675_; lean_object* v___x_677_; uint8_t v_isShared_678_; uint8_t v_isSharedCheck_682_; 
lean_dec_ref(v___x_637_);
v_a_675_ = lean_ctor_get(v___x_658_, 0);
v_isSharedCheck_682_ = !lean_is_exclusive(v___x_658_);
if (v_isSharedCheck_682_ == 0)
{
v___x_677_ = v___x_658_;
v_isShared_678_ = v_isSharedCheck_682_;
goto v_resetjp_676_;
}
else
{
lean_inc(v_a_675_);
lean_dec(v___x_658_);
v___x_677_ = lean_box(0);
v_isShared_678_ = v_isSharedCheck_682_;
goto v_resetjp_676_;
}
v_resetjp_676_:
{
lean_object* v___x_680_; 
if (v_isShared_678_ == 0)
{
v___x_680_ = v___x_677_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v_a_675_);
v___x_680_ = v_reuseFailAlloc_681_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
return v___x_680_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0___boxed(lean_object* v___x_683_, lean_object* v_as_684_, lean_object* v_sz_685_, lean_object* v_i_686_, lean_object* v_b_687_, lean_object* v___y_688_, lean_object* v___y_689_, lean_object* v___y_690_, lean_object* v___y_691_, lean_object* v___y_692_, lean_object* v___y_693_, lean_object* v___y_694_, lean_object* v___y_695_, lean_object* v___y_696_, lean_object* v___y_697_, lean_object* v___y_698_){
_start:
{
size_t v_sz_boxed_699_; size_t v_i_boxed_700_; lean_object* v_res_701_; 
v_sz_boxed_699_ = lean_unbox_usize(v_sz_685_);
lean_dec(v_sz_685_);
v_i_boxed_700_ = lean_unbox_usize(v_i_686_);
lean_dec(v_i_686_);
v_res_701_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0(v___x_683_, v_as_684_, v_sz_boxed_699_, v_i_boxed_700_, v_b_687_, v___y_688_, v___y_689_, v___y_690_, v___y_691_, v___y_692_, v___y_693_, v___y_694_, v___y_695_, v___y_696_, v___y_697_);
lean_dec(v___y_697_);
lean_dec_ref(v___y_696_);
lean_dec(v___y_695_);
lean_dec_ref(v___y_694_);
lean_dec(v___y_693_);
lean_dec_ref(v___y_692_);
lean_dec(v___y_691_);
lean_dec_ref(v___y_690_);
lean_dec(v___y_689_);
lean_dec(v___y_688_);
lean_dec_ref(v_as_684_);
return v_res_701_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_checkFact(lean_object* v_prop_702_, lean_object* v_a_703_, lean_object* v_a_704_, lean_object* v_a_705_, lean_object* v_a_706_, lean_object* v_a_707_, lean_object* v_a_708_, lean_object* v_a_709_, lean_object* v_a_710_, lean_object* v_a_711_, lean_object* v_a_712_){
_start:
{
lean_object* v___y_715_; uint8_t v___y_716_; lean_object* v___x_751_; 
v___x_751_ = l_Lean_Meta_Grind_getConfig___redArg(v_a_705_);
if (lean_obj_tag(v___x_751_) == 0)
{
lean_object* v_a_752_; lean_object* v___x_754_; uint8_t v_isShared_755_; uint8_t v_isSharedCheck_813_; 
v_a_752_ = lean_ctor_get(v___x_751_, 0);
v_isSharedCheck_813_ = !lean_is_exclusive(v___x_751_);
if (v_isSharedCheck_813_ == 0)
{
v___x_754_ = v___x_751_;
v_isShared_755_ = v_isSharedCheck_813_;
goto v_resetjp_753_;
}
else
{
lean_inc(v_a_752_);
lean_dec(v___x_751_);
v___x_754_ = lean_box(0);
v_isShared_755_ = v_isSharedCheck_813_;
goto v_resetjp_753_;
}
v_resetjp_753_:
{
lean_object* v_ematch_756_; lean_object* v_genLocal_757_; lean_object* v___x_758_; uint8_t v___y_760_; uint8_t v___x_811_; 
v_ematch_756_ = lean_ctor_get(v_a_752_, 2);
lean_inc(v_ematch_756_);
v_genLocal_757_ = lean_ctor_get(v_a_752_, 4);
lean_inc(v_genLocal_757_);
lean_dec(v_a_752_);
v___x_758_ = lean_unsigned_to_nat(0u);
v___x_811_ = lean_nat_dec_lt(v___x_758_, v_ematch_756_);
lean_dec(v_ematch_756_);
if (v___x_811_ == 0)
{
lean_dec(v_genLocal_757_);
v___y_760_ = v___x_811_;
goto v___jp_759_;
}
else
{
uint8_t v___x_812_; 
v___x_812_ = lean_nat_dec_lt(v___x_758_, v_genLocal_757_);
lean_dec(v_genLocal_757_);
v___y_760_ = v___x_812_;
goto v___jp_759_;
}
v___jp_759_:
{
lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; uint8_t v___x_764_; uint8_t v___x_765_; 
v___x_761_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0));
v___x_762_ = l_Lean_Meta_Grind_Relevance_collectAtoms(v_prop_702_, v___y_760_, v___x_761_);
v___x_763_ = lean_array_get_size(v___x_762_);
v___x_764_ = lean_nat_dec_eq(v___x_763_, v___x_758_);
v___x_765_ = 1;
if (v___x_764_ == 0)
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; uint8_t v___x_769_; 
v___x_766_ = lean_st_ref_get(v_a_703_);
v___x_767_ = l_Lean_Meta_Grind_Relevance_getSkippedKeys(v___x_762_);
v___x_768_ = lean_array_get_size(v___x_767_);
v___x_769_ = lean_nat_dec_lt(v___x_758_, v___x_768_);
if (v___x_769_ == 0)
{
if (v___x_769_ == 0)
{
lean_dec_ref(v___x_767_);
lean_dec(v___x_766_);
lean_del_object(v___x_754_);
v___y_715_ = v___x_762_;
v___y_716_ = v___x_769_;
goto v___jp_714_;
}
else
{
lean_object* v_toGoalState_770_; lean_object* v_relevance_771_; 
v_toGoalState_770_ = lean_ctor_get(v___x_766_, 0);
lean_inc_ref(v_toGoalState_770_);
lean_dec(v___x_766_);
v_relevance_771_ = lean_ctor_get(v_toGoalState_770_, 20);
lean_inc_ref(v_relevance_771_);
lean_dec_ref(v_toGoalState_770_);
if (v___x_769_ == 0)
{
lean_dec_ref(v_relevance_771_);
lean_dec_ref(v___x_767_);
lean_del_object(v___x_754_);
v___y_715_ = v___x_762_;
v___y_716_ = v___x_769_;
goto v___jp_714_;
}
else
{
lean_object* v_keys_772_; lean_object* v___x_774_; uint8_t v_isShared_775_; uint8_t v_isSharedCheck_786_; 
v_keys_772_ = lean_ctor_get(v_relevance_771_, 0);
v_isSharedCheck_786_ = !lean_is_exclusive(v_relevance_771_);
if (v_isSharedCheck_786_ == 0)
{
lean_object* v_unused_787_; 
v_unused_787_ = lean_ctor_get(v_relevance_771_, 1);
lean_dec(v_unused_787_);
v___x_774_ = v_relevance_771_;
v_isShared_775_ = v_isSharedCheck_786_;
goto v_resetjp_773_;
}
else
{
lean_inc(v_keys_772_);
lean_dec(v_relevance_771_);
v___x_774_ = lean_box(0);
v_isShared_775_ = v_isSharedCheck_786_;
goto v_resetjp_773_;
}
v_resetjp_773_:
{
size_t v___x_776_; size_t v___x_777_; uint8_t v___x_778_; 
v___x_776_ = ((size_t)0ULL);
v___x_777_ = lean_usize_of_nat(v___x_768_);
v___x_778_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_checkFact_spec__2(v_keys_772_, v___x_767_, v___x_776_, v___x_777_);
lean_dec_ref(v___x_767_);
lean_dec_ref(v_keys_772_);
if (v___x_778_ == 0)
{
lean_del_object(v___x_774_);
lean_del_object(v___x_754_);
v___y_715_ = v___x_762_;
v___y_716_ = v___x_778_;
goto v___jp_714_;
}
else
{
lean_object* v___x_779_; lean_object* v___x_781_; 
v___x_779_ = lean_box(v___x_765_);
if (v_isShared_775_ == 0)
{
lean_ctor_set(v___x_774_, 1, v___x_762_);
lean_ctor_set(v___x_774_, 0, v___x_779_);
v___x_781_ = v___x_774_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v___x_779_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v___x_762_);
v___x_781_ = v_reuseFailAlloc_785_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
lean_object* v___x_783_; 
if (v_isShared_755_ == 0)
{
lean_ctor_set(v___x_754_, 0, v___x_781_);
v___x_783_ = v___x_754_;
goto v_reusejp_782_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v___x_781_);
v___x_783_ = v_reuseFailAlloc_784_;
goto v_reusejp_782_;
}
v_reusejp_782_:
{
return v___x_783_;
}
}
}
}
}
}
}
else
{
lean_object* v_toGoalState_788_; lean_object* v_relevance_789_; lean_object* v_keys_790_; lean_object* v___x_792_; uint8_t v_isShared_793_; uint8_t v_isSharedCheck_804_; 
v_toGoalState_788_ = lean_ctor_get(v___x_766_, 0);
lean_inc_ref(v_toGoalState_788_);
lean_dec(v___x_766_);
v_relevance_789_ = lean_ctor_get(v_toGoalState_788_, 20);
lean_inc_ref(v_relevance_789_);
lean_dec_ref(v_toGoalState_788_);
v_keys_790_ = lean_ctor_get(v_relevance_789_, 0);
v_isSharedCheck_804_ = !lean_is_exclusive(v_relevance_789_);
if (v_isSharedCheck_804_ == 0)
{
lean_object* v_unused_805_; 
v_unused_805_ = lean_ctor_get(v_relevance_789_, 1);
lean_dec(v_unused_805_);
v___x_792_ = v_relevance_789_;
v_isShared_793_ = v_isSharedCheck_804_;
goto v_resetjp_791_;
}
else
{
lean_inc(v_keys_790_);
lean_dec(v_relevance_789_);
v___x_792_ = lean_box(0);
v_isShared_793_ = v_isSharedCheck_804_;
goto v_resetjp_791_;
}
v_resetjp_791_:
{
size_t v___x_794_; size_t v___x_795_; uint8_t v___x_796_; 
v___x_794_ = ((size_t)0ULL);
v___x_795_ = lean_usize_of_nat(v___x_768_);
v___x_796_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_checkFact_spec__2(v_keys_790_, v___x_767_, v___x_794_, v___x_795_);
lean_dec_ref(v___x_767_);
lean_dec_ref(v_keys_790_);
if (v___x_796_ == 0)
{
lean_del_object(v___x_792_);
lean_del_object(v___x_754_);
v___y_715_ = v___x_762_;
v___y_716_ = v___x_796_;
goto v___jp_714_;
}
else
{
lean_object* v___x_797_; lean_object* v___x_799_; 
v___x_797_ = lean_box(v___x_765_);
if (v_isShared_793_ == 0)
{
lean_ctor_set(v___x_792_, 1, v___x_762_);
lean_ctor_set(v___x_792_, 0, v___x_797_);
v___x_799_ = v___x_792_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_803_, 1, v___x_762_);
v___x_799_ = v_reuseFailAlloc_803_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
lean_object* v___x_801_; 
if (v_isShared_755_ == 0)
{
lean_ctor_set(v___x_754_, 0, v___x_799_);
v___x_801_ = v___x_754_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_802_; 
v_reuseFailAlloc_802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_802_, 0, v___x_799_);
v___x_801_ = v_reuseFailAlloc_802_;
goto v_reusejp_800_;
}
v_reusejp_800_:
{
return v___x_801_;
}
}
}
}
}
}
else
{
lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_809_; 
v___x_806_ = lean_box(v___x_765_);
v___x_807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_807_, 0, v___x_806_);
lean_ctor_set(v___x_807_, 1, v___x_762_);
if (v_isShared_755_ == 0)
{
lean_ctor_set(v___x_754_, 0, v___x_807_);
v___x_809_ = v___x_754_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_810_; 
v_reuseFailAlloc_810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_810_, 0, v___x_807_);
v___x_809_ = v_reuseFailAlloc_810_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
return v___x_809_;
}
}
}
}
}
else
{
lean_object* v_a_814_; lean_object* v___x_816_; uint8_t v_isShared_817_; uint8_t v_isSharedCheck_821_; 
lean_dec_ref(v_prop_702_);
v_a_814_ = lean_ctor_get(v___x_751_, 0);
v_isSharedCheck_821_ = !lean_is_exclusive(v___x_751_);
if (v_isSharedCheck_821_ == 0)
{
v___x_816_ = v___x_751_;
v_isShared_817_ = v_isSharedCheck_821_;
goto v_resetjp_815_;
}
else
{
lean_inc(v_a_814_);
lean_dec(v___x_751_);
v___x_816_ = lean_box(0);
v_isShared_817_ = v_isSharedCheck_821_;
goto v_resetjp_815_;
}
v_resetjp_815_:
{
lean_object* v___x_819_; 
if (v_isShared_817_ == 0)
{
v___x_819_ = v___x_816_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v_a_814_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
}
v___jp_714_:
{
lean_object* v___x_717_; size_t v_sz_718_; size_t v___x_719_; lean_object* v___x_720_; 
v___x_717_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0___closed__0));
v_sz_718_ = lean_array_size(v___y_715_);
v___x_719_ = ((size_t)0ULL);
lean_inc_ref(v___y_715_);
v___x_720_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_Relevance_checkFact_spec__0(v___y_715_, v___y_715_, v_sz_718_, v___x_719_, v___x_717_, v_a_703_, v_a_704_, v_a_705_, v_a_706_, v_a_707_, v_a_708_, v_a_709_, v_a_710_, v_a_711_, v_a_712_);
if (lean_obj_tag(v___x_720_) == 0)
{
lean_object* v_a_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_742_; 
v_a_721_ = lean_ctor_get(v___x_720_, 0);
v_isSharedCheck_742_ = !lean_is_exclusive(v___x_720_);
if (v_isSharedCheck_742_ == 0)
{
v___x_723_ = v___x_720_;
v_isShared_724_ = v_isSharedCheck_742_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_a_721_);
lean_dec(v___x_720_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_742_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v_fst_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_740_; 
v_fst_725_ = lean_ctor_get(v_a_721_, 0);
v_isSharedCheck_740_ = !lean_is_exclusive(v_a_721_);
if (v_isSharedCheck_740_ == 0)
{
lean_object* v_unused_741_; 
v_unused_741_ = lean_ctor_get(v_a_721_, 1);
lean_dec(v_unused_741_);
v___x_727_ = v_a_721_;
v_isShared_728_ = v_isSharedCheck_740_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_fst_725_);
lean_dec(v_a_721_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_740_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
if (lean_obj_tag(v_fst_725_) == 0)
{
lean_object* v___x_729_; lean_object* v___x_731_; 
v___x_729_ = lean_box(v___y_716_);
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 1, v___y_715_);
lean_ctor_set(v___x_727_, 0, v___x_729_);
v___x_731_ = v___x_727_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_735_; 
v_reuseFailAlloc_735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_735_, 0, v___x_729_);
lean_ctor_set(v_reuseFailAlloc_735_, 1, v___y_715_);
v___x_731_ = v_reuseFailAlloc_735_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
lean_object* v___x_733_; 
if (v_isShared_724_ == 0)
{
lean_ctor_set(v___x_723_, 0, v___x_731_);
v___x_733_ = v___x_723_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_734_; 
v_reuseFailAlloc_734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_734_, 0, v___x_731_);
v___x_733_ = v_reuseFailAlloc_734_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
return v___x_733_;
}
}
}
else
{
lean_object* v_val_736_; lean_object* v___x_738_; 
lean_del_object(v___x_727_);
lean_dec_ref(v___y_715_);
v_val_736_ = lean_ctor_get(v_fst_725_, 0);
lean_inc(v_val_736_);
lean_dec_ref_known(v_fst_725_, 1);
if (v_isShared_724_ == 0)
{
lean_ctor_set(v___x_723_, 0, v_val_736_);
v___x_738_ = v___x_723_;
goto v_reusejp_737_;
}
else
{
lean_object* v_reuseFailAlloc_739_; 
v_reuseFailAlloc_739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_739_, 0, v_val_736_);
v___x_738_ = v_reuseFailAlloc_739_;
goto v_reusejp_737_;
}
v_reusejp_737_:
{
return v___x_738_;
}
}
}
}
}
else
{
lean_object* v_a_743_; lean_object* v___x_745_; uint8_t v_isShared_746_; uint8_t v_isSharedCheck_750_; 
lean_dec_ref(v___y_715_);
v_a_743_ = lean_ctor_get(v___x_720_, 0);
v_isSharedCheck_750_ = !lean_is_exclusive(v___x_720_);
if (v_isSharedCheck_750_ == 0)
{
v___x_745_ = v___x_720_;
v_isShared_746_ = v_isSharedCheck_750_;
goto v_resetjp_744_;
}
else
{
lean_inc(v_a_743_);
lean_dec(v___x_720_);
v___x_745_ = lean_box(0);
v_isShared_746_ = v_isSharedCheck_750_;
goto v_resetjp_744_;
}
v_resetjp_744_:
{
lean_object* v___x_748_; 
if (v_isShared_746_ == 0)
{
v___x_748_ = v___x_745_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_a_743_);
v___x_748_ = v_reuseFailAlloc_749_;
goto v_reusejp_747_;
}
v_reusejp_747_:
{
return v___x_748_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_checkFact___boxed(lean_object* v_prop_822_, lean_object* v_a_823_, lean_object* v_a_824_, lean_object* v_a_825_, lean_object* v_a_826_, lean_object* v_a_827_, lean_object* v_a_828_, lean_object* v_a_829_, lean_object* v_a_830_, lean_object* v_a_831_, lean_object* v_a_832_, lean_object* v_a_833_){
_start:
{
lean_object* v_res_834_; 
v_res_834_ = l_Lean_Meta_Grind_Relevance_checkFact(v_prop_822_, v_a_823_, v_a_824_, v_a_825_, v_a_826_, v_a_827_, v_a_828_, v_a_829_, v_a_830_, v_a_831_, v_a_832_);
lean_dec(v_a_832_);
lean_dec_ref(v_a_831_);
lean_dec(v_a_830_);
lean_dec_ref(v_a_829_);
lean_dec(v_a_828_);
lean_dec_ref(v_a_827_);
lean_dec(v_a_826_);
lean_dec_ref(v_a_825_);
lean_dec(v_a_824_);
lean_dec(v_a_823_);
return v_res_834_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1(lean_object* v_00_u03b2_835_, lean_object* v_x_836_, lean_object* v_x_837_){
_start:
{
uint8_t v___x_838_; 
v___x_838_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___redArg(v_x_836_, v_x_837_);
return v___x_838_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___boxed(lean_object* v_00_u03b2_839_, lean_object* v_x_840_, lean_object* v_x_841_){
_start:
{
uint8_t v_res_842_; lean_object* v_r_843_; 
v_res_842_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1(v_00_u03b2_839_, v_x_840_, v_x_841_);
lean_dec_ref(v_x_841_);
lean_dec_ref(v_x_840_);
v_r_843_ = lean_box(v_res_842_);
return v_r_843_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1(lean_object* v_00_u03b2_844_, lean_object* v_x_845_, size_t v_x_846_, lean_object* v_x_847_){
_start:
{
uint8_t v___x_848_; 
v___x_848_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1___redArg(v_x_845_, v_x_846_, v_x_847_);
return v___x_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1___boxed(lean_object* v_00_u03b2_849_, lean_object* v_x_850_, lean_object* v_x_851_, lean_object* v_x_852_){
_start:
{
size_t v_x_12318__boxed_853_; uint8_t v_res_854_; lean_object* v_r_855_; 
v_x_12318__boxed_853_ = lean_unbox_usize(v_x_851_);
lean_dec(v_x_851_);
v_res_854_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1(v_00_u03b2_849_, v_x_850_, v_x_12318__boxed_853_, v_x_852_);
lean_dec_ref(v_x_852_);
lean_dec_ref(v_x_850_);
v_r_855_ = lean_box(v_res_854_);
return v_r_855_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_856_, lean_object* v_keys_857_, lean_object* v_vals_858_, lean_object* v_heq_859_, lean_object* v_i_860_, lean_object* v_k_861_){
_start:
{
uint8_t v___x_862_; 
v___x_862_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___redArg(v_keys_857_, v_i_860_, v_k_861_);
return v___x_862_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2___boxed(lean_object* v_00_u03b2_863_, lean_object* v_keys_864_, lean_object* v_vals_865_, lean_object* v_heq_866_, lean_object* v_i_867_, lean_object* v_k_868_){
_start:
{
uint8_t v_res_869_; lean_object* v_r_870_; 
v_res_869_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1_spec__1_spec__2(v_00_u03b2_863_, v_keys_864_, v_vals_865_, v_heq_866_, v_i_867_, v_k_868_);
lean_dec_ref(v_k_868_);
lean_dec_ref(v_vals_865_);
lean_dec_ref(v_keys_864_);
v_r_870_ = lean_box(v_res_869_);
return v_r_870_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg___usize(lean_object* v_x_871_, size_t v_x_872_, lean_object* v_x_873_, lean_object* v_x_874_){
_start:
{
lean_object* v_ks_875_; lean_object* v_vs_876_; lean_object* v___x_878_; uint8_t v_isShared_879_; uint8_t v_isSharedCheck_900_; 
v_ks_875_ = lean_ctor_get(v_x_871_, 0);
v_vs_876_ = lean_ctor_get(v_x_871_, 1);
v_isSharedCheck_900_ = !lean_is_exclusive(v_x_871_);
if (v_isSharedCheck_900_ == 0)
{
v___x_878_ = v_x_871_;
v_isShared_879_ = v_isSharedCheck_900_;
goto v_resetjp_877_;
}
else
{
lean_inc(v_vs_876_);
lean_inc(v_ks_875_);
lean_dec(v_x_871_);
v___x_878_ = lean_box(0);
v_isShared_879_ = v_isSharedCheck_900_;
goto v_resetjp_877_;
}
v_resetjp_877_:
{
size_t v___x_880_; uint8_t v___x_881_; 
v___x_880_ = lean_array_size(v_ks_875_);
v___x_881_ = lean_usize_dec_lt(v_x_872_, v___x_880_);
if (v___x_881_ == 0)
{
lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_885_; 
v___x_882_ = lean_array_push(v_ks_875_, v_x_873_);
v___x_883_ = lean_array_push(v_vs_876_, v_x_874_);
if (v_isShared_879_ == 0)
{
lean_ctor_set(v___x_878_, 1, v___x_883_);
lean_ctor_set(v___x_878_, 0, v___x_882_);
v___x_885_ = v___x_878_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v___x_882_);
lean_ctor_set(v_reuseFailAlloc_886_, 1, v___x_883_);
v___x_885_ = v_reuseFailAlloc_886_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
return v___x_885_;
}
}
else
{
lean_object* v_k_x27_887_; uint8_t v___x_888_; 
v_k_x27_887_ = lean_array_uget_borrowed(v_ks_875_, v_x_872_);
v___x_888_ = lean_expr_eqv(v_x_873_, v_k_x27_887_);
if (v___x_888_ == 0)
{
lean_object* v___x_890_; 
if (v_isShared_879_ == 0)
{
v___x_890_ = v___x_878_;
goto v_reusejp_889_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v_ks_875_);
lean_ctor_set(v_reuseFailAlloc_894_, 1, v_vs_876_);
v___x_890_ = v_reuseFailAlloc_894_;
goto v_reusejp_889_;
}
v_reusejp_889_:
{
size_t v___x_891_; size_t v___x_892_; 
v___x_891_ = ((size_t)1ULL);
v___x_892_ = lean_usize_add(v_x_872_, v___x_891_);
v_x_871_ = v___x_890_;
v_x_872_ = v___x_892_;
goto _start;
}
}
else
{
lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_898_; 
v___x_895_ = lean_array_uset(v_ks_875_, v_x_872_, v_x_873_);
v___x_896_ = lean_array_uset(v_vs_876_, v_x_872_, v_x_874_);
if (v_isShared_879_ == 0)
{
lean_ctor_set(v___x_878_, 1, v___x_896_);
lean_ctor_set(v___x_878_, 0, v___x_895_);
v___x_898_ = v___x_878_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v___x_895_);
lean_ctor_set(v_reuseFailAlloc_899_, 1, v___x_896_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg(lean_object* v_x_901_, lean_object* v_x_902_, lean_object* v_x_903_, lean_object* v_x_904_){
_start:
{
uint8_t v___x_905_; 
v___x_905_ = lean_is_scalar(v_x_902_);
if (v___x_905_ == 0)
{
lean_object* v_ks_906_; lean_object* v_vs_907_; lean_object* v___x_909_; uint8_t v_isShared_910_; uint8_t v_isSharedCheck_931_; 
v_ks_906_ = lean_ctor_get(v_x_901_, 0);
v_vs_907_ = lean_ctor_get(v_x_901_, 1);
v_isSharedCheck_931_ = !lean_is_exclusive(v_x_901_);
if (v_isSharedCheck_931_ == 0)
{
v___x_909_ = v_x_901_;
v_isShared_910_ = v_isSharedCheck_931_;
goto v_resetjp_908_;
}
else
{
lean_inc(v_vs_907_);
lean_inc(v_ks_906_);
lean_dec(v_x_901_);
v___x_909_ = lean_box(0);
v_isShared_910_ = v_isSharedCheck_931_;
goto v_resetjp_908_;
}
v_resetjp_908_:
{
lean_object* v___x_911_; uint8_t v___x_912_; 
v___x_911_ = lean_array_get_size(v_ks_906_);
v___x_912_ = lean_nat_dec_lt(v_x_902_, v___x_911_);
if (v___x_912_ == 0)
{
lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_916_; 
lean_dec(v_x_902_);
v___x_913_ = lean_array_push(v_ks_906_, v_x_903_);
v___x_914_ = lean_array_push(v_vs_907_, v_x_904_);
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 1, v___x_914_);
lean_ctor_set(v___x_909_, 0, v___x_913_);
v___x_916_ = v___x_909_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_917_; 
v_reuseFailAlloc_917_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_917_, 0, v___x_913_);
lean_ctor_set(v_reuseFailAlloc_917_, 1, v___x_914_);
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
lean_object* v_k_x27_918_; uint8_t v___x_919_; 
v_k_x27_918_ = lean_array_fget_borrowed(v_ks_906_, v_x_902_);
v___x_919_ = lean_expr_eqv(v_x_903_, v_k_x27_918_);
if (v___x_919_ == 0)
{
lean_object* v___x_921_; 
if (v_isShared_910_ == 0)
{
v___x_921_ = v___x_909_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_925_; 
v_reuseFailAlloc_925_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_925_, 0, v_ks_906_);
lean_ctor_set(v_reuseFailAlloc_925_, 1, v_vs_907_);
v___x_921_ = v_reuseFailAlloc_925_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
lean_object* v___x_922_; lean_object* v___x_923_; 
v___x_922_ = lean_unsigned_to_nat(1u);
v___x_923_ = lean_nat_add(v_x_902_, v___x_922_);
lean_dec(v_x_902_);
v_x_901_ = v___x_921_;
v_x_902_ = v___x_923_;
goto _start;
}
}
else
{
lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_929_; 
v___x_926_ = lean_array_fset(v_ks_906_, v_x_902_, v_x_903_);
v___x_927_ = lean_array_fset(v_vs_907_, v_x_902_, v_x_904_);
lean_dec(v_x_902_);
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 1, v___x_927_);
lean_ctor_set(v___x_909_, 0, v___x_926_);
v___x_929_ = v___x_909_;
goto v_reusejp_928_;
}
else
{
lean_object* v_reuseFailAlloc_930_; 
v_reuseFailAlloc_930_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_930_, 0, v___x_926_);
lean_ctor_set(v_reuseFailAlloc_930_, 1, v___x_927_);
v___x_929_ = v_reuseFailAlloc_930_;
goto v_reusejp_928_;
}
v_reusejp_928_:
{
return v___x_929_;
}
}
}
}
}
else
{
size_t v___x_932_; lean_object* v___x_933_; 
v___x_932_ = lean_usize_of_nat(v_x_902_);
lean_dec(v_x_902_);
v___x_933_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg___usize(v_x_901_, v___x_932_, v_x_903_, v_x_904_);
return v___x_933_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg___usize___boxed(lean_object* v_x_934_, lean_object* v_x_935_, lean_object* v_x_936_, lean_object* v_x_937_){
_start:
{
size_t v_x_32572__boxed_938_; lean_object* v_res_939_; 
v_x_32572__boxed_938_ = lean_unbox_usize(v_x_935_);
lean_dec(v_x_935_);
v_res_939_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg___usize(v_x_934_, v_x_32572__boxed_938_, v_x_936_, v_x_937_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1___redArg(lean_object* v_n_940_, lean_object* v_k_941_, lean_object* v_v_942_){
_start:
{
lean_object* v___x_943_; lean_object* v___x_944_; 
v___x_943_ = lean_unsigned_to_nat(0u);
v___x_944_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg(v_n_940_, v___x_943_, v_k_941_, v_v_942_);
return v___x_944_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_945_; 
v___x_945_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg(size_t v_depth_946_, lean_object* v_keys_947_, lean_object* v_vals_948_, lean_object* v_i_949_, lean_object* v_entries_950_){
_start:
{
uint8_t v___x_951_; 
v___x_951_ = lean_is_scalar(v_i_949_);
if (v___x_951_ == 0)
{
lean_object* v___x_952_; uint8_t v___x_953_; 
v___x_952_ = lean_array_get_size(v_keys_947_);
v___x_953_ = lean_nat_dec_lt(v_i_949_, v___x_952_);
if (v___x_953_ == 0)
{
lean_dec(v_i_949_);
return v_entries_950_;
}
else
{
lean_object* v_k_954_; lean_object* v_v_955_; uint64_t v___x_956_; size_t v_h_957_; size_t v___x_958_; lean_object* v___x_959_; size_t v___x_960_; size_t v___x_961_; size_t v___x_962_; size_t v_h_963_; lean_object* v___x_964_; lean_object* v___x_965_; 
v_k_954_ = lean_array_fget_borrowed(v_keys_947_, v_i_949_);
v_v_955_ = lean_array_fget_borrowed(v_vals_948_, v_i_949_);
v___x_956_ = l_Lean_Expr_hash(v_k_954_);
v_h_957_ = lean_uint64_to_usize(v___x_956_);
v___x_958_ = ((size_t)5ULL);
v___x_959_ = lean_unsigned_to_nat(1u);
v___x_960_ = ((size_t)1ULL);
v___x_961_ = lean_usize_sub(v_depth_946_, v___x_960_);
v___x_962_ = lean_usize_mul(v___x_958_, v___x_961_);
v_h_963_ = lean_usize_shift_right(v_h_957_, v___x_962_);
v___x_964_ = lean_nat_add(v_i_949_, v___x_959_);
lean_dec(v_i_949_);
lean_inc(v_v_955_);
lean_inc(v_k_954_);
v___x_965_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg(v_entries_950_, v_h_963_, v_depth_946_, v_k_954_, v_v_955_);
v_i_949_ = v___x_964_;
v_entries_950_ = v___x_965_;
goto _start;
}
}
else
{
size_t v___x_967_; lean_object* v___x_968_; 
v___x_967_ = lean_usize_of_nat(v_i_949_);
lean_dec(v_i_949_);
v___x_968_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg___usize(v_depth_946_, v_keys_947_, v_vals_948_, v___x_967_, v_entries_950_);
return v___x_968_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg(lean_object* v_x_969_, size_t v_x_970_, size_t v_x_971_, lean_object* v_x_972_, lean_object* v_x_973_){
_start:
{
if (lean_obj_tag(v_x_969_) == 0)
{
lean_object* v_es_974_; size_t v___x_975_; size_t v___x_976_; lean_object* v_j_977_; lean_object* v___x_978_; uint8_t v___x_979_; 
v_es_974_ = lean_ctor_get(v_x_969_, 0);
v___x_975_ = ((size_t)31ULL);
v___x_976_ = lean_usize_land(v_x_970_, v___x_975_);
v_j_977_ = lean_usize_to_nat(v___x_976_);
v___x_978_ = lean_array_get_size(v_es_974_);
v___x_979_ = lean_nat_dec_lt(v_j_977_, v___x_978_);
lean_dec(v_j_977_);
if (v___x_979_ == 0)
{
lean_dec(v_x_973_);
lean_dec_ref(v_x_972_);
return v_x_969_;
}
else
{
lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_1018_; 
lean_inc_ref(v_es_974_);
v_isSharedCheck_1018_ = !lean_is_exclusive(v_x_969_);
if (v_isSharedCheck_1018_ == 0)
{
lean_object* v_unused_1019_; 
v_unused_1019_ = lean_ctor_get(v_x_969_, 0);
lean_dec(v_unused_1019_);
v___x_981_ = v_x_969_;
v_isShared_982_ = v_isSharedCheck_1018_;
goto v_resetjp_980_;
}
else
{
lean_dec(v_x_969_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_1018_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v_v_983_; lean_object* v___x_984_; lean_object* v_xs_x27_985_; lean_object* v___y_987_; 
v_v_983_ = lean_array_uget(v_es_974_, v___x_976_);
v___x_984_ = lean_box(0);
v_xs_x27_985_ = lean_array_uset(v_es_974_, v___x_976_, v___x_984_);
switch(lean_obj_tag(v_v_983_))
{
case 0:
{
lean_object* v_key_992_; lean_object* v_val_993_; lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1003_; 
v_key_992_ = lean_ctor_get(v_v_983_, 0);
v_val_993_ = lean_ctor_get(v_v_983_, 1);
v_isSharedCheck_1003_ = !lean_is_exclusive(v_v_983_);
if (v_isSharedCheck_1003_ == 0)
{
v___x_995_ = v_v_983_;
v_isShared_996_ = v_isSharedCheck_1003_;
goto v_resetjp_994_;
}
else
{
lean_inc(v_val_993_);
lean_inc(v_key_992_);
lean_dec(v_v_983_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1003_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
uint8_t v___x_997_; 
v___x_997_ = lean_expr_eqv(v_x_972_, v_key_992_);
if (v___x_997_ == 0)
{
lean_object* v___x_998_; lean_object* v___x_999_; 
lean_del_object(v___x_995_);
v___x_998_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_992_, v_val_993_, v_x_972_, v_x_973_);
v___x_999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_999_, 0, v___x_998_);
v___y_987_ = v___x_999_;
goto v___jp_986_;
}
else
{
lean_object* v___x_1001_; 
lean_dec(v_val_993_);
lean_dec(v_key_992_);
if (v_isShared_996_ == 0)
{
lean_ctor_set(v___x_995_, 1, v_x_973_);
lean_ctor_set(v___x_995_, 0, v_x_972_);
v___x_1001_ = v___x_995_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1002_; 
v_reuseFailAlloc_1002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1002_, 0, v_x_972_);
lean_ctor_set(v_reuseFailAlloc_1002_, 1, v_x_973_);
v___x_1001_ = v_reuseFailAlloc_1002_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
v___y_987_ = v___x_1001_;
goto v___jp_986_;
}
}
}
}
case 1:
{
lean_object* v_node_1004_; lean_object* v___x_1006_; uint8_t v_isShared_1007_; uint8_t v_isSharedCheck_1016_; 
v_node_1004_ = lean_ctor_get(v_v_983_, 0);
v_isSharedCheck_1016_ = !lean_is_exclusive(v_v_983_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1006_ = v_v_983_;
v_isShared_1007_ = v_isSharedCheck_1016_;
goto v_resetjp_1005_;
}
else
{
lean_inc(v_node_1004_);
lean_dec(v_v_983_);
v___x_1006_ = lean_box(0);
v_isShared_1007_ = v_isSharedCheck_1016_;
goto v_resetjp_1005_;
}
v_resetjp_1005_:
{
size_t v___x_1008_; size_t v___x_1009_; size_t v___x_1010_; size_t v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1014_; 
v___x_1008_ = ((size_t)5ULL);
v___x_1009_ = lean_usize_shift_right(v_x_970_, v___x_1008_);
v___x_1010_ = ((size_t)1ULL);
v___x_1011_ = lean_usize_add(v_x_971_, v___x_1010_);
v___x_1012_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg(v_node_1004_, v___x_1009_, v___x_1011_, v_x_972_, v_x_973_);
if (v_isShared_1007_ == 0)
{
lean_ctor_set(v___x_1006_, 0, v___x_1012_);
v___x_1014_ = v___x_1006_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v___x_1012_);
v___x_1014_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
v___y_987_ = v___x_1014_;
goto v___jp_986_;
}
}
}
default: 
{
lean_object* v___x_1017_; 
v___x_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1017_, 0, v_x_972_);
lean_ctor_set(v___x_1017_, 1, v_x_973_);
v___y_987_ = v___x_1017_;
goto v___jp_986_;
}
}
v___jp_986_:
{
lean_object* v___x_988_; lean_object* v___x_990_; 
v___x_988_ = lean_array_uset(v_xs_x27_985_, v___x_976_, v___y_987_);
if (v_isShared_982_ == 0)
{
lean_ctor_set(v___x_981_, 0, v___x_988_);
v___x_990_ = v___x_981_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v___x_988_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
}
}
}
else
{
lean_object* v_ks_1020_; lean_object* v_vs_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1039_; 
v_ks_1020_ = lean_ctor_get(v_x_969_, 0);
v_vs_1021_ = lean_ctor_get(v_x_969_, 1);
v_isSharedCheck_1039_ = !lean_is_exclusive(v_x_969_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_1023_ = v_x_969_;
v_isShared_1024_ = v_isSharedCheck_1039_;
goto v_resetjp_1022_;
}
else
{
lean_inc(v_vs_1021_);
lean_inc(v_ks_1020_);
lean_dec(v_x_969_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1039_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
lean_object* v___x_1026_; 
if (v_isShared_1024_ == 0)
{
v___x_1026_ = v___x_1023_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_ks_1020_);
lean_ctor_set(v_reuseFailAlloc_1038_, 1, v_vs_1021_);
v___x_1026_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
lean_object* v_newNode_1027_; size_t v___x_1028_; uint8_t v___x_1029_; 
v_newNode_1027_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1___redArg(v___x_1026_, v_x_972_, v_x_973_);
v___x_1028_ = ((size_t)7ULL);
v___x_1029_ = lean_usize_dec_le(v___x_1028_, v_x_971_);
if (v___x_1029_ == 0)
{
lean_object* v___x_1030_; lean_object* v___x_1031_; uint8_t v___x_1032_; 
v___x_1030_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1027_);
v___x_1031_ = lean_unsigned_to_nat(4u);
v___x_1032_ = lean_nat_dec_lt(v___x_1030_, v___x_1031_);
lean_dec(v___x_1030_);
if (v___x_1032_ == 0)
{
lean_object* v_ks_1033_; lean_object* v_vs_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; 
v_ks_1033_ = lean_ctor_get(v_newNode_1027_, 0);
lean_inc_ref(v_ks_1033_);
v_vs_1034_ = lean_ctor_get(v_newNode_1027_, 1);
lean_inc_ref(v_vs_1034_);
lean_dec_ref(v_newNode_1027_);
v___x_1035_ = lean_unsigned_to_nat(0u);
v___x_1036_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg___closed__0);
v___x_1037_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg(v_x_971_, v_ks_1033_, v_vs_1034_, v___x_1035_, v___x_1036_);
lean_dec_ref(v_vs_1034_);
lean_dec_ref(v_ks_1033_);
return v___x_1037_;
}
else
{
return v_newNode_1027_;
}
}
else
{
return v_newNode_1027_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_1040_, lean_object* v_keys_1041_, lean_object* v_vals_1042_, size_t v_i_1043_, lean_object* v_entries_1044_){
_start:
{
size_t v___x_1045_; uint8_t v___x_1046_; 
v___x_1045_ = lean_array_size(v_keys_1041_);
v___x_1046_ = lean_usize_dec_lt(v_i_1043_, v___x_1045_);
if (v___x_1046_ == 0)
{
return v_entries_1044_;
}
else
{
lean_object* v_k_1047_; lean_object* v_v_1048_; uint64_t v___x_1049_; size_t v_h_1050_; size_t v___x_1051_; size_t v___x_1052_; size_t v___x_1053_; size_t v___x_1054_; size_t v_h_1055_; lean_object* v___x_1056_; size_t v___x_1057_; 
v_k_1047_ = lean_array_uget_borrowed(v_keys_1041_, v_i_1043_);
v_v_1048_ = lean_array_uget_borrowed(v_vals_1042_, v_i_1043_);
v___x_1049_ = l_Lean_Expr_hash(v_k_1047_);
v_h_1050_ = lean_uint64_to_usize(v___x_1049_);
v___x_1051_ = ((size_t)5ULL);
v___x_1052_ = ((size_t)1ULL);
v___x_1053_ = lean_usize_sub(v_depth_1040_, v___x_1052_);
v___x_1054_ = lean_usize_mul(v___x_1051_, v___x_1053_);
v_h_1055_ = lean_usize_shift_right(v_h_1050_, v___x_1054_);
lean_inc(v_v_1048_);
lean_inc(v_k_1047_);
v___x_1056_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg(v_entries_1044_, v_h_1055_, v_depth_1040_, v_k_1047_, v_v_1048_);
v___x_1057_ = lean_usize_add(v_i_1043_, v___x_1052_);
v_i_1043_ = v___x_1057_;
v_entries_1044_ = v___x_1056_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_1059_, lean_object* v_keys_1060_, lean_object* v_vals_1061_, lean_object* v_i_1062_, lean_object* v_entries_1063_){
_start:
{
size_t v_depth_boxed_1064_; size_t v_i_boxed_1065_; lean_object* v_res_1066_; 
v_depth_boxed_1064_ = lean_unbox_usize(v_depth_1059_);
lean_dec(v_depth_1059_);
v_i_boxed_1065_ = lean_unbox_usize(v_i_1062_);
lean_dec(v_i_1062_);
v_res_1066_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_1064_, v_keys_1060_, v_vals_1061_, v_i_boxed_1065_, v_entries_1063_);
lean_dec_ref(v_vals_1061_);
lean_dec_ref(v_keys_1060_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_1067_, lean_object* v_keys_1068_, lean_object* v_vals_1069_, lean_object* v_i_1070_, lean_object* v_entries_1071_){
_start:
{
size_t v_depth_boxed_1072_; lean_object* v_res_1073_; 
v_depth_boxed_1072_ = lean_unbox_usize(v_depth_1067_);
lean_dec(v_depth_1067_);
v_res_1073_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg(v_depth_boxed_1072_, v_keys_1068_, v_vals_1069_, v_i_1070_, v_entries_1071_);
lean_dec_ref(v_vals_1069_);
lean_dec_ref(v_keys_1068_);
return v_res_1073_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg___boxed(lean_object* v_x_1074_, lean_object* v_x_1075_, lean_object* v_x_1076_, lean_object* v_x_1077_, lean_object* v_x_1078_){
_start:
{
size_t v_x_32759__boxed_1079_; size_t v_x_32760__boxed_1080_; lean_object* v_res_1081_; 
v_x_32759__boxed_1079_ = lean_unbox_usize(v_x_1075_);
lean_dec(v_x_1075_);
v_x_32760__boxed_1080_ = lean_unbox_usize(v_x_1076_);
lean_dec(v_x_1076_);
v_res_1081_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg(v_x_1074_, v_x_32759__boxed_1079_, v_x_32760__boxed_1080_, v_x_1077_, v_x_1078_);
return v_res_1081_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0___redArg(lean_object* v_x_1082_, lean_object* v_x_1083_, lean_object* v_x_1084_){
_start:
{
uint64_t v___x_1085_; size_t v___x_1086_; size_t v___x_1087_; lean_object* v___x_1088_; 
v___x_1085_ = l_Lean_Expr_hash(v_x_1083_);
v___x_1086_ = lean_uint64_to_usize(v___x_1085_);
v___x_1087_ = ((size_t)1ULL);
v___x_1088_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg(v_x_1082_, v___x_1086_, v___x_1087_, v_x_1083_, v_x_1084_);
return v___x_1088_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__6(lean_object* v_as_1089_, size_t v_i_1090_, size_t v_stop_1091_, lean_object* v_b_1092_){
_start:
{
uint8_t v___x_1093_; 
v___x_1093_ = lean_usize_dec_eq(v_i_1090_, v_stop_1091_);
if (v___x_1093_ == 0)
{
lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; size_t v___x_1097_; size_t v___x_1098_; 
v___x_1094_ = lean_array_uget_borrowed(v_as_1089_, v_i_1090_);
v___x_1095_ = lean_box(0);
lean_inc(v___x_1094_);
v___x_1096_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0___redArg(v_b_1092_, v___x_1094_, v___x_1095_);
v___x_1097_ = ((size_t)1ULL);
v___x_1098_ = lean_usize_add(v_i_1090_, v___x_1097_);
v_i_1090_ = v___x_1098_;
v_b_1092_ = v___x_1096_;
goto _start;
}
else
{
return v_b_1092_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__6___boxed(lean_object* v_as_1100_, lean_object* v_i_1101_, lean_object* v_stop_1102_, lean_object* v_b_1103_){
_start:
{
size_t v_i_boxed_1104_; size_t v_stop_boxed_1105_; lean_object* v_res_1106_; 
v_i_boxed_1104_ = lean_unbox_usize(v_i_1101_);
lean_dec(v_i_1101_);
v_stop_boxed_1105_ = lean_unbox_usize(v_stop_1102_);
lean_dec(v_stop_1102_);
v_res_1106_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__6(v_as_1100_, v_i_boxed_1104_, v_stop_boxed_1105_, v_b_1103_);
lean_dec_ref(v_as_1100_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7___flat(lean_object* v_keys_1107_, lean_object* v_skipped_1108_, lean_object* v_as_1109_, size_t v_i_1110_, size_t v_stop_1111_, lean_object* v_b_1112_){
_start:
{
uint8_t v___x_1113_; 
v___x_1113_ = lean_usize_dec_eq(v_i_1110_, v_stop_1111_);
if (v___x_1113_ == 0)
{
lean_object* v___y_1115_; lean_object* v___x_1119_; uint8_t v___x_1120_; 
v___x_1119_ = lean_array_uget_borrowed(v_as_1109_, v_i_1110_);
v___x_1120_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Relevance_checkFact_spec__1___redArg(v_keys_1107_, v___x_1119_);
if (v___x_1120_ == 0)
{
lean_object* v___x_1121_; 
lean_inc(v___x_1119_);
v___x_1121_ = lean_array_push(v_b_1112_, v___x_1119_);
v___y_1115_ = v___x_1121_;
goto v___jp_1114_;
}
else
{
v___y_1115_ = v_b_1112_;
goto v___jp_1114_;
}
v___jp_1114_:
{
size_t v___x_1116_; size_t v___x_1117_; 
v___x_1116_ = ((size_t)1ULL);
v___x_1117_ = lean_usize_add(v_i_1110_, v___x_1116_);
v_i_1110_ = v___x_1117_;
v_b_1112_ = v___y_1115_;
goto _start;
}
}
else
{
return v_b_1112_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7___flat___boxed(lean_object* v_keys_1122_, lean_object* v_skipped_1123_, lean_object* v_as_1124_, lean_object* v_i_1125_, lean_object* v_stop_1126_, lean_object* v_b_1127_){
_start:
{
size_t v_i_boxed_1128_; size_t v_stop_boxed_1129_; lean_object* v_res_1130_; 
v_i_boxed_1128_ = lean_unbox_usize(v_i_1125_);
lean_dec(v_i_1125_);
v_stop_boxed_1129_ = lean_unbox_usize(v_stop_1126_);
lean_dec(v_stop_1126_);
v_res_1130_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7___flat(v_keys_1122_, v_skipped_1123_, v_as_1124_, v_i_boxed_1128_, v_stop_boxed_1129_, v_b_1127_);
lean_dec_ref(v_as_1124_);
lean_dec(v_skipped_1123_);
lean_dec_ref(v_keys_1122_);
return v_res_1130_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4_spec__6(lean_object* v_msgData_1131_, lean_object* v___y_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_, lean_object* v___y_1135_){
_start:
{
lean_object* v___x_1137_; lean_object* v_env_1138_; uint8_t v___x_1139_; lean_object* v_env_1140_; lean_object* v___x_1141_; lean_object* v_toCold_1142_; lean_object* v_mctx_1143_; lean_object* v_lctx_1144_; lean_object* v_options_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1137_ = lean_st_ref_get(v___y_1135_);
v_env_1138_ = lean_ctor_get(v___x_1137_, 0);
lean_inc_ref(v_env_1138_);
lean_dec(v___x_1137_);
v___x_1139_ = 0;
v_env_1140_ = l_Lean_Environment_setRecordingDeps(v_env_1138_, v___x_1139_);
v___x_1141_ = lean_st_ref_get(v___y_1133_);
v_toCold_1142_ = lean_ctor_get(v___y_1134_, 0);
v_mctx_1143_ = lean_ctor_get(v___x_1141_, 0);
lean_inc_ref(v_mctx_1143_);
lean_dec(v___x_1141_);
v_lctx_1144_ = lean_ctor_get(v___y_1132_, 2);
v_options_1145_ = lean_ctor_get(v_toCold_1142_, 2);
lean_inc_ref(v_options_1145_);
lean_inc_ref(v_lctx_1144_);
v___x_1146_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1146_, 0, v_env_1140_);
lean_ctor_set(v___x_1146_, 1, v_mctx_1143_);
lean_ctor_set(v___x_1146_, 2, v_lctx_1144_);
lean_ctor_set(v___x_1146_, 3, v_options_1145_);
v___x_1147_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1147_, 0, v___x_1146_);
lean_ctor_set(v___x_1147_, 1, v_msgData_1131_);
v___x_1148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1148_, 0, v___x_1147_);
return v___x_1148_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4_spec__6___boxed(lean_object* v_msgData_1149_, lean_object* v___y_1150_, lean_object* v___y_1151_, lean_object* v___y_1152_, lean_object* v___y_1153_, lean_object* v___y_1154_){
_start:
{
lean_object* v_res_1155_; 
v_res_1155_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4_spec__6(v_msgData_1149_, v___y_1150_, v___y_1151_, v___y_1152_, v___y_1153_);
lean_dec(v___y_1153_);
lean_dec_ref(v___y_1152_);
lean_dec(v___y_1151_);
lean_dec_ref(v___y_1150_);
return v_res_1155_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_1156_; double v___x_1157_; 
v___x_1156_ = lean_unsigned_to_nat(0u);
v___x_1157_ = lean_float_of_nat(v___x_1156_);
return v___x_1157_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg(lean_object* v_cls_1161_, lean_object* v_msg_1162_, lean_object* v___y_1163_, lean_object* v___y_1164_, lean_object* v___y_1165_, lean_object* v___y_1166_){
_start:
{
lean_object* v_ref_1168_; lean_object* v___x_1169_; lean_object* v_a_1170_; lean_object* v___x_1172_; uint8_t v_isShared_1173_; uint8_t v_isSharedCheck_1215_; 
v_ref_1168_ = lean_ctor_get(v___y_1165_, 2);
v___x_1169_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4_spec__6(v_msg_1162_, v___y_1163_, v___y_1164_, v___y_1165_, v___y_1166_);
v_a_1170_ = lean_ctor_get(v___x_1169_, 0);
v_isSharedCheck_1215_ = !lean_is_exclusive(v___x_1169_);
if (v_isSharedCheck_1215_ == 0)
{
v___x_1172_ = v___x_1169_;
v_isShared_1173_ = v_isSharedCheck_1215_;
goto v_resetjp_1171_;
}
else
{
lean_inc(v_a_1170_);
lean_dec(v___x_1169_);
v___x_1172_ = lean_box(0);
v_isShared_1173_ = v_isSharedCheck_1215_;
goto v_resetjp_1171_;
}
v_resetjp_1171_:
{
lean_object* v___x_1174_; lean_object* v_traceState_1175_; lean_object* v_env_1176_; lean_object* v_nextMacroScope_1177_; lean_object* v_ngen_1178_; lean_object* v_auxDeclNGen_1179_; lean_object* v_cache_1180_; lean_object* v_recordedDeps_1181_; lean_object* v_messages_1182_; lean_object* v_infoState_1183_; lean_object* v_snapshotTasks_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1214_; 
v___x_1174_ = lean_st_ref_take(v___y_1166_);
v_traceState_1175_ = lean_ctor_get(v___x_1174_, 4);
v_env_1176_ = lean_ctor_get(v___x_1174_, 0);
v_nextMacroScope_1177_ = lean_ctor_get(v___x_1174_, 1);
v_ngen_1178_ = lean_ctor_get(v___x_1174_, 2);
v_auxDeclNGen_1179_ = lean_ctor_get(v___x_1174_, 3);
v_cache_1180_ = lean_ctor_get(v___x_1174_, 5);
v_recordedDeps_1181_ = lean_ctor_get(v___x_1174_, 6);
v_messages_1182_ = lean_ctor_get(v___x_1174_, 7);
v_infoState_1183_ = lean_ctor_get(v___x_1174_, 8);
v_snapshotTasks_1184_ = lean_ctor_get(v___x_1174_, 9);
v_isSharedCheck_1214_ = !lean_is_exclusive(v___x_1174_);
if (v_isSharedCheck_1214_ == 0)
{
v___x_1186_ = v___x_1174_;
v_isShared_1187_ = v_isSharedCheck_1214_;
goto v_resetjp_1185_;
}
else
{
lean_inc(v_snapshotTasks_1184_);
lean_inc(v_infoState_1183_);
lean_inc(v_messages_1182_);
lean_inc(v_recordedDeps_1181_);
lean_inc(v_cache_1180_);
lean_inc(v_traceState_1175_);
lean_inc(v_auxDeclNGen_1179_);
lean_inc(v_ngen_1178_);
lean_inc(v_nextMacroScope_1177_);
lean_inc(v_env_1176_);
lean_dec(v___x_1174_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1214_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
uint64_t v_tid_1188_; lean_object* v_traces_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1213_; 
v_tid_1188_ = lean_ctor_get_uint64(v_traceState_1175_, sizeof(void*)*1);
v_traces_1189_ = lean_ctor_get(v_traceState_1175_, 0);
v_isSharedCheck_1213_ = !lean_is_exclusive(v_traceState_1175_);
if (v_isSharedCheck_1213_ == 0)
{
v___x_1191_ = v_traceState_1175_;
v_isShared_1192_ = v_isSharedCheck_1213_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_traces_1189_);
lean_dec(v_traceState_1175_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1213_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
lean_object* v___x_1193_; lean_object* v___x_1194_; double v___x_1195_; uint8_t v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1204_; 
v___x_1193_ = lean_box(0);
v___x_1194_ = lean_box(0);
v___x_1195_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__0, &l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__0);
v___x_1196_ = 0;
v___x_1197_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__1));
v___x_1198_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_1198_, 0, v_cls_1161_);
lean_ctor_set(v___x_1198_, 1, v___x_1194_);
lean_ctor_set(v___x_1198_, 2, v___x_1197_);
lean_ctor_set_float(v___x_1198_, sizeof(void*)*3, v___x_1195_);
lean_ctor_set_float(v___x_1198_, sizeof(void*)*3 + 8, v___x_1195_);
lean_ctor_set_uint8(v___x_1198_, sizeof(void*)*3 + 16, v___x_1196_);
v___x_1199_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___closed__2));
v___x_1200_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1198_);
lean_ctor_set(v___x_1200_, 1, v_a_1170_);
lean_ctor_set(v___x_1200_, 2, v___x_1199_);
lean_inc(v_ref_1168_);
v___x_1201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1201_, 0, v_ref_1168_);
lean_ctor_set(v___x_1201_, 1, v___x_1200_);
v___x_1202_ = l_Lean_PersistentArray_push___redArg(v_traces_1189_, v___x_1201_);
if (v_isShared_1192_ == 0)
{
lean_ctor_set(v___x_1191_, 0, v___x_1202_);
v___x_1204_ = v___x_1191_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v___x_1202_);
lean_ctor_set_uint64(v_reuseFailAlloc_1212_, sizeof(void*)*1, v_tid_1188_);
v___x_1204_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
lean_object* v___x_1206_; 
if (v_isShared_1187_ == 0)
{
lean_ctor_set(v___x_1186_, 4, v___x_1204_);
v___x_1206_ = v___x_1186_;
goto v_reusejp_1205_;
}
else
{
lean_object* v_reuseFailAlloc_1211_; 
v_reuseFailAlloc_1211_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1211_, 0, v_env_1176_);
lean_ctor_set(v_reuseFailAlloc_1211_, 1, v_nextMacroScope_1177_);
lean_ctor_set(v_reuseFailAlloc_1211_, 2, v_ngen_1178_);
lean_ctor_set(v_reuseFailAlloc_1211_, 3, v_auxDeclNGen_1179_);
lean_ctor_set(v_reuseFailAlloc_1211_, 4, v___x_1204_);
lean_ctor_set(v_reuseFailAlloc_1211_, 5, v_cache_1180_);
lean_ctor_set(v_reuseFailAlloc_1211_, 6, v_recordedDeps_1181_);
lean_ctor_set(v_reuseFailAlloc_1211_, 7, v_messages_1182_);
lean_ctor_set(v_reuseFailAlloc_1211_, 8, v_infoState_1183_);
lean_ctor_set(v_reuseFailAlloc_1211_, 9, v_snapshotTasks_1184_);
v___x_1206_ = v_reuseFailAlloc_1211_;
goto v_reusejp_1205_;
}
v_reusejp_1205_:
{
lean_object* v___x_1207_; lean_object* v___x_1209_; 
v___x_1207_ = lean_st_ref_put(v___y_1166_, v___x_1206_);
if (v_isShared_1173_ == 0)
{
lean_ctor_set(v___x_1172_, 0, v___x_1193_);
v___x_1209_ = v___x_1172_;
goto v_reusejp_1208_;
}
else
{
lean_object* v_reuseFailAlloc_1210_; 
v_reuseFailAlloc_1210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1210_, 0, v___x_1193_);
v___x_1209_ = v_reuseFailAlloc_1210_;
goto v_reusejp_1208_;
}
v_reusejp_1208_:
{
return v___x_1209_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg___boxed(lean_object* v_cls_1216_, lean_object* v_msg_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_){
_start:
{
lean_object* v_res_1223_; 
v_res_1223_ = l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg(v_cls_1216_, v_msg_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_);
lean_dec(v___y_1221_);
lean_dec_ref(v___y_1220_);
lean_dec(v___y_1219_);
lean_dec_ref(v___y_1218_);
return v_res_1223_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1_spec__2(lean_object* v_a_1224_, lean_object* v_as_1225_, size_t v_i_1226_, size_t v_stop_1227_){
_start:
{
uint8_t v___x_1228_; 
v___x_1228_ = lean_usize_dec_eq(v_i_1226_, v_stop_1227_);
if (v___x_1228_ == 0)
{
lean_object* v___x_1229_; uint8_t v___x_1230_; 
v___x_1229_ = lean_array_uget_borrowed(v_as_1225_, v_i_1226_);
v___x_1230_ = lean_expr_eqv(v_a_1224_, v___x_1229_);
if (v___x_1230_ == 0)
{
size_t v___x_1231_; size_t v___x_1232_; 
v___x_1231_ = ((size_t)1ULL);
v___x_1232_ = lean_usize_add(v_i_1226_, v___x_1231_);
v_i_1226_ = v___x_1232_;
goto _start;
}
else
{
return v___x_1230_;
}
}
else
{
uint8_t v___x_1234_; 
v___x_1234_ = 0;
return v___x_1234_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1_spec__2___boxed(lean_object* v_a_1235_, lean_object* v_as_1236_, lean_object* v_i_1237_, lean_object* v_stop_1238_){
_start:
{
size_t v_i_boxed_1239_; size_t v_stop_boxed_1240_; uint8_t v_res_1241_; lean_object* v_r_1242_; 
v_i_boxed_1239_ = lean_unbox_usize(v_i_1237_);
lean_dec(v_i_1237_);
v_stop_boxed_1240_ = lean_unbox_usize(v_stop_1238_);
lean_dec(v_stop_1238_);
v_res_1241_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1_spec__2(v_a_1235_, v_as_1236_, v_i_boxed_1239_, v_stop_boxed_1240_);
lean_dec_ref(v_as_1236_);
lean_dec_ref(v_a_1235_);
v_r_1242_ = lean_box(v_res_1241_);
return v_r_1242_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1(lean_object* v_as_1243_, lean_object* v_a_1244_){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; uint8_t v___x_1247_; 
v___x_1245_ = lean_unsigned_to_nat(0u);
v___x_1246_ = lean_array_get_size(v_as_1243_);
v___x_1247_ = lean_nat_dec_lt(v___x_1245_, v___x_1246_);
if (v___x_1247_ == 0)
{
return v___x_1247_;
}
else
{
size_t v___x_1248_; size_t v___x_1249_; uint8_t v___x_1250_; 
v___x_1248_ = ((size_t)0ULL);
v___x_1249_ = lean_usize_of_nat(v___x_1246_);
v___x_1250_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1_spec__2(v_a_1244_, v_as_1243_, v___x_1248_, v___x_1249_);
return v___x_1250_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1___boxed(lean_object* v_as_1251_, lean_object* v_a_1252_){
_start:
{
uint8_t v_res_1253_; lean_object* v_r_1254_; 
v_res_1253_ = l_Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1(v_as_1251_, v_a_1252_);
lean_dec_ref(v_a_1252_);
lean_dec_ref(v_as_1251_);
v_r_1254_ = lean_box(v_res_1253_);
return v_r_1254_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__2(lean_object* v___y_1255_, lean_object* v_as_1256_, size_t v_i_1257_, size_t v_stop_1258_){
_start:
{
uint8_t v___x_1259_; 
v___x_1259_ = lean_usize_dec_eq(v_i_1257_, v_stop_1258_);
if (v___x_1259_ == 0)
{
lean_object* v___x_1260_; uint8_t v___x_1261_; 
v___x_1260_ = lean_array_uget_borrowed(v_as_1256_, v_i_1257_);
v___x_1261_ = l_Array_contains___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__1(v___y_1255_, v___x_1260_);
if (v___x_1261_ == 0)
{
size_t v___x_1262_; size_t v___x_1263_; 
v___x_1262_ = ((size_t)1ULL);
v___x_1263_ = lean_usize_add(v_i_1257_, v___x_1262_);
v_i_1257_ = v___x_1263_;
goto _start;
}
else
{
return v___x_1261_;
}
}
else
{
uint8_t v___x_1265_; 
v___x_1265_ = 0;
return v___x_1265_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__2___boxed(lean_object* v___y_1266_, lean_object* v_as_1267_, lean_object* v_i_1268_, lean_object* v_stop_1269_){
_start:
{
size_t v_i_boxed_1270_; size_t v_stop_boxed_1271_; uint8_t v_res_1272_; lean_object* v_r_1273_; 
v_i_boxed_1270_ = lean_unbox_usize(v_i_1268_);
lean_dec(v_i_1268_);
v_stop_boxed_1271_ = lean_unbox_usize(v_stop_1269_);
lean_dec(v_stop_1269_);
v_res_1272_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__2(v___y_1266_, v_as_1267_, v_i_boxed_1270_, v_stop_boxed_1271_);
lean_dec_ref(v_as_1267_);
lean_dec_ref(v___y_1266_);
v_r_1273_ = lean_box(v_res_1272_);
return v_r_1273_;
}
}
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3___flat(lean_object* v___y_1274_, lean_object* v_a_1275_, lean_object* v_fst_1276_, lean_object* v_snd_1277_){
_start:
{
if (lean_obj_tag(v_a_1275_) == 0)
{
lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; 
v___x_1278_ = l_List_reverse___redArg(v_fst_1276_);
v___x_1279_ = l_List_reverse___redArg(v_snd_1277_);
v___x_1280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1278_);
lean_ctor_set(v___x_1280_, 1, v___x_1279_);
return v___x_1280_;
}
else
{
lean_object* v_head_1281_; lean_object* v_tail_1282_; lean_object* v___x_1284_; uint8_t v_isShared_1285_; uint8_t v_isSharedCheck_1305_; 
v_head_1281_ = lean_ctor_get(v_a_1275_, 0);
v_tail_1282_ = lean_ctor_get(v_a_1275_, 1);
v_isSharedCheck_1305_ = !lean_is_exclusive(v_a_1275_);
if (v_isSharedCheck_1305_ == 0)
{
v___x_1284_ = v_a_1275_;
v_isShared_1285_ = v_isSharedCheck_1305_;
goto v_resetjp_1283_;
}
else
{
lean_inc(v_tail_1282_);
lean_inc(v_head_1281_);
lean_dec(v_a_1275_);
v___x_1284_ = lean_box(0);
v_isShared_1285_ = v_isSharedCheck_1305_;
goto v_resetjp_1283_;
}
v_resetjp_1283_:
{
lean_object* v_keys_1286_; lean_object* v___x_1292_; lean_object* v___x_1293_; uint8_t v___x_1294_; 
v_keys_1286_ = lean_ctor_get(v_head_1281_, 4);
v___x_1292_ = lean_unsigned_to_nat(0u);
v___x_1293_ = lean_array_get_size(v_keys_1286_);
v___x_1294_ = lean_nat_dec_lt(v___x_1292_, v___x_1293_);
if (v___x_1294_ == 0)
{
if (v___x_1294_ == 0)
{
goto v___jp_1287_;
}
else
{
if (v___x_1294_ == 0)
{
goto v___jp_1287_;
}
else
{
size_t v___x_1295_; size_t v___x_1296_; uint8_t v___x_1297_; 
v___x_1295_ = ((size_t)0ULL);
v___x_1296_ = lean_usize_of_nat(v___x_1293_);
v___x_1297_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__2(v___y_1274_, v_keys_1286_, v___x_1295_, v___x_1296_);
if (v___x_1297_ == 0)
{
goto v___jp_1287_;
}
else
{
lean_object* v___x_1298_; 
lean_del_object(v___x_1284_);
v___x_1298_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1298_, 0, v_head_1281_);
lean_ctor_set(v___x_1298_, 1, v_fst_1276_);
v_a_1275_ = v_tail_1282_;
v_fst_1276_ = v___x_1298_;
goto _start;
}
}
}
}
else
{
size_t v___x_1300_; size_t v___x_1301_; uint8_t v___x_1302_; 
v___x_1300_ = ((size_t)0ULL);
v___x_1301_ = lean_usize_of_nat(v___x_1293_);
v___x_1302_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__2(v___y_1274_, v_keys_1286_, v___x_1300_, v___x_1301_);
if (v___x_1302_ == 0)
{
goto v___jp_1287_;
}
else
{
lean_object* v___x_1303_; 
lean_del_object(v___x_1284_);
v___x_1303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1303_, 0, v_head_1281_);
lean_ctor_set(v___x_1303_, 1, v_fst_1276_);
v_a_1275_ = v_tail_1282_;
v_fst_1276_ = v___x_1303_;
goto _start;
}
}
v___jp_1287_:
{
lean_object* v___x_1289_; 
if (v_isShared_1285_ == 0)
{
lean_ctor_set(v___x_1284_, 1, v_snd_1277_);
v___x_1289_ = v___x_1284_;
goto v_reusejp_1288_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v_head_1281_);
lean_ctor_set(v_reuseFailAlloc_1291_, 1, v_snd_1277_);
v___x_1289_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1288_;
}
v_reusejp_1288_:
{
v_a_1275_ = v_tail_1282_;
v_snd_1277_ = v___x_1289_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3___flat___boxed(lean_object* v___y_1306_, lean_object* v_a_1307_, lean_object* v_fst_1308_, lean_object* v_snd_1309_){
_start:
{
lean_object* v_res_1310_; 
v_res_1310_ = l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3___flat(v___y_1306_, v_a_1307_, v_fst_1308_, v_snd_1309_);
lean_dec_ref(v___y_1306_);
return v_res_1310_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__5(void){
_start:
{
lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; 
v___x_1319_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__2));
v___x_1320_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__4));
v___x_1321_ = l_Lean_Name_append(v___x_1320_, v___x_1319_);
return v___x_1321_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__7(void){
_start:
{
lean_object* v___x_1323_; lean_object* v___x_1324_; 
v___x_1323_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__6));
v___x_1324_ = l_Lean_stringToMessageData(v___x_1323_);
return v___x_1324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_registerKeys(lean_object* v_keys_1325_, lean_object* v_generation_1326_, lean_object* v_a_1327_, lean_object* v_a_1328_, lean_object* v_a_1329_, lean_object* v_a_1330_, lean_object* v_a_1331_, lean_object* v_a_1332_, lean_object* v_a_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_, lean_object* v_a_1336_){
_start:
{
lean_object* v___x_1338_; lean_object* v_toGoalState_1339_; lean_object* v_relevance_1340_; lean_object* v___y_1342_; lean_object* v___y_1343_; lean_object* v___x_1470_; lean_object* v___y_1472_; lean_object* v___x_1482_; lean_object* v___x_1483_; uint8_t v___x_1484_; 
v___x_1338_ = lean_st_ref_get(v_a_1327_);
v_toGoalState_1339_ = lean_ctor_get(v___x_1338_, 0);
lean_inc_ref(v_toGoalState_1339_);
lean_dec(v___x_1338_);
v_relevance_1340_ = lean_ctor_get(v_toGoalState_1339_, 20);
lean_inc_ref(v_relevance_1340_);
lean_dec_ref(v_toGoalState_1339_);
v___x_1470_ = lean_unsigned_to_nat(0u);
v___x_1482_ = lean_array_get_size(v_keys_1325_);
v___x_1483_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0));
v___x_1484_ = lean_nat_dec_lt(v___x_1470_, v___x_1482_);
if (v___x_1484_ == 0)
{
v___y_1472_ = v___x_1483_;
goto v___jp_1471_;
}
else
{
lean_object* v___f_1485_; lean_object* v___f_1486_; size_t v___x_1487_; size_t v___x_1488_; lean_object* v___x_1489_; 
v___f_1485_ = lean_ctor_get(v_relevance_1340_, 0);
v___f_1486_ = lean_ctor_get(v_relevance_1340_, 1);
v___x_1487_ = ((size_t)0ULL);
v___x_1488_ = lean_usize_of_nat(v___x_1482_);
v___x_1489_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7___flat(v___f_1485_, v___f_1486_, v_keys_1325_, v___x_1487_, v___x_1488_, v___x_1483_);
v___y_1472_ = v___x_1489_;
goto v___jp_1471_;
}
v___jp_1341_:
{
lean_object* v___x_1344_; lean_object* v_toGoalState_1345_; lean_object* v_relevance_1346_; lean_object* v_mvarId_1347_; lean_object* v___x_1349_; uint8_t v_isShared_1350_; uint8_t v_isSharedCheck_1468_; 
v___x_1344_ = lean_st_ref_take(v_a_1327_);
v_toGoalState_1345_ = lean_ctor_get(v___x_1344_, 0);
lean_inc_ref(v_toGoalState_1345_);
v_relevance_1346_ = lean_ctor_get(v_toGoalState_1345_, 20);
lean_inc_ref(v_relevance_1346_);
v_mvarId_1347_ = lean_ctor_get(v___x_1344_, 1);
v_isSharedCheck_1468_ = !lean_is_exclusive(v___x_1344_);
if (v_isSharedCheck_1468_ == 0)
{
lean_object* v_unused_1469_; 
v_unused_1469_ = lean_ctor_get(v___x_1344_, 0);
lean_dec(v_unused_1469_);
v___x_1349_ = v___x_1344_;
v_isShared_1350_ = v_isSharedCheck_1468_;
goto v_resetjp_1348_;
}
else
{
lean_inc(v_mvarId_1347_);
lean_dec(v___x_1344_);
v___x_1349_ = lean_box(0);
v_isShared_1350_ = v_isSharedCheck_1468_;
goto v_resetjp_1348_;
}
v_resetjp_1348_:
{
lean_object* v_nextDeclIdx_1351_; lean_object* v_enodeMap_1352_; lean_object* v_exprs_1353_; lean_object* v_parents_1354_; lean_object* v_congrTable_1355_; lean_object* v_appMap_1356_; lean_object* v_indicesFound_1357_; lean_object* v_toProcess_1358_; lean_object* v_internalizing_1359_; uint8_t v_inconsistent_1360_; lean_object* v_nextIdx_1361_; lean_object* v_newRawFacts_1362_; lean_object* v_facts_1363_; lean_object* v_extThms_1364_; lean_object* v_ematch_1365_; lean_object* v_inj_1366_; lean_object* v_split_1367_; lean_object* v_clean_1368_; lean_object* v_sstates_1369_; lean_object* v_goalStack_1370_; uint64_t v_introBase_1371_; lean_object* v_numIntros_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1466_; 
v_nextDeclIdx_1351_ = lean_ctor_get(v_toGoalState_1345_, 0);
v_enodeMap_1352_ = lean_ctor_get(v_toGoalState_1345_, 1);
v_exprs_1353_ = lean_ctor_get(v_toGoalState_1345_, 2);
v_parents_1354_ = lean_ctor_get(v_toGoalState_1345_, 3);
v_congrTable_1355_ = lean_ctor_get(v_toGoalState_1345_, 4);
v_appMap_1356_ = lean_ctor_get(v_toGoalState_1345_, 5);
v_indicesFound_1357_ = lean_ctor_get(v_toGoalState_1345_, 6);
v_toProcess_1358_ = lean_ctor_get(v_toGoalState_1345_, 7);
v_internalizing_1359_ = lean_ctor_get(v_toGoalState_1345_, 8);
v_inconsistent_1360_ = lean_ctor_get_uint8(v_toGoalState_1345_, sizeof(void*)*21 + 8);
v_nextIdx_1361_ = lean_ctor_get(v_toGoalState_1345_, 9);
v_newRawFacts_1362_ = lean_ctor_get(v_toGoalState_1345_, 10);
v_facts_1363_ = lean_ctor_get(v_toGoalState_1345_, 11);
v_extThms_1364_ = lean_ctor_get(v_toGoalState_1345_, 12);
v_ematch_1365_ = lean_ctor_get(v_toGoalState_1345_, 13);
v_inj_1366_ = lean_ctor_get(v_toGoalState_1345_, 14);
v_split_1367_ = lean_ctor_get(v_toGoalState_1345_, 15);
v_clean_1368_ = lean_ctor_get(v_toGoalState_1345_, 16);
v_sstates_1369_ = lean_ctor_get(v_toGoalState_1345_, 17);
v_goalStack_1370_ = lean_ctor_get(v_toGoalState_1345_, 18);
v_introBase_1371_ = lean_ctor_get_uint64(v_toGoalState_1345_, sizeof(void*)*21);
v_numIntros_1372_ = lean_ctor_get(v_toGoalState_1345_, 19);
v_isSharedCheck_1466_ = !lean_is_exclusive(v_toGoalState_1345_);
if (v_isSharedCheck_1466_ == 0)
{
lean_object* v_unused_1467_; 
v_unused_1467_ = lean_ctor_get(v_toGoalState_1345_, 20);
lean_dec(v_unused_1467_);
v___x_1374_ = v_toGoalState_1345_;
v_isShared_1375_ = v_isSharedCheck_1466_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_numIntros_1372_);
lean_inc(v_goalStack_1370_);
lean_inc(v_sstates_1369_);
lean_inc(v_clean_1368_);
lean_inc(v_split_1367_);
lean_inc(v_inj_1366_);
lean_inc(v_ematch_1365_);
lean_inc(v_extThms_1364_);
lean_inc(v_facts_1363_);
lean_inc(v_newRawFacts_1362_);
lean_inc(v_nextIdx_1361_);
lean_inc(v_internalizing_1359_);
lean_inc(v_toProcess_1358_);
lean_inc(v_indicesFound_1357_);
lean_inc(v_appMap_1356_);
lean_inc(v_congrTable_1355_);
lean_inc(v_parents_1354_);
lean_inc(v_exprs_1353_);
lean_inc(v_enodeMap_1352_);
lean_inc(v_nextDeclIdx_1351_);
lean_dec(v_toGoalState_1345_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1466_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
lean_object* v_skipped_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1464_; 
v_skipped_1376_ = lean_ctor_get(v_relevance_1346_, 1);
v_isSharedCheck_1464_ = !lean_is_exclusive(v_relevance_1346_);
if (v_isSharedCheck_1464_ == 0)
{
lean_object* v_unused_1465_; 
v_unused_1465_ = lean_ctor_get(v_relevance_1346_, 0);
lean_dec(v_unused_1465_);
v___x_1378_ = v_relevance_1346_;
v_isShared_1379_ = v_isSharedCheck_1464_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_skipped_1376_);
lean_dec(v_relevance_1346_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1464_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v___x_1381_; 
if (v_isShared_1379_ == 0)
{
lean_ctor_set(v___x_1378_, 0, v___y_1343_);
v___x_1381_ = v___x_1378_;
goto v_reusejp_1380_;
}
else
{
lean_object* v_reuseFailAlloc_1463_; 
v_reuseFailAlloc_1463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1463_, 0, v___y_1343_);
lean_ctor_set(v_reuseFailAlloc_1463_, 1, v_skipped_1376_);
v___x_1381_ = v_reuseFailAlloc_1463_;
goto v_reusejp_1380_;
}
v_reusejp_1380_:
{
lean_object* v___x_1383_; 
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 20, v___x_1381_);
v___x_1383_ = v___x_1374_;
goto v_reusejp_1382_;
}
else
{
lean_object* v_reuseFailAlloc_1462_; 
v_reuseFailAlloc_1462_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_1462_, 0, v_nextDeclIdx_1351_);
lean_ctor_set(v_reuseFailAlloc_1462_, 1, v_enodeMap_1352_);
lean_ctor_set(v_reuseFailAlloc_1462_, 2, v_exprs_1353_);
lean_ctor_set(v_reuseFailAlloc_1462_, 3, v_parents_1354_);
lean_ctor_set(v_reuseFailAlloc_1462_, 4, v_congrTable_1355_);
lean_ctor_set(v_reuseFailAlloc_1462_, 5, v_appMap_1356_);
lean_ctor_set(v_reuseFailAlloc_1462_, 6, v_indicesFound_1357_);
lean_ctor_set(v_reuseFailAlloc_1462_, 7, v_toProcess_1358_);
lean_ctor_set(v_reuseFailAlloc_1462_, 8, v_internalizing_1359_);
lean_ctor_set(v_reuseFailAlloc_1462_, 9, v_nextIdx_1361_);
lean_ctor_set(v_reuseFailAlloc_1462_, 10, v_newRawFacts_1362_);
lean_ctor_set(v_reuseFailAlloc_1462_, 11, v_facts_1363_);
lean_ctor_set(v_reuseFailAlloc_1462_, 12, v_extThms_1364_);
lean_ctor_set(v_reuseFailAlloc_1462_, 13, v_ematch_1365_);
lean_ctor_set(v_reuseFailAlloc_1462_, 14, v_inj_1366_);
lean_ctor_set(v_reuseFailAlloc_1462_, 15, v_split_1367_);
lean_ctor_set(v_reuseFailAlloc_1462_, 16, v_clean_1368_);
lean_ctor_set(v_reuseFailAlloc_1462_, 17, v_sstates_1369_);
lean_ctor_set(v_reuseFailAlloc_1462_, 18, v_goalStack_1370_);
lean_ctor_set(v_reuseFailAlloc_1462_, 19, v_numIntros_1372_);
lean_ctor_set(v_reuseFailAlloc_1462_, 20, v___x_1381_);
lean_ctor_set_uint8(v_reuseFailAlloc_1462_, sizeof(void*)*21 + 8, v_inconsistent_1360_);
lean_ctor_set_uint64(v_reuseFailAlloc_1462_, sizeof(void*)*21, v_introBase_1371_);
v___x_1383_ = v_reuseFailAlloc_1462_;
goto v_reusejp_1382_;
}
v_reusejp_1382_:
{
lean_object* v___x_1385_; 
if (v_isShared_1350_ == 0)
{
lean_ctor_set(v___x_1349_, 0, v___x_1383_);
v___x_1385_ = v___x_1349_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1461_; 
v_reuseFailAlloc_1461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1461_, 0, v___x_1383_);
lean_ctor_set(v_reuseFailAlloc_1461_, 1, v_mvarId_1347_);
v___x_1385_ = v_reuseFailAlloc_1461_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
lean_object* v___x_1386_; lean_object* v_skipped_1387_; uint8_t v___x_1388_; 
v___x_1386_ = lean_st_ref_put(v_a_1327_, v___x_1385_);
v_skipped_1387_ = lean_ctor_get(v_relevance_1340_, 1);
lean_inc(v_skipped_1387_);
lean_dec_ref(v_relevance_1340_);
v___x_1388_ = l_List_isEmpty___redArg(v_skipped_1387_);
if (v___x_1388_ == 0)
{
lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v_fst_1391_; lean_object* v_snd_1392_; uint8_t v___x_1393_; 
v___x_1389_ = lean_box(0);
v___x_1390_ = l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3___flat(v___y_1342_, v_skipped_1387_, v___x_1389_, v___x_1389_);
lean_dec_ref(v___y_1342_);
v_fst_1391_ = lean_ctor_get(v___x_1390_, 0);
lean_inc(v_fst_1391_);
v_snd_1392_ = lean_ctor_get(v___x_1390_, 1);
lean_inc(v_snd_1392_);
lean_dec_ref(v___x_1390_);
v___x_1393_ = l_List_isEmpty___redArg(v_fst_1391_);
if (v___x_1393_ == 0)
{
lean_object* v___x_1394_; lean_object* v_toGoalState_1395_; lean_object* v_relevance_1396_; lean_object* v_mvarId_1397_; lean_object* v___x_1399_; uint8_t v_isShared_1400_; uint8_t v_isSharedCheck_1455_; 
v___x_1394_ = lean_st_ref_take(v_a_1327_);
v_toGoalState_1395_ = lean_ctor_get(v___x_1394_, 0);
lean_inc_ref(v_toGoalState_1395_);
v_relevance_1396_ = lean_ctor_get(v_toGoalState_1395_, 20);
lean_inc_ref(v_relevance_1396_);
v_mvarId_1397_ = lean_ctor_get(v___x_1394_, 1);
v_isSharedCheck_1455_ = !lean_is_exclusive(v___x_1394_);
if (v_isSharedCheck_1455_ == 0)
{
lean_object* v_unused_1456_; 
v_unused_1456_ = lean_ctor_get(v___x_1394_, 0);
lean_dec(v_unused_1456_);
v___x_1399_ = v___x_1394_;
v_isShared_1400_ = v_isSharedCheck_1455_;
goto v_resetjp_1398_;
}
else
{
lean_inc(v_mvarId_1397_);
lean_dec(v___x_1394_);
v___x_1399_ = lean_box(0);
v_isShared_1400_ = v_isSharedCheck_1455_;
goto v_resetjp_1398_;
}
v_resetjp_1398_:
{
lean_object* v_nextDeclIdx_1401_; lean_object* v_enodeMap_1402_; lean_object* v_exprs_1403_; lean_object* v_parents_1404_; lean_object* v_congrTable_1405_; lean_object* v_appMap_1406_; lean_object* v_indicesFound_1407_; lean_object* v_toProcess_1408_; lean_object* v_internalizing_1409_; uint8_t v_inconsistent_1410_; lean_object* v_nextIdx_1411_; lean_object* v_newRawFacts_1412_; lean_object* v_facts_1413_; lean_object* v_extThms_1414_; lean_object* v_ematch_1415_; lean_object* v_inj_1416_; lean_object* v_split_1417_; lean_object* v_clean_1418_; lean_object* v_sstates_1419_; lean_object* v_goalStack_1420_; uint64_t v_introBase_1421_; lean_object* v_numIntros_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1453_; 
v_nextDeclIdx_1401_ = lean_ctor_get(v_toGoalState_1395_, 0);
v_enodeMap_1402_ = lean_ctor_get(v_toGoalState_1395_, 1);
v_exprs_1403_ = lean_ctor_get(v_toGoalState_1395_, 2);
v_parents_1404_ = lean_ctor_get(v_toGoalState_1395_, 3);
v_congrTable_1405_ = lean_ctor_get(v_toGoalState_1395_, 4);
v_appMap_1406_ = lean_ctor_get(v_toGoalState_1395_, 5);
v_indicesFound_1407_ = lean_ctor_get(v_toGoalState_1395_, 6);
v_toProcess_1408_ = lean_ctor_get(v_toGoalState_1395_, 7);
v_internalizing_1409_ = lean_ctor_get(v_toGoalState_1395_, 8);
v_inconsistent_1410_ = lean_ctor_get_uint8(v_toGoalState_1395_, sizeof(void*)*21 + 8);
v_nextIdx_1411_ = lean_ctor_get(v_toGoalState_1395_, 9);
v_newRawFacts_1412_ = lean_ctor_get(v_toGoalState_1395_, 10);
v_facts_1413_ = lean_ctor_get(v_toGoalState_1395_, 11);
v_extThms_1414_ = lean_ctor_get(v_toGoalState_1395_, 12);
v_ematch_1415_ = lean_ctor_get(v_toGoalState_1395_, 13);
v_inj_1416_ = lean_ctor_get(v_toGoalState_1395_, 14);
v_split_1417_ = lean_ctor_get(v_toGoalState_1395_, 15);
v_clean_1418_ = lean_ctor_get(v_toGoalState_1395_, 16);
v_sstates_1419_ = lean_ctor_get(v_toGoalState_1395_, 17);
v_goalStack_1420_ = lean_ctor_get(v_toGoalState_1395_, 18);
v_introBase_1421_ = lean_ctor_get_uint64(v_toGoalState_1395_, sizeof(void*)*21);
v_numIntros_1422_ = lean_ctor_get(v_toGoalState_1395_, 19);
v_isSharedCheck_1453_ = !lean_is_exclusive(v_toGoalState_1395_);
if (v_isSharedCheck_1453_ == 0)
{
lean_object* v_unused_1454_; 
v_unused_1454_ = lean_ctor_get(v_toGoalState_1395_, 20);
lean_dec(v_unused_1454_);
v___x_1424_ = v_toGoalState_1395_;
v_isShared_1425_ = v_isSharedCheck_1453_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_numIntros_1422_);
lean_inc(v_goalStack_1420_);
lean_inc(v_sstates_1419_);
lean_inc(v_clean_1418_);
lean_inc(v_split_1417_);
lean_inc(v_inj_1416_);
lean_inc(v_ematch_1415_);
lean_inc(v_extThms_1414_);
lean_inc(v_facts_1413_);
lean_inc(v_newRawFacts_1412_);
lean_inc(v_nextIdx_1411_);
lean_inc(v_internalizing_1409_);
lean_inc(v_toProcess_1408_);
lean_inc(v_indicesFound_1407_);
lean_inc(v_appMap_1406_);
lean_inc(v_congrTable_1405_);
lean_inc(v_parents_1404_);
lean_inc(v_exprs_1403_);
lean_inc(v_enodeMap_1402_);
lean_inc(v_nextDeclIdx_1401_);
lean_dec(v_toGoalState_1395_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1453_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v_keys_1426_; lean_object* v___x_1428_; uint8_t v_isShared_1429_; uint8_t v_isSharedCheck_1451_; 
v_keys_1426_ = lean_ctor_get(v_relevance_1396_, 0);
v_isSharedCheck_1451_ = !lean_is_exclusive(v_relevance_1396_);
if (v_isSharedCheck_1451_ == 0)
{
lean_object* v_unused_1452_; 
v_unused_1452_ = lean_ctor_get(v_relevance_1396_, 1);
lean_dec(v_unused_1452_);
v___x_1428_ = v_relevance_1396_;
v_isShared_1429_ = v_isSharedCheck_1451_;
goto v_resetjp_1427_;
}
else
{
lean_inc(v_keys_1426_);
lean_dec(v_relevance_1396_);
v___x_1428_ = lean_box(0);
v_isShared_1429_ = v_isSharedCheck_1451_;
goto v_resetjp_1427_;
}
v_resetjp_1427_:
{
lean_object* v___x_1431_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 1, v_snd_1392_);
v___x_1431_ = v___x_1428_;
goto v_reusejp_1430_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v_keys_1426_);
lean_ctor_set(v_reuseFailAlloc_1450_, 1, v_snd_1392_);
v___x_1431_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1430_;
}
v_reusejp_1430_:
{
lean_object* v___x_1433_; 
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 20, v___x_1431_);
v___x_1433_ = v___x_1424_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v_nextDeclIdx_1401_);
lean_ctor_set(v_reuseFailAlloc_1449_, 1, v_enodeMap_1402_);
lean_ctor_set(v_reuseFailAlloc_1449_, 2, v_exprs_1403_);
lean_ctor_set(v_reuseFailAlloc_1449_, 3, v_parents_1404_);
lean_ctor_set(v_reuseFailAlloc_1449_, 4, v_congrTable_1405_);
lean_ctor_set(v_reuseFailAlloc_1449_, 5, v_appMap_1406_);
lean_ctor_set(v_reuseFailAlloc_1449_, 6, v_indicesFound_1407_);
lean_ctor_set(v_reuseFailAlloc_1449_, 7, v_toProcess_1408_);
lean_ctor_set(v_reuseFailAlloc_1449_, 8, v_internalizing_1409_);
lean_ctor_set(v_reuseFailAlloc_1449_, 9, v_nextIdx_1411_);
lean_ctor_set(v_reuseFailAlloc_1449_, 10, v_newRawFacts_1412_);
lean_ctor_set(v_reuseFailAlloc_1449_, 11, v_facts_1413_);
lean_ctor_set(v_reuseFailAlloc_1449_, 12, v_extThms_1414_);
lean_ctor_set(v_reuseFailAlloc_1449_, 13, v_ematch_1415_);
lean_ctor_set(v_reuseFailAlloc_1449_, 14, v_inj_1416_);
lean_ctor_set(v_reuseFailAlloc_1449_, 15, v_split_1417_);
lean_ctor_set(v_reuseFailAlloc_1449_, 16, v_clean_1418_);
lean_ctor_set(v_reuseFailAlloc_1449_, 17, v_sstates_1419_);
lean_ctor_set(v_reuseFailAlloc_1449_, 18, v_goalStack_1420_);
lean_ctor_set(v_reuseFailAlloc_1449_, 19, v_numIntros_1422_);
lean_ctor_set(v_reuseFailAlloc_1449_, 20, v___x_1431_);
lean_ctor_set_uint8(v_reuseFailAlloc_1449_, sizeof(void*)*21 + 8, v_inconsistent_1410_);
lean_ctor_set_uint64(v_reuseFailAlloc_1449_, sizeof(void*)*21, v_introBase_1421_);
v___x_1433_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
lean_object* v___x_1435_; 
if (v_isShared_1400_ == 0)
{
lean_ctor_set(v___x_1399_, 0, v___x_1433_);
v___x_1435_ = v___x_1399_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1448_, 1, v_mvarId_1397_);
v___x_1435_ = v_reuseFailAlloc_1448_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; 
v___x_1436_ = lean_st_ref_put(v_a_1327_, v___x_1435_);
v___x_1437_ = l_List_reverse___redArg(v_fst_1391_);
v___x_1438_ = lean_box(0);
v___x_1439_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg(v_generation_1326_, v___x_1437_, v___x_1438_, v_a_1327_, v_a_1328_, v_a_1329_, v_a_1330_, v_a_1331_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_, v_a_1336_);
lean_dec(v___x_1437_);
if (lean_obj_tag(v___x_1439_) == 0)
{
lean_object* v___x_1441_; uint8_t v_isShared_1442_; uint8_t v_isSharedCheck_1446_; 
v_isSharedCheck_1446_ = !lean_is_exclusive(v___x_1439_);
if (v_isSharedCheck_1446_ == 0)
{
lean_object* v_unused_1447_; 
v_unused_1447_ = lean_ctor_get(v___x_1439_, 0);
lean_dec(v_unused_1447_);
v___x_1441_ = v___x_1439_;
v_isShared_1442_ = v_isSharedCheck_1446_;
goto v_resetjp_1440_;
}
else
{
lean_dec(v___x_1439_);
v___x_1441_ = lean_box(0);
v_isShared_1442_ = v_isSharedCheck_1446_;
goto v_resetjp_1440_;
}
v_resetjp_1440_:
{
lean_object* v___x_1444_; 
if (v_isShared_1442_ == 0)
{
lean_ctor_set(v___x_1441_, 0, v___x_1438_);
v___x_1444_ = v___x_1441_;
goto v_reusejp_1443_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v___x_1438_);
v___x_1444_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1443_;
}
v_reusejp_1443_:
{
return v___x_1444_;
}
}
}
else
{
return v___x_1439_;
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
lean_object* v___x_1457_; lean_object* v___x_1458_; 
lean_dec(v_snd_1392_);
lean_dec(v_fst_1391_);
lean_dec(v_generation_1326_);
v___x_1457_ = lean_box(0);
v___x_1458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1458_, 0, v___x_1457_);
return v___x_1458_;
}
}
else
{
lean_object* v___x_1459_; lean_object* v___x_1460_; 
lean_dec(v_skipped_1387_);
lean_dec_ref(v___y_1342_);
lean_dec(v_generation_1326_);
v___x_1459_ = lean_box(0);
v___x_1460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1460_, 0, v___x_1459_);
return v___x_1460_;
}
}
}
}
}
}
}
}
v___jp_1471_:
{
lean_object* v___x_1473_; uint8_t v___x_1474_; 
v___x_1473_ = lean_array_get_size(v___y_1472_);
v___x_1474_ = lean_nat_dec_eq(v___x_1473_, v___x_1470_);
if (v___x_1474_ == 0)
{
lean_object* v_keys_1475_; uint8_t v___x_1476_; 
v_keys_1475_ = lean_ctor_get(v_relevance_1340_, 0);
v___x_1476_ = lean_nat_dec_lt(v___x_1470_, v___x_1473_);
if (v___x_1476_ == 0)
{
lean_inc_ref(v_keys_1475_);
v___y_1342_ = v___y_1472_;
v___y_1343_ = v_keys_1475_;
goto v___jp_1341_;
}
else
{
size_t v___x_1477_; size_t v___x_1478_; lean_object* v___x_1479_; 
v___x_1477_ = ((size_t)0ULL);
v___x_1478_ = lean_usize_of_nat(v___x_1473_);
lean_inc_ref(v_keys_1475_);
v___x_1479_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__6(v___y_1472_, v___x_1477_, v___x_1478_, v_keys_1475_);
v___y_1342_ = v___y_1472_;
v___y_1343_ = v___x_1479_;
goto v___jp_1341_;
}
}
else
{
lean_object* v___x_1480_; lean_object* v___x_1481_; 
lean_dec_ref(v___y_1472_);
lean_dec_ref(v_relevance_1340_);
lean_dec(v_generation_1326_);
v___x_1480_ = lean_box(0);
v___x_1481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1481_, 0, v___x_1480_);
return v___x_1481_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg(lean_object* v_generation_1490_, lean_object* v_as_x27_1491_, lean_object* v_b_1492_, lean_object* v___y_1493_, lean_object* v___y_1494_, lean_object* v___y_1495_, lean_object* v___y_1496_, lean_object* v___y_1497_, lean_object* v___y_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_, lean_object* v___y_1502_){
_start:
{
if (lean_obj_tag(v_as_x27_1491_) == 0)
{
lean_object* v___x_1504_; 
lean_dec(v_generation_1490_);
v___x_1504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1504_, 0, v_b_1492_);
return v___x_1504_;
}
else
{
lean_object* v_toCold_1505_; lean_object* v_options_1506_; lean_object* v_head_1507_; lean_object* v_tail_1508_; lean_object* v_inheritedTraceOptions_1509_; uint8_t v_hasTrace_1510_; lean_object* v___x_1511_; lean_object* v___y_1513_; lean_object* v___y_1514_; lean_object* v___y_1515_; lean_object* v___y_1516_; lean_object* v___y_1517_; lean_object* v___y_1518_; lean_object* v___y_1519_; lean_object* v___y_1520_; lean_object* v___y_1521_; lean_object* v___y_1522_; lean_object* v___y_1523_; lean_object* v___y_1527_; lean_object* v___y_1528_; lean_object* v___y_1529_; lean_object* v___y_1530_; lean_object* v___y_1531_; lean_object* v___y_1532_; lean_object* v___y_1533_; lean_object* v___y_1534_; lean_object* v___y_1535_; lean_object* v___y_1536_; lean_object* v___y_1537_; lean_object* v___y_1538_; lean_object* v___y_1539_; lean_object* v___y_1540_; lean_object* v___y_1560_; lean_object* v___y_1561_; lean_object* v___y_1562_; lean_object* v___y_1563_; lean_object* v___y_1564_; lean_object* v___y_1565_; lean_object* v___y_1566_; lean_object* v___y_1567_; lean_object* v___y_1568_; lean_object* v___y_1569_; 
v_toCold_1505_ = lean_ctor_get(v___y_1501_, 0);
v_options_1506_ = lean_ctor_get(v_toCold_1505_, 2);
v_head_1507_ = lean_ctor_get(v_as_x27_1491_, 0);
v_tail_1508_ = lean_ctor_get(v_as_x27_1491_, 1);
v_inheritedTraceOptions_1509_ = lean_ctor_get(v_toCold_1505_, 11);
v_hasTrace_1510_ = lean_ctor_get_uint8(v_options_1506_, sizeof(void*)*1);
v___x_1511_ = lean_box(0);
if (v_hasTrace_1510_ == 0)
{
v___y_1560_ = v___y_1493_;
v___y_1561_ = v___y_1494_;
v___y_1562_ = v___y_1495_;
v___y_1563_ = v___y_1496_;
v___y_1564_ = v___y_1497_;
v___y_1565_ = v___y_1498_;
v___y_1566_ = v___y_1499_;
v___y_1567_ = v___y_1500_;
v___y_1568_ = v___y_1501_;
v___y_1569_ = v___y_1502_;
goto v___jp_1559_;
}
else
{
lean_object* v___x_1575_; lean_object* v___x_1576_; uint8_t v___x_1577_; 
v___x_1575_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__2));
v___x_1576_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__5, &l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__5_once, _init_l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__5);
v___x_1577_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1509_, v_options_1506_, v___x_1576_);
if (v___x_1577_ == 0)
{
v___y_1560_ = v___y_1493_;
v___y_1561_ = v___y_1494_;
v___y_1562_ = v___y_1495_;
v___y_1563_ = v___y_1496_;
v___y_1564_ = v___y_1497_;
v___y_1565_ = v___y_1498_;
v___y_1566_ = v___y_1499_;
v___y_1567_ = v___y_1500_;
v___y_1568_ = v___y_1501_;
v___y_1569_ = v___y_1502_;
goto v___jp_1559_;
}
else
{
lean_object* v_prop_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; 
v_prop_1578_ = lean_ctor_get(v_head_1507_, 1);
v___x_1579_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__7, &l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__7_once, _init_l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__7);
lean_inc_ref(v_prop_1578_);
v___x_1580_ = l_Lean_indentExpr(v_prop_1578_);
v___x_1581_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1581_, 0, v___x_1579_);
lean_ctor_set(v___x_1581_, 1, v___x_1580_);
v___x_1582_ = l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg(v___x_1575_, v___x_1581_, v___y_1499_, v___y_1500_, v___y_1501_, v___y_1502_);
if (lean_obj_tag(v___x_1582_) == 0)
{
lean_dec_ref_known(v___x_1582_, 1);
v___y_1560_ = v___y_1493_;
v___y_1561_ = v___y_1494_;
v___y_1562_ = v___y_1495_;
v___y_1563_ = v___y_1496_;
v___y_1564_ = v___y_1497_;
v___y_1565_ = v___y_1498_;
v___y_1566_ = v___y_1499_;
v___y_1567_ = v___y_1500_;
v___y_1568_ = v___y_1501_;
v___y_1569_ = v___y_1502_;
goto v___jp_1559_;
}
else
{
lean_dec(v_generation_1490_);
return v___x_1582_;
}
}
}
v___jp_1512_:
{
lean_object* v___x_1524_; 
lean_inc(v_generation_1490_);
v___x_1524_ = l_Lean_Meta_Grind_Relevance_registerKeys(v___y_1523_, v_generation_1490_, v___y_1519_, v___y_1522_, v___y_1514_, v___y_1516_, v___y_1520_, v___y_1513_, v___y_1518_, v___y_1521_, v___y_1517_, v___y_1515_);
lean_dec_ref(v___y_1523_);
if (lean_obj_tag(v___x_1524_) == 0)
{
lean_dec_ref_known(v___x_1524_, 1);
v_as_x27_1491_ = v_tail_1508_;
v_b_1492_ = v___x_1511_;
goto _start;
}
else
{
lean_dec(v_generation_1490_);
return v___x_1524_;
}
}
v___jp_1526_:
{
lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; 
v___x_1541_ = lean_box(6);
v___x_1542_ = lean_box(1);
v___x_1543_ = l_Lean_Meta_Grind_addNewRawFact___redArg(v___y_1536_, v___y_1529_, v___y_1540_, v___x_1541_, v___x_1542_, v___y_1532_, v___y_1534_, v___y_1530_, v___y_1539_, v___y_1531_, v___y_1537_);
if (lean_obj_tag(v___x_1543_) == 0)
{
lean_object* v___x_1544_; lean_object* v___x_1545_; uint8_t v___x_1546_; 
lean_dec_ref_known(v___x_1543_, 1);
v___x_1544_ = lean_unsigned_to_nat(0u);
v___x_1545_ = lean_array_get_size(v___y_1527_);
v___x_1546_ = lean_nat_dec_lt(v___x_1544_, v___x_1545_);
if (v___x_1546_ == 0)
{
lean_object* v___x_1547_; 
v___x_1547_ = l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold(v___y_1527_);
lean_dec_ref(v___y_1527_);
v___y_1513_ = v___y_1535_;
v___y_1514_ = v___y_1534_;
v___y_1515_ = v___y_1537_;
v___y_1516_ = v___y_1528_;
v___y_1517_ = v___y_1531_;
v___y_1518_ = v___y_1530_;
v___y_1519_ = v___y_1532_;
v___y_1520_ = v___y_1538_;
v___y_1521_ = v___y_1539_;
v___y_1522_ = v___y_1533_;
v___y_1523_ = v___x_1547_;
goto v___jp_1512_;
}
else
{
lean_object* v___x_1548_; lean_object* v___x_1549_; size_t v___x_1550_; size_t v___x_1551_; lean_object* v___x_1552_; lean_object* v_fvarIds_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; uint8_t v___x_1556_; 
v___x_1548_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__0));
v___x_1549_ = lean_obj_once(&l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1, &l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1_once, _init_l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1);
v___x_1550_ = ((size_t)0ULL);
v___x_1551_ = lean_usize_of_nat(v___x_1545_);
v___x_1552_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2(v___y_1527_, v___x_1550_, v___x_1551_, v___x_1549_);
v_fvarIds_1553_ = lean_ctor_get(v___x_1552_, 2);
lean_inc_ref(v_fvarIds_1553_);
lean_dec_ref(v___x_1552_);
v___x_1554_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1(v___y_1527_, v___x_1550_, v___x_1551_, v___x_1548_);
lean_dec_ref(v___y_1527_);
v___x_1555_ = lean_array_get_size(v_fvarIds_1553_);
v___x_1556_ = lean_nat_dec_lt(v___x_1544_, v___x_1555_);
if (v___x_1556_ == 0)
{
lean_dec_ref(v_fvarIds_1553_);
v___y_1513_ = v___y_1535_;
v___y_1514_ = v___y_1534_;
v___y_1515_ = v___y_1537_;
v___y_1516_ = v___y_1528_;
v___y_1517_ = v___y_1531_;
v___y_1518_ = v___y_1530_;
v___y_1519_ = v___y_1532_;
v___y_1520_ = v___y_1538_;
v___y_1521_ = v___y_1539_;
v___y_1522_ = v___y_1533_;
v___y_1523_ = v___x_1554_;
goto v___jp_1512_;
}
else
{
size_t v___x_1557_; lean_object* v___x_1558_; 
v___x_1557_ = lean_usize_of_nat(v___x_1555_);
v___x_1558_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0(v_fvarIds_1553_, v___x_1550_, v___x_1557_, v___x_1554_);
lean_dec_ref(v_fvarIds_1553_);
v___y_1513_ = v___y_1535_;
v___y_1514_ = v___y_1534_;
v___y_1515_ = v___y_1537_;
v___y_1516_ = v___y_1528_;
v___y_1517_ = v___y_1531_;
v___y_1518_ = v___y_1530_;
v___y_1519_ = v___y_1532_;
v___y_1520_ = v___y_1538_;
v___y_1521_ = v___y_1539_;
v___y_1522_ = v___y_1533_;
v___y_1523_ = v___x_1558_;
goto v___jp_1512_;
}
}
}
else
{
lean_dec_ref(v___y_1527_);
lean_dec(v_generation_1490_);
return v___x_1543_;
}
}
v___jp_1559_:
{
lean_object* v_proof_1570_; lean_object* v_prop_1571_; lean_object* v_generation_1572_; lean_object* v_atoms_1573_; uint8_t v___x_1574_; 
v_proof_1570_ = lean_ctor_get(v_head_1507_, 0);
v_prop_1571_ = lean_ctor_get(v_head_1507_, 1);
v_generation_1572_ = lean_ctor_get(v_head_1507_, 2);
v_atoms_1573_ = lean_ctor_get(v_head_1507_, 3);
v___x_1574_ = lean_nat_dec_le(v_generation_1490_, v_generation_1572_);
if (v___x_1574_ == 0)
{
lean_inc(v_generation_1490_);
lean_inc_ref(v_proof_1570_);
lean_inc_ref(v_prop_1571_);
lean_inc_ref(v_atoms_1573_);
v___y_1527_ = v_atoms_1573_;
v___y_1528_ = v___y_1563_;
v___y_1529_ = v_prop_1571_;
v___y_1530_ = v___y_1566_;
v___y_1531_ = v___y_1568_;
v___y_1532_ = v___y_1560_;
v___y_1533_ = v___y_1561_;
v___y_1534_ = v___y_1562_;
v___y_1535_ = v___y_1565_;
v___y_1536_ = v_proof_1570_;
v___y_1537_ = v___y_1569_;
v___y_1538_ = v___y_1564_;
v___y_1539_ = v___y_1567_;
v___y_1540_ = v_generation_1490_;
goto v___jp_1526_;
}
else
{
lean_inc(v_generation_1572_);
lean_inc_ref(v_proof_1570_);
lean_inc_ref(v_prop_1571_);
lean_inc_ref(v_atoms_1573_);
v___y_1527_ = v_atoms_1573_;
v___y_1528_ = v___y_1563_;
v___y_1529_ = v_prop_1571_;
v___y_1530_ = v___y_1566_;
v___y_1531_ = v___y_1568_;
v___y_1532_ = v___y_1560_;
v___y_1533_ = v___y_1561_;
v___y_1534_ = v___y_1562_;
v___y_1535_ = v___y_1565_;
v___y_1536_ = v_proof_1570_;
v___y_1537_ = v___y_1569_;
v___y_1538_ = v___y_1564_;
v___y_1539_ = v___y_1567_;
v___y_1540_ = v_generation_1572_;
goto v___jp_1526_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___boxed(lean_object* v_generation_1583_, lean_object* v_as_x27_1584_, lean_object* v_b_1585_, lean_object* v___y_1586_, lean_object* v___y_1587_, lean_object* v___y_1588_, lean_object* v___y_1589_, lean_object* v___y_1590_, lean_object* v___y_1591_, lean_object* v___y_1592_, lean_object* v___y_1593_, lean_object* v___y_1594_, lean_object* v___y_1595_, lean_object* v___y_1596_){
_start:
{
lean_object* v_res_1597_; 
v_res_1597_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg(v_generation_1583_, v_as_x27_1584_, v_b_1585_, v___y_1586_, v___y_1587_, v___y_1588_, v___y_1589_, v___y_1590_, v___y_1591_, v___y_1592_, v___y_1593_, v___y_1594_, v___y_1595_);
lean_dec(v___y_1595_);
lean_dec_ref(v___y_1594_);
lean_dec(v___y_1593_);
lean_dec_ref(v___y_1592_);
lean_dec(v___y_1591_);
lean_dec_ref(v___y_1590_);
lean_dec(v___y_1589_);
lean_dec_ref(v___y_1588_);
lean_dec(v___y_1587_);
lean_dec(v___y_1586_);
lean_dec(v_as_x27_1584_);
return v_res_1597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Relevance_registerKeys___boxed(lean_object* v_keys_1598_, lean_object* v_generation_1599_, lean_object* v_a_1600_, lean_object* v_a_1601_, lean_object* v_a_1602_, lean_object* v_a_1603_, lean_object* v_a_1604_, lean_object* v_a_1605_, lean_object* v_a_1606_, lean_object* v_a_1607_, lean_object* v_a_1608_, lean_object* v_a_1609_, lean_object* v_a_1610_){
_start:
{
lean_object* v_res_1611_; 
v_res_1611_ = l_Lean_Meta_Grind_Relevance_registerKeys(v_keys_1598_, v_generation_1599_, v_a_1600_, v_a_1601_, v_a_1602_, v_a_1603_, v_a_1604_, v_a_1605_, v_a_1606_, v_a_1607_, v_a_1608_, v_a_1609_);
lean_dec(v_a_1609_);
lean_dec_ref(v_a_1608_);
lean_dec(v_a_1607_);
lean_dec_ref(v_a_1606_);
lean_dec(v_a_1605_);
lean_dec_ref(v_a_1604_);
lean_dec(v_a_1603_);
lean_dec_ref(v_a_1602_);
lean_dec(v_a_1601_);
lean_dec(v_a_1600_);
lean_dec_ref(v_keys_1598_);
return v_res_1611_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0(lean_object* v_00_u03b2_1612_, lean_object* v_x_1613_, lean_object* v_x_1614_, lean_object* v_x_1615_){
_start:
{
lean_object* v___x_1616_; 
v___x_1616_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0___redArg(v_x_1613_, v_x_1614_, v_x_1615_);
return v___x_1616_;
}
}
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3(lean_object* v___y_1617_, lean_object* v_a_1618_, lean_object* v_a_1619_){
_start:
{
lean_object* v___f_1620_; lean_object* v___f_1621_; lean_object* v___x_1622_; 
v___f_1620_ = lean_ctor_get(v_a_1619_, 0);
lean_inc(v___f_1620_);
v___f_1621_ = lean_ctor_get(v_a_1619_, 1);
lean_inc(v___f_1621_);
lean_dec_ref(v_a_1619_);
v___x_1622_ = l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3___flat(v___y_1617_, v_a_1618_, v___f_1620_, v___f_1621_);
return v___x_1622_;
}
}
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3___boxed(lean_object* v___y_1623_, lean_object* v_a_1624_, lean_object* v_a_1625_){
_start:
{
lean_object* v_res_1626_; 
v_res_1626_ = l_List_partition_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__3(v___y_1623_, v_a_1624_, v_a_1625_);
lean_dec_ref(v___y_1623_);
return v_res_1626_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4(lean_object* v_cls_1627_, lean_object* v_msg_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_, lean_object* v___y_1631_, lean_object* v___y_1632_, lean_object* v___y_1633_, lean_object* v___y_1634_, lean_object* v___y_1635_, lean_object* v___y_1636_, lean_object* v___y_1637_, lean_object* v___y_1638_){
_start:
{
lean_object* v___x_1640_; 
v___x_1640_ = l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg(v_cls_1627_, v_msg_1628_, v___y_1635_, v___y_1636_, v___y_1637_, v___y_1638_);
return v___x_1640_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___boxed(lean_object* v_cls_1641_, lean_object* v_msg_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_, lean_object* v___y_1645_, lean_object* v___y_1646_, lean_object* v___y_1647_, lean_object* v___y_1648_, lean_object* v___y_1649_, lean_object* v___y_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_, lean_object* v___y_1653_){
_start:
{
lean_object* v_res_1654_; 
v_res_1654_ = l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4(v_cls_1641_, v_msg_1642_, v___y_1643_, v___y_1644_, v___y_1645_, v___y_1646_, v___y_1647_, v___y_1648_, v___y_1649_, v___y_1650_, v___y_1651_, v___y_1652_);
lean_dec(v___y_1652_);
lean_dec_ref(v___y_1651_);
lean_dec(v___y_1650_);
lean_dec_ref(v___y_1649_);
lean_dec(v___y_1648_);
lean_dec_ref(v___y_1647_);
lean_dec(v___y_1646_);
lean_dec_ref(v___y_1645_);
lean_dec(v___y_1644_);
lean_dec(v___y_1643_);
return v_res_1654_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5(lean_object* v_generation_1655_, lean_object* v_as_1656_, lean_object* v_as_x27_1657_, lean_object* v_b_1658_, lean_object* v_a_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_, lean_object* v___y_1665_, lean_object* v___y_1666_, lean_object* v___y_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_){
_start:
{
lean_object* v___x_1671_; 
v___x_1671_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg(v_generation_1655_, v_as_x27_1657_, v_b_1658_, v___y_1660_, v___y_1661_, v___y_1662_, v___y_1663_, v___y_1664_, v___y_1665_, v___y_1666_, v___y_1667_, v___y_1668_, v___y_1669_);
return v___x_1671_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___boxed(lean_object* v_generation_1672_, lean_object* v_as_1673_, lean_object* v_as_x27_1674_, lean_object* v_b_1675_, lean_object* v_a_1676_, lean_object* v___y_1677_, lean_object* v___y_1678_, lean_object* v___y_1679_, lean_object* v___y_1680_, lean_object* v___y_1681_, lean_object* v___y_1682_, lean_object* v___y_1683_, lean_object* v___y_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_){
_start:
{
lean_object* v_res_1688_; 
v_res_1688_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5(v_generation_1672_, v_as_1673_, v_as_x27_1674_, v_b_1675_, v_a_1676_, v___y_1677_, v___y_1678_, v___y_1679_, v___y_1680_, v___y_1681_, v___y_1682_, v___y_1683_, v___y_1684_, v___y_1685_, v___y_1686_);
lean_dec(v___y_1686_);
lean_dec_ref(v___y_1685_);
lean_dec(v___y_1684_);
lean_dec_ref(v___y_1683_);
lean_dec(v___y_1682_);
lean_dec_ref(v___y_1681_);
lean_dec(v___y_1680_);
lean_dec_ref(v___y_1679_);
lean_dec(v___y_1678_);
lean_dec(v___y_1677_);
lean_dec(v_as_x27_1674_);
lean_dec(v_as_1673_);
return v_res_1688_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7(lean_object* v___x_1689_, lean_object* v_as_1690_, size_t v_i_1691_, size_t v_stop_1692_, lean_object* v_b_1693_){
_start:
{
lean_object* v___f_1694_; lean_object* v___f_1695_; lean_object* v___x_1696_; 
v___f_1694_ = lean_ctor_get(v___x_1689_, 0);
v___f_1695_ = lean_ctor_get(v___x_1689_, 1);
v___x_1696_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7___flat(v___f_1694_, v___f_1695_, v_as_1690_, v_i_1691_, v_stop_1692_, v_b_1693_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7___boxed(lean_object* v___x_1697_, lean_object* v_as_1698_, lean_object* v_i_1699_, lean_object* v_stop_1700_, lean_object* v_b_1701_){
_start:
{
size_t v_i_boxed_1702_; size_t v_stop_boxed_1703_; lean_object* v_res_1704_; 
v_i_boxed_1702_ = lean_unbox_usize(v_i_1699_);
lean_dec(v_i_1699_);
v_stop_boxed_1703_ = lean_unbox_usize(v_stop_1700_);
lean_dec(v_stop_1700_);
v_res_1704_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__7(v___x_1697_, v_as_1698_, v_i_boxed_1702_, v_stop_boxed_1703_, v_b_1701_);
lean_dec_ref(v_as_1698_);
lean_dec_ref(v___x_1697_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0(lean_object* v_00_u03b2_1705_, lean_object* v_x_1706_, size_t v_x_1707_, size_t v_x_1708_, lean_object* v_x_1709_, lean_object* v_x_1710_){
_start:
{
lean_object* v___x_1711_; 
v___x_1711_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___redArg(v_x_1706_, v_x_1707_, v_x_1708_, v_x_1709_, v_x_1710_);
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1712_, lean_object* v_x_1713_, lean_object* v_x_1714_, lean_object* v_x_1715_, lean_object* v_x_1716_, lean_object* v_x_1717_){
_start:
{
size_t v_x_33723__boxed_1718_; size_t v_x_33724__boxed_1719_; lean_object* v_res_1720_; 
v_x_33723__boxed_1718_ = lean_unbox_usize(v_x_1714_);
lean_dec(v_x_1714_);
v_x_33724__boxed_1719_ = lean_unbox_usize(v_x_1715_);
lean_dec(v_x_1715_);
v_res_1720_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0(v_00_u03b2_1712_, v_x_1713_, v_x_33723__boxed_1718_, v_x_33724__boxed_1719_, v_x_1716_, v_x_1717_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1721_, lean_object* v_n_1722_, lean_object* v_k_1723_, lean_object* v_v_1724_){
_start:
{
lean_object* v___x_1725_; 
v___x_1725_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1___redArg(v_n_1722_, v_k_1723_, v_v_1724_);
return v___x_1725_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_1726_, size_t v_depth_1727_, lean_object* v_keys_1728_, lean_object* v_vals_1729_, lean_object* v_heq_1730_, lean_object* v_i_1731_, lean_object* v_entries_1732_){
_start:
{
lean_object* v___x_1733_; 
v___x_1733_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___redArg(v_depth_1727_, v_keys_1728_, v_vals_1729_, v_i_1731_, v_entries_1732_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1734_, lean_object* v_depth_1735_, lean_object* v_keys_1736_, lean_object* v_vals_1737_, lean_object* v_heq_1738_, lean_object* v_i_1739_, lean_object* v_entries_1740_){
_start:
{
size_t v_depth_boxed_1741_; lean_object* v_res_1742_; 
v_depth_boxed_1741_ = lean_unbox_usize(v_depth_1735_);
lean_dec(v_depth_1735_);
v_res_1742_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__2(v_00_u03b2_1734_, v_depth_boxed_1741_, v_keys_1736_, v_vals_1737_, v_heq_1738_, v_i_1739_, v_entries_1740_);
lean_dec_ref(v_vals_1737_);
lean_dec_ref(v_keys_1736_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10(lean_object* v_00_u03b2_1743_, lean_object* v_x_1744_, lean_object* v_x_1745_, lean_object* v_x_1746_, lean_object* v_x_1747_){
_start:
{
lean_object* v___x_1748_; 
v___x_1748_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__0_spec__0_spec__1_spec__10___redArg(v_x_1744_, v_x_1745_, v_x_1746_, v_x_1747_);
return v___x_1748_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___redArg(lean_object* v_e_1749_, lean_object* v___y_1750_){
_start:
{
uint8_t v___x_1752_; 
v___x_1752_ = l_Lean_Expr_hasMVar(v_e_1749_);
if (v___x_1752_ == 0)
{
lean_object* v___x_1753_; 
v___x_1753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1753_, 0, v_e_1749_);
return v___x_1753_;
}
else
{
lean_object* v___x_1754_; lean_object* v_mctx_1755_; lean_object* v___x_1756_; lean_object* v_fst_1757_; lean_object* v_snd_1758_; lean_object* v___x_1759_; lean_object* v_cache_1760_; lean_object* v_zetaDeltaFVarIds_1761_; lean_object* v_postponed_1762_; lean_object* v_diag_1763_; lean_object* v___x_1765_; uint8_t v_isShared_1766_; uint8_t v_isSharedCheck_1772_; 
v___x_1754_ = lean_st_ref_get(v___y_1750_);
v_mctx_1755_ = lean_ctor_get(v___x_1754_, 0);
lean_inc_ref(v_mctx_1755_);
lean_dec(v___x_1754_);
v___x_1756_ = l_Lean_instantiateMVarsCore(v_mctx_1755_, v_e_1749_);
v_fst_1757_ = lean_ctor_get(v___x_1756_, 0);
lean_inc(v_fst_1757_);
v_snd_1758_ = lean_ctor_get(v___x_1756_, 1);
lean_inc(v_snd_1758_);
lean_dec_ref(v___x_1756_);
v___x_1759_ = lean_st_ref_take(v___y_1750_);
v_cache_1760_ = lean_ctor_get(v___x_1759_, 1);
v_zetaDeltaFVarIds_1761_ = lean_ctor_get(v___x_1759_, 2);
v_postponed_1762_ = lean_ctor_get(v___x_1759_, 3);
v_diag_1763_ = lean_ctor_get(v___x_1759_, 4);
v_isSharedCheck_1772_ = !lean_is_exclusive(v___x_1759_);
if (v_isSharedCheck_1772_ == 0)
{
lean_object* v_unused_1773_; 
v_unused_1773_ = lean_ctor_get(v___x_1759_, 0);
lean_dec(v_unused_1773_);
v___x_1765_ = v___x_1759_;
v_isShared_1766_ = v_isSharedCheck_1772_;
goto v_resetjp_1764_;
}
else
{
lean_inc(v_diag_1763_);
lean_inc(v_postponed_1762_);
lean_inc(v_zetaDeltaFVarIds_1761_);
lean_inc(v_cache_1760_);
lean_dec(v___x_1759_);
v___x_1765_ = lean_box(0);
v_isShared_1766_ = v_isSharedCheck_1772_;
goto v_resetjp_1764_;
}
v_resetjp_1764_:
{
lean_object* v___x_1768_; 
if (v_isShared_1766_ == 0)
{
lean_ctor_set(v___x_1765_, 0, v_snd_1758_);
v___x_1768_ = v___x_1765_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1771_; 
v_reuseFailAlloc_1771_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1771_, 0, v_snd_1758_);
lean_ctor_set(v_reuseFailAlloc_1771_, 1, v_cache_1760_);
lean_ctor_set(v_reuseFailAlloc_1771_, 2, v_zetaDeltaFVarIds_1761_);
lean_ctor_set(v_reuseFailAlloc_1771_, 3, v_postponed_1762_);
lean_ctor_set(v_reuseFailAlloc_1771_, 4, v_diag_1763_);
v___x_1768_ = v_reuseFailAlloc_1771_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
lean_object* v___x_1769_; lean_object* v___x_1770_; 
v___x_1769_ = lean_st_ref_put(v___y_1750_, v___x_1768_);
v___x_1770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1770_, 0, v_fst_1757_);
return v___x_1770_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___redArg___boxed(lean_object* v_e_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_){
_start:
{
lean_object* v_res_1777_; 
v_res_1777_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___redArg(v_e_1774_, v___y_1775_);
lean_dec(v___y_1775_);
return v_res_1777_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0(lean_object* v_e_1778_, lean_object* v___y_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_, lean_object* v___y_1782_, lean_object* v___y_1783_, lean_object* v___y_1784_, lean_object* v___y_1785_, lean_object* v___y_1786_, lean_object* v___y_1787_, lean_object* v___y_1788_){
_start:
{
lean_object* v___x_1790_; 
v___x_1790_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___redArg(v_e_1778_, v___y_1786_);
return v___x_1790_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___boxed(lean_object* v_e_1791_, lean_object* v___y_1792_, lean_object* v___y_1793_, lean_object* v___y_1794_, lean_object* v___y_1795_, lean_object* v___y_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_, lean_object* v___y_1799_, lean_object* v___y_1800_, lean_object* v___y_1801_, lean_object* v___y_1802_){
_start:
{
lean_object* v_res_1803_; 
v_res_1803_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0(v_e_1791_, v___y_1792_, v___y_1793_, v___y_1794_, v___y_1795_, v___y_1796_, v___y_1797_, v___y_1798_, v___y_1799_, v___y_1800_, v___y_1801_);
lean_dec(v___y_1801_);
lean_dec_ref(v___y_1800_);
lean_dec(v___y_1799_);
lean_dec_ref(v___y_1798_);
lean_dec(v___y_1797_);
lean_dec_ref(v___y_1796_);
lean_dec(v___y_1795_);
lean_dec_ref(v___y_1794_);
lean_dec(v___y_1793_);
lean_dec(v___y_1792_);
return v_res_1803_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_checkIrrelevant_x3f(lean_object* v_prop_1804_, lean_object* v_generation_1805_, lean_object* v_a_1806_, lean_object* v_a_1807_, lean_object* v_a_1808_, lean_object* v_a_1809_, lean_object* v_a_1810_, lean_object* v_a_1811_, lean_object* v_a_1812_, lean_object* v_a_1813_, lean_object* v_a_1814_, lean_object* v_a_1815_){
_start:
{
uint8_t v_filterFacts_1817_; 
v_filterFacts_1817_ = lean_ctor_get_uint8(v_a_1808_, sizeof(void*)*13);
if (v_filterFacts_1817_ == 0)
{
lean_object* v___x_1818_; lean_object* v___x_1819_; 
lean_dec(v_generation_1805_);
lean_dec_ref(v_prop_1804_);
v___x_1818_ = lean_box(0);
v___x_1819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1819_, 0, v___x_1818_);
return v___x_1819_;
}
else
{
lean_object* v___x_1820_; lean_object* v_a_1821_; lean_object* v___x_1823_; uint8_t v_isShared_1824_; uint8_t v_isSharedCheck_1884_; 
v___x_1820_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___redArg(v_prop_1804_, v_a_1813_);
v_a_1821_ = lean_ctor_get(v___x_1820_, 0);
v_isSharedCheck_1884_ = !lean_is_exclusive(v___x_1820_);
if (v_isSharedCheck_1884_ == 0)
{
v___x_1823_ = v___x_1820_;
v_isShared_1824_ = v_isSharedCheck_1884_;
goto v_resetjp_1822_;
}
else
{
lean_inc(v_a_1821_);
lean_dec(v___x_1820_);
v___x_1823_ = lean_box(0);
v_isShared_1824_ = v_isSharedCheck_1884_;
goto v_resetjp_1822_;
}
v_resetjp_1822_:
{
lean_object* v___x_1825_; 
v___x_1825_ = l_Lean_Meta_Grind_Relevance_checkFact(v_a_1821_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_, v_a_1814_, v_a_1815_);
if (lean_obj_tag(v___x_1825_) == 0)
{
lean_object* v_a_1826_; lean_object* v___x_1828_; uint8_t v_isShared_1829_; uint8_t v_isSharedCheck_1875_; 
v_a_1826_ = lean_ctor_get(v___x_1825_, 0);
v_isSharedCheck_1875_ = !lean_is_exclusive(v___x_1825_);
if (v_isSharedCheck_1875_ == 0)
{
v___x_1828_ = v___x_1825_;
v_isShared_1829_ = v_isSharedCheck_1875_;
goto v_resetjp_1827_;
}
else
{
lean_inc(v_a_1826_);
lean_dec(v___x_1825_);
v___x_1828_ = lean_box(0);
v_isShared_1829_ = v_isSharedCheck_1875_;
goto v_resetjp_1827_;
}
v_resetjp_1827_:
{
lean_object* v_fst_1830_; uint8_t v___x_1831_; 
v_fst_1830_ = lean_ctor_get(v_a_1826_, 0);
v___x_1831_ = lean_unbox(v_fst_1830_);
if (v___x_1831_ == 0)
{
lean_object* v_snd_1832_; lean_object* v___x_1834_; 
lean_dec(v_generation_1805_);
v_snd_1832_ = lean_ctor_get(v_a_1826_, 1);
lean_inc(v_snd_1832_);
lean_dec(v_a_1826_);
if (v_isShared_1824_ == 0)
{
lean_ctor_set_tag(v___x_1823_, 1);
lean_ctor_set(v___x_1823_, 0, v_snd_1832_);
v___x_1834_ = v___x_1823_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v_snd_1832_);
v___x_1834_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
lean_object* v___x_1836_; 
if (v_isShared_1829_ == 0)
{
lean_ctor_set(v___x_1828_, 0, v___x_1834_);
v___x_1836_ = v___x_1828_;
goto v_reusejp_1835_;
}
else
{
lean_object* v_reuseFailAlloc_1837_; 
v_reuseFailAlloc_1837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1837_, 0, v___x_1834_);
v___x_1836_ = v_reuseFailAlloc_1837_;
goto v_reusejp_1835_;
}
v_reusejp_1835_:
{
return v___x_1836_;
}
}
}
else
{
lean_object* v_snd_1839_; lean_object* v___y_1841_; lean_object* v___x_1860_; lean_object* v___x_1861_; uint8_t v___x_1862_; 
lean_del_object(v___x_1828_);
lean_del_object(v___x_1823_);
v_snd_1839_ = lean_ctor_get(v_a_1826_, 1);
lean_inc(v_snd_1839_);
lean_dec(v_a_1826_);
v___x_1860_ = lean_unsigned_to_nat(0u);
v___x_1861_ = lean_array_get_size(v_snd_1839_);
v___x_1862_ = lean_nat_dec_lt(v___x_1860_, v___x_1861_);
if (v___x_1862_ == 0)
{
lean_object* v___x_1863_; 
v___x_1863_ = l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold(v_snd_1839_);
lean_dec(v_snd_1839_);
v___y_1841_ = v___x_1863_;
goto v___jp_1840_;
}
else
{
lean_object* v___x_1864_; lean_object* v___x_1865_; size_t v___x_1866_; size_t v___x_1867_; lean_object* v___x_1868_; lean_object* v_fvarIds_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; uint8_t v___x_1872_; 
v___x_1864_ = ((lean_object*)(l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__0));
v___x_1865_ = lean_obj_once(&l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1, &l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1_once, _init_l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold___closed__1);
v___x_1866_ = ((size_t)0ULL);
v___x_1867_ = lean_usize_of_nat(v___x_1861_);
v___x_1868_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2(v_snd_1839_, v___x_1866_, v___x_1867_, v___x_1865_);
v_fvarIds_1869_ = lean_ctor_get(v___x_1868_, 2);
lean_inc_ref(v_fvarIds_1869_);
lean_dec_ref(v___x_1868_);
v___x_1870_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1(v_snd_1839_, v___x_1866_, v___x_1867_, v___x_1864_);
lean_dec(v_snd_1839_);
v___x_1871_ = lean_array_get_size(v_fvarIds_1869_);
v___x_1872_ = lean_nat_dec_lt(v___x_1860_, v___x_1871_);
if (v___x_1872_ == 0)
{
lean_dec_ref(v_fvarIds_1869_);
v___y_1841_ = v___x_1870_;
goto v___jp_1840_;
}
else
{
size_t v___x_1873_; lean_object* v___x_1874_; 
v___x_1873_ = lean_usize_of_nat(v___x_1871_);
v___x_1874_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0(v_fvarIds_1869_, v___x_1866_, v___x_1873_, v___x_1870_);
lean_dec_ref(v_fvarIds_1869_);
v___y_1841_ = v___x_1874_;
goto v___jp_1840_;
}
}
v___jp_1840_:
{
lean_object* v___x_1842_; 
v___x_1842_ = l_Lean_Meta_Grind_Relevance_registerKeys(v___y_1841_, v_generation_1805_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_, v_a_1814_, v_a_1815_);
lean_dec_ref(v___y_1841_);
if (lean_obj_tag(v___x_1842_) == 0)
{
lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1850_; 
v_isSharedCheck_1850_ = !lean_is_exclusive(v___x_1842_);
if (v_isSharedCheck_1850_ == 0)
{
lean_object* v_unused_1851_; 
v_unused_1851_ = lean_ctor_get(v___x_1842_, 0);
lean_dec(v_unused_1851_);
v___x_1844_ = v___x_1842_;
v_isShared_1845_ = v_isSharedCheck_1850_;
goto v_resetjp_1843_;
}
else
{
lean_dec(v___x_1842_);
v___x_1844_ = lean_box(0);
v_isShared_1845_ = v_isSharedCheck_1850_;
goto v_resetjp_1843_;
}
v_resetjp_1843_:
{
lean_object* v___x_1846_; lean_object* v___x_1848_; 
v___x_1846_ = lean_box(0);
if (v_isShared_1845_ == 0)
{
lean_ctor_set(v___x_1844_, 0, v___x_1846_);
v___x_1848_ = v___x_1844_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v___x_1846_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
else
{
lean_object* v_a_1852_; lean_object* v___x_1854_; uint8_t v_isShared_1855_; uint8_t v_isSharedCheck_1859_; 
v_a_1852_ = lean_ctor_get(v___x_1842_, 0);
v_isSharedCheck_1859_ = !lean_is_exclusive(v___x_1842_);
if (v_isSharedCheck_1859_ == 0)
{
v___x_1854_ = v___x_1842_;
v_isShared_1855_ = v_isSharedCheck_1859_;
goto v_resetjp_1853_;
}
else
{
lean_inc(v_a_1852_);
lean_dec(v___x_1842_);
v___x_1854_ = lean_box(0);
v_isShared_1855_ = v_isSharedCheck_1859_;
goto v_resetjp_1853_;
}
v_resetjp_1853_:
{
lean_object* v___x_1857_; 
if (v_isShared_1855_ == 0)
{
v___x_1857_ = v___x_1854_;
goto v_reusejp_1856_;
}
else
{
lean_object* v_reuseFailAlloc_1858_; 
v_reuseFailAlloc_1858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1858_, 0, v_a_1852_);
v___x_1857_ = v_reuseFailAlloc_1858_;
goto v_reusejp_1856_;
}
v_reusejp_1856_:
{
return v___x_1857_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1876_; lean_object* v___x_1878_; uint8_t v_isShared_1879_; uint8_t v_isSharedCheck_1883_; 
lean_del_object(v___x_1823_);
lean_dec(v_generation_1805_);
v_a_1876_ = lean_ctor_get(v___x_1825_, 0);
v_isSharedCheck_1883_ = !lean_is_exclusive(v___x_1825_);
if (v_isSharedCheck_1883_ == 0)
{
v___x_1878_ = v___x_1825_;
v_isShared_1879_ = v_isSharedCheck_1883_;
goto v_resetjp_1877_;
}
else
{
lean_inc(v_a_1876_);
lean_dec(v___x_1825_);
v___x_1878_ = lean_box(0);
v_isShared_1879_ = v_isSharedCheck_1883_;
goto v_resetjp_1877_;
}
v_resetjp_1877_:
{
lean_object* v___x_1881_; 
if (v_isShared_1879_ == 0)
{
v___x_1881_ = v___x_1878_;
goto v_reusejp_1880_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v_a_1876_);
v___x_1881_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1880_;
}
v_reusejp_1880_:
{
return v___x_1881_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_checkIrrelevant_x3f___boxed(lean_object* v_prop_1885_, lean_object* v_generation_1886_, lean_object* v_a_1887_, lean_object* v_a_1888_, lean_object* v_a_1889_, lean_object* v_a_1890_, lean_object* v_a_1891_, lean_object* v_a_1892_, lean_object* v_a_1893_, lean_object* v_a_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_, lean_object* v_a_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l_Lean_Meta_Grind_checkIrrelevant_x3f(v_prop_1885_, v_generation_1886_, v_a_1887_, v_a_1888_, v_a_1889_, v_a_1890_, v_a_1891_, v_a_1892_, v_a_1893_, v_a_1894_, v_a_1895_, v_a_1896_);
lean_dec(v_a_1896_);
lean_dec_ref(v_a_1895_);
lean_dec(v_a_1894_);
lean_dec_ref(v_a_1893_);
lean_dec(v_a_1892_);
lean_dec_ref(v_a_1891_);
lean_dec(v_a_1890_);
lean_dec_ref(v_a_1889_);
lean_dec(v_a_1888_);
lean_dec(v_a_1887_);
return v_res_1898_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_skipFact___redArg___closed__1(void){
_start:
{
lean_object* v___x_1900_; lean_object* v___x_1901_; 
v___x_1900_ = ((lean_object*)(l_Lean_Meta_Grind_skipFact___redArg___closed__0));
v___x_1901_ = l_Lean_stringToMessageData(v___x_1900_);
return v___x_1901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_skipFact___redArg(lean_object* v_proof_1902_, lean_object* v_prop_1903_, lean_object* v_atoms_1904_, lean_object* v_generation_1905_, lean_object* v_a_1906_, lean_object* v_a_1907_, lean_object* v_a_1908_, lean_object* v_a_1909_, lean_object* v_a_1910_){
_start:
{
lean_object* v_toCold_1912_; lean_object* v_options_1913_; lean_object* v_inheritedTraceOptions_1914_; uint8_t v_hasTrace_1915_; lean_object* v___y_1917_; 
v_toCold_1912_ = lean_ctor_get(v_a_1909_, 0);
v_options_1913_ = lean_ctor_get(v_toCold_1912_, 2);
v_inheritedTraceOptions_1914_ = lean_ctor_get(v_toCold_1912_, 11);
v_hasTrace_1915_ = lean_ctor_get_uint8(v_options_1913_, sizeof(void*)*1);
if (v_hasTrace_1915_ == 0)
{
v___y_1917_ = v_a_1906_;
goto v___jp_1916_;
}
else
{
lean_object* v_cls_1975_; lean_object* v___x_1976_; uint8_t v___x_1977_; 
v_cls_1975_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__2));
v___x_1976_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__5, &l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__5_once, _init_l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__5);
v___x_1977_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1914_, v_options_1913_, v___x_1976_);
if (v___x_1977_ == 0)
{
v___y_1917_ = v_a_1906_;
goto v___jp_1916_;
}
else
{
lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; 
v___x_1978_ = lean_obj_once(&l_Lean_Meta_Grind_skipFact___redArg___closed__1, &l_Lean_Meta_Grind_skipFact___redArg___closed__1_once, _init_l_Lean_Meta_Grind_skipFact___redArg___closed__1);
lean_inc_ref(v_prop_1903_);
v___x_1979_ = l_Lean_indentExpr(v_prop_1903_);
v___x_1980_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1980_, 0, v___x_1978_);
lean_ctor_set(v___x_1980_, 1, v___x_1979_);
v___x_1981_ = l_Lean_addTrace___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__4___redArg(v_cls_1975_, v___x_1980_, v_a_1907_, v_a_1908_, v_a_1909_, v_a_1910_);
if (lean_obj_tag(v___x_1981_) == 0)
{
lean_dec_ref_known(v___x_1981_, 1);
v___y_1917_ = v_a_1906_;
goto v___jp_1916_;
}
else
{
lean_dec(v_generation_1905_);
lean_dec_ref(v_atoms_1904_);
lean_dec_ref(v_prop_1903_);
lean_dec_ref(v_proof_1902_);
return v___x_1981_;
}
}
}
v___jp_1916_:
{
lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v_toGoalState_1920_; lean_object* v_relevance_1921_; lean_object* v_mvarId_1922_; lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1973_; 
v___x_1918_ = l_Lean_Meta_Grind_Relevance_getSkippedKeys(v_atoms_1904_);
v___x_1919_ = lean_st_ref_take(v___y_1917_);
v_toGoalState_1920_ = lean_ctor_get(v___x_1919_, 0);
lean_inc_ref(v_toGoalState_1920_);
v_relevance_1921_ = lean_ctor_get(v_toGoalState_1920_, 20);
lean_inc_ref(v_relevance_1921_);
v_mvarId_1922_ = lean_ctor_get(v___x_1919_, 1);
v_isSharedCheck_1973_ = !lean_is_exclusive(v___x_1919_);
if (v_isSharedCheck_1973_ == 0)
{
lean_object* v_unused_1974_; 
v_unused_1974_ = lean_ctor_get(v___x_1919_, 0);
lean_dec(v_unused_1974_);
v___x_1924_ = v___x_1919_;
v_isShared_1925_ = v_isSharedCheck_1973_;
goto v_resetjp_1923_;
}
else
{
lean_inc(v_mvarId_1922_);
lean_dec(v___x_1919_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1973_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
lean_object* v_nextDeclIdx_1926_; lean_object* v_enodeMap_1927_; lean_object* v_exprs_1928_; lean_object* v_parents_1929_; lean_object* v_congrTable_1930_; lean_object* v_appMap_1931_; lean_object* v_indicesFound_1932_; lean_object* v_toProcess_1933_; lean_object* v_internalizing_1934_; uint8_t v_inconsistent_1935_; lean_object* v_nextIdx_1936_; lean_object* v_newRawFacts_1937_; lean_object* v_facts_1938_; lean_object* v_extThms_1939_; lean_object* v_ematch_1940_; lean_object* v_inj_1941_; lean_object* v_split_1942_; lean_object* v_clean_1943_; lean_object* v_sstates_1944_; lean_object* v_goalStack_1945_; uint64_t v_introBase_1946_; lean_object* v_numIntros_1947_; lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1971_; 
v_nextDeclIdx_1926_ = lean_ctor_get(v_toGoalState_1920_, 0);
v_enodeMap_1927_ = lean_ctor_get(v_toGoalState_1920_, 1);
v_exprs_1928_ = lean_ctor_get(v_toGoalState_1920_, 2);
v_parents_1929_ = lean_ctor_get(v_toGoalState_1920_, 3);
v_congrTable_1930_ = lean_ctor_get(v_toGoalState_1920_, 4);
v_appMap_1931_ = lean_ctor_get(v_toGoalState_1920_, 5);
v_indicesFound_1932_ = lean_ctor_get(v_toGoalState_1920_, 6);
v_toProcess_1933_ = lean_ctor_get(v_toGoalState_1920_, 7);
v_internalizing_1934_ = lean_ctor_get(v_toGoalState_1920_, 8);
v_inconsistent_1935_ = lean_ctor_get_uint8(v_toGoalState_1920_, sizeof(void*)*21 + 8);
v_nextIdx_1936_ = lean_ctor_get(v_toGoalState_1920_, 9);
v_newRawFacts_1937_ = lean_ctor_get(v_toGoalState_1920_, 10);
v_facts_1938_ = lean_ctor_get(v_toGoalState_1920_, 11);
v_extThms_1939_ = lean_ctor_get(v_toGoalState_1920_, 12);
v_ematch_1940_ = lean_ctor_get(v_toGoalState_1920_, 13);
v_inj_1941_ = lean_ctor_get(v_toGoalState_1920_, 14);
v_split_1942_ = lean_ctor_get(v_toGoalState_1920_, 15);
v_clean_1943_ = lean_ctor_get(v_toGoalState_1920_, 16);
v_sstates_1944_ = lean_ctor_get(v_toGoalState_1920_, 17);
v_goalStack_1945_ = lean_ctor_get(v_toGoalState_1920_, 18);
v_introBase_1946_ = lean_ctor_get_uint64(v_toGoalState_1920_, sizeof(void*)*21);
v_numIntros_1947_ = lean_ctor_get(v_toGoalState_1920_, 19);
v_isSharedCheck_1971_ = !lean_is_exclusive(v_toGoalState_1920_);
if (v_isSharedCheck_1971_ == 0)
{
lean_object* v_unused_1972_; 
v_unused_1972_ = lean_ctor_get(v_toGoalState_1920_, 20);
lean_dec(v_unused_1972_);
v___x_1949_ = v_toGoalState_1920_;
v_isShared_1950_ = v_isSharedCheck_1971_;
goto v_resetjp_1948_;
}
else
{
lean_inc(v_numIntros_1947_);
lean_inc(v_goalStack_1945_);
lean_inc(v_sstates_1944_);
lean_inc(v_clean_1943_);
lean_inc(v_split_1942_);
lean_inc(v_inj_1941_);
lean_inc(v_ematch_1940_);
lean_inc(v_extThms_1939_);
lean_inc(v_facts_1938_);
lean_inc(v_newRawFacts_1937_);
lean_inc(v_nextIdx_1936_);
lean_inc(v_internalizing_1934_);
lean_inc(v_toProcess_1933_);
lean_inc(v_indicesFound_1932_);
lean_inc(v_appMap_1931_);
lean_inc(v_congrTable_1930_);
lean_inc(v_parents_1929_);
lean_inc(v_exprs_1928_);
lean_inc(v_enodeMap_1927_);
lean_inc(v_nextDeclIdx_1926_);
lean_dec(v_toGoalState_1920_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1971_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v_keys_1951_; lean_object* v_skipped_1952_; lean_object* v___x_1954_; uint8_t v_isShared_1955_; uint8_t v_isSharedCheck_1970_; 
v_keys_1951_ = lean_ctor_get(v_relevance_1921_, 0);
v_skipped_1952_ = lean_ctor_get(v_relevance_1921_, 1);
v_isSharedCheck_1970_ = !lean_is_exclusive(v_relevance_1921_);
if (v_isSharedCheck_1970_ == 0)
{
v___x_1954_ = v_relevance_1921_;
v_isShared_1955_ = v_isSharedCheck_1970_;
goto v_resetjp_1953_;
}
else
{
lean_inc(v_skipped_1952_);
lean_inc(v_keys_1951_);
lean_dec(v_relevance_1921_);
v___x_1954_ = lean_box(0);
v_isShared_1955_ = v_isSharedCheck_1970_;
goto v_resetjp_1953_;
}
v_resetjp_1953_:
{
lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1960_; 
v___x_1956_ = lean_box(0);
v___x_1957_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1957_, 0, v_proof_1902_);
lean_ctor_set(v___x_1957_, 1, v_prop_1903_);
lean_ctor_set(v___x_1957_, 2, v_generation_1905_);
lean_ctor_set(v___x_1957_, 3, v_atoms_1904_);
lean_ctor_set(v___x_1957_, 4, v___x_1918_);
v___x_1958_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1958_, 0, v___x_1957_);
lean_ctor_set(v___x_1958_, 1, v_skipped_1952_);
if (v_isShared_1955_ == 0)
{
lean_ctor_set(v___x_1954_, 1, v___x_1958_);
v___x_1960_ = v___x_1954_;
goto v_reusejp_1959_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v_keys_1951_);
lean_ctor_set(v_reuseFailAlloc_1969_, 1, v___x_1958_);
v___x_1960_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1959_;
}
v_reusejp_1959_:
{
lean_object* v___x_1962_; 
if (v_isShared_1950_ == 0)
{
lean_ctor_set(v___x_1949_, 20, v___x_1960_);
v___x_1962_ = v___x_1949_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1968_; 
v_reuseFailAlloc_1968_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_1968_, 0, v_nextDeclIdx_1926_);
lean_ctor_set(v_reuseFailAlloc_1968_, 1, v_enodeMap_1927_);
lean_ctor_set(v_reuseFailAlloc_1968_, 2, v_exprs_1928_);
lean_ctor_set(v_reuseFailAlloc_1968_, 3, v_parents_1929_);
lean_ctor_set(v_reuseFailAlloc_1968_, 4, v_congrTable_1930_);
lean_ctor_set(v_reuseFailAlloc_1968_, 5, v_appMap_1931_);
lean_ctor_set(v_reuseFailAlloc_1968_, 6, v_indicesFound_1932_);
lean_ctor_set(v_reuseFailAlloc_1968_, 7, v_toProcess_1933_);
lean_ctor_set(v_reuseFailAlloc_1968_, 8, v_internalizing_1934_);
lean_ctor_set(v_reuseFailAlloc_1968_, 9, v_nextIdx_1936_);
lean_ctor_set(v_reuseFailAlloc_1968_, 10, v_newRawFacts_1937_);
lean_ctor_set(v_reuseFailAlloc_1968_, 11, v_facts_1938_);
lean_ctor_set(v_reuseFailAlloc_1968_, 12, v_extThms_1939_);
lean_ctor_set(v_reuseFailAlloc_1968_, 13, v_ematch_1940_);
lean_ctor_set(v_reuseFailAlloc_1968_, 14, v_inj_1941_);
lean_ctor_set(v_reuseFailAlloc_1968_, 15, v_split_1942_);
lean_ctor_set(v_reuseFailAlloc_1968_, 16, v_clean_1943_);
lean_ctor_set(v_reuseFailAlloc_1968_, 17, v_sstates_1944_);
lean_ctor_set(v_reuseFailAlloc_1968_, 18, v_goalStack_1945_);
lean_ctor_set(v_reuseFailAlloc_1968_, 19, v_numIntros_1947_);
lean_ctor_set(v_reuseFailAlloc_1968_, 20, v___x_1960_);
lean_ctor_set_uint8(v_reuseFailAlloc_1968_, sizeof(void*)*21 + 8, v_inconsistent_1935_);
lean_ctor_set_uint64(v_reuseFailAlloc_1968_, sizeof(void*)*21, v_introBase_1946_);
v___x_1962_ = v_reuseFailAlloc_1968_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
lean_object* v___x_1964_; 
if (v_isShared_1925_ == 0)
{
lean_ctor_set(v___x_1924_, 0, v___x_1962_);
v___x_1964_ = v___x_1924_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1967_; 
v_reuseFailAlloc_1967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1967_, 0, v___x_1962_);
lean_ctor_set(v_reuseFailAlloc_1967_, 1, v_mvarId_1922_);
v___x_1964_ = v_reuseFailAlloc_1967_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
lean_object* v___x_1965_; lean_object* v___x_1966_; 
v___x_1965_ = lean_st_ref_put(v___y_1917_, v___x_1964_);
v___x_1966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1966_, 0, v___x_1956_);
return v___x_1966_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_skipFact___redArg___boxed(lean_object* v_proof_1982_, lean_object* v_prop_1983_, lean_object* v_atoms_1984_, lean_object* v_generation_1985_, lean_object* v_a_1986_, lean_object* v_a_1987_, lean_object* v_a_1988_, lean_object* v_a_1989_, lean_object* v_a_1990_, lean_object* v_a_1991_){
_start:
{
lean_object* v_res_1992_; 
v_res_1992_ = l_Lean_Meta_Grind_skipFact___redArg(v_proof_1982_, v_prop_1983_, v_atoms_1984_, v_generation_1985_, v_a_1986_, v_a_1987_, v_a_1988_, v_a_1989_, v_a_1990_);
lean_dec(v_a_1990_);
lean_dec_ref(v_a_1989_);
lean_dec(v_a_1988_);
lean_dec_ref(v_a_1987_);
lean_dec(v_a_1986_);
return v_res_1992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_skipFact(lean_object* v_proof_1993_, lean_object* v_prop_1994_, lean_object* v_atoms_1995_, lean_object* v_generation_1996_, lean_object* v_a_1997_, lean_object* v_a_1998_, lean_object* v_a_1999_, lean_object* v_a_2000_, lean_object* v_a_2001_, lean_object* v_a_2002_, lean_object* v_a_2003_, lean_object* v_a_2004_, lean_object* v_a_2005_, lean_object* v_a_2006_){
_start:
{
lean_object* v___x_2008_; 
v___x_2008_ = l_Lean_Meta_Grind_skipFact___redArg(v_proof_1993_, v_prop_1994_, v_atoms_1995_, v_generation_1996_, v_a_1997_, v_a_2003_, v_a_2004_, v_a_2005_, v_a_2006_);
return v___x_2008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_skipFact___boxed(lean_object* v_proof_2009_, lean_object* v_prop_2010_, lean_object* v_atoms_2011_, lean_object* v_generation_2012_, lean_object* v_a_2013_, lean_object* v_a_2014_, lean_object* v_a_2015_, lean_object* v_a_2016_, lean_object* v_a_2017_, lean_object* v_a_2018_, lean_object* v_a_2019_, lean_object* v_a_2020_, lean_object* v_a_2021_, lean_object* v_a_2022_, lean_object* v_a_2023_){
_start:
{
lean_object* v_res_2024_; 
v_res_2024_ = l_Lean_Meta_Grind_skipFact(v_proof_2009_, v_prop_2010_, v_atoms_2011_, v_generation_2012_, v_a_2013_, v_a_2014_, v_a_2015_, v_a_2016_, v_a_2017_, v_a_2018_, v_a_2019_, v_a_2020_, v_a_2021_, v_a_2022_);
lean_dec(v_a_2022_);
lean_dec_ref(v_a_2021_);
lean_dec(v_a_2020_);
lean_dec_ref(v_a_2019_);
lean_dec(v_a_2018_);
lean_dec_ref(v_a_2017_);
lean_dec(v_a_2016_);
lean_dec_ref(v_a_2015_);
lean_dec(v_a_2014_);
lean_dec(v_a_2013_);
return v_res_2024_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_filterFact(lean_object* v_prop_2025_, lean_object* v_proof_2026_, lean_object* v_generation_2027_, lean_object* v_a_2028_, lean_object* v_a_2029_, lean_object* v_a_2030_, lean_object* v_a_2031_, lean_object* v_a_2032_, lean_object* v_a_2033_, lean_object* v_a_2034_, lean_object* v_a_2035_, lean_object* v_a_2036_, lean_object* v_a_2037_){
_start:
{
lean_object* v___x_2039_; 
lean_inc(v_generation_2027_);
lean_inc_ref(v_prop_2025_);
v___x_2039_ = l_Lean_Meta_Grind_checkIrrelevant_x3f(v_prop_2025_, v_generation_2027_, v_a_2028_, v_a_2029_, v_a_2030_, v_a_2031_, v_a_2032_, v_a_2033_, v_a_2034_, v_a_2035_, v_a_2036_, v_a_2037_);
if (lean_obj_tag(v___x_2039_) == 0)
{
lean_object* v_a_2040_; lean_object* v___x_2042_; uint8_t v_isShared_2043_; uint8_t v_isSharedCheck_2069_; 
v_a_2040_ = lean_ctor_get(v___x_2039_, 0);
v_isSharedCheck_2069_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2069_ == 0)
{
v___x_2042_ = v___x_2039_;
v_isShared_2043_ = v_isSharedCheck_2069_;
goto v_resetjp_2041_;
}
else
{
lean_inc(v_a_2040_);
lean_dec(v___x_2039_);
v___x_2042_ = lean_box(0);
v_isShared_2043_ = v_isSharedCheck_2069_;
goto v_resetjp_2041_;
}
v_resetjp_2041_:
{
if (lean_obj_tag(v_a_2040_) == 1)
{
lean_object* v_val_2044_; lean_object* v___x_2045_; 
lean_del_object(v___x_2042_);
v_val_2044_ = lean_ctor_get(v_a_2040_, 0);
lean_inc(v_val_2044_);
lean_dec_ref_known(v_a_2040_, 1);
v___x_2045_ = l_Lean_Meta_Grind_skipFact___redArg(v_proof_2026_, v_prop_2025_, v_val_2044_, v_generation_2027_, v_a_2028_, v_a_2034_, v_a_2035_, v_a_2036_, v_a_2037_);
if (lean_obj_tag(v___x_2045_) == 0)
{
lean_object* v___x_2047_; uint8_t v_isShared_2048_; uint8_t v_isSharedCheck_2054_; 
v_isSharedCheck_2054_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2054_ == 0)
{
lean_object* v_unused_2055_; 
v_unused_2055_ = lean_ctor_get(v___x_2045_, 0);
lean_dec(v_unused_2055_);
v___x_2047_ = v___x_2045_;
v_isShared_2048_ = v_isSharedCheck_2054_;
goto v_resetjp_2046_;
}
else
{
lean_dec(v___x_2045_);
v___x_2047_ = lean_box(0);
v_isShared_2048_ = v_isSharedCheck_2054_;
goto v_resetjp_2046_;
}
v_resetjp_2046_:
{
uint8_t v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2052_; 
v___x_2049_ = 0;
v___x_2050_ = lean_box(v___x_2049_);
if (v_isShared_2048_ == 0)
{
lean_ctor_set(v___x_2047_, 0, v___x_2050_);
v___x_2052_ = v___x_2047_;
goto v_reusejp_2051_;
}
else
{
lean_object* v_reuseFailAlloc_2053_; 
v_reuseFailAlloc_2053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2053_, 0, v___x_2050_);
v___x_2052_ = v_reuseFailAlloc_2053_;
goto v_reusejp_2051_;
}
v_reusejp_2051_:
{
return v___x_2052_;
}
}
}
else
{
lean_object* v_a_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2063_; 
v_a_2056_ = lean_ctor_get(v___x_2045_, 0);
v_isSharedCheck_2063_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2063_ == 0)
{
v___x_2058_ = v___x_2045_;
v_isShared_2059_ = v_isSharedCheck_2063_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_a_2056_);
lean_dec(v___x_2045_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2063_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2061_; 
if (v_isShared_2059_ == 0)
{
v___x_2061_ = v___x_2058_;
goto v_reusejp_2060_;
}
else
{
lean_object* v_reuseFailAlloc_2062_; 
v_reuseFailAlloc_2062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2062_, 0, v_a_2056_);
v___x_2061_ = v_reuseFailAlloc_2062_;
goto v_reusejp_2060_;
}
v_reusejp_2060_:
{
return v___x_2061_;
}
}
}
}
else
{
uint8_t v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2067_; 
lean_dec(v_a_2040_);
lean_dec(v_generation_2027_);
lean_dec_ref(v_proof_2026_);
lean_dec_ref(v_prop_2025_);
v___x_2064_ = 1;
v___x_2065_ = lean_box(v___x_2064_);
if (v_isShared_2043_ == 0)
{
lean_ctor_set(v___x_2042_, 0, v___x_2065_);
v___x_2067_ = v___x_2042_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2068_; 
v_reuseFailAlloc_2068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2068_, 0, v___x_2065_);
v___x_2067_ = v_reuseFailAlloc_2068_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
return v___x_2067_;
}
}
}
}
else
{
lean_object* v_a_2070_; lean_object* v___x_2072_; uint8_t v_isShared_2073_; uint8_t v_isSharedCheck_2077_; 
lean_dec(v_generation_2027_);
lean_dec_ref(v_proof_2026_);
lean_dec_ref(v_prop_2025_);
v_a_2070_ = lean_ctor_get(v___x_2039_, 0);
v_isSharedCheck_2077_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2077_ == 0)
{
v___x_2072_ = v___x_2039_;
v_isShared_2073_ = v_isSharedCheck_2077_;
goto v_resetjp_2071_;
}
else
{
lean_inc(v_a_2070_);
lean_dec(v___x_2039_);
v___x_2072_ = lean_box(0);
v_isShared_2073_ = v_isSharedCheck_2077_;
goto v_resetjp_2071_;
}
v_resetjp_2071_:
{
lean_object* v___x_2075_; 
if (v_isShared_2073_ == 0)
{
v___x_2075_ = v___x_2072_;
goto v_reusejp_2074_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v_a_2070_);
v___x_2075_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2074_;
}
v_reusejp_2074_:
{
return v___x_2075_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_filterFact___boxed(lean_object* v_prop_2078_, lean_object* v_proof_2079_, lean_object* v_generation_2080_, lean_object* v_a_2081_, lean_object* v_a_2082_, lean_object* v_a_2083_, lean_object* v_a_2084_, lean_object* v_a_2085_, lean_object* v_a_2086_, lean_object* v_a_2087_, lean_object* v_a_2088_, lean_object* v_a_2089_, lean_object* v_a_2090_, lean_object* v_a_2091_){
_start:
{
lean_object* v_res_2092_; 
v_res_2092_ = l_Lean_Meta_Grind_filterFact(v_prop_2078_, v_proof_2079_, v_generation_2080_, v_a_2081_, v_a_2082_, v_a_2083_, v_a_2084_, v_a_2085_, v_a_2086_, v_a_2087_, v_a_2088_, v_a_2089_, v_a_2090_);
lean_dec(v_a_2090_);
lean_dec_ref(v_a_2089_);
lean_dec(v_a_2088_);
lean_dec_ref(v_a_2087_);
lean_dec(v_a_2086_);
lean_dec_ref(v_a_2085_);
lean_dec(v_a_2084_);
lean_dec_ref(v_a_2083_);
lean_dec(v_a_2082_);
lean_dec(v_a_2081_);
return v_res_2092_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_registerRelevantFact___closed__0(void){
_start:
{
lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; 
v___x_2093_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0));
v___x_2094_ = lean_box(1);
v___x_2095_ = l_Lean_CollectFVars_State_ofFVarSet(v___x_2094_, v___x_2093_);
return v___x_2095_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_registerRelevantFact(lean_object* v_prop_2096_, lean_object* v_generation_2097_, lean_object* v_a_2098_, lean_object* v_a_2099_, lean_object* v_a_2100_, lean_object* v_a_2101_, lean_object* v_a_2102_, lean_object* v_a_2103_, lean_object* v_a_2104_, lean_object* v_a_2105_, lean_object* v_a_2106_, lean_object* v_a_2107_){
_start:
{
uint8_t v_filterFacts_2109_; 
v_filterFacts_2109_ = lean_ctor_get_uint8(v_a_2100_, sizeof(void*)*13);
if (v_filterFacts_2109_ == 0)
{
lean_object* v___x_2110_; lean_object* v___x_2111_; 
lean_dec(v_generation_2097_);
lean_dec_ref(v_prop_2096_);
v___x_2110_ = lean_box(0);
v___x_2111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2111_, 0, v___x_2110_);
return v___x_2111_;
}
else
{
lean_object* v___x_2112_; lean_object* v_a_2113_; lean_object* v___x_2114_; 
v___x_2112_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_checkIrrelevant_x3f_spec__0___redArg(v_prop_2096_, v_a_2105_);
v_a_2113_ = lean_ctor_get(v___x_2112_, 0);
lean_inc(v_a_2113_);
lean_dec_ref(v___x_2112_);
v___x_2114_ = l_Lean_Meta_Grind_getConfig___redArg(v_a_2100_);
if (lean_obj_tag(v___x_2114_) == 0)
{
lean_object* v_a_2115_; lean_object* v_ematch_2116_; lean_object* v_genLocal_2117_; uint8_t v___y_2119_; lean_object* v___x_2139_; uint8_t v___x_2140_; 
v_a_2115_ = lean_ctor_get(v___x_2114_, 0);
lean_inc(v_a_2115_);
lean_dec_ref_known(v___x_2114_, 1);
v_ematch_2116_ = lean_ctor_get(v_a_2115_, 2);
lean_inc(v_ematch_2116_);
v_genLocal_2117_ = lean_ctor_get(v_a_2115_, 4);
lean_inc(v_genLocal_2117_);
lean_dec(v_a_2115_);
v___x_2139_ = lean_unsigned_to_nat(0u);
v___x_2140_ = lean_nat_dec_lt(v___x_2139_, v_ematch_2116_);
lean_dec(v_ematch_2116_);
if (v___x_2140_ == 0)
{
lean_dec(v_genLocal_2117_);
v___y_2119_ = v___x_2140_;
goto v___jp_2118_;
}
else
{
uint8_t v___x_2141_; 
v___x_2141_ = lean_nat_dec_lt(v___x_2139_, v_genLocal_2117_);
lean_dec(v_genLocal_2117_);
v___y_2119_ = v___x_2141_;
goto v___jp_2118_;
}
v___jp_2118_:
{
lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; uint8_t v___x_2124_; 
v___x_2120_ = lean_unsigned_to_nat(0u);
v___x_2121_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_Relevance_getEqFVarSides___closed__0));
v___x_2122_ = l_Lean_Meta_Grind_Relevance_collectAtoms(v_a_2113_, v___y_2119_, v___x_2121_);
v___x_2123_ = lean_array_get_size(v___x_2122_);
v___x_2124_ = lean_nat_dec_lt(v___x_2120_, v___x_2123_);
if (v___x_2124_ == 0)
{
lean_object* v___x_2125_; lean_object* v___x_2126_; 
v___x_2125_ = l_Lean_Meta_Grind_Relevance_getRelevantKeys___cold(v___x_2122_);
lean_dec_ref(v___x_2122_);
v___x_2126_ = l_Lean_Meta_Grind_Relevance_registerKeys(v___x_2125_, v_generation_2097_, v_a_2098_, v_a_2099_, v_a_2100_, v_a_2101_, v_a_2102_, v_a_2103_, v_a_2104_, v_a_2105_, v_a_2106_, v_a_2107_);
lean_dec_ref(v___x_2125_);
return v___x_2126_;
}
else
{
lean_object* v___x_2127_; size_t v___x_2128_; size_t v___x_2129_; lean_object* v___x_2130_; lean_object* v_fvarIds_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; uint8_t v___x_2134_; 
v___x_2127_ = lean_obj_once(&l_Lean_Meta_Grind_registerRelevantFact___closed__0, &l_Lean_Meta_Grind_registerRelevantFact___closed__0_once, _init_l_Lean_Meta_Grind_registerRelevantFact___closed__0);
v___x_2128_ = ((size_t)0ULL);
v___x_2129_ = lean_usize_of_nat(v___x_2123_);
v___x_2130_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__2(v___x_2122_, v___x_2128_, v___x_2129_, v___x_2127_);
v_fvarIds_2131_ = lean_ctor_get(v___x_2130_, 2);
lean_inc_ref(v_fvarIds_2131_);
lean_dec_ref(v___x_2130_);
v___x_2132_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__1(v___x_2122_, v___x_2128_, v___x_2129_, v___x_2121_);
lean_dec_ref(v___x_2122_);
v___x_2133_ = lean_array_get_size(v_fvarIds_2131_);
v___x_2134_ = lean_nat_dec_lt(v___x_2120_, v___x_2133_);
if (v___x_2134_ == 0)
{
lean_object* v___x_2135_; 
lean_dec_ref(v_fvarIds_2131_);
v___x_2135_ = l_Lean_Meta_Grind_Relevance_registerKeys(v___x_2132_, v_generation_2097_, v_a_2098_, v_a_2099_, v_a_2100_, v_a_2101_, v_a_2102_, v_a_2103_, v_a_2104_, v_a_2105_, v_a_2106_, v_a_2107_);
lean_dec_ref(v___x_2132_);
return v___x_2135_;
}
else
{
size_t v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; 
v___x_2136_ = lean_usize_of_nat(v___x_2133_);
v___x_2137_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_Relevance_getRelevantKeys_spec__0(v_fvarIds_2131_, v___x_2128_, v___x_2136_, v___x_2132_);
lean_dec_ref(v_fvarIds_2131_);
v___x_2138_ = l_Lean_Meta_Grind_Relevance_registerKeys(v___x_2137_, v_generation_2097_, v_a_2098_, v_a_2099_, v_a_2100_, v_a_2101_, v_a_2102_, v_a_2103_, v_a_2104_, v_a_2105_, v_a_2106_, v_a_2107_);
lean_dec_ref(v___x_2137_);
return v___x_2138_;
}
}
}
}
else
{
lean_object* v_a_2142_; lean_object* v___x_2144_; uint8_t v_isShared_2145_; uint8_t v_isSharedCheck_2149_; 
lean_dec(v_a_2113_);
lean_dec(v_generation_2097_);
v_a_2142_ = lean_ctor_get(v___x_2114_, 0);
v_isSharedCheck_2149_ = !lean_is_exclusive(v___x_2114_);
if (v_isSharedCheck_2149_ == 0)
{
v___x_2144_ = v___x_2114_;
v_isShared_2145_ = v_isSharedCheck_2149_;
goto v_resetjp_2143_;
}
else
{
lean_inc(v_a_2142_);
lean_dec(v___x_2114_);
v___x_2144_ = lean_box(0);
v_isShared_2145_ = v_isSharedCheck_2149_;
goto v_resetjp_2143_;
}
v_resetjp_2143_:
{
lean_object* v___x_2147_; 
if (v_isShared_2145_ == 0)
{
v___x_2147_ = v___x_2144_;
goto v_reusejp_2146_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v_a_2142_);
v___x_2147_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2146_;
}
v_reusejp_2146_:
{
return v___x_2147_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_registerRelevantFact___boxed(lean_object* v_prop_2150_, lean_object* v_generation_2151_, lean_object* v_a_2152_, lean_object* v_a_2153_, lean_object* v_a_2154_, lean_object* v_a_2155_, lean_object* v_a_2156_, lean_object* v_a_2157_, lean_object* v_a_2158_, lean_object* v_a_2159_, lean_object* v_a_2160_, lean_object* v_a_2161_, lean_object* v_a_2162_){
_start:
{
lean_object* v_res_2163_; 
v_res_2163_ = l_Lean_Meta_Grind_registerRelevantFact(v_prop_2150_, v_generation_2151_, v_a_2152_, v_a_2153_, v_a_2154_, v_a_2155_, v_a_2156_, v_a_2157_, v_a_2158_, v_a_2159_, v_a_2160_, v_a_2161_);
lean_dec(v_a_2161_);
lean_dec_ref(v_a_2160_);
lean_dec(v_a_2159_);
lean_dec_ref(v_a_2158_);
lean_dec(v_a_2157_);
lean_dec_ref(v_a_2156_);
lean_dec(v_a_2155_);
lean_dec_ref(v_a_2154_);
lean_dec(v_a_2153_);
lean_dec(v_a_2152_);
return v_res_2163_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; 
v___x_2221_ = lean_unsigned_to_nat(2530342220u);
v___x_2222_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__22_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_));
v___x_2223_ = l_Lean_Name_num___override(v___x_2222_, v___x_2221_);
return v___x_2223_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; 
v___x_2225_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__24_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_));
v___x_2226_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_);
v___x_2227_ = l_Lean_Name_str___override(v___x_2226_, v___x_2225_);
return v___x_2227_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; 
v___x_2229_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__26_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_));
v___x_2230_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_);
v___x_2231_ = l_Lean_Name_str___override(v___x_2230_, v___x_2229_);
return v___x_2231_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; 
v___x_2232_ = lean_unsigned_to_nat(2u);
v___x_2233_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_);
v___x_2234_ = l_Lean_Name_num___override(v___x_2233_, v___x_2232_);
return v___x_2234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2236_; uint8_t v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; 
v___x_2236_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Meta_Grind_Relevance_registerKeys_spec__5___redArg___closed__2));
v___x_2237_ = 0;
v___x_2238_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_);
v___x_2239_ = l_Lean_registerTraceClass(v___x_2236_, v___x_2237_, v___x_2238_);
return v___x_2239_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2____boxed(lean_object* v_a_2240_){
_start:
{
lean_object* v_res_2241_; 
v_res_2241_ = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_();
return v_res_2241_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Util(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Relevance(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_Grind_Relevance_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_Relevance_2530342220____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Relevance(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* initialize_Init_Grind_Util(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Relevance(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Relevance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Relevance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Relevance(builtin);
}
#ifdef __cplusplus
}
#endif
