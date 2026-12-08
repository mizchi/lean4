// Lean compiler output
// Module: Lean.Meta.Match.DiteTree
// Imports: public import Lean.Meta.Basic import Lean.Meta.Tactic.Contradiction import Lean.Meta.Tactic.Subst import Lean.Meta.Tactic.Refl import Lean.Meta.Tactic.Replace import Lean.Meta.Tactic.Simp.Rewrite import Lean.Meta.Match.Value import Lean.Util.ForEachExpr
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
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_FVarId_getType___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t l_Lean_Expr_containsFVar(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_expr_abstract(lean_object*, lean_object*);
lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqNDRec(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_replaceFVar(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkGenDiseqFalseProof_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFalseElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
uint8_t l_Lean_LocalDecl_isImplementationDetail(lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
uint8_t l_Lean_Meta_Simp_isEqnThmHypothesis(lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
uint8_t lean_expr_has_loose_bvar(lean_object*, lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
lean_object* l_Lean_Meta_normMatchValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_Meta_normLitValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_FVarSubst_get(lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l_Lean_Meta_substCore(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_modifyTargetEqLHS(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isTypeCorrect(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkBVar(lean_object*);
lean_object* l_Lean_Expr_beta(lean_object*, lean_object*);
lean_object* l_Lean_mkForall(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_constLevels_x21(lean_object*);
lean_object* l_Lean_MVarId_getTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkArrow(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkNot(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_Meta_intro1Core(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_saveState___redArg(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_refl(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Meta_SavedState_restore___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_st_mk_ref(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_isValue(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_isValue___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Float"};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__0 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__0_value),LEAN_SCALAR_PTR_LITERAL(56, 69, 114, 85, 163, 177, 220, 67)}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__1 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Float32"};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__2 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__2_value),LEAN_SCALAR_PTR_LITERAL(246, 232, 182, 48, 64, 193, 160, 231)}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__3 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__0 = (const lean_object*)&l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__1;
static lean_once_cell_t l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__2;
static lean_once_cell_t l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_DiteTree_instInhabitedNode_default;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_instInhabitedNode;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "dite"};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(137, 166, 197, 161, 68, 218, 116, 116)}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__3 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__0 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__1;
static lean_once_cell_t l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests___closed__0 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0_spec__1(lean_object*);
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.Data.DHashMap.Internal.AssocList.Basic"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__0_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DHashMap.Internal.AssocList.get!"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__1 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__1_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "key is not present in hash table"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__2 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__2_value;
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__3;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg___usize(lean_object*, lean_object*, size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2___flat(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2_spec__5(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0___flat(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___closed__0 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___closed__0_value;
static const lean_array_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___closed__1 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 101, 181, 186, 114, 114, 131, 189)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ndrec_symm"};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(71, 160, 179, 99, 219, 64, 47, 167)}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__2;
static lean_once_cell_t l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__3;
static const lean_string_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "h"};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__4 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(176, 181, 207, 77, 197, 87, 68, 121)}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__5 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__5_value;
static const lean_string_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "dite_ndrec_symm_eq"};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__6 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(194, 73, 54, 171, 152, 243, 9, 82)}};
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__7 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_whnfCore___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit___closed__0 = (const lean_object*)&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Match_splitDiteTree___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "equality expected"};
static const lean_object* l_Lean_Meta_Match_splitDiteTree___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_Match_splitDiteTree___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Match_splitDiteTree___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_splitDiteTree___lam__0___closed__1;
static const lean_array_object l_Lean_Meta_Match_splitDiteTree___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Match_splitDiteTree___lam__0___closed__2 = (const lean_object*)&l_Lean_Meta_Match_splitDiteTree___lam__0___closed__2_value;
static const lean_string_object l_Lean_Meta_Match_splitDiteTree___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "`dite (x = v) (Eq.ndrec_symm m) e` expected"};
static const lean_object* l_Lean_Meta_Match_splitDiteTree___lam__0___closed__3 = (const lean_object*)&l_Lean_Meta_Match_splitDiteTree___lam__0___closed__3_value;
static lean_once_cell_t l_Lean_Meta_Match_splitDiteTree___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Match_splitDiteTree___lam__0___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_Match_splitDiteTree___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_splitDiteTree___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_splitDiteTree(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_splitDiteTree___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_isValue(lean_object* v_v_1_){
_start:
{
uint8_t v___x_2_; 
v___x_2_ = l_Lean_Expr_hasFVar(v_v_1_);
if (v___x_2_ == 0)
{
uint8_t v___x_3_; 
v___x_3_ = l_Lean_Expr_hasLooseBVars(v_v_1_);
if (v___x_3_ == 0)
{
uint8_t v___x_4_; 
v___x_4_ = l_Lean_Expr_hasMVar(v_v_1_);
if (v___x_4_ == 0)
{
uint8_t v___x_5_; 
v___x_5_ = 1;
return v___x_5_;
}
else
{
return v___x_3_;
}
}
else
{
return v___x_2_;
}
}
else
{
uint8_t v___x_6_; 
v___x_6_ = 0;
return v___x_6_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_isValue___boxed(lean_object* v_v_7_){
_start:
{
uint8_t v_res_8_; lean_object* v_r_9_; 
v_res_8_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_isValue(v_v_7_);
lean_dec_ref(v_v_7_);
v_r_9_ = lean_box(v_res_8_);
return v_r_9_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___lam__0(lean_object* v_x_10_, lean_object* v___y_11_, lean_object* v___y_12_, lean_object* v___y_13_, lean_object* v___y_14_){
_start:
{
lean_object* v___x_16_; 
v___x_16_ = l_Lean_FVarId_getType___redArg(v_x_10_, v___y_11_, v___y_13_, v___y_14_);
if (lean_obj_tag(v___x_16_) == 0)
{
lean_object* v_a_17_; lean_object* v___x_18_; 
v_a_17_ = lean_ctor_get(v___x_16_, 0);
lean_inc(v_a_17_);
lean_dec_ref_known(v___x_16_, 1);
v___x_18_ = lean_whnf(v_a_17_, v___y_11_, v___y_12_, v___y_13_, v___y_14_);
return v___x_18_;
}
else
{
lean_dec(v___y_14_);
lean_dec_ref(v___y_13_);
lean_dec(v___y_12_);
lean_dec_ref(v___y_11_);
return v___x_16_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___lam__0___boxed(lean_object* v_x_19_, lean_object* v___y_20_, lean_object* v___y_21_, lean_object* v___y_22_, lean_object* v___y_23_, lean_object* v___y_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___lam__0(v_x_19_, v___y_20_, v___y_21_, v___y_22_, v___y_23_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest(lean_object* v_x_32_, lean_object* v_v_33_, lean_object* v_a_34_, lean_object* v_a_35_, lean_object* v_a_36_, lean_object* v_a_37_){
_start:
{
lean_object* v___x_39_; uint8_t v_transparency_40_; lean_object* v___y_61_; uint8_t v___x_93_; uint8_t v___x_94_; 
v___x_39_ = l_Lean_Meta_Context_config(v_a_34_);
v_transparency_40_ = lean_ctor_get_uint8(v___x_39_, 9);
lean_dec_ref(v___x_39_);
v___x_93_ = 5;
v___x_94_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_40_, v___x_93_);
if (v___x_94_ == 0)
{
lean_object* v_keyedConfig_95_; uint8_t v_trackZetaDelta_96_; lean_object* v_zetaDeltaSet_97_; lean_object* v_lctx_98_; lean_object* v_localInstances_99_; lean_object* v_defEqCtx_x3f_100_; lean_object* v_synthPendingDepth_101_; lean_object* v_customCanUnfoldPredicate_x3f_102_; uint8_t v_univApprox_103_; uint8_t v_inTypeClassResolution_104_; uint8_t v_cacheInferType_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v_keyedConfig_95_ = lean_ctor_get(v_a_34_, 0);
v_trackZetaDelta_96_ = lean_ctor_get_uint8(v_a_34_, sizeof(void*)*7);
v_zetaDeltaSet_97_ = lean_ctor_get(v_a_34_, 1);
v_lctx_98_ = lean_ctor_get(v_a_34_, 2);
v_localInstances_99_ = lean_ctor_get(v_a_34_, 3);
v_defEqCtx_x3f_100_ = lean_ctor_get(v_a_34_, 4);
v_synthPendingDepth_101_ = lean_ctor_get(v_a_34_, 5);
v_customCanUnfoldPredicate_x3f_102_ = lean_ctor_get(v_a_34_, 6);
v_univApprox_103_ = lean_ctor_get_uint8(v_a_34_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_104_ = lean_ctor_get_uint8(v_a_34_, sizeof(void*)*7 + 2);
v_cacheInferType_105_ = lean_ctor_get_uint8(v_a_34_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_95_);
v___x_106_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_93_, v_keyedConfig_95_);
lean_inc(v_customCanUnfoldPredicate_x3f_102_);
lean_inc(v_synthPendingDepth_101_);
lean_inc(v_defEqCtx_x3f_100_);
lean_inc_ref(v_localInstances_99_);
lean_inc_ref(v_lctx_98_);
lean_inc(v_zetaDeltaSet_97_);
v___x_107_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_107_, 0, v___x_106_);
lean_ctor_set(v___x_107_, 1, v_zetaDeltaSet_97_);
lean_ctor_set(v___x_107_, 2, v_lctx_98_);
lean_ctor_set(v___x_107_, 3, v_localInstances_99_);
lean_ctor_set(v___x_107_, 4, v_defEqCtx_x3f_100_);
lean_ctor_set(v___x_107_, 5, v_synthPendingDepth_101_);
lean_ctor_set(v___x_107_, 6, v_customCanUnfoldPredicate_x3f_102_);
lean_ctor_set_uint8(v___x_107_, sizeof(void*)*7, v_trackZetaDelta_96_);
lean_ctor_set_uint8(v___x_107_, sizeof(void*)*7 + 1, v_univApprox_103_);
lean_ctor_set_uint8(v___x_107_, sizeof(void*)*7 + 2, v_inTypeClassResolution_104_);
lean_ctor_set_uint8(v___x_107_, sizeof(void*)*7 + 3, v_cacheInferType_105_);
lean_inc(v_a_37_);
lean_inc_ref(v_a_36_);
lean_inc(v_a_35_);
lean_inc(v_x_32_);
v___x_108_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___lam__0(v_x_32_, v___x_107_, v_a_35_, v_a_36_, v_a_37_);
v___y_61_ = v___x_108_;
goto v___jp_60_;
}
else
{
lean_object* v___x_109_; 
lean_inc(v_a_37_);
lean_inc_ref(v_a_36_);
lean_inc(v_a_35_);
lean_inc_ref(v_a_34_);
lean_inc(v_x_32_);
v___x_109_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___lam__0(v_x_32_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
v___y_61_ = v___x_109_;
goto v___jp_60_;
}
v___jp_41_:
{
lean_object* v___x_42_; 
v___x_42_ = l_Lean_Meta_normMatchValue(v_v_33_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
if (lean_obj_tag(v___x_42_) == 0)
{
lean_object* v_a_43_; lean_object* v___x_45_; uint8_t v_isShared_46_; uint8_t v_isSharedCheck_51_; 
v_a_43_ = lean_ctor_get(v___x_42_, 0);
v_isSharedCheck_51_ = !lean_is_exclusive(v___x_42_);
if (v_isSharedCheck_51_ == 0)
{
v___x_45_ = v___x_42_;
v_isShared_46_ = v_isSharedCheck_51_;
goto v_resetjp_44_;
}
else
{
lean_inc(v_a_43_);
lean_dec(v___x_42_);
v___x_45_ = lean_box(0);
v_isShared_46_ = v_isSharedCheck_51_;
goto v_resetjp_44_;
}
v_resetjp_44_:
{
lean_object* v___x_47_; lean_object* v___x_49_; 
v___x_47_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_47_, 0, v_x_32_);
lean_ctor_set(v___x_47_, 1, v_a_43_);
if (v_isShared_46_ == 0)
{
lean_ctor_set(v___x_45_, 0, v___x_47_);
v___x_49_ = v___x_45_;
goto v_reusejp_48_;
}
else
{
lean_object* v_reuseFailAlloc_50_; 
v_reuseFailAlloc_50_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_50_, 0, v___x_47_);
v___x_49_ = v_reuseFailAlloc_50_;
goto v_reusejp_48_;
}
v_reusejp_48_:
{
return v___x_49_;
}
}
}
else
{
lean_object* v_a_52_; lean_object* v___x_54_; uint8_t v_isShared_55_; uint8_t v_isSharedCheck_59_; 
lean_dec(v_x_32_);
v_a_52_ = lean_ctor_get(v___x_42_, 0);
v_isSharedCheck_59_ = !lean_is_exclusive(v___x_42_);
if (v_isSharedCheck_59_ == 0)
{
v___x_54_ = v___x_42_;
v_isShared_55_ = v_isSharedCheck_59_;
goto v_resetjp_53_;
}
else
{
lean_inc(v_a_52_);
lean_dec(v___x_42_);
v___x_54_ = lean_box(0);
v_isShared_55_ = v_isSharedCheck_59_;
goto v_resetjp_53_;
}
v_resetjp_53_:
{
lean_object* v___x_57_; 
if (v_isShared_55_ == 0)
{
v___x_57_ = v___x_54_;
goto v_reusejp_56_;
}
else
{
lean_object* v_reuseFailAlloc_58_; 
v_reuseFailAlloc_58_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_58_, 0, v_a_52_);
v___x_57_ = v_reuseFailAlloc_58_;
goto v_reusejp_56_;
}
v_reusejp_56_:
{
return v___x_57_;
}
}
}
}
v___jp_60_:
{
if (lean_obj_tag(v___y_61_) == 0)
{
lean_object* v_a_62_; lean_object* v___x_63_; uint8_t v___x_64_; 
v_a_62_ = lean_ctor_get(v___y_61_, 0);
lean_inc(v_a_62_);
lean_dec_ref_known(v___y_61_, 1);
v___x_63_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__1));
v___x_64_ = l_Lean_Expr_isConstOf(v_a_62_, v___x_63_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; uint8_t v___x_66_; 
v___x_65_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___closed__3));
v___x_66_ = l_Lean_Expr_isConstOf(v_a_62_, v___x_65_);
lean_dec(v_a_62_);
if (v___x_66_ == 0)
{
lean_object* v___x_67_; 
v___x_67_ = l_Lean_Meta_normLitValue(v_v_33_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
if (lean_obj_tag(v___x_67_) == 0)
{
lean_object* v_a_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_76_; 
v_a_68_ = lean_ctor_get(v___x_67_, 0);
v_isSharedCheck_76_ = !lean_is_exclusive(v___x_67_);
if (v_isSharedCheck_76_ == 0)
{
v___x_70_ = v___x_67_;
v_isShared_71_ = v_isSharedCheck_76_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_a_68_);
lean_dec(v___x_67_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_76_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_72_; lean_object* v___x_74_; 
v___x_72_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_72_, 0, v_x_32_);
lean_ctor_set(v___x_72_, 1, v_a_68_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v___x_72_);
v___x_74_ = v___x_70_;
goto v_reusejp_73_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v___x_72_);
v___x_74_ = v_reuseFailAlloc_75_;
goto v_reusejp_73_;
}
v_reusejp_73_:
{
return v___x_74_;
}
}
}
else
{
lean_object* v_a_77_; lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_84_; 
lean_dec(v_x_32_);
v_a_77_ = lean_ctor_get(v___x_67_, 0);
v_isSharedCheck_84_ = !lean_is_exclusive(v___x_67_);
if (v_isSharedCheck_84_ == 0)
{
v___x_79_ = v___x_67_;
v_isShared_80_ = v_isSharedCheck_84_;
goto v_resetjp_78_;
}
else
{
lean_inc(v_a_77_);
lean_dec(v___x_67_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_84_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
lean_object* v___x_82_; 
if (v_isShared_80_ == 0)
{
v___x_82_ = v___x_79_;
goto v_reusejp_81_;
}
else
{
lean_object* v_reuseFailAlloc_83_; 
v_reuseFailAlloc_83_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_83_, 0, v_a_77_);
v___x_82_ = v_reuseFailAlloc_83_;
goto v_reusejp_81_;
}
v_reusejp_81_:
{
return v___x_82_;
}
}
}
}
else
{
goto v___jp_41_;
}
}
else
{
lean_dec(v_a_62_);
goto v___jp_41_;
}
}
else
{
lean_object* v_a_85_; lean_object* v___x_87_; uint8_t v_isShared_88_; uint8_t v_isSharedCheck_92_; 
lean_dec_ref(v_v_33_);
lean_dec(v_x_32_);
v_a_85_ = lean_ctor_get(v___y_61_, 0);
v_isSharedCheck_92_ = !lean_is_exclusive(v___y_61_);
if (v_isSharedCheck_92_ == 0)
{
v___x_87_ = v___y_61_;
v_isShared_88_ = v_isSharedCheck_92_;
goto v_resetjp_86_;
}
else
{
lean_inc(v_a_85_);
lean_dec(v___y_61_);
v___x_87_ = lean_box(0);
v_isShared_88_ = v_isSharedCheck_92_;
goto v_resetjp_86_;
}
v_resetjp_86_:
{
lean_object* v___x_90_; 
if (v_isShared_88_ == 0)
{
v___x_90_ = v___x_87_;
goto v_reusejp_89_;
}
else
{
lean_object* v_reuseFailAlloc_91_; 
v_reuseFailAlloc_91_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_91_, 0, v_a_85_);
v___x_90_ = v_reuseFailAlloc_91_;
goto v_reusejp_89_;
}
v_reusejp_89_:
{
return v___x_90_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest___boxed(lean_object* v_x_110_, lean_object* v_v_111_, lean_object* v_a_112_, lean_object* v_a_113_, lean_object* v_a_114_, lean_object* v_a_115_, lean_object* v_a_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest(v_x_110_, v_v_111_, v_a_112_, v_a_113_, v_a_114_, v_a_115_);
lean_dec(v_a_115_);
lean_dec_ref(v_a_114_);
lean_dec(v_a_113_);
lean_dec_ref(v_a_112_);
return v_res_117_;
}
}
static lean_object* _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__1(void){
_start:
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_120_ = lean_box(0);
v___x_121_ = lean_unsigned_to_nat(16u);
v___x_122_ = lean_mk_array(v___x_121_, v___x_120_);
return v___x_122_;
}
}
static lean_object* _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__2(void){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v___x_123_ = lean_obj_once(&l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__1, &l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__1_once, _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__1);
v___x_124_ = lean_unsigned_to_nat(0u);
v___x_125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_124_);
lean_ctor_set(v___x_125_, 1, v___x_123_);
return v___x_125_;
}
}
static lean_object* _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3(void){
_start:
{
lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_126_ = lean_obj_once(&l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__2, &l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__2_once, _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__2);
v___x_127_ = ((lean_object*)(l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__0));
v___x_128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
lean_ctor_set(v___x_128_, 1, v___x_126_);
return v___x_128_;
}
}
static lean_object* _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default(void){
_start:
{
lean_object* v___x_129_; 
v___x_129_ = lean_obj_once(&l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3, &l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3_once, _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3);
return v___x_129_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_instInhabitedNode(void){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = l_Lean_Meta_Match_DiteTree_instInhabitedNode_default;
return v___x_130_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___redArg(lean_object* v_a_131_, lean_object* v_x_132_){
_start:
{
if (lean_obj_tag(v_x_132_) == 0)
{
uint8_t v___x_133_; 
v___x_133_ = 0;
return v___x_133_;
}
else
{
lean_object* v_key_134_; lean_object* v_tail_135_; uint8_t v___x_136_; 
v_key_134_ = lean_ctor_get(v_x_132_, 0);
v_tail_135_ = lean_ctor_get(v_x_132_, 2);
v___x_136_ = l_Lean_instBEqFVarId_beq(v_key_134_, v_a_131_);
if (v___x_136_ == 0)
{
v_x_132_ = v_tail_135_;
goto _start;
}
else
{
return v___x_136_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___redArg___boxed(lean_object* v_a_138_, lean_object* v_x_139_){
_start:
{
uint8_t v_res_140_; lean_object* v_r_141_; 
v_res_140_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___redArg(v_a_138_, v_x_139_);
lean_dec(v_x_139_);
lean_dec(v_a_138_);
v_r_141_ = lean_box(v_res_140_);
return v_r_141_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___redArg(lean_object* v_m_142_, lean_object* v_a_143_){
_start:
{
lean_object* v_buckets_144_; lean_object* v___x_145_; uint64_t v___x_146_; uint64_t v___x_147_; uint64_t v___x_148_; uint64_t v_fold_149_; uint64_t v___x_150_; uint64_t v___x_151_; uint64_t v___x_152_; size_t v___x_153_; size_t v___x_154_; size_t v___x_155_; size_t v___x_156_; size_t v___x_157_; lean_object* v___x_158_; uint8_t v___x_159_; 
v_buckets_144_ = lean_ctor_get(v_m_142_, 1);
v___x_145_ = lean_array_get_size(v_buckets_144_);
v___x_146_ = l_Lean_instHashableFVarId_hash(v_a_143_);
v___x_147_ = 32ULL;
v___x_148_ = lean_uint64_shift_right(v___x_146_, v___x_147_);
v_fold_149_ = lean_uint64_xor(v___x_146_, v___x_148_);
v___x_150_ = 16ULL;
v___x_151_ = lean_uint64_shift_right(v_fold_149_, v___x_150_);
v___x_152_ = lean_uint64_xor(v_fold_149_, v___x_151_);
v___x_153_ = lean_uint64_to_usize(v___x_152_);
v___x_154_ = lean_usize_of_nat(v___x_145_);
v___x_155_ = ((size_t)1ULL);
v___x_156_ = lean_usize_sub(v___x_154_, v___x_155_);
v___x_157_ = lean_usize_land(v___x_153_, v___x_156_);
v___x_158_ = lean_array_uget_borrowed(v_buckets_144_, v___x_157_);
v___x_159_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___redArg(v_a_143_, v___x_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___redArg___boxed(lean_object* v_m_160_, lean_object* v_a_161_){
_start:
{
uint8_t v_res_162_; lean_object* v_r_163_; 
v_res_162_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___redArg(v_m_160_, v_a_161_);
lean_dec(v_a_161_);
lean_dec_ref(v_m_160_);
v_r_163_ = lean_box(v_res_162_);
return v_r_163_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__3___redArg(lean_object* v_a_164_, lean_object* v_b_165_, lean_object* v_x_166_){
_start:
{
if (lean_obj_tag(v_x_166_) == 0)
{
lean_dec(v_b_165_);
lean_dec(v_a_164_);
return v_x_166_;
}
else
{
lean_object* v_key_167_; lean_object* v_value_168_; lean_object* v_tail_169_; lean_object* v___x_171_; uint8_t v_isShared_172_; uint8_t v_isSharedCheck_181_; 
v_key_167_ = lean_ctor_get(v_x_166_, 0);
v_value_168_ = lean_ctor_get(v_x_166_, 1);
v_tail_169_ = lean_ctor_get(v_x_166_, 2);
v_isSharedCheck_181_ = !lean_is_exclusive(v_x_166_);
if (v_isSharedCheck_181_ == 0)
{
v___x_171_ = v_x_166_;
v_isShared_172_ = v_isSharedCheck_181_;
goto v_resetjp_170_;
}
else
{
lean_inc(v_tail_169_);
lean_inc(v_value_168_);
lean_inc(v_key_167_);
lean_dec(v_x_166_);
v___x_171_ = lean_box(0);
v_isShared_172_ = v_isSharedCheck_181_;
goto v_resetjp_170_;
}
v_resetjp_170_:
{
uint8_t v___x_173_; 
v___x_173_ = l_Lean_instBEqFVarId_beq(v_key_167_, v_a_164_);
if (v___x_173_ == 0)
{
lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_174_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__3___redArg(v_a_164_, v_b_165_, v_tail_169_);
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 2, v___x_174_);
v___x_176_ = v___x_171_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_key_167_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v_value_168_);
lean_ctor_set(v_reuseFailAlloc_177_, 2, v___x_174_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
else
{
lean_object* v___x_179_; 
lean_dec(v_value_168_);
lean_dec(v_key_167_);
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 1, v_b_165_);
lean_ctor_set(v___x_171_, 0, v_a_164_);
v___x_179_ = v___x_171_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v_a_164_);
lean_ctor_set(v_reuseFailAlloc_180_, 1, v_b_165_);
lean_ctor_set(v_reuseFailAlloc_180_, 2, v_tail_169_);
v___x_179_ = v_reuseFailAlloc_180_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
return v___x_179_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3_spec__4___redArg(lean_object* v_x_182_, lean_object* v_x_183_){
_start:
{
if (lean_obj_tag(v_x_183_) == 0)
{
return v_x_182_;
}
else
{
lean_object* v_key_184_; lean_object* v_value_185_; lean_object* v_tail_186_; lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_209_; 
v_key_184_ = lean_ctor_get(v_x_183_, 0);
v_value_185_ = lean_ctor_get(v_x_183_, 1);
v_tail_186_ = lean_ctor_get(v_x_183_, 2);
v_isSharedCheck_209_ = !lean_is_exclusive(v_x_183_);
if (v_isSharedCheck_209_ == 0)
{
v___x_188_ = v_x_183_;
v_isShared_189_ = v_isSharedCheck_209_;
goto v_resetjp_187_;
}
else
{
lean_inc(v_tail_186_);
lean_inc(v_value_185_);
lean_inc(v_key_184_);
lean_dec(v_x_183_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_209_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
lean_object* v___x_190_; uint64_t v___x_191_; uint64_t v___x_192_; uint64_t v___x_193_; uint64_t v_fold_194_; uint64_t v___x_195_; uint64_t v___x_196_; uint64_t v___x_197_; size_t v___x_198_; size_t v___x_199_; size_t v___x_200_; size_t v___x_201_; size_t v___x_202_; lean_object* v___x_203_; lean_object* v___x_205_; 
v___x_190_ = lean_array_get_size(v_x_182_);
v___x_191_ = l_Lean_instHashableFVarId_hash(v_key_184_);
v___x_192_ = 32ULL;
v___x_193_ = lean_uint64_shift_right(v___x_191_, v___x_192_);
v_fold_194_ = lean_uint64_xor(v___x_191_, v___x_193_);
v___x_195_ = 16ULL;
v___x_196_ = lean_uint64_shift_right(v_fold_194_, v___x_195_);
v___x_197_ = lean_uint64_xor(v_fold_194_, v___x_196_);
v___x_198_ = lean_uint64_to_usize(v___x_197_);
v___x_199_ = lean_usize_of_nat(v___x_190_);
v___x_200_ = ((size_t)1ULL);
v___x_201_ = lean_usize_sub(v___x_199_, v___x_200_);
v___x_202_ = lean_usize_land(v___x_198_, v___x_201_);
v___x_203_ = lean_array_uget_borrowed(v_x_182_, v___x_202_);
lean_inc(v___x_203_);
if (v_isShared_189_ == 0)
{
lean_ctor_set(v___x_188_, 2, v___x_203_);
v___x_205_ = v___x_188_;
goto v_reusejp_204_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v_key_184_);
lean_ctor_set(v_reuseFailAlloc_208_, 1, v_value_185_);
lean_ctor_set(v_reuseFailAlloc_208_, 2, v___x_203_);
v___x_205_ = v_reuseFailAlloc_208_;
goto v_reusejp_204_;
}
v_reusejp_204_:
{
lean_object* v___x_206_; 
v___x_206_ = lean_array_uset(v_x_182_, v___x_202_, v___x_205_);
v_x_182_ = v___x_206_;
v_x_183_ = v_tail_186_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg___usize(size_t v_i_210_, lean_object* v_source_211_, lean_object* v_target_212_){
_start:
{
size_t v___x_213_; uint8_t v___x_214_; 
v___x_213_ = lean_array_size(v_source_211_);
v___x_214_ = lean_usize_dec_lt(v_i_210_, v___x_213_);
if (v___x_214_ == 0)
{
lean_dec_ref(v_source_211_);
return v_target_212_;
}
else
{
lean_object* v_es_215_; lean_object* v___x_216_; lean_object* v_source_217_; lean_object* v_target_218_; size_t v___x_219_; size_t v___x_220_; 
v_es_215_ = lean_array_uget(v_source_211_, v_i_210_);
v___x_216_ = lean_box(0);
v_source_217_ = lean_array_uset(v_source_211_, v_i_210_, v___x_216_);
v_target_218_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3_spec__4___redArg(v_target_212_, v_es_215_);
v___x_219_ = ((size_t)1ULL);
v___x_220_ = lean_usize_add(v_i_210_, v___x_219_);
v_i_210_ = v___x_220_;
v_source_211_ = v_source_217_;
v_target_212_ = v_target_218_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg(lean_object* v_i_222_, lean_object* v_source_223_, lean_object* v_target_224_){
_start:
{
uint8_t v___x_225_; 
v___x_225_ = lean_is_scalar(v_i_222_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; uint8_t v___x_227_; 
v___x_226_ = lean_array_get_size(v_source_223_);
v___x_227_ = lean_nat_dec_lt(v_i_222_, v___x_226_);
if (v___x_227_ == 0)
{
lean_dec_ref(v_source_223_);
lean_dec(v_i_222_);
return v_target_224_;
}
else
{
lean_object* v_es_228_; lean_object* v___x_229_; lean_object* v_source_230_; lean_object* v_target_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v_es_228_ = lean_array_fget(v_source_223_, v_i_222_);
v___x_229_ = lean_box(0);
v_source_230_ = lean_array_fset(v_source_223_, v_i_222_, v___x_229_);
v_target_231_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3_spec__4___redArg(v_target_224_, v_es_228_);
v___x_232_ = lean_unsigned_to_nat(1u);
v___x_233_ = lean_nat_add(v_i_222_, v___x_232_);
lean_dec(v_i_222_);
v_i_222_ = v___x_233_;
v_source_223_ = v_source_230_;
v_target_224_ = v_target_231_;
goto _start;
}
}
else
{
size_t v___x_235_; lean_object* v___x_236_; 
v___x_235_ = lean_usize_of_nat(v_i_222_);
lean_dec(v_i_222_);
v___x_236_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg___usize(v___x_235_, v_source_223_, v_target_224_);
return v___x_236_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_i_237_, lean_object* v_source_238_, lean_object* v_target_239_){
_start:
{
size_t v_i_boxed_240_; lean_object* v_res_241_; 
v_i_boxed_240_ = lean_unbox_usize(v_i_237_);
lean_dec(v_i_237_);
v_res_241_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg___usize(v_i_boxed_240_, v_source_238_, v_target_239_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2___redArg(lean_object* v_data_242_){
_start:
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v_nbuckets_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_243_ = lean_array_get_size(v_data_242_);
v___x_244_ = lean_unsigned_to_nat(2u);
v_nbuckets_245_ = lean_nat_mul(v___x_243_, v___x_244_);
v___x_246_ = lean_unsigned_to_nat(0u);
v___x_247_ = lean_box(0);
v___x_248_ = lean_mk_array(v_nbuckets_245_, v___x_247_);
v___x_249_ = lean_array_propagate_mark(v_data_242_, v___x_248_);
v___x_250_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg(v___x_246_, v_data_242_, v___x_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1___redArg(lean_object* v_m_251_, lean_object* v_a_252_, lean_object* v_b_253_){
_start:
{
lean_object* v_size_254_; lean_object* v_buckets_255_; lean_object* v___x_257_; uint8_t v_isShared_258_; uint8_t v_isSharedCheck_298_; 
v_size_254_ = lean_ctor_get(v_m_251_, 0);
v_buckets_255_ = lean_ctor_get(v_m_251_, 1);
v_isSharedCheck_298_ = !lean_is_exclusive(v_m_251_);
if (v_isSharedCheck_298_ == 0)
{
v___x_257_ = v_m_251_;
v_isShared_258_ = v_isSharedCheck_298_;
goto v_resetjp_256_;
}
else
{
lean_inc(v_buckets_255_);
lean_inc(v_size_254_);
lean_dec(v_m_251_);
v___x_257_ = lean_box(0);
v_isShared_258_ = v_isSharedCheck_298_;
goto v_resetjp_256_;
}
v_resetjp_256_:
{
lean_object* v___x_259_; uint64_t v___x_260_; uint64_t v___x_261_; uint64_t v___x_262_; uint64_t v_fold_263_; uint64_t v___x_264_; uint64_t v___x_265_; uint64_t v___x_266_; size_t v___x_267_; size_t v___x_268_; size_t v___x_269_; size_t v___x_270_; size_t v___x_271_; lean_object* v_bkt_272_; uint8_t v___x_273_; 
v___x_259_ = lean_array_get_size(v_buckets_255_);
v___x_260_ = l_Lean_instHashableFVarId_hash(v_a_252_);
v___x_261_ = 32ULL;
v___x_262_ = lean_uint64_shift_right(v___x_260_, v___x_261_);
v_fold_263_ = lean_uint64_xor(v___x_260_, v___x_262_);
v___x_264_ = 16ULL;
v___x_265_ = lean_uint64_shift_right(v_fold_263_, v___x_264_);
v___x_266_ = lean_uint64_xor(v_fold_263_, v___x_265_);
v___x_267_ = lean_uint64_to_usize(v___x_266_);
v___x_268_ = lean_usize_of_nat(v___x_259_);
v___x_269_ = ((size_t)1ULL);
v___x_270_ = lean_usize_sub(v___x_268_, v___x_269_);
v___x_271_ = lean_usize_land(v___x_267_, v___x_270_);
v_bkt_272_ = lean_array_uget_borrowed(v_buckets_255_, v___x_271_);
v___x_273_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___redArg(v_a_252_, v_bkt_272_);
if (v___x_273_ == 0)
{
lean_object* v___x_274_; lean_object* v_size_x27_275_; lean_object* v___x_276_; lean_object* v_buckets_x27_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; uint8_t v___x_283_; 
v___x_274_ = lean_unsigned_to_nat(1u);
v_size_x27_275_ = lean_nat_add(v_size_254_, v___x_274_);
lean_dec(v_size_254_);
lean_inc(v_bkt_272_);
v___x_276_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_276_, 0, v_a_252_);
lean_ctor_set(v___x_276_, 1, v_b_253_);
lean_ctor_set(v___x_276_, 2, v_bkt_272_);
v_buckets_x27_277_ = lean_array_uset(v_buckets_255_, v___x_271_, v___x_276_);
v___x_278_ = lean_unsigned_to_nat(4u);
v___x_279_ = lean_nat_mul(v_size_x27_275_, v___x_278_);
v___x_280_ = lean_unsigned_to_nat(3u);
v___x_281_ = lean_nat_div(v___x_279_, v___x_280_);
lean_dec(v___x_279_);
v___x_282_ = lean_array_get_size(v_buckets_x27_277_);
v___x_283_ = lean_nat_dec_le(v___x_281_, v___x_282_);
lean_dec(v___x_281_);
if (v___x_283_ == 0)
{
lean_object* v_val_284_; lean_object* v___x_286_; 
v_val_284_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2___redArg(v_buckets_x27_277_);
if (v_isShared_258_ == 0)
{
lean_ctor_set(v___x_257_, 1, v_val_284_);
lean_ctor_set(v___x_257_, 0, v_size_x27_275_);
v___x_286_ = v___x_257_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v_size_x27_275_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v_val_284_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
else
{
lean_object* v___x_289_; 
if (v_isShared_258_ == 0)
{
lean_ctor_set(v___x_257_, 1, v_buckets_x27_277_);
lean_ctor_set(v___x_257_, 0, v_size_x27_275_);
v___x_289_ = v___x_257_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v_size_x27_275_);
lean_ctor_set(v_reuseFailAlloc_290_, 1, v_buckets_x27_277_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
else
{
lean_object* v___x_291_; lean_object* v_buckets_x27_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_296_; 
lean_inc(v_bkt_272_);
v___x_291_ = lean_box(0);
v_buckets_x27_292_ = lean_array_uset(v_buckets_255_, v___x_271_, v___x_291_);
v___x_293_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__3___redArg(v_a_252_, v_b_253_, v_bkt_272_);
v___x_294_ = lean_array_uset(v_buckets_x27_292_, v___x_271_, v___x_293_);
if (v_isShared_258_ == 0)
{
lean_ctor_set(v___x_257_, 1, v___x_294_);
v___x_296_ = v___x_257_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v_size_254_);
lean_ctor_set(v_reuseFailAlloc_297_, 1, v___x_294_);
v___x_296_ = v_reuseFailAlloc_297_;
goto v_reusejp_295_;
}
v_reusejp_295_:
{
return v___x_296_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg(lean_object* v_e_305_, lean_object* v_a_306_){
_start:
{
lean_object* v___x_311_; uint8_t v___x_312_; 
v___x_311_ = l_Lean_Expr_cleanupAnnotations(v_e_305_);
v___x_312_ = l_Lean_Expr_isApp(v___x_311_);
if (v___x_312_ == 0)
{
lean_dec_ref(v___x_311_);
goto v___jp_308_;
}
else
{
lean_object* v___x_313_; uint8_t v___x_314_; 
v___x_313_ = l_Lean_Expr_appFnCleanup___redArg(v___x_311_);
lean_dec_ref(v___x_311_);
v___x_314_ = l_Lean_Expr_isApp(v___x_313_);
if (v___x_314_ == 0)
{
lean_dec_ref(v___x_313_);
goto v___jp_308_;
}
else
{
lean_object* v___x_315_; uint8_t v___x_316_; 
v___x_315_ = l_Lean_Expr_appFnCleanup___redArg(v___x_313_);
lean_dec_ref(v___x_313_);
v___x_316_ = l_Lean_Expr_isApp(v___x_315_);
if (v___x_316_ == 0)
{
lean_dec_ref(v___x_315_);
goto v___jp_308_;
}
else
{
lean_object* v___x_317_; uint8_t v___x_318_; 
v___x_317_ = l_Lean_Expr_appFnCleanup___redArg(v___x_315_);
lean_dec_ref(v___x_315_);
v___x_318_ = l_Lean_Expr_isApp(v___x_317_);
if (v___x_318_ == 0)
{
lean_dec_ref(v___x_317_);
goto v___jp_308_;
}
else
{
lean_object* v___x_319_; uint8_t v___x_320_; 
v___x_319_ = l_Lean_Expr_appFnCleanup___redArg(v___x_317_);
v___x_320_ = l_Lean_Expr_isApp(v___x_319_);
if (v___x_320_ == 0)
{
lean_dec_ref(v___x_319_);
lean_dec_ref(v___x_317_);
goto v___jp_308_;
}
else
{
lean_object* v___x_321_; lean_object* v___x_322_; uint8_t v___x_323_; 
v___x_321_ = l_Lean_Expr_appFnCleanup___redArg(v___x_319_);
lean_dec_ref(v___x_319_);
v___x_322_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__1));
v___x_323_ = l_Lean_Expr_isConstOf(v___x_321_, v___x_322_);
lean_dec_ref(v___x_321_);
if (v___x_323_ == 0)
{
lean_dec_ref(v___x_317_);
goto v___jp_308_;
}
else
{
lean_object* v_arg_324_; lean_object* v___x_328_; uint8_t v___x_329_; 
v_arg_324_ = lean_ctor_get(v___x_317_, 1);
lean_inc_ref(v_arg_324_);
lean_dec_ref(v___x_317_);
v___x_328_ = l_Lean_Expr_cleanupAnnotations(v_arg_324_);
lean_dec_ref(v_arg_324_);
v___x_329_ = l_Lean_Expr_isApp(v___x_328_);
if (v___x_329_ == 0)
{
lean_dec_ref(v___x_328_);
goto v___jp_325_;
}
else
{
lean_object* v___x_330_; uint8_t v___x_331_; 
v___x_330_ = l_Lean_Expr_appFnCleanup___redArg(v___x_328_);
v___x_331_ = l_Lean_Expr_isApp(v___x_330_);
if (v___x_331_ == 0)
{
lean_dec_ref(v___x_330_);
lean_dec_ref(v___x_328_);
goto v___jp_325_;
}
else
{
lean_object* v___x_332_; uint8_t v___x_333_; 
v___x_332_ = l_Lean_Expr_appFnCleanup___redArg(v___x_330_);
v___x_333_ = l_Lean_Expr_isApp(v___x_332_);
if (v___x_333_ == 0)
{
lean_dec_ref(v___x_332_);
lean_dec_ref(v___x_330_);
lean_dec_ref(v___x_328_);
goto v___jp_325_;
}
else
{
lean_object* v___x_334_; lean_object* v___x_335_; uint8_t v___x_336_; 
v___x_334_ = l_Lean_Expr_appFnCleanup___redArg(v___x_332_);
lean_dec_ref(v___x_332_);
v___x_335_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__3));
v___x_336_ = l_Lean_Expr_isConstOf(v___x_334_, v___x_335_);
lean_dec_ref(v___x_334_);
if (v___x_336_ == 0)
{
lean_dec_ref(v___x_330_);
lean_dec_ref(v___x_328_);
goto v___jp_325_;
}
else
{
lean_object* v_arg_337_; 
v_arg_337_ = lean_ctor_get(v___x_330_, 1);
lean_inc_ref(v_arg_337_);
lean_dec_ref(v___x_330_);
if (lean_obj_tag(v_arg_337_) == 1)
{
lean_object* v_fvarId_338_; lean_object* v_arg_339_; uint8_t v___x_340_; 
v_fvarId_338_ = lean_ctor_get(v_arg_337_, 0);
lean_inc(v_fvarId_338_);
lean_dec_ref_known(v_arg_337_, 1);
v_arg_339_ = lean_ctor_get(v___x_328_, 1);
lean_inc_ref(v_arg_339_);
lean_dec_ref(v___x_328_);
v___x_340_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_isValue(v_arg_339_);
lean_dec_ref(v_arg_339_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; lean_object* v___x_342_; 
lean_dec(v_fvarId_338_);
v___x_341_ = lean_box(0);
v___x_342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_342_, 0, v___x_341_);
return v___x_342_;
}
else
{
lean_object* v___x_343_; lean_object* v_fst_345_; lean_object* v_snd_346_; lean_object* v___x_349_; uint8_t v___x_350_; 
v___x_343_ = lean_st_ref_take(v_a_306_);
v___x_349_ = lean_box(0);
v___x_350_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___redArg(v___x_343_, v_fvarId_338_);
if (v___x_350_ == 0)
{
lean_object* v_size_351_; lean_object* v___x_352_; 
v_size_351_ = lean_ctor_get(v___x_343_, 0);
lean_inc(v_size_351_);
v___x_352_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1___redArg(v___x_343_, v_fvarId_338_, v_size_351_);
v_fst_345_ = v___x_349_;
v_snd_346_ = v___x_352_;
goto v___jp_344_;
}
else
{
lean_dec(v_fvarId_338_);
v_fst_345_ = v___x_349_;
v_snd_346_ = v___x_343_;
goto v___jp_344_;
}
v___jp_344_:
{
lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_347_ = lean_st_ref_put(v_a_306_, v_snd_346_);
v___x_348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_348_, 0, v_fst_345_);
return v___x_348_;
}
}
}
else
{
lean_object* v___x_353_; lean_object* v___x_354_; 
lean_dec_ref(v_arg_337_);
lean_dec_ref(v___x_328_);
v___x_353_ = lean_box(0);
v___x_354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_354_, 0, v___x_353_);
return v___x_354_;
}
}
}
}
}
v___jp_325_:
{
lean_object* v___x_326_; lean_object* v___x_327_; 
v___x_326_ = lean_box(0);
v___x_327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_327_, 0, v___x_326_);
return v___x_327_;
}
}
}
}
}
}
}
v___jp_308_:
{
lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_309_ = lean_box(0);
v___x_310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___boxed(lean_object* v_e_355_, lean_object* v_a_356_, lean_object* v_a_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg(v_e_355_, v_a_356_);
lean_dec(v_a_356_);
lean_dec_ref(v_e_355_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit(lean_object* v_e_359_, lean_object* v_a_360_, lean_object* v_a_361_, lean_object* v_a_362_, lean_object* v_a_363_, lean_object* v_a_364_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg(v_e_359_, v_a_360_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___boxed(lean_object* v_e_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_, lean_object* v_a_373_){
_start:
{
lean_object* v_res_374_; 
v_res_374_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit(v_e_367_, v_a_368_, v_a_369_, v_a_370_, v_a_371_, v_a_372_);
lean_dec(v_a_372_);
lean_dec_ref(v_a_371_);
lean_dec(v_a_370_);
lean_dec_ref(v_a_369_);
lean_dec(v_a_368_);
lean_dec_ref(v_e_367_);
return v_res_374_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0(lean_object* v_00_u03b2_375_, lean_object* v_m_376_, lean_object* v_a_377_){
_start:
{
uint8_t v___x_378_; 
v___x_378_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___redArg(v_m_376_, v_a_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___boxed(lean_object* v_00_u03b2_379_, lean_object* v_m_380_, lean_object* v_a_381_){
_start:
{
uint8_t v_res_382_; lean_object* v_r_383_; 
v_res_382_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0(v_00_u03b2_379_, v_m_380_, v_a_381_);
lean_dec(v_a_381_);
lean_dec_ref(v_m_380_);
v_r_383_ = lean_box(v_res_382_);
return v_r_383_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1(lean_object* v_00_u03b2_384_, lean_object* v_m_385_, lean_object* v_a_386_, lean_object* v_b_387_){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1___redArg(v_m_385_, v_a_386_, v_b_387_);
return v___x_388_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0(lean_object* v_00_u03b2_389_, lean_object* v_a_390_, lean_object* v_x_391_){
_start:
{
uint8_t v___x_392_; 
v___x_392_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___redArg(v_a_390_, v_x_391_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0___boxed(lean_object* v_00_u03b2_393_, lean_object* v_a_394_, lean_object* v_x_395_){
_start:
{
uint8_t v_res_396_; lean_object* v_r_397_; 
v_res_396_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0_spec__0(v_00_u03b2_393_, v_a_394_, v_x_395_);
lean_dec(v_x_395_);
lean_dec(v_a_394_);
v_r_397_ = lean_box(v_res_396_);
return v_r_397_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2(lean_object* v_00_u03b2_398_, lean_object* v_data_399_){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2___redArg(v_data_399_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__3(lean_object* v_00_u03b2_401_, lean_object* v_a_402_, lean_object* v_b_403_, lean_object* v_x_404_){
_start:
{
lean_object* v___x_405_; 
v___x_405_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__3___redArg(v_a_402_, v_b_403_, v_x_404_);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_406_, lean_object* v_i_407_, lean_object* v_source_408_, lean_object* v_target_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3___redArg(v_i_407_, v_source_408_, v_target_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3_spec__4(lean_object* v_00_u03b2_411_, lean_object* v_x_412_, lean_object* v_x_413_){
_start:
{
lean_object* v___x_414_; 
v___x_414_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__1_spec__2_spec__3_spec__4___redArg(v_x_412_, v_x_413_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___lam__0(lean_object* v_e_415_, lean_object* v___y_416_, lean_object* v___y_417_, lean_object* v___y_418_, lean_object* v___y_419_, lean_object* v___y_420_){
_start:
{
lean_object* v___x_422_; lean_object* v___x_424_; uint8_t v_isShared_425_; uint8_t v_isSharedCheck_431_; 
v___x_422_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg(v_e_415_, v___y_416_);
v_isSharedCheck_431_ = !lean_is_exclusive(v___x_422_);
if (v_isSharedCheck_431_ == 0)
{
lean_object* v_unused_432_; 
v_unused_432_ = lean_ctor_get(v___x_422_, 0);
lean_dec(v_unused_432_);
v___x_424_ = v___x_422_;
v_isShared_425_ = v_isSharedCheck_431_;
goto v_resetjp_423_;
}
else
{
lean_dec(v___x_422_);
v___x_424_ = lean_box(0);
v_isShared_425_ = v_isSharedCheck_431_;
goto v_resetjp_423_;
}
v_resetjp_423_:
{
uint8_t v___x_426_; lean_object* v___x_427_; lean_object* v___x_429_; 
v___x_426_ = 1;
v___x_427_ = lean_box(v___x_426_);
if (v_isShared_425_ == 0)
{
lean_ctor_set(v___x_424_, 0, v___x_427_);
v___x_429_ = v___x_424_;
goto v_reusejp_428_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v___x_427_);
v___x_429_ = v_reuseFailAlloc_430_;
goto v_reusejp_428_;
}
v_reusejp_428_:
{
return v___x_429_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___lam__0___boxed(lean_object* v_e_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_, lean_object* v___y_437_, lean_object* v___y_438_, lean_object* v___y_439_){
_start:
{
lean_object* v_res_440_; 
v_res_440_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___lam__0(v_e_433_, v___y_434_, v___y_435_, v___y_436_, v___y_437_, v___y_438_);
lean_dec(v___y_438_);
lean_dec_ref(v___y_437_);
lean_dec(v___y_436_);
lean_dec_ref(v___y_435_);
lean_dec(v___y_434_);
lean_dec_ref(v_e_433_);
return v_res_440_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1___redArg(lean_object* v_a_441_, lean_object* v_x_442_){
_start:
{
if (lean_obj_tag(v_x_442_) == 0)
{
lean_object* v___x_443_; 
v___x_443_ = lean_box(0);
return v___x_443_;
}
else
{
lean_object* v_key_444_; lean_object* v_value_445_; lean_object* v_tail_446_; uint8_t v___x_447_; 
v_key_444_ = lean_ctor_get(v_x_442_, 0);
v_value_445_ = lean_ctor_get(v_x_442_, 1);
v_tail_446_ = lean_ctor_get(v_x_442_, 2);
v___x_447_ = lean_expr_eqv(v_key_444_, v_a_441_);
if (v___x_447_ == 0)
{
v_x_442_ = v_tail_446_;
goto _start;
}
else
{
lean_object* v___x_449_; 
lean_inc(v_value_445_);
v___x_449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_449_, 0, v_value_445_);
return v___x_449_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_a_450_, lean_object* v_x_451_){
_start:
{
lean_object* v_res_452_; 
v_res_452_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1___redArg(v_a_450_, v_x_451_);
lean_dec(v_x_451_);
lean_dec_ref(v_a_450_);
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0___redArg(lean_object* v_m_453_, lean_object* v_a_454_){
_start:
{
lean_object* v_buckets_455_; lean_object* v___x_456_; uint64_t v___x_457_; uint64_t v___x_458_; uint64_t v___x_459_; uint64_t v_fold_460_; uint64_t v___x_461_; uint64_t v___x_462_; uint64_t v___x_463_; size_t v___x_464_; size_t v___x_465_; size_t v___x_466_; size_t v___x_467_; size_t v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; 
v_buckets_455_ = lean_ctor_get(v_m_453_, 1);
v___x_456_ = lean_array_get_size(v_buckets_455_);
v___x_457_ = l_Lean_Expr_hash(v_a_454_);
v___x_458_ = 32ULL;
v___x_459_ = lean_uint64_shift_right(v___x_457_, v___x_458_);
v_fold_460_ = lean_uint64_xor(v___x_457_, v___x_459_);
v___x_461_ = 16ULL;
v___x_462_ = lean_uint64_shift_right(v_fold_460_, v___x_461_);
v___x_463_ = lean_uint64_xor(v_fold_460_, v___x_462_);
v___x_464_ = lean_uint64_to_usize(v___x_463_);
v___x_465_ = lean_usize_of_nat(v___x_456_);
v___x_466_ = ((size_t)1ULL);
v___x_467_ = lean_usize_sub(v___x_465_, v___x_466_);
v___x_468_ = lean_usize_land(v___x_464_, v___x_467_);
v___x_469_ = lean_array_uget_borrowed(v_buckets_455_, v___x_468_);
v___x_470_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1___redArg(v_a_454_, v___x_469_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0___redArg___boxed(lean_object* v_m_471_, lean_object* v_a_472_){
_start:
{
lean_object* v_res_473_; 
v_res_473_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0___redArg(v_m_471_, v_a_472_);
lean_dec_ref(v_a_472_);
lean_dec_ref(v_m_471_);
return v_res_473_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(lean_object* v_x_474_, lean_object* v_x_475_){
_start:
{
if (lean_obj_tag(v_x_475_) == 0)
{
return v_x_474_;
}
else
{
lean_object* v_key_476_; lean_object* v_value_477_; lean_object* v_tail_478_; lean_object* v___x_480_; uint8_t v_isShared_481_; uint8_t v_isSharedCheck_501_; 
v_key_476_ = lean_ctor_get(v_x_475_, 0);
v_value_477_ = lean_ctor_get(v_x_475_, 1);
v_tail_478_ = lean_ctor_get(v_x_475_, 2);
v_isSharedCheck_501_ = !lean_is_exclusive(v_x_475_);
if (v_isSharedCheck_501_ == 0)
{
v___x_480_ = v_x_475_;
v_isShared_481_ = v_isSharedCheck_501_;
goto v_resetjp_479_;
}
else
{
lean_inc(v_tail_478_);
lean_inc(v_value_477_);
lean_inc(v_key_476_);
lean_dec(v_x_475_);
v___x_480_ = lean_box(0);
v_isShared_481_ = v_isSharedCheck_501_;
goto v_resetjp_479_;
}
v_resetjp_479_:
{
lean_object* v___x_482_; uint64_t v___x_483_; uint64_t v___x_484_; uint64_t v___x_485_; uint64_t v_fold_486_; uint64_t v___x_487_; uint64_t v___x_488_; uint64_t v___x_489_; size_t v___x_490_; size_t v___x_491_; size_t v___x_492_; size_t v___x_493_; size_t v___x_494_; lean_object* v___x_495_; lean_object* v___x_497_; 
v___x_482_ = lean_array_get_size(v_x_474_);
v___x_483_ = l_Lean_Expr_hash(v_key_476_);
v___x_484_ = 32ULL;
v___x_485_ = lean_uint64_shift_right(v___x_483_, v___x_484_);
v_fold_486_ = lean_uint64_xor(v___x_483_, v___x_485_);
v___x_487_ = 16ULL;
v___x_488_ = lean_uint64_shift_right(v_fold_486_, v___x_487_);
v___x_489_ = lean_uint64_xor(v_fold_486_, v___x_488_);
v___x_490_ = lean_uint64_to_usize(v___x_489_);
v___x_491_ = lean_usize_of_nat(v___x_482_);
v___x_492_ = ((size_t)1ULL);
v___x_493_ = lean_usize_sub(v___x_491_, v___x_492_);
v___x_494_ = lean_usize_land(v___x_490_, v___x_493_);
v___x_495_ = lean_array_uget_borrowed(v_x_474_, v___x_494_);
lean_inc(v___x_495_);
if (v_isShared_481_ == 0)
{
lean_ctor_set(v___x_480_, 2, v___x_495_);
v___x_497_ = v___x_480_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v_key_476_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_value_477_);
lean_ctor_set(v_reuseFailAlloc_500_, 2, v___x_495_);
v___x_497_ = v_reuseFailAlloc_500_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
lean_object* v___x_498_; 
v___x_498_ = lean_array_uset(v_x_474_, v___x_494_, v___x_497_);
v_x_474_ = v___x_498_;
v_x_475_ = v_tail_478_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg___usize(size_t v_i_502_, lean_object* v_source_503_, lean_object* v_target_504_){
_start:
{
size_t v___x_505_; uint8_t v___x_506_; 
v___x_505_ = lean_array_size(v_source_503_);
v___x_506_ = lean_usize_dec_lt(v_i_502_, v___x_505_);
if (v___x_506_ == 0)
{
lean_dec_ref(v_source_503_);
return v_target_504_;
}
else
{
lean_object* v_es_507_; lean_object* v___x_508_; lean_object* v_source_509_; lean_object* v_target_510_; size_t v___x_511_; size_t v___x_512_; 
v_es_507_ = lean_array_uget(v_source_503_, v_i_502_);
v___x_508_ = lean_box(0);
v_source_509_ = lean_array_uset(v_source_503_, v_i_502_, v___x_508_);
v_target_510_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(v_target_504_, v_es_507_);
v___x_511_ = ((size_t)1ULL);
v___x_512_ = lean_usize_add(v_i_502_, v___x_511_);
v_i_502_ = v___x_512_;
v_source_503_ = v_source_509_;
v_target_504_ = v_target_510_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg(lean_object* v_i_514_, lean_object* v_source_515_, lean_object* v_target_516_){
_start:
{
uint8_t v___x_517_; 
v___x_517_ = lean_is_scalar(v_i_514_);
if (v___x_517_ == 0)
{
lean_object* v___x_518_; uint8_t v___x_519_; 
v___x_518_ = lean_array_get_size(v_source_515_);
v___x_519_ = lean_nat_dec_lt(v_i_514_, v___x_518_);
if (v___x_519_ == 0)
{
lean_dec_ref(v_source_515_);
lean_dec(v_i_514_);
return v_target_516_;
}
else
{
lean_object* v_es_520_; lean_object* v___x_521_; lean_object* v_source_522_; lean_object* v_target_523_; lean_object* v___x_524_; lean_object* v___x_525_; 
v_es_520_ = lean_array_fget(v_source_515_, v_i_514_);
v___x_521_ = lean_box(0);
v_source_522_ = lean_array_fset(v_source_515_, v_i_514_, v___x_521_);
v_target_523_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(v_target_516_, v_es_520_);
v___x_524_ = lean_unsigned_to_nat(1u);
v___x_525_ = lean_nat_add(v_i_514_, v___x_524_);
lean_dec(v_i_514_);
v_i_514_ = v___x_525_;
v_source_515_ = v_source_522_;
v_target_516_ = v_target_523_;
goto _start;
}
}
else
{
size_t v___x_527_; lean_object* v___x_528_; 
v___x_527_ = lean_usize_of_nat(v_i_514_);
lean_dec(v_i_514_);
v___x_528_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg___usize(v___x_527_, v_source_515_, v_target_516_);
return v___x_528_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg___usize___boxed(lean_object* v_i_529_, lean_object* v_source_530_, lean_object* v_target_531_){
_start:
{
size_t v_i_boxed_532_; lean_object* v_res_533_; 
v_i_boxed_532_ = lean_unbox_usize(v_i_529_);
lean_dec(v_i_529_);
v_res_533_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg___usize(v_i_boxed_532_, v_source_530_, v_target_531_);
return v_res_533_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4___redArg(lean_object* v_data_534_){
_start:
{
lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v_nbuckets_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; 
v___x_535_ = lean_array_get_size(v_data_534_);
v___x_536_ = lean_unsigned_to_nat(2u);
v_nbuckets_537_ = lean_nat_mul(v___x_535_, v___x_536_);
v___x_538_ = lean_unsigned_to_nat(0u);
v___x_539_ = lean_box(0);
v___x_540_ = lean_mk_array(v_nbuckets_537_, v___x_539_);
v___x_541_ = lean_array_propagate_mark(v_data_534_, v___x_540_);
v___x_542_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg(v___x_538_, v_data_534_, v___x_541_);
return v___x_542_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3___redArg(lean_object* v_a_543_, lean_object* v_x_544_){
_start:
{
if (lean_obj_tag(v_x_544_) == 0)
{
uint8_t v___x_545_; 
v___x_545_ = 0;
return v___x_545_;
}
else
{
lean_object* v_key_546_; lean_object* v_tail_547_; uint8_t v___x_548_; 
v_key_546_ = lean_ctor_get(v_x_544_, 0);
v_tail_547_ = lean_ctor_get(v_x_544_, 2);
v___x_548_ = lean_expr_eqv(v_key_546_, v_a_543_);
if (v___x_548_ == 0)
{
v_x_544_ = v_tail_547_;
goto _start;
}
else
{
return v___x_548_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_a_550_, lean_object* v_x_551_){
_start:
{
uint8_t v_res_552_; lean_object* v_r_553_; 
v_res_552_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3___redArg(v_a_550_, v_x_551_);
lean_dec(v_x_551_);
lean_dec_ref(v_a_550_);
v_r_553_ = lean_box(v_res_552_);
return v_r_553_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__5___redArg(lean_object* v_a_554_, lean_object* v_b_555_, lean_object* v_x_556_){
_start:
{
if (lean_obj_tag(v_x_556_) == 0)
{
lean_dec(v_b_555_);
lean_dec_ref(v_a_554_);
return v_x_556_;
}
else
{
lean_object* v_key_557_; lean_object* v_value_558_; lean_object* v_tail_559_; lean_object* v___x_561_; uint8_t v_isShared_562_; uint8_t v_isSharedCheck_571_; 
v_key_557_ = lean_ctor_get(v_x_556_, 0);
v_value_558_ = lean_ctor_get(v_x_556_, 1);
v_tail_559_ = lean_ctor_get(v_x_556_, 2);
v_isSharedCheck_571_ = !lean_is_exclusive(v_x_556_);
if (v_isSharedCheck_571_ == 0)
{
v___x_561_ = v_x_556_;
v_isShared_562_ = v_isSharedCheck_571_;
goto v_resetjp_560_;
}
else
{
lean_inc(v_tail_559_);
lean_inc(v_value_558_);
lean_inc(v_key_557_);
lean_dec(v_x_556_);
v___x_561_ = lean_box(0);
v_isShared_562_ = v_isSharedCheck_571_;
goto v_resetjp_560_;
}
v_resetjp_560_:
{
uint8_t v___x_563_; 
v___x_563_ = lean_expr_eqv(v_key_557_, v_a_554_);
if (v___x_563_ == 0)
{
lean_object* v___x_564_; lean_object* v___x_566_; 
v___x_564_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__5___redArg(v_a_554_, v_b_555_, v_tail_559_);
if (v_isShared_562_ == 0)
{
lean_ctor_set(v___x_561_, 2, v___x_564_);
v___x_566_ = v___x_561_;
goto v_reusejp_565_;
}
else
{
lean_object* v_reuseFailAlloc_567_; 
v_reuseFailAlloc_567_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_567_, 0, v_key_557_);
lean_ctor_set(v_reuseFailAlloc_567_, 1, v_value_558_);
lean_ctor_set(v_reuseFailAlloc_567_, 2, v___x_564_);
v___x_566_ = v_reuseFailAlloc_567_;
goto v_reusejp_565_;
}
v_reusejp_565_:
{
return v___x_566_;
}
}
else
{
lean_object* v___x_569_; 
lean_dec(v_value_558_);
lean_dec(v_key_557_);
if (v_isShared_562_ == 0)
{
lean_ctor_set(v___x_561_, 1, v_b_555_);
lean_ctor_set(v___x_561_, 0, v_a_554_);
v___x_569_ = v___x_561_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v_a_554_);
lean_ctor_set(v_reuseFailAlloc_570_, 1, v_b_555_);
lean_ctor_set(v_reuseFailAlloc_570_, 2, v_tail_559_);
v___x_569_ = v_reuseFailAlloc_570_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
return v___x_569_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1___redArg(lean_object* v_m_572_, lean_object* v_a_573_, lean_object* v_b_574_){
_start:
{
lean_object* v_size_575_; lean_object* v_buckets_576_; lean_object* v___x_578_; uint8_t v_isShared_579_; uint8_t v_isSharedCheck_619_; 
v_size_575_ = lean_ctor_get(v_m_572_, 0);
v_buckets_576_ = lean_ctor_get(v_m_572_, 1);
v_isSharedCheck_619_ = !lean_is_exclusive(v_m_572_);
if (v_isSharedCheck_619_ == 0)
{
v___x_578_ = v_m_572_;
v_isShared_579_ = v_isSharedCheck_619_;
goto v_resetjp_577_;
}
else
{
lean_inc(v_buckets_576_);
lean_inc(v_size_575_);
lean_dec(v_m_572_);
v___x_578_ = lean_box(0);
v_isShared_579_ = v_isSharedCheck_619_;
goto v_resetjp_577_;
}
v_resetjp_577_:
{
lean_object* v___x_580_; uint64_t v___x_581_; uint64_t v___x_582_; uint64_t v___x_583_; uint64_t v_fold_584_; uint64_t v___x_585_; uint64_t v___x_586_; uint64_t v___x_587_; size_t v___x_588_; size_t v___x_589_; size_t v___x_590_; size_t v___x_591_; size_t v___x_592_; lean_object* v_bkt_593_; uint8_t v___x_594_; 
v___x_580_ = lean_array_get_size(v_buckets_576_);
v___x_581_ = l_Lean_Expr_hash(v_a_573_);
v___x_582_ = 32ULL;
v___x_583_ = lean_uint64_shift_right(v___x_581_, v___x_582_);
v_fold_584_ = lean_uint64_xor(v___x_581_, v___x_583_);
v___x_585_ = 16ULL;
v___x_586_ = lean_uint64_shift_right(v_fold_584_, v___x_585_);
v___x_587_ = lean_uint64_xor(v_fold_584_, v___x_586_);
v___x_588_ = lean_uint64_to_usize(v___x_587_);
v___x_589_ = lean_usize_of_nat(v___x_580_);
v___x_590_ = ((size_t)1ULL);
v___x_591_ = lean_usize_sub(v___x_589_, v___x_590_);
v___x_592_ = lean_usize_land(v___x_588_, v___x_591_);
v_bkt_593_ = lean_array_uget_borrowed(v_buckets_576_, v___x_592_);
v___x_594_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3___redArg(v_a_573_, v_bkt_593_);
if (v___x_594_ == 0)
{
lean_object* v___x_595_; lean_object* v_size_x27_596_; lean_object* v___x_597_; lean_object* v_buckets_x27_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; uint8_t v___x_604_; 
v___x_595_ = lean_unsigned_to_nat(1u);
v_size_x27_596_ = lean_nat_add(v_size_575_, v___x_595_);
lean_dec(v_size_575_);
lean_inc(v_bkt_593_);
v___x_597_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_597_, 0, v_a_573_);
lean_ctor_set(v___x_597_, 1, v_b_574_);
lean_ctor_set(v___x_597_, 2, v_bkt_593_);
v_buckets_x27_598_ = lean_array_uset(v_buckets_576_, v___x_592_, v___x_597_);
v___x_599_ = lean_unsigned_to_nat(4u);
v___x_600_ = lean_nat_mul(v_size_x27_596_, v___x_599_);
v___x_601_ = lean_unsigned_to_nat(3u);
v___x_602_ = lean_nat_div(v___x_600_, v___x_601_);
lean_dec(v___x_600_);
v___x_603_ = lean_array_get_size(v_buckets_x27_598_);
v___x_604_ = lean_nat_dec_le(v___x_602_, v___x_603_);
lean_dec(v___x_602_);
if (v___x_604_ == 0)
{
lean_object* v_val_605_; lean_object* v___x_607_; 
v_val_605_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4___redArg(v_buckets_x27_598_);
if (v_isShared_579_ == 0)
{
lean_ctor_set(v___x_578_, 1, v_val_605_);
lean_ctor_set(v___x_578_, 0, v_size_x27_596_);
v___x_607_ = v___x_578_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v_size_x27_596_);
lean_ctor_set(v_reuseFailAlloc_608_, 1, v_val_605_);
v___x_607_ = v_reuseFailAlloc_608_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
return v___x_607_;
}
}
else
{
lean_object* v___x_610_; 
if (v_isShared_579_ == 0)
{
lean_ctor_set(v___x_578_, 1, v_buckets_x27_598_);
lean_ctor_set(v___x_578_, 0, v_size_x27_596_);
v___x_610_ = v___x_578_;
goto v_reusejp_609_;
}
else
{
lean_object* v_reuseFailAlloc_611_; 
v_reuseFailAlloc_611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_611_, 0, v_size_x27_596_);
lean_ctor_set(v_reuseFailAlloc_611_, 1, v_buckets_x27_598_);
v___x_610_ = v_reuseFailAlloc_611_;
goto v_reusejp_609_;
}
v_reusejp_609_:
{
return v___x_610_;
}
}
}
else
{
lean_object* v___x_612_; lean_object* v_buckets_x27_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_617_; 
lean_inc(v_bkt_593_);
v___x_612_ = lean_box(0);
v_buckets_x27_613_ = lean_array_uset(v_buckets_576_, v___x_592_, v___x_612_);
v___x_614_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__5___redArg(v_a_573_, v_b_574_, v_bkt_593_);
v___x_615_ = lean_array_uset(v_buckets_x27_613_, v___x_592_, v___x_614_);
if (v_isShared_579_ == 0)
{
lean_ctor_set(v___x_578_, 1, v___x_615_);
v___x_617_ = v___x_578_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_size_575_);
lean_ctor_set(v_reuseFailAlloc_618_, 1, v___x_615_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
return v___x_617_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(lean_object* v_g_620_, lean_object* v_e_621_, lean_object* v_a_622_, lean_object* v___y_623_, lean_object* v___y_624_, lean_object* v___y_625_, lean_object* v___y_626_, lean_object* v___y_627_){
_start:
{
lean_object* v_a_630_; lean_object* v___y_636_; lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_638_ = lean_st_ref_get(v_a_622_);
v___x_639_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0___redArg(v___x_638_, v_e_621_);
lean_dec(v___x_638_);
if (lean_obj_tag(v___x_639_) == 0)
{
lean_object* v___x_640_; 
lean_inc_ref(v_g_620_);
lean_inc(v___y_627_);
lean_inc_ref(v___y_626_);
lean_inc(v___y_625_);
lean_inc_ref(v___y_624_);
lean_inc(v___y_623_);
lean_inc_ref(v_e_621_);
v___x_640_ = lean_apply_7(v_g_620_, v_e_621_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_, lean_box(0));
if (lean_obj_tag(v___x_640_) == 0)
{
lean_object* v_a_641_; uint8_t v___x_642_; 
v_a_641_ = lean_ctor_get(v___x_640_, 0);
lean_inc(v_a_641_);
lean_dec_ref_known(v___x_640_, 1);
v___x_642_ = lean_unbox(v_a_641_);
lean_dec(v_a_641_);
if (v___x_642_ == 0)
{
lean_object* v___x_643_; 
lean_dec_ref(v_g_620_);
v___x_643_ = lean_box(0);
v_a_630_ = v___x_643_;
goto v___jp_629_;
}
else
{
lean_object* v_d_645_; lean_object* v_b_646_; lean_object* v___y_647_; 
switch(lean_obj_tag(v_e_621_))
{
case 7:
{
lean_object* v_binderType_650_; lean_object* v_body_651_; 
v_binderType_650_ = lean_ctor_get(v_e_621_, 1);
v_body_651_ = lean_ctor_get(v_e_621_, 2);
lean_inc_ref(v_body_651_);
lean_inc_ref(v_binderType_650_);
v_d_645_ = v_binderType_650_;
v_b_646_ = v_body_651_;
v___y_647_ = v_a_622_;
goto v___jp_644_;
}
case 6:
{
lean_object* v_binderType_652_; lean_object* v_body_653_; 
v_binderType_652_ = lean_ctor_get(v_e_621_, 1);
v_body_653_ = lean_ctor_get(v_e_621_, 2);
lean_inc_ref(v_body_653_);
lean_inc_ref(v_binderType_652_);
v_d_645_ = v_binderType_652_;
v_b_646_ = v_body_653_;
v___y_647_ = v_a_622_;
goto v___jp_644_;
}
case 8:
{
lean_object* v_type_654_; lean_object* v_value_655_; lean_object* v_body_656_; lean_object* v___x_657_; 
v_type_654_ = lean_ctor_get(v_e_621_, 1);
v_value_655_ = lean_ctor_get(v_e_621_, 2);
v_body_656_ = lean_ctor_get(v_e_621_, 3);
lean_inc_ref(v_type_654_);
lean_inc_ref(v_g_620_);
v___x_657_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_620_, v_type_654_, v_a_622_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_);
if (lean_obj_tag(v___x_657_) == 0)
{
lean_object* v___x_658_; 
lean_dec_ref_known(v___x_657_, 1);
lean_inc_ref(v_value_655_);
lean_inc_ref(v_g_620_);
v___x_658_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_620_, v_value_655_, v_a_622_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_);
if (lean_obj_tag(v___x_658_) == 0)
{
lean_object* v___x_659_; 
lean_dec_ref_known(v___x_658_, 1);
lean_inc_ref(v_body_656_);
v___x_659_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_620_, v_body_656_, v_a_622_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_);
v___y_636_ = v___x_659_;
goto v___jp_635_;
}
else
{
lean_dec_ref_known(v_e_621_, 4);
lean_dec_ref(v_g_620_);
return v___x_658_;
}
}
else
{
lean_dec_ref_known(v_e_621_, 4);
lean_dec_ref(v_g_620_);
return v___x_657_;
}
}
case 5:
{
lean_object* v_fn_660_; lean_object* v_arg_661_; lean_object* v___x_662_; 
v_fn_660_ = lean_ctor_get(v_e_621_, 0);
v_arg_661_ = lean_ctor_get(v_e_621_, 1);
lean_inc_ref(v_fn_660_);
lean_inc_ref(v_g_620_);
v___x_662_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_620_, v_fn_660_, v_a_622_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_);
if (lean_obj_tag(v___x_662_) == 0)
{
lean_object* v___x_663_; 
lean_dec_ref_known(v___x_662_, 1);
lean_inc_ref(v_arg_661_);
v___x_663_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_620_, v_arg_661_, v_a_622_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_);
v___y_636_ = v___x_663_;
goto v___jp_635_;
}
else
{
lean_dec_ref_known(v_e_621_, 2);
lean_dec_ref(v_g_620_);
return v___x_662_;
}
}
case 10:
{
lean_object* v_expr_664_; lean_object* v___x_665_; 
v_expr_664_ = lean_ctor_get(v_e_621_, 1);
lean_inc_ref(v_expr_664_);
v___x_665_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_620_, v_expr_664_, v_a_622_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_);
v___y_636_ = v___x_665_;
goto v___jp_635_;
}
case 11:
{
lean_object* v_struct_666_; lean_object* v___x_667_; 
v_struct_666_ = lean_ctor_get(v_e_621_, 2);
lean_inc_ref(v_struct_666_);
v___x_667_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_620_, v_struct_666_, v_a_622_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_);
v___y_636_ = v___x_667_;
goto v___jp_635_;
}
default: 
{
lean_object* v___x_668_; 
lean_dec_ref(v_g_620_);
v___x_668_ = lean_box(0);
v_a_630_ = v___x_668_;
goto v___jp_629_;
}
}
v___jp_644_:
{
lean_object* v___x_648_; 
lean_inc_ref(v_g_620_);
v___x_648_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_620_, v_d_645_, v___y_647_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_);
if (lean_obj_tag(v___x_648_) == 0)
{
lean_object* v___x_649_; 
lean_dec_ref_known(v___x_648_, 1);
v___x_649_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_620_, v_b_646_, v___y_647_, v___y_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_);
v___y_636_ = v___x_649_;
goto v___jp_635_;
}
else
{
lean_dec_ref(v_b_646_);
lean_dec_ref(v_e_621_);
lean_dec_ref(v_g_620_);
return v___x_648_;
}
}
}
}
else
{
lean_object* v_a_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_676_; 
lean_dec_ref(v_e_621_);
lean_dec_ref(v_g_620_);
v_a_669_ = lean_ctor_get(v___x_640_, 0);
v_isSharedCheck_676_ = !lean_is_exclusive(v___x_640_);
if (v_isSharedCheck_676_ == 0)
{
v___x_671_ = v___x_640_;
v_isShared_672_ = v_isSharedCheck_676_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_a_669_);
lean_dec(v___x_640_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_676_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v___x_674_; 
if (v_isShared_672_ == 0)
{
v___x_674_ = v___x_671_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v_a_669_);
v___x_674_ = v_reuseFailAlloc_675_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
return v___x_674_;
}
}
}
}
else
{
lean_object* v_val_677_; lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_684_; 
lean_dec_ref(v_e_621_);
lean_dec_ref(v_g_620_);
v_val_677_ = lean_ctor_get(v___x_639_, 0);
v_isSharedCheck_684_ = !lean_is_exclusive(v___x_639_);
if (v_isSharedCheck_684_ == 0)
{
v___x_679_ = v___x_639_;
v_isShared_680_ = v_isSharedCheck_684_;
goto v_resetjp_678_;
}
else
{
lean_inc(v_val_677_);
lean_dec(v___x_639_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_684_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
lean_object* v___x_682_; 
if (v_isShared_680_ == 0)
{
lean_ctor_set_tag(v___x_679_, 0);
v___x_682_ = v___x_679_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v_val_677_);
v___x_682_ = v_reuseFailAlloc_683_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
return v___x_682_;
}
}
}
v___jp_629_:
{
lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; 
v___x_631_ = lean_st_ref_take(v_a_622_);
v___x_632_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1___redArg(v___x_631_, v_e_621_, v_a_630_);
v___x_633_ = lean_st_ref_put(v_a_622_, v___x_632_);
v___x_634_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_634_, 0, v_a_630_);
return v___x_634_;
}
v___jp_635_:
{
if (lean_obj_tag(v___y_636_) == 0)
{
lean_object* v_a_637_; 
v_a_637_ = lean_ctor_get(v___y_636_, 0);
lean_inc(v_a_637_);
lean_dec_ref_known(v___y_636_, 1);
v_a_630_ = v_a_637_;
goto v___jp_629_;
}
else
{
lean_dec_ref(v_e_621_);
return v___y_636_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0___boxed(lean_object* v_g_685_, lean_object* v_e_686_, lean_object* v_a_687_, lean_object* v___y_688_, lean_object* v___y_689_, lean_object* v___y_690_, lean_object* v___y_691_, lean_object* v___y_692_, lean_object* v___y_693_){
_start:
{
lean_object* v_res_694_; 
v_res_694_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v_g_685_, v_e_686_, v_a_687_, v___y_688_, v___y_689_, v___y_690_, v___y_691_, v___y_692_);
lean_dec(v___y_692_);
lean_dec_ref(v___y_691_);
lean_dec(v___y_690_);
lean_dec_ref(v___y_689_);
lean_dec(v___y_688_);
lean_dec(v_a_687_);
return v_res_694_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__1(void){
_start:
{
lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_696_ = lean_box(0);
v___x_697_ = lean_unsigned_to_nat(16u);
v___x_698_ = lean_mk_array(v___x_697_, v___x_696_);
return v___x_698_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__2(void){
_start:
{
lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_699_ = lean_obj_once(&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__1, &l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__1_once, _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__1);
v___x_700_ = lean_unsigned_to_nat(0u);
v___x_701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_701_, 0, v___x_700_);
lean_ctor_set(v___x_701_, 1, v___x_699_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars(lean_object* v_tree_702_, lean_object* v_a_703_, lean_object* v_a_704_, lean_object* v_a_705_, lean_object* v_a_706_){
_start:
{
lean_object* v___f_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v___f_708_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__0));
v___x_709_ = lean_obj_once(&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__2, &l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__2_once, _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___closed__2);
v___x_710_ = lean_st_mk_ref(v___x_709_);
v___x_711_ = lean_st_mk_ref(v___x_709_);
v___x_712_ = l_Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0(v___f_708_, v_tree_702_, v___x_711_, v___x_710_, v_a_703_, v_a_704_, v_a_705_, v_a_706_);
if (lean_obj_tag(v___x_712_) == 0)
{
lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_721_; 
v_isSharedCheck_721_ = !lean_is_exclusive(v___x_712_);
if (v_isSharedCheck_721_ == 0)
{
lean_object* v_unused_722_; 
v_unused_722_ = lean_ctor_get(v___x_712_, 0);
lean_dec(v_unused_722_);
v___x_714_ = v___x_712_;
v_isShared_715_ = v_isSharedCheck_721_;
goto v_resetjp_713_;
}
else
{
lean_dec(v___x_712_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_721_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_719_; 
v___x_716_ = lean_st_ref_get(v___x_711_);
lean_dec(v___x_711_);
lean_dec(v___x_716_);
v___x_717_ = lean_st_ref_get(v___x_710_);
lean_dec(v___x_710_);
if (v_isShared_715_ == 0)
{
lean_ctor_set(v___x_714_, 0, v___x_717_);
v___x_719_ = v___x_714_;
goto v_reusejp_718_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v___x_717_);
v___x_719_ = v_reuseFailAlloc_720_;
goto v_reusejp_718_;
}
v_reusejp_718_:
{
return v___x_719_;
}
}
}
else
{
lean_object* v_a_723_; lean_object* v___x_725_; uint8_t v_isShared_726_; uint8_t v_isSharedCheck_730_; 
lean_dec(v___x_711_);
lean_dec(v___x_710_);
v_a_723_ = lean_ctor_get(v___x_712_, 0);
v_isSharedCheck_730_ = !lean_is_exclusive(v___x_712_);
if (v_isSharedCheck_730_ == 0)
{
v___x_725_ = v___x_712_;
v_isShared_726_ = v_isSharedCheck_730_;
goto v_resetjp_724_;
}
else
{
lean_inc(v_a_723_);
lean_dec(v___x_712_);
v___x_725_ = lean_box(0);
v_isShared_726_ = v_isSharedCheck_730_;
goto v_resetjp_724_;
}
v_resetjp_724_:
{
lean_object* v___x_728_; 
if (v_isShared_726_ == 0)
{
v___x_728_ = v___x_725_;
goto v_reusejp_727_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v_a_723_);
v___x_728_ = v_reuseFailAlloc_729_;
goto v_reusejp_727_;
}
v_reusejp_727_:
{
return v___x_728_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars___boxed(lean_object* v_tree_731_, lean_object* v_a_732_, lean_object* v_a_733_, lean_object* v_a_734_, lean_object* v_a_735_, lean_object* v_a_736_){
_start:
{
lean_object* v_res_737_; 
v_res_737_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars(v_tree_731_, v_a_732_, v_a_733_, v_a_734_, v_a_735_);
lean_dec(v_a_735_);
lean_dec_ref(v_a_734_);
lean_dec(v_a_733_);
lean_dec_ref(v_a_732_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0(lean_object* v_00_u03b2_738_, lean_object* v_m_739_, lean_object* v_a_740_){
_start:
{
lean_object* v___x_741_; 
v___x_741_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0___redArg(v_m_739_, v_a_740_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0___boxed(lean_object* v_00_u03b2_742_, lean_object* v_m_743_, lean_object* v_a_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0(v_00_u03b2_742_, v_m_743_, v_a_744_);
lean_dec_ref(v_a_744_);
lean_dec_ref(v_m_743_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1(lean_object* v_00_u03b2_746_, lean_object* v_m_747_, lean_object* v_a_748_, lean_object* v_b_749_){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1___redArg(v_m_747_, v_a_748_, v_b_749_);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_751_, lean_object* v_a_752_, lean_object* v_x_753_){
_start:
{
lean_object* v___x_754_; 
v___x_754_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1___redArg(v_a_752_, v_x_753_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_755_, lean_object* v_a_756_, lean_object* v_x_757_){
_start:
{
lean_object* v_res_758_; 
v_res_758_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__0_spec__1(v_00_u03b2_755_, v_a_756_, v_x_757_);
lean_dec(v_x_757_);
lean_dec_ref(v_a_756_);
return v_res_758_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_759_, lean_object* v_a_760_, lean_object* v_x_761_){
_start:
{
uint8_t v___x_762_; 
v___x_762_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3___redArg(v_a_760_, v_x_761_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_763_, lean_object* v_a_764_, lean_object* v_x_765_){
_start:
{
uint8_t v_res_766_; lean_object* v_r_767_; 
v_res_766_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__3(v_00_u03b2_763_, v_a_764_, v_x_765_);
lean_dec(v_x_765_);
lean_dec_ref(v_a_764_);
v_r_767_ = lean_box(v_res_766_);
return v_r_767_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4(lean_object* v_00_u03b2_768_, lean_object* v_data_769_){
_start:
{
lean_object* v___x_770_; 
v___x_770_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4___redArg(v_data_769_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__5(lean_object* v_00_u03b2_771_, lean_object* v_a_772_, lean_object* v_b_773_, lean_object* v_x_774_){
_start:
{
lean_object* v___x_775_; 
v___x_775_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__5___redArg(v_a_772_, v_b_773_, v_x_774_);
return v___x_775_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5(lean_object* v_00_u03b2_776_, lean_object* v_i_777_, lean_object* v_source_778_, lean_object* v_target_779_){
_start:
{
lean_object* v___x_780_; 
v___x_780_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5___redArg(v_i_777_, v_source_778_, v_target_779_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5_spec__6(lean_object* v_00_u03b2_781_, lean_object* v_x_782_, lean_object* v_x_783_){
_start:
{
lean_object* v___x_784_; 
v___x_784_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ForEachExpr_visit___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(v_x_782_, v_x_783_);
return v___x_784_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit___closed__0(void){
_start:
{
lean_object* v___x_785_; lean_object* v_dummy_786_; 
v___x_785_ = lean_box(0);
v_dummy_786_ = l_Lean_Expr_sort___override(v___x_785_);
return v_dummy_786_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit(lean_object* v_varPos_787_, lean_object* v_lhs_788_, lean_object* v_rhs_789_, lean_object* v_tests_790_, lean_object* v_a_791_, lean_object* v_a_792_, lean_object* v_a_793_, lean_object* v_a_794_){
_start:
{
if (lean_obj_tag(v_lhs_788_) == 1)
{
lean_object* v_fvarId_796_; uint8_t v___x_797_; 
v_fvarId_796_ = lean_ctor_get(v_lhs_788_, 0);
lean_inc(v_fvarId_796_);
lean_dec_ref_known(v_lhs_788_, 1);
v___x_797_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___redArg(v_varPos_787_, v_fvarId_796_);
if (v___x_797_ == 0)
{
lean_object* v___x_798_; 
lean_dec(v_fvarId_796_);
lean_dec_ref(v_rhs_789_);
v___x_798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_798_, 0, v_tests_790_);
return v___x_798_;
}
else
{
uint8_t v___x_799_; 
v___x_799_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_isValue(v_rhs_789_);
if (v___x_799_ == 0)
{
lean_object* v___x_800_; 
lean_dec(v_fvarId_796_);
lean_dec_ref(v_rhs_789_);
v___x_800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_800_, 0, v_tests_790_);
return v___x_800_;
}
else
{
lean_object* v___x_801_; 
v___x_801_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest(v_fvarId_796_, v_rhs_789_, v_a_791_, v_a_792_, v_a_793_, v_a_794_);
if (lean_obj_tag(v___x_801_) == 0)
{
lean_object* v_a_802_; lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_810_; 
v_a_802_ = lean_ctor_get(v___x_801_, 0);
v_isSharedCheck_810_ = !lean_is_exclusive(v___x_801_);
if (v_isSharedCheck_810_ == 0)
{
v___x_804_ = v___x_801_;
v_isShared_805_ = v_isSharedCheck_810_;
goto v_resetjp_803_;
}
else
{
lean_inc(v_a_802_);
lean_dec(v___x_801_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_810_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
lean_object* v___x_806_; lean_object* v___x_808_; 
v___x_806_ = lean_array_push(v_tests_790_, v_a_802_);
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 0, v___x_806_);
v___x_808_ = v___x_804_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_809_; 
v_reuseFailAlloc_809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_809_, 0, v___x_806_);
v___x_808_ = v_reuseFailAlloc_809_;
goto v_reusejp_807_;
}
v_reusejp_807_:
{
return v___x_808_;
}
}
}
else
{
lean_object* v_a_811_; lean_object* v___x_813_; uint8_t v_isShared_814_; uint8_t v_isSharedCheck_818_; 
lean_dec_ref(v_tests_790_);
v_a_811_ = lean_ctor_get(v___x_801_, 0);
v_isSharedCheck_818_ = !lean_is_exclusive(v___x_801_);
if (v_isSharedCheck_818_ == 0)
{
v___x_813_ = v___x_801_;
v_isShared_814_ = v_isSharedCheck_818_;
goto v_resetjp_812_;
}
else
{
lean_inc(v_a_811_);
lean_dec(v___x_801_);
v___x_813_ = lean_box(0);
v_isShared_814_ = v_isSharedCheck_818_;
goto v_resetjp_812_;
}
v_resetjp_812_:
{
lean_object* v___x_816_; 
if (v_isShared_814_ == 0)
{
v___x_816_ = v___x_813_;
goto v_reusejp_815_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v_a_811_);
v___x_816_ = v_reuseFailAlloc_817_;
goto v_reusejp_815_;
}
v_reusejp_815_:
{
return v___x_816_;
}
}
}
}
}
}
else
{
lean_object* v___x_819_; 
v___x_819_ = l_Lean_Expr_getAppFn(v_lhs_788_);
if (lean_obj_tag(v___x_819_) == 4)
{
lean_object* v_declName_820_; lean_object* v___x_821_; 
v_declName_820_ = lean_ctor_get(v___x_819_, 0);
lean_inc(v_declName_820_);
lean_dec_ref_known(v___x_819_, 2);
v___x_821_ = l_Lean_Expr_getAppFn(v_rhs_789_);
if (lean_obj_tag(v___x_821_) == 4)
{
lean_object* v_declName_822_; uint8_t v___x_823_; 
v_declName_822_ = lean_ctor_get(v___x_821_, 0);
lean_inc(v_declName_822_);
lean_dec_ref_known(v___x_821_, 2);
v___x_823_ = lean_name_eq(v_declName_820_, v_declName_822_);
lean_dec(v_declName_822_);
lean_dec(v_declName_820_);
if (v___x_823_ == 0)
{
lean_object* v___x_824_; 
lean_dec_ref(v_rhs_789_);
lean_dec_ref(v_lhs_788_);
v___x_824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_824_, 0, v_tests_790_);
return v___x_824_;
}
else
{
lean_object* v___x_825_; lean_object* v___x_826_; uint8_t v___x_827_; 
v___x_825_ = l_Lean_Expr_getAppNumArgs(v_lhs_788_);
v___x_826_ = l_Lean_Expr_getAppNumArgs(v_rhs_789_);
v___x_827_ = lean_nat_dec_eq(v___x_825_, v___x_826_);
if (v___x_827_ == 0)
{
lean_object* v___x_828_; 
lean_dec(v___x_826_);
lean_dec(v___x_825_);
lean_dec_ref(v_rhs_789_);
lean_dec_ref(v_lhs_788_);
v___x_828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_828_, 0, v_tests_790_);
return v___x_828_;
}
else
{
lean_object* v_dummy_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; size_t v_sz_841_; size_t v___x_842_; lean_object* v___x_843_; 
v_dummy_829_ = lean_obj_once(&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit___closed__0, &l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit___closed__0_once, _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit___closed__0);
lean_inc(v___x_826_);
v___x_830_ = lean_mk_array(v___x_826_, v_dummy_829_);
v___x_831_ = lean_unsigned_to_nat(1u);
v___x_832_ = lean_nat_sub(v___x_826_, v___x_831_);
lean_dec(v___x_826_);
v___x_833_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_rhs_789_, v___x_830_, v___x_832_);
v___x_834_ = lean_unsigned_to_nat(0u);
v___x_835_ = lean_array_get_size(v___x_833_);
v___x_836_ = l_Array_toSubarray___redArg(v___x_833_, v___x_834_, v___x_835_);
lean_inc(v___x_825_);
v___x_837_ = lean_mk_array(v___x_825_, v_dummy_829_);
v___x_838_ = lean_nat_sub(v___x_825_, v___x_831_);
lean_dec(v___x_825_);
v___x_839_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_lhs_788_, v___x_837_, v___x_838_);
v___x_840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_840_, 0, v_tests_790_);
lean_ctor_set(v___x_840_, 1, v___x_836_);
v_sz_841_ = lean_array_size(v___x_839_);
v___x_842_ = ((size_t)0ULL);
v___x_843_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit_spec__0(v_varPos_787_, v___x_839_, v_sz_841_, v___x_842_, v___x_840_, v_a_791_, v_a_792_, v_a_793_, v_a_794_);
lean_dec_ref(v___x_839_);
if (lean_obj_tag(v___x_843_) == 0)
{
lean_object* v_a_844_; lean_object* v___x_846_; uint8_t v_isShared_847_; uint8_t v_isSharedCheck_852_; 
v_a_844_ = lean_ctor_get(v___x_843_, 0);
v_isSharedCheck_852_ = !lean_is_exclusive(v___x_843_);
if (v_isSharedCheck_852_ == 0)
{
v___x_846_ = v___x_843_;
v_isShared_847_ = v_isSharedCheck_852_;
goto v_resetjp_845_;
}
else
{
lean_inc(v_a_844_);
lean_dec(v___x_843_);
v___x_846_ = lean_box(0);
v_isShared_847_ = v_isSharedCheck_852_;
goto v_resetjp_845_;
}
v_resetjp_845_:
{
lean_object* v_fst_848_; lean_object* v___x_850_; 
v_fst_848_ = lean_ctor_get(v_a_844_, 0);
lean_inc(v_fst_848_);
lean_dec(v_a_844_);
if (v_isShared_847_ == 0)
{
lean_ctor_set(v___x_846_, 0, v_fst_848_);
v___x_850_ = v___x_846_;
goto v_reusejp_849_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v_fst_848_);
v___x_850_ = v_reuseFailAlloc_851_;
goto v_reusejp_849_;
}
v_reusejp_849_:
{
return v___x_850_;
}
}
}
else
{
lean_object* v_a_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_860_; 
v_a_853_ = lean_ctor_get(v___x_843_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_843_);
if (v_isSharedCheck_860_ == 0)
{
v___x_855_ = v___x_843_;
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_a_853_);
lean_dec(v___x_843_);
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
}
}
else
{
lean_object* v___x_861_; 
lean_dec_ref(v___x_821_);
lean_dec(v_declName_820_);
lean_dec_ref(v_rhs_789_);
lean_dec_ref(v_lhs_788_);
v___x_861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_861_, 0, v_tests_790_);
return v___x_861_;
}
}
else
{
lean_object* v___x_862_; 
lean_dec_ref(v___x_819_);
lean_dec_ref(v_rhs_789_);
lean_dec_ref(v_lhs_788_);
v___x_862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_862_, 0, v_tests_790_);
return v___x_862_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit_spec__0(lean_object* v_varPos_863_, lean_object* v_as_864_, size_t v_sz_865_, size_t v_i_866_, lean_object* v_b_867_, lean_object* v___y_868_, lean_object* v___y_869_, lean_object* v___y_870_, lean_object* v___y_871_){
_start:
{
uint8_t v___x_873_; 
v___x_873_ = lean_usize_dec_lt(v_i_866_, v_sz_865_);
if (v___x_873_ == 0)
{
lean_object* v___x_874_; 
v___x_874_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_874_, 0, v_b_867_);
return v___x_874_;
}
else
{
lean_object* v_snd_875_; lean_object* v_fst_876_; lean_object* v___x_878_; uint8_t v_isShared_879_; uint8_t v_isSharedCheck_918_; 
v_snd_875_ = lean_ctor_get(v_b_867_, 1);
v_fst_876_ = lean_ctor_get(v_b_867_, 0);
v_isSharedCheck_918_ = !lean_is_exclusive(v_b_867_);
if (v_isSharedCheck_918_ == 0)
{
v___x_878_ = v_b_867_;
v_isShared_879_ = v_isSharedCheck_918_;
goto v_resetjp_877_;
}
else
{
lean_inc(v_snd_875_);
lean_inc(v_fst_876_);
lean_dec(v_b_867_);
v___x_878_ = lean_box(0);
v_isShared_879_ = v_isSharedCheck_918_;
goto v_resetjp_877_;
}
v_resetjp_877_:
{
lean_object* v_array_880_; lean_object* v_start_881_; lean_object* v_stop_882_; uint8_t v___x_883_; 
v_array_880_ = lean_ctor_get(v_snd_875_, 0);
v_start_881_ = lean_ctor_get(v_snd_875_, 1);
v_stop_882_ = lean_ctor_get(v_snd_875_, 2);
v___x_883_ = lean_nat_dec_lt(v_start_881_, v_stop_882_);
if (v___x_883_ == 0)
{
lean_object* v___x_885_; 
if (v_isShared_879_ == 0)
{
v___x_885_ = v___x_878_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_887_; 
v_reuseFailAlloc_887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_887_, 0, v_fst_876_);
lean_ctor_set(v_reuseFailAlloc_887_, 1, v_snd_875_);
v___x_885_ = v_reuseFailAlloc_887_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
lean_object* v___x_886_; 
v___x_886_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_886_, 0, v___x_885_);
return v___x_886_;
}
}
else
{
lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_914_; 
lean_inc(v_stop_882_);
lean_inc(v_start_881_);
lean_inc_ref(v_array_880_);
v_isSharedCheck_914_ = !lean_is_exclusive(v_snd_875_);
if (v_isSharedCheck_914_ == 0)
{
lean_object* v_unused_915_; lean_object* v_unused_916_; lean_object* v_unused_917_; 
v_unused_915_ = lean_ctor_get(v_snd_875_, 2);
lean_dec(v_unused_915_);
v_unused_916_ = lean_ctor_get(v_snd_875_, 1);
lean_dec(v_unused_916_);
v_unused_917_ = lean_ctor_get(v_snd_875_, 0);
lean_dec(v_unused_917_);
v___x_889_ = v_snd_875_;
v_isShared_890_ = v_isSharedCheck_914_;
goto v_resetjp_888_;
}
else
{
lean_dec(v_snd_875_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_914_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v_a_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_896_; 
v_a_891_ = lean_array_uget_borrowed(v_as_864_, v_i_866_);
v___x_892_ = lean_array_fget(v_array_880_, v_start_881_);
v___x_893_ = lean_unsigned_to_nat(1u);
v___x_894_ = lean_nat_add(v_start_881_, v___x_893_);
lean_dec(v_start_881_);
if (v_isShared_890_ == 0)
{
lean_ctor_set(v___x_889_, 1, v___x_894_);
v___x_896_ = v___x_889_;
goto v_reusejp_895_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_array_880_);
lean_ctor_set(v_reuseFailAlloc_913_, 1, v___x_894_);
lean_ctor_set(v_reuseFailAlloc_913_, 2, v_stop_882_);
v___x_896_ = v_reuseFailAlloc_913_;
goto v_reusejp_895_;
}
v_reusejp_895_:
{
lean_object* v___x_897_; 
lean_inc(v_a_891_);
v___x_897_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit(v_varPos_863_, v_a_891_, v___x_892_, v_fst_876_, v___y_868_, v___y_869_, v___y_870_, v___y_871_);
if (lean_obj_tag(v___x_897_) == 0)
{
lean_object* v_a_898_; lean_object* v___x_900_; 
v_a_898_ = lean_ctor_get(v___x_897_, 0);
lean_inc(v_a_898_);
lean_dec_ref_known(v___x_897_, 1);
if (v_isShared_879_ == 0)
{
lean_ctor_set(v___x_878_, 1, v___x_896_);
lean_ctor_set(v___x_878_, 0, v_a_898_);
v___x_900_ = v___x_878_;
goto v_reusejp_899_;
}
else
{
lean_object* v_reuseFailAlloc_904_; 
v_reuseFailAlloc_904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_904_, 0, v_a_898_);
lean_ctor_set(v_reuseFailAlloc_904_, 1, v___x_896_);
v___x_900_ = v_reuseFailAlloc_904_;
goto v_reusejp_899_;
}
v_reusejp_899_:
{
size_t v___x_901_; size_t v___x_902_; 
v___x_901_ = ((size_t)1ULL);
v___x_902_ = lean_usize_add(v_i_866_, v___x_901_);
v_i_866_ = v___x_902_;
v_b_867_ = v___x_900_;
goto _start;
}
}
else
{
lean_object* v_a_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_912_; 
lean_dec_ref(v___x_896_);
lean_del_object(v___x_878_);
v_a_905_ = lean_ctor_get(v___x_897_, 0);
v_isSharedCheck_912_ = !lean_is_exclusive(v___x_897_);
if (v_isSharedCheck_912_ == 0)
{
v___x_907_ = v___x_897_;
v_isShared_908_ = v_isSharedCheck_912_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_a_905_);
lean_dec(v___x_897_);
v___x_907_ = lean_box(0);
v_isShared_908_ = v_isSharedCheck_912_;
goto v_resetjp_906_;
}
v_resetjp_906_:
{
lean_object* v___x_910_; 
if (v_isShared_908_ == 0)
{
v___x_910_ = v___x_907_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v_a_905_);
v___x_910_ = v_reuseFailAlloc_911_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
return v___x_910_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit_spec__0___boxed(lean_object* v_varPos_919_, lean_object* v_as_920_, lean_object* v_sz_921_, lean_object* v_i_922_, lean_object* v_b_923_, lean_object* v___y_924_, lean_object* v___y_925_, lean_object* v___y_926_, lean_object* v___y_927_, lean_object* v___y_928_){
_start:
{
size_t v_sz_boxed_929_; size_t v_i_boxed_930_; lean_object* v_res_931_; 
v_sz_boxed_929_ = lean_unbox_usize(v_sz_921_);
lean_dec(v_sz_921_);
v_i_boxed_930_ = lean_unbox_usize(v_i_922_);
lean_dec(v_i_922_);
v_res_931_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit_spec__0(v_varPos_919_, v_as_920_, v_sz_boxed_929_, v_i_boxed_930_, v_b_923_, v___y_924_, v___y_925_, v___y_926_, v___y_927_);
lean_dec(v___y_927_);
lean_dec_ref(v___y_926_);
lean_dec(v___y_925_);
lean_dec_ref(v___y_924_);
lean_dec_ref(v_as_920_);
lean_dec_ref(v_varPos_919_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit___boxed(lean_object* v_varPos_932_, lean_object* v_lhs_933_, lean_object* v_rhs_934_, lean_object* v_tests_935_, lean_object* v_a_936_, lean_object* v_a_937_, lean_object* v_a_938_, lean_object* v_a_939_, lean_object* v_a_940_){
_start:
{
lean_object* v_res_941_; 
v_res_941_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit(v_varPos_932_, v_lhs_933_, v_rhs_934_, v_tests_935_, v_a_936_, v_a_937_, v_a_938_, v_a_939_);
lean_dec(v_a_939_);
lean_dec_ref(v_a_938_);
lean_dec(v_a_937_);
lean_dec_ref(v_a_936_);
lean_dec_ref(v_varPos_932_);
return v_res_941_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_go(lean_object* v_varPos_942_, lean_object* v_type_943_, lean_object* v_tests_944_, lean_object* v_a_945_, lean_object* v_a_946_, lean_object* v_a_947_, lean_object* v_a_948_){
_start:
{
if (lean_obj_tag(v_type_943_) == 7)
{
lean_object* v_binderType_950_; lean_object* v_body_951_; lean_object* v___x_952_; lean_object* v___x_953_; uint8_t v___x_954_; 
v_binderType_950_ = lean_ctor_get(v_type_943_, 1);
v_body_951_ = lean_ctor_get(v_type_943_, 2);
v___x_952_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__3));
v___x_953_ = lean_unsigned_to_nat(3u);
v___x_954_ = l_Lean_Expr_isAppOfArity(v_binderType_950_, v___x_952_, v___x_953_);
if (v___x_954_ == 0)
{
v_type_943_ = v_body_951_;
goto _start;
}
else
{
lean_object* v___x_956_; uint8_t v___x_957_; 
v___x_956_ = lean_unsigned_to_nat(0u);
v___x_957_ = lean_expr_has_loose_bvar(v_body_951_, v___x_956_);
if (v___x_957_ == 0)
{
lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_958_ = l_Lean_Expr_appFn_x21(v_binderType_950_);
v___x_959_ = l_Lean_Expr_appArg_x21(v___x_958_);
lean_dec_ref(v___x_958_);
v___x_960_ = l_Lean_Expr_appArg_x21(v_binderType_950_);
v___x_961_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_visit(v_varPos_942_, v___x_959_, v___x_960_, v_tests_944_, v_a_945_, v_a_946_, v_a_947_, v_a_948_);
if (lean_obj_tag(v___x_961_) == 0)
{
lean_object* v_a_962_; 
v_a_962_ = lean_ctor_get(v___x_961_, 0);
lean_inc(v_a_962_);
lean_dec_ref_known(v___x_961_, 1);
v_type_943_ = v_body_951_;
v_tests_944_ = v_a_962_;
goto _start;
}
else
{
return v___x_961_;
}
}
else
{
v_type_943_ = v_body_951_;
goto _start;
}
}
}
else
{
lean_object* v___x_965_; 
v___x_965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_965_, 0, v_tests_944_);
return v___x_965_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_go___boxed(lean_object* v_varPos_966_, lean_object* v_type_967_, lean_object* v_tests_968_, lean_object* v_a_969_, lean_object* v_a_970_, lean_object* v_a_971_, lean_object* v_a_972_, lean_object* v_a_973_){
_start:
{
lean_object* v_res_974_; 
v_res_974_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_go(v_varPos_966_, v_type_967_, v_tests_968_, v_a_969_, v_a_970_, v_a_971_, v_a_972_);
lean_dec(v_a_972_);
lean_dec_ref(v_a_971_);
lean_dec(v_a_970_);
lean_dec_ref(v_a_969_);
lean_dec_ref(v_type_967_);
lean_dec_ref(v_varPos_966_);
return v_res_974_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests(lean_object* v_varPos_977_, lean_object* v_type_978_, lean_object* v_a_979_, lean_object* v_a_980_, lean_object* v_a_981_, lean_object* v_a_982_){
_start:
{
lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_984_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests___closed__0));
v___x_985_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests_go(v_varPos_977_, v_type_978_, v___x_984_, v_a_979_, v_a_980_, v_a_981_, v_a_982_);
return v___x_985_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests___boxed(lean_object* v_varPos_986_, lean_object* v_type_987_, lean_object* v_a_988_, lean_object* v_a_989_, lean_object* v_a_990_, lean_object* v_a_991_, lean_object* v_a_992_){
_start:
{
lean_object* v_res_993_; 
v_res_993_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests(v_varPos_986_, v_type_987_, v_a_988_, v_a_989_, v_a_990_, v_a_991_);
lean_dec(v_a_991_);
lean_dec_ref(v_a_990_);
lean_dec(v_a_989_);
lean_dec_ref(v_a_988_);
lean_dec_ref(v_type_987_);
lean_dec_ref(v_varPos_986_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0_spec__1(lean_object* v_msg_994_){
_start:
{
lean_object* v___x_995_; lean_object* v___x_996_; 
v___x_995_ = lean_unsigned_to_nat(0u);
v___x_996_ = lean_panic_fn_borrowed(v___x_995_, v_msg_994_);
return v___x_996_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1000_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__2));
v___x_1001_ = lean_unsigned_to_nat(11u);
v___x_1002_ = lean_unsigned_to_nat(163u);
v___x_1003_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__1));
v___x_1004_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__0));
v___x_1005_ = l_mkPanicMessageWithDecl(v___x_1004_, v___x_1003_, v___x_1002_, v___x_1001_, v___x_1000_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0(lean_object* v_a_1006_, lean_object* v_x_1007_){
_start:
{
if (lean_obj_tag(v_x_1007_) == 0)
{
lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1008_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__3, &l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__3_once, _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___closed__3);
v___x_1009_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0_spec__1(v___x_1008_);
return v___x_1009_;
}
else
{
lean_object* v_key_1010_; lean_object* v_value_1011_; lean_object* v_tail_1012_; uint8_t v___x_1013_; 
v_key_1010_ = lean_ctor_get(v_x_1007_, 0);
v_value_1011_ = lean_ctor_get(v_x_1007_, 1);
v_tail_1012_ = lean_ctor_get(v_x_1007_, 2);
v___x_1013_ = l_Lean_instBEqFVarId_beq(v_key_1010_, v_a_1006_);
if (v___x_1013_ == 0)
{
v_x_1007_ = v_tail_1012_;
goto _start;
}
else
{
lean_inc(v_value_1011_);
return v_value_1011_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0___boxed(lean_object* v_a_1015_, lean_object* v_x_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0(v_a_1015_, v_x_1016_);
lean_dec(v_x_1016_);
lean_dec(v_a_1015_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0(lean_object* v_m_1018_, lean_object* v_a_1019_){
_start:
{
lean_object* v_buckets_1020_; lean_object* v___x_1021_; uint64_t v___x_1022_; uint64_t v___x_1023_; uint64_t v___x_1024_; uint64_t v_fold_1025_; uint64_t v___x_1026_; uint64_t v___x_1027_; uint64_t v___x_1028_; size_t v___x_1029_; size_t v___x_1030_; size_t v___x_1031_; size_t v___x_1032_; size_t v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
v_buckets_1020_ = lean_ctor_get(v_m_1018_, 1);
v___x_1021_ = lean_array_get_size(v_buckets_1020_);
v___x_1022_ = l_Lean_instHashableFVarId_hash(v_a_1019_);
v___x_1023_ = 32ULL;
v___x_1024_ = lean_uint64_shift_right(v___x_1022_, v___x_1023_);
v_fold_1025_ = lean_uint64_xor(v___x_1022_, v___x_1024_);
v___x_1026_ = 16ULL;
v___x_1027_ = lean_uint64_shift_right(v_fold_1025_, v___x_1026_);
v___x_1028_ = lean_uint64_xor(v_fold_1025_, v___x_1027_);
v___x_1029_ = lean_uint64_to_usize(v___x_1028_);
v___x_1030_ = lean_usize_of_nat(v___x_1021_);
v___x_1031_ = ((size_t)1ULL);
v___x_1032_ = lean_usize_sub(v___x_1030_, v___x_1031_);
v___x_1033_ = lean_usize_land(v___x_1029_, v___x_1032_);
v___x_1034_ = lean_array_uget_borrowed(v_buckets_1020_, v___x_1033_);
v___x_1035_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0_spec__0(v_a_1019_, v___x_1034_);
return v___x_1035_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0___boxed(lean_object* v_m_1036_, lean_object* v_a_1037_){
_start:
{
lean_object* v_res_1038_; 
v_res_1038_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0(v_m_1036_, v_a_1037_);
lean_dec(v_a_1037_);
lean_dec_ref(v_m_1036_);
return v_res_1038_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg___usize(lean_object* v_varPos_1039_, lean_object* v_nodes_1040_, size_t v_n_1041_, size_t v_lo_1042_, size_t v_hi_1043_, lean_object* v_fst_1044_, lean_object* v_snd_1045_, lean_object* v_as_1046_, lean_object* v_i_1047_, size_t v_k_1048_){
_start:
{
lean_object* v_hi_1049_; lean_object* v_k_1050_; uint8_t v___x_1051_; 
v_hi_1049_ = lean_usize_to_nat(v_hi_1043_);
v_k_1050_ = lean_usize_to_nat(v_k_1048_);
v___x_1051_ = lean_usize_dec_lt(v_k_1048_, v_hi_1043_);
if (v___x_1051_ == 0)
{
lean_object* v___x_1052_; lean_object* v___x_1053_; 
lean_dec(v_k_1050_);
v___x_1052_ = lean_array_fswap(v_as_1046_, v_i_1047_, v_hi_1049_);
lean_dec(v_hi_1049_);
v___x_1053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1053_, 0, v_i_1047_);
lean_ctor_set(v___x_1053_, 1, v___x_1052_);
return v___x_1053_;
}
else
{
lean_object* v___x_1054_; lean_object* v_fst_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; uint8_t v___x_1058_; 
lean_dec(v_hi_1049_);
v___x_1054_ = lean_array_uget_borrowed(v_as_1046_, v_k_1048_);
v_fst_1055_ = lean_ctor_get(v___x_1054_, 0);
v___x_1056_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0(v_varPos_1039_, v_fst_1055_);
v___x_1057_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0(v_varPos_1039_, v_fst_1044_);
v___x_1058_ = lean_nat_dec_lt(v___x_1056_, v___x_1057_);
lean_dec(v___x_1057_);
lean_dec(v___x_1056_);
if (v___x_1058_ == 0)
{
size_t v___x_1059_; size_t v___x_1060_; 
lean_dec(v_k_1050_);
v___x_1059_ = ((size_t)1ULL);
v___x_1060_ = lean_usize_add(v_k_1048_, v___x_1059_);
v_k_1048_ = v___x_1060_;
goto _start;
}
else
{
lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; size_t v___x_1065_; size_t v___x_1066_; 
v___x_1062_ = lean_array_fswap(v_as_1046_, v_i_1047_, v_k_1050_);
lean_dec(v_k_1050_);
v___x_1063_ = lean_unsigned_to_nat(1u);
v___x_1064_ = lean_nat_add(v_i_1047_, v___x_1063_);
lean_dec(v_i_1047_);
v___x_1065_ = ((size_t)1ULL);
v___x_1066_ = lean_usize_add(v_k_1048_, v___x_1065_);
v_as_1046_ = v___x_1062_;
v_i_1047_ = v___x_1064_;
v_k_1048_ = v___x_1066_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg(lean_object* v_varPos_1068_, lean_object* v_nodes_1069_, lean_object* v_n_1070_, lean_object* v_lo_1071_, lean_object* v_hi_1072_, lean_object* v_fst_1073_, lean_object* v_snd_1074_, lean_object* v_as_1075_, lean_object* v_i_1076_, lean_object* v_k_1077_){
_start:
{
uint8_t v___x_1095_; 
v___x_1095_ = lean_is_scalar(v_n_1070_);
if (v___x_1095_ == 0)
{
goto v___jp_1078_;
}
else
{
uint8_t v___x_1096_; 
v___x_1096_ = lean_is_scalar(v_lo_1071_);
if (v___x_1096_ == 0)
{
goto v___jp_1078_;
}
else
{
uint8_t v___x_1097_; 
v___x_1097_ = lean_is_scalar(v_hi_1072_);
if (v___x_1097_ == 0)
{
goto v___jp_1078_;
}
else
{
uint8_t v___x_1098_; 
v___x_1098_ = lean_is_scalar(v_k_1077_);
if (v___x_1098_ == 0)
{
goto v___jp_1078_;
}
else
{
size_t v___x_1099_; size_t v___x_1100_; size_t v___x_1101_; size_t v___x_1102_; lean_object* v___x_1103_; 
v___x_1099_ = lean_usize_of_nat(v_n_1070_);
v___x_1100_ = lean_usize_of_nat(v_lo_1071_);
v___x_1101_ = lean_usize_of_nat(v_hi_1072_);
v___x_1102_ = lean_usize_of_nat(v_k_1077_);
lean_dec(v_k_1077_);
v___x_1103_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg___usize(v_varPos_1068_, v_nodes_1069_, v___x_1099_, v___x_1100_, v___x_1101_, v_fst_1073_, v_snd_1074_, v_as_1075_, v_i_1076_, v___x_1102_);
return v___x_1103_;
}
}
}
}
v___jp_1078_:
{
uint8_t v___x_1079_; 
v___x_1079_ = lean_nat_dec_lt(v_k_1077_, v_hi_1072_);
if (v___x_1079_ == 0)
{
lean_object* v___x_1080_; lean_object* v___x_1081_; 
lean_dec(v_k_1077_);
v___x_1080_ = lean_array_fswap(v_as_1075_, v_i_1076_, v_hi_1072_);
v___x_1081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1081_, 0, v_i_1076_);
lean_ctor_set(v___x_1081_, 1, v___x_1080_);
return v___x_1081_;
}
else
{
lean_object* v___x_1082_; lean_object* v_fst_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; uint8_t v___x_1086_; 
v___x_1082_ = lean_array_fget_borrowed(v_as_1075_, v_k_1077_);
v_fst_1083_ = lean_ctor_get(v___x_1082_, 0);
v___x_1084_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0(v_varPos_1068_, v_fst_1083_);
v___x_1085_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0(v_varPos_1068_, v_fst_1073_);
v___x_1086_ = lean_nat_dec_lt(v___x_1084_, v___x_1085_);
lean_dec(v___x_1085_);
lean_dec(v___x_1084_);
if (v___x_1086_ == 0)
{
lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1087_ = lean_unsigned_to_nat(1u);
v___x_1088_ = lean_nat_add(v_k_1077_, v___x_1087_);
lean_dec(v_k_1077_);
v_k_1077_ = v___x_1088_;
goto _start;
}
else
{
lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1090_ = lean_array_fswap(v_as_1075_, v_i_1076_, v_k_1077_);
v___x_1091_ = lean_unsigned_to_nat(1u);
v___x_1092_ = lean_nat_add(v_i_1076_, v___x_1091_);
lean_dec(v_i_1076_);
v___x_1093_ = lean_nat_add(v_k_1077_, v___x_1091_);
lean_dec(v_k_1077_);
v_as_1075_ = v___x_1090_;
v_i_1076_ = v___x_1092_;
v_k_1077_ = v___x_1093_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg___usize___boxed(lean_object* v_varPos_1104_, lean_object* v_nodes_1105_, lean_object* v_n_1106_, lean_object* v_lo_1107_, lean_object* v_hi_1108_, lean_object* v_fst_1109_, lean_object* v_snd_1110_, lean_object* v_as_1111_, lean_object* v_i_1112_, lean_object* v_k_1113_){
_start:
{
size_t v_n_boxed_1114_; size_t v_lo_boxed_1115_; size_t v_hi_boxed_1116_; size_t v_k_boxed_1117_; lean_object* v_res_1118_; 
v_n_boxed_1114_ = lean_unbox_usize(v_n_1106_);
lean_dec(v_n_1106_);
v_lo_boxed_1115_ = lean_unbox_usize(v_lo_1107_);
lean_dec(v_lo_1107_);
v_hi_boxed_1116_ = lean_unbox_usize(v_hi_1108_);
lean_dec(v_hi_1108_);
v_k_boxed_1117_ = lean_unbox_usize(v_k_1113_);
lean_dec(v_k_1113_);
v_res_1118_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg___usize(v_varPos_1104_, v_nodes_1105_, v_n_boxed_1114_, v_lo_boxed_1115_, v_hi_boxed_1116_, v_fst_1109_, v_snd_1110_, v_as_1111_, v_i_1112_, v_k_boxed_1117_);
lean_dec_ref(v_snd_1110_);
lean_dec(v_fst_1109_);
lean_dec_ref(v_nodes_1105_);
lean_dec_ref(v_varPos_1104_);
return v_res_1118_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg___boxed(lean_object* v_varPos_1119_, lean_object* v_nodes_1120_, lean_object* v_n_1121_, lean_object* v_lo_1122_, lean_object* v_hi_1123_, lean_object* v_fst_1124_, lean_object* v_snd_1125_, lean_object* v_as_1126_, lean_object* v_i_1127_, lean_object* v_k_1128_){
_start:
{
lean_object* v_res_1129_; 
v_res_1129_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg(v_varPos_1119_, v_nodes_1120_, v_n_1121_, v_lo_1122_, v_hi_1123_, v_fst_1124_, v_snd_1125_, v_as_1126_, v_i_1127_, v_k_1128_);
lean_dec_ref(v_snd_1125_);
lean_dec(v_fst_1124_);
lean_dec(v_hi_1123_);
lean_dec(v_lo_1122_);
lean_dec(v_n_1121_);
lean_dec_ref(v_nodes_1120_);
lean_dec_ref(v_varPos_1119_);
return v_res_1129_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___lam__0(lean_object* v_index_1130_, lean_object* v_x_1131_, lean_object* v_x_1132_){
_start:
{
lean_object* v_fst_1133_; lean_object* v_fst_1134_; lean_object* v_varPos_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; uint8_t v___x_1138_; 
v_fst_1133_ = lean_ctor_get(v_x_1131_, 0);
v_fst_1134_ = lean_ctor_get(v_x_1132_, 0);
v_varPos_1135_ = lean_ctor_get(v_index_1130_, 0);
v___x_1136_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0(v_varPos_1135_, v_fst_1133_);
v___x_1137_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__0(v_varPos_1135_, v_fst_1134_);
v___x_1138_ = lean_nat_dec_lt(v___x_1136_, v___x_1137_);
lean_dec(v___x_1137_);
lean_dec(v___x_1136_);
return v___x_1138_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___lam__0___boxed(lean_object* v_index_1139_, lean_object* v_x_1140_, lean_object* v_x_1141_){
_start:
{
uint8_t v_res_1142_; lean_object* v_r_1143_; 
v_res_1142_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___lam__0(v_index_1139_, v_x_1140_, v_x_1141_);
lean_dec_ref(v_x_1141_);
lean_dec_ref(v_x_1140_);
lean_dec_ref(v_index_1139_);
v_r_1143_ = lean_box(v_res_1142_);
return v_r_1143_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg(lean_object* v_index_1144_, lean_object* v_n_1145_, lean_object* v_as_1146_, lean_object* v_lo_1147_, lean_object* v_hi_1148_){
_start:
{
uint8_t v___x_1149_; 
v___x_1149_ = lean_nat_dec_lt(v_lo_1147_, v_hi_1148_);
if (v___x_1149_ == 0)
{
lean_dec(v_lo_1147_);
return v_as_1146_;
}
else
{
lean_object* v___y_1151_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v_mid_1167_; lean_object* v___y_1169_; lean_object* v___y_1175_; lean_object* v___x_1180_; lean_object* v___x_1181_; uint8_t v___x_1182_; 
v___x_1165_ = lean_nat_add(v_lo_1147_, v_hi_1148_);
v___x_1166_ = lean_unsigned_to_nat(1u);
v_mid_1167_ = lean_nat_shiftr(v___x_1165_, v___x_1166_);
lean_dec(v___x_1165_);
v___x_1180_ = lean_array_fget_borrowed(v_as_1146_, v_mid_1167_);
v___x_1181_ = lean_array_fget_borrowed(v_as_1146_, v_lo_1147_);
v___x_1182_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___lam__0(v_index_1144_, v___x_1180_, v___x_1181_);
if (v___x_1182_ == 0)
{
v___y_1175_ = v_as_1146_;
goto v___jp_1174_;
}
else
{
lean_object* v___x_1183_; 
v___x_1183_ = lean_array_fswap(v_as_1146_, v_lo_1147_, v_mid_1167_);
v___y_1175_ = v___x_1183_;
goto v___jp_1174_;
}
v___jp_1150_:
{
lean_object* v___f_1152_; lean_object* v___f_1153_; lean_object* v_pivot_1154_; lean_object* v___f_1155_; lean_object* v___f_1156_; lean_object* v___x_1157_; lean_object* v_fst_1158_; lean_object* v_snd_1159_; uint8_t v___x_1160_; 
v___f_1152_ = lean_ctor_get(v_index_1144_, 0);
v___f_1153_ = lean_ctor_get(v_index_1144_, 1);
v_pivot_1154_ = lean_array_fget_borrowed(v___y_1151_, v_hi_1148_);
v___f_1155_ = lean_ctor_get(v_pivot_1154_, 0);
lean_inc(v___f_1155_);
v___f_1156_ = lean_ctor_get(v_pivot_1154_, 1);
lean_inc(v___f_1156_);
lean_inc_n(v_lo_1147_, 2);
v___x_1157_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg(v___f_1152_, v___f_1153_, v_n_1145_, v_lo_1147_, v_hi_1148_, v___f_1155_, v___f_1156_, v___y_1151_, v_lo_1147_, v_lo_1147_);
lean_dec(v___f_1156_);
lean_dec(v___f_1155_);
v_fst_1158_ = lean_ctor_get(v___x_1157_, 0);
lean_inc(v_fst_1158_);
v_snd_1159_ = lean_ctor_get(v___x_1157_, 1);
lean_inc(v_snd_1159_);
lean_dec_ref(v___x_1157_);
v___x_1160_ = lean_nat_dec_le(v_hi_1148_, v_fst_1158_);
if (v___x_1160_ == 0)
{
lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1161_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg(v_index_1144_, v_n_1145_, v_snd_1159_, v_lo_1147_, v_fst_1158_);
v___x_1162_ = lean_unsigned_to_nat(1u);
v___x_1163_ = lean_nat_add(v_fst_1158_, v___x_1162_);
lean_dec(v_fst_1158_);
v_as_1146_ = v___x_1161_;
v_lo_1147_ = v___x_1163_;
goto _start;
}
else
{
lean_dec(v_fst_1158_);
lean_dec(v_lo_1147_);
return v_snd_1159_;
}
}
v___jp_1168_:
{
lean_object* v___x_1170_; lean_object* v___x_1171_; uint8_t v___x_1172_; 
v___x_1170_ = lean_array_fget_borrowed(v___y_1169_, v_mid_1167_);
v___x_1171_ = lean_array_fget_borrowed(v___y_1169_, v_hi_1148_);
v___x_1172_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___lam__0(v_index_1144_, v___x_1170_, v___x_1171_);
if (v___x_1172_ == 0)
{
lean_dec(v_mid_1167_);
v___y_1151_ = v___y_1169_;
goto v___jp_1150_;
}
else
{
lean_object* v___x_1173_; 
v___x_1173_ = lean_array_fswap(v___y_1169_, v_mid_1167_, v_hi_1148_);
lean_dec(v_mid_1167_);
v___y_1151_ = v___x_1173_;
goto v___jp_1150_;
}
}
v___jp_1174_:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; uint8_t v___x_1178_; 
v___x_1176_ = lean_array_fget_borrowed(v___y_1175_, v_hi_1148_);
v___x_1177_ = lean_array_fget_borrowed(v___y_1175_, v_lo_1147_);
v___x_1178_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___lam__0(v_index_1144_, v___x_1176_, v___x_1177_);
if (v___x_1178_ == 0)
{
v___y_1169_ = v___y_1175_;
goto v___jp_1168_;
}
else
{
lean_object* v___x_1179_; 
v___x_1179_ = lean_array_fswap(v___y_1175_, v_lo_1147_, v_hi_1148_);
v___y_1169_ = v___x_1179_;
goto v___jp_1168_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg___boxed(lean_object* v_index_1184_, lean_object* v_n_1185_, lean_object* v_as_1186_, lean_object* v_lo_1187_, lean_object* v_hi_1188_){
_start:
{
lean_object* v_res_1189_; 
v_res_1189_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg(v_index_1184_, v_n_1185_, v_as_1186_, v_lo_1187_, v_hi_1188_);
lean_dec(v_hi_1188_);
lean_dec(v_n_1185_);
lean_dec_ref(v_index_1184_);
return v_res_1189_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort(lean_object* v_index_1190_, lean_object* v_tests_1191_){
_start:
{
lean_object* v___x_1192_; lean_object* v___x_1193_; uint8_t v___x_1194_; 
v___x_1192_ = lean_array_get_size(v_tests_1191_);
v___x_1193_ = lean_unsigned_to_nat(0u);
v___x_1194_ = lean_nat_dec_eq(v___x_1192_, v___x_1193_);
if (v___x_1194_ == 0)
{
lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___y_1198_; uint8_t v___x_1202_; 
v___x_1195_ = lean_unsigned_to_nat(1u);
v___x_1196_ = lean_nat_sub(v___x_1192_, v___x_1195_);
v___x_1202_ = lean_nat_dec_le(v___x_1193_, v___x_1196_);
if (v___x_1202_ == 0)
{
lean_inc(v___x_1196_);
v___y_1198_ = v___x_1196_;
goto v___jp_1197_;
}
else
{
v___y_1198_ = v___x_1193_;
goto v___jp_1197_;
}
v___jp_1197_:
{
uint8_t v___x_1199_; 
v___x_1199_ = lean_nat_dec_le(v___y_1198_, v___x_1196_);
if (v___x_1199_ == 0)
{
lean_object* v___x_1200_; 
lean_dec(v___x_1196_);
lean_inc(v___y_1198_);
v___x_1200_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg(v_index_1190_, v___x_1192_, v_tests_1191_, v___y_1198_, v___y_1198_);
lean_dec(v___y_1198_);
return v___x_1200_;
}
else
{
lean_object* v___x_1201_; 
v___x_1201_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg(v_index_1190_, v___x_1192_, v_tests_1191_, v___y_1198_, v___x_1196_);
lean_dec(v___x_1196_);
return v___x_1201_;
}
}
}
else
{
return v_tests_1191_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort___boxed(lean_object* v_index_1203_, lean_object* v_tests_1204_){
_start:
{
lean_object* v_res_1205_; 
v_res_1205_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort(v_index_1203_, v_tests_1204_);
lean_dec_ref(v_index_1203_);
return v_res_1205_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1(lean_object* v_index_1206_, lean_object* v_n_1207_, lean_object* v_as_1208_, lean_object* v_lo_1209_, lean_object* v_hi_1210_, lean_object* v_w_1211_, lean_object* v_hlo_1212_, lean_object* v_hhi_1213_){
_start:
{
lean_object* v___x_1214_; 
v___x_1214_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___redArg(v_index_1206_, v_n_1207_, v_as_1208_, v_lo_1209_, v_hi_1210_);
return v___x_1214_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1___boxed(lean_object* v_index_1215_, lean_object* v_n_1216_, lean_object* v_as_1217_, lean_object* v_lo_1218_, lean_object* v_hi_1219_, lean_object* v_w_1220_, lean_object* v_hlo_1221_, lean_object* v_hhi_1222_){
_start:
{
lean_object* v_res_1223_; 
v_res_1223_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1(v_index_1215_, v_n_1216_, v_as_1217_, v_lo_1218_, v_hi_1219_, v_w_1220_, v_hlo_1221_, v_hhi_1222_);
lean_dec(v_hi_1219_);
lean_dec(v_n_1216_);
lean_dec_ref(v_index_1215_);
return v_res_1223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat(lean_object* v_varPos_1224_, lean_object* v_nodes_1225_, lean_object* v_n_1226_, lean_object* v_lo_1227_, lean_object* v_hi_1228_, lean_object* v_hhi_1229_, lean_object* v_fst_1230_, lean_object* v_snd_1231_, lean_object* v_as_1232_, lean_object* v_i_1233_, lean_object* v_k_1234_, lean_object* v_ilo_1235_, lean_object* v_ik_1236_, lean_object* v_w_1237_){
_start:
{
lean_object* v___x_1238_; 
v___x_1238_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg(v_varPos_1224_, v_nodes_1225_, v_n_1226_, v_lo_1227_, v_hi_1228_, v_fst_1230_, v_snd_1231_, v_as_1232_, v_i_1233_, v_k_1234_);
return v___x_1238_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___boxed(lean_object* v_varPos_1239_, lean_object* v_nodes_1240_, lean_object* v_n_1241_, lean_object* v_lo_1242_, lean_object* v_hi_1243_, lean_object* v_hhi_1244_, lean_object* v_fst_1245_, lean_object* v_snd_1246_, lean_object* v_as_1247_, lean_object* v_i_1248_, lean_object* v_k_1249_, lean_object* v_ilo_1250_, lean_object* v_ik_1251_, lean_object* v_w_1252_){
_start:
{
lean_object* v_res_1253_; 
v_res_1253_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat(v_varPos_1239_, v_nodes_1240_, v_n_1241_, v_lo_1242_, v_hi_1243_, v_hhi_1244_, v_fst_1245_, v_snd_1246_, v_as_1247_, v_i_1248_, v_k_1249_, v_ilo_1250_, v_ik_1251_, v_w_1252_);
lean_dec_ref(v_snd_1246_);
lean_dec(v_fst_1245_);
lean_dec(v_hi_1243_);
lean_dec(v_lo_1242_);
lean_dec(v_n_1241_);
lean_dec_ref(v_nodes_1240_);
lean_dec_ref(v_varPos_1239_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2(lean_object* v_index_1254_, lean_object* v_n_1255_, lean_object* v_lo_1256_, lean_object* v_hi_1257_, lean_object* v_hhi_1258_, lean_object* v_pivot_1259_, lean_object* v_as_1260_, lean_object* v_i_1261_, lean_object* v_k_1262_, lean_object* v_ilo_1263_, lean_object* v_ik_1264_, lean_object* v_w_1265_){
_start:
{
lean_object* v___f_1266_; lean_object* v___f_1267_; lean_object* v___f_1268_; lean_object* v___f_1269_; lean_object* v___x_1270_; 
v___f_1266_ = lean_ctor_get(v_index_1254_, 0);
v___f_1267_ = lean_ctor_get(v_index_1254_, 1);
v___f_1268_ = lean_ctor_get(v_pivot_1259_, 0);
v___f_1269_ = lean_ctor_get(v_pivot_1259_, 1);
v___x_1270_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___flat___redArg(v___f_1266_, v___f_1267_, v_n_1255_, v_lo_1256_, v_hi_1257_, v___f_1268_, v___f_1269_, v_as_1260_, v_i_1261_, v_k_1262_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2___boxed(lean_object* v_index_1271_, lean_object* v_n_1272_, lean_object* v_lo_1273_, lean_object* v_hi_1274_, lean_object* v_hhi_1275_, lean_object* v_pivot_1276_, lean_object* v_as_1277_, lean_object* v_i_1278_, lean_object* v_k_1279_, lean_object* v_ilo_1280_, lean_object* v_ik_1281_, lean_object* v_w_1282_){
_start:
{
lean_object* v_res_1283_; 
v_res_1283_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort_spec__1_spec__2(v_index_1271_, v_n_1272_, v_lo_1273_, v_hi_1274_, v_hhi_1275_, v_pivot_1276_, v_as_1277_, v_i_1278_, v_k_1279_, v_ilo_1280_, v_ik_1281_, v_w_1282_);
lean_dec_ref(v_pivot_1276_);
lean_dec(v_hi_1274_);
lean_dec(v_lo_1273_);
lean_dec(v_n_1272_);
lean_dec_ref(v_index_1271_);
return v_res_1283_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__4___redArg(lean_object* v_a_1284_, lean_object* v_b_1285_, lean_object* v_x_1286_){
_start:
{
if (lean_obj_tag(v_x_1286_) == 0)
{
lean_dec(v_b_1285_);
lean_dec_ref(v_a_1284_);
return v_x_1286_;
}
else
{
lean_object* v_key_1287_; lean_object* v_value_1288_; lean_object* v_tail_1289_; lean_object* v___x_1291_; uint8_t v_isShared_1292_; uint8_t v_isSharedCheck_1305_; 
v_key_1287_ = lean_ctor_get(v_x_1286_, 0);
v_value_1288_ = lean_ctor_get(v_x_1286_, 1);
v_tail_1289_ = lean_ctor_get(v_x_1286_, 2);
v_isSharedCheck_1305_ = !lean_is_exclusive(v_x_1286_);
if (v_isSharedCheck_1305_ == 0)
{
v___x_1291_ = v_x_1286_;
v_isShared_1292_ = v_isSharedCheck_1305_;
goto v_resetjp_1290_;
}
else
{
lean_inc(v_tail_1289_);
lean_inc(v_value_1288_);
lean_inc(v_key_1287_);
lean_dec(v_x_1286_);
v___x_1291_ = lean_box(0);
v_isShared_1292_ = v_isSharedCheck_1305_;
goto v_resetjp_1290_;
}
v_resetjp_1290_:
{
lean_object* v_fst_1293_; lean_object* v_snd_1294_; lean_object* v_fst_1295_; lean_object* v_snd_1296_; uint8_t v___x_1302_; 
v_fst_1293_ = lean_ctor_get(v_key_1287_, 0);
v_snd_1294_ = lean_ctor_get(v_key_1287_, 1);
v_fst_1295_ = lean_ctor_get(v_a_1284_, 0);
v_snd_1296_ = lean_ctor_get(v_a_1284_, 1);
v___x_1302_ = l_Lean_instBEqFVarId_beq(v_fst_1293_, v_fst_1295_);
if (v___x_1302_ == 0)
{
goto v___jp_1297_;
}
else
{
uint8_t v___x_1303_; 
v___x_1303_ = lean_expr_eqv(v_snd_1294_, v_snd_1296_);
if (v___x_1303_ == 0)
{
goto v___jp_1297_;
}
else
{
lean_object* v___x_1304_; 
lean_del_object(v___x_1291_);
lean_dec(v_value_1288_);
lean_dec(v_key_1287_);
v___x_1304_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1304_, 0, v_a_1284_);
lean_ctor_set(v___x_1304_, 1, v_b_1285_);
lean_ctor_set(v___x_1304_, 2, v_tail_1289_);
return v___x_1304_;
}
}
v___jp_1297_:
{
lean_object* v___x_1298_; lean_object* v___x_1300_; 
v___x_1298_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__4___redArg(v_a_1284_, v_b_1285_, v_tail_1289_);
if (v_isShared_1292_ == 0)
{
lean_ctor_set(v___x_1291_, 2, v___x_1298_);
v___x_1300_ = v___x_1291_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1301_; 
v_reuseFailAlloc_1301_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1301_, 0, v_key_1287_);
lean_ctor_set(v_reuseFailAlloc_1301_, 1, v_value_1288_);
lean_ctor_set(v_reuseFailAlloc_1301_, 2, v___x_1298_);
v___x_1300_ = v_reuseFailAlloc_1301_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
return v___x_1300_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4_spec__6___redArg(lean_object* v_x_1306_, lean_object* v_x_1307_){
_start:
{
if (lean_obj_tag(v_x_1307_) == 0)
{
return v_x_1306_;
}
else
{
lean_object* v_key_1308_; lean_object* v_value_1309_; lean_object* v_tail_1310_; lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1337_; 
v_key_1308_ = lean_ctor_get(v_x_1307_, 0);
v_value_1309_ = lean_ctor_get(v_x_1307_, 1);
v_tail_1310_ = lean_ctor_get(v_x_1307_, 2);
v_isSharedCheck_1337_ = !lean_is_exclusive(v_x_1307_);
if (v_isSharedCheck_1337_ == 0)
{
v___x_1312_ = v_x_1307_;
v_isShared_1313_ = v_isSharedCheck_1337_;
goto v_resetjp_1311_;
}
else
{
lean_inc(v_tail_1310_);
lean_inc(v_value_1309_);
lean_inc(v_key_1308_);
lean_dec(v_x_1307_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1337_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
lean_object* v_fst_1314_; lean_object* v_snd_1315_; lean_object* v___x_1316_; uint64_t v___x_1317_; uint64_t v___x_1318_; uint64_t v___x_1319_; uint64_t v___x_1320_; uint64_t v___x_1321_; uint64_t v_fold_1322_; uint64_t v___x_1323_; uint64_t v___x_1324_; uint64_t v___x_1325_; size_t v___x_1326_; size_t v___x_1327_; size_t v___x_1328_; size_t v___x_1329_; size_t v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1333_; 
v_fst_1314_ = lean_ctor_get(v_key_1308_, 0);
v_snd_1315_ = lean_ctor_get(v_key_1308_, 1);
v___x_1316_ = lean_array_get_size(v_x_1306_);
v___x_1317_ = l_Lean_instHashableFVarId_hash(v_fst_1314_);
v___x_1318_ = l_Lean_Expr_hash(v_snd_1315_);
v___x_1319_ = lean_uint64_mix_hash(v___x_1317_, v___x_1318_);
v___x_1320_ = 32ULL;
v___x_1321_ = lean_uint64_shift_right(v___x_1319_, v___x_1320_);
v_fold_1322_ = lean_uint64_xor(v___x_1319_, v___x_1321_);
v___x_1323_ = 16ULL;
v___x_1324_ = lean_uint64_shift_right(v_fold_1322_, v___x_1323_);
v___x_1325_ = lean_uint64_xor(v_fold_1322_, v___x_1324_);
v___x_1326_ = lean_uint64_to_usize(v___x_1325_);
v___x_1327_ = lean_usize_of_nat(v___x_1316_);
v___x_1328_ = ((size_t)1ULL);
v___x_1329_ = lean_usize_sub(v___x_1327_, v___x_1328_);
v___x_1330_ = lean_usize_land(v___x_1326_, v___x_1329_);
v___x_1331_ = lean_array_uget_borrowed(v_x_1306_, v___x_1330_);
lean_inc(v___x_1331_);
if (v_isShared_1313_ == 0)
{
lean_ctor_set(v___x_1312_, 2, v___x_1331_);
v___x_1333_ = v___x_1312_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v_key_1308_);
lean_ctor_set(v_reuseFailAlloc_1336_, 1, v_value_1309_);
lean_ctor_set(v_reuseFailAlloc_1336_, 2, v___x_1331_);
v___x_1333_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
lean_object* v___x_1334_; 
v___x_1334_ = lean_array_uset(v_x_1306_, v___x_1330_, v___x_1333_);
v_x_1306_ = v___x_1334_;
v_x_1307_ = v_tail_1310_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_1338_, lean_object* v_source_1339_, lean_object* v_target_1340_){
_start:
{
size_t v___x_1341_; uint8_t v___x_1342_; 
v___x_1341_ = lean_array_size(v_source_1339_);
v___x_1342_ = lean_usize_dec_lt(v_i_1338_, v___x_1341_);
if (v___x_1342_ == 0)
{
lean_dec_ref(v_source_1339_);
return v_target_1340_;
}
else
{
lean_object* v_es_1343_; lean_object* v___x_1344_; lean_object* v_source_1345_; lean_object* v_target_1346_; size_t v___x_1347_; size_t v___x_1348_; 
v_es_1343_ = lean_array_uget(v_source_1339_, v_i_1338_);
v___x_1344_ = lean_box(0);
v_source_1345_ = lean_array_uset(v_source_1339_, v_i_1338_, v___x_1344_);
v_target_1346_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4_spec__6___redArg(v_target_1340_, v_es_1343_);
v___x_1347_ = ((size_t)1ULL);
v___x_1348_ = lean_usize_add(v_i_1338_, v___x_1347_);
v_i_1338_ = v___x_1348_;
v_source_1339_ = v_source_1345_;
v_target_1340_ = v_target_1346_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg(lean_object* v_i_1350_, lean_object* v_source_1351_, lean_object* v_target_1352_){
_start:
{
uint8_t v___x_1353_; 
v___x_1353_ = lean_is_scalar(v_i_1350_);
if (v___x_1353_ == 0)
{
lean_object* v___x_1354_; uint8_t v___x_1355_; 
v___x_1354_ = lean_array_get_size(v_source_1351_);
v___x_1355_ = lean_nat_dec_lt(v_i_1350_, v___x_1354_);
if (v___x_1355_ == 0)
{
lean_dec_ref(v_source_1351_);
lean_dec(v_i_1350_);
return v_target_1352_;
}
else
{
lean_object* v_es_1356_; lean_object* v___x_1357_; lean_object* v_source_1358_; lean_object* v_target_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; 
v_es_1356_ = lean_array_fget(v_source_1351_, v_i_1350_);
v___x_1357_ = lean_box(0);
v_source_1358_ = lean_array_fset(v_source_1351_, v_i_1350_, v___x_1357_);
v_target_1359_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4_spec__6___redArg(v_target_1352_, v_es_1356_);
v___x_1360_ = lean_unsigned_to_nat(1u);
v___x_1361_ = lean_nat_add(v_i_1350_, v___x_1360_);
lean_dec(v_i_1350_);
v_i_1350_ = v___x_1361_;
v_source_1351_ = v_source_1358_;
v_target_1352_ = v_target_1359_;
goto _start;
}
}
else
{
size_t v___x_1363_; lean_object* v___x_1364_; 
v___x_1363_ = lean_usize_of_nat(v_i_1350_);
lean_dec(v_i_1350_);
v___x_1364_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg___usize(v___x_1363_, v_source_1351_, v_target_1352_);
return v___x_1364_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_1365_, lean_object* v_source_1366_, lean_object* v_target_1367_){
_start:
{
size_t v_i_boxed_1368_; lean_object* v_res_1369_; 
v_i_boxed_1368_ = lean_unbox_usize(v_i_1365_);
lean_dec(v_i_1365_);
v_res_1369_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_1368_, v_source_1366_, v_target_1367_);
return v_res_1369_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3___redArg(lean_object* v_data_1370_){
_start:
{
lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v_nbuckets_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; 
v___x_1371_ = lean_array_get_size(v_data_1370_);
v___x_1372_ = lean_unsigned_to_nat(2u);
v_nbuckets_1373_ = lean_nat_mul(v___x_1371_, v___x_1372_);
v___x_1374_ = lean_unsigned_to_nat(0u);
v___x_1375_ = lean_box(0);
v___x_1376_ = lean_mk_array(v_nbuckets_1373_, v___x_1375_);
v___x_1377_ = lean_array_propagate_mark(v_data_1370_, v___x_1376_);
v___x_1378_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg(v___x_1374_, v_data_1370_, v___x_1377_);
return v___x_1378_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___redArg(lean_object* v_fst_1379_, lean_object* v_snd_1380_, lean_object* v_x_1381_){
_start:
{
if (lean_obj_tag(v_x_1381_) == 0)
{
uint8_t v___x_1382_; 
v___x_1382_ = 0;
return v___x_1382_;
}
else
{
lean_object* v_key_1383_; lean_object* v_tail_1384_; lean_object* v_fst_1385_; lean_object* v_snd_1386_; uint8_t v___x_1387_; 
v_key_1383_ = lean_ctor_get(v_x_1381_, 0);
v_tail_1384_ = lean_ctor_get(v_x_1381_, 2);
v_fst_1385_ = lean_ctor_get(v_key_1383_, 0);
v_snd_1386_ = lean_ctor_get(v_key_1383_, 1);
v___x_1387_ = l_Lean_instBEqFVarId_beq(v_fst_1385_, v_fst_1379_);
if (v___x_1387_ == 0)
{
v_x_1381_ = v_tail_1384_;
goto _start;
}
else
{
uint8_t v___x_1389_; 
v___x_1389_ = lean_expr_eqv(v_snd_1386_, v_snd_1380_);
if (v___x_1389_ == 0)
{
v_x_1381_ = v_tail_1384_;
goto _start;
}
else
{
return v___x_1389_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___redArg___boxed(lean_object* v_fst_1391_, lean_object* v_snd_1392_, lean_object* v_x_1393_){
_start:
{
uint8_t v_res_1394_; lean_object* v_r_1395_; 
v_res_1394_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___redArg(v_fst_1391_, v_snd_1392_, v_x_1393_);
lean_dec(v_x_1393_);
lean_dec_ref(v_snd_1392_);
lean_dec(v_fst_1391_);
v_r_1395_ = lean_box(v_res_1394_);
return v_r_1395_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1___redArg(lean_object* v_m_1396_, lean_object* v_a_1397_, lean_object* v_b_1398_){
_start:
{
lean_object* v_size_1399_; lean_object* v_buckets_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1447_; 
v_size_1399_ = lean_ctor_get(v_m_1396_, 0);
v_buckets_1400_ = lean_ctor_get(v_m_1396_, 1);
v_isSharedCheck_1447_ = !lean_is_exclusive(v_m_1396_);
if (v_isSharedCheck_1447_ == 0)
{
v___x_1402_ = v_m_1396_;
v_isShared_1403_ = v_isSharedCheck_1447_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_buckets_1400_);
lean_inc(v_size_1399_);
lean_dec(v_m_1396_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1447_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v_fst_1404_; lean_object* v_snd_1405_; lean_object* v___x_1406_; uint64_t v___x_1407_; uint64_t v___x_1408_; uint64_t v___x_1409_; uint64_t v___x_1410_; uint64_t v___x_1411_; uint64_t v_fold_1412_; uint64_t v___x_1413_; uint64_t v___x_1414_; uint64_t v___x_1415_; size_t v___x_1416_; size_t v___x_1417_; size_t v___x_1418_; size_t v___x_1419_; size_t v___x_1420_; lean_object* v_bkt_1421_; uint8_t v___x_1422_; 
v_fst_1404_ = lean_ctor_get(v_a_1397_, 0);
v_snd_1405_ = lean_ctor_get(v_a_1397_, 1);
v___x_1406_ = lean_array_get_size(v_buckets_1400_);
v___x_1407_ = l_Lean_instHashableFVarId_hash(v_fst_1404_);
v___x_1408_ = l_Lean_Expr_hash(v_snd_1405_);
v___x_1409_ = lean_uint64_mix_hash(v___x_1407_, v___x_1408_);
v___x_1410_ = 32ULL;
v___x_1411_ = lean_uint64_shift_right(v___x_1409_, v___x_1410_);
v_fold_1412_ = lean_uint64_xor(v___x_1409_, v___x_1411_);
v___x_1413_ = 16ULL;
v___x_1414_ = lean_uint64_shift_right(v_fold_1412_, v___x_1413_);
v___x_1415_ = lean_uint64_xor(v_fold_1412_, v___x_1414_);
v___x_1416_ = lean_uint64_to_usize(v___x_1415_);
v___x_1417_ = lean_usize_of_nat(v___x_1406_);
v___x_1418_ = ((size_t)1ULL);
v___x_1419_ = lean_usize_sub(v___x_1417_, v___x_1418_);
v___x_1420_ = lean_usize_land(v___x_1416_, v___x_1419_);
v_bkt_1421_ = lean_array_uget_borrowed(v_buckets_1400_, v___x_1420_);
v___x_1422_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___redArg(v_fst_1404_, v_snd_1405_, v_bkt_1421_);
if (v___x_1422_ == 0)
{
lean_object* v___x_1423_; lean_object* v_size_x27_1424_; lean_object* v___x_1425_; lean_object* v_buckets_x27_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; uint8_t v___x_1432_; 
v___x_1423_ = lean_unsigned_to_nat(1u);
v_size_x27_1424_ = lean_nat_add(v_size_1399_, v___x_1423_);
lean_dec(v_size_1399_);
lean_inc(v_bkt_1421_);
v___x_1425_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1425_, 0, v_a_1397_);
lean_ctor_set(v___x_1425_, 1, v_b_1398_);
lean_ctor_set(v___x_1425_, 2, v_bkt_1421_);
v_buckets_x27_1426_ = lean_array_uset(v_buckets_1400_, v___x_1420_, v___x_1425_);
v___x_1427_ = lean_unsigned_to_nat(4u);
v___x_1428_ = lean_nat_mul(v_size_x27_1424_, v___x_1427_);
v___x_1429_ = lean_unsigned_to_nat(3u);
v___x_1430_ = lean_nat_div(v___x_1428_, v___x_1429_);
lean_dec(v___x_1428_);
v___x_1431_ = lean_array_get_size(v_buckets_x27_1426_);
v___x_1432_ = lean_nat_dec_le(v___x_1430_, v___x_1431_);
lean_dec(v___x_1430_);
if (v___x_1432_ == 0)
{
lean_object* v_val_1433_; lean_object* v___x_1435_; 
v_val_1433_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3___redArg(v_buckets_x27_1426_);
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 1, v_val_1433_);
lean_ctor_set(v___x_1402_, 0, v_size_x27_1424_);
v___x_1435_ = v___x_1402_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v_size_x27_1424_);
lean_ctor_set(v_reuseFailAlloc_1436_, 1, v_val_1433_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
else
{
lean_object* v___x_1438_; 
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 1, v_buckets_x27_1426_);
lean_ctor_set(v___x_1402_, 0, v_size_x27_1424_);
v___x_1438_ = v___x_1402_;
goto v_reusejp_1437_;
}
else
{
lean_object* v_reuseFailAlloc_1439_; 
v_reuseFailAlloc_1439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1439_, 0, v_size_x27_1424_);
lean_ctor_set(v_reuseFailAlloc_1439_, 1, v_buckets_x27_1426_);
v___x_1438_ = v_reuseFailAlloc_1439_;
goto v_reusejp_1437_;
}
v_reusejp_1437_:
{
return v___x_1438_;
}
}
}
else
{
lean_object* v___x_1440_; lean_object* v_buckets_x27_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1445_; 
lean_inc(v_bkt_1421_);
v___x_1440_ = lean_box(0);
v_buckets_x27_1441_ = lean_array_uset(v_buckets_1400_, v___x_1420_, v___x_1440_);
v___x_1442_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__4___redArg(v_a_1397_, v_b_1398_, v_bkt_1421_);
v___x_1443_ = lean_array_uset(v_buckets_x27_1441_, v___x_1420_, v___x_1442_);
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 1, v___x_1443_);
v___x_1445_ = v___x_1402_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v_size_1399_);
lean_ctor_set(v_reuseFailAlloc_1446_, 1, v___x_1443_);
v___x_1445_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
return v___x_1445_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___redArg(lean_object* v_fst_1448_, lean_object* v_snd_1449_, lean_object* v_x_1450_){
_start:
{
if (lean_obj_tag(v_x_1450_) == 0)
{
lean_object* v___x_1451_; 
v___x_1451_ = lean_box(0);
return v___x_1451_;
}
else
{
lean_object* v_key_1452_; lean_object* v_value_1453_; lean_object* v_tail_1454_; lean_object* v_fst_1455_; lean_object* v_snd_1456_; uint8_t v___x_1457_; 
v_key_1452_ = lean_ctor_get(v_x_1450_, 0);
v_value_1453_ = lean_ctor_get(v_x_1450_, 1);
v_tail_1454_ = lean_ctor_get(v_x_1450_, 2);
v_fst_1455_ = lean_ctor_get(v_key_1452_, 0);
v_snd_1456_ = lean_ctor_get(v_key_1452_, 1);
v___x_1457_ = l_Lean_instBEqFVarId_beq(v_fst_1455_, v_fst_1448_);
if (v___x_1457_ == 0)
{
v_x_1450_ = v_tail_1454_;
goto _start;
}
else
{
uint8_t v___x_1459_; 
v___x_1459_ = lean_expr_eqv(v_snd_1456_, v_snd_1449_);
if (v___x_1459_ == 0)
{
v_x_1450_ = v_tail_1454_;
goto _start;
}
else
{
lean_object* v___x_1461_; 
lean_inc(v_value_1453_);
v___x_1461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1461_, 0, v_value_1453_);
return v___x_1461_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___redArg___boxed(lean_object* v_fst_1462_, lean_object* v_snd_1463_, lean_object* v_x_1464_){
_start:
{
lean_object* v_res_1465_; 
v_res_1465_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___redArg(v_fst_1462_, v_snd_1463_, v_x_1464_);
lean_dec(v_x_1464_);
lean_dec_ref(v_snd_1463_);
lean_dec(v_fst_1462_);
return v_res_1465_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___redArg(lean_object* v_m_1466_, lean_object* v_a_1467_){
_start:
{
lean_object* v_buckets_1468_; lean_object* v_fst_1469_; lean_object* v_snd_1470_; lean_object* v___x_1471_; uint64_t v___x_1472_; uint64_t v___x_1473_; uint64_t v___x_1474_; uint64_t v___x_1475_; uint64_t v___x_1476_; uint64_t v_fold_1477_; uint64_t v___x_1478_; uint64_t v___x_1479_; uint64_t v___x_1480_; size_t v___x_1481_; size_t v___x_1482_; size_t v___x_1483_; size_t v___x_1484_; size_t v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; 
v_buckets_1468_ = lean_ctor_get(v_m_1466_, 1);
v_fst_1469_ = lean_ctor_get(v_a_1467_, 0);
v_snd_1470_ = lean_ctor_get(v_a_1467_, 1);
v___x_1471_ = lean_array_get_size(v_buckets_1468_);
v___x_1472_ = l_Lean_instHashableFVarId_hash(v_fst_1469_);
v___x_1473_ = l_Lean_Expr_hash(v_snd_1470_);
v___x_1474_ = lean_uint64_mix_hash(v___x_1472_, v___x_1473_);
v___x_1475_ = 32ULL;
v___x_1476_ = lean_uint64_shift_right(v___x_1474_, v___x_1475_);
v_fold_1477_ = lean_uint64_xor(v___x_1474_, v___x_1476_);
v___x_1478_ = 16ULL;
v___x_1479_ = lean_uint64_shift_right(v_fold_1477_, v___x_1478_);
v___x_1480_ = lean_uint64_xor(v_fold_1477_, v___x_1479_);
v___x_1481_ = lean_uint64_to_usize(v___x_1480_);
v___x_1482_ = lean_usize_of_nat(v___x_1471_);
v___x_1483_ = ((size_t)1ULL);
v___x_1484_ = lean_usize_sub(v___x_1482_, v___x_1483_);
v___x_1485_ = lean_usize_land(v___x_1481_, v___x_1484_);
v___x_1486_ = lean_array_uget_borrowed(v_buckets_1468_, v___x_1485_);
v___x_1487_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___redArg(v_fst_1469_, v_snd_1470_, v___x_1486_);
return v___x_1487_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___redArg___boxed(lean_object* v_m_1488_, lean_object* v_a_1489_){
_start:
{
lean_object* v_res_1490_; 
v_res_1490_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___redArg(v_m_1488_, v_a_1489_);
lean_dec_ref(v_a_1489_);
lean_dec_ref(v_m_1488_);
return v_res_1490_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2___flat(lean_object* v_as_1491_, size_t v_sz_1492_, size_t v_i_1493_, lean_object* v_fst_1494_, lean_object* v_snd_1495_){
_start:
{
uint8_t v___x_1496_; 
v___x_1496_ = lean_usize_dec_lt(v_i_1493_, v_sz_1492_);
if (v___x_1496_ == 0)
{
lean_object* v___s_1497_; 
v___s_1497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_1497_, 0, v_fst_1494_);
lean_ctor_set(v___s_1497_, 1, v_snd_1495_);
return v___s_1497_;
}
else
{
lean_object* v___x_1498_; uint8_t v___x_1499_; 
v___x_1498_ = lean_array_get_size(v_fst_1494_);
v___x_1499_ = lean_nat_dec_lt(v_snd_1495_, v___x_1498_);
if (v___x_1499_ == 0)
{
lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v_children_1502_; lean_object* v___f_1504_; lean_object* v___f_1505_; lean_object* v_a_1509_; lean_object* v___x_1510_; 
v___x_1500_ = l_Lean_Meta_Match_DiteTree_instInhabitedNode_default;
v___x_1501_ = lean_array_get_borrowed(v___x_1500_, v_fst_1494_, v_snd_1495_);
v_children_1502_ = lean_ctor_get(v___x_1501_, 1);
v_a_1509_ = lean_array_uget_borrowed(v_as_1491_, v_i_1493_);
v___x_1510_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___redArg(v_children_1502_, v_a_1509_);
if (lean_obj_tag(v___x_1510_) == 1)
{
lean_object* v_val_1511_; 
lean_dec(v_snd_1495_);
v_val_1511_ = lean_ctor_get(v___x_1510_, 0);
lean_inc(v_val_1511_);
lean_dec_ref_known(v___x_1510_, 1);
v___f_1504_ = v_fst_1494_;
v___f_1505_ = v_val_1511_;
goto v___jp_1503_;
}
else
{
lean_object* v___y_1513_; 
lean_dec(v___x_1510_);
if (v___x_1499_ == 0)
{
lean_dec(v_snd_1495_);
v___y_1513_ = v_fst_1494_;
goto v___jp_1512_;
}
else
{
lean_object* v_v_1516_; lean_object* v_hyps_1517_; lean_object* v_children_1518_; lean_object* v___x_1520_; uint8_t v_isShared_1521_; uint8_t v_isSharedCheck_1529_; 
v_v_1516_ = lean_array_fget(v_fst_1494_, v_snd_1495_);
v_hyps_1517_ = lean_ctor_get(v_v_1516_, 0);
v_children_1518_ = lean_ctor_get(v_v_1516_, 1);
v_isSharedCheck_1529_ = !lean_is_exclusive(v_v_1516_);
if (v_isSharedCheck_1529_ == 0)
{
v___x_1520_ = v_v_1516_;
v_isShared_1521_ = v_isSharedCheck_1529_;
goto v_resetjp_1519_;
}
else
{
lean_inc(v_children_1518_);
lean_inc(v_hyps_1517_);
lean_dec(v_v_1516_);
v___x_1520_ = lean_box(0);
v_isShared_1521_ = v_isSharedCheck_1529_;
goto v_resetjp_1519_;
}
v_resetjp_1519_:
{
lean_object* v___x_1522_; lean_object* v_xs_x27_1523_; lean_object* v___x_1524_; lean_object* v___x_1526_; 
v___x_1522_ = lean_box(0);
v_xs_x27_1523_ = lean_array_fset(v_fst_1494_, v_snd_1495_, v___x_1522_);
lean_inc(v_a_1509_);
v___x_1524_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1___redArg(v_children_1518_, v_a_1509_, v___x_1498_);
if (v_isShared_1521_ == 0)
{
lean_ctor_set(v___x_1520_, 1, v___x_1524_);
v___x_1526_ = v___x_1520_;
goto v_reusejp_1525_;
}
else
{
lean_object* v_reuseFailAlloc_1528_; 
v_reuseFailAlloc_1528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1528_, 0, v_hyps_1517_);
lean_ctor_set(v_reuseFailAlloc_1528_, 1, v___x_1524_);
v___x_1526_ = v_reuseFailAlloc_1528_;
goto v_reusejp_1525_;
}
v_reusejp_1525_:
{
lean_object* v___x_1527_; 
v___x_1527_ = lean_array_fset(v_xs_x27_1523_, v_snd_1495_, v___x_1526_);
lean_dec(v_snd_1495_);
v___y_1513_ = v___x_1527_;
goto v___jp_1512_;
}
}
}
v___jp_1512_:
{
lean_object* v___x_1514_; lean_object* v___x_1515_; 
v___x_1514_ = lean_obj_once(&l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3, &l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3_once, _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3);
v___x_1515_ = lean_array_push(v___y_1513_, v___x_1514_);
v___f_1504_ = v___x_1515_;
v___f_1505_ = v___x_1498_;
goto v___jp_1503_;
}
}
v___jp_1503_:
{
size_t v___x_1506_; size_t v___x_1507_; 
v___x_1506_ = ((size_t)1ULL);
v___x_1507_ = lean_usize_add(v_i_1493_, v___x_1506_);
v_i_1493_ = v___x_1507_;
v_fst_1494_ = v___f_1504_;
v_snd_1495_ = v___f_1505_;
goto _start;
}
}
else
{
lean_object* v___x_1530_; lean_object* v_children_1531_; lean_object* v___f_1533_; lean_object* v___f_1534_; lean_object* v_a_1538_; lean_object* v___x_1539_; 
v___x_1530_ = lean_array_fget(v_fst_1494_, v_snd_1495_);
v_children_1531_ = lean_ctor_get(v___x_1530_, 1);
v_a_1538_ = lean_array_uget_borrowed(v_as_1491_, v_i_1493_);
v___x_1539_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___redArg(v_children_1531_, v_a_1538_);
if (lean_obj_tag(v___x_1539_) == 1)
{
lean_object* v_val_1540_; 
lean_dec(v___x_1530_);
lean_dec(v_snd_1495_);
v_val_1540_ = lean_ctor_get(v___x_1539_, 0);
lean_inc(v_val_1540_);
lean_dec_ref_known(v___x_1539_, 1);
v___f_1533_ = v_fst_1494_;
v___f_1534_ = v_val_1540_;
goto v___jp_1532_;
}
else
{
lean_object* v_hyps_1541_; lean_object* v_children_1542_; lean_object* v___x_1544_; uint8_t v_isShared_1545_; uint8_t v_isSharedCheck_1555_; 
lean_dec(v___x_1539_);
v_hyps_1541_ = lean_ctor_get(v___x_1530_, 0);
v_children_1542_ = lean_ctor_get(v___x_1530_, 1);
v_isSharedCheck_1555_ = !lean_is_exclusive(v___x_1530_);
if (v_isSharedCheck_1555_ == 0)
{
v___x_1544_ = v___x_1530_;
v_isShared_1545_ = v_isSharedCheck_1555_;
goto v_resetjp_1543_;
}
else
{
lean_inc(v_children_1542_);
lean_inc(v_hyps_1541_);
lean_dec(v___x_1530_);
v___x_1544_ = lean_box(0);
v_isShared_1545_ = v_isSharedCheck_1555_;
goto v_resetjp_1543_;
}
v_resetjp_1543_:
{
lean_object* v___x_1546_; lean_object* v_xs_x27_1547_; lean_object* v___x_1548_; lean_object* v___x_1550_; 
v___x_1546_ = lean_box(0);
v_xs_x27_1547_ = lean_array_fset(v_fst_1494_, v_snd_1495_, v___x_1546_);
lean_inc(v_a_1538_);
v___x_1548_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1___redArg(v_children_1542_, v_a_1538_, v___x_1498_);
if (v_isShared_1545_ == 0)
{
lean_ctor_set(v___x_1544_, 1, v___x_1548_);
v___x_1550_ = v___x_1544_;
goto v_reusejp_1549_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v_hyps_1541_);
lean_ctor_set(v_reuseFailAlloc_1554_, 1, v___x_1548_);
v___x_1550_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1549_;
}
v_reusejp_1549_:
{
lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; 
v___x_1551_ = lean_array_fset(v_xs_x27_1547_, v_snd_1495_, v___x_1550_);
lean_dec(v_snd_1495_);
v___x_1552_ = lean_obj_once(&l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3, &l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3_once, _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3);
v___x_1553_ = lean_array_push(v___x_1551_, v___x_1552_);
v___f_1533_ = v___x_1553_;
v___f_1534_ = v___x_1498_;
goto v___jp_1532_;
}
}
}
v___jp_1532_:
{
size_t v___x_1535_; size_t v___x_1536_; 
v___x_1535_ = ((size_t)1ULL);
v___x_1536_ = lean_usize_add(v_i_1493_, v___x_1535_);
v_i_1493_ = v___x_1536_;
v_fst_1494_ = v___f_1533_;
v_snd_1495_ = v___f_1534_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2___flat___boxed(lean_object* v_as_1556_, lean_object* v_sz_1557_, lean_object* v_i_1558_, lean_object* v_fst_1559_, lean_object* v_snd_1560_){
_start:
{
size_t v_sz_boxed_1561_; size_t v_i_boxed_1562_; lean_object* v_res_1563_; 
v_sz_boxed_1561_ = lean_unbox_usize(v_sz_1557_);
lean_dec(v_sz_1557_);
v_i_boxed_1562_ = lean_unbox_usize(v_i_1558_);
lean_dec(v_i_1558_);
v_res_1563_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2___flat(v_as_1556_, v_sz_boxed_1561_, v_i_boxed_1562_, v_fst_1559_, v_snd_1560_);
lean_dec_ref(v_as_1556_);
return v_res_1563_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert(lean_object* v_index_1564_, lean_object* v_fvarId_1565_, lean_object* v_tests_1566_){
_start:
{
lean_object* v_varPos_1567_; lean_object* v_nodes_1568_; lean_object* v_tests_1569_; lean_object* v___x_1571_; uint8_t v_isShared_1572_; uint8_t v_isSharedCheck_1601_; 
v_varPos_1567_ = lean_ctor_get(v_index_1564_, 0);
lean_inc_ref(v_varPos_1567_);
v_nodes_1568_ = lean_ctor_get(v_index_1564_, 1);
lean_inc_ref(v_nodes_1568_);
v_tests_1569_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort(v_index_1564_, v_tests_1566_);
v_isSharedCheck_1601_ = !lean_is_exclusive(v_index_1564_);
if (v_isSharedCheck_1601_ == 0)
{
lean_object* v_unused_1602_; lean_object* v_unused_1603_; 
v_unused_1602_ = lean_ctor_get(v_index_1564_, 1);
lean_dec(v_unused_1602_);
v_unused_1603_ = lean_ctor_get(v_index_1564_, 0);
lean_dec(v_unused_1603_);
v___x_1571_ = v_index_1564_;
v_isShared_1572_ = v_isSharedCheck_1601_;
goto v_resetjp_1570_;
}
else
{
lean_dec(v_index_1564_);
v___x_1571_ = lean_box(0);
v_isShared_1572_ = v_isSharedCheck_1601_;
goto v_resetjp_1570_;
}
v_resetjp_1570_:
{
lean_object* v_i_1573_; size_t v_sz_1574_; size_t v___x_1575_; lean_object* v___x_1576_; lean_object* v_fst_1577_; lean_object* v_snd_1578_; lean_object* v___x_1579_; uint8_t v___x_1580_; 
v_i_1573_ = lean_unsigned_to_nat(0u);
v_sz_1574_ = lean_array_size(v_tests_1569_);
v___x_1575_ = ((size_t)0ULL);
v___x_1576_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2___flat(v_tests_1569_, v_sz_1574_, v___x_1575_, v_nodes_1568_, v_i_1573_);
lean_dec_ref(v_tests_1569_);
v_fst_1577_ = lean_ctor_get(v___x_1576_, 0);
lean_inc(v_fst_1577_);
v_snd_1578_ = lean_ctor_get(v___x_1576_, 1);
lean_inc(v_snd_1578_);
lean_dec_ref(v___x_1576_);
v___x_1579_ = lean_array_get_size(v_fst_1577_);
v___x_1580_ = lean_nat_dec_lt(v_snd_1578_, v___x_1579_);
if (v___x_1580_ == 0)
{
lean_object* v___x_1582_; 
lean_dec(v_snd_1578_);
lean_dec(v_fvarId_1565_);
if (v_isShared_1572_ == 0)
{
lean_ctor_set(v___x_1571_, 1, v_fst_1577_);
v___x_1582_ = v___x_1571_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v_varPos_1567_);
lean_ctor_set(v_reuseFailAlloc_1583_, 1, v_fst_1577_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
else
{
lean_object* v_v_1584_; lean_object* v_hyps_1585_; lean_object* v_children_1586_; lean_object* v___x_1588_; uint8_t v_isShared_1589_; uint8_t v_isSharedCheck_1600_; 
v_v_1584_ = lean_array_fget(v_fst_1577_, v_snd_1578_);
v_hyps_1585_ = lean_ctor_get(v_v_1584_, 0);
v_children_1586_ = lean_ctor_get(v_v_1584_, 1);
v_isSharedCheck_1600_ = !lean_is_exclusive(v_v_1584_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1588_ = v_v_1584_;
v_isShared_1589_ = v_isSharedCheck_1600_;
goto v_resetjp_1587_;
}
else
{
lean_inc(v_children_1586_);
lean_inc(v_hyps_1585_);
lean_dec(v_v_1584_);
v___x_1588_ = lean_box(0);
v_isShared_1589_ = v_isSharedCheck_1600_;
goto v_resetjp_1587_;
}
v_resetjp_1587_:
{
lean_object* v___x_1590_; lean_object* v_xs_x27_1591_; lean_object* v___x_1592_; lean_object* v___x_1594_; 
v___x_1590_ = lean_box(0);
v_xs_x27_1591_ = lean_array_fset(v_fst_1577_, v_snd_1578_, v___x_1590_);
v___x_1592_ = lean_array_push(v_hyps_1585_, v_fvarId_1565_);
if (v_isShared_1589_ == 0)
{
lean_ctor_set(v___x_1588_, 0, v___x_1592_);
v___x_1594_ = v___x_1588_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v___x_1592_);
lean_ctor_set(v_reuseFailAlloc_1599_, 1, v_children_1586_);
v___x_1594_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
lean_object* v___x_1595_; lean_object* v___x_1597_; 
v___x_1595_ = lean_array_fset(v_xs_x27_1591_, v_snd_1578_, v___x_1594_);
lean_dec(v_snd_1578_);
if (v_isShared_1572_ == 0)
{
lean_ctor_set(v___x_1571_, 1, v___x_1595_);
v___x_1597_ = v___x_1571_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1598_; 
v_reuseFailAlloc_1598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1598_, 0, v_varPos_1567_);
lean_ctor_set(v_reuseFailAlloc_1598_, 1, v___x_1595_);
v___x_1597_ = v_reuseFailAlloc_1598_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
return v___x_1597_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0(lean_object* v_00_u03b2_1604_, lean_object* v_m_1605_, lean_object* v_a_1606_){
_start:
{
lean_object* v___x_1607_; 
v___x_1607_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___redArg(v_m_1605_, v_a_1606_);
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___boxed(lean_object* v_00_u03b2_1608_, lean_object* v_m_1609_, lean_object* v_a_1610_){
_start:
{
lean_object* v_res_1611_; 
v_res_1611_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0(v_00_u03b2_1608_, v_m_1609_, v_a_1610_);
lean_dec_ref(v_a_1610_);
lean_dec_ref(v_m_1609_);
return v_res_1611_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1(lean_object* v_00_u03b2_1612_, lean_object* v_m_1613_, lean_object* v_a_1614_, lean_object* v_b_1615_){
_start:
{
lean_object* v___x_1616_; 
v___x_1616_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1___redArg(v_m_1613_, v_a_1614_, v_b_1615_);
return v___x_1616_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2(lean_object* v_as_1617_, size_t v_sz_1618_, size_t v_i_1619_, lean_object* v_b_1620_){
_start:
{
lean_object* v___f_1621_; lean_object* v___f_1622_; lean_object* v___x_1623_; 
v___f_1621_ = lean_ctor_get(v_b_1620_, 0);
lean_inc(v___f_1621_);
v___f_1622_ = lean_ctor_get(v_b_1620_, 1);
lean_inc(v___f_1622_);
lean_dec_ref(v_b_1620_);
v___x_1623_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2___flat(v_as_1617_, v_sz_1618_, v_i_1619_, v___f_1621_, v___f_1622_);
return v___x_1623_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2___boxed(lean_object* v_as_1624_, lean_object* v_sz_1625_, lean_object* v_i_1626_, lean_object* v_b_1627_){
_start:
{
size_t v_sz_boxed_1628_; size_t v_i_boxed_1629_; lean_object* v_res_1630_; 
v_sz_boxed_1628_ = lean_unbox_usize(v_sz_1625_);
lean_dec(v_sz_1625_);
v_i_boxed_1629_ = lean_unbox_usize(v_i_1626_);
lean_dec(v_i_1626_);
v_res_1630_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__2(v_as_1624_, v_sz_boxed_1628_, v_i_boxed_1629_, v_b_1627_);
lean_dec_ref(v_as_1624_);
return v_res_1630_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat(lean_object* v_00_u03b2_1631_, lean_object* v_fst_1632_, lean_object* v_snd_1633_, lean_object* v_x_1634_){
_start:
{
lean_object* v___x_1635_; 
v___x_1635_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___redArg(v_fst_1632_, v_snd_1633_, v_x_1634_);
return v___x_1635_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___boxed(lean_object* v_00_u03b2_1636_, lean_object* v_fst_1637_, lean_object* v_snd_1638_, lean_object* v_x_1639_){
_start:
{
lean_object* v_res_1640_; 
v_res_1640_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat(v_00_u03b2_1636_, v_fst_1637_, v_snd_1638_, v_x_1639_);
lean_dec(v_x_1639_);
lean_dec_ref(v_snd_1638_);
lean_dec(v_fst_1637_);
return v_res_1640_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0(lean_object* v_00_u03b2_1641_, lean_object* v_a_1642_, lean_object* v_x_1643_){
_start:
{
lean_object* v___f_1644_; lean_object* v___f_1645_; lean_object* v___x_1646_; 
v___f_1644_ = lean_ctor_get(v_a_1642_, 0);
v___f_1645_ = lean_ctor_get(v_a_1642_, 1);
v___x_1646_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___flat___redArg(v___f_1644_, v___f_1645_, v_x_1643_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1647_, lean_object* v_a_1648_, lean_object* v_x_1649_){
_start:
{
lean_object* v_res_1650_; 
v_res_1650_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0_spec__0(v_00_u03b2_1647_, v_a_1648_, v_x_1649_);
lean_dec(v_x_1649_);
lean_dec_ref(v_a_1648_);
return v_res_1650_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat(lean_object* v_00_u03b2_1651_, lean_object* v_fst_1652_, lean_object* v_snd_1653_, lean_object* v_x_1654_){
_start:
{
uint8_t v___x_1655_; 
v___x_1655_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___redArg(v_fst_1652_, v_snd_1653_, v_x_1654_);
return v___x_1655_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___boxed(lean_object* v_00_u03b2_1656_, lean_object* v_fst_1657_, lean_object* v_snd_1658_, lean_object* v_x_1659_){
_start:
{
uint8_t v_res_1660_; lean_object* v_r_1661_; 
v_res_1660_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat(v_00_u03b2_1656_, v_fst_1657_, v_snd_1658_, v_x_1659_);
lean_dec(v_x_1659_);
lean_dec_ref(v_snd_1658_);
lean_dec(v_fst_1657_);
v_r_1661_ = lean_box(v_res_1660_);
return v_r_1661_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2(lean_object* v_00_u03b2_1662_, lean_object* v_a_1663_, lean_object* v_x_1664_){
_start:
{
lean_object* v___f_1665_; lean_object* v___f_1666_; uint8_t v___x_1667_; 
v___f_1665_ = lean_ctor_get(v_a_1663_, 0);
v___f_1666_ = lean_ctor_get(v_a_1663_, 1);
v___x_1667_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___flat___redArg(v___f_1665_, v___f_1666_, v_x_1664_);
return v___x_1667_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1668_, lean_object* v_a_1669_, lean_object* v_x_1670_){
_start:
{
uint8_t v_res_1671_; lean_object* v_r_1672_; 
v_res_1671_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__2(v_00_u03b2_1668_, v_a_1669_, v_x_1670_);
lean_dec(v_x_1670_);
lean_dec_ref(v_a_1669_);
v_r_1672_ = lean_box(v_res_1671_);
return v_r_1672_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3(lean_object* v_00_u03b2_1673_, lean_object* v_data_1674_){
_start:
{
lean_object* v___x_1675_; 
v___x_1675_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3___redArg(v_data_1674_);
return v___x_1675_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__4(lean_object* v_00_u03b2_1676_, lean_object* v_a_1677_, lean_object* v_b_1678_, lean_object* v_x_1679_){
_start:
{
lean_object* v___x_1680_; 
v___x_1680_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__4___redArg(v_a_1677_, v_b_1678_, v_x_1679_);
return v___x_1680_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_1681_, lean_object* v_i_1682_, lean_object* v_source_1683_, lean_object* v_target_1684_){
_start:
{
lean_object* v___x_1685_; 
v___x_1685_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4___redArg(v_i_1682_, v_source_1683_, v_target_1684_);
return v___x_1685_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4_spec__6(lean_object* v_00_u03b2_1686_, lean_object* v_x_1687_, lean_object* v_x_1688_){
_start:
{
lean_object* v___x_1689_; 
v___x_1689_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__1_spec__3_spec__4_spec__6___redArg(v_x_1687_, v_x_1688_);
return v___x_1689_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg(lean_object* v_e_1690_, lean_object* v___y_1691_){
_start:
{
uint8_t v___x_1693_; 
v___x_1693_ = l_Lean_Expr_hasMVar(v_e_1690_);
if (v___x_1693_ == 0)
{
lean_object* v___x_1694_; 
v___x_1694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1694_, 0, v_e_1690_);
return v___x_1694_;
}
else
{
lean_object* v___x_1695_; lean_object* v_mctx_1696_; lean_object* v___x_1697_; lean_object* v_fst_1698_; lean_object* v_snd_1699_; lean_object* v___x_1700_; lean_object* v_cache_1701_; lean_object* v_zetaDeltaFVarIds_1702_; lean_object* v_postponed_1703_; lean_object* v_diag_1704_; lean_object* v___x_1706_; uint8_t v_isShared_1707_; uint8_t v_isSharedCheck_1713_; 
v___x_1695_ = lean_st_ref_get(v___y_1691_);
v_mctx_1696_ = lean_ctor_get(v___x_1695_, 0);
lean_inc_ref(v_mctx_1696_);
lean_dec(v___x_1695_);
v___x_1697_ = l_Lean_instantiateMVarsCore(v_mctx_1696_, v_e_1690_);
v_fst_1698_ = lean_ctor_get(v___x_1697_, 0);
lean_inc(v_fst_1698_);
v_snd_1699_ = lean_ctor_get(v___x_1697_, 1);
lean_inc(v_snd_1699_);
lean_dec_ref(v___x_1697_);
v___x_1700_ = lean_st_ref_take(v___y_1691_);
v_cache_1701_ = lean_ctor_get(v___x_1700_, 1);
v_zetaDeltaFVarIds_1702_ = lean_ctor_get(v___x_1700_, 2);
v_postponed_1703_ = lean_ctor_get(v___x_1700_, 3);
v_diag_1704_ = lean_ctor_get(v___x_1700_, 4);
v_isSharedCheck_1713_ = !lean_is_exclusive(v___x_1700_);
if (v_isSharedCheck_1713_ == 0)
{
lean_object* v_unused_1714_; 
v_unused_1714_ = lean_ctor_get(v___x_1700_, 0);
lean_dec(v_unused_1714_);
v___x_1706_ = v___x_1700_;
v_isShared_1707_ = v_isSharedCheck_1713_;
goto v_resetjp_1705_;
}
else
{
lean_inc(v_diag_1704_);
lean_inc(v_postponed_1703_);
lean_inc(v_zetaDeltaFVarIds_1702_);
lean_inc(v_cache_1701_);
lean_dec(v___x_1700_);
v___x_1706_ = lean_box(0);
v_isShared_1707_ = v_isSharedCheck_1713_;
goto v_resetjp_1705_;
}
v_resetjp_1705_:
{
lean_object* v___x_1709_; 
if (v_isShared_1707_ == 0)
{
lean_ctor_set(v___x_1706_, 0, v_snd_1699_);
v___x_1709_ = v___x_1706_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v_snd_1699_);
lean_ctor_set(v_reuseFailAlloc_1712_, 1, v_cache_1701_);
lean_ctor_set(v_reuseFailAlloc_1712_, 2, v_zetaDeltaFVarIds_1702_);
lean_ctor_set(v_reuseFailAlloc_1712_, 3, v_postponed_1703_);
lean_ctor_set(v_reuseFailAlloc_1712_, 4, v_diag_1704_);
v___x_1709_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
lean_object* v___x_1710_; lean_object* v___x_1711_; 
v___x_1710_ = lean_st_ref_put(v___y_1691_, v___x_1709_);
v___x_1711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1711_, 0, v_fst_1698_);
return v___x_1711_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg___boxed(lean_object* v_e_1715_, lean_object* v___y_1716_, lean_object* v___y_1717_){
_start:
{
lean_object* v_res_1718_; 
v_res_1718_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg(v_e_1715_, v___y_1716_);
lean_dec(v___y_1716_);
return v_res_1718_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0(lean_object* v_e_1719_, lean_object* v___y_1720_, lean_object* v___y_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_){
_start:
{
lean_object* v___x_1725_; 
v___x_1725_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg(v_e_1719_, v___y_1721_);
return v___x_1725_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___boxed(lean_object* v_e_1726_, lean_object* v___y_1727_, lean_object* v___y_1728_, lean_object* v___y_1729_, lean_object* v___y_1730_, lean_object* v___y_1731_){
_start:
{
lean_object* v_res_1732_; 
v_res_1732_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0(v_e_1726_, v___y_1727_, v___y_1728_, v___y_1729_, v___y_1730_);
lean_dec(v___y_1730_);
lean_dec_ref(v___y_1729_);
lean_dec(v___y_1728_);
lean_dec_ref(v___y_1727_);
return v_res_1732_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3_spec__4(lean_object* v_as_1733_, size_t v_sz_1734_, size_t v_i_1735_, lean_object* v_b_1736_, lean_object* v___y_1737_, lean_object* v___y_1738_, lean_object* v___y_1739_, lean_object* v___y_1740_){
_start:
{
uint8_t v___x_1742_; 
v___x_1742_ = lean_usize_dec_lt(v_i_1735_, v_sz_1734_);
if (v___x_1742_ == 0)
{
lean_object* v___x_1743_; 
v___x_1743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1743_, 0, v_b_1736_);
return v___x_1743_;
}
else
{
lean_object* v_snd_1744_; lean_object* v___x_1746_; uint8_t v_isShared_1747_; uint8_t v_isSharedCheck_1788_; 
v_snd_1744_ = lean_ctor_get(v_b_1736_, 1);
v_isSharedCheck_1788_ = !lean_is_exclusive(v_b_1736_);
if (v_isSharedCheck_1788_ == 0)
{
lean_object* v_unused_1789_; 
v_unused_1789_ = lean_ctor_get(v_b_1736_, 0);
lean_dec(v_unused_1789_);
v___x_1746_ = v_b_1736_;
v_isShared_1747_ = v_isSharedCheck_1788_;
goto v_resetjp_1745_;
}
else
{
lean_inc(v_snd_1744_);
lean_dec(v_b_1736_);
v___x_1746_ = lean_box(0);
v_isShared_1747_ = v_isSharedCheck_1788_;
goto v_resetjp_1745_;
}
v_resetjp_1745_:
{
lean_object* v___x_1748_; lean_object* v_a_1750_; lean_object* v_a_1757_; 
v___x_1748_ = lean_box(0);
v_a_1757_ = lean_array_uget_borrowed(v_as_1733_, v_i_1735_);
if (lean_obj_tag(v_a_1757_) == 0)
{
v_a_1750_ = v_snd_1744_;
goto v___jp_1749_;
}
else
{
lean_object* v_val_1758_; uint8_t v___x_1759_; 
v_val_1758_ = lean_ctor_get(v_a_1757_, 0);
v___x_1759_ = l_Lean_LocalDecl_isImplementationDetail(v_val_1758_);
if (v___x_1759_ == 0)
{
lean_object* v___x_1760_; lean_object* v___x_1761_; 
v___x_1760_ = l_Lean_LocalDecl_type(v_val_1758_);
v___x_1761_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg(v___x_1760_, v___y_1738_);
if (lean_obj_tag(v___x_1761_) == 0)
{
lean_object* v_a_1762_; uint8_t v___x_1763_; 
v_a_1762_ = lean_ctor_get(v___x_1761_, 0);
lean_inc(v_a_1762_);
lean_dec_ref_known(v___x_1761_, 1);
v___x_1763_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v_a_1762_);
if (v___x_1763_ == 0)
{
lean_dec(v_a_1762_);
v_a_1750_ = v_snd_1744_;
goto v___jp_1749_;
}
else
{
lean_object* v_varPos_1764_; lean_object* v___x_1765_; 
v_varPos_1764_ = lean_ctor_get(v_snd_1744_, 0);
v___x_1765_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests(v_varPos_1764_, v_a_1762_, v___y_1737_, v___y_1738_, v___y_1739_, v___y_1740_);
lean_dec(v_a_1762_);
if (lean_obj_tag(v___x_1765_) == 0)
{
lean_object* v_a_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; uint8_t v___x_1769_; 
v_a_1766_ = lean_ctor_get(v___x_1765_, 0);
lean_inc(v_a_1766_);
lean_dec_ref_known(v___x_1765_, 1);
v___x_1767_ = lean_array_get_size(v_a_1766_);
v___x_1768_ = lean_unsigned_to_nat(0u);
v___x_1769_ = lean_nat_dec_eq(v___x_1767_, v___x_1768_);
if (v___x_1769_ == 0)
{
lean_object* v___x_1770_; lean_object* v___x_1771_; 
v___x_1770_ = l_Lean_LocalDecl_fvarId(v_val_1758_);
v___x_1771_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert(v_snd_1744_, v___x_1770_, v_a_1766_);
v_a_1750_ = v___x_1771_;
goto v___jp_1749_;
}
else
{
lean_dec(v_a_1766_);
v_a_1750_ = v_snd_1744_;
goto v___jp_1749_;
}
}
else
{
lean_object* v_a_1772_; lean_object* v___x_1774_; uint8_t v_isShared_1775_; uint8_t v_isSharedCheck_1779_; 
lean_del_object(v___x_1746_);
lean_dec(v_snd_1744_);
v_a_1772_ = lean_ctor_get(v___x_1765_, 0);
v_isSharedCheck_1779_ = !lean_is_exclusive(v___x_1765_);
if (v_isSharedCheck_1779_ == 0)
{
v___x_1774_ = v___x_1765_;
v_isShared_1775_ = v_isSharedCheck_1779_;
goto v_resetjp_1773_;
}
else
{
lean_inc(v_a_1772_);
lean_dec(v___x_1765_);
v___x_1774_ = lean_box(0);
v_isShared_1775_ = v_isSharedCheck_1779_;
goto v_resetjp_1773_;
}
v_resetjp_1773_:
{
lean_object* v___x_1777_; 
if (v_isShared_1775_ == 0)
{
v___x_1777_ = v___x_1774_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1778_; 
v_reuseFailAlloc_1778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1778_, 0, v_a_1772_);
v___x_1777_ = v_reuseFailAlloc_1778_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
return v___x_1777_;
}
}
}
}
}
else
{
lean_object* v_a_1780_; lean_object* v___x_1782_; uint8_t v_isShared_1783_; uint8_t v_isSharedCheck_1787_; 
lean_del_object(v___x_1746_);
lean_dec(v_snd_1744_);
v_a_1780_ = lean_ctor_get(v___x_1761_, 0);
v_isSharedCheck_1787_ = !lean_is_exclusive(v___x_1761_);
if (v_isSharedCheck_1787_ == 0)
{
v___x_1782_ = v___x_1761_;
v_isShared_1783_ = v_isSharedCheck_1787_;
goto v_resetjp_1781_;
}
else
{
lean_inc(v_a_1780_);
lean_dec(v___x_1761_);
v___x_1782_ = lean_box(0);
v_isShared_1783_ = v_isSharedCheck_1787_;
goto v_resetjp_1781_;
}
v_resetjp_1781_:
{
lean_object* v___x_1785_; 
if (v_isShared_1783_ == 0)
{
v___x_1785_ = v___x_1782_;
goto v_reusejp_1784_;
}
else
{
lean_object* v_reuseFailAlloc_1786_; 
v_reuseFailAlloc_1786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1786_, 0, v_a_1780_);
v___x_1785_ = v_reuseFailAlloc_1786_;
goto v_reusejp_1784_;
}
v_reusejp_1784_:
{
return v___x_1785_;
}
}
}
}
else
{
v_a_1750_ = v_snd_1744_;
goto v___jp_1749_;
}
}
v___jp_1749_:
{
lean_object* v___x_1752_; 
if (v_isShared_1747_ == 0)
{
lean_ctor_set(v___x_1746_, 1, v_a_1750_);
lean_ctor_set(v___x_1746_, 0, v___x_1748_);
v___x_1752_ = v___x_1746_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1756_; 
v_reuseFailAlloc_1756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1756_, 0, v___x_1748_);
lean_ctor_set(v_reuseFailAlloc_1756_, 1, v_a_1750_);
v___x_1752_ = v_reuseFailAlloc_1756_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
size_t v___x_1753_; size_t v___x_1754_; 
v___x_1753_ = ((size_t)1ULL);
v___x_1754_ = lean_usize_add(v_i_1735_, v___x_1753_);
v_i_1735_ = v___x_1754_;
v_b_1736_ = v___x_1752_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3_spec__4___boxed(lean_object* v_as_1790_, lean_object* v_sz_1791_, lean_object* v_i_1792_, lean_object* v_b_1793_, lean_object* v___y_1794_, lean_object* v___y_1795_, lean_object* v___y_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_){
_start:
{
size_t v_sz_boxed_1799_; size_t v_i_boxed_1800_; lean_object* v_res_1801_; 
v_sz_boxed_1799_ = lean_unbox_usize(v_sz_1791_);
lean_dec(v_sz_1791_);
v_i_boxed_1800_ = lean_unbox_usize(v_i_1792_);
lean_dec(v_i_1792_);
v_res_1801_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3_spec__4(v_as_1790_, v_sz_boxed_1799_, v_i_boxed_1800_, v_b_1793_, v___y_1794_, v___y_1795_, v___y_1796_, v___y_1797_);
lean_dec(v___y_1797_);
lean_dec_ref(v___y_1796_);
lean_dec(v___y_1795_);
lean_dec_ref(v___y_1794_);
lean_dec_ref(v_as_1790_);
return v_res_1801_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3(lean_object* v_as_1802_, size_t v_sz_1803_, size_t v_i_1804_, lean_object* v_b_1805_, lean_object* v___y_1806_, lean_object* v___y_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_){
_start:
{
uint8_t v___x_1811_; 
v___x_1811_ = lean_usize_dec_lt(v_i_1804_, v_sz_1803_);
if (v___x_1811_ == 0)
{
lean_object* v___x_1812_; 
v___x_1812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1812_, 0, v_b_1805_);
return v___x_1812_;
}
else
{
lean_object* v_snd_1813_; lean_object* v___x_1815_; uint8_t v_isShared_1816_; uint8_t v_isSharedCheck_1857_; 
v_snd_1813_ = lean_ctor_get(v_b_1805_, 1);
v_isSharedCheck_1857_ = !lean_is_exclusive(v_b_1805_);
if (v_isSharedCheck_1857_ == 0)
{
lean_object* v_unused_1858_; 
v_unused_1858_ = lean_ctor_get(v_b_1805_, 0);
lean_dec(v_unused_1858_);
v___x_1815_ = v_b_1805_;
v_isShared_1816_ = v_isSharedCheck_1857_;
goto v_resetjp_1814_;
}
else
{
lean_inc(v_snd_1813_);
lean_dec(v_b_1805_);
v___x_1815_ = lean_box(0);
v_isShared_1816_ = v_isSharedCheck_1857_;
goto v_resetjp_1814_;
}
v_resetjp_1814_:
{
lean_object* v___x_1817_; lean_object* v_a_1819_; lean_object* v_a_1826_; 
v___x_1817_ = lean_box(0);
v_a_1826_ = lean_array_uget_borrowed(v_as_1802_, v_i_1804_);
if (lean_obj_tag(v_a_1826_) == 0)
{
v_a_1819_ = v_snd_1813_;
goto v___jp_1818_;
}
else
{
lean_object* v_val_1827_; uint8_t v___x_1828_; 
v_val_1827_ = lean_ctor_get(v_a_1826_, 0);
v___x_1828_ = l_Lean_LocalDecl_isImplementationDetail(v_val_1827_);
if (v___x_1828_ == 0)
{
lean_object* v___x_1829_; lean_object* v___x_1830_; 
v___x_1829_ = l_Lean_LocalDecl_type(v_val_1827_);
v___x_1830_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg(v___x_1829_, v___y_1807_);
if (lean_obj_tag(v___x_1830_) == 0)
{
lean_object* v_a_1831_; uint8_t v___x_1832_; 
v_a_1831_ = lean_ctor_get(v___x_1830_, 0);
lean_inc(v_a_1831_);
lean_dec_ref_known(v___x_1830_, 1);
v___x_1832_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v_a_1831_);
if (v___x_1832_ == 0)
{
lean_dec(v_a_1831_);
v_a_1819_ = v_snd_1813_;
goto v___jp_1818_;
}
else
{
lean_object* v_varPos_1833_; lean_object* v___x_1834_; 
v_varPos_1833_ = lean_ctor_get(v_snd_1813_, 0);
v___x_1834_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests(v_varPos_1833_, v_a_1831_, v___y_1806_, v___y_1807_, v___y_1808_, v___y_1809_);
lean_dec(v_a_1831_);
if (lean_obj_tag(v___x_1834_) == 0)
{
lean_object* v_a_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; uint8_t v___x_1838_; 
v_a_1835_ = lean_ctor_get(v___x_1834_, 0);
lean_inc(v_a_1835_);
lean_dec_ref_known(v___x_1834_, 1);
v___x_1836_ = lean_array_get_size(v_a_1835_);
v___x_1837_ = lean_unsigned_to_nat(0u);
v___x_1838_ = lean_nat_dec_eq(v___x_1836_, v___x_1837_);
if (v___x_1838_ == 0)
{
lean_object* v___x_1839_; lean_object* v___x_1840_; 
v___x_1839_ = l_Lean_LocalDecl_fvarId(v_val_1827_);
v___x_1840_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert(v_snd_1813_, v___x_1839_, v_a_1835_);
v_a_1819_ = v___x_1840_;
goto v___jp_1818_;
}
else
{
lean_dec(v_a_1835_);
v_a_1819_ = v_snd_1813_;
goto v___jp_1818_;
}
}
else
{
lean_object* v_a_1841_; lean_object* v___x_1843_; uint8_t v_isShared_1844_; uint8_t v_isSharedCheck_1848_; 
lean_del_object(v___x_1815_);
lean_dec(v_snd_1813_);
v_a_1841_ = lean_ctor_get(v___x_1834_, 0);
v_isSharedCheck_1848_ = !lean_is_exclusive(v___x_1834_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1843_ = v___x_1834_;
v_isShared_1844_ = v_isSharedCheck_1848_;
goto v_resetjp_1842_;
}
else
{
lean_inc(v_a_1841_);
lean_dec(v___x_1834_);
v___x_1843_ = lean_box(0);
v_isShared_1844_ = v_isSharedCheck_1848_;
goto v_resetjp_1842_;
}
v_resetjp_1842_:
{
lean_object* v___x_1846_; 
if (v_isShared_1844_ == 0)
{
v___x_1846_ = v___x_1843_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1847_; 
v_reuseFailAlloc_1847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1847_, 0, v_a_1841_);
v___x_1846_ = v_reuseFailAlloc_1847_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
return v___x_1846_;
}
}
}
}
}
else
{
lean_object* v_a_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1856_; 
lean_del_object(v___x_1815_);
lean_dec(v_snd_1813_);
v_a_1849_ = lean_ctor_get(v___x_1830_, 0);
v_isSharedCheck_1856_ = !lean_is_exclusive(v___x_1830_);
if (v_isSharedCheck_1856_ == 0)
{
v___x_1851_ = v___x_1830_;
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_a_1849_);
lean_dec(v___x_1830_);
v___x_1851_ = lean_box(0);
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
v_resetjp_1850_:
{
lean_object* v___x_1854_; 
if (v_isShared_1852_ == 0)
{
v___x_1854_ = v___x_1851_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v_a_1849_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
return v___x_1854_;
}
}
}
}
else
{
v_a_1819_ = v_snd_1813_;
goto v___jp_1818_;
}
}
v___jp_1818_:
{
lean_object* v___x_1821_; 
if (v_isShared_1816_ == 0)
{
lean_ctor_set(v___x_1815_, 1, v_a_1819_);
lean_ctor_set(v___x_1815_, 0, v___x_1817_);
v___x_1821_ = v___x_1815_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v___x_1817_);
lean_ctor_set(v_reuseFailAlloc_1825_, 1, v_a_1819_);
v___x_1821_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
size_t v___x_1822_; size_t v___x_1823_; lean_object* v___x_1824_; 
v___x_1822_ = ((size_t)1ULL);
v___x_1823_ = lean_usize_add(v_i_1804_, v___x_1822_);
v___x_1824_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3_spec__4(v_as_1802_, v_sz_1803_, v___x_1823_, v___x_1821_, v___y_1806_, v___y_1807_, v___y_1808_, v___y_1809_);
return v___x_1824_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3___boxed(lean_object* v_as_1859_, lean_object* v_sz_1860_, lean_object* v_i_1861_, lean_object* v_b_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_, lean_object* v___y_1865_, lean_object* v___y_1866_, lean_object* v___y_1867_){
_start:
{
size_t v_sz_boxed_1868_; size_t v_i_boxed_1869_; lean_object* v_res_1870_; 
v_sz_boxed_1868_ = lean_unbox_usize(v_sz_1860_);
lean_dec(v_sz_1860_);
v_i_boxed_1869_ = lean_unbox_usize(v_i_1861_);
lean_dec(v_i_1861_);
v_res_1870_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3(v_as_1859_, v_sz_boxed_1868_, v_i_boxed_1869_, v_b_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec_ref(v_as_1859_);
return v_res_1870_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1(lean_object* v_init_1871_, lean_object* v_n_1872_, lean_object* v_b_1873_, lean_object* v___y_1874_, lean_object* v___y_1875_, lean_object* v___y_1876_, lean_object* v___y_1877_){
_start:
{
if (lean_obj_tag(v_n_1872_) == 0)
{
lean_object* v_cs_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; size_t v_sz_1882_; size_t v___x_1883_; lean_object* v___x_1884_; 
v_cs_1879_ = lean_ctor_get(v_n_1872_, 0);
v___x_1880_ = lean_box(0);
v___x_1881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1881_, 0, v___x_1880_);
lean_ctor_set(v___x_1881_, 1, v_b_1873_);
v_sz_1882_ = lean_array_size(v_cs_1879_);
v___x_1883_ = ((size_t)0ULL);
v___x_1884_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__2(v_init_1871_, v_cs_1879_, v_sz_1882_, v___x_1883_, v___x_1881_, v___y_1874_, v___y_1875_, v___y_1876_, v___y_1877_);
if (lean_obj_tag(v___x_1884_) == 0)
{
lean_object* v_a_1885_; lean_object* v___x_1887_; uint8_t v_isShared_1888_; uint8_t v_isSharedCheck_1899_; 
v_a_1885_ = lean_ctor_get(v___x_1884_, 0);
v_isSharedCheck_1899_ = !lean_is_exclusive(v___x_1884_);
if (v_isSharedCheck_1899_ == 0)
{
v___x_1887_ = v___x_1884_;
v_isShared_1888_ = v_isSharedCheck_1899_;
goto v_resetjp_1886_;
}
else
{
lean_inc(v_a_1885_);
lean_dec(v___x_1884_);
v___x_1887_ = lean_box(0);
v_isShared_1888_ = v_isSharedCheck_1899_;
goto v_resetjp_1886_;
}
v_resetjp_1886_:
{
lean_object* v_fst_1889_; 
v_fst_1889_ = lean_ctor_get(v_a_1885_, 0);
if (lean_obj_tag(v_fst_1889_) == 0)
{
lean_object* v_snd_1890_; lean_object* v___x_1891_; lean_object* v___x_1893_; 
v_snd_1890_ = lean_ctor_get(v_a_1885_, 1);
lean_inc(v_snd_1890_);
lean_dec(v_a_1885_);
v___x_1891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1891_, 0, v_snd_1890_);
if (v_isShared_1888_ == 0)
{
lean_ctor_set(v___x_1887_, 0, v___x_1891_);
v___x_1893_ = v___x_1887_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v___x_1891_);
v___x_1893_ = v_reuseFailAlloc_1894_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
return v___x_1893_;
}
}
else
{
lean_object* v_val_1895_; lean_object* v___x_1897_; 
lean_inc_ref(v_fst_1889_);
lean_dec(v_a_1885_);
v_val_1895_ = lean_ctor_get(v_fst_1889_, 0);
lean_inc(v_val_1895_);
lean_dec_ref_known(v_fst_1889_, 1);
if (v_isShared_1888_ == 0)
{
lean_ctor_set(v___x_1887_, 0, v_val_1895_);
v___x_1897_ = v___x_1887_;
goto v_reusejp_1896_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v_val_1895_);
v___x_1897_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1896_;
}
v_reusejp_1896_:
{
return v___x_1897_;
}
}
}
}
else
{
lean_object* v_a_1900_; lean_object* v___x_1902_; uint8_t v_isShared_1903_; uint8_t v_isSharedCheck_1907_; 
v_a_1900_ = lean_ctor_get(v___x_1884_, 0);
v_isSharedCheck_1907_ = !lean_is_exclusive(v___x_1884_);
if (v_isSharedCheck_1907_ == 0)
{
v___x_1902_ = v___x_1884_;
v_isShared_1903_ = v_isSharedCheck_1907_;
goto v_resetjp_1901_;
}
else
{
lean_inc(v_a_1900_);
lean_dec(v___x_1884_);
v___x_1902_ = lean_box(0);
v_isShared_1903_ = v_isSharedCheck_1907_;
goto v_resetjp_1901_;
}
v_resetjp_1901_:
{
lean_object* v___x_1905_; 
if (v_isShared_1903_ == 0)
{
v___x_1905_ = v___x_1902_;
goto v_reusejp_1904_;
}
else
{
lean_object* v_reuseFailAlloc_1906_; 
v_reuseFailAlloc_1906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1906_, 0, v_a_1900_);
v___x_1905_ = v_reuseFailAlloc_1906_;
goto v_reusejp_1904_;
}
v_reusejp_1904_:
{
return v___x_1905_;
}
}
}
}
else
{
lean_object* v_vs_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; size_t v_sz_1911_; size_t v___x_1912_; lean_object* v___x_1913_; 
v_vs_1908_ = lean_ctor_get(v_n_1872_, 0);
v___x_1909_ = lean_box(0);
v___x_1910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1910_, 0, v___x_1909_);
lean_ctor_set(v___x_1910_, 1, v_b_1873_);
v_sz_1911_ = lean_array_size(v_vs_1908_);
v___x_1912_ = ((size_t)0ULL);
v___x_1913_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__3(v_vs_1908_, v_sz_1911_, v___x_1912_, v___x_1910_, v___y_1874_, v___y_1875_, v___y_1876_, v___y_1877_);
if (lean_obj_tag(v___x_1913_) == 0)
{
lean_object* v_a_1914_; lean_object* v___x_1916_; uint8_t v_isShared_1917_; uint8_t v_isSharedCheck_1928_; 
v_a_1914_ = lean_ctor_get(v___x_1913_, 0);
v_isSharedCheck_1928_ = !lean_is_exclusive(v___x_1913_);
if (v_isSharedCheck_1928_ == 0)
{
v___x_1916_ = v___x_1913_;
v_isShared_1917_ = v_isSharedCheck_1928_;
goto v_resetjp_1915_;
}
else
{
lean_inc(v_a_1914_);
lean_dec(v___x_1913_);
v___x_1916_ = lean_box(0);
v_isShared_1917_ = v_isSharedCheck_1928_;
goto v_resetjp_1915_;
}
v_resetjp_1915_:
{
lean_object* v_fst_1918_; 
v_fst_1918_ = lean_ctor_get(v_a_1914_, 0);
if (lean_obj_tag(v_fst_1918_) == 0)
{
lean_object* v_snd_1919_; lean_object* v___x_1920_; lean_object* v___x_1922_; 
v_snd_1919_ = lean_ctor_get(v_a_1914_, 1);
lean_inc(v_snd_1919_);
lean_dec(v_a_1914_);
v___x_1920_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1920_, 0, v_snd_1919_);
if (v_isShared_1917_ == 0)
{
lean_ctor_set(v___x_1916_, 0, v___x_1920_);
v___x_1922_ = v___x_1916_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v___x_1920_);
v___x_1922_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
return v___x_1922_;
}
}
else
{
lean_object* v_val_1924_; lean_object* v___x_1926_; 
lean_inc_ref(v_fst_1918_);
lean_dec(v_a_1914_);
v_val_1924_ = lean_ctor_get(v_fst_1918_, 0);
lean_inc(v_val_1924_);
lean_dec_ref_known(v_fst_1918_, 1);
if (v_isShared_1917_ == 0)
{
lean_ctor_set(v___x_1916_, 0, v_val_1924_);
v___x_1926_ = v___x_1916_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v_val_1924_);
v___x_1926_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
return v___x_1926_;
}
}
}
}
else
{
lean_object* v_a_1929_; lean_object* v___x_1931_; uint8_t v_isShared_1932_; uint8_t v_isSharedCheck_1936_; 
v_a_1929_ = lean_ctor_get(v___x_1913_, 0);
v_isSharedCheck_1936_ = !lean_is_exclusive(v___x_1913_);
if (v_isSharedCheck_1936_ == 0)
{
v___x_1931_ = v___x_1913_;
v_isShared_1932_ = v_isSharedCheck_1936_;
goto v_resetjp_1930_;
}
else
{
lean_inc(v_a_1929_);
lean_dec(v___x_1913_);
v___x_1931_ = lean_box(0);
v_isShared_1932_ = v_isSharedCheck_1936_;
goto v_resetjp_1930_;
}
v_resetjp_1930_:
{
lean_object* v___x_1934_; 
if (v_isShared_1932_ == 0)
{
v___x_1934_ = v___x_1931_;
goto v_reusejp_1933_;
}
else
{
lean_object* v_reuseFailAlloc_1935_; 
v_reuseFailAlloc_1935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1935_, 0, v_a_1929_);
v___x_1934_ = v_reuseFailAlloc_1935_;
goto v_reusejp_1933_;
}
v_reusejp_1933_:
{
return v___x_1934_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__2(lean_object* v_init_1937_, lean_object* v_as_1938_, size_t v_sz_1939_, size_t v_i_1940_, lean_object* v_b_1941_, lean_object* v___y_1942_, lean_object* v___y_1943_, lean_object* v___y_1944_, lean_object* v___y_1945_){
_start:
{
uint8_t v___x_1947_; 
v___x_1947_ = lean_usize_dec_lt(v_i_1940_, v_sz_1939_);
if (v___x_1947_ == 0)
{
lean_object* v___x_1948_; 
v___x_1948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1948_, 0, v_b_1941_);
return v___x_1948_;
}
else
{
lean_object* v_snd_1949_; lean_object* v___x_1951_; uint8_t v_isShared_1952_; uint8_t v_isSharedCheck_1983_; 
v_snd_1949_ = lean_ctor_get(v_b_1941_, 1);
v_isSharedCheck_1983_ = !lean_is_exclusive(v_b_1941_);
if (v_isSharedCheck_1983_ == 0)
{
lean_object* v_unused_1984_; 
v_unused_1984_ = lean_ctor_get(v_b_1941_, 0);
lean_dec(v_unused_1984_);
v___x_1951_ = v_b_1941_;
v_isShared_1952_ = v_isSharedCheck_1983_;
goto v_resetjp_1950_;
}
else
{
lean_inc(v_snd_1949_);
lean_dec(v_b_1941_);
v___x_1951_ = lean_box(0);
v_isShared_1952_ = v_isSharedCheck_1983_;
goto v_resetjp_1950_;
}
v_resetjp_1950_:
{
lean_object* v___x_1953_; lean_object* v_a_1954_; lean_object* v___x_1955_; 
v___x_1953_ = lean_box(0);
v_a_1954_ = lean_array_uget_borrowed(v_as_1938_, v_i_1940_);
lean_inc(v_snd_1949_);
v___x_1955_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1(v_init_1937_, v_a_1954_, v_snd_1949_, v___y_1942_, v___y_1943_, v___y_1944_, v___y_1945_);
if (lean_obj_tag(v___x_1955_) == 0)
{
lean_object* v_a_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1974_; 
v_a_1956_ = lean_ctor_get(v___x_1955_, 0);
v_isSharedCheck_1974_ = !lean_is_exclusive(v___x_1955_);
if (v_isSharedCheck_1974_ == 0)
{
v___x_1958_ = v___x_1955_;
v_isShared_1959_ = v_isSharedCheck_1974_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_a_1956_);
lean_dec(v___x_1955_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1974_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
if (lean_obj_tag(v_a_1956_) == 0)
{
lean_object* v___x_1960_; lean_object* v___x_1962_; 
v___x_1960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1960_, 0, v_a_1956_);
if (v_isShared_1952_ == 0)
{
lean_ctor_set(v___x_1951_, 0, v___x_1960_);
v___x_1962_ = v___x_1951_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v___x_1960_);
lean_ctor_set(v_reuseFailAlloc_1966_, 1, v_snd_1949_);
v___x_1962_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
lean_object* v___x_1964_; 
if (v_isShared_1959_ == 0)
{
lean_ctor_set(v___x_1958_, 0, v___x_1962_);
v___x_1964_ = v___x_1958_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v___x_1962_);
v___x_1964_ = v_reuseFailAlloc_1965_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
return v___x_1964_;
}
}
}
else
{
lean_object* v_a_1967_; lean_object* v___x_1969_; 
lean_del_object(v___x_1958_);
lean_dec(v_snd_1949_);
v_a_1967_ = lean_ctor_get(v_a_1956_, 0);
lean_inc(v_a_1967_);
lean_dec_ref_known(v_a_1956_, 1);
if (v_isShared_1952_ == 0)
{
lean_ctor_set(v___x_1951_, 1, v_a_1967_);
lean_ctor_set(v___x_1951_, 0, v___x_1953_);
v___x_1969_ = v___x_1951_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v___x_1953_);
lean_ctor_set(v_reuseFailAlloc_1973_, 1, v_a_1967_);
v___x_1969_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
size_t v___x_1970_; size_t v___x_1971_; 
v___x_1970_ = ((size_t)1ULL);
v___x_1971_ = lean_usize_add(v_i_1940_, v___x_1970_);
v_i_1940_ = v___x_1971_;
v_b_1941_ = v___x_1969_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1975_; lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_1982_; 
lean_del_object(v___x_1951_);
lean_dec(v_snd_1949_);
v_a_1975_ = lean_ctor_get(v___x_1955_, 0);
v_isSharedCheck_1982_ = !lean_is_exclusive(v___x_1955_);
if (v_isSharedCheck_1982_ == 0)
{
v___x_1977_ = v___x_1955_;
v_isShared_1978_ = v_isSharedCheck_1982_;
goto v_resetjp_1976_;
}
else
{
lean_inc(v_a_1975_);
lean_dec(v___x_1955_);
v___x_1977_ = lean_box(0);
v_isShared_1978_ = v_isSharedCheck_1982_;
goto v_resetjp_1976_;
}
v_resetjp_1976_:
{
lean_object* v___x_1980_; 
if (v_isShared_1978_ == 0)
{
v___x_1980_ = v___x_1977_;
goto v_reusejp_1979_;
}
else
{
lean_object* v_reuseFailAlloc_1981_; 
v_reuseFailAlloc_1981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1981_, 0, v_a_1975_);
v___x_1980_ = v_reuseFailAlloc_1981_;
goto v_reusejp_1979_;
}
v_reusejp_1979_:
{
return v___x_1980_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__2___boxed(lean_object* v_init_1985_, lean_object* v_as_1986_, lean_object* v_sz_1987_, lean_object* v_i_1988_, lean_object* v_b_1989_, lean_object* v___y_1990_, lean_object* v___y_1991_, lean_object* v___y_1992_, lean_object* v___y_1993_, lean_object* v___y_1994_){
_start:
{
size_t v_sz_boxed_1995_; size_t v_i_boxed_1996_; lean_object* v_res_1997_; 
v_sz_boxed_1995_ = lean_unbox_usize(v_sz_1987_);
lean_dec(v_sz_1987_);
v_i_boxed_1996_ = lean_unbox_usize(v_i_1988_);
lean_dec(v_i_1988_);
v_res_1997_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1_spec__2(v_init_1985_, v_as_1986_, v_sz_boxed_1995_, v_i_boxed_1996_, v_b_1989_, v___y_1990_, v___y_1991_, v___y_1992_, v___y_1993_);
lean_dec(v___y_1993_);
lean_dec_ref(v___y_1992_);
lean_dec(v___y_1991_);
lean_dec_ref(v___y_1990_);
lean_dec_ref(v_as_1986_);
lean_dec_ref(v_init_1985_);
return v_res_1997_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1___boxed(lean_object* v_init_1998_, lean_object* v_n_1999_, lean_object* v_b_2000_, lean_object* v___y_2001_, lean_object* v___y_2002_, lean_object* v___y_2003_, lean_object* v___y_2004_, lean_object* v___y_2005_){
_start:
{
lean_object* v_res_2006_; 
v_res_2006_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1(v_init_1998_, v_n_1999_, v_b_2000_, v___y_2001_, v___y_2002_, v___y_2003_, v___y_2004_);
lean_dec(v___y_2004_);
lean_dec_ref(v___y_2003_);
lean_dec(v___y_2002_);
lean_dec_ref(v___y_2001_);
lean_dec_ref(v_n_1999_);
lean_dec_ref(v_init_1998_);
return v_res_2006_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2_spec__5(lean_object* v_as_2007_, size_t v_sz_2008_, size_t v_i_2009_, lean_object* v_b_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_){
_start:
{
uint8_t v___x_2016_; 
v___x_2016_ = lean_usize_dec_lt(v_i_2009_, v_sz_2008_);
if (v___x_2016_ == 0)
{
lean_object* v___x_2017_; 
v___x_2017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2017_, 0, v_b_2010_);
return v___x_2017_;
}
else
{
lean_object* v_snd_2018_; lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2062_; 
v_snd_2018_ = lean_ctor_get(v_b_2010_, 1);
v_isSharedCheck_2062_ = !lean_is_exclusive(v_b_2010_);
if (v_isSharedCheck_2062_ == 0)
{
lean_object* v_unused_2063_; 
v_unused_2063_ = lean_ctor_get(v_b_2010_, 0);
lean_dec(v_unused_2063_);
v___x_2020_ = v_b_2010_;
v_isShared_2021_ = v_isSharedCheck_2062_;
goto v_resetjp_2019_;
}
else
{
lean_inc(v_snd_2018_);
lean_dec(v_b_2010_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2062_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
lean_object* v___x_2022_; lean_object* v_a_2024_; lean_object* v_a_2031_; 
v___x_2022_ = lean_box(0);
v_a_2031_ = lean_array_uget_borrowed(v_as_2007_, v_i_2009_);
if (lean_obj_tag(v_a_2031_) == 0)
{
v_a_2024_ = v_snd_2018_;
goto v___jp_2023_;
}
else
{
lean_object* v_val_2032_; uint8_t v___x_2033_; 
v_val_2032_ = lean_ctor_get(v_a_2031_, 0);
v___x_2033_ = l_Lean_LocalDecl_isImplementationDetail(v_val_2032_);
if (v___x_2033_ == 0)
{
lean_object* v___x_2034_; lean_object* v___x_2035_; 
v___x_2034_ = l_Lean_LocalDecl_type(v_val_2032_);
v___x_2035_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg(v___x_2034_, v___y_2012_);
if (lean_obj_tag(v___x_2035_) == 0)
{
lean_object* v_a_2036_; uint8_t v___x_2037_; 
v_a_2036_ = lean_ctor_get(v___x_2035_, 0);
lean_inc(v_a_2036_);
lean_dec_ref_known(v___x_2035_, 1);
v___x_2037_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v_a_2036_);
if (v___x_2037_ == 0)
{
lean_dec(v_a_2036_);
v_a_2024_ = v_snd_2018_;
goto v___jp_2023_;
}
else
{
lean_object* v_varPos_2038_; lean_object* v___x_2039_; 
v_varPos_2038_ = lean_ctor_get(v_snd_2018_, 0);
v___x_2039_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests(v_varPos_2038_, v_a_2036_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_);
lean_dec(v_a_2036_);
if (lean_obj_tag(v___x_2039_) == 0)
{
lean_object* v_a_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; uint8_t v___x_2043_; 
v_a_2040_ = lean_ctor_get(v___x_2039_, 0);
lean_inc(v_a_2040_);
lean_dec_ref_known(v___x_2039_, 1);
v___x_2041_ = lean_array_get_size(v_a_2040_);
v___x_2042_ = lean_unsigned_to_nat(0u);
v___x_2043_ = lean_nat_dec_eq(v___x_2041_, v___x_2042_);
if (v___x_2043_ == 0)
{
lean_object* v___x_2044_; lean_object* v___x_2045_; 
v___x_2044_ = l_Lean_LocalDecl_fvarId(v_val_2032_);
v___x_2045_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert(v_snd_2018_, v___x_2044_, v_a_2040_);
v_a_2024_ = v___x_2045_;
goto v___jp_2023_;
}
else
{
lean_dec(v_a_2040_);
v_a_2024_ = v_snd_2018_;
goto v___jp_2023_;
}
}
else
{
lean_object* v_a_2046_; lean_object* v___x_2048_; uint8_t v_isShared_2049_; uint8_t v_isSharedCheck_2053_; 
lean_del_object(v___x_2020_);
lean_dec(v_snd_2018_);
v_a_2046_ = lean_ctor_get(v___x_2039_, 0);
v_isSharedCheck_2053_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2053_ == 0)
{
v___x_2048_ = v___x_2039_;
v_isShared_2049_ = v_isSharedCheck_2053_;
goto v_resetjp_2047_;
}
else
{
lean_inc(v_a_2046_);
lean_dec(v___x_2039_);
v___x_2048_ = lean_box(0);
v_isShared_2049_ = v_isSharedCheck_2053_;
goto v_resetjp_2047_;
}
v_resetjp_2047_:
{
lean_object* v___x_2051_; 
if (v_isShared_2049_ == 0)
{
v___x_2051_ = v___x_2048_;
goto v_reusejp_2050_;
}
else
{
lean_object* v_reuseFailAlloc_2052_; 
v_reuseFailAlloc_2052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2052_, 0, v_a_2046_);
v___x_2051_ = v_reuseFailAlloc_2052_;
goto v_reusejp_2050_;
}
v_reusejp_2050_:
{
return v___x_2051_;
}
}
}
}
}
else
{
lean_object* v_a_2054_; lean_object* v___x_2056_; uint8_t v_isShared_2057_; uint8_t v_isSharedCheck_2061_; 
lean_del_object(v___x_2020_);
lean_dec(v_snd_2018_);
v_a_2054_ = lean_ctor_get(v___x_2035_, 0);
v_isSharedCheck_2061_ = !lean_is_exclusive(v___x_2035_);
if (v_isSharedCheck_2061_ == 0)
{
v___x_2056_ = v___x_2035_;
v_isShared_2057_ = v_isSharedCheck_2061_;
goto v_resetjp_2055_;
}
else
{
lean_inc(v_a_2054_);
lean_dec(v___x_2035_);
v___x_2056_ = lean_box(0);
v_isShared_2057_ = v_isSharedCheck_2061_;
goto v_resetjp_2055_;
}
v_resetjp_2055_:
{
lean_object* v___x_2059_; 
if (v_isShared_2057_ == 0)
{
v___x_2059_ = v___x_2056_;
goto v_reusejp_2058_;
}
else
{
lean_object* v_reuseFailAlloc_2060_; 
v_reuseFailAlloc_2060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2060_, 0, v_a_2054_);
v___x_2059_ = v_reuseFailAlloc_2060_;
goto v_reusejp_2058_;
}
v_reusejp_2058_:
{
return v___x_2059_;
}
}
}
}
else
{
v_a_2024_ = v_snd_2018_;
goto v___jp_2023_;
}
}
v___jp_2023_:
{
lean_object* v___x_2026_; 
if (v_isShared_2021_ == 0)
{
lean_ctor_set(v___x_2020_, 1, v_a_2024_);
lean_ctor_set(v___x_2020_, 0, v___x_2022_);
v___x_2026_ = v___x_2020_;
goto v_reusejp_2025_;
}
else
{
lean_object* v_reuseFailAlloc_2030_; 
v_reuseFailAlloc_2030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2030_, 0, v___x_2022_);
lean_ctor_set(v_reuseFailAlloc_2030_, 1, v_a_2024_);
v___x_2026_ = v_reuseFailAlloc_2030_;
goto v_reusejp_2025_;
}
v_reusejp_2025_:
{
size_t v___x_2027_; size_t v___x_2028_; 
v___x_2027_ = ((size_t)1ULL);
v___x_2028_ = lean_usize_add(v_i_2009_, v___x_2027_);
v_i_2009_ = v___x_2028_;
v_b_2010_ = v___x_2026_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2_spec__5___boxed(lean_object* v_as_2064_, lean_object* v_sz_2065_, lean_object* v_i_2066_, lean_object* v_b_2067_, lean_object* v___y_2068_, lean_object* v___y_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_){
_start:
{
size_t v_sz_boxed_2073_; size_t v_i_boxed_2074_; lean_object* v_res_2075_; 
v_sz_boxed_2073_ = lean_unbox_usize(v_sz_2065_);
lean_dec(v_sz_2065_);
v_i_boxed_2074_ = lean_unbox_usize(v_i_2066_);
lean_dec(v_i_2066_);
v_res_2075_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2_spec__5(v_as_2064_, v_sz_boxed_2073_, v_i_boxed_2074_, v_b_2067_, v___y_2068_, v___y_2069_, v___y_2070_, v___y_2071_);
lean_dec(v___y_2071_);
lean_dec_ref(v___y_2070_);
lean_dec(v___y_2069_);
lean_dec_ref(v___y_2068_);
lean_dec_ref(v_as_2064_);
return v_res_2075_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2(lean_object* v_as_2076_, size_t v_sz_2077_, size_t v_i_2078_, lean_object* v_b_2079_, lean_object* v___y_2080_, lean_object* v___y_2081_, lean_object* v___y_2082_, lean_object* v___y_2083_){
_start:
{
uint8_t v___x_2085_; 
v___x_2085_ = lean_usize_dec_lt(v_i_2078_, v_sz_2077_);
if (v___x_2085_ == 0)
{
lean_object* v___x_2086_; 
v___x_2086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2086_, 0, v_b_2079_);
return v___x_2086_;
}
else
{
lean_object* v_snd_2087_; lean_object* v___x_2089_; uint8_t v_isShared_2090_; uint8_t v_isSharedCheck_2131_; 
v_snd_2087_ = lean_ctor_get(v_b_2079_, 1);
v_isSharedCheck_2131_ = !lean_is_exclusive(v_b_2079_);
if (v_isSharedCheck_2131_ == 0)
{
lean_object* v_unused_2132_; 
v_unused_2132_ = lean_ctor_get(v_b_2079_, 0);
lean_dec(v_unused_2132_);
v___x_2089_ = v_b_2079_;
v_isShared_2090_ = v_isSharedCheck_2131_;
goto v_resetjp_2088_;
}
else
{
lean_inc(v_snd_2087_);
lean_dec(v_b_2079_);
v___x_2089_ = lean_box(0);
v_isShared_2090_ = v_isSharedCheck_2131_;
goto v_resetjp_2088_;
}
v_resetjp_2088_:
{
lean_object* v___x_2091_; lean_object* v_a_2093_; lean_object* v_a_2100_; 
v___x_2091_ = lean_box(0);
v_a_2100_ = lean_array_uget_borrowed(v_as_2076_, v_i_2078_);
if (lean_obj_tag(v_a_2100_) == 0)
{
v_a_2093_ = v_snd_2087_;
goto v___jp_2092_;
}
else
{
lean_object* v_val_2101_; uint8_t v___x_2102_; 
v_val_2101_ = lean_ctor_get(v_a_2100_, 0);
v___x_2102_ = l_Lean_LocalDecl_isImplementationDetail(v_val_2101_);
if (v___x_2102_ == 0)
{
lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___x_2103_ = l_Lean_LocalDecl_type(v_val_2101_);
v___x_2104_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg(v___x_2103_, v___y_2081_);
if (lean_obj_tag(v___x_2104_) == 0)
{
lean_object* v_a_2105_; uint8_t v___x_2106_; 
v_a_2105_ = lean_ctor_get(v___x_2104_, 0);
lean_inc(v_a_2105_);
lean_dec_ref_known(v___x_2104_, 1);
v___x_2106_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v_a_2105_);
if (v___x_2106_ == 0)
{
lean_dec(v_a_2105_);
v_a_2093_ = v_snd_2087_;
goto v___jp_2092_;
}
else
{
lean_object* v_varPos_2107_; lean_object* v___x_2108_; 
v_varPos_2107_ = lean_ctor_get(v_snd_2087_, 0);
v___x_2108_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests(v_varPos_2107_, v_a_2105_, v___y_2080_, v___y_2081_, v___y_2082_, v___y_2083_);
lean_dec(v_a_2105_);
if (lean_obj_tag(v___x_2108_) == 0)
{
lean_object* v_a_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; uint8_t v___x_2112_; 
v_a_2109_ = lean_ctor_get(v___x_2108_, 0);
lean_inc(v_a_2109_);
lean_dec_ref_known(v___x_2108_, 1);
v___x_2110_ = lean_array_get_size(v_a_2109_);
v___x_2111_ = lean_unsigned_to_nat(0u);
v___x_2112_ = lean_nat_dec_eq(v___x_2110_, v___x_2111_);
if (v___x_2112_ == 0)
{
lean_object* v___x_2113_; lean_object* v___x_2114_; 
v___x_2113_ = l_Lean_LocalDecl_fvarId(v_val_2101_);
v___x_2114_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert(v_snd_2087_, v___x_2113_, v_a_2109_);
v_a_2093_ = v___x_2114_;
goto v___jp_2092_;
}
else
{
lean_dec(v_a_2109_);
v_a_2093_ = v_snd_2087_;
goto v___jp_2092_;
}
}
else
{
lean_object* v_a_2115_; lean_object* v___x_2117_; uint8_t v_isShared_2118_; uint8_t v_isSharedCheck_2122_; 
lean_del_object(v___x_2089_);
lean_dec(v_snd_2087_);
v_a_2115_ = lean_ctor_get(v___x_2108_, 0);
v_isSharedCheck_2122_ = !lean_is_exclusive(v___x_2108_);
if (v_isSharedCheck_2122_ == 0)
{
v___x_2117_ = v___x_2108_;
v_isShared_2118_ = v_isSharedCheck_2122_;
goto v_resetjp_2116_;
}
else
{
lean_inc(v_a_2115_);
lean_dec(v___x_2108_);
v___x_2117_ = lean_box(0);
v_isShared_2118_ = v_isSharedCheck_2122_;
goto v_resetjp_2116_;
}
v_resetjp_2116_:
{
lean_object* v___x_2120_; 
if (v_isShared_2118_ == 0)
{
v___x_2120_ = v___x_2117_;
goto v_reusejp_2119_;
}
else
{
lean_object* v_reuseFailAlloc_2121_; 
v_reuseFailAlloc_2121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2121_, 0, v_a_2115_);
v___x_2120_ = v_reuseFailAlloc_2121_;
goto v_reusejp_2119_;
}
v_reusejp_2119_:
{
return v___x_2120_;
}
}
}
}
}
else
{
lean_object* v_a_2123_; lean_object* v___x_2125_; uint8_t v_isShared_2126_; uint8_t v_isSharedCheck_2130_; 
lean_del_object(v___x_2089_);
lean_dec(v_snd_2087_);
v_a_2123_ = lean_ctor_get(v___x_2104_, 0);
v_isSharedCheck_2130_ = !lean_is_exclusive(v___x_2104_);
if (v_isSharedCheck_2130_ == 0)
{
v___x_2125_ = v___x_2104_;
v_isShared_2126_ = v_isSharedCheck_2130_;
goto v_resetjp_2124_;
}
else
{
lean_inc(v_a_2123_);
lean_dec(v___x_2104_);
v___x_2125_ = lean_box(0);
v_isShared_2126_ = v_isSharedCheck_2130_;
goto v_resetjp_2124_;
}
v_resetjp_2124_:
{
lean_object* v___x_2128_; 
if (v_isShared_2126_ == 0)
{
v___x_2128_ = v___x_2125_;
goto v_reusejp_2127_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_a_2123_);
v___x_2128_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2127_;
}
v_reusejp_2127_:
{
return v___x_2128_;
}
}
}
}
else
{
v_a_2093_ = v_snd_2087_;
goto v___jp_2092_;
}
}
v___jp_2092_:
{
lean_object* v___x_2095_; 
if (v_isShared_2090_ == 0)
{
lean_ctor_set(v___x_2089_, 1, v_a_2093_);
lean_ctor_set(v___x_2089_, 0, v___x_2091_);
v___x_2095_ = v___x_2089_;
goto v_reusejp_2094_;
}
else
{
lean_object* v_reuseFailAlloc_2099_; 
v_reuseFailAlloc_2099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2099_, 0, v___x_2091_);
lean_ctor_set(v_reuseFailAlloc_2099_, 1, v_a_2093_);
v___x_2095_ = v_reuseFailAlloc_2099_;
goto v_reusejp_2094_;
}
v_reusejp_2094_:
{
size_t v___x_2096_; size_t v___x_2097_; lean_object* v___x_2098_; 
v___x_2096_ = ((size_t)1ULL);
v___x_2097_ = lean_usize_add(v_i_2078_, v___x_2096_);
v___x_2098_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2_spec__5(v_as_2076_, v_sz_2077_, v___x_2097_, v___x_2095_, v___y_2080_, v___y_2081_, v___y_2082_, v___y_2083_);
return v___x_2098_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2___boxed(lean_object* v_as_2133_, lean_object* v_sz_2134_, lean_object* v_i_2135_, lean_object* v_b_2136_, lean_object* v___y_2137_, lean_object* v___y_2138_, lean_object* v___y_2139_, lean_object* v___y_2140_, lean_object* v___y_2141_){
_start:
{
size_t v_sz_boxed_2142_; size_t v_i_boxed_2143_; lean_object* v_res_2144_; 
v_sz_boxed_2142_ = lean_unbox_usize(v_sz_2134_);
lean_dec(v_sz_2134_);
v_i_boxed_2143_ = lean_unbox_usize(v_i_2135_);
lean_dec(v_i_2135_);
v_res_2144_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2(v_as_2133_, v_sz_boxed_2142_, v_i_boxed_2143_, v_b_2136_, v___y_2137_, v___y_2138_, v___y_2139_, v___y_2140_);
lean_dec(v___y_2140_);
lean_dec_ref(v___y_2139_);
lean_dec(v___y_2138_);
lean_dec_ref(v___y_2137_);
lean_dec_ref(v_as_2133_);
return v_res_2144_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1(lean_object* v_t_2145_, lean_object* v_init_2146_, lean_object* v___y_2147_, lean_object* v___y_2148_, lean_object* v___y_2149_, lean_object* v___y_2150_){
_start:
{
lean_object* v_root_2152_; lean_object* v_tail_2153_; lean_object* v___x_2154_; 
v_root_2152_ = lean_ctor_get(v_t_2145_, 0);
v_tail_2153_ = lean_ctor_get(v_t_2145_, 1);
lean_inc_ref(v_init_2146_);
v___x_2154_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__1(v_init_2146_, v_root_2152_, v_init_2146_, v___y_2147_, v___y_2148_, v___y_2149_, v___y_2150_);
lean_dec_ref(v_init_2146_);
if (lean_obj_tag(v___x_2154_) == 0)
{
lean_object* v_a_2155_; lean_object* v___x_2157_; uint8_t v_isShared_2158_; uint8_t v_isSharedCheck_2191_; 
v_a_2155_ = lean_ctor_get(v___x_2154_, 0);
v_isSharedCheck_2191_ = !lean_is_exclusive(v___x_2154_);
if (v_isSharedCheck_2191_ == 0)
{
v___x_2157_ = v___x_2154_;
v_isShared_2158_ = v_isSharedCheck_2191_;
goto v_resetjp_2156_;
}
else
{
lean_inc(v_a_2155_);
lean_dec(v___x_2154_);
v___x_2157_ = lean_box(0);
v_isShared_2158_ = v_isSharedCheck_2191_;
goto v_resetjp_2156_;
}
v_resetjp_2156_:
{
if (lean_obj_tag(v_a_2155_) == 0)
{
lean_object* v_a_2159_; lean_object* v___x_2161_; 
v_a_2159_ = lean_ctor_get(v_a_2155_, 0);
lean_inc(v_a_2159_);
lean_dec_ref_known(v_a_2155_, 1);
if (v_isShared_2158_ == 0)
{
lean_ctor_set(v___x_2157_, 0, v_a_2159_);
v___x_2161_ = v___x_2157_;
goto v_reusejp_2160_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v_a_2159_);
v___x_2161_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2160_;
}
v_reusejp_2160_:
{
return v___x_2161_;
}
}
else
{
lean_object* v_a_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; size_t v_sz_2166_; size_t v___x_2167_; lean_object* v___x_2168_; 
lean_del_object(v___x_2157_);
v_a_2163_ = lean_ctor_get(v_a_2155_, 0);
lean_inc(v_a_2163_);
lean_dec_ref_known(v_a_2155_, 1);
v___x_2164_ = lean_box(0);
v___x_2165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2165_, 0, v___x_2164_);
lean_ctor_set(v___x_2165_, 1, v_a_2163_);
v_sz_2166_ = lean_array_size(v_tail_2153_);
v___x_2167_ = ((size_t)0ULL);
v___x_2168_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1_spec__2(v_tail_2153_, v_sz_2166_, v___x_2167_, v___x_2165_, v___y_2147_, v___y_2148_, v___y_2149_, v___y_2150_);
if (lean_obj_tag(v___x_2168_) == 0)
{
lean_object* v_a_2169_; lean_object* v___x_2171_; uint8_t v_isShared_2172_; uint8_t v_isSharedCheck_2182_; 
v_a_2169_ = lean_ctor_get(v___x_2168_, 0);
v_isSharedCheck_2182_ = !lean_is_exclusive(v___x_2168_);
if (v_isSharedCheck_2182_ == 0)
{
v___x_2171_ = v___x_2168_;
v_isShared_2172_ = v_isSharedCheck_2182_;
goto v_resetjp_2170_;
}
else
{
lean_inc(v_a_2169_);
lean_dec(v___x_2168_);
v___x_2171_ = lean_box(0);
v_isShared_2172_ = v_isSharedCheck_2182_;
goto v_resetjp_2170_;
}
v_resetjp_2170_:
{
lean_object* v_fst_2173_; 
v_fst_2173_ = lean_ctor_get(v_a_2169_, 0);
if (lean_obj_tag(v_fst_2173_) == 0)
{
lean_object* v_snd_2174_; lean_object* v___x_2176_; 
v_snd_2174_ = lean_ctor_get(v_a_2169_, 1);
lean_inc(v_snd_2174_);
lean_dec(v_a_2169_);
if (v_isShared_2172_ == 0)
{
lean_ctor_set(v___x_2171_, 0, v_snd_2174_);
v___x_2176_ = v___x_2171_;
goto v_reusejp_2175_;
}
else
{
lean_object* v_reuseFailAlloc_2177_; 
v_reuseFailAlloc_2177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2177_, 0, v_snd_2174_);
v___x_2176_ = v_reuseFailAlloc_2177_;
goto v_reusejp_2175_;
}
v_reusejp_2175_:
{
return v___x_2176_;
}
}
else
{
lean_object* v_val_2178_; lean_object* v___x_2180_; 
lean_inc_ref(v_fst_2173_);
lean_dec(v_a_2169_);
v_val_2178_ = lean_ctor_get(v_fst_2173_, 0);
lean_inc(v_val_2178_);
lean_dec_ref_known(v_fst_2173_, 1);
if (v_isShared_2172_ == 0)
{
lean_ctor_set(v___x_2171_, 0, v_val_2178_);
v___x_2180_ = v___x_2171_;
goto v_reusejp_2179_;
}
else
{
lean_object* v_reuseFailAlloc_2181_; 
v_reuseFailAlloc_2181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2181_, 0, v_val_2178_);
v___x_2180_ = v_reuseFailAlloc_2181_;
goto v_reusejp_2179_;
}
v_reusejp_2179_:
{
return v___x_2180_;
}
}
}
}
else
{
lean_object* v_a_2183_; lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2190_; 
v_a_2183_ = lean_ctor_get(v___x_2168_, 0);
v_isSharedCheck_2190_ = !lean_is_exclusive(v___x_2168_);
if (v_isSharedCheck_2190_ == 0)
{
v___x_2185_ = v___x_2168_;
v_isShared_2186_ = v_isSharedCheck_2190_;
goto v_resetjp_2184_;
}
else
{
lean_inc(v_a_2183_);
lean_dec(v___x_2168_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2190_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
lean_object* v___x_2188_; 
if (v_isShared_2186_ == 0)
{
v___x_2188_ = v___x_2185_;
goto v_reusejp_2187_;
}
else
{
lean_object* v_reuseFailAlloc_2189_; 
v_reuseFailAlloc_2189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2189_, 0, v_a_2183_);
v___x_2188_ = v_reuseFailAlloc_2189_;
goto v_reusejp_2187_;
}
v_reusejp_2187_:
{
return v___x_2188_;
}
}
}
}
}
}
else
{
lean_object* v_a_2192_; lean_object* v___x_2194_; uint8_t v_isShared_2195_; uint8_t v_isSharedCheck_2199_; 
v_a_2192_ = lean_ctor_get(v___x_2154_, 0);
v_isSharedCheck_2199_ = !lean_is_exclusive(v___x_2154_);
if (v_isSharedCheck_2199_ == 0)
{
v___x_2194_ = v___x_2154_;
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
else
{
lean_inc(v_a_2192_);
lean_dec(v___x_2154_);
v___x_2194_ = lean_box(0);
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
v_resetjp_2193_:
{
lean_object* v___x_2197_; 
if (v_isShared_2195_ == 0)
{
v___x_2197_ = v___x_2194_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2198_; 
v_reuseFailAlloc_2198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2198_, 0, v_a_2192_);
v___x_2197_ = v_reuseFailAlloc_2198_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
return v___x_2197_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1___boxed(lean_object* v_t_2200_, lean_object* v_init_2201_, lean_object* v___y_2202_, lean_object* v___y_2203_, lean_object* v___y_2204_, lean_object* v___y_2205_, lean_object* v___y_2206_){
_start:
{
lean_object* v_res_2207_; 
v_res_2207_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1(v_t_2200_, v_init_2201_, v___y_2202_, v___y_2203_, v___y_2204_, v___y_2205_);
lean_dec(v___y_2205_);
lean_dec_ref(v___y_2204_);
lean_dec(v___y_2203_);
lean_dec_ref(v___y_2202_);
lean_dec_ref(v_t_2200_);
return v_res_2207_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex___closed__0(void){
_start:
{
lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; 
v___x_2208_ = lean_obj_once(&l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3, &l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3_once, _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__3);
v___x_2209_ = lean_unsigned_to_nat(1u);
v___x_2210_ = lean_mk_empty_array_with_capacity(v___x_2209_);
v___x_2211_ = lean_array_push(v___x_2210_, v___x_2208_);
return v___x_2211_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex(lean_object* v_tree_2212_, lean_object* v_a_2213_, lean_object* v_a_2214_, lean_object* v_a_2215_, lean_object* v_a_2216_){
_start:
{
lean_object* v___x_2218_; 
v___x_2218_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars(v_tree_2212_, v_a_2213_, v_a_2214_, v_a_2215_, v_a_2216_);
if (lean_obj_tag(v___x_2218_) == 0)
{
lean_object* v_lctx_2219_; lean_object* v_a_2220_; lean_object* v_decls_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; 
v_lctx_2219_ = lean_ctor_get(v_a_2213_, 2);
v_a_2220_ = lean_ctor_get(v___x_2218_, 0);
lean_inc(v_a_2220_);
lean_dec_ref_known(v___x_2218_, 1);
v_decls_2221_ = lean_ctor_get(v_lctx_2219_, 1);
v___x_2222_ = lean_obj_once(&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex___closed__0, &l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex___closed__0_once, _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex___closed__0);
v___x_2223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2223_, 0, v_a_2220_);
lean_ctor_set(v___x_2223_, 1, v___x_2222_);
v___x_2224_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__1(v_decls_2221_, v___x_2223_, v_a_2213_, v_a_2214_, v_a_2215_, v_a_2216_);
return v___x_2224_;
}
else
{
lean_object* v_a_2225_; lean_object* v___x_2227_; uint8_t v_isShared_2228_; uint8_t v_isSharedCheck_2232_; 
v_a_2225_ = lean_ctor_get(v___x_2218_, 0);
v_isSharedCheck_2232_ = !lean_is_exclusive(v___x_2218_);
if (v_isSharedCheck_2232_ == 0)
{
v___x_2227_ = v___x_2218_;
v_isShared_2228_ = v_isSharedCheck_2232_;
goto v_resetjp_2226_;
}
else
{
lean_inc(v_a_2225_);
lean_dec(v___x_2218_);
v___x_2227_ = lean_box(0);
v_isShared_2228_ = v_isSharedCheck_2232_;
goto v_resetjp_2226_;
}
v_resetjp_2226_:
{
lean_object* v___x_2230_; 
if (v_isShared_2228_ == 0)
{
v___x_2230_ = v___x_2227_;
goto v_reusejp_2229_;
}
else
{
lean_object* v_reuseFailAlloc_2231_; 
v_reuseFailAlloc_2231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2231_, 0, v_a_2225_);
v___x_2230_ = v_reuseFailAlloc_2231_;
goto v_reusejp_2229_;
}
v_reusejp_2229_:
{
return v___x_2230_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex___boxed(lean_object* v_tree_2233_, lean_object* v_a_2234_, lean_object* v_a_2235_, lean_object* v_a_2236_, lean_object* v_a_2237_, lean_object* v_a_2238_){
_start:
{
lean_object* v_res_2239_; 
v_res_2239_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex(v_tree_2233_, v_a_2234_, v_a_2235_, v_a_2236_, v_a_2237_);
lean_dec(v_a_2237_);
lean_dec_ref(v_a_2236_);
lean_dec(v_a_2235_);
lean_dec_ref(v_a_2234_);
return v_res_2239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___flat(lean_object* v_varPos_2240_, lean_object* v_nodes_2241_, lean_object* v_as_2242_, size_t v_i_2243_, size_t v_stop_2244_, lean_object* v_b_2245_){
_start:
{
uint8_t v___x_2246_; 
v___x_2246_ = lean_usize_dec_eq(v_i_2243_, v_stop_2244_);
if (v___x_2246_ == 0)
{
lean_object* v___x_2247_; lean_object* v_test_2248_; lean_object* v_fst_2249_; lean_object* v___y_2251_; uint8_t v___x_2255_; 
v___x_2247_ = lean_array_uget_borrowed(v_as_2242_, v_i_2243_);
v_test_2248_ = lean_ctor_get(v___x_2247_, 0);
v_fst_2249_ = lean_ctor_get(v_test_2248_, 0);
v___x_2255_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit_spec__0___redArg(v_varPos_2240_, v_fst_2249_);
if (v___x_2255_ == 0)
{
v___y_2251_ = v_b_2245_;
goto v___jp_2250_;
}
else
{
lean_object* v___x_2256_; 
lean_inc_ref(v_test_2248_);
v___x_2256_ = lean_array_push(v_b_2245_, v_test_2248_);
v___y_2251_ = v___x_2256_;
goto v___jp_2250_;
}
v___jp_2250_:
{
size_t v___x_2252_; size_t v___x_2253_; 
v___x_2252_ = ((size_t)1ULL);
v___x_2253_ = lean_usize_add(v_i_2243_, v___x_2252_);
v_i_2243_ = v___x_2253_;
v_b_2245_ = v___y_2251_;
goto _start;
}
}
else
{
return v_b_2245_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___flat___boxed(lean_object* v_varPos_2257_, lean_object* v_nodes_2258_, lean_object* v_as_2259_, lean_object* v_i_2260_, lean_object* v_stop_2261_, lean_object* v_b_2262_){
_start:
{
size_t v_i_boxed_2263_; size_t v_stop_boxed_2264_; lean_object* v_res_2265_; 
v_i_boxed_2263_ = lean_unbox_usize(v_i_2260_);
lean_dec(v_i_2260_);
v_stop_boxed_2264_ = lean_unbox_usize(v_stop_2261_);
lean_dec(v_stop_2261_);
v_res_2265_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___flat(v_varPos_2257_, v_nodes_2258_, v_as_2259_, v_i_boxed_2263_, v_stop_boxed_2264_, v_b_2262_);
lean_dec_ref(v_as_2259_);
lean_dec_ref(v_nodes_2258_);
lean_dec_ref(v_varPos_2257_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1(lean_object* v_index_2266_, lean_object* v_as_2267_, lean_object* v_start_2268_, lean_object* v_stop_2269_){
_start:
{
lean_object* v___x_2270_; uint8_t v___x_2271_; 
v___x_2270_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectTests___closed__0));
v___x_2271_ = lean_nat_dec_lt(v_start_2268_, v_stop_2269_);
if (v___x_2271_ == 0)
{
return v___x_2270_;
}
else
{
lean_object* v___x_2272_; uint8_t v___x_2273_; 
v___x_2272_ = lean_array_get_size(v_as_2267_);
v___x_2273_ = lean_nat_dec_le(v_stop_2269_, v___x_2272_);
if (v___x_2273_ == 0)
{
uint8_t v___x_2274_; 
v___x_2274_ = lean_nat_dec_lt(v_start_2268_, v___x_2272_);
if (v___x_2274_ == 0)
{
return v___x_2270_;
}
else
{
lean_object* v___f_2275_; lean_object* v___f_2276_; size_t v___x_2277_; size_t v___x_2278_; lean_object* v___x_2279_; 
v___f_2275_ = lean_ctor_get(v_index_2266_, 0);
v___f_2276_ = lean_ctor_get(v_index_2266_, 1);
v___x_2277_ = lean_usize_of_nat(v_start_2268_);
v___x_2278_ = lean_usize_of_nat(v___x_2272_);
v___x_2279_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___flat(v___f_2275_, v___f_2276_, v_as_2267_, v___x_2277_, v___x_2278_, v___x_2270_);
return v___x_2279_;
}
}
else
{
lean_object* v___f_2280_; lean_object* v___f_2281_; size_t v___x_2282_; size_t v___x_2283_; lean_object* v___x_2284_; 
v___f_2280_ = lean_ctor_get(v_index_2266_, 0);
v___f_2281_ = lean_ctor_get(v_index_2266_, 1);
v___x_2282_ = lean_usize_of_nat(v_start_2268_);
v___x_2283_ = lean_usize_of_nat(v_stop_2269_);
v___x_2284_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___flat(v___f_2280_, v___f_2281_, v_as_2267_, v___x_2282_, v___x_2283_, v___x_2270_);
return v___x_2284_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1___boxed(lean_object* v_index_2285_, lean_object* v_as_2286_, lean_object* v_start_2287_, lean_object* v_stop_2288_){
_start:
{
lean_object* v_res_2289_; 
v_res_2289_ = l_Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1(v_index_2285_, v_as_2286_, v_start_2287_, v_stop_2288_);
lean_dec(v_stop_2288_);
lean_dec(v_start_2287_);
lean_dec_ref(v_as_2286_);
lean_dec_ref(v_index_2285_);
return v_res_2289_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3___flat(lean_object* v_varPos_2290_, lean_object* v_nodes_2291_, lean_object* v_as_2292_, size_t v_sz_2293_, size_t v_i_2294_, lean_object* v_b_2295_){
_start:
{
uint8_t v___x_2296_; 
v___x_2296_ = lean_usize_dec_lt(v_i_2294_, v_sz_2293_);
if (v___x_2296_ == 0)
{
return v_b_2295_;
}
else
{
lean_object* v_a_2297_; lean_object* v_fst_2298_; lean_object* v_snd_2299_; lean_object* v_a_2301_; uint8_t v___x_2305_; 
v_a_2297_ = lean_array_uget_borrowed(v_as_2292_, v_i_2294_);
v_fst_2298_ = lean_ctor_get(v_a_2297_, 0);
v_snd_2299_ = lean_ctor_get(v_a_2297_, 1);
v___x_2305_ = lean_unbox(v_snd_2299_);
if (v___x_2305_ == 0)
{
v_a_2301_ = v_b_2295_;
goto v___jp_2300_;
}
else
{
lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v_hyps_2308_; lean_object* v___x_2309_; 
v___x_2306_ = l_Lean_Meta_Match_DiteTree_instInhabitedNode_default;
v___x_2307_ = lean_array_get_borrowed(v___x_2306_, v_nodes_2291_, v_fst_2298_);
v_hyps_2308_ = lean_ctor_get(v___x_2307_, 0);
v___x_2309_ = l_Array_append___redArg(v_b_2295_, v_hyps_2308_);
v_a_2301_ = v___x_2309_;
goto v___jp_2300_;
}
v___jp_2300_:
{
size_t v___x_2302_; size_t v___x_2303_; 
v___x_2302_ = ((size_t)1ULL);
v___x_2303_ = lean_usize_add(v_i_2294_, v___x_2302_);
v_i_2294_ = v___x_2303_;
v_b_2295_ = v_a_2301_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3___flat___boxed(lean_object* v_varPos_2310_, lean_object* v_nodes_2311_, lean_object* v_as_2312_, lean_object* v_sz_2313_, lean_object* v_i_2314_, lean_object* v_b_2315_){
_start:
{
size_t v_sz_boxed_2316_; size_t v_i_boxed_2317_; lean_object* v_res_2318_; 
v_sz_boxed_2316_ = lean_unbox_usize(v_sz_2313_);
lean_dec(v_sz_2313_);
v_i_boxed_2317_ = lean_unbox_usize(v_i_2314_);
lean_dec(v_i_2314_);
v_res_2318_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3___flat(v_varPos_2310_, v_nodes_2311_, v_as_2312_, v_sz_boxed_2316_, v_i_boxed_2317_, v_b_2315_);
lean_dec_ref(v_as_2312_);
lean_dec_ref(v_nodes_2311_);
lean_dec_ref(v_varPos_2310_);
return v_res_2318_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0___flat(lean_object* v_varPos_2319_, lean_object* v_nodes_2320_, lean_object* v_a_2321_, uint8_t v___y_2322_, lean_object* v_as_2323_, size_t v_sz_2324_, size_t v_i_2325_, lean_object* v_b_2326_){
_start:
{
uint8_t v___x_2327_; 
v___x_2327_ = lean_usize_dec_lt(v_i_2325_, v_sz_2324_);
if (v___x_2327_ == 0)
{
return v_b_2326_;
}
else
{
lean_object* v_a_2328_; lean_object* v_fst_2329_; lean_object* v_snd_2330_; lean_object* v___x_2332_; uint8_t v_isShared_2333_; uint8_t v_isSharedCheck_2353_; 
v_a_2328_ = lean_array_uget(v_as_2323_, v_i_2325_);
v_fst_2329_ = lean_ctor_get(v_a_2328_, 0);
v_snd_2330_ = lean_ctor_get(v_a_2328_, 1);
v_isSharedCheck_2353_ = !lean_is_exclusive(v_a_2328_);
if (v_isSharedCheck_2353_ == 0)
{
v___x_2332_ = v_a_2328_;
v_isShared_2333_ = v_isSharedCheck_2353_;
goto v_resetjp_2331_;
}
else
{
lean_inc(v_snd_2330_);
lean_inc(v_fst_2329_);
lean_dec(v_a_2328_);
v___x_2332_ = lean_box(0);
v_isShared_2333_ = v_isSharedCheck_2353_;
goto v_resetjp_2331_;
}
v_resetjp_2331_:
{
lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v_children_2336_; lean_object* v_a_2338_; lean_object* v___x_2342_; 
v___x_2334_ = l_Lean_Meta_Match_DiteTree_instInhabitedNode_default;
v___x_2335_ = lean_array_get_borrowed(v___x_2334_, v_nodes_2320_, v_fst_2329_);
lean_dec(v_fst_2329_);
v_children_2336_ = lean_ctor_get(v___x_2335_, 1);
v___x_2342_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_insert_spec__0___redArg(v_children_2336_, v_a_2321_);
if (lean_obj_tag(v___x_2342_) == 1)
{
lean_object* v_val_2343_; uint8_t v___y_2345_; uint8_t v___x_2351_; 
v_val_2343_ = lean_ctor_get(v___x_2342_, 0);
lean_inc(v_val_2343_);
lean_dec_ref_known(v___x_2342_, 1);
v___x_2351_ = lean_unbox(v_snd_2330_);
if (v___x_2351_ == 0)
{
lean_dec(v_snd_2330_);
v___y_2345_ = v___y_2322_;
goto v___jp_2344_;
}
else
{
uint8_t v___x_2352_; 
v___x_2352_ = lean_unbox(v_snd_2330_);
lean_dec(v_snd_2330_);
v___y_2345_ = v___x_2352_;
goto v___jp_2344_;
}
v___jp_2344_:
{
lean_object* v___x_2346_; lean_object* v___x_2348_; 
v___x_2346_ = lean_box(v___y_2345_);
if (v_isShared_2333_ == 0)
{
lean_ctor_set(v___x_2332_, 1, v___x_2346_);
lean_ctor_set(v___x_2332_, 0, v_val_2343_);
v___x_2348_ = v___x_2332_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v_val_2343_);
lean_ctor_set(v_reuseFailAlloc_2350_, 1, v___x_2346_);
v___x_2348_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
lean_object* v___x_2349_; 
v___x_2349_ = lean_array_push(v_b_2326_, v___x_2348_);
v_a_2338_ = v___x_2349_;
goto v___jp_2337_;
}
}
}
else
{
lean_dec(v___x_2342_);
lean_del_object(v___x_2332_);
lean_dec(v_snd_2330_);
v_a_2338_ = v_b_2326_;
goto v___jp_2337_;
}
v___jp_2337_:
{
size_t v___x_2339_; size_t v___x_2340_; 
v___x_2339_ = ((size_t)1ULL);
v___x_2340_ = lean_usize_add(v_i_2325_, v___x_2339_);
v_i_2325_ = v___x_2340_;
v_b_2326_ = v_a_2338_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0___flat___boxed(lean_object* v_varPos_2354_, lean_object* v_nodes_2355_, lean_object* v_a_2356_, lean_object* v___y_2357_, lean_object* v_as_2358_, lean_object* v_sz_2359_, lean_object* v_i_2360_, lean_object* v_b_2361_){
_start:
{
uint8_t v___y_1881__boxed_2362_; size_t v_sz_boxed_2363_; size_t v_i_boxed_2364_; lean_object* v_res_2365_; 
v___y_1881__boxed_2362_ = lean_unbox(v___y_2357_);
v_sz_boxed_2363_ = lean_unbox_usize(v_sz_2359_);
lean_dec(v_sz_2359_);
v_i_boxed_2364_ = lean_unbox_usize(v_i_2360_);
lean_dec(v_i_2360_);
v_res_2365_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0___flat(v_varPos_2354_, v_nodes_2355_, v_a_2356_, v___y_1881__boxed_2362_, v_as_2358_, v_sz_boxed_2363_, v_i_boxed_2364_, v_b_2361_);
lean_dec_ref(v_as_2358_);
lean_dec_ref(v_a_2356_);
lean_dec_ref(v_nodes_2355_);
lean_dec_ref(v_varPos_2354_);
return v_res_2365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2___flat(lean_object* v_index_2366_, lean_object* v_fst_2367_, lean_object* v_snd_2368_, lean_object* v_as_2369_, size_t v_sz_2370_, size_t v_i_2371_, lean_object* v_b_2372_){
_start:
{
uint8_t v___x_2373_; 
v___x_2373_ = lean_usize_dec_lt(v_i_2371_, v_sz_2370_);
if (v___x_2373_ == 0)
{
return v_b_2372_;
}
else
{
lean_object* v_a_2374_; lean_object* v_fst_2375_; lean_object* v_snd_2376_; uint8_t v___y_2378_; uint8_t v___x_2387_; 
v_a_2374_ = lean_array_uget_borrowed(v_as_2369_, v_i_2371_);
v_fst_2375_ = lean_ctor_get(v_a_2374_, 0);
v_snd_2376_ = lean_ctor_get(v_a_2374_, 1);
v___x_2387_ = l_Lean_instBEqFVarId_beq(v_fst_2375_, v_fst_2367_);
if (v___x_2387_ == 0)
{
v___y_2378_ = v___x_2387_;
goto v___jp_2377_;
}
else
{
uint8_t v___x_2388_; 
v___x_2388_ = lean_expr_eqv(v_snd_2376_, v_snd_2368_);
v___y_2378_ = v___x_2388_;
goto v___jp_2377_;
}
v___jp_2377_:
{
lean_object* v___f_2379_; lean_object* v___f_2380_; size_t v_sz_2381_; size_t v___x_2382_; lean_object* v___x_2383_; size_t v___x_2384_; size_t v___x_2385_; 
v___f_2379_ = lean_ctor_get(v_index_2366_, 0);
v___f_2380_ = lean_ctor_get(v_index_2366_, 1);
v_sz_2381_ = lean_array_size(v_b_2372_);
v___x_2382_ = ((size_t)0ULL);
lean_inc_ref(v_b_2372_);
v___x_2383_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0___flat(v___f_2379_, v___f_2380_, v_a_2374_, v___y_2378_, v_b_2372_, v_sz_2381_, v___x_2382_, v_b_2372_);
lean_dec_ref(v_b_2372_);
v___x_2384_ = ((size_t)1ULL);
v___x_2385_ = lean_usize_add(v_i_2371_, v___x_2384_);
v_i_2371_ = v___x_2385_;
v_b_2372_ = v___x_2383_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2___flat___boxed(lean_object* v_index_2389_, lean_object* v_fst_2390_, lean_object* v_snd_2391_, lean_object* v_as_2392_, lean_object* v_sz_2393_, lean_object* v_i_2394_, lean_object* v_b_2395_){
_start:
{
size_t v_sz_boxed_2396_; size_t v_i_boxed_2397_; lean_object* v_res_2398_; 
v_sz_boxed_2396_ = lean_unbox_usize(v_sz_2393_);
lean_dec(v_sz_2393_);
v_i_boxed_2397_ = lean_unbox_usize(v_i_2394_);
lean_dec(v_i_2394_);
v_res_2398_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2___flat(v_index_2389_, v_fst_2390_, v_snd_2391_, v_as_2392_, v_sz_boxed_2396_, v_i_boxed_2397_, v_b_2395_);
lean_dec_ref(v_as_2392_);
lean_dec_ref(v_snd_2391_);
lean_dec(v_fst_2390_);
lean_dec_ref(v_index_2389_);
return v_res_2398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve(lean_object* v_index_2407_, lean_object* v_kept_2408_, lean_object* v_test_2409_){
_start:
{
lean_object* v___f_2410_; lean_object* v___f_2411_; lean_object* v___f_2412_; lean_object* v___f_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v_tests_2416_; lean_object* v___x_2417_; size_t v_sz_2418_; lean_object* v_active_2419_; size_t v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; size_t v_sz_2423_; lean_object* v___x_2424_; 
v___f_2410_ = lean_ctor_get(v_test_2409_, 0);
v___f_2411_ = lean_ctor_get(v_test_2409_, 1);
v___f_2412_ = lean_ctor_get(v_index_2407_, 0);
v___f_2413_ = lean_ctor_get(v_index_2407_, 1);
v___x_2414_ = lean_unsigned_to_nat(0u);
v___x_2415_ = lean_array_get_size(v_kept_2408_);
v_tests_2416_ = l_Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1(v_index_2407_, v_kept_2408_, v___x_2414_, v___x_2415_);
v___x_2417_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_sort(v_index_2407_, v_tests_2416_);
v_sz_2418_ = lean_array_size(v___x_2417_);
v_active_2419_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___closed__1));
v___x_2420_ = ((size_t)0ULL);
v___x_2421_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2___flat(v_index_2407_, v___f_2410_, v___f_2411_, v___x_2417_, v_sz_2418_, v___x_2420_, v_active_2419_);
lean_dec_ref(v___x_2417_);
v___x_2422_ = ((lean_object*)(l_Lean_Meta_Match_DiteTree_instInhabitedNode_default___closed__0));
v_sz_2423_ = lean_array_size(v___x_2421_);
v___x_2424_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3___flat(v___f_2412_, v___f_2413_, v___x_2421_, v_sz_2423_, v___x_2420_, v___x_2422_);
lean_dec_ref(v___x_2421_);
return v___x_2424_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve___boxed(lean_object* v_index_2425_, lean_object* v_kept_2426_, lean_object* v_test_2427_){
_start:
{
lean_object* v_res_2428_; 
v_res_2428_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve(v_index_2425_, v_kept_2426_, v_test_2427_);
lean_dec_ref(v_test_2427_);
lean_dec_ref(v_kept_2426_);
lean_dec_ref(v_index_2425_);
return v_res_2428_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0(lean_object* v_index_2429_, lean_object* v_a_2430_, uint8_t v___y_2431_, lean_object* v_as_2432_, size_t v_sz_2433_, size_t v_i_2434_, lean_object* v_b_2435_){
_start:
{
lean_object* v___f_2436_; lean_object* v___f_2437_; lean_object* v___x_2438_; 
v___f_2436_ = lean_ctor_get(v_index_2429_, 0);
v___f_2437_ = lean_ctor_get(v_index_2429_, 1);
v___x_2438_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0___flat(v___f_2436_, v___f_2437_, v_a_2430_, v___y_2431_, v_as_2432_, v_sz_2433_, v_i_2434_, v_b_2435_);
return v___x_2438_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0___boxed(lean_object* v_index_2439_, lean_object* v_a_2440_, lean_object* v___y_2441_, lean_object* v_as_2442_, lean_object* v_sz_2443_, lean_object* v_i_2444_, lean_object* v_b_2445_){
_start:
{
uint8_t v___y_2000__boxed_2446_; size_t v_sz_boxed_2447_; size_t v_i_boxed_2448_; lean_object* v_res_2449_; 
v___y_2000__boxed_2446_ = lean_unbox(v___y_2441_);
v_sz_boxed_2447_ = lean_unbox_usize(v_sz_2443_);
lean_dec(v_sz_2443_);
v_i_boxed_2448_ = lean_unbox_usize(v_i_2444_);
lean_dec(v_i_2444_);
v_res_2449_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__0(v_index_2439_, v_a_2440_, v___y_2000__boxed_2446_, v_as_2442_, v_sz_boxed_2447_, v_i_boxed_2448_, v_b_2445_);
lean_dec_ref(v_as_2442_);
lean_dec_ref(v_a_2440_);
lean_dec_ref(v_index_2439_);
return v_res_2449_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2(lean_object* v_index_2450_, lean_object* v_test_2451_, lean_object* v_as_2452_, size_t v_sz_2453_, size_t v_i_2454_, lean_object* v_b_2455_){
_start:
{
lean_object* v___f_2456_; lean_object* v___f_2457_; lean_object* v___x_2458_; 
v___f_2456_ = lean_ctor_get(v_test_2451_, 0);
v___f_2457_ = lean_ctor_get(v_test_2451_, 1);
v___x_2458_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2___flat(v_index_2450_, v___f_2456_, v___f_2457_, v_as_2452_, v_sz_2453_, v_i_2454_, v_b_2455_);
return v___x_2458_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2___boxed(lean_object* v_index_2459_, lean_object* v_test_2460_, lean_object* v_as_2461_, lean_object* v_sz_2462_, lean_object* v_i_2463_, lean_object* v_b_2464_){
_start:
{
size_t v_sz_boxed_2465_; size_t v_i_boxed_2466_; lean_object* v_res_2467_; 
v_sz_boxed_2465_ = lean_unbox_usize(v_sz_2462_);
lean_dec(v_sz_2462_);
v_i_boxed_2466_ = lean_unbox_usize(v_i_2463_);
lean_dec(v_i_2463_);
v_res_2467_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__2(v_index_2459_, v_test_2460_, v_as_2461_, v_sz_boxed_2465_, v_i_boxed_2466_, v_b_2464_);
lean_dec_ref(v_as_2461_);
lean_dec_ref(v_test_2460_);
lean_dec_ref(v_index_2459_);
return v_res_2467_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3(lean_object* v_index_2468_, lean_object* v_as_2469_, size_t v_sz_2470_, size_t v_i_2471_, lean_object* v_b_2472_){
_start:
{
lean_object* v___f_2473_; lean_object* v___f_2474_; lean_object* v___x_2475_; 
v___f_2473_ = lean_ctor_get(v_index_2468_, 0);
v___f_2474_ = lean_ctor_get(v_index_2468_, 1);
v___x_2475_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3___flat(v___f_2473_, v___f_2474_, v_as_2469_, v_sz_2470_, v_i_2471_, v_b_2472_);
return v___x_2475_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3___boxed(lean_object* v_index_2476_, lean_object* v_as_2477_, lean_object* v_sz_2478_, lean_object* v_i_2479_, lean_object* v_b_2480_){
_start:
{
size_t v_sz_boxed_2481_; size_t v_i_boxed_2482_; lean_object* v_res_2483_; 
v_sz_boxed_2481_ = lean_unbox_usize(v_sz_2478_);
lean_dec(v_sz_2478_);
v_i_boxed_2482_ = lean_unbox_usize(v_i_2479_);
lean_dec(v_i_2479_);
v_res_2483_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__3(v_index_2476_, v_as_2477_, v_sz_boxed_2481_, v_i_boxed_2482_, v_b_2480_);
lean_dec_ref(v_as_2477_);
lean_dec_ref(v_index_2476_);
return v_res_2483_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1(lean_object* v_index_2484_, lean_object* v_as_2485_, size_t v_i_2486_, size_t v_stop_2487_, lean_object* v_b_2488_){
_start:
{
lean_object* v___f_2489_; lean_object* v___f_2490_; lean_object* v___x_2491_; 
v___f_2489_ = lean_ctor_get(v_index_2484_, 0);
v___f_2490_ = lean_ctor_get(v_index_2484_, 1);
v___x_2491_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___flat(v___f_2489_, v___f_2490_, v_as_2485_, v_i_2486_, v_stop_2487_, v_b_2488_);
return v___x_2491_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1___boxed(lean_object* v_index_2492_, lean_object* v_as_2493_, lean_object* v_i_2494_, lean_object* v_stop_2495_, lean_object* v_b_2496_){
_start:
{
size_t v_i_boxed_2497_; size_t v_stop_boxed_2498_; lean_object* v_res_2499_; 
v_i_boxed_2497_ = lean_unbox_usize(v_i_2494_);
lean_dec(v_i_2494_);
v_stop_boxed_2498_ = lean_unbox_usize(v_stop_2495_);
lean_dec(v_stop_2495_);
v_res_2499_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve_spec__1_spec__1(v_index_2492_, v_as_2493_, v_i_boxed_2497_, v_stop_boxed_2498_, v_b_2496_);
lean_dec_ref(v_as_2493_);
lean_dec_ref(v_index_2492_);
return v_res_2499_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___redArg(lean_object* v_mvarId_2500_, lean_object* v_x_2501_, lean_object* v___y_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_, lean_object* v___y_2505_){
_start:
{
lean_object* v___x_2507_; 
v___x_2507_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_2500_, v_x_2501_, v___y_2502_, v___y_2503_, v___y_2504_, v___y_2505_);
if (lean_obj_tag(v___x_2507_) == 0)
{
lean_object* v_a_2508_; lean_object* v___x_2510_; uint8_t v_isShared_2511_; uint8_t v_isSharedCheck_2515_; 
v_a_2508_ = lean_ctor_get(v___x_2507_, 0);
v_isSharedCheck_2515_ = !lean_is_exclusive(v___x_2507_);
if (v_isSharedCheck_2515_ == 0)
{
v___x_2510_ = v___x_2507_;
v_isShared_2511_ = v_isSharedCheck_2515_;
goto v_resetjp_2509_;
}
else
{
lean_inc(v_a_2508_);
lean_dec(v___x_2507_);
v___x_2510_ = lean_box(0);
v_isShared_2511_ = v_isSharedCheck_2515_;
goto v_resetjp_2509_;
}
v_resetjp_2509_:
{
lean_object* v___x_2513_; 
if (v_isShared_2511_ == 0)
{
v___x_2513_ = v___x_2510_;
goto v_reusejp_2512_;
}
else
{
lean_object* v_reuseFailAlloc_2514_; 
v_reuseFailAlloc_2514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2514_, 0, v_a_2508_);
v___x_2513_ = v_reuseFailAlloc_2514_;
goto v_reusejp_2512_;
}
v_reusejp_2512_:
{
return v___x_2513_;
}
}
}
else
{
lean_object* v_a_2516_; lean_object* v___x_2518_; uint8_t v_isShared_2519_; uint8_t v_isSharedCheck_2523_; 
v_a_2516_ = lean_ctor_get(v___x_2507_, 0);
v_isSharedCheck_2523_ = !lean_is_exclusive(v___x_2507_);
if (v_isSharedCheck_2523_ == 0)
{
v___x_2518_ = v___x_2507_;
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
else
{
lean_inc(v_a_2516_);
lean_dec(v___x_2507_);
v___x_2518_ = lean_box(0);
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
v_resetjp_2517_:
{
lean_object* v___x_2521_; 
if (v_isShared_2519_ == 0)
{
v___x_2521_ = v___x_2518_;
goto v_reusejp_2520_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v_a_2516_);
v___x_2521_ = v_reuseFailAlloc_2522_;
goto v_reusejp_2520_;
}
v_reusejp_2520_:
{
return v___x_2521_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___redArg___boxed(lean_object* v_mvarId_2524_, lean_object* v_x_2525_, lean_object* v___y_2526_, lean_object* v___y_2527_, lean_object* v___y_2528_, lean_object* v___y_2529_, lean_object* v___y_2530_){
_start:
{
lean_object* v_res_2531_; 
v_res_2531_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___redArg(v_mvarId_2524_, v_x_2525_, v___y_2526_, v___y_2527_, v___y_2528_, v___y_2529_);
lean_dec(v___y_2529_);
lean_dec_ref(v___y_2528_);
lean_dec(v___y_2527_);
lean_dec_ref(v___y_2526_);
return v_res_2531_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2(lean_object* v_00_u03b1_2532_, lean_object* v_mvarId_2533_, lean_object* v_x_2534_, lean_object* v___y_2535_, lean_object* v___y_2536_, lean_object* v___y_2537_, lean_object* v___y_2538_){
_start:
{
lean_object* v___x_2540_; 
v___x_2540_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___redArg(v_mvarId_2533_, v_x_2534_, v___y_2535_, v___y_2536_, v___y_2537_, v___y_2538_);
return v___x_2540_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___boxed(lean_object* v_00_u03b1_2541_, lean_object* v_mvarId_2542_, lean_object* v_x_2543_, lean_object* v___y_2544_, lean_object* v___y_2545_, lean_object* v___y_2546_, lean_object* v___y_2547_, lean_object* v___y_2548_){
_start:
{
lean_object* v_res_2549_; 
v_res_2549_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2(v_00_u03b1_2541_, v_mvarId_2542_, v_x_2543_, v___y_2544_, v___y_2545_, v___y_2546_, v___y_2547_);
lean_dec(v___y_2547_);
lean_dec_ref(v___y_2546_);
lean_dec(v___y_2545_);
lean_dec_ref(v___y_2544_);
return v_res_2549_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg___usize(lean_object* v_x_2550_, size_t v_x_2551_, lean_object* v_x_2552_, lean_object* v_x_2553_){
_start:
{
lean_object* v_ks_2554_; lean_object* v_vs_2555_; lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2579_; 
v_ks_2554_ = lean_ctor_get(v_x_2550_, 0);
v_vs_2555_ = lean_ctor_get(v_x_2550_, 1);
v_isSharedCheck_2579_ = !lean_is_exclusive(v_x_2550_);
if (v_isSharedCheck_2579_ == 0)
{
v___x_2557_ = v_x_2550_;
v_isShared_2558_ = v_isSharedCheck_2579_;
goto v_resetjp_2556_;
}
else
{
lean_inc(v_vs_2555_);
lean_inc(v_ks_2554_);
lean_dec(v_x_2550_);
v___x_2557_ = lean_box(0);
v_isShared_2558_ = v_isSharedCheck_2579_;
goto v_resetjp_2556_;
}
v_resetjp_2556_:
{
size_t v___x_2559_; uint8_t v___x_2560_; 
v___x_2559_ = lean_array_size(v_ks_2554_);
v___x_2560_ = lean_usize_dec_lt(v_x_2551_, v___x_2559_);
if (v___x_2560_ == 0)
{
lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2564_; 
v___x_2561_ = lean_array_push(v_ks_2554_, v_x_2552_);
v___x_2562_ = lean_array_push(v_vs_2555_, v_x_2553_);
if (v_isShared_2558_ == 0)
{
lean_ctor_set(v___x_2557_, 1, v___x_2562_);
lean_ctor_set(v___x_2557_, 0, v___x_2561_);
v___x_2564_ = v___x_2557_;
goto v_reusejp_2563_;
}
else
{
lean_object* v_reuseFailAlloc_2565_; 
v_reuseFailAlloc_2565_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2565_, 0, v___x_2561_);
lean_ctor_set(v_reuseFailAlloc_2565_, 1, v___x_2562_);
v___x_2564_ = v_reuseFailAlloc_2565_;
goto v_reusejp_2563_;
}
v_reusejp_2563_:
{
return v___x_2564_;
}
}
else
{
lean_object* v_k_x27_2566_; uint8_t v___x_2567_; 
v_k_x27_2566_ = lean_array_uget_borrowed(v_ks_2554_, v_x_2551_);
v___x_2567_ = l_Lean_instBEqMVarId_beq(v_x_2552_, v_k_x27_2566_);
if (v___x_2567_ == 0)
{
lean_object* v___x_2569_; 
if (v_isShared_2558_ == 0)
{
v___x_2569_ = v___x_2557_;
goto v_reusejp_2568_;
}
else
{
lean_object* v_reuseFailAlloc_2573_; 
v_reuseFailAlloc_2573_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2573_, 0, v_ks_2554_);
lean_ctor_set(v_reuseFailAlloc_2573_, 1, v_vs_2555_);
v___x_2569_ = v_reuseFailAlloc_2573_;
goto v_reusejp_2568_;
}
v_reusejp_2568_:
{
size_t v___x_2570_; size_t v___x_2571_; 
v___x_2570_ = ((size_t)1ULL);
v___x_2571_ = lean_usize_add(v_x_2551_, v___x_2570_);
v_x_2550_ = v___x_2569_;
v_x_2551_ = v___x_2571_;
goto _start;
}
}
else
{
lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2577_; 
v___x_2574_ = lean_array_uset(v_ks_2554_, v_x_2551_, v_x_2552_);
v___x_2575_ = lean_array_uset(v_vs_2555_, v_x_2551_, v_x_2553_);
if (v_isShared_2558_ == 0)
{
lean_ctor_set(v___x_2557_, 1, v___x_2575_);
lean_ctor_set(v___x_2557_, 0, v___x_2574_);
v___x_2577_ = v___x_2557_;
goto v_reusejp_2576_;
}
else
{
lean_object* v_reuseFailAlloc_2578_; 
v_reuseFailAlloc_2578_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2578_, 0, v___x_2574_);
lean_ctor_set(v_reuseFailAlloc_2578_, 1, v___x_2575_);
v___x_2577_ = v_reuseFailAlloc_2578_;
goto v_reusejp_2576_;
}
v_reusejp_2576_:
{
return v___x_2577_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg(lean_object* v_x_2580_, lean_object* v_x_2581_, lean_object* v_x_2582_, lean_object* v_x_2583_){
_start:
{
uint8_t v___x_2584_; 
v___x_2584_ = lean_is_scalar(v_x_2581_);
if (v___x_2584_ == 0)
{
lean_object* v_ks_2585_; lean_object* v_vs_2586_; lean_object* v___x_2588_; uint8_t v_isShared_2589_; uint8_t v_isSharedCheck_2610_; 
v_ks_2585_ = lean_ctor_get(v_x_2580_, 0);
v_vs_2586_ = lean_ctor_get(v_x_2580_, 1);
v_isSharedCheck_2610_ = !lean_is_exclusive(v_x_2580_);
if (v_isSharedCheck_2610_ == 0)
{
v___x_2588_ = v_x_2580_;
v_isShared_2589_ = v_isSharedCheck_2610_;
goto v_resetjp_2587_;
}
else
{
lean_inc(v_vs_2586_);
lean_inc(v_ks_2585_);
lean_dec(v_x_2580_);
v___x_2588_ = lean_box(0);
v_isShared_2589_ = v_isSharedCheck_2610_;
goto v_resetjp_2587_;
}
v_resetjp_2587_:
{
lean_object* v___x_2590_; uint8_t v___x_2591_; 
v___x_2590_ = lean_array_get_size(v_ks_2585_);
v___x_2591_ = lean_nat_dec_lt(v_x_2581_, v___x_2590_);
if (v___x_2591_ == 0)
{
lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2595_; 
lean_dec(v_x_2581_);
v___x_2592_ = lean_array_push(v_ks_2585_, v_x_2582_);
v___x_2593_ = lean_array_push(v_vs_2586_, v_x_2583_);
if (v_isShared_2589_ == 0)
{
lean_ctor_set(v___x_2588_, 1, v___x_2593_);
lean_ctor_set(v___x_2588_, 0, v___x_2592_);
v___x_2595_ = v___x_2588_;
goto v_reusejp_2594_;
}
else
{
lean_object* v_reuseFailAlloc_2596_; 
v_reuseFailAlloc_2596_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2596_, 0, v___x_2592_);
lean_ctor_set(v_reuseFailAlloc_2596_, 1, v___x_2593_);
v___x_2595_ = v_reuseFailAlloc_2596_;
goto v_reusejp_2594_;
}
v_reusejp_2594_:
{
return v___x_2595_;
}
}
else
{
lean_object* v_k_x27_2597_; uint8_t v___x_2598_; 
v_k_x27_2597_ = lean_array_fget_borrowed(v_ks_2585_, v_x_2581_);
v___x_2598_ = l_Lean_instBEqMVarId_beq(v_x_2582_, v_k_x27_2597_);
if (v___x_2598_ == 0)
{
lean_object* v___x_2600_; 
if (v_isShared_2589_ == 0)
{
v___x_2600_ = v___x_2588_;
goto v_reusejp_2599_;
}
else
{
lean_object* v_reuseFailAlloc_2604_; 
v_reuseFailAlloc_2604_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2604_, 0, v_ks_2585_);
lean_ctor_set(v_reuseFailAlloc_2604_, 1, v_vs_2586_);
v___x_2600_ = v_reuseFailAlloc_2604_;
goto v_reusejp_2599_;
}
v_reusejp_2599_:
{
lean_object* v___x_2601_; lean_object* v___x_2602_; 
v___x_2601_ = lean_unsigned_to_nat(1u);
v___x_2602_ = lean_nat_add(v_x_2581_, v___x_2601_);
lean_dec(v_x_2581_);
v_x_2580_ = v___x_2600_;
v_x_2581_ = v___x_2602_;
goto _start;
}
}
else
{
lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2608_; 
v___x_2605_ = lean_array_fset(v_ks_2585_, v_x_2581_, v_x_2582_);
v___x_2606_ = lean_array_fset(v_vs_2586_, v_x_2581_, v_x_2583_);
lean_dec(v_x_2581_);
if (v_isShared_2589_ == 0)
{
lean_ctor_set(v___x_2588_, 1, v___x_2606_);
lean_ctor_set(v___x_2588_, 0, v___x_2605_);
v___x_2608_ = v___x_2588_;
goto v_reusejp_2607_;
}
else
{
lean_object* v_reuseFailAlloc_2609_; 
v_reuseFailAlloc_2609_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2609_, 0, v___x_2605_);
lean_ctor_set(v_reuseFailAlloc_2609_, 1, v___x_2606_);
v___x_2608_ = v_reuseFailAlloc_2609_;
goto v_reusejp_2607_;
}
v_reusejp_2607_:
{
return v___x_2608_;
}
}
}
}
}
else
{
size_t v___x_2611_; lean_object* v___x_2612_; 
v___x_2611_ = lean_usize_of_nat(v_x_2581_);
lean_dec(v_x_2581_);
v___x_2612_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg___usize(v_x_2580_, v___x_2611_, v_x_2582_, v_x_2583_);
return v___x_2612_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg___usize___boxed(lean_object* v_x_2613_, lean_object* v_x_2614_, lean_object* v_x_2615_, lean_object* v_x_2616_){
_start:
{
size_t v_x_2745__boxed_2617_; lean_object* v_res_2618_; 
v_x_2745__boxed_2617_ = lean_unbox_usize(v_x_2614_);
lean_dec(v_x_2614_);
v_res_2618_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg___usize(v_x_2613_, v_x_2745__boxed_2617_, v_x_2615_, v_x_2616_);
return v_res_2618_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4___redArg(lean_object* v_n_2619_, lean_object* v_k_2620_, lean_object* v_v_2621_){
_start:
{
lean_object* v___x_2622_; lean_object* v___x_2623_; 
v___x_2622_ = lean_unsigned_to_nat(0u);
v___x_2623_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg(v_n_2619_, v___x_2622_, v_k_2620_, v_v_2621_);
return v___x_2623_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_2624_; 
v___x_2624_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_2624_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg(size_t v_depth_2625_, lean_object* v_keys_2626_, lean_object* v_vals_2627_, lean_object* v_i_2628_, lean_object* v_entries_2629_){
_start:
{
uint8_t v___x_2630_; 
v___x_2630_ = lean_is_scalar(v_i_2628_);
if (v___x_2630_ == 0)
{
lean_object* v___x_2631_; uint8_t v___x_2632_; 
v___x_2631_ = lean_array_get_size(v_keys_2626_);
v___x_2632_ = lean_nat_dec_lt(v_i_2628_, v___x_2631_);
if (v___x_2632_ == 0)
{
lean_dec(v_i_2628_);
return v_entries_2629_;
}
else
{
lean_object* v_k_2633_; lean_object* v_v_2634_; uint64_t v___x_2635_; size_t v_h_2636_; size_t v___x_2637_; lean_object* v___x_2638_; size_t v___x_2639_; size_t v___x_2640_; size_t v___x_2641_; size_t v_h_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; 
v_k_2633_ = lean_array_fget_borrowed(v_keys_2626_, v_i_2628_);
v_v_2634_ = lean_array_fget_borrowed(v_vals_2627_, v_i_2628_);
v___x_2635_ = l_Lean_instHashableMVarId_hash(v_k_2633_);
v_h_2636_ = lean_uint64_to_usize(v___x_2635_);
v___x_2637_ = ((size_t)5ULL);
v___x_2638_ = lean_unsigned_to_nat(1u);
v___x_2639_ = ((size_t)1ULL);
v___x_2640_ = lean_usize_sub(v_depth_2625_, v___x_2639_);
v___x_2641_ = lean_usize_mul(v___x_2637_, v___x_2640_);
v_h_2642_ = lean_usize_shift_right(v_h_2636_, v___x_2641_);
v___x_2643_ = lean_nat_add(v_i_2628_, v___x_2638_);
lean_dec(v_i_2628_);
lean_inc(v_v_2634_);
lean_inc(v_k_2633_);
v___x_2644_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg(v_entries_2629_, v_h_2642_, v_depth_2625_, v_k_2633_, v_v_2634_);
v_i_2628_ = v___x_2643_;
v_entries_2629_ = v___x_2644_;
goto _start;
}
}
else
{
size_t v___x_2646_; lean_object* v___x_2647_; 
v___x_2646_ = lean_usize_of_nat(v_i_2628_);
lean_dec(v_i_2628_);
v___x_2647_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg___usize(v_depth_2625_, v_keys_2626_, v_vals_2627_, v___x_2646_, v_entries_2629_);
return v___x_2647_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg(lean_object* v_x_2648_, size_t v_x_2649_, size_t v_x_2650_, lean_object* v_x_2651_, lean_object* v_x_2652_){
_start:
{
if (lean_obj_tag(v_x_2648_) == 0)
{
lean_object* v_es_2653_; size_t v___x_2654_; size_t v___x_2655_; lean_object* v_j_2656_; lean_object* v___x_2657_; uint8_t v___x_2658_; 
v_es_2653_ = lean_ctor_get(v_x_2648_, 0);
v___x_2654_ = ((size_t)31ULL);
v___x_2655_ = lean_usize_land(v_x_2649_, v___x_2654_);
v_j_2656_ = lean_usize_to_nat(v___x_2655_);
v___x_2657_ = lean_array_get_size(v_es_2653_);
v___x_2658_ = lean_nat_dec_lt(v_j_2656_, v___x_2657_);
lean_dec(v_j_2656_);
if (v___x_2658_ == 0)
{
lean_dec(v_x_2652_);
lean_dec(v_x_2651_);
return v_x_2648_;
}
else
{
lean_object* v___x_2660_; uint8_t v_isShared_2661_; uint8_t v_isSharedCheck_2697_; 
lean_inc_ref(v_es_2653_);
v_isSharedCheck_2697_ = !lean_is_exclusive(v_x_2648_);
if (v_isSharedCheck_2697_ == 0)
{
lean_object* v_unused_2698_; 
v_unused_2698_ = lean_ctor_get(v_x_2648_, 0);
lean_dec(v_unused_2698_);
v___x_2660_ = v_x_2648_;
v_isShared_2661_ = v_isSharedCheck_2697_;
goto v_resetjp_2659_;
}
else
{
lean_dec(v_x_2648_);
v___x_2660_ = lean_box(0);
v_isShared_2661_ = v_isSharedCheck_2697_;
goto v_resetjp_2659_;
}
v_resetjp_2659_:
{
lean_object* v_v_2662_; lean_object* v___x_2663_; lean_object* v_xs_x27_2664_; lean_object* v___y_2666_; 
v_v_2662_ = lean_array_uget(v_es_2653_, v___x_2655_);
v___x_2663_ = lean_box(0);
v_xs_x27_2664_ = lean_array_uset(v_es_2653_, v___x_2655_, v___x_2663_);
switch(lean_obj_tag(v_v_2662_))
{
case 0:
{
lean_object* v_key_2671_; lean_object* v_val_2672_; lean_object* v___x_2674_; uint8_t v_isShared_2675_; uint8_t v_isSharedCheck_2682_; 
v_key_2671_ = lean_ctor_get(v_v_2662_, 0);
v_val_2672_ = lean_ctor_get(v_v_2662_, 1);
v_isSharedCheck_2682_ = !lean_is_exclusive(v_v_2662_);
if (v_isSharedCheck_2682_ == 0)
{
v___x_2674_ = v_v_2662_;
v_isShared_2675_ = v_isSharedCheck_2682_;
goto v_resetjp_2673_;
}
else
{
lean_inc(v_val_2672_);
lean_inc(v_key_2671_);
lean_dec(v_v_2662_);
v___x_2674_ = lean_box(0);
v_isShared_2675_ = v_isSharedCheck_2682_;
goto v_resetjp_2673_;
}
v_resetjp_2673_:
{
uint8_t v___x_2676_; 
v___x_2676_ = l_Lean_instBEqMVarId_beq(v_x_2651_, v_key_2671_);
if (v___x_2676_ == 0)
{
lean_object* v___x_2677_; lean_object* v___x_2678_; 
lean_del_object(v___x_2674_);
v___x_2677_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_2671_, v_val_2672_, v_x_2651_, v_x_2652_);
v___x_2678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2678_, 0, v___x_2677_);
v___y_2666_ = v___x_2678_;
goto v___jp_2665_;
}
else
{
lean_object* v___x_2680_; 
lean_dec(v_val_2672_);
lean_dec(v_key_2671_);
if (v_isShared_2675_ == 0)
{
lean_ctor_set(v___x_2674_, 1, v_x_2652_);
lean_ctor_set(v___x_2674_, 0, v_x_2651_);
v___x_2680_ = v___x_2674_;
goto v_reusejp_2679_;
}
else
{
lean_object* v_reuseFailAlloc_2681_; 
v_reuseFailAlloc_2681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2681_, 0, v_x_2651_);
lean_ctor_set(v_reuseFailAlloc_2681_, 1, v_x_2652_);
v___x_2680_ = v_reuseFailAlloc_2681_;
goto v_reusejp_2679_;
}
v_reusejp_2679_:
{
v___y_2666_ = v___x_2680_;
goto v___jp_2665_;
}
}
}
}
case 1:
{
lean_object* v_node_2683_; lean_object* v___x_2685_; uint8_t v_isShared_2686_; uint8_t v_isSharedCheck_2695_; 
v_node_2683_ = lean_ctor_get(v_v_2662_, 0);
v_isSharedCheck_2695_ = !lean_is_exclusive(v_v_2662_);
if (v_isSharedCheck_2695_ == 0)
{
v___x_2685_ = v_v_2662_;
v_isShared_2686_ = v_isSharedCheck_2695_;
goto v_resetjp_2684_;
}
else
{
lean_inc(v_node_2683_);
lean_dec(v_v_2662_);
v___x_2685_ = lean_box(0);
v_isShared_2686_ = v_isSharedCheck_2695_;
goto v_resetjp_2684_;
}
v_resetjp_2684_:
{
size_t v___x_2687_; size_t v___x_2688_; size_t v___x_2689_; size_t v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2693_; 
v___x_2687_ = ((size_t)5ULL);
v___x_2688_ = lean_usize_shift_right(v_x_2649_, v___x_2687_);
v___x_2689_ = ((size_t)1ULL);
v___x_2690_ = lean_usize_add(v_x_2650_, v___x_2689_);
v___x_2691_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg(v_node_2683_, v___x_2688_, v___x_2690_, v_x_2651_, v_x_2652_);
if (v_isShared_2686_ == 0)
{
lean_ctor_set(v___x_2685_, 0, v___x_2691_);
v___x_2693_ = v___x_2685_;
goto v_reusejp_2692_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v___x_2691_);
v___x_2693_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2692_;
}
v_reusejp_2692_:
{
v___y_2666_ = v___x_2693_;
goto v___jp_2665_;
}
}
}
default: 
{
lean_object* v___x_2696_; 
v___x_2696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2696_, 0, v_x_2651_);
lean_ctor_set(v___x_2696_, 1, v_x_2652_);
v___y_2666_ = v___x_2696_;
goto v___jp_2665_;
}
}
v___jp_2665_:
{
lean_object* v___x_2667_; lean_object* v___x_2669_; 
v___x_2667_ = lean_array_uset(v_xs_x27_2664_, v___x_2655_, v___y_2666_);
if (v_isShared_2661_ == 0)
{
lean_ctor_set(v___x_2660_, 0, v___x_2667_);
v___x_2669_ = v___x_2660_;
goto v_reusejp_2668_;
}
else
{
lean_object* v_reuseFailAlloc_2670_; 
v_reuseFailAlloc_2670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2670_, 0, v___x_2667_);
v___x_2669_ = v_reuseFailAlloc_2670_;
goto v_reusejp_2668_;
}
v_reusejp_2668_:
{
return v___x_2669_;
}
}
}
}
}
else
{
lean_object* v_ks_2699_; lean_object* v_vs_2700_; lean_object* v___x_2702_; uint8_t v_isShared_2703_; uint8_t v_isSharedCheck_2718_; 
v_ks_2699_ = lean_ctor_get(v_x_2648_, 0);
v_vs_2700_ = lean_ctor_get(v_x_2648_, 1);
v_isSharedCheck_2718_ = !lean_is_exclusive(v_x_2648_);
if (v_isSharedCheck_2718_ == 0)
{
v___x_2702_ = v_x_2648_;
v_isShared_2703_ = v_isSharedCheck_2718_;
goto v_resetjp_2701_;
}
else
{
lean_inc(v_vs_2700_);
lean_inc(v_ks_2699_);
lean_dec(v_x_2648_);
v___x_2702_ = lean_box(0);
v_isShared_2703_ = v_isSharedCheck_2718_;
goto v_resetjp_2701_;
}
v_resetjp_2701_:
{
lean_object* v___x_2705_; 
if (v_isShared_2703_ == 0)
{
v___x_2705_ = v___x_2702_;
goto v_reusejp_2704_;
}
else
{
lean_object* v_reuseFailAlloc_2717_; 
v_reuseFailAlloc_2717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2717_, 0, v_ks_2699_);
lean_ctor_set(v_reuseFailAlloc_2717_, 1, v_vs_2700_);
v___x_2705_ = v_reuseFailAlloc_2717_;
goto v_reusejp_2704_;
}
v_reusejp_2704_:
{
lean_object* v_newNode_2706_; size_t v___x_2707_; uint8_t v___x_2708_; 
v_newNode_2706_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4___redArg(v___x_2705_, v_x_2651_, v_x_2652_);
v___x_2707_ = ((size_t)7ULL);
v___x_2708_ = lean_usize_dec_le(v___x_2707_, v_x_2650_);
if (v___x_2708_ == 0)
{
lean_object* v___x_2709_; lean_object* v___x_2710_; uint8_t v___x_2711_; 
v___x_2709_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_2706_);
v___x_2710_ = lean_unsigned_to_nat(4u);
v___x_2711_ = lean_nat_dec_lt(v___x_2709_, v___x_2710_);
lean_dec(v___x_2709_);
if (v___x_2711_ == 0)
{
lean_object* v_ks_2712_; lean_object* v_vs_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; 
v_ks_2712_ = lean_ctor_get(v_newNode_2706_, 0);
lean_inc_ref(v_ks_2712_);
v_vs_2713_ = lean_ctor_get(v_newNode_2706_, 1);
lean_inc_ref(v_vs_2713_);
lean_dec_ref(v_newNode_2706_);
v___x_2714_ = lean_unsigned_to_nat(0u);
v___x_2715_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg___closed__0);
v___x_2716_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg(v_x_2650_, v_ks_2712_, v_vs_2713_, v___x_2714_, v___x_2715_);
lean_dec_ref(v_vs_2713_);
lean_dec_ref(v_ks_2712_);
return v___x_2716_;
}
else
{
return v_newNode_2706_;
}
}
else
{
return v_newNode_2706_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg___usize(size_t v_depth_2719_, lean_object* v_keys_2720_, lean_object* v_vals_2721_, size_t v_i_2722_, lean_object* v_entries_2723_){
_start:
{
size_t v___x_2724_; uint8_t v___x_2725_; 
v___x_2724_ = lean_array_size(v_keys_2720_);
v___x_2725_ = lean_usize_dec_lt(v_i_2722_, v___x_2724_);
if (v___x_2725_ == 0)
{
return v_entries_2723_;
}
else
{
lean_object* v_k_2726_; lean_object* v_v_2727_; uint64_t v___x_2728_; size_t v_h_2729_; size_t v___x_2730_; size_t v___x_2731_; size_t v___x_2732_; size_t v___x_2733_; size_t v_h_2734_; lean_object* v___x_2735_; size_t v___x_2736_; 
v_k_2726_ = lean_array_uget_borrowed(v_keys_2720_, v_i_2722_);
v_v_2727_ = lean_array_uget_borrowed(v_vals_2721_, v_i_2722_);
v___x_2728_ = l_Lean_instHashableMVarId_hash(v_k_2726_);
v_h_2729_ = lean_uint64_to_usize(v___x_2728_);
v___x_2730_ = ((size_t)5ULL);
v___x_2731_ = ((size_t)1ULL);
v___x_2732_ = lean_usize_sub(v_depth_2719_, v___x_2731_);
v___x_2733_ = lean_usize_mul(v___x_2730_, v___x_2732_);
v_h_2734_ = lean_usize_shift_right(v_h_2729_, v___x_2733_);
lean_inc(v_v_2727_);
lean_inc(v_k_2726_);
v___x_2735_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg(v_entries_2723_, v_h_2734_, v_depth_2719_, v_k_2726_, v_v_2727_);
v___x_2736_ = lean_usize_add(v_i_2722_, v___x_2731_);
v_i_2722_ = v___x_2736_;
v_entries_2723_ = v___x_2735_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg___usize___boxed(lean_object* v_depth_2738_, lean_object* v_keys_2739_, lean_object* v_vals_2740_, lean_object* v_i_2741_, lean_object* v_entries_2742_){
_start:
{
size_t v_depth_boxed_2743_; size_t v_i_boxed_2744_; lean_object* v_res_2745_; 
v_depth_boxed_2743_ = lean_unbox_usize(v_depth_2738_);
lean_dec(v_depth_2738_);
v_i_boxed_2744_ = lean_unbox_usize(v_i_2741_);
lean_dec(v_i_2741_);
v_res_2745_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg___usize(v_depth_boxed_2743_, v_keys_2739_, v_vals_2740_, v_i_boxed_2744_, v_entries_2742_);
lean_dec_ref(v_vals_2740_);
lean_dec_ref(v_keys_2739_);
return v_res_2745_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg___boxed(lean_object* v_depth_2746_, lean_object* v_keys_2747_, lean_object* v_vals_2748_, lean_object* v_i_2749_, lean_object* v_entries_2750_){
_start:
{
size_t v_depth_boxed_2751_; lean_object* v_res_2752_; 
v_depth_boxed_2751_ = lean_unbox_usize(v_depth_2746_);
lean_dec(v_depth_2746_);
v_res_2752_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg(v_depth_boxed_2751_, v_keys_2747_, v_vals_2748_, v_i_2749_, v_entries_2750_);
lean_dec_ref(v_vals_2748_);
lean_dec_ref(v_keys_2747_);
return v_res_2752_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg___boxed(lean_object* v_x_2753_, lean_object* v_x_2754_, lean_object* v_x_2755_, lean_object* v_x_2756_, lean_object* v_x_2757_){
_start:
{
size_t v_x_2932__boxed_2758_; size_t v_x_2933__boxed_2759_; lean_object* v_res_2760_; 
v_x_2932__boxed_2758_ = lean_unbox_usize(v_x_2754_);
lean_dec(v_x_2754_);
v_x_2933__boxed_2759_ = lean_unbox_usize(v_x_2755_);
lean_dec(v_x_2755_);
v_res_2760_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg(v_x_2753_, v_x_2932__boxed_2758_, v_x_2933__boxed_2759_, v_x_2756_, v_x_2757_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1___redArg(lean_object* v_x_2761_, lean_object* v_x_2762_, lean_object* v_x_2763_){
_start:
{
uint64_t v___x_2764_; size_t v___x_2765_; size_t v___x_2766_; lean_object* v___x_2767_; 
v___x_2764_ = l_Lean_instHashableMVarId_hash(v_x_2762_);
v___x_2765_ = lean_uint64_to_usize(v___x_2764_);
v___x_2766_ = ((size_t)1ULL);
v___x_2767_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg(v_x_2761_, v___x_2765_, v___x_2766_, v_x_2762_, v_x_2763_);
return v___x_2767_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___redArg(lean_object* v_mvarId_2768_, lean_object* v_val_2769_, lean_object* v___y_2770_){
_start:
{
lean_object* v___x_2772_; lean_object* v_mctx_2773_; lean_object* v_cache_2774_; lean_object* v_zetaDeltaFVarIds_2775_; lean_object* v_postponed_2776_; lean_object* v_diag_2777_; lean_object* v___x_2779_; uint8_t v_isShared_2780_; uint8_t v_isSharedCheck_2806_; 
v___x_2772_ = lean_st_ref_take(v___y_2770_);
v_mctx_2773_ = lean_ctor_get(v___x_2772_, 0);
v_cache_2774_ = lean_ctor_get(v___x_2772_, 1);
v_zetaDeltaFVarIds_2775_ = lean_ctor_get(v___x_2772_, 2);
v_postponed_2776_ = lean_ctor_get(v___x_2772_, 3);
v_diag_2777_ = lean_ctor_get(v___x_2772_, 4);
v_isSharedCheck_2806_ = !lean_is_exclusive(v___x_2772_);
if (v_isSharedCheck_2806_ == 0)
{
v___x_2779_ = v___x_2772_;
v_isShared_2780_ = v_isSharedCheck_2806_;
goto v_resetjp_2778_;
}
else
{
lean_inc(v_diag_2777_);
lean_inc(v_postponed_2776_);
lean_inc(v_zetaDeltaFVarIds_2775_);
lean_inc(v_cache_2774_);
lean_inc(v_mctx_2773_);
lean_dec(v___x_2772_);
v___x_2779_ = lean_box(0);
v_isShared_2780_ = v_isSharedCheck_2806_;
goto v_resetjp_2778_;
}
v_resetjp_2778_:
{
lean_object* v_depth_2781_; lean_object* v_levelAssignDepth_2782_; lean_object* v_lmvarCounter_2783_; lean_object* v_mvarCounter_2784_; lean_object* v_lDecls_2785_; lean_object* v_decls_2786_; lean_object* v_userNames_2787_; lean_object* v_lAssignment_2788_; lean_object* v_eAssignment_2789_; lean_object* v_dAssignment_2790_; lean_object* v_instanceTypedMVars_2791_; lean_object* v___x_2793_; uint8_t v_isShared_2794_; uint8_t v_isSharedCheck_2805_; 
v_depth_2781_ = lean_ctor_get(v_mctx_2773_, 0);
v_levelAssignDepth_2782_ = lean_ctor_get(v_mctx_2773_, 1);
v_lmvarCounter_2783_ = lean_ctor_get(v_mctx_2773_, 2);
v_mvarCounter_2784_ = lean_ctor_get(v_mctx_2773_, 3);
v_lDecls_2785_ = lean_ctor_get(v_mctx_2773_, 4);
v_decls_2786_ = lean_ctor_get(v_mctx_2773_, 5);
v_userNames_2787_ = lean_ctor_get(v_mctx_2773_, 6);
v_lAssignment_2788_ = lean_ctor_get(v_mctx_2773_, 7);
v_eAssignment_2789_ = lean_ctor_get(v_mctx_2773_, 8);
v_dAssignment_2790_ = lean_ctor_get(v_mctx_2773_, 9);
v_instanceTypedMVars_2791_ = lean_ctor_get(v_mctx_2773_, 10);
v_isSharedCheck_2805_ = !lean_is_exclusive(v_mctx_2773_);
if (v_isSharedCheck_2805_ == 0)
{
v___x_2793_ = v_mctx_2773_;
v_isShared_2794_ = v_isSharedCheck_2805_;
goto v_resetjp_2792_;
}
else
{
lean_inc(v_instanceTypedMVars_2791_);
lean_inc(v_dAssignment_2790_);
lean_inc(v_eAssignment_2789_);
lean_inc(v_lAssignment_2788_);
lean_inc(v_userNames_2787_);
lean_inc(v_decls_2786_);
lean_inc(v_lDecls_2785_);
lean_inc(v_mvarCounter_2784_);
lean_inc(v_lmvarCounter_2783_);
lean_inc(v_levelAssignDepth_2782_);
lean_inc(v_depth_2781_);
lean_dec(v_mctx_2773_);
v___x_2793_ = lean_box(0);
v_isShared_2794_ = v_isSharedCheck_2805_;
goto v_resetjp_2792_;
}
v_resetjp_2792_:
{
lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2798_; 
v___x_2795_ = lean_box(0);
v___x_2796_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1___redArg(v_eAssignment_2789_, v_mvarId_2768_, v_val_2769_);
if (v_isShared_2794_ == 0)
{
lean_ctor_set(v___x_2793_, 8, v___x_2796_);
v___x_2798_ = v___x_2793_;
goto v_reusejp_2797_;
}
else
{
lean_object* v_reuseFailAlloc_2804_; 
v_reuseFailAlloc_2804_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_2804_, 0, v_depth_2781_);
lean_ctor_set(v_reuseFailAlloc_2804_, 1, v_levelAssignDepth_2782_);
lean_ctor_set(v_reuseFailAlloc_2804_, 2, v_lmvarCounter_2783_);
lean_ctor_set(v_reuseFailAlloc_2804_, 3, v_mvarCounter_2784_);
lean_ctor_set(v_reuseFailAlloc_2804_, 4, v_lDecls_2785_);
lean_ctor_set(v_reuseFailAlloc_2804_, 5, v_decls_2786_);
lean_ctor_set(v_reuseFailAlloc_2804_, 6, v_userNames_2787_);
lean_ctor_set(v_reuseFailAlloc_2804_, 7, v_lAssignment_2788_);
lean_ctor_set(v_reuseFailAlloc_2804_, 8, v___x_2796_);
lean_ctor_set(v_reuseFailAlloc_2804_, 9, v_dAssignment_2790_);
lean_ctor_set(v_reuseFailAlloc_2804_, 10, v_instanceTypedMVars_2791_);
v___x_2798_ = v_reuseFailAlloc_2804_;
goto v_reusejp_2797_;
}
v_reusejp_2797_:
{
lean_object* v___x_2800_; 
if (v_isShared_2780_ == 0)
{
lean_ctor_set(v___x_2779_, 0, v___x_2798_);
v___x_2800_ = v___x_2779_;
goto v_reusejp_2799_;
}
else
{
lean_object* v_reuseFailAlloc_2803_; 
v_reuseFailAlloc_2803_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2803_, 0, v___x_2798_);
lean_ctor_set(v_reuseFailAlloc_2803_, 1, v_cache_2774_);
lean_ctor_set(v_reuseFailAlloc_2803_, 2, v_zetaDeltaFVarIds_2775_);
lean_ctor_set(v_reuseFailAlloc_2803_, 3, v_postponed_2776_);
lean_ctor_set(v_reuseFailAlloc_2803_, 4, v_diag_2777_);
v___x_2800_ = v_reuseFailAlloc_2803_;
goto v_reusejp_2799_;
}
v_reusejp_2799_:
{
lean_object* v___x_2801_; lean_object* v___x_2802_; 
v___x_2801_ = lean_st_ref_put(v___y_2770_, v___x_2800_);
v___x_2802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2802_, 0, v___x_2795_);
return v___x_2802_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___redArg___boxed(lean_object* v_mvarId_2807_, lean_object* v_val_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_){
_start:
{
lean_object* v_res_2811_; 
v_res_2811_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___redArg(v_mvarId_2807_, v_val_2808_, v___y_2809_);
lean_dec(v___y_2809_);
return v_res_2811_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0(lean_object* v_as_2815_, size_t v_sz_2816_, size_t v_i_2817_, lean_object* v_b_2818_, lean_object* v___y_2819_, lean_object* v___y_2820_, lean_object* v___y_2821_, lean_object* v___y_2822_){
_start:
{
uint8_t v___x_2824_; 
v___x_2824_ = lean_usize_dec_lt(v_i_2817_, v_sz_2816_);
if (v___x_2824_ == 0)
{
lean_object* v___x_2825_; 
v___x_2825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2825_, 0, v_b_2818_);
return v___x_2825_;
}
else
{
lean_object* v_a_2826_; lean_object* v_test_2827_; lean_object* v_v_2828_; lean_object* v_h_2829_; lean_object* v_fst_2830_; lean_object* v_fst_2831_; lean_object* v_snd_2832_; lean_object* v___x_2834_; uint8_t v_isShared_2835_; uint8_t v_isSharedCheck_2878_; 
v_a_2826_ = lean_array_uget_borrowed(v_as_2815_, v_i_2817_);
v_test_2827_ = lean_ctor_get(v_a_2826_, 0);
v_v_2828_ = lean_ctor_get(v_a_2826_, 1);
v_h_2829_ = lean_ctor_get(v_a_2826_, 2);
v_fst_2830_ = lean_ctor_get(v_test_2827_, 0);
v_fst_2831_ = lean_ctor_get(v_b_2818_, 0);
v_snd_2832_ = lean_ctor_get(v_b_2818_, 1);
v_isSharedCheck_2878_ = !lean_is_exclusive(v_b_2818_);
if (v_isSharedCheck_2878_ == 0)
{
v___x_2834_ = v_b_2818_;
v_isShared_2835_ = v_isSharedCheck_2878_;
goto v_resetjp_2833_;
}
else
{
lean_inc(v_snd_2832_);
lean_inc(v_fst_2831_);
lean_dec(v_b_2818_);
v___x_2834_ = lean_box(0);
v_isShared_2835_ = v_isSharedCheck_2878_;
goto v_resetjp_2833_;
}
v_resetjp_2833_:
{
lean_object* v_a_2837_; uint8_t v___x_2841_; 
v___x_2841_ = l_Lean_Expr_containsFVar(v_snd_2832_, v_fst_2830_);
if (v___x_2841_ == 0)
{
lean_object* v___x_2843_; 
if (v_isShared_2835_ == 0)
{
v___x_2843_ = v___x_2834_;
goto v_reusejp_2842_;
}
else
{
lean_object* v_reuseFailAlloc_2844_; 
v_reuseFailAlloc_2844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2844_, 0, v_fst_2831_);
lean_ctor_set(v_reuseFailAlloc_2844_, 1, v_snd_2832_);
v___x_2843_ = v_reuseFailAlloc_2844_;
goto v_reusejp_2842_;
}
v_reusejp_2842_:
{
v_a_2837_ = v___x_2843_;
goto v___jp_2836_;
}
}
else
{
lean_object* v___x_2845_; 
lean_inc(v_fst_2830_);
v___x_2845_ = l_Lean_FVarId_getType___redArg(v_fst_2830_, v___y_2819_, v___y_2821_, v___y_2822_);
if (lean_obj_tag(v___x_2845_) == 0)
{
lean_object* v_a_2846_; lean_object* v___x_2847_; uint8_t v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; 
v_a_2846_ = lean_ctor_get(v___x_2845_, 0);
lean_inc(v_a_2846_);
lean_dec_ref_known(v___x_2845_, 1);
v___x_2847_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___closed__1));
v___x_2848_ = 0;
lean_inc(v_fst_2830_);
v___x_2849_ = l_Lean_mkFVar(v_fst_2830_);
v___x_2850_ = lean_unsigned_to_nat(1u);
v___x_2851_ = lean_mk_empty_array_with_capacity(v___x_2850_);
lean_inc_ref(v___x_2849_);
v___x_2852_ = lean_array_push(v___x_2851_, v___x_2849_);
v___x_2853_ = lean_expr_abstract(v_snd_2832_, v___x_2852_);
lean_dec_ref(v___x_2852_);
v___x_2854_ = l_Lean_mkLambda(v___x_2847_, v___x_2848_, v_a_2846_, v___x_2853_);
lean_inc(v_h_2829_);
v___x_2855_ = l_Lean_mkFVar(v_h_2829_);
v___x_2856_ = l_Lean_Meta_mkEqNDRec(v___x_2854_, v_fst_2831_, v___x_2855_, v___y_2819_, v___y_2820_, v___y_2821_, v___y_2822_);
if (lean_obj_tag(v___x_2856_) == 0)
{
lean_object* v_a_2857_; lean_object* v___x_2858_; lean_object* v___x_2860_; 
v_a_2857_ = lean_ctor_get(v___x_2856_, 0);
lean_inc(v_a_2857_);
lean_dec_ref_known(v___x_2856_, 1);
v___x_2858_ = l_Lean_Expr_replaceFVar(v_snd_2832_, v___x_2849_, v_v_2828_);
lean_dec(v_snd_2832_);
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 1, v___x_2858_);
lean_ctor_set(v___x_2834_, 0, v_a_2857_);
v___x_2860_ = v___x_2834_;
goto v_reusejp_2859_;
}
else
{
lean_object* v_reuseFailAlloc_2861_; 
v_reuseFailAlloc_2861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2861_, 0, v_a_2857_);
lean_ctor_set(v_reuseFailAlloc_2861_, 1, v___x_2858_);
v___x_2860_ = v_reuseFailAlloc_2861_;
goto v_reusejp_2859_;
}
v_reusejp_2859_:
{
v_a_2837_ = v___x_2860_;
goto v___jp_2836_;
}
}
else
{
lean_object* v_a_2862_; lean_object* v___x_2864_; uint8_t v_isShared_2865_; uint8_t v_isSharedCheck_2869_; 
lean_dec_ref(v___x_2849_);
lean_del_object(v___x_2834_);
lean_dec(v_snd_2832_);
v_a_2862_ = lean_ctor_get(v___x_2856_, 0);
v_isSharedCheck_2869_ = !lean_is_exclusive(v___x_2856_);
if (v_isSharedCheck_2869_ == 0)
{
v___x_2864_ = v___x_2856_;
v_isShared_2865_ = v_isSharedCheck_2869_;
goto v_resetjp_2863_;
}
else
{
lean_inc(v_a_2862_);
lean_dec(v___x_2856_);
v___x_2864_ = lean_box(0);
v_isShared_2865_ = v_isSharedCheck_2869_;
goto v_resetjp_2863_;
}
v_resetjp_2863_:
{
lean_object* v___x_2867_; 
if (v_isShared_2865_ == 0)
{
v___x_2867_ = v___x_2864_;
goto v_reusejp_2866_;
}
else
{
lean_object* v_reuseFailAlloc_2868_; 
v_reuseFailAlloc_2868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2868_, 0, v_a_2862_);
v___x_2867_ = v_reuseFailAlloc_2868_;
goto v_reusejp_2866_;
}
v_reusejp_2866_:
{
return v___x_2867_;
}
}
}
}
else
{
lean_object* v_a_2870_; lean_object* v___x_2872_; uint8_t v_isShared_2873_; uint8_t v_isSharedCheck_2877_; 
lean_del_object(v___x_2834_);
lean_dec(v_snd_2832_);
lean_dec(v_fst_2831_);
v_a_2870_ = lean_ctor_get(v___x_2845_, 0);
v_isSharedCheck_2877_ = !lean_is_exclusive(v___x_2845_);
if (v_isSharedCheck_2877_ == 0)
{
v___x_2872_ = v___x_2845_;
v_isShared_2873_ = v_isSharedCheck_2877_;
goto v_resetjp_2871_;
}
else
{
lean_inc(v_a_2870_);
lean_dec(v___x_2845_);
v___x_2872_ = lean_box(0);
v_isShared_2873_ = v_isSharedCheck_2877_;
goto v_resetjp_2871_;
}
v_resetjp_2871_:
{
lean_object* v___x_2875_; 
if (v_isShared_2873_ == 0)
{
v___x_2875_ = v___x_2872_;
goto v_reusejp_2874_;
}
else
{
lean_object* v_reuseFailAlloc_2876_; 
v_reuseFailAlloc_2876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2876_, 0, v_a_2870_);
v___x_2875_ = v_reuseFailAlloc_2876_;
goto v_reusejp_2874_;
}
v_reusejp_2874_:
{
return v___x_2875_;
}
}
}
}
v___jp_2836_:
{
size_t v___x_2838_; size_t v___x_2839_; 
v___x_2838_ = ((size_t)1ULL);
v___x_2839_ = lean_usize_add(v_i_2817_, v___x_2838_);
v_i_2817_ = v___x_2839_;
v_b_2818_ = v_a_2837_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___boxed(lean_object* v_as_2879_, lean_object* v_sz_2880_, lean_object* v_i_2881_, lean_object* v_b_2882_, lean_object* v___y_2883_, lean_object* v___y_2884_, lean_object* v___y_2885_, lean_object* v___y_2886_, lean_object* v___y_2887_){
_start:
{
size_t v_sz_boxed_2888_; size_t v_i_boxed_2889_; lean_object* v_res_2890_; 
v_sz_boxed_2888_ = lean_unbox_usize(v_sz_2880_);
lean_dec(v_sz_2880_);
v_i_boxed_2889_ = lean_unbox_usize(v_i_2881_);
lean_dec(v_i_2881_);
v_res_2890_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0(v_as_2879_, v_sz_boxed_2888_, v_i_boxed_2889_, v_b_2882_, v___y_2883_, v___y_2884_, v___y_2885_, v___y_2886_);
lean_dec(v___y_2886_);
lean_dec_ref(v___y_2885_);
lean_dec(v___y_2884_);
lean_dec_ref(v___y_2883_);
lean_dec_ref(v_as_2879_);
return v_res_2890_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing___lam__0(lean_object* v_hyp_2891_, lean_object* v_proof_2892_, lean_object* v_kept_2893_, lean_object* v_mvarId_2894_, lean_object* v___y_2895_, lean_object* v___y_2896_, lean_object* v___y_2897_, lean_object* v___y_2898_){
_start:
{
lean_object* v___x_2900_; 
v___x_2900_ = l_Lean_FVarId_getType___redArg(v_hyp_2891_, v___y_2895_, v___y_2897_, v___y_2898_);
if (lean_obj_tag(v___x_2900_) == 0)
{
lean_object* v_a_2901_; lean_object* v___x_2902_; lean_object* v_a_2903_; lean_object* v___x_2904_; size_t v_sz_2905_; size_t v___x_2906_; lean_object* v___x_2907_; 
v_a_2901_ = lean_ctor_get(v___x_2900_, 0);
lean_inc(v_a_2901_);
lean_dec_ref_known(v___x_2900_, 1);
v___x_2902_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex_spec__0___redArg(v_a_2901_, v___y_2896_);
v_a_2903_ = lean_ctor_get(v___x_2902_, 0);
lean_inc(v_a_2903_);
lean_dec_ref(v___x_2902_);
v___x_2904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2904_, 0, v_proof_2892_);
lean_ctor_set(v___x_2904_, 1, v_a_2903_);
v_sz_2905_ = lean_array_size(v_kept_2893_);
v___x_2906_ = ((size_t)0ULL);
v___x_2907_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0(v_kept_2893_, v_sz_2905_, v___x_2906_, v___x_2904_, v___y_2895_, v___y_2896_, v___y_2897_, v___y_2898_);
if (lean_obj_tag(v___x_2907_) == 0)
{
lean_object* v_a_2908_; lean_object* v_fst_2909_; lean_object* v_snd_2910_; lean_object* v___x_2911_; 
v_a_2908_ = lean_ctor_get(v___x_2907_, 0);
lean_inc(v_a_2908_);
lean_dec_ref_known(v___x_2907_, 1);
v_fst_2909_ = lean_ctor_get(v_a_2908_, 0);
lean_inc(v_fst_2909_);
v_snd_2910_ = lean_ctor_get(v_a_2908_, 1);
lean_inc(v_snd_2910_);
lean_dec(v_a_2908_);
v___x_2911_ = l_Lean_Meta_mkGenDiseqFalseProof_x3f(v_fst_2909_, v_snd_2910_, v___y_2895_, v___y_2896_, v___y_2897_, v___y_2898_);
if (lean_obj_tag(v___x_2911_) == 0)
{
lean_object* v_a_2912_; lean_object* v___x_2914_; uint8_t v_isShared_2915_; uint8_t v_isSharedCheck_2953_; 
v_a_2912_ = lean_ctor_get(v___x_2911_, 0);
v_isSharedCheck_2953_ = !lean_is_exclusive(v___x_2911_);
if (v_isSharedCheck_2953_ == 0)
{
v___x_2914_ = v___x_2911_;
v_isShared_2915_ = v_isSharedCheck_2953_;
goto v_resetjp_2913_;
}
else
{
lean_inc(v_a_2912_);
lean_dec(v___x_2911_);
v___x_2914_ = lean_box(0);
v_isShared_2915_ = v_isSharedCheck_2953_;
goto v_resetjp_2913_;
}
v_resetjp_2913_:
{
if (lean_obj_tag(v_a_2912_) == 1)
{
lean_object* v_val_2916_; lean_object* v___x_2917_; 
lean_del_object(v___x_2914_);
v_val_2916_ = lean_ctor_get(v_a_2912_, 0);
lean_inc(v_val_2916_);
lean_dec_ref_known(v_a_2912_, 1);
lean_inc(v_mvarId_2894_);
v___x_2917_ = l_Lean_MVarId_getType(v_mvarId_2894_, v___y_2895_, v___y_2896_, v___y_2897_, v___y_2898_);
if (lean_obj_tag(v___x_2917_) == 0)
{
lean_object* v_a_2918_; lean_object* v___x_2919_; 
v_a_2918_ = lean_ctor_get(v___x_2917_, 0);
lean_inc(v_a_2918_);
lean_dec_ref_known(v___x_2917_, 1);
v___x_2919_ = l_Lean_Meta_mkFalseElim(v_a_2918_, v_val_2916_, v___y_2895_, v___y_2896_, v___y_2897_, v___y_2898_);
if (lean_obj_tag(v___x_2919_) == 0)
{
lean_object* v_a_2920_; lean_object* v___x_2921_; lean_object* v___x_2923_; uint8_t v_isShared_2924_; uint8_t v_isSharedCheck_2930_; 
v_a_2920_ = lean_ctor_get(v___x_2919_, 0);
lean_inc(v_a_2920_);
lean_dec_ref_known(v___x_2919_, 1);
v___x_2921_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___redArg(v_mvarId_2894_, v_a_2920_, v___y_2896_);
v_isSharedCheck_2930_ = !lean_is_exclusive(v___x_2921_);
if (v_isSharedCheck_2930_ == 0)
{
lean_object* v_unused_2931_; 
v_unused_2931_ = lean_ctor_get(v___x_2921_, 0);
lean_dec(v_unused_2931_);
v___x_2923_ = v___x_2921_;
v_isShared_2924_ = v_isSharedCheck_2930_;
goto v_resetjp_2922_;
}
else
{
lean_dec(v___x_2921_);
v___x_2923_ = lean_box(0);
v_isShared_2924_ = v_isSharedCheck_2930_;
goto v_resetjp_2922_;
}
v_resetjp_2922_:
{
uint8_t v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2928_; 
v___x_2925_ = 1;
v___x_2926_ = lean_box(v___x_2925_);
if (v_isShared_2924_ == 0)
{
lean_ctor_set(v___x_2923_, 0, v___x_2926_);
v___x_2928_ = v___x_2923_;
goto v_reusejp_2927_;
}
else
{
lean_object* v_reuseFailAlloc_2929_; 
v_reuseFailAlloc_2929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2929_, 0, v___x_2926_);
v___x_2928_ = v_reuseFailAlloc_2929_;
goto v_reusejp_2927_;
}
v_reusejp_2927_:
{
return v___x_2928_;
}
}
}
else
{
lean_object* v_a_2932_; lean_object* v___x_2934_; uint8_t v_isShared_2935_; uint8_t v_isSharedCheck_2939_; 
lean_dec(v_mvarId_2894_);
v_a_2932_ = lean_ctor_get(v___x_2919_, 0);
v_isSharedCheck_2939_ = !lean_is_exclusive(v___x_2919_);
if (v_isSharedCheck_2939_ == 0)
{
v___x_2934_ = v___x_2919_;
v_isShared_2935_ = v_isSharedCheck_2939_;
goto v_resetjp_2933_;
}
else
{
lean_inc(v_a_2932_);
lean_dec(v___x_2919_);
v___x_2934_ = lean_box(0);
v_isShared_2935_ = v_isSharedCheck_2939_;
goto v_resetjp_2933_;
}
v_resetjp_2933_:
{
lean_object* v___x_2937_; 
if (v_isShared_2935_ == 0)
{
v___x_2937_ = v___x_2934_;
goto v_reusejp_2936_;
}
else
{
lean_object* v_reuseFailAlloc_2938_; 
v_reuseFailAlloc_2938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2938_, 0, v_a_2932_);
v___x_2937_ = v_reuseFailAlloc_2938_;
goto v_reusejp_2936_;
}
v_reusejp_2936_:
{
return v___x_2937_;
}
}
}
}
else
{
lean_object* v_a_2940_; lean_object* v___x_2942_; uint8_t v_isShared_2943_; uint8_t v_isSharedCheck_2947_; 
lean_dec(v_val_2916_);
lean_dec(v_mvarId_2894_);
v_a_2940_ = lean_ctor_get(v___x_2917_, 0);
v_isSharedCheck_2947_ = !lean_is_exclusive(v___x_2917_);
if (v_isSharedCheck_2947_ == 0)
{
v___x_2942_ = v___x_2917_;
v_isShared_2943_ = v_isSharedCheck_2947_;
goto v_resetjp_2941_;
}
else
{
lean_inc(v_a_2940_);
lean_dec(v___x_2917_);
v___x_2942_ = lean_box(0);
v_isShared_2943_ = v_isSharedCheck_2947_;
goto v_resetjp_2941_;
}
v_resetjp_2941_:
{
lean_object* v___x_2945_; 
if (v_isShared_2943_ == 0)
{
v___x_2945_ = v___x_2942_;
goto v_reusejp_2944_;
}
else
{
lean_object* v_reuseFailAlloc_2946_; 
v_reuseFailAlloc_2946_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2946_, 0, v_a_2940_);
v___x_2945_ = v_reuseFailAlloc_2946_;
goto v_reusejp_2944_;
}
v_reusejp_2944_:
{
return v___x_2945_;
}
}
}
}
else
{
uint8_t v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2951_; 
lean_dec(v_a_2912_);
lean_dec(v_mvarId_2894_);
v___x_2948_ = 0;
v___x_2949_ = lean_box(v___x_2948_);
if (v_isShared_2915_ == 0)
{
lean_ctor_set(v___x_2914_, 0, v___x_2949_);
v___x_2951_ = v___x_2914_;
goto v_reusejp_2950_;
}
else
{
lean_object* v_reuseFailAlloc_2952_; 
v_reuseFailAlloc_2952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2952_, 0, v___x_2949_);
v___x_2951_ = v_reuseFailAlloc_2952_;
goto v_reusejp_2950_;
}
v_reusejp_2950_:
{
return v___x_2951_;
}
}
}
}
else
{
lean_object* v_a_2954_; lean_object* v___x_2956_; uint8_t v_isShared_2957_; uint8_t v_isSharedCheck_2961_; 
lean_dec(v_mvarId_2894_);
v_a_2954_ = lean_ctor_get(v___x_2911_, 0);
v_isSharedCheck_2961_ = !lean_is_exclusive(v___x_2911_);
if (v_isSharedCheck_2961_ == 0)
{
v___x_2956_ = v___x_2911_;
v_isShared_2957_ = v_isSharedCheck_2961_;
goto v_resetjp_2955_;
}
else
{
lean_inc(v_a_2954_);
lean_dec(v___x_2911_);
v___x_2956_ = lean_box(0);
v_isShared_2957_ = v_isSharedCheck_2961_;
goto v_resetjp_2955_;
}
v_resetjp_2955_:
{
lean_object* v___x_2959_; 
if (v_isShared_2957_ == 0)
{
v___x_2959_ = v___x_2956_;
goto v_reusejp_2958_;
}
else
{
lean_object* v_reuseFailAlloc_2960_; 
v_reuseFailAlloc_2960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2960_, 0, v_a_2954_);
v___x_2959_ = v_reuseFailAlloc_2960_;
goto v_reusejp_2958_;
}
v_reusejp_2958_:
{
return v___x_2959_;
}
}
}
}
else
{
lean_object* v_a_2962_; lean_object* v___x_2964_; uint8_t v_isShared_2965_; uint8_t v_isSharedCheck_2969_; 
lean_dec(v_mvarId_2894_);
v_a_2962_ = lean_ctor_get(v___x_2907_, 0);
v_isSharedCheck_2969_ = !lean_is_exclusive(v___x_2907_);
if (v_isSharedCheck_2969_ == 0)
{
v___x_2964_ = v___x_2907_;
v_isShared_2965_ = v_isSharedCheck_2969_;
goto v_resetjp_2963_;
}
else
{
lean_inc(v_a_2962_);
lean_dec(v___x_2907_);
v___x_2964_ = lean_box(0);
v_isShared_2965_ = v_isSharedCheck_2969_;
goto v_resetjp_2963_;
}
v_resetjp_2963_:
{
lean_object* v___x_2967_; 
if (v_isShared_2965_ == 0)
{
v___x_2967_ = v___x_2964_;
goto v_reusejp_2966_;
}
else
{
lean_object* v_reuseFailAlloc_2968_; 
v_reuseFailAlloc_2968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2968_, 0, v_a_2962_);
v___x_2967_ = v_reuseFailAlloc_2968_;
goto v_reusejp_2966_;
}
v_reusejp_2966_:
{
return v___x_2967_;
}
}
}
}
else
{
lean_object* v_a_2970_; lean_object* v___x_2972_; uint8_t v_isShared_2973_; uint8_t v_isSharedCheck_2977_; 
lean_dec(v_mvarId_2894_);
lean_dec_ref(v_proof_2892_);
v_a_2970_ = lean_ctor_get(v___x_2900_, 0);
v_isSharedCheck_2977_ = !lean_is_exclusive(v___x_2900_);
if (v_isSharedCheck_2977_ == 0)
{
v___x_2972_ = v___x_2900_;
v_isShared_2973_ = v_isSharedCheck_2977_;
goto v_resetjp_2971_;
}
else
{
lean_inc(v_a_2970_);
lean_dec(v___x_2900_);
v___x_2972_ = lean_box(0);
v_isShared_2973_ = v_isSharedCheck_2977_;
goto v_resetjp_2971_;
}
v_resetjp_2971_:
{
lean_object* v___x_2975_; 
if (v_isShared_2973_ == 0)
{
v___x_2975_ = v___x_2972_;
goto v_reusejp_2974_;
}
else
{
lean_object* v_reuseFailAlloc_2976_; 
v_reuseFailAlloc_2976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2976_, 0, v_a_2970_);
v___x_2975_ = v_reuseFailAlloc_2976_;
goto v_reusejp_2974_;
}
v_reusejp_2974_:
{
return v___x_2975_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing___lam__0___boxed(lean_object* v_hyp_2978_, lean_object* v_proof_2979_, lean_object* v_kept_2980_, lean_object* v_mvarId_2981_, lean_object* v___y_2982_, lean_object* v___y_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_, lean_object* v___y_2986_){
_start:
{
lean_object* v_res_2987_; 
v_res_2987_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing___lam__0(v_hyp_2978_, v_proof_2979_, v_kept_2980_, v_mvarId_2981_, v___y_2982_, v___y_2983_, v___y_2984_, v___y_2985_);
lean_dec(v___y_2985_);
lean_dec_ref(v___y_2984_);
lean_dec(v___y_2983_);
lean_dec_ref(v___y_2982_);
lean_dec_ref(v_kept_2980_);
return v_res_2987_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing(lean_object* v_mvarId_2988_, lean_object* v_kept_2989_, lean_object* v_hyp_2990_, lean_object* v_a_2991_, lean_object* v_a_2992_, lean_object* v_a_2993_, lean_object* v_a_2994_){
_start:
{
lean_object* v_proof_2996_; lean_object* v___f_2997_; lean_object* v___x_2998_; 
lean_inc(v_hyp_2990_);
v_proof_2996_ = l_Lean_mkFVar(v_hyp_2990_);
lean_inc(v_mvarId_2988_);
v___f_2997_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing___lam__0___boxed), 9, 4);
lean_closure_set(v___f_2997_, 0, v_hyp_2990_);
lean_closure_set(v___f_2997_, 1, v_proof_2996_);
lean_closure_set(v___f_2997_, 2, v_kept_2989_);
lean_closure_set(v___f_2997_, 3, v_mvarId_2988_);
v___x_2998_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___redArg(v_mvarId_2988_, v___f_2997_, v_a_2991_, v_a_2992_, v_a_2993_, v_a_2994_);
return v___x_2998_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing___boxed(lean_object* v_mvarId_2999_, lean_object* v_kept_3000_, lean_object* v_hyp_3001_, lean_object* v_a_3002_, lean_object* v_a_3003_, lean_object* v_a_3004_, lean_object* v_a_3005_, lean_object* v_a_3006_){
_start:
{
lean_object* v_res_3007_; 
v_res_3007_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing(v_mvarId_2999_, v_kept_3000_, v_hyp_3001_, v_a_3002_, v_a_3003_, v_a_3004_, v_a_3005_);
lean_dec(v_a_3005_);
lean_dec_ref(v_a_3004_);
lean_dec(v_a_3003_);
lean_dec_ref(v_a_3002_);
return v_res_3007_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1(lean_object* v_mvarId_3008_, lean_object* v_val_3009_, lean_object* v___y_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_, lean_object* v___y_3013_){
_start:
{
lean_object* v___x_3015_; 
v___x_3015_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___redArg(v_mvarId_3008_, v_val_3009_, v___y_3011_);
return v___x_3015_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___boxed(lean_object* v_mvarId_3016_, lean_object* v_val_3017_, lean_object* v___y_3018_, lean_object* v___y_3019_, lean_object* v___y_3020_, lean_object* v___y_3021_, lean_object* v___y_3022_){
_start:
{
lean_object* v_res_3023_; 
v_res_3023_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1(v_mvarId_3016_, v_val_3017_, v___y_3018_, v___y_3019_, v___y_3020_, v___y_3021_);
lean_dec(v___y_3021_);
lean_dec_ref(v___y_3020_);
lean_dec(v___y_3019_);
lean_dec_ref(v___y_3018_);
return v_res_3023_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1(lean_object* v_00_u03b2_3024_, lean_object* v_x_3025_, lean_object* v_x_3026_, lean_object* v_x_3027_){
_start:
{
lean_object* v___x_3028_; 
v___x_3028_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1___redArg(v_x_3025_, v_x_3026_, v_x_3027_);
return v___x_3028_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3(lean_object* v_00_u03b2_3029_, lean_object* v_x_3030_, size_t v_x_3031_, size_t v_x_3032_, lean_object* v_x_3033_, lean_object* v_x_3034_){
_start:
{
lean_object* v___x_3035_; 
v___x_3035_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___redArg(v_x_3030_, v_x_3031_, v_x_3032_, v_x_3033_, v_x_3034_);
return v___x_3035_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3___boxed(lean_object* v_00_u03b2_3036_, lean_object* v_x_3037_, lean_object* v_x_3038_, lean_object* v_x_3039_, lean_object* v_x_3040_, lean_object* v_x_3041_){
_start:
{
size_t v_x_3483__boxed_3042_; size_t v_x_3484__boxed_3043_; lean_object* v_res_3044_; 
v_x_3483__boxed_3042_ = lean_unbox_usize(v_x_3038_);
lean_dec(v_x_3038_);
v_x_3484__boxed_3043_ = lean_unbox_usize(v_x_3039_);
lean_dec(v_x_3039_);
v_res_3044_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3(v_00_u03b2_3036_, v_x_3037_, v_x_3483__boxed_3042_, v_x_3484__boxed_3043_, v_x_3040_, v_x_3041_);
return v_res_3044_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_3045_, lean_object* v_n_3046_, lean_object* v_k_3047_, lean_object* v_v_3048_){
_start:
{
lean_object* v___x_3049_; 
v___x_3049_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4___redArg(v_n_3046_, v_k_3047_, v_v_3048_);
return v___x_3049_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_3050_, size_t v_depth_3051_, lean_object* v_keys_3052_, lean_object* v_vals_3053_, lean_object* v_heq_3054_, lean_object* v_i_3055_, lean_object* v_entries_3056_){
_start:
{
lean_object* v___x_3057_; 
v___x_3057_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___redArg(v_depth_3051_, v_keys_3052_, v_vals_3053_, v_i_3055_, v_entries_3056_);
return v___x_3057_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5___boxed(lean_object* v_00_u03b2_3058_, lean_object* v_depth_3059_, lean_object* v_keys_3060_, lean_object* v_vals_3061_, lean_object* v_heq_3062_, lean_object* v_i_3063_, lean_object* v_entries_3064_){
_start:
{
size_t v_depth_boxed_3065_; lean_object* v_res_3066_; 
v_depth_boxed_3065_ = lean_unbox_usize(v_depth_3059_);
lean_dec(v_depth_3059_);
v_res_3066_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__5(v_00_u03b2_3058_, v_depth_boxed_3065_, v_keys_3060_, v_vals_3061_, v_heq_3062_, v_i_3063_, v_entries_3064_);
lean_dec_ref(v_vals_3061_);
lean_dec_ref(v_keys_3060_);
return v_res_3066_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_3067_, lean_object* v_x_3068_, lean_object* v_x_3069_, lean_object* v_x_3070_, lean_object* v_x_3071_){
_start:
{
lean_object* v___x_3072_; 
v___x_3072_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1_spec__1_spec__3_spec__4_spec__5___redArg(v_x_3068_, v_x_3069_, v_x_3070_, v_x_3071_);
return v___x_3072_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__0(lean_object* v___x_3073_, lean_object* v___x_3074_, lean_object* v_lhs_3075_, lean_object* v_rhs_3076_, lean_object* v_type_3077_){
_start:
{
lean_object* v___x_3078_; lean_object* v___x_3079_; 
v___x_3078_ = l_Lean_mkConst(v___x_3073_, v___x_3074_);
v___x_3079_ = l_Lean_mkApp3(v___x_3078_, v_type_3077_, v_lhs_3075_, v_rhs_3076_);
return v___x_3079_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__2(void){
_start:
{
lean_object* v___x_3084_; lean_object* v___x_3085_; 
v___x_3084_ = lean_unsigned_to_nat(0u);
v___x_3085_ = l_Lean_mkBVar(v___x_3084_);
return v___x_3085_;
}
}
static lean_object* _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__3(void){
_start:
{
lean_object* v___x_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; 
v___x_3086_ = lean_obj_once(&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__2, &l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__2_once, _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__2);
v___x_3087_ = lean_unsigned_to_nat(1u);
v___x_3088_ = lean_mk_empty_array_with_capacity(v___x_3087_);
v___x_3089_ = lean_array_push(v___x_3088_, v___x_3086_);
return v___x_3089_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1(lean_object* v_mvarId_3096_, lean_object* v___y_3097_, lean_object* v___y_3098_, lean_object* v___y_3099_, lean_object* v___y_3100_){
_start:
{
lean_object* v___x_3111_; 
lean_inc(v_mvarId_3096_);
v___x_3111_ = l_Lean_MVarId_getType(v_mvarId_3096_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3111_) == 0)
{
lean_object* v_a_3112_; lean_object* v___x_3114_; uint8_t v_isShared_3115_; uint8_t v_isSharedCheck_3367_; 
v_a_3112_ = lean_ctor_get(v___x_3111_, 0);
v_isSharedCheck_3367_ = !lean_is_exclusive(v___x_3111_);
if (v_isSharedCheck_3367_ == 0)
{
v___x_3114_ = v___x_3111_;
v_isShared_3115_ = v_isSharedCheck_3367_;
goto v_resetjp_3113_;
}
else
{
lean_inc(v_a_3112_);
lean_dec(v___x_3111_);
v___x_3114_ = lean_box(0);
v_isShared_3115_ = v_isSharedCheck_3367_;
goto v_resetjp_3113_;
}
v_resetjp_3113_:
{
lean_object* v___x_3116_; lean_object* v___x_3117_; uint8_t v___x_3118_; 
v___x_3116_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__3));
v___x_3117_ = lean_unsigned_to_nat(3u);
v___x_3118_ = l_Lean_Expr_isAppOfArity(v_a_3112_, v___x_3116_, v___x_3117_);
if (v___x_3118_ == 0)
{
lean_object* v___x_3119_; lean_object* v___x_3121_; 
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v___x_3119_ = lean_box(0);
if (v_isShared_3115_ == 0)
{
lean_ctor_set(v___x_3114_, 0, v___x_3119_);
v___x_3121_ = v___x_3114_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v___x_3119_);
v___x_3121_ = v_reuseFailAlloc_3122_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
return v___x_3121_;
}
}
else
{
lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; uint8_t v___x_3126_; 
v___x_3123_ = l_Lean_Expr_appFn_x21(v_a_3112_);
v___x_3124_ = l_Lean_Expr_appArg_x21(v___x_3123_);
lean_dec_ref(v___x_3123_);
v___x_3125_ = l_Lean_Expr_cleanupAnnotations(v___x_3124_);
lean_dec_ref(v___x_3124_);
v___x_3126_ = l_Lean_Expr_isApp(v___x_3125_);
if (v___x_3126_ == 0)
{
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3108_;
}
else
{
lean_object* v___x_3127_; uint8_t v___x_3128_; 
v___x_3127_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3125_);
v___x_3128_ = l_Lean_Expr_isApp(v___x_3127_);
if (v___x_3128_ == 0)
{
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3108_;
}
else
{
lean_object* v___x_3129_; uint8_t v___x_3130_; 
v___x_3129_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3127_);
v___x_3130_ = l_Lean_Expr_isApp(v___x_3129_);
if (v___x_3130_ == 0)
{
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3108_;
}
else
{
lean_object* v___x_3131_; uint8_t v___x_3132_; 
v___x_3131_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3129_);
v___x_3132_ = l_Lean_Expr_isApp(v___x_3131_);
if (v___x_3132_ == 0)
{
lean_dec_ref(v___x_3131_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3108_;
}
else
{
lean_object* v___x_3133_; uint8_t v___x_3134_; 
v___x_3133_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3131_);
v___x_3134_ = l_Lean_Expr_isApp(v___x_3133_);
if (v___x_3134_ == 0)
{
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3131_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3108_;
}
else
{
lean_object* v___x_3135_; lean_object* v___x_3136_; uint8_t v___x_3137_; 
v___x_3135_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3133_);
v___x_3136_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__1));
v___x_3137_ = l_Lean_Expr_isConstOf(v___x_3135_, v___x_3136_);
if (v___x_3137_ == 0)
{
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3131_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3108_;
}
else
{
lean_object* v_arg_3138_; lean_object* v___x_3139_; uint8_t v___x_3140_; 
v_arg_3138_ = lean_ctor_get(v___x_3131_, 1);
lean_inc_ref(v_arg_3138_);
lean_dec_ref(v___x_3131_);
v___x_3139_ = l_Lean_Expr_cleanupAnnotations(v_arg_3138_);
v___x_3140_ = l_Lean_Expr_isApp(v___x_3139_);
if (v___x_3140_ == 0)
{
lean_dec_ref(v___x_3139_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3105_;
}
else
{
lean_object* v___x_3141_; uint8_t v___x_3142_; 
v___x_3141_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3139_);
v___x_3142_ = l_Lean_Expr_isApp(v___x_3141_);
if (v___x_3142_ == 0)
{
lean_dec_ref(v___x_3141_);
lean_dec_ref(v___x_3139_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3105_;
}
else
{
lean_object* v___x_3143_; uint8_t v___x_3144_; 
v___x_3143_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3141_);
v___x_3144_ = l_Lean_Expr_isApp(v___x_3143_);
if (v___x_3144_ == 0)
{
lean_dec_ref(v___x_3143_);
lean_dec_ref(v___x_3141_);
lean_dec_ref(v___x_3139_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3105_;
}
else
{
lean_object* v___x_3145_; uint8_t v___x_3146_; 
v___x_3145_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3143_);
v___x_3146_ = l_Lean_Expr_isConstOf(v___x_3145_, v___x_3116_);
if (v___x_3146_ == 0)
{
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v___x_3141_);
lean_dec_ref(v___x_3139_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3105_;
}
else
{
lean_object* v_arg_3147_; 
v_arg_3147_ = lean_ctor_get(v___x_3141_, 1);
lean_inc_ref(v_arg_3147_);
lean_dec_ref(v___x_3141_);
if (lean_obj_tag(v_arg_3147_) == 1)
{
lean_object* v_fvarId_3148_; lean_object* v_arg_3149_; uint8_t v___x_3150_; 
v_fvarId_3148_ = lean_ctor_get(v_arg_3147_, 0);
lean_inc(v_fvarId_3148_);
v_arg_3149_ = lean_ctor_get(v___x_3139_, 1);
lean_inc_ref(v_arg_3149_);
lean_dec_ref(v___x_3139_);
v___x_3150_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_isValue(v_arg_3149_);
if (v___x_3150_ == 0)
{
lean_object* v___x_3151_; lean_object* v___x_3153_; 
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v___x_3151_ = lean_box(0);
if (v_isShared_3115_ == 0)
{
lean_ctor_set(v___x_3114_, 0, v___x_3151_);
v___x_3153_ = v___x_3114_;
goto v_reusejp_3152_;
}
else
{
lean_object* v_reuseFailAlloc_3154_; 
v_reuseFailAlloc_3154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3154_, 0, v___x_3151_);
v___x_3153_ = v_reuseFailAlloc_3154_;
goto v_reusejp_3152_;
}
v_reusejp_3152_:
{
return v___x_3153_;
}
}
else
{
lean_object* v_arg_3155_; lean_object* v___x_3156_; uint8_t v___x_3157_; 
v_arg_3155_ = lean_ctor_get(v___x_3127_, 1);
lean_inc_ref(v_arg_3155_);
lean_dec_ref(v___x_3127_);
v___x_3156_ = l_Lean_Expr_cleanupAnnotations(v_arg_3155_);
lean_dec_ref(v_arg_3155_);
v___x_3157_ = l_Lean_Expr_isApp(v___x_3156_);
if (v___x_3157_ == 0)
{
lean_dec_ref(v___x_3156_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3102_;
}
else
{
lean_object* v___x_3158_; uint8_t v___x_3159_; 
v___x_3158_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3156_);
v___x_3159_ = l_Lean_Expr_isApp(v___x_3158_);
if (v___x_3159_ == 0)
{
lean_dec_ref(v___x_3158_);
lean_dec_ref(v___x_3156_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3102_;
}
else
{
lean_object* v___x_3160_; uint8_t v___x_3161_; 
v___x_3160_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3158_);
v___x_3161_ = l_Lean_Expr_isApp(v___x_3160_);
if (v___x_3161_ == 0)
{
lean_dec_ref(v___x_3160_);
lean_dec_ref(v___x_3158_);
lean_dec_ref(v___x_3156_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3102_;
}
else
{
lean_object* v___x_3162_; uint8_t v___x_3163_; 
v___x_3162_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3160_);
v___x_3163_ = l_Lean_Expr_isApp(v___x_3162_);
if (v___x_3163_ == 0)
{
lean_dec_ref(v___x_3162_);
lean_dec_ref(v___x_3160_);
lean_dec_ref(v___x_3158_);
lean_dec_ref(v___x_3156_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3102_;
}
else
{
lean_object* v___x_3164_; uint8_t v___x_3165_; 
v___x_3164_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3162_);
v___x_3165_ = l_Lean_Expr_isApp(v___x_3164_);
if (v___x_3165_ == 0)
{
lean_dec_ref(v___x_3164_);
lean_dec_ref(v___x_3162_);
lean_dec_ref(v___x_3160_);
lean_dec_ref(v___x_3158_);
lean_dec_ref(v___x_3156_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3102_;
}
else
{
lean_object* v___x_3166_; lean_object* v___x_3167_; uint8_t v___x_3168_; 
v___x_3166_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3164_);
lean_dec_ref(v___x_3164_);
v___x_3167_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__1));
v___x_3168_ = l_Lean_Expr_isConstOf(v___x_3166_, v___x_3167_);
lean_dec_ref(v___x_3166_);
if (v___x_3168_ == 0)
{
lean_dec_ref(v___x_3162_);
lean_dec_ref(v___x_3160_);
lean_dec_ref(v___x_3158_);
lean_dec_ref(v___x_3156_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3125_);
lean_del_object(v___x_3114_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3102_;
}
else
{
lean_object* v_arg_3169_; uint8_t v___x_3175_; 
v_arg_3169_ = lean_ctor_get(v___x_3162_, 1);
lean_inc_ref(v_arg_3169_);
lean_dec_ref(v___x_3162_);
v___x_3175_ = lean_expr_eqv(v_arg_3169_, v_arg_3149_);
lean_dec_ref(v_arg_3169_);
if (v___x_3175_ == 0)
{
lean_dec_ref(v___x_3160_);
lean_dec_ref(v___x_3158_);
lean_dec_ref(v___x_3156_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3125_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3170_;
}
else
{
lean_object* v_arg_3176_; uint8_t v___x_3177_; 
v_arg_3176_ = lean_ctor_get(v___x_3156_, 1);
lean_inc_ref(v_arg_3176_);
lean_dec_ref(v___x_3156_);
v___x_3177_ = lean_expr_eqv(v_arg_3176_, v_arg_3147_);
lean_dec_ref(v_arg_3176_);
if (v___x_3177_ == 0)
{
lean_dec_ref(v___x_3160_);
lean_dec_ref(v___x_3158_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3125_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
goto v___jp_3170_;
}
else
{
lean_object* v_arg_3178_; lean_object* v_arg_3179_; lean_object* v_arg_3180_; lean_object* v_arg_3181_; lean_object* v_arg_3182_; lean_object* v_arg_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; uint8_t v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; 
lean_del_object(v___x_3114_);
v_arg_3178_ = lean_ctor_get(v___x_3125_, 1);
lean_inc_ref(v_arg_3178_);
lean_dec_ref(v___x_3125_);
v_arg_3179_ = lean_ctor_get(v___x_3129_, 1);
lean_inc_ref(v_arg_3179_);
lean_dec_ref(v___x_3129_);
v_arg_3180_ = lean_ctor_get(v___x_3133_, 1);
lean_inc_ref(v_arg_3180_);
lean_dec_ref(v___x_3133_);
v_arg_3181_ = lean_ctor_get(v___x_3143_, 1);
lean_inc_ref_n(v_arg_3181_, 2);
lean_dec_ref(v___x_3143_);
v_arg_3182_ = lean_ctor_get(v___x_3158_, 1);
lean_inc_ref(v_arg_3182_);
lean_dec_ref(v___x_3158_);
v_arg_3183_ = lean_ctor_get(v___x_3160_, 1);
lean_inc_ref(v_arg_3183_);
lean_dec_ref(v___x_3160_);
v___x_3184_ = l_Lean_Expr_appArg_x21(v_a_3112_);
lean_dec(v_a_3112_);
v___x_3185_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__0___closed__1));
v___x_3186_ = 0;
v___x_3187_ = lean_unsigned_to_nat(1u);
v___x_3188_ = lean_mk_empty_array_with_capacity(v___x_3187_);
lean_inc_ref(v_arg_3147_);
lean_inc_ref(v___x_3188_);
v___x_3189_ = lean_array_push(v___x_3188_, v_arg_3147_);
v___x_3190_ = lean_expr_abstract(v___x_3184_, v___x_3189_);
lean_dec_ref(v___x_3189_);
v___x_3191_ = l_Lean_mkLambda(v___x_3185_, v___x_3186_, v_arg_3181_, v___x_3190_);
lean_inc_ref(v___x_3191_);
v___x_3192_ = l_Lean_Meta_isTypeCorrect(v___x_3191_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3192_) == 0)
{
lean_object* v_a_3193_; lean_object* v___x_3195_; uint8_t v_isShared_3196_; uint8_t v_isSharedCheck_3354_; 
v_a_3193_ = lean_ctor_get(v___x_3192_, 0);
v_isSharedCheck_3354_ = !lean_is_exclusive(v___x_3192_);
if (v_isSharedCheck_3354_ == 0)
{
v___x_3195_ = v___x_3192_;
v_isShared_3196_ = v_isSharedCheck_3354_;
goto v_resetjp_3194_;
}
else
{
lean_inc(v_a_3193_);
lean_dec(v___x_3192_);
v___x_3195_ = lean_box(0);
v_isShared_3196_ = v_isSharedCheck_3354_;
goto v_resetjp_3194_;
}
v_resetjp_3194_:
{
uint8_t v___x_3197_; 
v___x_3197_ = lean_unbox(v_a_3193_);
lean_dec(v_a_3193_);
if (v___x_3197_ == 0)
{
lean_object* v___x_3198_; lean_object* v___x_3200_; 
lean_dec_ref(v___x_3191_);
lean_dec_ref(v___x_3188_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v_arg_3183_);
lean_dec_ref(v_arg_3182_);
lean_dec_ref(v_arg_3181_);
lean_dec_ref(v_arg_3180_);
lean_dec_ref(v_arg_3179_);
lean_dec_ref(v_arg_3178_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v___x_3198_ = lean_box(0);
if (v_isShared_3196_ == 0)
{
lean_ctor_set(v___x_3195_, 0, v___x_3198_);
v___x_3200_ = v___x_3195_;
goto v_reusejp_3199_;
}
else
{
lean_object* v_reuseFailAlloc_3201_; 
v_reuseFailAlloc_3201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3201_, 0, v___x_3198_);
v___x_3200_ = v_reuseFailAlloc_3201_;
goto v_reusejp_3199_;
}
v_reusejp_3199_:
{
return v___x_3200_;
}
}
else
{
lean_object* v___x_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; 
lean_del_object(v___x_3195_);
v___x_3202_ = lean_obj_once(&l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__3, &l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__3_once, _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__3);
lean_inc_ref(v_arg_3183_);
v___x_3203_ = l_Lean_Expr_beta(v_arg_3183_, v___x_3202_);
lean_inc_ref(v_arg_3181_);
v___x_3204_ = l_Lean_mkForall(v___x_3185_, v___x_3186_, v_arg_3181_, v___x_3203_);
lean_inc(v___y_3100_);
lean_inc_ref(v___y_3099_);
lean_inc(v___y_3098_);
lean_inc_ref(v___y_3097_);
lean_inc_ref(v___x_3191_);
v___x_3205_ = lean_infer_type(v___x_3191_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3205_) == 0)
{
lean_object* v_a_3206_; lean_object* v___x_3207_; 
v_a_3206_ = lean_ctor_get(v___x_3205_, 0);
lean_inc(v_a_3206_);
lean_dec_ref_known(v___x_3205_, 1);
v___x_3207_ = l_Lean_Meta_isExprDefEq(v_a_3206_, v___x_3204_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3207_) == 0)
{
lean_object* v_a_3208_; lean_object* v___x_3210_; uint8_t v_isShared_3211_; uint8_t v_isSharedCheck_3337_; 
v_a_3208_ = lean_ctor_get(v___x_3207_, 0);
v_isSharedCheck_3337_ = !lean_is_exclusive(v___x_3207_);
if (v_isSharedCheck_3337_ == 0)
{
v___x_3210_ = v___x_3207_;
v_isShared_3211_ = v_isSharedCheck_3337_;
goto v_resetjp_3209_;
}
else
{
lean_inc(v_a_3208_);
lean_dec(v___x_3207_);
v___x_3210_ = lean_box(0);
v_isShared_3211_ = v_isSharedCheck_3337_;
goto v_resetjp_3209_;
}
v_resetjp_3209_:
{
uint8_t v___x_3212_; 
v___x_3212_ = lean_unbox(v_a_3208_);
lean_dec(v_a_3208_);
if (v___x_3212_ == 0)
{
lean_object* v___x_3213_; lean_object* v___x_3215_; 
lean_dec_ref(v___x_3191_);
lean_dec_ref(v___x_3188_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v_arg_3183_);
lean_dec_ref(v_arg_3182_);
lean_dec_ref(v_arg_3181_);
lean_dec_ref(v_arg_3180_);
lean_dec_ref(v_arg_3179_);
lean_dec_ref(v_arg_3178_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v___x_3213_ = lean_box(0);
if (v_isShared_3211_ == 0)
{
lean_ctor_set(v___x_3210_, 0, v___x_3213_);
v___x_3215_ = v___x_3210_;
goto v_reusejp_3214_;
}
else
{
lean_object* v_reuseFailAlloc_3216_; 
v_reuseFailAlloc_3216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3216_, 0, v___x_3213_);
v___x_3215_ = v_reuseFailAlloc_3216_;
goto v_reusejp_3214_;
}
v_reusejp_3214_:
{
return v___x_3215_;
}
}
else
{
lean_object* v___x_3217_; lean_object* v___x_3218_; 
lean_del_object(v___x_3210_);
v___x_3217_ = l_Lean_Expr_constLevels_x21(v___x_3135_);
lean_dec_ref(v___x_3135_);
lean_inc(v_mvarId_3096_);
v___x_3218_ = l_Lean_MVarId_getTag(v_mvarId_3096_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3218_) == 0)
{
lean_object* v_a_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; 
v_a_3219_ = lean_ctor_get(v___x_3218_, 0);
lean_inc(v_a_3219_);
lean_dec_ref_known(v___x_3218_, 1);
lean_inc_ref(v_arg_3147_);
v___x_3220_ = l_Lean_Expr_replaceFVar(v___x_3184_, v_arg_3147_, v_arg_3149_);
lean_inc_ref(v_arg_3149_);
v___x_3221_ = lean_array_push(v___x_3188_, v_arg_3149_);
lean_inc_ref(v_arg_3183_);
v___x_3222_ = l_Lean_Expr_beta(v_arg_3183_, v___x_3221_);
lean_inc_ref(v_arg_3182_);
lean_inc(v___x_3217_);
v___x_3223_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__0(v___x_3116_, v___x_3217_, v_arg_3182_, v___x_3220_, v___x_3222_);
lean_inc_ref(v_arg_3138_);
v___x_3224_ = l_Lean_mkArrow(v_arg_3138_, v___x_3223_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3224_) == 0)
{
lean_object* v_a_3225_; lean_object* v___x_3226_; 
v_a_3225_ = lean_ctor_get(v___x_3224_, 0);
lean_inc(v_a_3225_);
lean_dec_ref_known(v___x_3224_, 1);
lean_inc(v_a_3219_);
v___x_3226_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_a_3225_, v_a_3219_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3226_) == 0)
{
lean_object* v_a_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; lean_object* v___x_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; 
v_a_3227_ = lean_ctor_get(v___x_3226_, 0);
lean_inc(v_a_3227_);
lean_dec_ref_known(v___x_3226_, 1);
v___x_3228_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__5));
v___x_3229_ = l_Lean_mkNot(v_arg_3138_);
lean_inc_ref(v_arg_3178_);
v___x_3230_ = l_Lean_Expr_beta(v_arg_3178_, v___x_3202_);
lean_inc(v___x_3217_);
v___x_3231_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__0(v___x_3116_, v___x_3217_, v___x_3230_, v___x_3184_, v_arg_3180_);
v___x_3232_ = l_Lean_mkForall(v___x_3228_, v___x_3186_, v___x_3229_, v___x_3231_);
v___x_3233_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v___x_3232_, v_a_3219_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3233_) == 0)
{
lean_object* v_a_3234_; lean_object* v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; lean_object* v___x_3238_; lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___x_3254_; uint8_t v_isShared_3255_; uint8_t v_isSharedCheck_3303_; 
v_a_3234_ = lean_ctor_get(v___x_3233_, 0);
lean_inc_n(v_a_3234_, 2);
lean_dec_ref_known(v___x_3233_, 1);
v___x_3235_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___closed__7));
v___x_3236_ = l_Lean_Expr_constLevels_x21(v___x_3145_);
lean_dec_ref(v___x_3145_);
v___x_3237_ = l_List_appendTR___redArg(v___x_3236_, v___x_3217_);
v___x_3238_ = l_Lean_mkConst(v___x_3235_, v___x_3237_);
v___x_3239_ = lean_unsigned_to_nat(10u);
v___x_3240_ = lean_mk_empty_array_with_capacity(v___x_3239_);
v___x_3241_ = lean_array_push(v___x_3240_, v_arg_3181_);
lean_inc_ref(v_arg_3149_);
v___x_3242_ = lean_array_push(v___x_3241_, v_arg_3149_);
v___x_3243_ = lean_array_push(v___x_3242_, v_arg_3147_);
v___x_3244_ = lean_array_push(v___x_3243_, v_arg_3179_);
v___x_3245_ = lean_array_push(v___x_3244_, v_arg_3183_);
v___x_3246_ = lean_array_push(v___x_3245_, v_arg_3182_);
v___x_3247_ = lean_array_push(v___x_3246_, v_arg_3178_);
v___x_3248_ = lean_array_push(v___x_3247_, v___x_3191_);
lean_inc(v_a_3227_);
v___x_3249_ = lean_array_push(v___x_3248_, v_a_3227_);
v___x_3250_ = lean_array_push(v___x_3249_, v_a_3234_);
v___x_3251_ = l_Lean_mkAppN(v___x_3238_, v___x_3250_);
lean_dec_ref(v___x_3250_);
v___x_3252_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__1___redArg(v_mvarId_3096_, v___x_3251_, v___y_3098_);
v_isSharedCheck_3303_ = !lean_is_exclusive(v___x_3252_);
if (v_isSharedCheck_3303_ == 0)
{
lean_object* v_unused_3304_; 
v_unused_3304_ = lean_ctor_get(v___x_3252_, 0);
lean_dec(v_unused_3304_);
v___x_3254_ = v___x_3252_;
v_isShared_3255_ = v_isSharedCheck_3303_;
goto v_resetjp_3253_;
}
else
{
lean_dec(v___x_3252_);
v___x_3254_ = lean_box(0);
v_isShared_3255_ = v_isSharedCheck_3303_;
goto v_resetjp_3253_;
}
v_resetjp_3253_:
{
lean_object* v___x_3256_; uint8_t v___x_3257_; lean_object* v___x_3258_; 
v___x_3256_ = l_Lean_Expr_mvarId_x21(v_a_3227_);
lean_dec(v_a_3227_);
v___x_3257_ = 0;
v___x_3258_ = l_Lean_Meta_intro1Core(v___x_3256_, v___x_3257_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3258_) == 0)
{
lean_object* v_a_3259_; lean_object* v_fst_3260_; lean_object* v_snd_3261_; lean_object* v___x_3262_; lean_object* v___x_3263_; 
v_a_3259_ = lean_ctor_get(v___x_3258_, 0);
lean_inc(v_a_3259_);
lean_dec_ref_known(v___x_3258_, 1);
v_fst_3260_ = lean_ctor_get(v_a_3259_, 0);
lean_inc(v_fst_3260_);
v_snd_3261_ = lean_ctor_get(v_a_3259_, 1);
lean_inc(v_snd_3261_);
lean_dec(v_a_3259_);
v___x_3262_ = l_Lean_Expr_mvarId_x21(v_a_3234_);
lean_dec(v_a_3234_);
v___x_3263_ = l_Lean_Meta_intro1Core(v___x_3262_, v___x_3257_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
if (lean_obj_tag(v___x_3263_) == 0)
{
lean_object* v_a_3264_; lean_object* v_snd_3265_; lean_object* v___x_3266_; 
v_a_3264_ = lean_ctor_get(v___x_3263_, 0);
lean_inc(v_a_3264_);
lean_dec_ref_known(v___x_3263_, 1);
v_snd_3265_ = lean_ctor_get(v_a_3264_, 1);
lean_inc(v_snd_3265_);
lean_dec(v_a_3264_);
lean_inc_ref(v_arg_3149_);
v___x_3266_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkTest(v_fvarId_3148_, v_arg_3149_, v___y_3097_, v___y_3098_, v___y_3099_, v___y_3100_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
if (lean_obj_tag(v___x_3266_) == 0)
{
lean_object* v_a_3267_; lean_object* v___x_3269_; uint8_t v_isShared_3270_; uint8_t v_isSharedCheck_3278_; 
v_a_3267_ = lean_ctor_get(v___x_3266_, 0);
v_isSharedCheck_3278_ = !lean_is_exclusive(v___x_3266_);
if (v_isSharedCheck_3278_ == 0)
{
v___x_3269_ = v___x_3266_;
v_isShared_3270_ = v_isSharedCheck_3278_;
goto v_resetjp_3268_;
}
else
{
lean_inc(v_a_3267_);
lean_dec(v___x_3266_);
v___x_3269_ = lean_box(0);
v_isShared_3270_ = v_isSharedCheck_3278_;
goto v_resetjp_3268_;
}
v_resetjp_3268_:
{
lean_object* v___x_3271_; lean_object* v___x_3273_; 
v___x_3271_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3271_, 0, v_a_3267_);
lean_ctor_set(v___x_3271_, 1, v_arg_3149_);
lean_ctor_set(v___x_3271_, 2, v_snd_3261_);
lean_ctor_set(v___x_3271_, 3, v_fst_3260_);
lean_ctor_set(v___x_3271_, 4, v_snd_3265_);
if (v_isShared_3255_ == 0)
{
lean_ctor_set_tag(v___x_3254_, 1);
lean_ctor_set(v___x_3254_, 0, v___x_3271_);
v___x_3273_ = v___x_3254_;
goto v_reusejp_3272_;
}
else
{
lean_object* v_reuseFailAlloc_3277_; 
v_reuseFailAlloc_3277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3277_, 0, v___x_3271_);
v___x_3273_ = v_reuseFailAlloc_3277_;
goto v_reusejp_3272_;
}
v_reusejp_3272_:
{
lean_object* v___x_3275_; 
if (v_isShared_3270_ == 0)
{
lean_ctor_set(v___x_3269_, 0, v___x_3273_);
v___x_3275_ = v___x_3269_;
goto v_reusejp_3274_;
}
else
{
lean_object* v_reuseFailAlloc_3276_; 
v_reuseFailAlloc_3276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3276_, 0, v___x_3273_);
v___x_3275_ = v_reuseFailAlloc_3276_;
goto v_reusejp_3274_;
}
v_reusejp_3274_:
{
return v___x_3275_;
}
}
}
}
else
{
lean_object* v_a_3279_; lean_object* v___x_3281_; uint8_t v_isShared_3282_; uint8_t v_isSharedCheck_3286_; 
lean_dec(v_snd_3265_);
lean_dec(v_snd_3261_);
lean_dec(v_fst_3260_);
lean_del_object(v___x_3254_);
lean_dec_ref(v_arg_3149_);
v_a_3279_ = lean_ctor_get(v___x_3266_, 0);
v_isSharedCheck_3286_ = !lean_is_exclusive(v___x_3266_);
if (v_isSharedCheck_3286_ == 0)
{
v___x_3281_ = v___x_3266_;
v_isShared_3282_ = v_isSharedCheck_3286_;
goto v_resetjp_3280_;
}
else
{
lean_inc(v_a_3279_);
lean_dec(v___x_3266_);
v___x_3281_ = lean_box(0);
v_isShared_3282_ = v_isSharedCheck_3286_;
goto v_resetjp_3280_;
}
v_resetjp_3280_:
{
lean_object* v___x_3284_; 
if (v_isShared_3282_ == 0)
{
v___x_3284_ = v___x_3281_;
goto v_reusejp_3283_;
}
else
{
lean_object* v_reuseFailAlloc_3285_; 
v_reuseFailAlloc_3285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3285_, 0, v_a_3279_);
v___x_3284_ = v_reuseFailAlloc_3285_;
goto v_reusejp_3283_;
}
v_reusejp_3283_:
{
return v___x_3284_;
}
}
}
}
else
{
lean_object* v_a_3287_; lean_object* v___x_3289_; uint8_t v_isShared_3290_; uint8_t v_isSharedCheck_3294_; 
lean_dec(v_snd_3261_);
lean_dec(v_fst_3260_);
lean_del_object(v___x_3254_);
lean_dec_ref(v_arg_3149_);
lean_dec(v_fvarId_3148_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
v_a_3287_ = lean_ctor_get(v___x_3263_, 0);
v_isSharedCheck_3294_ = !lean_is_exclusive(v___x_3263_);
if (v_isSharedCheck_3294_ == 0)
{
v___x_3289_ = v___x_3263_;
v_isShared_3290_ = v_isSharedCheck_3294_;
goto v_resetjp_3288_;
}
else
{
lean_inc(v_a_3287_);
lean_dec(v___x_3263_);
v___x_3289_ = lean_box(0);
v_isShared_3290_ = v_isSharedCheck_3294_;
goto v_resetjp_3288_;
}
v_resetjp_3288_:
{
lean_object* v___x_3292_; 
if (v_isShared_3290_ == 0)
{
v___x_3292_ = v___x_3289_;
goto v_reusejp_3291_;
}
else
{
lean_object* v_reuseFailAlloc_3293_; 
v_reuseFailAlloc_3293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3293_, 0, v_a_3287_);
v___x_3292_ = v_reuseFailAlloc_3293_;
goto v_reusejp_3291_;
}
v_reusejp_3291_:
{
return v___x_3292_;
}
}
}
}
else
{
lean_object* v_a_3295_; lean_object* v___x_3297_; uint8_t v_isShared_3298_; uint8_t v_isSharedCheck_3302_; 
lean_del_object(v___x_3254_);
lean_dec(v_a_3234_);
lean_dec_ref(v_arg_3149_);
lean_dec(v_fvarId_3148_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
v_a_3295_ = lean_ctor_get(v___x_3258_, 0);
v_isSharedCheck_3302_ = !lean_is_exclusive(v___x_3258_);
if (v_isSharedCheck_3302_ == 0)
{
v___x_3297_ = v___x_3258_;
v_isShared_3298_ = v_isSharedCheck_3302_;
goto v_resetjp_3296_;
}
else
{
lean_inc(v_a_3295_);
lean_dec(v___x_3258_);
v___x_3297_ = lean_box(0);
v_isShared_3298_ = v_isSharedCheck_3302_;
goto v_resetjp_3296_;
}
v_resetjp_3296_:
{
lean_object* v___x_3300_; 
if (v_isShared_3298_ == 0)
{
v___x_3300_ = v___x_3297_;
goto v_reusejp_3299_;
}
else
{
lean_object* v_reuseFailAlloc_3301_; 
v_reuseFailAlloc_3301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3301_, 0, v_a_3295_);
v___x_3300_ = v_reuseFailAlloc_3301_;
goto v_reusejp_3299_;
}
v_reusejp_3299_:
{
return v___x_3300_;
}
}
}
}
}
else
{
lean_object* v_a_3305_; lean_object* v___x_3307_; uint8_t v_isShared_3308_; uint8_t v_isSharedCheck_3312_; 
lean_dec(v_a_3227_);
lean_dec(v___x_3217_);
lean_dec_ref(v___x_3191_);
lean_dec_ref(v_arg_3183_);
lean_dec_ref(v_arg_3182_);
lean_dec_ref(v_arg_3181_);
lean_dec_ref(v_arg_3179_);
lean_dec_ref(v_arg_3178_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v_a_3305_ = lean_ctor_get(v___x_3233_, 0);
v_isSharedCheck_3312_ = !lean_is_exclusive(v___x_3233_);
if (v_isSharedCheck_3312_ == 0)
{
v___x_3307_ = v___x_3233_;
v_isShared_3308_ = v_isSharedCheck_3312_;
goto v_resetjp_3306_;
}
else
{
lean_inc(v_a_3305_);
lean_dec(v___x_3233_);
v___x_3307_ = lean_box(0);
v_isShared_3308_ = v_isSharedCheck_3312_;
goto v_resetjp_3306_;
}
v_resetjp_3306_:
{
lean_object* v___x_3310_; 
if (v_isShared_3308_ == 0)
{
v___x_3310_ = v___x_3307_;
goto v_reusejp_3309_;
}
else
{
lean_object* v_reuseFailAlloc_3311_; 
v_reuseFailAlloc_3311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3311_, 0, v_a_3305_);
v___x_3310_ = v_reuseFailAlloc_3311_;
goto v_reusejp_3309_;
}
v_reusejp_3309_:
{
return v___x_3310_;
}
}
}
}
else
{
lean_object* v_a_3313_; lean_object* v___x_3315_; uint8_t v_isShared_3316_; uint8_t v_isSharedCheck_3320_; 
lean_dec(v_a_3219_);
lean_dec(v___x_3217_);
lean_dec_ref(v___x_3191_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v_arg_3183_);
lean_dec_ref(v_arg_3182_);
lean_dec_ref(v_arg_3181_);
lean_dec_ref(v_arg_3180_);
lean_dec_ref(v_arg_3179_);
lean_dec_ref(v_arg_3178_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v_arg_3138_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v_a_3313_ = lean_ctor_get(v___x_3226_, 0);
v_isSharedCheck_3320_ = !lean_is_exclusive(v___x_3226_);
if (v_isSharedCheck_3320_ == 0)
{
v___x_3315_ = v___x_3226_;
v_isShared_3316_ = v_isSharedCheck_3320_;
goto v_resetjp_3314_;
}
else
{
lean_inc(v_a_3313_);
lean_dec(v___x_3226_);
v___x_3315_ = lean_box(0);
v_isShared_3316_ = v_isSharedCheck_3320_;
goto v_resetjp_3314_;
}
v_resetjp_3314_:
{
lean_object* v___x_3318_; 
if (v_isShared_3316_ == 0)
{
v___x_3318_ = v___x_3315_;
goto v_reusejp_3317_;
}
else
{
lean_object* v_reuseFailAlloc_3319_; 
v_reuseFailAlloc_3319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3319_, 0, v_a_3313_);
v___x_3318_ = v_reuseFailAlloc_3319_;
goto v_reusejp_3317_;
}
v_reusejp_3317_:
{
return v___x_3318_;
}
}
}
}
else
{
lean_object* v_a_3321_; lean_object* v___x_3323_; uint8_t v_isShared_3324_; uint8_t v_isSharedCheck_3328_; 
lean_dec(v_a_3219_);
lean_dec(v___x_3217_);
lean_dec_ref(v___x_3191_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v_arg_3183_);
lean_dec_ref(v_arg_3182_);
lean_dec_ref(v_arg_3181_);
lean_dec_ref(v_arg_3180_);
lean_dec_ref(v_arg_3179_);
lean_dec_ref(v_arg_3178_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v_arg_3138_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v_a_3321_ = lean_ctor_get(v___x_3224_, 0);
v_isSharedCheck_3328_ = !lean_is_exclusive(v___x_3224_);
if (v_isSharedCheck_3328_ == 0)
{
v___x_3323_ = v___x_3224_;
v_isShared_3324_ = v_isSharedCheck_3328_;
goto v_resetjp_3322_;
}
else
{
lean_inc(v_a_3321_);
lean_dec(v___x_3224_);
v___x_3323_ = lean_box(0);
v_isShared_3324_ = v_isSharedCheck_3328_;
goto v_resetjp_3322_;
}
v_resetjp_3322_:
{
lean_object* v___x_3326_; 
if (v_isShared_3324_ == 0)
{
v___x_3326_ = v___x_3323_;
goto v_reusejp_3325_;
}
else
{
lean_object* v_reuseFailAlloc_3327_; 
v_reuseFailAlloc_3327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3327_, 0, v_a_3321_);
v___x_3326_ = v_reuseFailAlloc_3327_;
goto v_reusejp_3325_;
}
v_reusejp_3325_:
{
return v___x_3326_;
}
}
}
}
else
{
lean_object* v_a_3329_; lean_object* v___x_3331_; uint8_t v_isShared_3332_; uint8_t v_isSharedCheck_3336_; 
lean_dec(v___x_3217_);
lean_dec_ref(v___x_3191_);
lean_dec_ref(v___x_3188_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v_arg_3183_);
lean_dec_ref(v_arg_3182_);
lean_dec_ref(v_arg_3181_);
lean_dec_ref(v_arg_3180_);
lean_dec_ref(v_arg_3179_);
lean_dec_ref(v_arg_3178_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v_arg_3138_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v_a_3329_ = lean_ctor_get(v___x_3218_, 0);
v_isSharedCheck_3336_ = !lean_is_exclusive(v___x_3218_);
if (v_isSharedCheck_3336_ == 0)
{
v___x_3331_ = v___x_3218_;
v_isShared_3332_ = v_isSharedCheck_3336_;
goto v_resetjp_3330_;
}
else
{
lean_inc(v_a_3329_);
lean_dec(v___x_3218_);
v___x_3331_ = lean_box(0);
v_isShared_3332_ = v_isSharedCheck_3336_;
goto v_resetjp_3330_;
}
v_resetjp_3330_:
{
lean_object* v___x_3334_; 
if (v_isShared_3332_ == 0)
{
v___x_3334_ = v___x_3331_;
goto v_reusejp_3333_;
}
else
{
lean_object* v_reuseFailAlloc_3335_; 
v_reuseFailAlloc_3335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3335_, 0, v_a_3329_);
v___x_3334_ = v_reuseFailAlloc_3335_;
goto v_reusejp_3333_;
}
v_reusejp_3333_:
{
return v___x_3334_;
}
}
}
}
}
}
else
{
lean_object* v_a_3338_; lean_object* v___x_3340_; uint8_t v_isShared_3341_; uint8_t v_isSharedCheck_3345_; 
lean_dec_ref(v___x_3191_);
lean_dec_ref(v___x_3188_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v_arg_3183_);
lean_dec_ref(v_arg_3182_);
lean_dec_ref(v_arg_3181_);
lean_dec_ref(v_arg_3180_);
lean_dec_ref(v_arg_3179_);
lean_dec_ref(v_arg_3178_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v_a_3338_ = lean_ctor_get(v___x_3207_, 0);
v_isSharedCheck_3345_ = !lean_is_exclusive(v___x_3207_);
if (v_isSharedCheck_3345_ == 0)
{
v___x_3340_ = v___x_3207_;
v_isShared_3341_ = v_isSharedCheck_3345_;
goto v_resetjp_3339_;
}
else
{
lean_inc(v_a_3338_);
lean_dec(v___x_3207_);
v___x_3340_ = lean_box(0);
v_isShared_3341_ = v_isSharedCheck_3345_;
goto v_resetjp_3339_;
}
v_resetjp_3339_:
{
lean_object* v___x_3343_; 
if (v_isShared_3341_ == 0)
{
v___x_3343_ = v___x_3340_;
goto v_reusejp_3342_;
}
else
{
lean_object* v_reuseFailAlloc_3344_; 
v_reuseFailAlloc_3344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3344_, 0, v_a_3338_);
v___x_3343_ = v_reuseFailAlloc_3344_;
goto v_reusejp_3342_;
}
v_reusejp_3342_:
{
return v___x_3343_;
}
}
}
}
else
{
lean_object* v_a_3346_; lean_object* v___x_3348_; uint8_t v_isShared_3349_; uint8_t v_isSharedCheck_3353_; 
lean_dec_ref(v___x_3204_);
lean_dec_ref(v___x_3191_);
lean_dec_ref(v___x_3188_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v_arg_3183_);
lean_dec_ref(v_arg_3182_);
lean_dec_ref(v_arg_3181_);
lean_dec_ref(v_arg_3180_);
lean_dec_ref(v_arg_3179_);
lean_dec_ref(v_arg_3178_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v_a_3346_ = lean_ctor_get(v___x_3205_, 0);
v_isSharedCheck_3353_ = !lean_is_exclusive(v___x_3205_);
if (v_isSharedCheck_3353_ == 0)
{
v___x_3348_ = v___x_3205_;
v_isShared_3349_ = v_isSharedCheck_3353_;
goto v_resetjp_3347_;
}
else
{
lean_inc(v_a_3346_);
lean_dec(v___x_3205_);
v___x_3348_ = lean_box(0);
v_isShared_3349_ = v_isSharedCheck_3353_;
goto v_resetjp_3347_;
}
v_resetjp_3347_:
{
lean_object* v___x_3351_; 
if (v_isShared_3349_ == 0)
{
v___x_3351_ = v___x_3348_;
goto v_reusejp_3350_;
}
else
{
lean_object* v_reuseFailAlloc_3352_; 
v_reuseFailAlloc_3352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3352_, 0, v_a_3346_);
v___x_3351_ = v_reuseFailAlloc_3352_;
goto v_reusejp_3350_;
}
v_reusejp_3350_:
{
return v___x_3351_;
}
}
}
}
}
}
else
{
lean_object* v_a_3355_; lean_object* v___x_3357_; uint8_t v_isShared_3358_; uint8_t v_isSharedCheck_3362_; 
lean_dec_ref(v___x_3191_);
lean_dec_ref(v___x_3188_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v_arg_3183_);
lean_dec_ref(v_arg_3182_);
lean_dec_ref(v_arg_3181_);
lean_dec_ref(v_arg_3180_);
lean_dec_ref(v_arg_3179_);
lean_dec_ref(v_arg_3178_);
lean_dec_ref(v_arg_3149_);
lean_dec_ref_known(v_arg_3147_, 1);
lean_dec(v_fvarId_3148_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v_a_3355_ = lean_ctor_get(v___x_3192_, 0);
v_isSharedCheck_3362_ = !lean_is_exclusive(v___x_3192_);
if (v_isSharedCheck_3362_ == 0)
{
v___x_3357_ = v___x_3192_;
v_isShared_3358_ = v_isSharedCheck_3362_;
goto v_resetjp_3356_;
}
else
{
lean_inc(v_a_3355_);
lean_dec(v___x_3192_);
v___x_3357_ = lean_box(0);
v_isShared_3358_ = v_isSharedCheck_3362_;
goto v_resetjp_3356_;
}
v_resetjp_3356_:
{
lean_object* v___x_3360_; 
if (v_isShared_3358_ == 0)
{
v___x_3360_ = v___x_3357_;
goto v_reusejp_3359_;
}
else
{
lean_object* v_reuseFailAlloc_3361_; 
v_reuseFailAlloc_3361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3361_, 0, v_a_3355_);
v___x_3360_ = v_reuseFailAlloc_3361_;
goto v_reusejp_3359_;
}
v_reusejp_3359_:
{
return v___x_3360_;
}
}
}
}
}
v___jp_3170_:
{
lean_object* v___x_3171_; lean_object* v___x_3173_; 
v___x_3171_ = lean_box(0);
if (v_isShared_3115_ == 0)
{
lean_ctor_set(v___x_3114_, 0, v___x_3171_);
v___x_3173_ = v___x_3114_;
goto v_reusejp_3172_;
}
else
{
lean_object* v_reuseFailAlloc_3174_; 
v_reuseFailAlloc_3174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3174_, 0, v___x_3171_);
v___x_3173_ = v_reuseFailAlloc_3174_;
goto v_reusejp_3172_;
}
v_reusejp_3172_:
{
return v___x_3173_;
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
else
{
lean_object* v___x_3363_; lean_object* v___x_3365_; 
lean_dec_ref(v_arg_3147_);
lean_dec_ref(v___x_3145_);
lean_dec_ref(v___x_3143_);
lean_dec_ref(v___x_3139_);
lean_dec_ref(v_arg_3138_);
lean_dec_ref(v___x_3135_);
lean_dec_ref(v___x_3133_);
lean_dec_ref(v___x_3129_);
lean_dec_ref(v___x_3127_);
lean_dec_ref(v___x_3125_);
lean_dec(v_a_3112_);
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v___x_3363_ = lean_box(0);
if (v_isShared_3115_ == 0)
{
lean_ctor_set(v___x_3114_, 0, v___x_3363_);
v___x_3365_ = v___x_3114_;
goto v_reusejp_3364_;
}
else
{
lean_object* v_reuseFailAlloc_3366_; 
v_reuseFailAlloc_3366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3366_, 0, v___x_3363_);
v___x_3365_ = v_reuseFailAlloc_3366_;
goto v_reusejp_3364_;
}
v_reusejp_3364_:
{
return v___x_3365_;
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
}
}
}
}
}
else
{
lean_object* v_a_3368_; lean_object* v___x_3370_; uint8_t v_isShared_3371_; uint8_t v_isSharedCheck_3375_; 
lean_dec(v___y_3100_);
lean_dec_ref(v___y_3099_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v_mvarId_3096_);
v_a_3368_ = lean_ctor_get(v___x_3111_, 0);
v_isSharedCheck_3375_ = !lean_is_exclusive(v___x_3111_);
if (v_isSharedCheck_3375_ == 0)
{
v___x_3370_ = v___x_3111_;
v_isShared_3371_ = v_isSharedCheck_3375_;
goto v_resetjp_3369_;
}
else
{
lean_inc(v_a_3368_);
lean_dec(v___x_3111_);
v___x_3370_ = lean_box(0);
v_isShared_3371_ = v_isSharedCheck_3375_;
goto v_resetjp_3369_;
}
v_resetjp_3369_:
{
lean_object* v___x_3373_; 
if (v_isShared_3371_ == 0)
{
v___x_3373_ = v___x_3370_;
goto v_reusejp_3372_;
}
else
{
lean_object* v_reuseFailAlloc_3374_; 
v_reuseFailAlloc_3374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3374_, 0, v_a_3368_);
v___x_3373_ = v_reuseFailAlloc_3374_;
goto v_reusejp_3372_;
}
v_reusejp_3372_:
{
return v___x_3373_;
}
}
}
v___jp_3102_:
{
lean_object* v___x_3103_; lean_object* v___x_3104_; 
v___x_3103_ = lean_box(0);
v___x_3104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3104_, 0, v___x_3103_);
return v___x_3104_;
}
v___jp_3105_:
{
lean_object* v___x_3106_; lean_object* v___x_3107_; 
v___x_3106_ = lean_box(0);
v___x_3107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3107_, 0, v___x_3106_);
return v___x_3107_;
}
v___jp_3108_:
{
lean_object* v___x_3109_; lean_object* v___x_3110_; 
v___x_3109_ = lean_box(0);
v___x_3110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3110_, 0, v___x_3109_);
return v___x_3110_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___boxed(lean_object* v_mvarId_3376_, lean_object* v___y_3377_, lean_object* v___y_3378_, lean_object* v___y_3379_, lean_object* v___y_3380_, lean_object* v___y_3381_){
_start:
{
lean_object* v_res_3382_; 
v_res_3382_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1(v_mvarId_3376_, v___y_3377_, v___y_3378_, v___y_3379_, v___y_3380_);
return v_res_3382_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f(lean_object* v_mvarId_3383_, lean_object* v_a_3384_, lean_object* v_a_3385_, lean_object* v_a_3386_, lean_object* v_a_3387_){
_start:
{
lean_object* v___f_3389_; lean_object* v___x_3390_; 
lean_inc(v_mvarId_3383_);
v___f_3389_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___lam__1___boxed), 6, 1);
lean_closure_set(v___f_3389_, 0, v_mvarId_3383_);
v___x_3390_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___redArg(v_mvarId_3383_, v___f_3389_, v_a_3384_, v_a_3385_, v_a_3386_, v_a_3387_);
return v___x_3390_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f___boxed(lean_object* v_mvarId_3391_, lean_object* v_a_3392_, lean_object* v_a_3393_, lean_object* v_a_3394_, lean_object* v_a_3395_, lean_object* v_a_3396_){
_start:
{
lean_object* v_res_3397_; 
v_res_3397_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f(v_mvarId_3391_, v_a_3392_, v_a_3393_, v_a_3394_, v_a_3395_);
lean_dec(v_a_3395_);
lean_dec_ref(v_a_3394_);
lean_dec(v_a_3393_);
lean_dec_ref(v_a_3392_);
return v_res_3397_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept_spec__0(lean_object* v_as_3398_, size_t v_sz_3399_, size_t v_i_3400_, lean_object* v_b_3401_, lean_object* v___y_3402_, lean_object* v___y_3403_, lean_object* v___y_3404_, lean_object* v___y_3405_){
_start:
{
uint8_t v___x_3407_; 
v___x_3407_ = lean_usize_dec_lt(v_i_3400_, v_sz_3399_);
if (v___x_3407_ == 0)
{
lean_object* v___x_3408_; 
v___x_3408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3408_, 0, v_b_3401_);
return v___x_3408_;
}
else
{
lean_object* v_a_3409_; lean_object* v_h_3410_; lean_object* v_fst_3411_; lean_object* v_snd_3412_; lean_object* v___x_3413_; lean_object* v___x_3414_; uint8_t v___x_3415_; lean_object* v___x_3416_; 
v_a_3409_ = lean_array_uget_borrowed(v_as_3398_, v_i_3400_);
v_h_3410_ = lean_ctor_get(v_a_3409_, 2);
v_fst_3411_ = lean_ctor_get(v_b_3401_, 0);
lean_inc(v_fst_3411_);
v_snd_3412_ = lean_ctor_get(v_b_3401_, 1);
lean_inc(v_snd_3412_);
lean_dec_ref(v_b_3401_);
lean_inc(v_h_3410_);
v___x_3413_ = l_Lean_Meta_FVarSubst_get(v_snd_3412_, v_h_3410_);
v___x_3414_ = l_Lean_Expr_fvarId_x21(v___x_3413_);
lean_dec_ref(v___x_3413_);
v___x_3415_ = 0;
v___x_3416_ = l_Lean_Meta_substCore(v_fst_3411_, v___x_3414_, v___x_3415_, v_snd_3412_, v___x_3407_, v___x_3415_, v___y_3402_, v___y_3403_, v___y_3404_, v___y_3405_);
if (lean_obj_tag(v___x_3416_) == 0)
{
lean_object* v_a_3417_; lean_object* v_fst_3418_; lean_object* v_snd_3419_; lean_object* v___x_3421_; uint8_t v_isShared_3422_; uint8_t v_isSharedCheck_3429_; 
v_a_3417_ = lean_ctor_get(v___x_3416_, 0);
lean_inc(v_a_3417_);
lean_dec_ref_known(v___x_3416_, 1);
v_fst_3418_ = lean_ctor_get(v_a_3417_, 0);
v_snd_3419_ = lean_ctor_get(v_a_3417_, 1);
v_isSharedCheck_3429_ = !lean_is_exclusive(v_a_3417_);
if (v_isSharedCheck_3429_ == 0)
{
v___x_3421_ = v_a_3417_;
v_isShared_3422_ = v_isSharedCheck_3429_;
goto v_resetjp_3420_;
}
else
{
lean_inc(v_snd_3419_);
lean_inc(v_fst_3418_);
lean_dec(v_a_3417_);
v___x_3421_ = lean_box(0);
v_isShared_3422_ = v_isSharedCheck_3429_;
goto v_resetjp_3420_;
}
v_resetjp_3420_:
{
lean_object* v___x_3424_; 
if (v_isShared_3422_ == 0)
{
lean_ctor_set(v___x_3421_, 1, v_fst_3418_);
lean_ctor_set(v___x_3421_, 0, v_snd_3419_);
v___x_3424_ = v___x_3421_;
goto v_reusejp_3423_;
}
else
{
lean_object* v_reuseFailAlloc_3428_; 
v_reuseFailAlloc_3428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3428_, 0, v_snd_3419_);
lean_ctor_set(v_reuseFailAlloc_3428_, 1, v_fst_3418_);
v___x_3424_ = v_reuseFailAlloc_3428_;
goto v_reusejp_3423_;
}
v_reusejp_3423_:
{
size_t v___x_3425_; size_t v___x_3426_; 
v___x_3425_ = ((size_t)1ULL);
v___x_3426_ = lean_usize_add(v_i_3400_, v___x_3425_);
v_i_3400_ = v___x_3426_;
v_b_3401_ = v___x_3424_;
goto _start;
}
}
}
else
{
lean_object* v_a_3430_; lean_object* v___x_3432_; uint8_t v_isShared_3433_; uint8_t v_isSharedCheck_3437_; 
v_a_3430_ = lean_ctor_get(v___x_3416_, 0);
v_isSharedCheck_3437_ = !lean_is_exclusive(v___x_3416_);
if (v_isSharedCheck_3437_ == 0)
{
v___x_3432_ = v___x_3416_;
v_isShared_3433_ = v_isSharedCheck_3437_;
goto v_resetjp_3431_;
}
else
{
lean_inc(v_a_3430_);
lean_dec(v___x_3416_);
v___x_3432_ = lean_box(0);
v_isShared_3433_ = v_isSharedCheck_3437_;
goto v_resetjp_3431_;
}
v_resetjp_3431_:
{
lean_object* v___x_3435_; 
if (v_isShared_3433_ == 0)
{
v___x_3435_ = v___x_3432_;
goto v_reusejp_3434_;
}
else
{
lean_object* v_reuseFailAlloc_3436_; 
v_reuseFailAlloc_3436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3436_, 0, v_a_3430_);
v___x_3435_ = v_reuseFailAlloc_3436_;
goto v_reusejp_3434_;
}
v_reusejp_3434_:
{
return v___x_3435_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept_spec__0___boxed(lean_object* v_as_3438_, lean_object* v_sz_3439_, lean_object* v_i_3440_, lean_object* v_b_3441_, lean_object* v___y_3442_, lean_object* v___y_3443_, lean_object* v___y_3444_, lean_object* v___y_3445_, lean_object* v___y_3446_){
_start:
{
size_t v_sz_boxed_3447_; size_t v_i_boxed_3448_; lean_object* v_res_3449_; 
v_sz_boxed_3447_ = lean_unbox_usize(v_sz_3439_);
lean_dec(v_sz_3439_);
v_i_boxed_3448_ = lean_unbox_usize(v_i_3440_);
lean_dec(v_i_3440_);
v_res_3449_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept_spec__0(v_as_3438_, v_sz_boxed_3447_, v_i_boxed_3448_, v_b_3441_, v___y_3442_, v___y_3443_, v___y_3444_, v___y_3445_);
lean_dec(v___y_3445_);
lean_dec_ref(v___y_3444_);
lean_dec(v___y_3443_);
lean_dec_ref(v___y_3442_);
lean_dec_ref(v_as_3438_);
return v_res_3449_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept(lean_object* v_mvarId_3450_, lean_object* v_kept_3451_, lean_object* v_a_3452_, lean_object* v_a_3453_, lean_object* v_a_3454_, lean_object* v_a_3455_){
_start:
{
lean_object* v_fvarSubst_3457_; lean_object* v___x_3458_; size_t v_sz_3459_; size_t v___x_3460_; lean_object* v___x_3461_; 
v_fvarSubst_3457_ = lean_box(0);
v___x_3458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3458_, 0, v_mvarId_3450_);
lean_ctor_set(v___x_3458_, 1, v_fvarSubst_3457_);
v_sz_3459_ = lean_array_size(v_kept_3451_);
v___x_3460_ = ((size_t)0ULL);
v___x_3461_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept_spec__0(v_kept_3451_, v_sz_3459_, v___x_3460_, v___x_3458_, v_a_3452_, v_a_3453_, v_a_3454_, v_a_3455_);
if (lean_obj_tag(v___x_3461_) == 0)
{
lean_object* v_a_3462_; lean_object* v___x_3464_; uint8_t v_isShared_3465_; uint8_t v_isSharedCheck_3470_; 
v_a_3462_ = lean_ctor_get(v___x_3461_, 0);
v_isSharedCheck_3470_ = !lean_is_exclusive(v___x_3461_);
if (v_isSharedCheck_3470_ == 0)
{
v___x_3464_ = v___x_3461_;
v_isShared_3465_ = v_isSharedCheck_3470_;
goto v_resetjp_3463_;
}
else
{
lean_inc(v_a_3462_);
lean_dec(v___x_3461_);
v___x_3464_ = lean_box(0);
v_isShared_3465_ = v_isSharedCheck_3470_;
goto v_resetjp_3463_;
}
v_resetjp_3463_:
{
lean_object* v_fst_3466_; lean_object* v___x_3468_; 
v_fst_3466_ = lean_ctor_get(v_a_3462_, 0);
lean_inc(v_fst_3466_);
lean_dec(v_a_3462_);
if (v_isShared_3465_ == 0)
{
lean_ctor_set(v___x_3464_, 0, v_fst_3466_);
v___x_3468_ = v___x_3464_;
goto v_reusejp_3467_;
}
else
{
lean_object* v_reuseFailAlloc_3469_; 
v_reuseFailAlloc_3469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3469_, 0, v_fst_3466_);
v___x_3468_ = v_reuseFailAlloc_3469_;
goto v_reusejp_3467_;
}
v_reusejp_3467_:
{
return v___x_3468_;
}
}
}
else
{
lean_object* v_a_3471_; lean_object* v___x_3473_; uint8_t v_isShared_3474_; uint8_t v_isSharedCheck_3478_; 
v_a_3471_ = lean_ctor_get(v___x_3461_, 0);
v_isSharedCheck_3478_ = !lean_is_exclusive(v___x_3461_);
if (v_isSharedCheck_3478_ == 0)
{
v___x_3473_ = v___x_3461_;
v_isShared_3474_ = v_isSharedCheck_3478_;
goto v_resetjp_3472_;
}
else
{
lean_inc(v_a_3471_);
lean_dec(v___x_3461_);
v___x_3473_ = lean_box(0);
v_isShared_3474_ = v_isSharedCheck_3478_;
goto v_resetjp_3472_;
}
v_resetjp_3472_:
{
lean_object* v___x_3476_; 
if (v_isShared_3474_ == 0)
{
v___x_3476_ = v___x_3473_;
goto v_reusejp_3475_;
}
else
{
lean_object* v_reuseFailAlloc_3477_; 
v_reuseFailAlloc_3477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3477_, 0, v_a_3471_);
v___x_3476_ = v_reuseFailAlloc_3477_;
goto v_reusejp_3475_;
}
v_reusejp_3475_:
{
return v___x_3476_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept___boxed(lean_object* v_mvarId_3479_, lean_object* v_kept_3480_, lean_object* v_a_3481_, lean_object* v_a_3482_, lean_object* v_a_3483_, lean_object* v_a_3484_, lean_object* v_a_3485_){
_start:
{
lean_object* v_res_3486_; 
v_res_3486_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept(v_mvarId_3479_, v_kept_3480_, v_a_3481_, v_a_3482_, v_a_3483_, v_a_3484_);
lean_dec(v_a_3484_);
lean_dec_ref(v_a_3483_);
lean_dec(v_a_3482_);
lean_dec_ref(v_a_3481_);
lean_dec_ref(v_kept_3480_);
return v_res_3486_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___flat(lean_object* v_test_3487_, lean_object* v_v_3488_, lean_object* v_mvarIdTrue_3489_, lean_object* v_h_3490_, lean_object* v_mvarIdFalse_3491_, lean_object* v_keptTrue_3492_, lean_object* v_as_3493_, size_t v_i_3494_, size_t v_stop_3495_, lean_object* v___y_3496_, lean_object* v___y_3497_, lean_object* v___y_3498_, lean_object* v___y_3499_, lean_object* v___y_3500_){
_start:
{
uint8_t v___x_3502_; 
v___x_3502_ = lean_usize_dec_eq(v_i_3494_, v_stop_3495_);
if (v___x_3502_ == 0)
{
uint8_t v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; 
v___x_3503_ = 1;
v___x_3504_ = lean_array_uget_borrowed(v_as_3493_, v_i_3494_);
lean_inc(v___x_3504_);
lean_inc_ref(v_keptTrue_3492_);
lean_inc(v_mvarIdTrue_3489_);
v___x_3505_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing(v_mvarIdTrue_3489_, v_keptTrue_3492_, v___x_3504_, v___y_3497_, v___y_3498_, v___y_3499_, v___y_3500_);
if (lean_obj_tag(v___x_3505_) == 0)
{
lean_object* v_a_3506_; lean_object* v___x_3508_; uint8_t v_isShared_3509_; uint8_t v_isSharedCheck_3518_; 
v_a_3506_ = lean_ctor_get(v___x_3505_, 0);
v_isSharedCheck_3518_ = !lean_is_exclusive(v___x_3505_);
if (v_isSharedCheck_3518_ == 0)
{
v___x_3508_ = v___x_3505_;
v_isShared_3509_ = v_isSharedCheck_3518_;
goto v_resetjp_3507_;
}
else
{
lean_inc(v_a_3506_);
lean_dec(v___x_3505_);
v___x_3508_ = lean_box(0);
v_isShared_3509_ = v_isSharedCheck_3518_;
goto v_resetjp_3507_;
}
v_resetjp_3507_:
{
uint8_t v___x_3510_; 
v___x_3510_ = lean_unbox(v_a_3506_);
lean_dec(v_a_3506_);
if (v___x_3510_ == 0)
{
size_t v___x_3511_; size_t v___x_3512_; 
lean_del_object(v___x_3508_);
v___x_3511_ = ((size_t)1ULL);
v___x_3512_ = lean_usize_add(v_i_3494_, v___x_3511_);
v_i_3494_ = v___x_3512_;
goto _start;
}
else
{
lean_object* v___x_3514_; lean_object* v___x_3516_; 
lean_dec_ref(v_keptTrue_3492_);
lean_dec(v_mvarIdTrue_3489_);
v___x_3514_ = lean_box(v___x_3503_);
if (v_isShared_3509_ == 0)
{
lean_ctor_set(v___x_3508_, 0, v___x_3514_);
v___x_3516_ = v___x_3508_;
goto v_reusejp_3515_;
}
else
{
lean_object* v_reuseFailAlloc_3517_; 
v_reuseFailAlloc_3517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3517_, 0, v___x_3514_);
v___x_3516_ = v_reuseFailAlloc_3517_;
goto v_reusejp_3515_;
}
v_reusejp_3515_:
{
return v___x_3516_;
}
}
}
}
else
{
lean_dec_ref(v_keptTrue_3492_);
lean_dec(v_mvarIdTrue_3489_);
return v___x_3505_;
}
}
else
{
uint8_t v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; 
lean_dec_ref(v_keptTrue_3492_);
lean_dec(v_mvarIdTrue_3489_);
v___x_3519_ = 0;
v___x_3520_ = lean_box(v___x_3519_);
v___x_3521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3521_, 0, v___x_3520_);
return v___x_3521_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___flat___boxed(lean_object* v_test_3522_, lean_object* v_v_3523_, lean_object* v_mvarIdTrue_3524_, lean_object* v_h_3525_, lean_object* v_mvarIdFalse_3526_, lean_object* v_keptTrue_3527_, lean_object* v_as_3528_, lean_object* v_i_3529_, lean_object* v_stop_3530_, lean_object* v___y_3531_, lean_object* v___y_3532_, lean_object* v___y_3533_, lean_object* v___y_3534_, lean_object* v___y_3535_, lean_object* v___y_3536_){
_start:
{
size_t v_i_boxed_3537_; size_t v_stop_boxed_3538_; lean_object* v_res_3539_; 
v_i_boxed_3537_ = lean_unbox_usize(v_i_3529_);
lean_dec(v_i_3529_);
v_stop_boxed_3538_ = lean_unbox_usize(v_stop_3530_);
lean_dec(v_stop_3530_);
v_res_3539_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___flat(v_test_3522_, v_v_3523_, v_mvarIdTrue_3524_, v_h_3525_, v_mvarIdFalse_3526_, v_keptTrue_3527_, v_as_3528_, v_i_boxed_3537_, v_stop_boxed_3538_, v___y_3531_, v___y_3532_, v___y_3533_, v___y_3534_, v___y_3535_);
lean_dec(v___y_3535_);
lean_dec_ref(v___y_3534_);
lean_dec(v___y_3533_);
lean_dec_ref(v___y_3532_);
lean_dec(v___y_3531_);
lean_dec_ref(v_as_3528_);
lean_dec(v_mvarIdFalse_3526_);
lean_dec(v_h_3525_);
lean_dec_ref(v_v_3523_);
lean_dec_ref(v_test_3522_);
return v_res_3539_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit(lean_object* v_index_3541_, lean_object* v_mvarId_3542_, lean_object* v_kept_3543_, lean_object* v_a_3544_, lean_object* v_a_3545_, lean_object* v_a_3546_, lean_object* v_a_3547_, lean_object* v_a_3548_){
_start:
{
lean_object* v___x_3550_; lean_object* v___x_3551_; 
v___x_3550_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit___closed__0));
v___x_3551_ = l_Lean_MVarId_modifyTargetEqLHS(v_mvarId_3542_, v___x_3550_, v_a_3545_, v_a_3546_, v_a_3547_, v_a_3548_);
if (lean_obj_tag(v___x_3551_) == 0)
{
lean_object* v_a_3552_; lean_object* v___x_3553_; 
v_a_3552_ = lean_ctor_get(v___x_3551_, 0);
lean_inc_n(v_a_3552_, 2);
lean_dec_ref_known(v___x_3551_, 1);
v___x_3553_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f(v_a_3552_, v_a_3545_, v_a_3546_, v_a_3547_, v_a_3548_);
if (lean_obj_tag(v___x_3553_) == 0)
{
lean_object* v_a_3554_; 
v_a_3554_ = lean_ctor_get(v___x_3553_, 0);
lean_inc(v_a_3554_);
lean_dec_ref_known(v___x_3553_, 1);
if (lean_obj_tag(v_a_3554_) == 1)
{
lean_object* v_val_3555_; lean_object* v___x_3556_; 
lean_dec(v_a_3552_);
v_val_3555_ = lean_ctor_get(v_a_3554_, 0);
lean_inc(v_val_3555_);
lean_dec_ref_known(v_a_3554_, 1);
v___x_3556_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit(v_index_3541_, v_val_3555_, v_kept_3543_, v_a_3544_, v_a_3545_, v_a_3546_, v_a_3547_, v_a_3548_);
return v___x_3556_;
}
else
{
uint8_t v___x_3557_; lean_object* v___x_3558_; 
lean_dec(v_a_3554_);
v___x_3557_ = 1;
v___x_3558_ = l_Lean_Meta_saveState___redArg(v_a_3546_, v_a_3548_);
if (lean_obj_tag(v___x_3558_) == 0)
{
lean_object* v_a_3559_; lean_object* v___x_3560_; 
v_a_3559_ = lean_ctor_get(v___x_3558_, 0);
lean_inc(v_a_3559_);
lean_dec_ref_known(v___x_3558_, 1);
lean_inc(v_a_3552_);
v___x_3560_ = l_Lean_MVarId_refl(v_a_3552_, v___x_3557_, v_a_3545_, v_a_3546_, v_a_3547_, v_a_3548_);
if (lean_obj_tag(v___x_3560_) == 0)
{
lean_object* v___x_3562_; uint8_t v_isShared_3563_; uint8_t v_isSharedCheck_3568_; 
lean_dec(v_a_3559_);
lean_dec(v_a_3552_);
lean_dec_ref(v_kept_3543_);
v_isSharedCheck_3568_ = !lean_is_exclusive(v___x_3560_);
if (v_isSharedCheck_3568_ == 0)
{
lean_object* v_unused_3569_; 
v_unused_3569_ = lean_ctor_get(v___x_3560_, 0);
lean_dec(v_unused_3569_);
v___x_3562_ = v___x_3560_;
v_isShared_3563_ = v_isSharedCheck_3568_;
goto v_resetjp_3561_;
}
else
{
lean_dec(v___x_3560_);
v___x_3562_ = lean_box(0);
v_isShared_3563_ = v_isSharedCheck_3568_;
goto v_resetjp_3561_;
}
v_resetjp_3561_:
{
lean_object* v___x_3564_; lean_object* v___x_3566_; 
v___x_3564_ = lean_box(0);
if (v_isShared_3563_ == 0)
{
lean_ctor_set(v___x_3562_, 0, v___x_3564_);
v___x_3566_ = v___x_3562_;
goto v_reusejp_3565_;
}
else
{
lean_object* v_reuseFailAlloc_3567_; 
v_reuseFailAlloc_3567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3567_, 0, v___x_3564_);
v___x_3566_ = v_reuseFailAlloc_3567_;
goto v_reusejp_3565_;
}
v_reusejp_3565_:
{
return v___x_3566_;
}
}
}
else
{
lean_object* v_a_3570_; uint8_t v___x_3571_; 
v_a_3570_ = lean_ctor_get(v___x_3560_, 0);
v___x_3571_ = l_Lean_Exception_isInterrupt(v_a_3570_);
if (v___x_3571_ == 0)
{
uint8_t v___x_3572_; 
lean_inc(v_a_3570_);
v___x_3572_ = l_Lean_Exception_isRuntime(v_a_3570_);
if (v___x_3572_ == 0)
{
lean_object* v___x_3573_; 
lean_dec_ref_known(v___x_3560_, 1);
v___x_3573_ = l_Lean_Meta_SavedState_restore___redArg(v_a_3559_, v_a_3546_, v_a_3548_);
if (lean_obj_tag(v___x_3573_) == 0)
{
lean_object* v___x_3574_; 
lean_dec_ref_known(v___x_3573_, 1);
v___x_3574_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_substKept(v_a_3552_, v_kept_3543_, v_a_3545_, v_a_3546_, v_a_3547_, v_a_3548_);
lean_dec_ref(v_kept_3543_);
if (lean_obj_tag(v___x_3574_) == 0)
{
lean_object* v_a_3575_; lean_object* v___x_3577_; uint8_t v_isShared_3578_; uint8_t v_isSharedCheck_3586_; 
v_a_3575_ = lean_ctor_get(v___x_3574_, 0);
v_isSharedCheck_3586_ = !lean_is_exclusive(v___x_3574_);
if (v_isSharedCheck_3586_ == 0)
{
v___x_3577_ = v___x_3574_;
v_isShared_3578_ = v_isSharedCheck_3586_;
goto v_resetjp_3576_;
}
else
{
lean_inc(v_a_3575_);
lean_dec(v___x_3574_);
v___x_3577_ = lean_box(0);
v_isShared_3578_ = v_isSharedCheck_3586_;
goto v_resetjp_3576_;
}
v_resetjp_3576_:
{
lean_object* v___x_3579_; lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3584_; 
v___x_3579_ = lean_st_ref_take(v_a_3544_);
v___x_3580_ = lean_box(0);
v___x_3581_ = lean_array_push(v___x_3579_, v_a_3575_);
v___x_3582_ = lean_st_ref_put(v_a_3544_, v___x_3581_);
if (v_isShared_3578_ == 0)
{
lean_ctor_set(v___x_3577_, 0, v___x_3580_);
v___x_3584_ = v___x_3577_;
goto v_reusejp_3583_;
}
else
{
lean_object* v_reuseFailAlloc_3585_; 
v_reuseFailAlloc_3585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3585_, 0, v___x_3580_);
v___x_3584_ = v_reuseFailAlloc_3585_;
goto v_reusejp_3583_;
}
v_reusejp_3583_:
{
return v___x_3584_;
}
}
}
else
{
lean_object* v_a_3587_; lean_object* v___x_3589_; uint8_t v_isShared_3590_; uint8_t v_isSharedCheck_3594_; 
v_a_3587_ = lean_ctor_get(v___x_3574_, 0);
v_isSharedCheck_3594_ = !lean_is_exclusive(v___x_3574_);
if (v_isSharedCheck_3594_ == 0)
{
v___x_3589_ = v___x_3574_;
v_isShared_3590_ = v_isSharedCheck_3594_;
goto v_resetjp_3588_;
}
else
{
lean_inc(v_a_3587_);
lean_dec(v___x_3574_);
v___x_3589_ = lean_box(0);
v_isShared_3590_ = v_isSharedCheck_3594_;
goto v_resetjp_3588_;
}
v_resetjp_3588_:
{
lean_object* v___x_3592_; 
if (v_isShared_3590_ == 0)
{
v___x_3592_ = v___x_3589_;
goto v_reusejp_3591_;
}
else
{
lean_object* v_reuseFailAlloc_3593_; 
v_reuseFailAlloc_3593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3593_, 0, v_a_3587_);
v___x_3592_ = v_reuseFailAlloc_3593_;
goto v_reusejp_3591_;
}
v_reusejp_3591_:
{
return v___x_3592_;
}
}
}
}
else
{
lean_dec(v_a_3552_);
lean_dec_ref(v_kept_3543_);
return v___x_3573_;
}
}
else
{
lean_dec(v_a_3559_);
lean_dec(v_a_3552_);
lean_dec_ref(v_kept_3543_);
return v___x_3560_;
}
}
else
{
lean_dec(v_a_3559_);
lean_dec(v_a_3552_);
lean_dec_ref(v_kept_3543_);
return v___x_3560_;
}
}
}
else
{
lean_object* v_a_3595_; lean_object* v___x_3597_; uint8_t v_isShared_3598_; uint8_t v_isSharedCheck_3602_; 
lean_dec(v_a_3552_);
lean_dec_ref(v_kept_3543_);
v_a_3595_ = lean_ctor_get(v___x_3558_, 0);
v_isSharedCheck_3602_ = !lean_is_exclusive(v___x_3558_);
if (v_isSharedCheck_3602_ == 0)
{
v___x_3597_ = v___x_3558_;
v_isShared_3598_ = v_isSharedCheck_3602_;
goto v_resetjp_3596_;
}
else
{
lean_inc(v_a_3595_);
lean_dec(v___x_3558_);
v___x_3597_ = lean_box(0);
v_isShared_3598_ = v_isSharedCheck_3602_;
goto v_resetjp_3596_;
}
v_resetjp_3596_:
{
lean_object* v___x_3600_; 
if (v_isShared_3598_ == 0)
{
v___x_3600_ = v___x_3597_;
goto v_reusejp_3599_;
}
else
{
lean_object* v_reuseFailAlloc_3601_; 
v_reuseFailAlloc_3601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3601_, 0, v_a_3595_);
v___x_3600_ = v_reuseFailAlloc_3601_;
goto v_reusejp_3599_;
}
v_reusejp_3599_:
{
return v___x_3600_;
}
}
}
}
}
else
{
lean_object* v_a_3603_; lean_object* v___x_3605_; uint8_t v_isShared_3606_; uint8_t v_isSharedCheck_3610_; 
lean_dec(v_a_3552_);
lean_dec_ref(v_kept_3543_);
v_a_3603_ = lean_ctor_get(v___x_3553_, 0);
v_isSharedCheck_3610_ = !lean_is_exclusive(v___x_3553_);
if (v_isSharedCheck_3610_ == 0)
{
v___x_3605_ = v___x_3553_;
v_isShared_3606_ = v_isSharedCheck_3610_;
goto v_resetjp_3604_;
}
else
{
lean_inc(v_a_3603_);
lean_dec(v___x_3553_);
v___x_3605_ = lean_box(0);
v_isShared_3606_ = v_isSharedCheck_3610_;
goto v_resetjp_3604_;
}
v_resetjp_3604_:
{
lean_object* v___x_3608_; 
if (v_isShared_3606_ == 0)
{
v___x_3608_ = v___x_3605_;
goto v_reusejp_3607_;
}
else
{
lean_object* v_reuseFailAlloc_3609_; 
v_reuseFailAlloc_3609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3609_, 0, v_a_3603_);
v___x_3608_ = v_reuseFailAlloc_3609_;
goto v_reusejp_3607_;
}
v_reusejp_3607_:
{
return v___x_3608_;
}
}
}
}
else
{
lean_object* v_a_3611_; lean_object* v___x_3613_; uint8_t v_isShared_3614_; uint8_t v_isSharedCheck_3618_; 
lean_dec_ref(v_kept_3543_);
v_a_3611_ = lean_ctor_get(v___x_3551_, 0);
v_isSharedCheck_3618_ = !lean_is_exclusive(v___x_3551_);
if (v_isSharedCheck_3618_ == 0)
{
v___x_3613_ = v___x_3551_;
v_isShared_3614_ = v_isSharedCheck_3618_;
goto v_resetjp_3612_;
}
else
{
lean_inc(v_a_3611_);
lean_dec(v___x_3551_);
v___x_3613_ = lean_box(0);
v_isShared_3614_ = v_isSharedCheck_3618_;
goto v_resetjp_3612_;
}
v_resetjp_3612_:
{
lean_object* v___x_3616_; 
if (v_isShared_3614_ == 0)
{
v___x_3616_ = v___x_3613_;
goto v_reusejp_3615_;
}
else
{
lean_object* v_reuseFailAlloc_3617_; 
v_reuseFailAlloc_3617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3617_, 0, v_a_3611_);
v___x_3616_ = v_reuseFailAlloc_3617_;
goto v_reusejp_3615_;
}
v_reusejp_3615_:
{
return v___x_3616_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit(lean_object* v_index_3619_, lean_object* v_s_3620_, lean_object* v_kept_3621_, lean_object* v_a_3622_, lean_object* v_a_3623_, lean_object* v_a_3624_, lean_object* v_a_3625_, lean_object* v_a_3626_){
_start:
{
lean_object* v_test_3628_; lean_object* v_v_3629_; lean_object* v_mvarIdTrue_3630_; lean_object* v_h_3631_; lean_object* v_mvarIdFalse_3632_; lean_object* v___x_3633_; lean_object* v_keptTrue_3634_; lean_object* v_hyps_3638_; lean_object* v___x_3639_; lean_object* v___x_3640_; uint8_t v___x_3641_; 
v_test_3628_ = lean_ctor_get(v_s_3620_, 0);
lean_inc_ref_n(v_test_3628_, 2);
v_v_3629_ = lean_ctor_get(v_s_3620_, 1);
lean_inc_ref_n(v_v_3629_, 2);
v_mvarIdTrue_3630_ = lean_ctor_get(v_s_3620_, 2);
lean_inc(v_mvarIdTrue_3630_);
v_h_3631_ = lean_ctor_get(v_s_3620_, 3);
lean_inc_n(v_h_3631_, 2);
v_mvarIdFalse_3632_ = lean_ctor_get(v_s_3620_, 4);
lean_inc(v_mvarIdFalse_3632_);
lean_dec_ref(v_s_3620_);
v___x_3633_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3633_, 0, v_test_3628_);
lean_ctor_set(v___x_3633_, 1, v_v_3629_);
lean_ctor_set(v___x_3633_, 2, v_h_3631_);
lean_inc_ref(v_kept_3621_);
v_keptTrue_3634_ = lean_array_push(v_kept_3621_, v___x_3633_);
v_hyps_3638_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_Index_retrieve(v_index_3619_, v_keptTrue_3634_, v_test_3628_);
v___x_3639_ = lean_unsigned_to_nat(0u);
v___x_3640_ = lean_array_get_size(v_hyps_3638_);
v___x_3641_ = lean_nat_dec_lt(v___x_3639_, v___x_3640_);
if (v___x_3641_ == 0)
{
if (v___x_3641_ == 0)
{
lean_dec_ref(v_hyps_3638_);
lean_dec(v_h_3631_);
lean_dec_ref(v_v_3629_);
lean_dec_ref(v_test_3628_);
goto v___jp_3635_;
}
else
{
if (v___x_3641_ == 0)
{
lean_dec_ref(v_hyps_3638_);
lean_dec(v_h_3631_);
lean_dec_ref(v_v_3629_);
lean_dec_ref(v_test_3628_);
goto v___jp_3635_;
}
else
{
size_t v___x_3642_; size_t v___x_3643_; lean_object* v___x_3644_; 
v___x_3642_ = ((size_t)0ULL);
v___x_3643_ = lean_usize_of_nat(v___x_3640_);
lean_inc_ref(v_keptTrue_3634_);
lean_inc(v_mvarIdTrue_3630_);
v___x_3644_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___flat(v_test_3628_, v_v_3629_, v_mvarIdTrue_3630_, v_h_3631_, v_mvarIdFalse_3632_, v_keptTrue_3634_, v_hyps_3638_, v___x_3642_, v___x_3643_, v_a_3622_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_);
lean_dec_ref(v_hyps_3638_);
lean_dec(v_h_3631_);
lean_dec_ref(v_v_3629_);
lean_dec_ref(v_test_3628_);
if (lean_obj_tag(v___x_3644_) == 0)
{
lean_object* v_a_3645_; uint8_t v___x_3646_; 
v_a_3645_ = lean_ctor_get(v___x_3644_, 0);
lean_inc(v_a_3645_);
lean_dec_ref_known(v___x_3644_, 1);
v___x_3646_ = lean_unbox(v_a_3645_);
lean_dec(v_a_3645_);
if (v___x_3646_ == 0)
{
goto v___jp_3635_;
}
else
{
lean_object* v___x_3647_; 
lean_dec_ref(v_keptTrue_3634_);
lean_dec(v_mvarIdTrue_3630_);
v___x_3647_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit(v_index_3619_, v_mvarIdFalse_3632_, v_kept_3621_, v_a_3622_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_);
return v___x_3647_;
}
}
else
{
lean_object* v_a_3648_; lean_object* v___x_3650_; uint8_t v_isShared_3651_; uint8_t v_isSharedCheck_3655_; 
lean_dec_ref(v_keptTrue_3634_);
lean_dec(v_mvarIdFalse_3632_);
lean_dec(v_mvarIdTrue_3630_);
lean_dec_ref(v_kept_3621_);
v_a_3648_ = lean_ctor_get(v___x_3644_, 0);
v_isSharedCheck_3655_ = !lean_is_exclusive(v___x_3644_);
if (v_isSharedCheck_3655_ == 0)
{
v___x_3650_ = v___x_3644_;
v_isShared_3651_ = v_isSharedCheck_3655_;
goto v_resetjp_3649_;
}
else
{
lean_inc(v_a_3648_);
lean_dec(v___x_3644_);
v___x_3650_ = lean_box(0);
v_isShared_3651_ = v_isSharedCheck_3655_;
goto v_resetjp_3649_;
}
v_resetjp_3649_:
{
lean_object* v___x_3653_; 
if (v_isShared_3651_ == 0)
{
v___x_3653_ = v___x_3650_;
goto v_reusejp_3652_;
}
else
{
lean_object* v_reuseFailAlloc_3654_; 
v_reuseFailAlloc_3654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3654_, 0, v_a_3648_);
v___x_3653_ = v_reuseFailAlloc_3654_;
goto v_reusejp_3652_;
}
v_reusejp_3652_:
{
return v___x_3653_;
}
}
}
}
}
}
else
{
size_t v___x_3656_; size_t v___x_3657_; lean_object* v___x_3658_; 
v___x_3656_ = ((size_t)0ULL);
v___x_3657_ = lean_usize_of_nat(v___x_3640_);
lean_inc_ref(v_keptTrue_3634_);
lean_inc(v_mvarIdTrue_3630_);
v___x_3658_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___flat(v_test_3628_, v_v_3629_, v_mvarIdTrue_3630_, v_h_3631_, v_mvarIdFalse_3632_, v_keptTrue_3634_, v_hyps_3638_, v___x_3656_, v___x_3657_, v_a_3622_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_);
lean_dec_ref(v_hyps_3638_);
lean_dec(v_h_3631_);
lean_dec_ref(v_v_3629_);
lean_dec_ref(v_test_3628_);
if (lean_obj_tag(v___x_3658_) == 0)
{
lean_object* v_a_3659_; uint8_t v___x_3660_; 
v_a_3659_ = lean_ctor_get(v___x_3658_, 0);
lean_inc(v_a_3659_);
lean_dec_ref_known(v___x_3658_, 1);
v___x_3660_ = lean_unbox(v_a_3659_);
lean_dec(v_a_3659_);
if (v___x_3660_ == 0)
{
goto v___jp_3635_;
}
else
{
lean_object* v___x_3661_; 
lean_dec_ref(v_keptTrue_3634_);
lean_dec(v_mvarIdTrue_3630_);
v___x_3661_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit(v_index_3619_, v_mvarIdFalse_3632_, v_kept_3621_, v_a_3622_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_);
return v___x_3661_;
}
}
else
{
lean_object* v_a_3662_; lean_object* v___x_3664_; uint8_t v_isShared_3665_; uint8_t v_isSharedCheck_3669_; 
lean_dec_ref(v_keptTrue_3634_);
lean_dec(v_mvarIdFalse_3632_);
lean_dec(v_mvarIdTrue_3630_);
lean_dec_ref(v_kept_3621_);
v_a_3662_ = lean_ctor_get(v___x_3658_, 0);
v_isSharedCheck_3669_ = !lean_is_exclusive(v___x_3658_);
if (v_isSharedCheck_3669_ == 0)
{
v___x_3664_ = v___x_3658_;
v_isShared_3665_ = v_isSharedCheck_3669_;
goto v_resetjp_3663_;
}
else
{
lean_inc(v_a_3662_);
lean_dec(v___x_3658_);
v___x_3664_ = lean_box(0);
v_isShared_3665_ = v_isSharedCheck_3669_;
goto v_resetjp_3663_;
}
v_resetjp_3663_:
{
lean_object* v___x_3667_; 
if (v_isShared_3665_ == 0)
{
v___x_3667_ = v___x_3664_;
goto v_reusejp_3666_;
}
else
{
lean_object* v_reuseFailAlloc_3668_; 
v_reuseFailAlloc_3668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3668_, 0, v_a_3662_);
v___x_3667_ = v_reuseFailAlloc_3668_;
goto v_reusejp_3666_;
}
v_reusejp_3666_:
{
return v___x_3667_;
}
}
}
}
v___jp_3635_:
{
lean_object* v___x_3636_; 
v___x_3636_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit(v_index_3619_, v_mvarIdTrue_3630_, v_keptTrue_3634_, v_a_3622_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_);
if (lean_obj_tag(v___x_3636_) == 0)
{
lean_object* v___x_3637_; 
lean_dec_ref_known(v___x_3636_, 1);
v___x_3637_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit(v_index_3619_, v_mvarIdFalse_3632_, v_kept_3621_, v_a_3622_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_);
return v___x_3637_;
}
else
{
lean_dec(v_mvarIdFalse_3632_);
lean_dec_ref(v_kept_3621_);
return v___x_3636_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit___boxed(lean_object* v_index_3670_, lean_object* v_s_3671_, lean_object* v_kept_3672_, lean_object* v_a_3673_, lean_object* v_a_3674_, lean_object* v_a_3675_, lean_object* v_a_3676_, lean_object* v_a_3677_, lean_object* v_a_3678_){
_start:
{
lean_object* v_res_3679_; 
v_res_3679_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit(v_index_3670_, v_s_3671_, v_kept_3672_, v_a_3673_, v_a_3674_, v_a_3675_, v_a_3676_, v_a_3677_);
lean_dec(v_a_3677_);
lean_dec_ref(v_a_3676_);
lean_dec(v_a_3675_);
lean_dec_ref(v_a_3674_);
lean_dec(v_a_3673_);
lean_dec_ref(v_index_3670_);
return v_res_3679_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit___boxed(lean_object* v_index_3680_, lean_object* v_mvarId_3681_, lean_object* v_kept_3682_, lean_object* v_a_3683_, lean_object* v_a_3684_, lean_object* v_a_3685_, lean_object* v_a_3686_, lean_object* v_a_3687_, lean_object* v_a_3688_){
_start:
{
lean_object* v_res_3689_; 
v_res_3689_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visit(v_index_3680_, v_mvarId_3681_, v_kept_3682_, v_a_3683_, v_a_3684_, v_a_3685_, v_a_3686_, v_a_3687_);
lean_dec(v_a_3687_);
lean_dec_ref(v_a_3686_);
lean_dec(v_a_3685_);
lean_dec_ref(v_a_3684_);
lean_dec(v_a_3683_);
lean_dec_ref(v_index_3680_);
return v_res_3689_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1(lean_object* v_s_3690_, lean_object* v_keptTrue_3691_, lean_object* v_as_3692_, size_t v_i_3693_, size_t v_stop_3694_, lean_object* v___y_3695_, lean_object* v___y_3696_, lean_object* v___y_3697_, lean_object* v___y_3698_, lean_object* v___y_3699_){
_start:
{
lean_object* v___f_3701_; lean_object* v___f_3702_; lean_object* v___f_3703_; lean_object* v___f_3704_; lean_object* v___f_3705_; lean_object* v___x_3706_; 
v___f_3701_ = lean_ctor_get(v_s_3690_, 0);
lean_inc_ref(v___f_3701_);
v___f_3702_ = lean_ctor_get(v_s_3690_, 1);
lean_inc_ref(v___f_3702_);
v___f_3703_ = lean_ctor_get(v_s_3690_, 2);
lean_inc(v___f_3703_);
v___f_3704_ = lean_ctor_get(v_s_3690_, 3);
lean_inc(v___f_3704_);
v___f_3705_ = lean_ctor_get(v_s_3690_, 4);
lean_inc(v___f_3705_);
lean_dec_ref(v_s_3690_);
v___x_3706_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___flat(v___f_3701_, v___f_3702_, v___f_3703_, v___f_3704_, v___f_3705_, v_keptTrue_3691_, v_as_3692_, v_i_3693_, v_stop_3694_, v___y_3695_, v___y_3696_, v___y_3697_, v___y_3698_, v___y_3699_);
lean_dec(v___f_3705_);
lean_dec(v___f_3704_);
lean_dec_ref(v___f_3702_);
lean_dec_ref(v___f_3701_);
return v___x_3706_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1___boxed(lean_object* v_s_3707_, lean_object* v_keptTrue_3708_, lean_object* v_as_3709_, lean_object* v_i_3710_, lean_object* v_stop_3711_, lean_object* v___y_3712_, lean_object* v___y_3713_, lean_object* v___y_3714_, lean_object* v___y_3715_, lean_object* v___y_3716_, lean_object* v___y_3717_){
_start:
{
size_t v_i_boxed_3718_; size_t v_stop_boxed_3719_; lean_object* v_res_3720_; 
v_i_boxed_3718_ = lean_unbox_usize(v_i_3710_);
lean_dec(v_i_3710_);
v_stop_boxed_3719_ = lean_unbox_usize(v_stop_3711_);
lean_dec(v_stop_3711_);
v_res_3720_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit_spec__1(v_s_3707_, v_keptTrue_3708_, v_as_3709_, v_i_boxed_3718_, v_stop_boxed_3719_, v___y_3712_, v___y_3713_, v___y_3714_, v___y_3715_, v___y_3716_);
lean_dec(v___y_3716_);
lean_dec_ref(v___y_3715_);
lean_dec(v___y_3714_);
lean_dec_ref(v___y_3713_);
lean_dec(v___y_3712_);
lean_dec_ref(v_as_3709_);
return v_res_3720_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0_spec__0(lean_object* v_msgData_3721_, lean_object* v___y_3722_, lean_object* v___y_3723_, lean_object* v___y_3724_, lean_object* v___y_3725_){
_start:
{
lean_object* v___x_3727_; lean_object* v_env_3728_; uint8_t v___x_3729_; lean_object* v_env_3730_; lean_object* v___x_3731_; lean_object* v_toCold_3732_; lean_object* v_mctx_3733_; lean_object* v_lctx_3734_; lean_object* v_options_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; 
v___x_3727_ = lean_st_ref_get(v___y_3725_);
v_env_3728_ = lean_ctor_get(v___x_3727_, 0);
lean_inc_ref(v_env_3728_);
lean_dec(v___x_3727_);
v___x_3729_ = 0;
v_env_3730_ = l_Lean_Environment_setRecordingDeps(v_env_3728_, v___x_3729_);
v___x_3731_ = lean_st_ref_get(v___y_3723_);
v_toCold_3732_ = lean_ctor_get(v___y_3724_, 0);
v_mctx_3733_ = lean_ctor_get(v___x_3731_, 0);
lean_inc_ref(v_mctx_3733_);
lean_dec(v___x_3731_);
v_lctx_3734_ = lean_ctor_get(v___y_3722_, 2);
v_options_3735_ = lean_ctor_get(v_toCold_3732_, 2);
lean_inc_ref(v_options_3735_);
lean_inc_ref(v_lctx_3734_);
v___x_3736_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3736_, 0, v_env_3730_);
lean_ctor_set(v___x_3736_, 1, v_mctx_3733_);
lean_ctor_set(v___x_3736_, 2, v_lctx_3734_);
lean_ctor_set(v___x_3736_, 3, v_options_3735_);
v___x_3737_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3737_, 0, v___x_3736_);
lean_ctor_set(v___x_3737_, 1, v_msgData_3721_);
v___x_3738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3738_, 0, v___x_3737_);
return v___x_3738_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0_spec__0___boxed(lean_object* v_msgData_3739_, lean_object* v___y_3740_, lean_object* v___y_3741_, lean_object* v___y_3742_, lean_object* v___y_3743_, lean_object* v___y_3744_){
_start:
{
lean_object* v_res_3745_; 
v_res_3745_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0_spec__0(v_msgData_3739_, v___y_3740_, v___y_3741_, v___y_3742_, v___y_3743_);
lean_dec(v___y_3743_);
lean_dec_ref(v___y_3742_);
lean_dec(v___y_3741_);
lean_dec_ref(v___y_3740_);
return v_res_3745_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___redArg(lean_object* v_msg_3746_, lean_object* v___y_3747_, lean_object* v___y_3748_, lean_object* v___y_3749_, lean_object* v___y_3750_){
_start:
{
lean_object* v_ref_3752_; lean_object* v___x_3753_; lean_object* v_a_3754_; lean_object* v___x_3756_; uint8_t v_isShared_3757_; uint8_t v_isSharedCheck_3762_; 
v_ref_3752_ = lean_ctor_get(v___y_3749_, 2);
v___x_3753_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0_spec__0(v_msg_3746_, v___y_3747_, v___y_3748_, v___y_3749_, v___y_3750_);
v_a_3754_ = lean_ctor_get(v___x_3753_, 0);
v_isSharedCheck_3762_ = !lean_is_exclusive(v___x_3753_);
if (v_isSharedCheck_3762_ == 0)
{
v___x_3756_ = v___x_3753_;
v_isShared_3757_ = v_isSharedCheck_3762_;
goto v_resetjp_3755_;
}
else
{
lean_inc(v_a_3754_);
lean_dec(v___x_3753_);
v___x_3756_ = lean_box(0);
v_isShared_3757_ = v_isSharedCheck_3762_;
goto v_resetjp_3755_;
}
v_resetjp_3755_:
{
lean_object* v___x_3758_; lean_object* v___x_3760_; 
lean_inc(v_ref_3752_);
v___x_3758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3758_, 0, v_ref_3752_);
lean_ctor_set(v___x_3758_, 1, v_a_3754_);
if (v_isShared_3757_ == 0)
{
lean_ctor_set_tag(v___x_3756_, 1);
lean_ctor_set(v___x_3756_, 0, v___x_3758_);
v___x_3760_ = v___x_3756_;
goto v_reusejp_3759_;
}
else
{
lean_object* v_reuseFailAlloc_3761_; 
v_reuseFailAlloc_3761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3761_, 0, v___x_3758_);
v___x_3760_ = v_reuseFailAlloc_3761_;
goto v_reusejp_3759_;
}
v_reusejp_3759_:
{
return v___x_3760_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___redArg___boxed(lean_object* v_msg_3763_, lean_object* v___y_3764_, lean_object* v___y_3765_, lean_object* v___y_3766_, lean_object* v___y_3767_, lean_object* v___y_3768_){
_start:
{
lean_object* v_res_3769_; 
v_res_3769_ = l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___redArg(v_msg_3763_, v___y_3764_, v___y_3765_, v___y_3766_, v___y_3767_);
lean_dec(v___y_3767_);
lean_dec_ref(v___y_3766_);
lean_dec(v___y_3765_);
lean_dec_ref(v___y_3764_);
return v_res_3769_;
}
}
static lean_object* _init_l_Lean_Meta_Match_splitDiteTree___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3771_; lean_object* v___x_3772_; 
v___x_3771_ = ((lean_object*)(l_Lean_Meta_Match_splitDiteTree___lam__0___closed__0));
v___x_3772_ = l_Lean_stringToMessageData(v___x_3771_);
return v___x_3772_;
}
}
static lean_object* _init_l_Lean_Meta_Match_splitDiteTree___lam__0___closed__4(void){
_start:
{
lean_object* v___x_3776_; lean_object* v___x_3777_; 
v___x_3776_ = ((lean_object*)(l_Lean_Meta_Match_splitDiteTree___lam__0___closed__3));
v___x_3777_ = l_Lean_stringToMessageData(v___x_3776_);
return v___x_3777_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_splitDiteTree___lam__0(lean_object* v_mvarId_3778_, lean_object* v___y_3779_, lean_object* v___y_3780_, lean_object* v___y_3781_, lean_object* v___y_3782_){
_start:
{
lean_object* v___x_3784_; 
lean_inc(v_mvarId_3778_);
v___x_3784_ = l_Lean_MVarId_getType(v_mvarId_3778_, v___y_3779_, v___y_3780_, v___y_3781_, v___y_3782_);
if (lean_obj_tag(v___x_3784_) == 0)
{
lean_object* v_a_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; uint8_t v___x_3788_; 
v_a_3785_ = lean_ctor_get(v___x_3784_, 0);
lean_inc(v_a_3785_);
lean_dec_ref_known(v___x_3784_, 1);
v___x_3786_ = ((lean_object*)(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_collectVars_visit___redArg___closed__3));
v___x_3787_ = lean_unsigned_to_nat(3u);
v___x_3788_ = l_Lean_Expr_isAppOfArity(v_a_3785_, v___x_3786_, v___x_3787_);
if (v___x_3788_ == 0)
{
lean_object* v___x_3789_; lean_object* v___x_3790_; 
lean_dec(v_a_3785_);
lean_dec(v_mvarId_3778_);
v___x_3789_ = lean_obj_once(&l_Lean_Meta_Match_splitDiteTree___lam__0___closed__1, &l_Lean_Meta_Match_splitDiteTree___lam__0___closed__1_once, _init_l_Lean_Meta_Match_splitDiteTree___lam__0___closed__1);
v___x_3790_ = l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___redArg(v___x_3789_, v___y_3779_, v___y_3780_, v___y_3781_, v___y_3782_);
return v___x_3790_;
}
else
{
lean_object* v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; 
v___x_3791_ = l_Lean_Expr_appFn_x21(v_a_3785_);
lean_dec(v_a_3785_);
v___x_3792_ = l_Lean_Expr_appArg_x21(v___x_3791_);
lean_dec_ref(v___x_3791_);
v___x_3793_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_split_x3f(v_mvarId_3778_, v___y_3779_, v___y_3780_, v___y_3781_, v___y_3782_);
if (lean_obj_tag(v___x_3793_) == 0)
{
lean_object* v_a_3794_; 
v_a_3794_ = lean_ctor_get(v___x_3793_, 0);
lean_inc(v_a_3794_);
lean_dec_ref_known(v___x_3793_, 1);
if (lean_obj_tag(v_a_3794_) == 1)
{
lean_object* v_val_3795_; lean_object* v___x_3796_; 
v_val_3795_ = lean_ctor_get(v_a_3794_, 0);
lean_inc(v_val_3795_);
lean_dec_ref_known(v_a_3794_, 1);
v___x_3796_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_mkIndex(v___x_3792_, v___y_3779_, v___y_3780_, v___y_3781_, v___y_3782_);
if (lean_obj_tag(v___x_3796_) == 0)
{
lean_object* v_a_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; 
v_a_3797_ = lean_ctor_get(v___x_3796_, 0);
lean_inc(v_a_3797_);
lean_dec_ref_known(v___x_3796_, 1);
v___x_3798_ = ((lean_object*)(l_Lean_Meta_Match_splitDiteTree___lam__0___closed__2));
v___x_3799_ = lean_st_mk_ref(v___x_3798_);
v___x_3800_ = l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_visitSplit(v_a_3797_, v_val_3795_, v___x_3798_, v___x_3799_, v___y_3779_, v___y_3780_, v___y_3781_, v___y_3782_);
lean_dec(v_a_3797_);
if (lean_obj_tag(v___x_3800_) == 0)
{
lean_object* v___x_3802_; uint8_t v_isShared_3803_; uint8_t v_isSharedCheck_3808_; 
v_isSharedCheck_3808_ = !lean_is_exclusive(v___x_3800_);
if (v_isSharedCheck_3808_ == 0)
{
lean_object* v_unused_3809_; 
v_unused_3809_ = lean_ctor_get(v___x_3800_, 0);
lean_dec(v_unused_3809_);
v___x_3802_ = v___x_3800_;
v_isShared_3803_ = v_isSharedCheck_3808_;
goto v_resetjp_3801_;
}
else
{
lean_dec(v___x_3800_);
v___x_3802_ = lean_box(0);
v_isShared_3803_ = v_isSharedCheck_3808_;
goto v_resetjp_3801_;
}
v_resetjp_3801_:
{
lean_object* v___x_3804_; lean_object* v___x_3806_; 
v___x_3804_ = lean_st_ref_get(v___x_3799_);
lean_dec(v___x_3799_);
if (v_isShared_3803_ == 0)
{
lean_ctor_set(v___x_3802_, 0, v___x_3804_);
v___x_3806_ = v___x_3802_;
goto v_reusejp_3805_;
}
else
{
lean_object* v_reuseFailAlloc_3807_; 
v_reuseFailAlloc_3807_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3807_, 0, v___x_3804_);
v___x_3806_ = v_reuseFailAlloc_3807_;
goto v_reusejp_3805_;
}
v_reusejp_3805_:
{
return v___x_3806_;
}
}
}
else
{
lean_object* v_a_3810_; lean_object* v___x_3812_; uint8_t v_isShared_3813_; uint8_t v_isSharedCheck_3817_; 
lean_dec(v___x_3799_);
v_a_3810_ = lean_ctor_get(v___x_3800_, 0);
v_isSharedCheck_3817_ = !lean_is_exclusive(v___x_3800_);
if (v_isSharedCheck_3817_ == 0)
{
v___x_3812_ = v___x_3800_;
v_isShared_3813_ = v_isSharedCheck_3817_;
goto v_resetjp_3811_;
}
else
{
lean_inc(v_a_3810_);
lean_dec(v___x_3800_);
v___x_3812_ = lean_box(0);
v_isShared_3813_ = v_isSharedCheck_3817_;
goto v_resetjp_3811_;
}
v_resetjp_3811_:
{
lean_object* v___x_3815_; 
if (v_isShared_3813_ == 0)
{
v___x_3815_ = v___x_3812_;
goto v_reusejp_3814_;
}
else
{
lean_object* v_reuseFailAlloc_3816_; 
v_reuseFailAlloc_3816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3816_, 0, v_a_3810_);
v___x_3815_ = v_reuseFailAlloc_3816_;
goto v_reusejp_3814_;
}
v_reusejp_3814_:
{
return v___x_3815_;
}
}
}
}
else
{
lean_object* v_a_3818_; lean_object* v___x_3820_; uint8_t v_isShared_3821_; uint8_t v_isSharedCheck_3825_; 
lean_dec(v_val_3795_);
v_a_3818_ = lean_ctor_get(v___x_3796_, 0);
v_isSharedCheck_3825_ = !lean_is_exclusive(v___x_3796_);
if (v_isSharedCheck_3825_ == 0)
{
v___x_3820_ = v___x_3796_;
v_isShared_3821_ = v_isSharedCheck_3825_;
goto v_resetjp_3819_;
}
else
{
lean_inc(v_a_3818_);
lean_dec(v___x_3796_);
v___x_3820_ = lean_box(0);
v_isShared_3821_ = v_isSharedCheck_3825_;
goto v_resetjp_3819_;
}
v_resetjp_3819_:
{
lean_object* v___x_3823_; 
if (v_isShared_3821_ == 0)
{
v___x_3823_ = v___x_3820_;
goto v_reusejp_3822_;
}
else
{
lean_object* v_reuseFailAlloc_3824_; 
v_reuseFailAlloc_3824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3824_, 0, v_a_3818_);
v___x_3823_ = v_reuseFailAlloc_3824_;
goto v_reusejp_3822_;
}
v_reusejp_3822_:
{
return v___x_3823_;
}
}
}
}
else
{
lean_object* v___x_3826_; lean_object* v___x_3827_; 
lean_dec(v_a_3794_);
lean_dec_ref(v___x_3792_);
v___x_3826_ = lean_obj_once(&l_Lean_Meta_Match_splitDiteTree___lam__0___closed__4, &l_Lean_Meta_Match_splitDiteTree___lam__0___closed__4_once, _init_l_Lean_Meta_Match_splitDiteTree___lam__0___closed__4);
v___x_3827_ = l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___redArg(v___x_3826_, v___y_3779_, v___y_3780_, v___y_3781_, v___y_3782_);
return v___x_3827_;
}
}
else
{
lean_object* v_a_3828_; lean_object* v___x_3830_; uint8_t v_isShared_3831_; uint8_t v_isSharedCheck_3835_; 
lean_dec_ref(v___x_3792_);
v_a_3828_ = lean_ctor_get(v___x_3793_, 0);
v_isSharedCheck_3835_ = !lean_is_exclusive(v___x_3793_);
if (v_isSharedCheck_3835_ == 0)
{
v___x_3830_ = v___x_3793_;
v_isShared_3831_ = v_isSharedCheck_3835_;
goto v_resetjp_3829_;
}
else
{
lean_inc(v_a_3828_);
lean_dec(v___x_3793_);
v___x_3830_ = lean_box(0);
v_isShared_3831_ = v_isSharedCheck_3835_;
goto v_resetjp_3829_;
}
v_resetjp_3829_:
{
lean_object* v___x_3833_; 
if (v_isShared_3831_ == 0)
{
v___x_3833_ = v___x_3830_;
goto v_reusejp_3832_;
}
else
{
lean_object* v_reuseFailAlloc_3834_; 
v_reuseFailAlloc_3834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3834_, 0, v_a_3828_);
v___x_3833_ = v_reuseFailAlloc_3834_;
goto v_reusejp_3832_;
}
v_reusejp_3832_:
{
return v___x_3833_;
}
}
}
}
}
else
{
lean_object* v_a_3836_; lean_object* v___x_3838_; uint8_t v_isShared_3839_; uint8_t v_isSharedCheck_3843_; 
lean_dec(v_mvarId_3778_);
v_a_3836_ = lean_ctor_get(v___x_3784_, 0);
v_isSharedCheck_3843_ = !lean_is_exclusive(v___x_3784_);
if (v_isSharedCheck_3843_ == 0)
{
v___x_3838_ = v___x_3784_;
v_isShared_3839_ = v_isSharedCheck_3843_;
goto v_resetjp_3837_;
}
else
{
lean_inc(v_a_3836_);
lean_dec(v___x_3784_);
v___x_3838_ = lean_box(0);
v_isShared_3839_ = v_isSharedCheck_3843_;
goto v_resetjp_3837_;
}
v_resetjp_3837_:
{
lean_object* v___x_3841_; 
if (v_isShared_3839_ == 0)
{
v___x_3841_ = v___x_3838_;
goto v_reusejp_3840_;
}
else
{
lean_object* v_reuseFailAlloc_3842_; 
v_reuseFailAlloc_3842_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3842_, 0, v_a_3836_);
v___x_3841_ = v_reuseFailAlloc_3842_;
goto v_reusejp_3840_;
}
v_reusejp_3840_:
{
return v___x_3841_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_splitDiteTree___lam__0___boxed(lean_object* v_mvarId_3844_, lean_object* v___y_3845_, lean_object* v___y_3846_, lean_object* v___y_3847_, lean_object* v___y_3848_, lean_object* v___y_3849_){
_start:
{
lean_object* v_res_3850_; 
v_res_3850_ = l_Lean_Meta_Match_splitDiteTree___lam__0(v_mvarId_3844_, v___y_3845_, v___y_3846_, v___y_3847_, v___y_3848_);
lean_dec(v___y_3848_);
lean_dec_ref(v___y_3847_);
lean_dec(v___y_3846_);
lean_dec_ref(v___y_3845_);
return v_res_3850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_splitDiteTree(lean_object* v_mvarId_3851_, lean_object* v_a_3852_, lean_object* v_a_3853_, lean_object* v_a_3854_, lean_object* v_a_3855_){
_start:
{
lean_object* v___f_3857_; lean_object* v___x_3858_; 
lean_inc(v_mvarId_3851_);
v___f_3857_ = lean_alloc_closure((void*)(l_Lean_Meta_Match_splitDiteTree___lam__0___boxed), 6, 1);
lean_closure_set(v___f_3857_, 0, v_mvarId_3851_);
v___x_3858_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_closeUsing_spec__2___redArg(v_mvarId_3851_, v___f_3857_, v_a_3852_, v_a_3853_, v_a_3854_, v_a_3855_);
return v___x_3858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_splitDiteTree___boxed(lean_object* v_mvarId_3859_, lean_object* v_a_3860_, lean_object* v_a_3861_, lean_object* v_a_3862_, lean_object* v_a_3863_, lean_object* v_a_3864_){
_start:
{
lean_object* v_res_3865_; 
v_res_3865_ = l_Lean_Meta_Match_splitDiteTree(v_mvarId_3859_, v_a_3860_, v_a_3861_, v_a_3862_, v_a_3863_);
lean_dec(v_a_3863_);
lean_dec_ref(v_a_3862_);
lean_dec(v_a_3861_);
lean_dec_ref(v_a_3860_);
return v_res_3865_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0(lean_object* v_00_u03b1_3866_, lean_object* v_msg_3867_, lean_object* v___y_3868_, lean_object* v___y_3869_, lean_object* v___y_3870_, lean_object* v___y_3871_){
_start:
{
lean_object* v___x_3873_; 
v___x_3873_ = l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___redArg(v_msg_3867_, v___y_3868_, v___y_3869_, v___y_3870_, v___y_3871_);
return v___x_3873_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0___boxed(lean_object* v_00_u03b1_3874_, lean_object* v_msg_3875_, lean_object* v___y_3876_, lean_object* v___y_3877_, lean_object* v___y_3878_, lean_object* v___y_3879_, lean_object* v___y_3880_){
_start:
{
lean_object* v_res_3881_; 
v_res_3881_ = l_Lean_throwError___at___00Lean_Meta_Match_splitDiteTree_spec__0(v_00_u03b1_3874_, v_msg_3875_, v___y_3876_, v___y_3877_, v___y_3878_, v___y_3879_);
lean_dec(v___y_3879_);
lean_dec_ref(v___y_3878_);
lean_dec(v___y_3877_);
lean_dec_ref(v___y_3876_);
return v_res_3881_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Contradiction(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Subst(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Refl(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Replace(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Simp_Rewrite(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Match_Value(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ForEachExpr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Match_DiteTree(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Contradiction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Subst(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Refl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Replace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Match_Value(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_Match_DiteTree_instInhabitedNode_default = _init_l_Lean_Meta_Match_DiteTree_instInhabitedNode_default();
lean_mark_persistent(l_Lean_Meta_Match_DiteTree_instInhabitedNode_default);
l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_instInhabitedNode = _init_l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_instInhabitedNode();
lean_mark_persistent(l___private_Lean_Meta_Match_DiteTree_0__Lean_Meta_Match_DiteTree_instInhabitedNode);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Match_DiteTree(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Contradiction(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Subst(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Refl(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Replace(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Simp_Rewrite(uint8_t builtin);
lean_object* initialize_Lean_Meta_Match_Value(uint8_t builtin);
lean_object* initialize_Lean_Util_ForEachExpr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Match_DiteTree(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Contradiction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Subst(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Refl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Replace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Match_Value(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Match_DiteTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Match_DiteTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Match_DiteTree(builtin);
}
#ifdef __cplusplus
}
#endif
