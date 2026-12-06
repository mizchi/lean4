// Lean compiler output
// Module: Lean.Meta.Tactic.Rewrite
// Imports: public import Lean.Meta.AppBuilder public import Lean.Meta.MatchUtil public import Lean.Meta.KAbstract public import Lean.Meta.Tactic.Apply public import Lean.Meta.BinderNameHint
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
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isForall(lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isSort(lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev_range(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_checkProj(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l_Lean_inlineExpr(lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_MVarId_checkNotAssigned(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_forallMetaTelescopeReducing(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_appendParentTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getMVarsNoDelayed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_postprocessAppMVars(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_Meta_tactic_skipAssignedInstances;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Meta_throwTacticEx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_saveState___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
lean_object* l_Lean_Meta_SavedState_restore___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* l_Lean_Meta_check(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasBinderNameHint(lean_object*);
lean_object* l_Lean_Expr_resolveBinderNameHint(lean_object*, lean_object*, lean_object*);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
lean_object* l_Lean_Meta_kabstract(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_addPPExplicitToExposeDiff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Expr_isMVar(lean_object*);
lean_object* l_Lean_Meta_matchEq_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqSymm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unsupported binder"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "application type mismatch"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "function expected"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "unexpected loose bound variable"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "type expected"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5_spec__11(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_a"};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(228, 106, 112, 29, 6, 211, 214, 169)}};
static const lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__5(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_MVarId_rewrite_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_MVarId_rewrite_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 84, .m_capacity = 84, .m_length = 83, .m_data = "Invalid rewrite argument: Expected an equality or iff proof or definition name, but"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__0 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__0_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__1;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "is "};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__2 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__2_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__3;
static const lean_array_object l_Lean_MVarId_rewrite___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__4 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__4_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "congrArg"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__5 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__5_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(188, 17, 22, 243, 206, 91, 171, 36)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__6 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__6_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Motive is dependent:"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__7 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__7_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__8;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 122, .m_capacity = 122, .m_length = 121, .m_data = "The rewrite tactic cannot substitute terms on which the type of the target expression depends. The type of the expression"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__9 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__9_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__10;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "\ndepends on the value"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__11 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__11_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__12;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "motive is not type correct:"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__13 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__13_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__14;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\nError: "};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__15 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__15_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__16;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 353, .m_capacity = 353, .m_length = 352, .m_data = "\n\nExplanation: The rewrite tactic rewrites an expression 'e' using an equality 'a = b' by the following process. First, it looks for all 'a' in 'e'. Second, it tries to abstract these occurrences of 'a' to create a function 'm := fun _a => ...', called the *motive*, with the property that 'm a' is definitionally equal to 'e'. Third, we observe that '"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__17 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__17_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__18;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "' implies that 'm a = m b', which can be used with lemmas such as '"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__19 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__19_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__20;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__21 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__21_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mpr"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__22 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__22_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__1___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__21_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__23_value_aux_0),((lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__22_value),LEAN_SCALAR_PTR_LITERAL(146, 109, 21, 40, 70, 113, 251, 6)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__23 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__23_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 348, .m_capacity = 348, .m_length = 347, .m_data = "' to change the goal. However, if 'e' depends on specific properties of 'a', then the motive 'm' might not typecheck.\n\nPossible solutions: use rewrite's 'occs' configuration option to limit which occurrences are rewritten, or use 'simp' or 'conv' mode, which have strategies for certain kinds of dependencies (these tactics can handle proofs and '"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__24 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__24_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__25;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Decidable"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__26 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__26_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__26_value),LEAN_SCALAR_PTR_LITERAL(87, 187, 205, 215, 218, 218, 68, 60)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__27 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__27_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 118, .m_capacity = 118, .m_length = 117, .m_data = "' instances whose types depend on the rewritten term, and 'simp' can apply user-defined '@[congr]' theorems as well)."};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__28 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__28_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__29;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Did not find an occurrence of the pattern"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__30 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__30_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__31;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "\nin the target expression"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__32 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__32_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__33;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 77, .m_capacity = 77, .m_length = 76, .m_data = "Invalid rewrite argument: The pattern to be substituted is a metavariable (`"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__34 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__34_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__35;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "`) in this equality"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__36 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__36_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__37;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "a value of type"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__38 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__38_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "a proof of"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__39 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__39_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Iff"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__40 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__40_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__1___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__40_value),LEAN_SCALAR_PTR_LITERAL(19, 54, 203, 28, 77, 25, 163, 137)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__41 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__41_value;
static const lean_string_object l_Lean_MVarId_rewrite___lam__1___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "propext"};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__42 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__42_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___lam__1___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__42_value),LEAN_SCALAR_PTR_LITERAL(53, 150, 49, 30, 125, 3, 39, 172)}};
static const lean_object* l_Lean_MVarId_rewrite___lam__1___closed__43 = (const lean_object*)&l_Lean_MVarId_rewrite___lam__1___closed__43_value;
static lean_once_cell_t l_Lean_MVarId_rewrite___lam__1___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MVarId_rewrite___lam__1___closed__44;
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MVarId_rewrite___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "rewrite"};
static const lean_object* l_Lean_MVarId_rewrite___closed__0 = (const lean_object*)&l_Lean_MVarId_rewrite___closed__0_value;
static const lean_ctor_object l_Lean_MVarId_rewrite___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MVarId_rewrite___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 67, 55, 19, 78, 216, 184, 166)}};
static const lean_object* l_Lean_MVarId_rewrite___closed__1 = (const lean_object*)&l_Lean_MVarId_rewrite___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7___redArg(lean_object* v_a_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
lean_object* v___x_3_; 
v___x_3_ = lean_box(0);
return v___x_3_;
}
else
{
lean_object* v_key_4_; lean_object* v_value_5_; lean_object* v_tail_6_; uint8_t v___x_7_; 
v_key_4_ = lean_ctor_get(v_x_2_, 0);
v_value_5_ = lean_ctor_get(v_x_2_, 1);
v_tail_6_ = lean_ctor_get(v_x_2_, 2);
v___x_7_ = l_Lean_ExprStructEq_beq(v_key_4_, v_a_1_);
if (v___x_7_ == 0)
{
v_x_2_ = v_tail_6_;
goto _start;
}
else
{
lean_object* v___x_9_; 
lean_inc(v_value_5_);
v___x_9_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_9_, 0, v_value_5_);
return v___x_9_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7___redArg___boxed(lean_object* v_a_10_, lean_object* v_x_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7___redArg(v_a_10_, v_x_11_);
lean_dec(v_x_11_);
lean_dec_ref(v_a_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3___redArg(lean_object* v_m_13_, lean_object* v_a_14_){
_start:
{
lean_object* v_buckets_15_; lean_object* v___x_16_; uint64_t v___x_17_; uint64_t v___x_18_; uint64_t v___x_19_; uint64_t v_fold_20_; uint64_t v___x_21_; uint64_t v___x_22_; uint64_t v___x_23_; size_t v___x_24_; size_t v___x_25_; size_t v___x_26_; size_t v___x_27_; size_t v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v_buckets_15_ = lean_ctor_get(v_m_13_, 1);
v___x_16_ = lean_array_get_size(v_buckets_15_);
v___x_17_ = l_Lean_ExprStructEq_hash(v_a_14_);
v___x_18_ = 32ULL;
v___x_19_ = lean_uint64_shift_right(v___x_17_, v___x_18_);
v_fold_20_ = lean_uint64_xor(v___x_17_, v___x_19_);
v___x_21_ = 16ULL;
v___x_22_ = lean_uint64_shift_right(v_fold_20_, v___x_21_);
v___x_23_ = lean_uint64_xor(v_fold_20_, v___x_22_);
v___x_24_ = lean_uint64_to_usize(v___x_23_);
v___x_25_ = lean_usize_of_nat(v___x_16_);
v___x_26_ = ((size_t)1ULL);
v___x_27_ = lean_usize_sub(v___x_25_, v___x_26_);
v___x_28_ = lean_usize_land(v___x_24_, v___x_27_);
v___x_29_ = lean_array_uget_borrowed(v_buckets_15_, v___x_28_);
v___x_30_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7___redArg(v_a_14_, v___x_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3___redArg___boxed(lean_object* v_m_31_, lean_object* v_a_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3___redArg(v_m_31_, v_a_32_);
lean_dec_ref(v_a_32_);
lean_dec_ref(v_m_31_);
return v_res_33_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___lam__0(lean_object* v_fst_34_, lean_object* v_a_35_, lean_object* v_____r_36_, lean_object* v_fType_x3f_37_, lean_object* v_j_38_, lean_object* v___y_39_, lean_object* v___y_40_, lean_object* v___y_41_, lean_object* v___y_42_, lean_object* v___y_43_){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_45_ = lean_array_push(v_fst_34_, v_a_35_);
v___x_46_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_46_, 0, v_fType_x3f_37_);
lean_ctor_set(v___x_46_, 1, v_j_38_);
v___x_47_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_47_, 0, v___x_45_);
lean_ctor_set(v___x_47_, 1, v___x_46_);
v___x_48_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_48_, 0, v___x_47_);
v___x_49_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_49_, 0, v___x_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___lam__0___boxed(lean_object* v_fst_50_, lean_object* v_a_51_, lean_object* v_____r_52_, lean_object* v_fType_x3f_53_, lean_object* v_j_54_, lean_object* v___y_55_, lean_object* v___y_56_, lean_object* v___y_57_, lean_object* v___y_58_, lean_object* v___y_59_, lean_object* v___y_60_){
_start:
{
lean_object* v_res_61_; 
v_res_61_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___lam__0(v_fst_50_, v_a_51_, v_____r_52_, v_fType_x3f_53_, v_j_54_, v___y_55_, v___y_56_, v___y_57_, v___y_58_, v___y_59_);
lean_dec(v___y_59_);
lean_dec_ref(v___y_58_);
lean_dec(v___y_57_);
lean_dec_ref(v___y_56_);
lean_dec(v___y_55_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1_spec__4(lean_object* v_msgData_62_, lean_object* v___y_63_, lean_object* v___y_64_, lean_object* v___y_65_, lean_object* v___y_66_){
_start:
{
lean_object* v___x_68_; lean_object* v_env_69_; uint8_t v___x_70_; lean_object* v_env_71_; lean_object* v___x_72_; lean_object* v_toCold_73_; lean_object* v_mctx_74_; lean_object* v_lctx_75_; lean_object* v_options_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_68_ = lean_st_ref_get(v___y_66_);
v_env_69_ = lean_ctor_get(v___x_68_, 0);
lean_inc_ref(v_env_69_);
lean_dec(v___x_68_);
v___x_70_ = 0;
v_env_71_ = l_Lean_Environment_setRecordingDeps(v_env_69_, v___x_70_);
v___x_72_ = lean_st_ref_get(v___y_64_);
v_toCold_73_ = lean_ctor_get(v___y_65_, 0);
v_mctx_74_ = lean_ctor_get(v___x_72_, 0);
lean_inc_ref(v_mctx_74_);
lean_dec(v___x_72_);
v_lctx_75_ = lean_ctor_get(v___y_63_, 2);
v_options_76_ = lean_ctor_get(v_toCold_73_, 2);
lean_inc_ref(v_options_76_);
lean_inc_ref(v_lctx_75_);
v___x_77_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_77_, 0, v_env_71_);
lean_ctor_set(v___x_77_, 1, v_mctx_74_);
lean_ctor_set(v___x_77_, 2, v_lctx_75_);
lean_ctor_set(v___x_77_, 3, v_options_76_);
v___x_78_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_78_, 0, v___x_77_);
lean_ctor_set(v___x_78_, 1, v_msgData_62_);
v___x_79_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1_spec__4___boxed(lean_object* v_msgData_80_, lean_object* v___y_81_, lean_object* v___y_82_, lean_object* v___y_83_, lean_object* v___y_84_, lean_object* v___y_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1_spec__4(v_msgData_80_, v___y_81_, v___y_82_, v___y_83_, v___y_84_);
lean_dec(v___y_84_);
lean_dec_ref(v___y_83_);
lean_dec(v___y_82_);
lean_dec_ref(v___y_81_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(lean_object* v_msg_87_, lean_object* v___y_88_, lean_object* v___y_89_, lean_object* v___y_90_, lean_object* v___y_91_){
_start:
{
lean_object* v_ref_93_; lean_object* v___x_94_; lean_object* v_a_95_; lean_object* v___x_97_; uint8_t v_isShared_98_; uint8_t v_isSharedCheck_103_; 
v_ref_93_ = lean_ctor_get(v___y_90_, 2);
v___x_94_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1_spec__4(v_msg_87_, v___y_88_, v___y_89_, v___y_90_, v___y_91_);
v_a_95_ = lean_ctor_get(v___x_94_, 0);
v_isSharedCheck_103_ = !lean_is_exclusive(v___x_94_);
if (v_isSharedCheck_103_ == 0)
{
v___x_97_ = v___x_94_;
v_isShared_98_ = v_isSharedCheck_103_;
goto v_resetjp_96_;
}
else
{
lean_inc(v_a_95_);
lean_dec(v___x_94_);
v___x_97_ = lean_box(0);
v_isShared_98_ = v_isSharedCheck_103_;
goto v_resetjp_96_;
}
v_resetjp_96_:
{
lean_object* v___x_99_; lean_object* v___x_101_; 
lean_inc(v_ref_93_);
v___x_99_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_99_, 0, v_ref_93_);
lean_ctor_set(v___x_99_, 1, v_a_95_);
if (v_isShared_98_ == 0)
{
lean_ctor_set_tag(v___x_97_, 1);
lean_ctor_set(v___x_97_, 0, v___x_99_);
v___x_101_ = v___x_97_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_102_; 
v_reuseFailAlloc_102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_102_, 0, v___x_99_);
v___x_101_ = v_reuseFailAlloc_102_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
return v___x_101_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg___boxed(lean_object* v_msg_104_, lean_object* v___y_105_, lean_object* v___y_106_, lean_object* v___y_107_, lean_object* v___y_108_, lean_object* v___y_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(v_msg_104_, v___y_105_, v___y_106_, v___y_107_, v___y_108_);
lean_dec(v___y_108_);
lean_dec_ref(v___y_107_);
lean_dec(v___y_106_);
lean_dec_ref(v___y_105_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg___lam__0(lean_object* v_k_111_, lean_object* v___y_112_, lean_object* v_b_113_, lean_object* v___y_114_, lean_object* v___y_115_, lean_object* v___y_116_, lean_object* v___y_117_){
_start:
{
lean_object* v___x_119_; 
lean_inc(v___y_117_);
lean_inc_ref(v___y_116_);
lean_inc(v___y_115_);
lean_inc_ref(v___y_114_);
lean_inc(v___y_112_);
v___x_119_ = lean_apply_7(v_k_111_, v_b_113_, v___y_112_, v___y_114_, v___y_115_, v___y_116_, v___y_117_, lean_box(0));
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg___lam__0___boxed(lean_object* v_k_120_, lean_object* v___y_121_, lean_object* v_b_122_, lean_object* v___y_123_, lean_object* v___y_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg___lam__0(v_k_120_, v___y_121_, v_b_122_, v___y_123_, v___y_124_, v___y_125_, v___y_126_);
lean_dec(v___y_126_);
lean_dec_ref(v___y_125_);
lean_dec(v___y_124_);
lean_dec_ref(v___y_123_);
lean_dec(v___y_121_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7___redArg(lean_object* v_name_129_, lean_object* v_type_130_, lean_object* v_val_131_, lean_object* v_k_132_, uint8_t v_nondep_133_, uint8_t v_kind_134_, lean_object* v___y_135_, lean_object* v___y_136_, lean_object* v___y_137_, lean_object* v___y_138_, lean_object* v___y_139_){
_start:
{
lean_object* v___f_141_; lean_object* v___x_142_; 
lean_inc(v___y_135_);
v___f_141_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_141_, 0, v_k_132_);
lean_closure_set(v___f_141_, 1, v___y_135_);
v___x_142_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_box(0), v_name_129_, v_type_130_, v_val_131_, v___f_141_, v_nondep_133_, v_kind_134_, v___y_136_, v___y_137_, v___y_138_, v___y_139_);
if (lean_obj_tag(v___x_142_) == 0)
{
return v___x_142_;
}
else
{
lean_object* v_a_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_150_; 
v_a_143_ = lean_ctor_get(v___x_142_, 0);
v_isSharedCheck_150_ = !lean_is_exclusive(v___x_142_);
if (v_isSharedCheck_150_ == 0)
{
v___x_145_ = v___x_142_;
v_isShared_146_ = v_isSharedCheck_150_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_a_143_);
lean_dec(v___x_142_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_150_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_148_; 
if (v_isShared_146_ == 0)
{
v___x_148_ = v___x_145_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_a_143_);
v___x_148_ = v_reuseFailAlloc_149_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
return v___x_148_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7___redArg___boxed(lean_object* v_name_151_, lean_object* v_type_152_, lean_object* v_val_153_, lean_object* v_k_154_, lean_object* v_nondep_155_, lean_object* v_kind_156_, lean_object* v___y_157_, lean_object* v___y_158_, lean_object* v___y_159_, lean_object* v___y_160_, lean_object* v___y_161_, lean_object* v___y_162_){
_start:
{
uint8_t v_nondep_boxed_163_; uint8_t v_kind_boxed_164_; lean_object* v_res_165_; 
v_nondep_boxed_163_ = lean_unbox(v_nondep_155_);
v_kind_boxed_164_ = lean_unbox(v_kind_156_);
v_res_165_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7___redArg(v_name_151_, v_type_152_, v_val_153_, v_k_154_, v_nondep_boxed_163_, v_kind_boxed_164_, v___y_157_, v___y_158_, v___y_159_, v___y_160_, v___y_161_);
lean_dec(v___y_161_);
lean_dec_ref(v___y_160_);
lean_dec(v___y_159_);
lean_dec_ref(v___y_158_);
lean_dec(v___y_157_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg(lean_object* v_name_166_, uint8_t v_bi_167_, lean_object* v_type_168_, lean_object* v_k_169_, uint8_t v_kind_170_, lean_object* v___y_171_, lean_object* v___y_172_, lean_object* v___y_173_, lean_object* v___y_174_, lean_object* v___y_175_){
_start:
{
lean_object* v___f_177_; lean_object* v___x_178_; 
lean_inc(v___y_171_);
v___f_177_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_177_, 0, v_k_169_);
lean_closure_set(v___f_177_, 1, v___y_171_);
v___x_178_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_166_, v_bi_167_, v_type_168_, v___f_177_, v_kind_170_, v___y_172_, v___y_173_, v___y_174_, v___y_175_);
if (lean_obj_tag(v___x_178_) == 0)
{
return v___x_178_;
}
else
{
lean_object* v_a_179_; lean_object* v___x_181_; uint8_t v_isShared_182_; uint8_t v_isSharedCheck_186_; 
v_a_179_ = lean_ctor_get(v___x_178_, 0);
v_isSharedCheck_186_ = !lean_is_exclusive(v___x_178_);
if (v_isSharedCheck_186_ == 0)
{
v___x_181_ = v___x_178_;
v_isShared_182_ = v_isSharedCheck_186_;
goto v_resetjp_180_;
}
else
{
lean_inc(v_a_179_);
lean_dec(v___x_178_);
v___x_181_ = lean_box(0);
v_isShared_182_ = v_isSharedCheck_186_;
goto v_resetjp_180_;
}
v_resetjp_180_:
{
lean_object* v___x_184_; 
if (v_isShared_182_ == 0)
{
v___x_184_ = v___x_181_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v_a_179_);
v___x_184_ = v_reuseFailAlloc_185_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
return v___x_184_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg___boxed(lean_object* v_name_187_, lean_object* v_bi_188_, lean_object* v_type_189_, lean_object* v_k_190_, lean_object* v_kind_191_, lean_object* v___y_192_, lean_object* v___y_193_, lean_object* v___y_194_, lean_object* v___y_195_, lean_object* v___y_196_, lean_object* v___y_197_){
_start:
{
uint8_t v_bi_boxed_198_; uint8_t v_kind_boxed_199_; lean_object* v_res_200_; 
v_bi_boxed_198_ = lean_unbox(v_bi_188_);
v_kind_boxed_199_ = lean_unbox(v_kind_191_);
v_res_200_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg(v_name_187_, v_bi_boxed_198_, v_type_189_, v_k_190_, v_kind_boxed_199_, v___y_192_, v___y_193_, v___y_194_, v___y_195_, v___y_196_);
lean_dec(v___y_196_);
lean_dec_ref(v___y_195_);
lean_dec(v___y_194_);
lean_dec_ref(v___y_193_);
lean_dec(v___y_192_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__2___redArg(lean_object* v_a_201_, lean_object* v_b_202_, lean_object* v_x_203_){
_start:
{
if (lean_obj_tag(v_x_203_) == 0)
{
lean_dec(v_b_202_);
lean_dec_ref(v_a_201_);
return v_x_203_;
}
else
{
lean_object* v_key_204_; lean_object* v_value_205_; lean_object* v_tail_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_218_; 
v_key_204_ = lean_ctor_get(v_x_203_, 0);
v_value_205_ = lean_ctor_get(v_x_203_, 1);
v_tail_206_ = lean_ctor_get(v_x_203_, 2);
v_isSharedCheck_218_ = !lean_is_exclusive(v_x_203_);
if (v_isSharedCheck_218_ == 0)
{
v___x_208_ = v_x_203_;
v_isShared_209_ = v_isSharedCheck_218_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_tail_206_);
lean_inc(v_value_205_);
lean_inc(v_key_204_);
lean_dec(v_x_203_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_218_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
uint8_t v___x_210_; 
v___x_210_ = l_Lean_ExprStructEq_beq(v_key_204_, v_a_201_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; lean_object* v___x_213_; 
v___x_211_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__2___redArg(v_a_201_, v_b_202_, v_tail_206_);
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 2, v___x_211_);
v___x_213_ = v___x_208_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v_key_204_);
lean_ctor_set(v_reuseFailAlloc_214_, 1, v_value_205_);
lean_ctor_set(v_reuseFailAlloc_214_, 2, v___x_211_);
v___x_213_ = v_reuseFailAlloc_214_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
return v___x_213_;
}
}
else
{
lean_object* v___x_216_; 
lean_dec(v_value_205_);
lean_dec(v_key_204_);
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 1, v_b_202_);
lean_ctor_set(v___x_208_, 0, v_a_201_);
v___x_216_ = v___x_208_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v_a_201_);
lean_ctor_set(v_reuseFailAlloc_217_, 1, v_b_202_);
lean_ctor_set(v_reuseFailAlloc_217_, 2, v_tail_206_);
v___x_216_ = v_reuseFailAlloc_217_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
return v___x_216_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5_spec__11___redArg(lean_object* v_x_219_, lean_object* v_x_220_){
_start:
{
if (lean_obj_tag(v_x_220_) == 0)
{
return v_x_219_;
}
else
{
lean_object* v_key_221_; lean_object* v_value_222_; lean_object* v_tail_223_; lean_object* v___x_225_; uint8_t v_isShared_226_; uint8_t v_isSharedCheck_246_; 
v_key_221_ = lean_ctor_get(v_x_220_, 0);
v_value_222_ = lean_ctor_get(v_x_220_, 1);
v_tail_223_ = lean_ctor_get(v_x_220_, 2);
v_isSharedCheck_246_ = !lean_is_exclusive(v_x_220_);
if (v_isSharedCheck_246_ == 0)
{
v___x_225_ = v_x_220_;
v_isShared_226_ = v_isSharedCheck_246_;
goto v_resetjp_224_;
}
else
{
lean_inc(v_tail_223_);
lean_inc(v_value_222_);
lean_inc(v_key_221_);
lean_dec(v_x_220_);
v___x_225_ = lean_box(0);
v_isShared_226_ = v_isSharedCheck_246_;
goto v_resetjp_224_;
}
v_resetjp_224_:
{
lean_object* v___x_227_; uint64_t v___x_228_; uint64_t v___x_229_; uint64_t v___x_230_; uint64_t v_fold_231_; uint64_t v___x_232_; uint64_t v___x_233_; uint64_t v___x_234_; size_t v___x_235_; size_t v___x_236_; size_t v___x_237_; size_t v___x_238_; size_t v___x_239_; lean_object* v___x_240_; lean_object* v___x_242_; 
v___x_227_ = lean_array_get_size(v_x_219_);
v___x_228_ = l_Lean_ExprStructEq_hash(v_key_221_);
v___x_229_ = 32ULL;
v___x_230_ = lean_uint64_shift_right(v___x_228_, v___x_229_);
v_fold_231_ = lean_uint64_xor(v___x_228_, v___x_230_);
v___x_232_ = 16ULL;
v___x_233_ = lean_uint64_shift_right(v_fold_231_, v___x_232_);
v___x_234_ = lean_uint64_xor(v_fold_231_, v___x_233_);
v___x_235_ = lean_uint64_to_usize(v___x_234_);
v___x_236_ = lean_usize_of_nat(v___x_227_);
v___x_237_ = ((size_t)1ULL);
v___x_238_ = lean_usize_sub(v___x_236_, v___x_237_);
v___x_239_ = lean_usize_land(v___x_235_, v___x_238_);
v___x_240_ = lean_array_uget_borrowed(v_x_219_, v___x_239_);
lean_inc(v___x_240_);
if (v_isShared_226_ == 0)
{
lean_ctor_set(v___x_225_, 2, v___x_240_);
v___x_242_ = v___x_225_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v_key_221_);
lean_ctor_set(v_reuseFailAlloc_245_, 1, v_value_222_);
lean_ctor_set(v_reuseFailAlloc_245_, 2, v___x_240_);
v___x_242_ = v_reuseFailAlloc_245_;
goto v_reusejp_241_;
}
v_reusejp_241_:
{
lean_object* v___x_243_; 
v___x_243_ = lean_array_uset(v_x_219_, v___x_239_, v___x_242_);
v_x_219_ = v___x_243_;
v_x_220_ = v_tail_223_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg___usize(size_t v_i_247_, lean_object* v_source_248_, lean_object* v_target_249_){
_start:
{
size_t v___x_250_; uint8_t v___x_251_; 
v___x_250_ = lean_array_size(v_source_248_);
v___x_251_ = lean_usize_dec_lt(v_i_247_, v___x_250_);
if (v___x_251_ == 0)
{
lean_dec_ref(v_source_248_);
return v_target_249_;
}
else
{
lean_object* v_es_252_; lean_object* v___x_253_; lean_object* v_source_254_; lean_object* v_target_255_; size_t v___x_256_; size_t v___x_257_; 
v_es_252_ = lean_array_uget(v_source_248_, v_i_247_);
v___x_253_ = lean_box(0);
v_source_254_ = lean_array_uset(v_source_248_, v_i_247_, v___x_253_);
v_target_255_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5_spec__11___redArg(v_target_249_, v_es_252_);
v___x_256_ = ((size_t)1ULL);
v___x_257_ = lean_usize_add(v_i_247_, v___x_256_);
v_i_247_ = v___x_257_;
v_source_248_ = v_source_254_;
v_target_249_ = v_target_255_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg(lean_object* v_i_259_, lean_object* v_source_260_, lean_object* v_target_261_){
_start:
{
uint8_t v___x_262_; 
v___x_262_ = lean_is_scalar(v_i_259_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; uint8_t v___x_264_; 
v___x_263_ = lean_array_get_size(v_source_260_);
v___x_264_ = lean_nat_dec_lt(v_i_259_, v___x_263_);
if (v___x_264_ == 0)
{
lean_dec_ref(v_source_260_);
lean_dec(v_i_259_);
return v_target_261_;
}
else
{
lean_object* v_es_265_; lean_object* v___x_266_; lean_object* v_source_267_; lean_object* v_target_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v_es_265_ = lean_array_fget(v_source_260_, v_i_259_);
v___x_266_ = lean_box(0);
v_source_267_ = lean_array_fset(v_source_260_, v_i_259_, v___x_266_);
v_target_268_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5_spec__11___redArg(v_target_261_, v_es_265_);
v___x_269_ = lean_unsigned_to_nat(1u);
v___x_270_ = lean_nat_add(v_i_259_, v___x_269_);
lean_dec(v_i_259_);
v_i_259_ = v___x_270_;
v_source_260_ = v_source_267_;
v_target_261_ = v_target_268_;
goto _start;
}
}
else
{
size_t v___x_272_; lean_object* v___x_273_; 
v___x_272_ = lean_usize_of_nat(v_i_259_);
lean_dec(v_i_259_);
v___x_273_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg___usize(v___x_272_, v_source_260_, v_target_261_);
return v___x_273_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg___usize___boxed(lean_object* v_i_274_, lean_object* v_source_275_, lean_object* v_target_276_){
_start:
{
size_t v_i_boxed_277_; lean_object* v_res_278_; 
v_i_boxed_277_ = lean_unbox_usize(v_i_274_);
lean_dec(v_i_274_);
v_res_278_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg___usize(v_i_boxed_277_, v_source_275_, v_target_276_);
return v_res_278_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1___redArg(lean_object* v_data_279_){
_start:
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v_nbuckets_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_280_ = lean_array_get_size(v_data_279_);
v___x_281_ = lean_unsigned_to_nat(2u);
v_nbuckets_282_ = lean_nat_mul(v___x_280_, v___x_281_);
v___x_283_ = lean_unsigned_to_nat(0u);
v___x_284_ = lean_box(0);
v___x_285_ = lean_mk_array(v_nbuckets_282_, v___x_284_);
v___x_286_ = lean_array_propagate_mark(v_data_279_, v___x_285_);
v___x_287_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg(v___x_283_, v_data_279_, v___x_286_);
return v___x_287_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0___redArg(lean_object* v_a_288_, lean_object* v_x_289_){
_start:
{
if (lean_obj_tag(v_x_289_) == 0)
{
uint8_t v___x_290_; 
v___x_290_ = 0;
return v___x_290_;
}
else
{
lean_object* v_key_291_; lean_object* v_tail_292_; uint8_t v___x_293_; 
v_key_291_ = lean_ctor_get(v_x_289_, 0);
v_tail_292_ = lean_ctor_get(v_x_289_, 2);
v___x_293_ = l_Lean_ExprStructEq_beq(v_key_291_, v_a_288_);
if (v___x_293_ == 0)
{
v_x_289_ = v_tail_292_;
goto _start;
}
else
{
return v___x_293_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0___redArg___boxed(lean_object* v_a_295_, lean_object* v_x_296_){
_start:
{
uint8_t v_res_297_; lean_object* v_r_298_; 
v_res_297_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0___redArg(v_a_295_, v_x_296_);
lean_dec(v_x_296_);
lean_dec_ref(v_a_295_);
v_r_298_ = lean_box(v_res_297_);
return v_r_298_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0___redArg(lean_object* v_m_299_, lean_object* v_a_300_, lean_object* v_b_301_){
_start:
{
lean_object* v_size_302_; lean_object* v_buckets_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_346_; 
v_size_302_ = lean_ctor_get(v_m_299_, 0);
v_buckets_303_ = lean_ctor_get(v_m_299_, 1);
v_isSharedCheck_346_ = !lean_is_exclusive(v_m_299_);
if (v_isSharedCheck_346_ == 0)
{
v___x_305_ = v_m_299_;
v_isShared_306_ = v_isSharedCheck_346_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_buckets_303_);
lean_inc(v_size_302_);
lean_dec(v_m_299_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_346_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
lean_object* v___x_307_; uint64_t v___x_308_; uint64_t v___x_309_; uint64_t v___x_310_; uint64_t v_fold_311_; uint64_t v___x_312_; uint64_t v___x_313_; uint64_t v___x_314_; size_t v___x_315_; size_t v___x_316_; size_t v___x_317_; size_t v___x_318_; size_t v___x_319_; lean_object* v_bkt_320_; uint8_t v___x_321_; 
v___x_307_ = lean_array_get_size(v_buckets_303_);
v___x_308_ = l_Lean_ExprStructEq_hash(v_a_300_);
v___x_309_ = 32ULL;
v___x_310_ = lean_uint64_shift_right(v___x_308_, v___x_309_);
v_fold_311_ = lean_uint64_xor(v___x_308_, v___x_310_);
v___x_312_ = 16ULL;
v___x_313_ = lean_uint64_shift_right(v_fold_311_, v___x_312_);
v___x_314_ = lean_uint64_xor(v_fold_311_, v___x_313_);
v___x_315_ = lean_uint64_to_usize(v___x_314_);
v___x_316_ = lean_usize_of_nat(v___x_307_);
v___x_317_ = ((size_t)1ULL);
v___x_318_ = lean_usize_sub(v___x_316_, v___x_317_);
v___x_319_ = lean_usize_land(v___x_315_, v___x_318_);
v_bkt_320_ = lean_array_uget_borrowed(v_buckets_303_, v___x_319_);
v___x_321_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0___redArg(v_a_300_, v_bkt_320_);
if (v___x_321_ == 0)
{
lean_object* v___x_322_; lean_object* v_size_x27_323_; lean_object* v___x_324_; lean_object* v_buckets_x27_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; uint8_t v___x_331_; 
v___x_322_ = lean_unsigned_to_nat(1u);
v_size_x27_323_ = lean_nat_add(v_size_302_, v___x_322_);
lean_dec(v_size_302_);
lean_inc(v_bkt_320_);
v___x_324_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_324_, 0, v_a_300_);
lean_ctor_set(v___x_324_, 1, v_b_301_);
lean_ctor_set(v___x_324_, 2, v_bkt_320_);
v_buckets_x27_325_ = lean_array_uset(v_buckets_303_, v___x_319_, v___x_324_);
v___x_326_ = lean_unsigned_to_nat(4u);
v___x_327_ = lean_nat_mul(v_size_x27_323_, v___x_326_);
v___x_328_ = lean_unsigned_to_nat(3u);
v___x_329_ = lean_nat_div(v___x_327_, v___x_328_);
lean_dec(v___x_327_);
v___x_330_ = lean_array_get_size(v_buckets_x27_325_);
v___x_331_ = lean_nat_dec_le(v___x_329_, v___x_330_);
lean_dec(v___x_329_);
if (v___x_331_ == 0)
{
lean_object* v_val_332_; lean_object* v___x_334_; 
v_val_332_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1___redArg(v_buckets_x27_325_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 1, v_val_332_);
lean_ctor_set(v___x_305_, 0, v_size_x27_323_);
v___x_334_ = v___x_305_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v_size_x27_323_);
lean_ctor_set(v_reuseFailAlloc_335_, 1, v_val_332_);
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
lean_object* v___x_337_; 
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 1, v_buckets_x27_325_);
lean_ctor_set(v___x_305_, 0, v_size_x27_323_);
v___x_337_ = v___x_305_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v_size_x27_323_);
lean_ctor_set(v_reuseFailAlloc_338_, 1, v_buckets_x27_325_);
v___x_337_ = v_reuseFailAlloc_338_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
return v___x_337_;
}
}
}
else
{
lean_object* v___x_339_; lean_object* v_buckets_x27_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_344_; 
lean_inc(v_bkt_320_);
v___x_339_ = lean_box(0);
v_buckets_x27_340_ = lean_array_uset(v_buckets_303_, v___x_319_, v___x_339_);
v___x_341_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__2___redArg(v_a_300_, v_b_301_, v_bkt_320_);
v___x_342_ = lean_array_uset(v_buckets_x27_340_, v___x_319_, v___x_341_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 1, v___x_342_);
v___x_344_ = v___x_305_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v_size_302_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v___x_342_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__0(lean_object* v_xs_347_, uint8_t v_isType_348_, lean_object* v_e_349_, lean_object* v_a_350_, lean_object* v_b_351_, lean_object* v_x_352_, lean_object* v___y_353_, lean_object* v___y_354_, lean_object* v___y_355_, lean_object* v___y_356_, lean_object* v___y_357_){
_start:
{
lean_object* v___x_359_; 
v___x_359_ = lean_array_push(v_xs_347_, v_x_352_);
if (v_isType_348_ == 0)
{
uint8_t v___x_360_; lean_object* v___x_361_; 
v___x_360_ = l_Lean_Expr_isForall(v_e_349_);
v___x_361_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders(v_a_350_, v___x_359_, v___x_360_, v_b_351_, v___y_353_, v___y_354_, v___y_355_, v___y_356_, v___y_357_);
return v___x_361_;
}
else
{
lean_object* v___x_362_; 
v___x_362_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders(v_a_350_, v___x_359_, v_isType_348_, v_b_351_, v___y_353_, v___y_354_, v___y_355_, v___y_356_, v___y_357_);
return v___x_362_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__0___boxed(lean_object* v_xs_363_, lean_object* v_isType_364_, lean_object* v_e_365_, lean_object* v_a_366_, lean_object* v_b_367_, lean_object* v_x_368_, lean_object* v___y_369_, lean_object* v___y_370_, lean_object* v___y_371_, lean_object* v___y_372_, lean_object* v___y_373_, lean_object* v___y_374_){
_start:
{
uint8_t v_isType_boxed_375_; lean_object* v_res_376_; 
v_isType_boxed_375_ = lean_unbox(v_isType_364_);
v_res_376_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__0(v_xs_363_, v_isType_boxed_375_, v_e_365_, v_a_366_, v_b_367_, v_x_368_, v___y_369_, v___y_370_, v___y_371_, v___y_372_, v___y_373_);
lean_dec(v___y_373_);
lean_dec_ref(v___y_372_);
lean_dec(v___y_371_);
lean_dec_ref(v___y_370_);
lean_dec(v___y_369_);
lean_dec_ref(v_e_365_);
return v_res_376_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__1(void){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; 
v___x_378_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__0));
v___x_379_ = l_Lean_stringToMessageData(v___x_378_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__1___boxed(lean_object* v_xs_380_, lean_object* v_a_381_, lean_object* v_isType_382_, lean_object* v_body_383_, lean_object* v_x_384_, lean_object* v___y_385_, lean_object* v___y_386_, lean_object* v___y_387_, lean_object* v___y_388_, lean_object* v___y_389_, lean_object* v___y_390_){
_start:
{
uint8_t v_isType_boxed_391_; lean_object* v_res_392_; 
v_isType_boxed_391_ = lean_unbox(v_isType_382_);
v_res_392_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__1(v_xs_380_, v_a_381_, v_isType_boxed_391_, v_body_383_, v_x_384_, v___y_385_, v___y_386_, v___y_387_, v___y_388_, v___y_389_);
lean_dec(v___y_389_);
lean_dec_ref(v___y_388_);
lean_dec(v___y_387_);
lean_dec_ref(v___y_386_);
lean_dec(v___y_385_);
return v_res_392_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__1(void){
_start:
{
lean_object* v___x_395_; lean_object* v_dummy_396_; 
v___x_395_ = lean_box(0);
v_dummy_396_ = l_Lean_Expr_sort___override(v___x_395_);
return v_dummy_396_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__1(void){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_398_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__0));
v___x_399_ = l_Lean_stringToMessageData(v___x_398_);
return v___x_399_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__3(void){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_401_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__2));
v___x_402_ = l_Lean_stringToMessageData(v___x_401_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2(lean_object* v_a_403_, uint8_t v___x_404_, lean_object* v_a_405_, lean_object* v_as_406_, size_t v_sz_407_, size_t v_i_408_, lean_object* v_b_409_, lean_object* v___y_410_, lean_object* v___y_411_, lean_object* v___y_412_, lean_object* v___y_413_, lean_object* v___y_414_){
_start:
{
uint8_t v___x_416_; 
v___x_416_ = lean_usize_dec_lt(v_i_408_, v_sz_407_);
if (v___x_416_ == 0)
{
lean_object* v___x_417_; 
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v___x_417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_417_, 0, v_b_409_);
return v___x_417_;
}
else
{
lean_object* v_snd_418_; lean_object* v_fst_419_; lean_object* v_fst_420_; lean_object* v_snd_421_; lean_object* v___y_423_; lean_object* v_a_445_; lean_object* v___x_446_; 
v_snd_418_ = lean_ctor_get(v_b_409_, 1);
lean_inc(v_snd_418_);
v_fst_419_ = lean_ctor_get(v_b_409_, 0);
lean_inc(v_fst_419_);
lean_dec_ref(v_b_409_);
v_fst_420_ = lean_ctor_get(v_snd_418_, 0);
lean_inc(v_fst_420_);
v_snd_421_ = lean_ctor_get(v_snd_418_, 1);
lean_inc(v_snd_421_);
lean_dec(v_snd_418_);
v_a_445_ = lean_array_uget_borrowed(v_as_406_, v_i_408_);
lean_inc(v_a_445_);
lean_inc_ref(v_a_403_);
v___x_446_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit(v_a_403_, v_a_445_, v___y_410_, v___y_411_, v___y_412_, v___y_413_, v___y_414_);
if (lean_obj_tag(v___x_446_) == 0)
{
lean_object* v_a_447_; lean_object* v___y_449_; lean_object* v___y_450_; lean_object* v___y_451_; lean_object* v___y_452_; lean_object* v___y_453_; lean_object* v___y_454_; lean_object* v___y_455_; lean_object* v___x_459_; lean_object* v___y_461_; lean_object* v_j_462_; lean_object* v_fType_463_; lean_object* v___y_464_; lean_object* v___y_465_; lean_object* v___y_466_; lean_object* v___y_467_; lean_object* v___y_468_; lean_object* v_fType_x3f_516_; lean_object* v_val_517_; lean_object* v_j_518_; lean_object* v___y_519_; lean_object* v___y_520_; lean_object* v___y_521_; lean_object* v___y_522_; lean_object* v___y_523_; 
v_a_447_ = lean_ctor_get(v___x_446_, 0);
lean_inc(v_a_447_);
lean_dec_ref_known(v___x_446_, 1);
v___x_459_ = lean_array_get_size(v_fst_419_);
if (lean_obj_tag(v_fst_420_) == 0)
{
lean_object* v_fType_x3f_537_; lean_object* v_j_538_; lean_object* v___y_539_; lean_object* v___y_540_; lean_object* v___y_541_; lean_object* v___y_542_; lean_object* v___y_543_; 
if (v___x_404_ == 0)
{
v_fType_x3f_537_ = v_fst_420_;
v_j_538_ = v_snd_421_;
v___y_539_ = v___y_410_;
v___y_540_ = v___y_411_;
v___y_541_ = v___y_412_;
v___y_542_ = v___y_413_;
v___y_543_ = v___y_414_;
goto v___jp_536_;
}
else
{
uint8_t v___x_546_; 
v___x_546_ = l_Lean_Expr_hasLooseBVars(v_a_445_);
if (v___x_546_ == 0)
{
v_fType_x3f_537_ = v_fst_420_;
v_j_538_ = v_snd_421_;
v___y_539_ = v___y_410_;
v___y_540_ = v___y_411_;
v___y_541_ = v___y_412_;
v___y_542_ = v___y_413_;
v___y_543_ = v___y_414_;
goto v___jp_536_;
}
else
{
lean_object* v___x_547_; lean_object* v___x_548_; 
lean_dec(v_snd_421_);
lean_inc_ref(v_a_405_);
v___x_547_ = l_Lean_mkAppN(v_a_405_, v_fst_419_);
lean_inc(v___y_414_);
lean_inc_ref(v___y_413_);
lean_inc(v___y_412_);
lean_inc_ref(v___y_411_);
v___x_548_ = lean_infer_type(v___x_547_, v___y_411_, v___y_412_, v___y_413_, v___y_414_);
if (lean_obj_tag(v___x_548_) == 0)
{
lean_object* v_a_549_; lean_object* v___x_550_; 
v_a_549_ = lean_ctor_get(v___x_548_, 0);
lean_inc_n(v_a_549_, 2);
lean_dec_ref_known(v___x_548_, 1);
v___x_550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_550_, 0, v_a_549_);
v_fType_x3f_516_ = v___x_550_;
v_val_517_ = v_a_549_;
v_j_518_ = v___x_459_;
v___y_519_ = v___y_410_;
v___y_520_ = v___y_411_;
v___y_521_ = v___y_412_;
v___y_522_ = v___y_413_;
v___y_523_ = v___y_414_;
goto v___jp_515_;
}
else
{
lean_object* v_a_551_; lean_object* v___x_553_; uint8_t v_isShared_554_; uint8_t v_isSharedCheck_558_; 
lean_dec(v_a_447_);
lean_dec(v_fst_419_);
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v_a_551_ = lean_ctor_get(v___x_548_, 0);
v_isSharedCheck_558_ = !lean_is_exclusive(v___x_548_);
if (v_isSharedCheck_558_ == 0)
{
v___x_553_ = v___x_548_;
v_isShared_554_ = v_isSharedCheck_558_;
goto v_resetjp_552_;
}
else
{
lean_inc(v_a_551_);
lean_dec(v___x_548_);
v___x_553_ = lean_box(0);
v_isShared_554_ = v_isSharedCheck_558_;
goto v_resetjp_552_;
}
v_resetjp_552_:
{
lean_object* v___x_556_; 
if (v_isShared_554_ == 0)
{
v___x_556_ = v___x_553_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v_a_551_);
v___x_556_ = v_reuseFailAlloc_557_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
return v___x_556_;
}
}
}
}
}
v___jp_536_:
{
lean_object* v___x_544_; lean_object* v___x_545_; 
v___x_544_ = lean_box(0);
v___x_545_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___lam__0(v_fst_419_, v_a_447_, v___x_544_, v_fType_x3f_537_, v_j_538_, v___y_539_, v___y_540_, v___y_541_, v___y_542_, v___y_543_);
v___y_423_ = v___x_545_;
goto v___jp_422_;
}
}
else
{
lean_object* v_val_559_; 
v_val_559_ = lean_ctor_get(v_fst_420_, 0);
lean_inc(v_val_559_);
v_fType_x3f_516_ = v_fst_420_;
v_val_517_ = v_val_559_;
v_j_518_ = v_snd_421_;
v___y_519_ = v___y_410_;
v___y_520_ = v___y_411_;
v___y_521_ = v___y_412_;
v___y_522_ = v___y_413_;
v___y_523_ = v___y_414_;
goto v___jp_515_;
}
v___jp_448_:
{
lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; 
v___x_456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_456_, 0, v___y_449_);
v___x_457_ = lean_box(0);
v___x_458_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___lam__0(v_fst_419_, v_a_447_, v___x_457_, v___x_456_, v___y_450_, v___y_451_, v___y_452_, v___y_453_, v___y_454_, v___y_455_);
v___y_423_ = v___x_458_;
goto v___jp_422_;
}
v___jp_460_:
{
if (lean_obj_tag(v_fType_463_) == 7)
{
lean_object* v_binderType_469_; lean_object* v_body_470_; lean_object* v___x_471_; 
lean_dec(v___y_461_);
v_binderType_469_ = lean_ctor_get(v_fType_463_, 1);
lean_inc_ref(v_binderType_469_);
v_body_470_ = lean_ctor_get(v_fType_463_, 2);
lean_inc_ref(v_body_470_);
lean_dec_ref_known(v_fType_463_, 3);
lean_inc(v___y_468_);
lean_inc_ref(v___y_467_);
lean_inc(v___y_466_);
lean_inc_ref(v___y_465_);
lean_inc(v_a_447_);
v___x_471_ = lean_infer_type(v_a_447_, v___y_465_, v___y_466_, v___y_467_, v___y_468_);
if (lean_obj_tag(v___x_471_) == 0)
{
lean_object* v_a_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v_a_472_ = lean_ctor_get(v___x_471_, 0);
lean_inc(v_a_472_);
lean_dec_ref_known(v___x_471_, 1);
v___x_473_ = lean_expr_instantiate_rev_range(v_binderType_469_, v_j_462_, v___x_459_, v_fst_419_);
lean_dec_ref(v_binderType_469_);
v___x_474_ = l_Lean_Meta_isExprDefEq(v___x_473_, v_a_472_, v___y_465_, v___y_466_, v___y_467_, v___y_468_);
if (lean_obj_tag(v___x_474_) == 0)
{
lean_object* v_a_475_; uint8_t v___x_476_; 
v_a_475_ = lean_ctor_get(v___x_474_, 0);
lean_inc(v_a_475_);
lean_dec_ref_known(v___x_474_, 1);
v___x_476_ = lean_unbox(v_a_475_);
lean_dec(v_a_475_);
if (v___x_476_ == 0)
{
lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_477_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__1);
v___x_478_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(v___x_477_, v___y_465_, v___y_466_, v___y_467_, v___y_468_);
if (lean_obj_tag(v___x_478_) == 0)
{
lean_dec_ref_known(v___x_478_, 1);
v___y_449_ = v_body_470_;
v___y_450_ = v_j_462_;
v___y_451_ = v___y_464_;
v___y_452_ = v___y_465_;
v___y_453_ = v___y_466_;
v___y_454_ = v___y_467_;
v___y_455_ = v___y_468_;
goto v___jp_448_;
}
else
{
lean_object* v_a_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_486_; 
lean_dec_ref(v_body_470_);
lean_dec(v_j_462_);
lean_dec(v_a_447_);
lean_dec(v_fst_419_);
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v_a_479_ = lean_ctor_get(v___x_478_, 0);
v_isSharedCheck_486_ = !lean_is_exclusive(v___x_478_);
if (v_isSharedCheck_486_ == 0)
{
v___x_481_ = v___x_478_;
v_isShared_482_ = v_isSharedCheck_486_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_a_479_);
lean_dec(v___x_478_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_486_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v___x_484_; 
if (v_isShared_482_ == 0)
{
v___x_484_ = v___x_481_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v_a_479_);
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
else
{
v___y_449_ = v_body_470_;
v___y_450_ = v_j_462_;
v___y_451_ = v___y_464_;
v___y_452_ = v___y_465_;
v___y_453_ = v___y_466_;
v___y_454_ = v___y_467_;
v___y_455_ = v___y_468_;
goto v___jp_448_;
}
}
else
{
lean_object* v_a_487_; lean_object* v___x_489_; uint8_t v_isShared_490_; uint8_t v_isSharedCheck_494_; 
lean_dec_ref(v_body_470_);
lean_dec(v_j_462_);
lean_dec(v_a_447_);
lean_dec(v_fst_419_);
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v_a_487_ = lean_ctor_get(v___x_474_, 0);
v_isSharedCheck_494_ = !lean_is_exclusive(v___x_474_);
if (v_isSharedCheck_494_ == 0)
{
v___x_489_ = v___x_474_;
v_isShared_490_ = v_isSharedCheck_494_;
goto v_resetjp_488_;
}
else
{
lean_inc(v_a_487_);
lean_dec(v___x_474_);
v___x_489_ = lean_box(0);
v_isShared_490_ = v_isSharedCheck_494_;
goto v_resetjp_488_;
}
v_resetjp_488_:
{
lean_object* v___x_492_; 
if (v_isShared_490_ == 0)
{
v___x_492_ = v___x_489_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v_a_487_);
v___x_492_ = v_reuseFailAlloc_493_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
return v___x_492_;
}
}
}
}
else
{
lean_object* v_a_495_; lean_object* v___x_497_; uint8_t v_isShared_498_; uint8_t v_isSharedCheck_502_; 
lean_dec_ref(v_body_470_);
lean_dec_ref(v_binderType_469_);
lean_dec(v_j_462_);
lean_dec(v_a_447_);
lean_dec(v_fst_419_);
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v_a_495_ = lean_ctor_get(v___x_471_, 0);
v_isSharedCheck_502_ = !lean_is_exclusive(v___x_471_);
if (v_isSharedCheck_502_ == 0)
{
v___x_497_ = v___x_471_;
v_isShared_498_ = v_isSharedCheck_502_;
goto v_resetjp_496_;
}
else
{
lean_inc(v_a_495_);
lean_dec(v___x_471_);
v___x_497_ = lean_box(0);
v_isShared_498_ = v_isSharedCheck_502_;
goto v_resetjp_496_;
}
v_resetjp_496_:
{
lean_object* v___x_500_; 
if (v_isShared_498_ == 0)
{
v___x_500_ = v___x_497_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v_a_495_);
v___x_500_ = v_reuseFailAlloc_501_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
return v___x_500_;
}
}
}
}
else
{
lean_object* v___x_503_; lean_object* v___x_504_; 
lean_dec_ref(v_fType_463_);
v___x_503_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___closed__3);
v___x_504_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(v___x_503_, v___y_465_, v___y_466_, v___y_467_, v___y_468_);
if (lean_obj_tag(v___x_504_) == 0)
{
lean_object* v_a_505_; lean_object* v___x_506_; 
v_a_505_ = lean_ctor_get(v___x_504_, 0);
lean_inc(v_a_505_);
lean_dec_ref_known(v___x_504_, 1);
v___x_506_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___lam__0(v_fst_419_, v_a_447_, v_a_505_, v___y_461_, v_j_462_, v___y_464_, v___y_465_, v___y_466_, v___y_467_, v___y_468_);
v___y_423_ = v___x_506_;
goto v___jp_422_;
}
else
{
lean_object* v_a_507_; lean_object* v___x_509_; uint8_t v_isShared_510_; uint8_t v_isSharedCheck_514_; 
lean_dec(v_j_462_);
lean_dec(v___y_461_);
lean_dec(v_a_447_);
lean_dec(v_fst_419_);
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v_a_507_ = lean_ctor_get(v___x_504_, 0);
v_isSharedCheck_514_ = !lean_is_exclusive(v___x_504_);
if (v_isSharedCheck_514_ == 0)
{
v___x_509_ = v___x_504_;
v_isShared_510_ = v_isSharedCheck_514_;
goto v_resetjp_508_;
}
else
{
lean_inc(v_a_507_);
lean_dec(v___x_504_);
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
}
v___jp_515_:
{
uint8_t v___x_524_; 
v___x_524_ = l_Lean_Expr_isForall(v_val_517_);
if (v___x_524_ == 0)
{
lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_525_ = lean_expr_instantiate_rev_range(v_val_517_, v_j_518_, v___x_459_, v_fst_419_);
lean_dec(v_j_518_);
lean_dec_ref(v_val_517_);
lean_inc(v___y_523_);
lean_inc_ref(v___y_522_);
lean_inc(v___y_521_);
lean_inc_ref(v___y_520_);
v___x_526_ = lean_whnf(v___x_525_, v___y_520_, v___y_521_, v___y_522_, v___y_523_);
if (lean_obj_tag(v___x_526_) == 0)
{
lean_object* v_a_527_; 
v_a_527_ = lean_ctor_get(v___x_526_, 0);
lean_inc(v_a_527_);
lean_dec_ref_known(v___x_526_, 1);
v___y_461_ = v_fType_x3f_516_;
v_j_462_ = v___x_459_;
v_fType_463_ = v_a_527_;
v___y_464_ = v___y_519_;
v___y_465_ = v___y_520_;
v___y_466_ = v___y_521_;
v___y_467_ = v___y_522_;
v___y_468_ = v___y_523_;
goto v___jp_460_;
}
else
{
lean_object* v_a_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_535_; 
lean_dec(v_fType_x3f_516_);
lean_dec(v_a_447_);
lean_dec(v_fst_419_);
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v_a_528_ = lean_ctor_get(v___x_526_, 0);
v_isSharedCheck_535_ = !lean_is_exclusive(v___x_526_);
if (v_isSharedCheck_535_ == 0)
{
v___x_530_ = v___x_526_;
v_isShared_531_ = v_isSharedCheck_535_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_a_528_);
lean_dec(v___x_526_);
v___x_530_ = lean_box(0);
v_isShared_531_ = v_isSharedCheck_535_;
goto v_resetjp_529_;
}
v_resetjp_529_:
{
lean_object* v___x_533_; 
if (v_isShared_531_ == 0)
{
v___x_533_ = v___x_530_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v_a_528_);
v___x_533_ = v_reuseFailAlloc_534_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
return v___x_533_;
}
}
}
}
else
{
v___y_461_ = v_fType_x3f_516_;
v_j_462_ = v_j_518_;
v_fType_463_ = v_val_517_;
v___y_464_ = v___y_519_;
v___y_465_ = v___y_520_;
v___y_466_ = v___y_521_;
v___y_467_ = v___y_522_;
v___y_468_ = v___y_523_;
goto v___jp_460_;
}
}
}
else
{
lean_object* v_a_560_; lean_object* v___x_562_; uint8_t v_isShared_563_; uint8_t v_isSharedCheck_567_; 
lean_dec(v_snd_421_);
lean_dec(v_fst_420_);
lean_dec(v_fst_419_);
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v_a_560_ = lean_ctor_get(v___x_446_, 0);
v_isSharedCheck_567_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_567_ == 0)
{
v___x_562_ = v___x_446_;
v_isShared_563_ = v_isSharedCheck_567_;
goto v_resetjp_561_;
}
else
{
lean_inc(v_a_560_);
lean_dec(v___x_446_);
v___x_562_ = lean_box(0);
v_isShared_563_ = v_isSharedCheck_567_;
goto v_resetjp_561_;
}
v_resetjp_561_:
{
lean_object* v___x_565_; 
if (v_isShared_563_ == 0)
{
v___x_565_ = v___x_562_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_566_; 
v_reuseFailAlloc_566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_566_, 0, v_a_560_);
v___x_565_ = v_reuseFailAlloc_566_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
return v___x_565_;
}
}
}
v___jp_422_:
{
if (lean_obj_tag(v___y_423_) == 0)
{
lean_object* v_a_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_436_; 
v_a_424_ = lean_ctor_get(v___y_423_, 0);
v_isSharedCheck_436_ = !lean_is_exclusive(v___y_423_);
if (v_isSharedCheck_436_ == 0)
{
v___x_426_ = v___y_423_;
v_isShared_427_ = v_isSharedCheck_436_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_a_424_);
lean_dec(v___y_423_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_436_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
if (lean_obj_tag(v_a_424_) == 0)
{
lean_object* v_a_428_; lean_object* v___x_430_; 
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v_a_428_ = lean_ctor_get(v_a_424_, 0);
lean_inc(v_a_428_);
lean_dec_ref_known(v_a_424_, 1);
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 0, v_a_428_);
v___x_430_ = v___x_426_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v_a_428_);
v___x_430_ = v_reuseFailAlloc_431_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
return v___x_430_;
}
}
else
{
lean_object* v_a_432_; size_t v___x_433_; size_t v___x_434_; 
lean_del_object(v___x_426_);
v_a_432_ = lean_ctor_get(v_a_424_, 0);
lean_inc(v_a_432_);
lean_dec_ref_known(v_a_424_, 1);
v___x_433_ = ((size_t)1ULL);
v___x_434_ = lean_usize_add(v_i_408_, v___x_433_);
v_i_408_ = v___x_434_;
v_b_409_ = v_a_432_;
goto _start;
}
}
}
else
{
lean_object* v_a_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_444_; 
lean_dec_ref(v_a_405_);
lean_dec_ref(v_a_403_);
v_a_437_ = lean_ctor_get(v___y_423_, 0);
v_isSharedCheck_444_ = !lean_is_exclusive(v___y_423_);
if (v_isSharedCheck_444_ == 0)
{
v___x_439_ = v___y_423_;
v_isShared_440_ = v_isSharedCheck_444_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_a_437_);
lean_dec(v___y_423_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_444_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v___x_442_; 
if (v_isShared_440_ == 0)
{
v___x_442_ = v___x_439_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_443_; 
v_reuseFailAlloc_443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_443_, 0, v_a_437_);
v___x_442_ = v_reuseFailAlloc_443_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
return v___x_442_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__4(lean_object* v_a_568_, uint8_t v___x_569_, lean_object* v_x_570_, lean_object* v_x_571_, lean_object* v_x_572_, lean_object* v___y_573_, lean_object* v___y_574_, lean_object* v___y_575_, lean_object* v___y_576_, lean_object* v___y_577_){
_start:
{
if (lean_obj_tag(v_x_570_) == 5)
{
lean_object* v_fn_579_; lean_object* v_arg_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; 
v_fn_579_ = lean_ctor_get(v_x_570_, 0);
lean_inc_ref(v_fn_579_);
v_arg_580_ = lean_ctor_get(v_x_570_, 1);
lean_inc_ref(v_arg_580_);
lean_dec_ref_known(v_x_570_, 2);
v___x_581_ = lean_array_set(v_x_571_, v_x_572_, v_arg_580_);
v___x_582_ = lean_unsigned_to_nat(1u);
v___x_583_ = lean_nat_sub(v_x_572_, v___x_582_);
lean_dec(v_x_572_);
v_x_570_ = v_fn_579_;
v_x_571_ = v___x_581_;
v_x_572_ = v___x_583_;
goto _start;
}
else
{
lean_object* v___x_585_; 
lean_dec(v_x_572_);
lean_inc_ref(v_x_570_);
lean_inc_ref(v_a_568_);
v___x_585_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit(v_a_568_, v_x_570_, v___y_573_, v___y_574_, v___y_575_, v___y_576_, v___y_577_);
if (lean_obj_tag(v___x_585_) == 0)
{
lean_object* v_a_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v_fType_x3f_590_; lean_object* v___y_591_; lean_object* v___y_592_; lean_object* v___y_593_; lean_object* v___y_594_; lean_object* v___y_595_; uint8_t v___x_620_; 
v_a_586_ = lean_ctor_get(v___x_585_, 0);
lean_inc(v_a_586_);
lean_dec_ref_known(v___x_585_, 1);
v___x_587_ = lean_array_get_size(v_x_571_);
v___x_588_ = lean_mk_empty_array_with_capacity(v___x_587_);
v___x_620_ = l_Lean_Expr_hasLooseBVars(v_x_570_);
lean_dec_ref(v_x_570_);
if (v___x_620_ == 0)
{
lean_object* v___x_621_; 
v___x_621_ = lean_box(0);
v_fType_x3f_590_ = v___x_621_;
v___y_591_ = v___y_573_;
v___y_592_ = v___y_574_;
v___y_593_ = v___y_575_;
v___y_594_ = v___y_576_;
v___y_595_ = v___y_577_;
goto v___jp_589_;
}
else
{
lean_object* v___x_622_; 
lean_inc(v___y_577_);
lean_inc_ref(v___y_576_);
lean_inc(v___y_575_);
lean_inc_ref(v___y_574_);
lean_inc(v_a_586_);
v___x_622_ = lean_infer_type(v_a_586_, v___y_574_, v___y_575_, v___y_576_, v___y_577_);
if (lean_obj_tag(v___x_622_) == 0)
{
lean_object* v_a_623_; lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_630_; 
v_a_623_ = lean_ctor_get(v___x_622_, 0);
v_isSharedCheck_630_ = !lean_is_exclusive(v___x_622_);
if (v_isSharedCheck_630_ == 0)
{
v___x_625_ = v___x_622_;
v_isShared_626_ = v_isSharedCheck_630_;
goto v_resetjp_624_;
}
else
{
lean_inc(v_a_623_);
lean_dec(v___x_622_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_630_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v___x_628_; 
if (v_isShared_626_ == 0)
{
lean_ctor_set_tag(v___x_625_, 1);
v___x_628_ = v___x_625_;
goto v_reusejp_627_;
}
else
{
lean_object* v_reuseFailAlloc_629_; 
v_reuseFailAlloc_629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_629_, 0, v_a_623_);
v___x_628_ = v_reuseFailAlloc_629_;
goto v_reusejp_627_;
}
v_reusejp_627_:
{
v_fType_x3f_590_ = v___x_628_;
v___y_591_ = v___y_573_;
v___y_592_ = v___y_574_;
v___y_593_ = v___y_575_;
v___y_594_ = v___y_576_;
v___y_595_ = v___y_577_;
goto v___jp_589_;
}
}
}
else
{
lean_dec_ref(v___x_588_);
lean_dec(v_a_586_);
lean_dec_ref(v_x_571_);
lean_dec_ref(v_a_568_);
return v___x_622_;
}
}
v___jp_589_:
{
lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; size_t v_sz_599_; size_t v___x_600_; lean_object* v___x_601_; 
v___x_596_ = lean_unsigned_to_nat(0u);
v___x_597_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_597_, 0, v_fType_x3f_590_);
lean_ctor_set(v___x_597_, 1, v___x_596_);
v___x_598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_598_, 0, v___x_588_);
lean_ctor_set(v___x_598_, 1, v___x_597_);
v_sz_599_ = lean_array_size(v_x_571_);
v___x_600_ = ((size_t)0ULL);
lean_inc(v_a_586_);
v___x_601_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2(v_a_568_, v___x_569_, v_a_586_, v_x_571_, v_sz_599_, v___x_600_, v___x_598_, v___y_591_, v___y_592_, v___y_593_, v___y_594_, v___y_595_);
lean_dec_ref(v_x_571_);
if (lean_obj_tag(v___x_601_) == 0)
{
lean_object* v_a_602_; lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_611_; 
v_a_602_ = lean_ctor_get(v___x_601_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_611_ == 0)
{
v___x_604_ = v___x_601_;
v_isShared_605_ = v_isSharedCheck_611_;
goto v_resetjp_603_;
}
else
{
lean_inc(v_a_602_);
lean_dec(v___x_601_);
v___x_604_ = lean_box(0);
v_isShared_605_ = v_isSharedCheck_611_;
goto v_resetjp_603_;
}
v_resetjp_603_:
{
lean_object* v_fst_606_; lean_object* v___x_607_; lean_object* v___x_609_; 
v_fst_606_ = lean_ctor_get(v_a_602_, 0);
lean_inc(v_fst_606_);
lean_dec(v_a_602_);
v___x_607_ = l_Lean_mkAppN(v_a_586_, v_fst_606_);
lean_dec(v_fst_606_);
if (v_isShared_605_ == 0)
{
lean_ctor_set(v___x_604_, 0, v___x_607_);
v___x_609_ = v___x_604_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v___x_607_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
}
else
{
lean_object* v_a_612_; lean_object* v___x_614_; uint8_t v_isShared_615_; uint8_t v_isSharedCheck_619_; 
lean_dec(v_a_586_);
v_a_612_ = lean_ctor_get(v___x_601_, 0);
v_isSharedCheck_619_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_619_ == 0)
{
v___x_614_ = v___x_601_;
v_isShared_615_ = v_isSharedCheck_619_;
goto v_resetjp_613_;
}
else
{
lean_inc(v_a_612_);
lean_dec(v___x_601_);
v___x_614_ = lean_box(0);
v_isShared_615_ = v_isSharedCheck_619_;
goto v_resetjp_613_;
}
v_resetjp_613_:
{
lean_object* v___x_617_; 
if (v_isShared_615_ == 0)
{
v___x_617_ = v___x_614_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_a_612_);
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
else
{
lean_dec_ref(v_x_571_);
lean_dec_ref(v_x_570_);
lean_dec_ref(v_a_568_);
return v___x_585_;
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__3(void){
_start:
{
lean_object* v___x_632_; lean_object* v___x_633_; 
v___x_632_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__2));
v___x_633_ = l_Lean_stringToMessageData(v___x_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit(lean_object* v_a_634_, lean_object* v_e_635_, lean_object* v_a_636_, lean_object* v_a_637_, lean_object* v_a_638_, lean_object* v_a_639_, lean_object* v_a_640_){
_start:
{
uint8_t v___x_642_; 
v___x_642_ = l_Lean_Expr_hasLooseBVars(v_e_635_);
if (v___x_642_ == 0)
{
lean_object* v___x_643_; 
lean_dec_ref(v_a_634_);
v___x_643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_643_, 0, v_e_635_);
return v___x_643_;
}
else
{
lean_object* v_r_645_; lean_object* v___y_646_; lean_object* v___y_652_; lean_object* v___y_653_; lean_object* v___y_654_; lean_object* v___y_655_; lean_object* v___y_656_; lean_object* v___x_669_; lean_object* v___x_670_; 
v___x_669_ = lean_st_ref_get(v_a_636_);
v___x_670_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3___redArg(v___x_669_, v_e_635_);
lean_dec(v___x_669_);
if (lean_obj_tag(v___x_670_) == 1)
{
lean_object* v_val_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_678_; 
lean_dec_ref(v_e_635_);
lean_dec_ref(v_a_634_);
v_val_671_ = lean_ctor_get(v___x_670_, 0);
v_isSharedCheck_678_ = !lean_is_exclusive(v___x_670_);
if (v_isSharedCheck_678_ == 0)
{
v___x_673_ = v___x_670_;
v_isShared_674_ = v_isSharedCheck_678_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_val_671_);
lean_dec(v___x_670_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_678_;
goto v_resetjp_672_;
}
v_resetjp_672_:
{
lean_object* v___x_676_; 
if (v_isShared_674_ == 0)
{
lean_ctor_set_tag(v___x_673_, 0);
v___x_676_ = v___x_673_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v_val_671_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
return v___x_676_;
}
}
}
else
{
lean_dec(v___x_670_);
switch(lean_obj_tag(v_e_635_))
{
case 0:
{
v_r_645_ = v_a_634_;
v___y_646_ = v_a_636_;
goto v___jp_644_;
}
case 5:
{
lean_object* v_dummy_679_; lean_object* v_nargs_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v_dummy_679_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__1, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__1_once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__1);
v_nargs_680_ = l_Lean_Expr_getAppNumArgs(v_e_635_);
lean_inc(v_nargs_680_);
v___x_681_ = lean_mk_array(v_nargs_680_, v_dummy_679_);
v___x_682_ = lean_unsigned_to_nat(1u);
v___x_683_ = lean_nat_sub(v_nargs_680_, v___x_682_);
lean_dec(v_nargs_680_);
lean_inc_ref(v_e_635_);
v___x_684_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__4(v_a_634_, v___x_642_, v_e_635_, v___x_681_, v___x_683_, v_a_636_, v_a_637_, v_a_638_, v_a_639_, v_a_640_);
if (lean_obj_tag(v___x_684_) == 0)
{
lean_object* v_a_685_; 
v_a_685_ = lean_ctor_get(v___x_684_, 0);
lean_inc(v_a_685_);
lean_dec_ref_known(v___x_684_, 1);
v_r_645_ = v_a_685_;
v___y_646_ = v_a_636_;
goto v___jp_644_;
}
else
{
lean_dec_ref_known(v_e_635_, 2);
return v___x_684_;
}
}
case 10:
{
lean_object* v_data_686_; lean_object* v_expr_687_; lean_object* v___x_688_; 
v_data_686_ = lean_ctor_get(v_e_635_, 0);
v_expr_687_ = lean_ctor_get(v_e_635_, 1);
lean_inc_ref(v_expr_687_);
v___x_688_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit(v_a_634_, v_expr_687_, v_a_636_, v_a_637_, v_a_638_, v_a_639_, v_a_640_);
if (lean_obj_tag(v___x_688_) == 0)
{
lean_object* v_a_689_; lean_object* v___x_690_; 
v_a_689_ = lean_ctor_get(v___x_688_, 0);
lean_inc(v_a_689_);
lean_dec_ref_known(v___x_688_, 1);
lean_inc(v_data_686_);
v___x_690_ = l_Lean_Expr_mdata___override(v_data_686_, v_a_689_);
v_r_645_ = v___x_690_;
v___y_646_ = v_a_636_;
goto v___jp_644_;
}
else
{
lean_dec_ref_known(v_e_635_, 2);
return v___x_688_;
}
}
case 11:
{
lean_object* v_typeName_691_; lean_object* v_idx_692_; lean_object* v_struct_693_; lean_object* v___x_694_; 
v_typeName_691_ = lean_ctor_get(v_e_635_, 0);
v_idx_692_ = lean_ctor_get(v_e_635_, 1);
v_struct_693_ = lean_ctor_get(v_e_635_, 2);
lean_inc_ref(v_struct_693_);
v___x_694_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit(v_a_634_, v_struct_693_, v_a_636_, v_a_637_, v_a_638_, v_a_639_, v_a_640_);
if (lean_obj_tag(v___x_694_) == 0)
{
lean_object* v_a_695_; lean_object* v___x_696_; 
v_a_695_ = lean_ctor_get(v___x_694_, 0);
lean_inc_n(v_a_695_, 2);
lean_dec_ref_known(v___x_694_, 1);
lean_inc(v_idx_692_);
lean_inc(v_typeName_691_);
v___x_696_ = l_Lean_Meta_checkProj(v_typeName_691_, v_idx_692_, v_a_695_, v_a_637_, v_a_638_, v_a_639_, v_a_640_);
if (lean_obj_tag(v___x_696_) == 0)
{
lean_object* v___x_697_; 
lean_dec_ref_known(v___x_696_, 1);
lean_inc(v_idx_692_);
lean_inc(v_typeName_691_);
v___x_697_ = l_Lean_Expr_proj___override(v_typeName_691_, v_idx_692_, v_a_695_);
v_r_645_ = v___x_697_;
v___y_646_ = v_a_636_;
goto v___jp_644_;
}
else
{
lean_object* v_a_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_705_; 
lean_dec(v_a_695_);
lean_dec_ref_known(v_e_635_, 3);
v_a_698_ = lean_ctor_get(v___x_696_, 0);
v_isSharedCheck_705_ = !lean_is_exclusive(v___x_696_);
if (v_isSharedCheck_705_ == 0)
{
v___x_700_ = v___x_696_;
v_isShared_701_ = v_isSharedCheck_705_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_a_698_);
lean_dec(v___x_696_);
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
else
{
lean_dec_ref_known(v_e_635_, 3);
return v___x_694_;
}
}
case 6:
{
v___y_652_ = v_a_636_;
v___y_653_ = v_a_637_;
v___y_654_ = v_a_638_;
v___y_655_ = v_a_639_;
v___y_656_ = v_a_640_;
goto v___jp_651_;
}
case 7:
{
v___y_652_ = v_a_636_;
v___y_653_ = v_a_637_;
v___y_654_ = v_a_638_;
v___y_655_ = v_a_639_;
v___y_656_ = v_a_640_;
goto v___jp_651_;
}
case 8:
{
lean_object* v___x_706_; uint8_t v___x_707_; lean_object* v___x_708_; 
v___x_706_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__0));
v___x_707_ = 0;
lean_inc_ref(v_e_635_);
lean_inc_ref(v_a_634_);
v___x_708_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders(v_a_634_, v___x_706_, v___x_707_, v_e_635_, v_a_636_, v_a_637_, v_a_638_, v_a_639_, v_a_640_);
if (lean_obj_tag(v___x_708_) == 0)
{
lean_object* v___x_709_; 
lean_dec_ref_known(v___x_708_, 1);
v___x_709_ = lean_expr_instantiate1(v_e_635_, v_a_634_);
lean_dec_ref(v_a_634_);
v_r_645_ = v___x_709_;
v___y_646_ = v_a_636_;
goto v___jp_644_;
}
else
{
lean_object* v_a_710_; lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_717_; 
lean_dec_ref_known(v_e_635_, 4);
lean_dec_ref(v_a_634_);
v_a_710_ = lean_ctor_get(v___x_708_, 0);
v_isSharedCheck_717_ = !lean_is_exclusive(v___x_708_);
if (v_isSharedCheck_717_ == 0)
{
v___x_712_ = v___x_708_;
v_isShared_713_ = v_isSharedCheck_717_;
goto v_resetjp_711_;
}
else
{
lean_inc(v_a_710_);
lean_dec(v___x_708_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_717_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
lean_object* v___x_715_; 
if (v_isShared_713_ == 0)
{
v___x_715_ = v___x_712_;
goto v_reusejp_714_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v_a_710_);
v___x_715_ = v_reuseFailAlloc_716_;
goto v_reusejp_714_;
}
v_reusejp_714_:
{
return v___x_715_;
}
}
}
}
default: 
{
lean_object* v___x_718_; lean_object* v___x_719_; 
lean_dec_ref(v_a_634_);
v___x_718_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__3, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__3_once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__3);
v___x_719_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(v___x_718_, v_a_637_, v_a_638_, v_a_639_, v_a_640_);
if (lean_obj_tag(v___x_719_) == 0)
{
lean_object* v_a_720_; 
v_a_720_ = lean_ctor_get(v___x_719_, 0);
lean_inc(v_a_720_);
lean_dec_ref_known(v___x_719_, 1);
v_r_645_ = v_a_720_;
v___y_646_ = v_a_636_;
goto v___jp_644_;
}
else
{
lean_dec_ref(v_e_635_);
return v___x_719_;
}
}
}
}
v___jp_644_:
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; 
v___x_647_ = lean_st_ref_take(v___y_646_);
lean_inc_ref(v_r_645_);
v___x_648_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0___redArg(v___x_647_, v_e_635_, v_r_645_);
v___x_649_ = lean_st_ref_put(v___y_646_, v___x_648_);
v___x_650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_650_, 0, v_r_645_);
return v___x_650_;
}
v___jp_651_:
{
lean_object* v___x_657_; uint8_t v___x_658_; lean_object* v___x_659_; 
v___x_657_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___closed__0));
v___x_658_ = 0;
lean_inc_ref(v_e_635_);
lean_inc_ref(v_a_634_);
v___x_659_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders(v_a_634_, v___x_657_, v___x_658_, v_e_635_, v___y_652_, v___y_653_, v___y_654_, v___y_655_, v___y_656_);
if (lean_obj_tag(v___x_659_) == 0)
{
lean_object* v___x_660_; 
lean_dec_ref_known(v___x_659_, 1);
v___x_660_ = lean_expr_instantiate1(v_e_635_, v_a_634_);
lean_dec_ref(v_a_634_);
v_r_645_ = v___x_660_;
v___y_646_ = v___y_652_;
goto v___jp_644_;
}
else
{
lean_object* v_a_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_668_; 
lean_dec_ref(v_e_635_);
lean_dec_ref(v_a_634_);
v_a_661_ = lean_ctor_get(v___x_659_, 0);
v_isSharedCheck_668_ = !lean_is_exclusive(v___x_659_);
if (v_isSharedCheck_668_ == 0)
{
v___x_663_ = v___x_659_;
v_isShared_664_ = v_isSharedCheck_668_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_a_661_);
lean_dec(v___x_659_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_668_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v___x_666_; 
if (v_isShared_664_ == 0)
{
v___x_666_ = v___x_663_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v_a_661_);
v___x_666_ = v_reuseFailAlloc_667_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
return v___x_666_;
}
}
}
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__3(void){
_start:
{
lean_object* v___x_722_; lean_object* v___x_723_; 
v___x_722_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__2));
v___x_723_ = l_Lean_stringToMessageData(v___x_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders(lean_object* v_a_724_, lean_object* v_xs_725_, uint8_t v_isType_726_, lean_object* v_e_727_, lean_object* v_a_728_, lean_object* v_a_729_, lean_object* v_a_730_, lean_object* v_a_731_, lean_object* v_a_732_){
_start:
{
uint8_t v___y_735_; lean_object* v___y_736_; lean_object* v___y_737_; lean_object* v___y_738_; lean_object* v___y_739_; lean_object* v___y_740_; lean_object* v___y_741_; lean_object* v___y_742_; lean_object* v___y_743_; lean_object* v_n_747_; lean_object* v_d_748_; lean_object* v_b_749_; uint8_t v_bi_750_; lean_object* v___y_751_; lean_object* v___y_752_; lean_object* v___y_753_; lean_object* v___y_754_; lean_object* v___y_755_; 
switch(lean_obj_tag(v_e_727_))
{
case 6:
{
lean_object* v_binderName_762_; lean_object* v_binderType_763_; lean_object* v_body_764_; uint8_t v_binderInfo_765_; 
v_binderName_762_ = lean_ctor_get(v_e_727_, 0);
v_binderType_763_ = lean_ctor_get(v_e_727_, 1);
v_body_764_ = lean_ctor_get(v_e_727_, 2);
v_binderInfo_765_ = lean_ctor_get_uint8(v_e_727_, sizeof(void*)*3 + 8);
lean_inc_ref(v_body_764_);
lean_inc_ref(v_binderType_763_);
lean_inc(v_binderName_762_);
v_n_747_ = v_binderName_762_;
v_d_748_ = v_binderType_763_;
v_b_749_ = v_body_764_;
v_bi_750_ = v_binderInfo_765_;
v___y_751_ = v_a_728_;
v___y_752_ = v_a_729_;
v___y_753_ = v_a_730_;
v___y_754_ = v_a_731_;
v___y_755_ = v_a_732_;
goto v___jp_746_;
}
case 7:
{
lean_object* v_binderName_766_; lean_object* v_binderType_767_; lean_object* v_body_768_; uint8_t v_binderInfo_769_; 
v_binderName_766_ = lean_ctor_get(v_e_727_, 0);
v_binderType_767_ = lean_ctor_get(v_e_727_, 1);
v_body_768_ = lean_ctor_get(v_e_727_, 2);
v_binderInfo_769_ = lean_ctor_get_uint8(v_e_727_, sizeof(void*)*3 + 8);
lean_inc_ref(v_body_768_);
lean_inc_ref(v_binderType_767_);
lean_inc(v_binderName_766_);
v_n_747_ = v_binderName_766_;
v_d_748_ = v_binderType_767_;
v_b_749_ = v_body_768_;
v_bi_750_ = v_binderInfo_769_;
v___y_751_ = v_a_728_;
v___y_752_ = v_a_729_;
v___y_753_ = v_a_730_;
v___y_754_ = v_a_731_;
v___y_755_ = v_a_732_;
goto v___jp_746_;
}
case 8:
{
lean_object* v_declName_770_; lean_object* v_type_771_; lean_object* v_value_772_; lean_object* v_body_773_; uint8_t v_nondep_774_; lean_object* v___x_775_; lean_object* v___f_776_; lean_object* v_t_777_; lean_object* v_v_778_; lean_object* v___y_780_; lean_object* v___y_781_; lean_object* v___y_782_; lean_object* v___y_783_; lean_object* v___y_784_; uint8_t v___x_790_; 
v_declName_770_ = lean_ctor_get(v_e_727_, 0);
lean_inc(v_declName_770_);
v_type_771_ = lean_ctor_get(v_e_727_, 1);
lean_inc_ref(v_type_771_);
v_value_772_ = lean_ctor_get(v_e_727_, 2);
lean_inc_ref(v_value_772_);
v_body_773_ = lean_ctor_get(v_e_727_, 3);
lean_inc_ref(v_body_773_);
v_nondep_774_ = lean_ctor_get_uint8(v_e_727_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_727_, 4);
v___x_775_ = lean_box(v_isType_726_);
lean_inc_ref(v_xs_725_);
v___f_776_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__1___boxed), 11, 4);
lean_closure_set(v___f_776_, 0, v_xs_725_);
lean_closure_set(v___f_776_, 1, v_a_724_);
lean_closure_set(v___f_776_, 2, v___x_775_);
lean_closure_set(v___f_776_, 3, v_body_773_);
v_t_777_ = lean_expr_instantiate_rev(v_type_771_, v_xs_725_);
lean_dec_ref(v_type_771_);
v_v_778_ = lean_expr_instantiate_rev(v_value_772_, v_xs_725_);
lean_dec_ref(v_xs_725_);
lean_dec_ref(v_value_772_);
v___x_790_ = l_Lean_Expr_hasLooseBVars(v_t_777_);
if (v___x_790_ == 0)
{
uint8_t v___x_791_; 
v___x_791_ = l_Lean_Expr_hasLooseBVars(v_v_778_);
if (v___x_791_ == 0)
{
v___y_780_ = v_a_728_;
v___y_781_ = v_a_729_;
v___y_782_ = v_a_730_;
v___y_783_ = v_a_731_;
v___y_784_ = v_a_732_;
goto v___jp_779_;
}
else
{
goto v___jp_787_;
}
}
else
{
goto v___jp_787_;
}
v___jp_779_:
{
uint8_t v___x_785_; lean_object* v___x_786_; 
v___x_785_ = 0;
v___x_786_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7___redArg(v_declName_770_, v_t_777_, v_v_778_, v___f_776_, v_nondep_774_, v___x_785_, v___y_780_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
return v___x_786_;
}
v___jp_787_:
{
lean_object* v___x_788_; lean_object* v___x_789_; 
v___x_788_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__1, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__1_once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__1);
v___x_789_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(v___x_788_, v_a_729_, v_a_730_, v_a_731_, v_a_732_);
if (lean_obj_tag(v___x_789_) == 0)
{
lean_dec_ref_known(v___x_789_, 1);
v___y_780_ = v_a_728_;
v___y_781_ = v_a_729_;
v___y_782_ = v_a_730_;
v___y_783_ = v_a_731_;
v___y_784_ = v_a_732_;
goto v___jp_779_;
}
else
{
lean_dec_ref(v_v_778_);
lean_dec_ref(v_t_777_);
lean_dec_ref(v___f_776_);
lean_dec(v_declName_770_);
return v___x_789_;
}
}
}
default: 
{
lean_object* v___x_792_; lean_object* v___x_793_; 
v___x_792_ = lean_expr_instantiate_rev(v_e_727_, v_xs_725_);
lean_dec_ref(v_xs_725_);
lean_dec_ref(v_e_727_);
v___x_793_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit(v_a_724_, v___x_792_, v_a_728_, v_a_729_, v_a_730_, v_a_731_, v_a_732_);
if (lean_obj_tag(v___x_793_) == 0)
{
if (v_isType_726_ == 0)
{
lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_801_; 
v_isSharedCheck_801_ = !lean_is_exclusive(v___x_793_);
if (v_isSharedCheck_801_ == 0)
{
lean_object* v_unused_802_; 
v_unused_802_ = lean_ctor_get(v___x_793_, 0);
lean_dec(v_unused_802_);
v___x_795_ = v___x_793_;
v_isShared_796_ = v_isSharedCheck_801_;
goto v_resetjp_794_;
}
else
{
lean_dec(v___x_793_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_801_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v___x_797_; lean_object* v___x_799_; 
v___x_797_ = lean_box(0);
if (v_isShared_796_ == 0)
{
lean_ctor_set(v___x_795_, 0, v___x_797_);
v___x_799_ = v___x_795_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v___x_797_);
v___x_799_ = v_reuseFailAlloc_800_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
return v___x_799_;
}
}
}
else
{
lean_object* v_a_803_; lean_object* v___x_804_; 
v_a_803_ = lean_ctor_get(v___x_793_, 0);
lean_inc(v_a_803_);
lean_dec_ref_known(v___x_793_, 1);
lean_inc(v_a_732_);
lean_inc_ref(v_a_731_);
lean_inc(v_a_730_);
lean_inc_ref(v_a_729_);
v___x_804_ = lean_infer_type(v_a_803_, v_a_729_, v_a_730_, v_a_731_, v_a_732_);
if (lean_obj_tag(v___x_804_) == 0)
{
lean_object* v_a_805_; lean_object* v___x_806_; 
v_a_805_ = lean_ctor_get(v___x_804_, 0);
lean_inc(v_a_805_);
lean_dec_ref_known(v___x_804_, 1);
lean_inc(v_a_732_);
lean_inc_ref(v_a_731_);
lean_inc(v_a_730_);
lean_inc_ref(v_a_729_);
v___x_806_ = lean_whnf(v_a_805_, v_a_729_, v_a_730_, v_a_731_, v_a_732_);
if (lean_obj_tag(v___x_806_) == 0)
{
lean_object* v_a_807_; lean_object* v___x_809_; uint8_t v_isShared_810_; uint8_t v_isSharedCheck_818_; 
v_a_807_ = lean_ctor_get(v___x_806_, 0);
v_isSharedCheck_818_ = !lean_is_exclusive(v___x_806_);
if (v_isSharedCheck_818_ == 0)
{
v___x_809_ = v___x_806_;
v_isShared_810_ = v_isSharedCheck_818_;
goto v_resetjp_808_;
}
else
{
lean_inc(v_a_807_);
lean_dec(v___x_806_);
v___x_809_ = lean_box(0);
v_isShared_810_ = v_isSharedCheck_818_;
goto v_resetjp_808_;
}
v_resetjp_808_:
{
uint8_t v___x_811_; 
v___x_811_ = l_Lean_Expr_isSort(v_a_807_);
lean_dec(v_a_807_);
if (v___x_811_ == 0)
{
lean_object* v___x_812_; lean_object* v___x_813_; 
lean_del_object(v___x_809_);
v___x_812_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__3, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__3_once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__3);
v___x_813_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(v___x_812_, v_a_729_, v_a_730_, v_a_731_, v_a_732_);
return v___x_813_;
}
else
{
lean_object* v___x_814_; lean_object* v___x_816_; 
v___x_814_ = lean_box(0);
if (v_isShared_810_ == 0)
{
lean_ctor_set(v___x_809_, 0, v___x_814_);
v___x_816_ = v___x_809_;
goto v_reusejp_815_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v___x_814_);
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
else
{
lean_object* v_a_819_; lean_object* v___x_821_; uint8_t v_isShared_822_; uint8_t v_isSharedCheck_826_; 
v_a_819_ = lean_ctor_get(v___x_806_, 0);
v_isSharedCheck_826_ = !lean_is_exclusive(v___x_806_);
if (v_isSharedCheck_826_ == 0)
{
v___x_821_ = v___x_806_;
v_isShared_822_ = v_isSharedCheck_826_;
goto v_resetjp_820_;
}
else
{
lean_inc(v_a_819_);
lean_dec(v___x_806_);
v___x_821_ = lean_box(0);
v_isShared_822_ = v_isSharedCheck_826_;
goto v_resetjp_820_;
}
v_resetjp_820_:
{
lean_object* v___x_824_; 
if (v_isShared_822_ == 0)
{
v___x_824_ = v___x_821_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_825_; 
v_reuseFailAlloc_825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_825_, 0, v_a_819_);
v___x_824_ = v_reuseFailAlloc_825_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
return v___x_824_;
}
}
}
}
else
{
lean_object* v_a_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_834_; 
v_a_827_ = lean_ctor_get(v___x_804_, 0);
v_isSharedCheck_834_ = !lean_is_exclusive(v___x_804_);
if (v_isSharedCheck_834_ == 0)
{
v___x_829_ = v___x_804_;
v_isShared_830_ = v_isSharedCheck_834_;
goto v_resetjp_828_;
}
else
{
lean_inc(v_a_827_);
lean_dec(v___x_804_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_834_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_832_; 
if (v_isShared_830_ == 0)
{
v___x_832_ = v___x_829_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_833_, 0, v_a_827_);
v___x_832_ = v_reuseFailAlloc_833_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
return v___x_832_;
}
}
}
}
}
else
{
lean_object* v_a_835_; lean_object* v___x_837_; uint8_t v_isShared_838_; uint8_t v_isSharedCheck_842_; 
v_a_835_ = lean_ctor_get(v___x_793_, 0);
v_isSharedCheck_842_ = !lean_is_exclusive(v___x_793_);
if (v_isSharedCheck_842_ == 0)
{
v___x_837_ = v___x_793_;
v_isShared_838_ = v_isSharedCheck_842_;
goto v_resetjp_836_;
}
else
{
lean_inc(v_a_835_);
lean_dec(v___x_793_);
v___x_837_ = lean_box(0);
v_isShared_838_ = v_isSharedCheck_842_;
goto v_resetjp_836_;
}
v_resetjp_836_:
{
lean_object* v___x_840_; 
if (v_isShared_838_ == 0)
{
v___x_840_ = v___x_837_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v_a_835_);
v___x_840_ = v_reuseFailAlloc_841_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
return v___x_840_;
}
}
}
}
}
v___jp_734_:
{
uint8_t v___x_744_; lean_object* v___x_745_; 
v___x_744_ = 0;
v___x_745_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg(v___y_736_, v___y_735_, v___y_737_, v___y_738_, v___x_744_, v___y_739_, v___y_740_, v___y_741_, v___y_742_, v___y_743_);
return v___x_745_;
}
v___jp_746_:
{
lean_object* v___x_756_; lean_object* v___f_757_; lean_object* v_d_758_; uint8_t v___x_759_; 
v___x_756_ = lean_box(v_isType_726_);
lean_inc_ref(v_xs_725_);
v___f_757_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__0___boxed), 12, 5);
lean_closure_set(v___f_757_, 0, v_xs_725_);
lean_closure_set(v___f_757_, 1, v___x_756_);
lean_closure_set(v___f_757_, 2, v_e_727_);
lean_closure_set(v___f_757_, 3, v_a_724_);
lean_closure_set(v___f_757_, 4, v_b_749_);
v_d_758_ = lean_expr_instantiate_rev(v_d_748_, v_xs_725_);
lean_dec_ref(v_xs_725_);
lean_dec_ref(v_d_748_);
v___x_759_ = l_Lean_Expr_hasLooseBVars(v_d_758_);
if (v___x_759_ == 0)
{
v___y_735_ = v_bi_750_;
v___y_736_ = v_n_747_;
v___y_737_ = v_d_758_;
v___y_738_ = v___f_757_;
v___y_739_ = v___y_751_;
v___y_740_ = v___y_752_;
v___y_741_ = v___y_753_;
v___y_742_ = v___y_754_;
v___y_743_ = v___y_755_;
goto v___jp_734_;
}
else
{
lean_object* v___x_760_; lean_object* v___x_761_; 
v___x_760_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__1, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__1_once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___closed__1);
v___x_761_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(v___x_760_, v___y_752_, v___y_753_, v___y_754_, v___y_755_);
if (lean_obj_tag(v___x_761_) == 0)
{
lean_dec_ref_known(v___x_761_, 1);
v___y_735_ = v_bi_750_;
v___y_736_ = v_n_747_;
v___y_737_ = v_d_758_;
v___y_738_ = v___f_757_;
v___y_739_ = v___y_751_;
v___y_740_ = v___y_752_;
v___y_741_ = v___y_753_;
v___y_742_ = v___y_754_;
v___y_743_ = v___y_755_;
goto v___jp_734_;
}
else
{
lean_dec_ref(v_d_758_);
lean_dec_ref(v___f_757_);
lean_dec(v_n_747_);
return v___x_761_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___lam__1(lean_object* v_xs_843_, lean_object* v_a_844_, uint8_t v_isType_845_, lean_object* v_body_846_, lean_object* v_x_847_, lean_object* v___y_848_, lean_object* v___y_849_, lean_object* v___y_850_, lean_object* v___y_851_, lean_object* v___y_852_){
_start:
{
lean_object* v___x_854_; lean_object* v___x_855_; 
v___x_854_ = lean_array_push(v_xs_843_, v_x_847_);
v___x_855_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders(v_a_844_, v___x_854_, v_isType_845_, v_body_846_, v___y_848_, v___y_849_, v___y_850_, v___y_851_, v___y_852_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__4___boxed(lean_object* v_a_856_, lean_object* v___x_857_, lean_object* v_x_858_, lean_object* v_x_859_, lean_object* v_x_860_, lean_object* v___y_861_, lean_object* v___y_862_, lean_object* v___y_863_, lean_object* v___y_864_, lean_object* v___y_865_, lean_object* v___y_866_){
_start:
{
uint8_t v___x_14979__boxed_867_; lean_object* v_res_868_; 
v___x_14979__boxed_867_ = lean_unbox(v___x_857_);
v_res_868_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__4(v_a_856_, v___x_14979__boxed_867_, v_x_858_, v_x_859_, v_x_860_, v___y_861_, v___y_862_, v___y_863_, v___y_864_, v___y_865_);
lean_dec(v___y_865_);
lean_dec_ref(v___y_864_);
lean_dec(v___y_863_);
lean_dec_ref(v___y_862_);
lean_dec(v___y_861_);
return v_res_868_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders___boxed(lean_object* v_a_869_, lean_object* v_xs_870_, lean_object* v_isType_871_, lean_object* v_e_872_, lean_object* v_a_873_, lean_object* v_a_874_, lean_object* v_a_875_, lean_object* v_a_876_, lean_object* v_a_877_, lean_object* v_a_878_){
_start:
{
uint8_t v_isType_boxed_879_; lean_object* v_res_880_; 
v_isType_boxed_879_ = lean_unbox(v_isType_871_);
v_res_880_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders(v_a_869_, v_xs_870_, v_isType_boxed_879_, v_e_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_);
lean_dec(v_a_877_);
lean_dec_ref(v_a_876_);
lean_dec(v_a_875_);
lean_dec_ref(v_a_874_);
lean_dec(v_a_873_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit___boxed(lean_object* v_a_881_, lean_object* v_e_882_, lean_object* v_a_883_, lean_object* v_a_884_, lean_object* v_a_885_, lean_object* v_a_886_, lean_object* v_a_887_, lean_object* v_a_888_){
_start:
{
lean_object* v_res_889_; 
v_res_889_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit(v_a_881_, v_e_882_, v_a_883_, v_a_884_, v_a_885_, v_a_886_, v_a_887_);
lean_dec(v_a_887_);
lean_dec_ref(v_a_886_);
lean_dec(v_a_885_);
lean_dec_ref(v_a_884_);
lean_dec(v_a_883_);
return v_res_889_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2___boxed(lean_object* v_a_890_, lean_object* v___x_891_, lean_object* v_a_892_, lean_object* v_as_893_, lean_object* v_sz_894_, lean_object* v_i_895_, lean_object* v_b_896_, lean_object* v___y_897_, lean_object* v___y_898_, lean_object* v___y_899_, lean_object* v___y_900_, lean_object* v___y_901_, lean_object* v___y_902_){
_start:
{
uint8_t v___x_15190__boxed_903_; size_t v_sz_boxed_904_; size_t v_i_boxed_905_; lean_object* v_res_906_; 
v___x_15190__boxed_903_ = lean_unbox(v___x_891_);
v_sz_boxed_904_ = lean_unbox_usize(v_sz_894_);
lean_dec(v_sz_894_);
v_i_boxed_905_ = lean_unbox_usize(v_i_895_);
lean_dec(v_i_895_);
v_res_906_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__2(v_a_890_, v___x_15190__boxed_903_, v_a_892_, v_as_893_, v_sz_boxed_904_, v_i_boxed_905_, v_b_896_, v___y_897_, v___y_898_, v___y_899_, v___y_900_, v___y_901_);
lean_dec(v___y_901_);
lean_dec_ref(v___y_900_);
lean_dec(v___y_899_);
lean_dec_ref(v___y_898_);
lean_dec(v___y_897_);
lean_dec_ref(v_as_893_);
return v_res_906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6(lean_object* v_00_u03b1_907_, lean_object* v_name_908_, uint8_t v_bi_909_, lean_object* v_type_910_, lean_object* v_k_911_, uint8_t v_kind_912_, lean_object* v___y_913_, lean_object* v___y_914_, lean_object* v___y_915_, lean_object* v___y_916_, lean_object* v___y_917_){
_start:
{
lean_object* v___x_919_; 
v___x_919_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___redArg(v_name_908_, v_bi_909_, v_type_910_, v_k_911_, v_kind_912_, v___y_913_, v___y_914_, v___y_915_, v___y_916_, v___y_917_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6___boxed(lean_object* v_00_u03b1_920_, lean_object* v_name_921_, lean_object* v_bi_922_, lean_object* v_type_923_, lean_object* v_k_924_, lean_object* v_kind_925_, lean_object* v___y_926_, lean_object* v___y_927_, lean_object* v___y_928_, lean_object* v___y_929_, lean_object* v___y_930_, lean_object* v___y_931_){
_start:
{
uint8_t v_bi_boxed_932_; uint8_t v_kind_boxed_933_; lean_object* v_res_934_; 
v_bi_boxed_932_ = lean_unbox(v_bi_922_);
v_kind_boxed_933_ = lean_unbox(v_kind_925_);
v_res_934_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__6(v_00_u03b1_920_, v_name_921_, v_bi_boxed_932_, v_type_923_, v_k_924_, v_kind_boxed_933_, v___y_926_, v___y_927_, v___y_928_, v___y_929_, v___y_930_);
lean_dec(v___y_930_);
lean_dec_ref(v___y_929_);
lean_dec(v___y_928_);
lean_dec_ref(v___y_927_);
lean_dec(v___y_926_);
return v_res_934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7(lean_object* v_00_u03b1_935_, lean_object* v_name_936_, lean_object* v_type_937_, lean_object* v_val_938_, lean_object* v_k_939_, uint8_t v_nondep_940_, uint8_t v_kind_941_, lean_object* v___y_942_, lean_object* v___y_943_, lean_object* v___y_944_, lean_object* v___y_945_, lean_object* v___y_946_){
_start:
{
lean_object* v___x_948_; 
v___x_948_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7___redArg(v_name_936_, v_type_937_, v_val_938_, v_k_939_, v_nondep_940_, v_kind_941_, v___y_942_, v___y_943_, v___y_944_, v___y_945_, v___y_946_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7___boxed(lean_object* v_00_u03b1_949_, lean_object* v_name_950_, lean_object* v_type_951_, lean_object* v_val_952_, lean_object* v_k_953_, lean_object* v_nondep_954_, lean_object* v_kind_955_, lean_object* v___y_956_, lean_object* v___y_957_, lean_object* v___y_958_, lean_object* v___y_959_, lean_object* v___y_960_, lean_object* v___y_961_){
_start:
{
uint8_t v_nondep_boxed_962_; uint8_t v_kind_boxed_963_; lean_object* v_res_964_; 
v_nondep_boxed_962_ = lean_unbox(v_nondep_954_);
v_kind_boxed_963_ = lean_unbox(v_kind_955_);
v_res_964_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visitBinders_spec__7(v_00_u03b1_949_, v_name_950_, v_type_951_, v_val_952_, v_k_953_, v_nondep_boxed_962_, v_kind_boxed_963_, v___y_956_, v___y_957_, v___y_958_, v___y_959_, v___y_960_);
lean_dec(v___y_960_);
lean_dec_ref(v___y_959_);
lean_dec(v___y_958_);
lean_dec_ref(v___y_957_);
lean_dec(v___y_956_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0(lean_object* v_00_u03b2_965_, lean_object* v_m_966_, lean_object* v_a_967_, lean_object* v_b_968_){
_start:
{
lean_object* v___x_969_; 
v___x_969_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0___redArg(v_m_966_, v_a_967_, v_b_968_);
return v___x_969_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1(lean_object* v_00_u03b1_970_, lean_object* v_msg_971_, lean_object* v___y_972_, lean_object* v___y_973_, lean_object* v___y_974_, lean_object* v___y_975_, lean_object* v___y_976_){
_start:
{
lean_object* v___x_978_; 
v___x_978_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___redArg(v_msg_971_, v___y_973_, v___y_974_, v___y_975_, v___y_976_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1___boxed(lean_object* v_00_u03b1_979_, lean_object* v_msg_980_, lean_object* v___y_981_, lean_object* v___y_982_, lean_object* v___y_983_, lean_object* v___y_984_, lean_object* v___y_985_, lean_object* v___y_986_){
_start:
{
lean_object* v_res_987_; 
v_res_987_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1(v_00_u03b1_979_, v_msg_980_, v___y_981_, v___y_982_, v___y_983_, v___y_984_, v___y_985_);
lean_dec(v___y_985_);
lean_dec_ref(v___y_984_);
lean_dec(v___y_983_);
lean_dec_ref(v___y_982_);
lean_dec(v___y_981_);
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3(lean_object* v_00_u03b2_988_, lean_object* v_m_989_, lean_object* v_a_990_){
_start:
{
lean_object* v___x_991_; 
v___x_991_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3___redArg(v_m_989_, v_a_990_);
return v___x_991_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3___boxed(lean_object* v_00_u03b2_992_, lean_object* v_m_993_, lean_object* v_a_994_){
_start:
{
lean_object* v_res_995_; 
v_res_995_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3(v_00_u03b2_992_, v_m_993_, v_a_994_);
lean_dec_ref(v_a_994_);
lean_dec_ref(v_m_993_);
return v_res_995_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0(lean_object* v_00_u03b2_996_, lean_object* v_a_997_, lean_object* v_x_998_){
_start:
{
uint8_t v___x_999_; 
v___x_999_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0___redArg(v_a_997_, v_x_998_);
return v___x_999_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1000_, lean_object* v_a_1001_, lean_object* v_x_1002_){
_start:
{
uint8_t v_res_1003_; lean_object* v_r_1004_; 
v_res_1003_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__0(v_00_u03b2_1000_, v_a_1001_, v_x_1002_);
lean_dec(v_x_1002_);
lean_dec_ref(v_a_1001_);
v_r_1004_ = lean_box(v_res_1003_);
return v_r_1004_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1(lean_object* v_00_u03b2_1005_, lean_object* v_data_1006_){
_start:
{
lean_object* v___x_1007_; 
v___x_1007_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1___redArg(v_data_1006_);
return v___x_1007_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__2(lean_object* v_00_u03b2_1008_, lean_object* v_a_1009_, lean_object* v_b_1010_, lean_object* v_x_1011_){
_start:
{
lean_object* v___x_1012_; 
v___x_1012_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__2___redArg(v_a_1009_, v_b_1010_, v_x_1011_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7(lean_object* v_00_u03b2_1013_, lean_object* v_a_1014_, lean_object* v_x_1015_){
_start:
{
lean_object* v___x_1016_; 
v___x_1016_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7___redArg(v_a_1014_, v_x_1015_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7___boxed(lean_object* v_00_u03b2_1017_, lean_object* v_a_1018_, lean_object* v_x_1019_){
_start:
{
lean_object* v_res_1020_; 
v_res_1020_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__3_spec__7(v_00_u03b2_1017_, v_a_1018_, v_x_1019_);
lean_dec(v_x_1019_);
lean_dec_ref(v_a_1018_);
return v_res_1020_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5(lean_object* v_00_u03b2_1021_, lean_object* v_i_1022_, lean_object* v_source_1023_, lean_object* v_target_1024_){
_start:
{
lean_object* v___x_1025_; 
v___x_1025_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5___redArg(v_i_1022_, v_source_1023_, v_target_1024_);
return v___x_1025_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5_spec__11(lean_object* v_00_u03b2_1026_, lean_object* v_x_1027_, lean_object* v_x_1028_){
_start:
{
lean_object* v___x_1029_; 
v___x_1029_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__0_spec__1_spec__5_spec__11___redArg(v_x_1027_, v_x_1028_);
return v___x_1029_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; 
v___x_1030_ = lean_box(0);
v___x_1031_ = lean_unsigned_to_nat(16u);
v___x_1032_ = lean_mk_array(v___x_1031_, v___x_1030_);
return v___x_1032_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
v___x_1033_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__0, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__0_once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__0);
v___x_1034_ = lean_unsigned_to_nat(0u);
v___x_1035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1035_, 0, v___x_1034_);
lean_ctor_set(v___x_1035_, 1, v___x_1033_);
return v___x_1035_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0(lean_object* v_eAbst_1036_, lean_object* v_a_1037_, lean_object* v___y_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_){
_start:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1043_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__1, &l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__1_once, _init_l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___closed__1);
v___x_1044_ = lean_box(0);
v___x_1045_ = lean_st_mk_ref(v___x_1043_);
v___x_1046_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit(v_a_1037_, v_eAbst_1036_, v___x_1045_, v___y_1038_, v___y_1039_, v___y_1040_, v___y_1041_);
if (lean_obj_tag(v___x_1046_) == 0)
{
lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1054_; 
v_isSharedCheck_1054_ = !lean_is_exclusive(v___x_1046_);
if (v_isSharedCheck_1054_ == 0)
{
lean_object* v_unused_1055_; 
v_unused_1055_ = lean_ctor_get(v___x_1046_, 0);
lean_dec(v_unused_1055_);
v___x_1048_ = v___x_1046_;
v_isShared_1049_ = v_isSharedCheck_1054_;
goto v_resetjp_1047_;
}
else
{
lean_dec(v___x_1046_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1054_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v___x_1050_; lean_object* v___x_1052_; 
v___x_1050_ = lean_st_ref_get(v___x_1045_);
lean_dec(v___x_1045_);
lean_dec(v___x_1050_);
if (v_isShared_1049_ == 0)
{
lean_ctor_set(v___x_1048_, 0, v___x_1044_);
v___x_1052_ = v___x_1048_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v___x_1044_);
v___x_1052_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
return v___x_1052_;
}
}
}
else
{
lean_object* v_a_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1063_; 
lean_dec(v___x_1045_);
v_a_1056_ = lean_ctor_get(v___x_1046_, 0);
v_isSharedCheck_1063_ = !lean_is_exclusive(v___x_1046_);
if (v_isSharedCheck_1063_ == 0)
{
v___x_1058_ = v___x_1046_;
v_isShared_1059_ = v_isSharedCheck_1063_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_a_1056_);
lean_dec(v___x_1046_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1063_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v___x_1061_; 
if (v_isShared_1059_ == 0)
{
v___x_1061_ = v___x_1058_;
goto v_reusejp_1060_;
}
else
{
lean_object* v_reuseFailAlloc_1062_; 
v_reuseFailAlloc_1062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1062_, 0, v_a_1056_);
v___x_1061_ = v_reuseFailAlloc_1062_;
goto v_reusejp_1060_;
}
v_reusejp_1060_:
{
return v___x_1061_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___boxed(lean_object* v_eAbst_1064_, lean_object* v_a_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_, lean_object* v___y_1068_, lean_object* v___y_1069_, lean_object* v___y_1070_){
_start:
{
lean_object* v_res_1071_; 
v_res_1071_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0(v_eAbst_1064_, v_a_1065_, v___y_1066_, v___y_1067_, v___y_1068_, v___y_1069_);
lean_dec(v___y_1069_);
lean_dec_ref(v___y_1068_);
lean_dec(v___y_1067_);
lean_dec_ref(v___y_1066_);
return v_res_1071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg___lam__0(lean_object* v_k_1072_, lean_object* v_b_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_){
_start:
{
lean_object* v___x_1079_; 
lean_inc(v___y_1077_);
lean_inc_ref(v___y_1076_);
lean_inc(v___y_1075_);
lean_inc_ref(v___y_1074_);
v___x_1079_ = lean_apply_6(v_k_1072_, v_b_1073_, v___y_1074_, v___y_1075_, v___y_1076_, v___y_1077_, lean_box(0));
return v___x_1079_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg___lam__0___boxed(lean_object* v_k_1080_, lean_object* v_b_1081_, lean_object* v___y_1082_, lean_object* v___y_1083_, lean_object* v___y_1084_, lean_object* v___y_1085_, lean_object* v___y_1086_){
_start:
{
lean_object* v_res_1087_; 
v_res_1087_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg___lam__0(v_k_1080_, v_b_1081_, v___y_1082_, v___y_1083_, v___y_1084_, v___y_1085_);
lean_dec(v___y_1085_);
lean_dec_ref(v___y_1084_);
lean_dec(v___y_1083_);
lean_dec_ref(v___y_1082_);
return v_res_1087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg(lean_object* v_name_1088_, uint8_t v_bi_1089_, lean_object* v_type_1090_, lean_object* v_k_1091_, uint8_t v_kind_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_, lean_object* v___y_1095_, lean_object* v___y_1096_){
_start:
{
lean_object* v___f_1098_; lean_object* v___x_1099_; 
v___f_1098_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_1098_, 0, v_k_1091_);
v___x_1099_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_1088_, v_bi_1089_, v_type_1090_, v___f_1098_, v_kind_1092_, v___y_1093_, v___y_1094_, v___y_1095_, v___y_1096_);
if (lean_obj_tag(v___x_1099_) == 0)
{
lean_object* v_a_1100_; lean_object* v___x_1102_; uint8_t v_isShared_1103_; uint8_t v_isSharedCheck_1107_; 
v_a_1100_ = lean_ctor_get(v___x_1099_, 0);
v_isSharedCheck_1107_ = !lean_is_exclusive(v___x_1099_);
if (v_isSharedCheck_1107_ == 0)
{
v___x_1102_ = v___x_1099_;
v_isShared_1103_ = v_isSharedCheck_1107_;
goto v_resetjp_1101_;
}
else
{
lean_inc(v_a_1100_);
lean_dec(v___x_1099_);
v___x_1102_ = lean_box(0);
v_isShared_1103_ = v_isSharedCheck_1107_;
goto v_resetjp_1101_;
}
v_resetjp_1101_:
{
lean_object* v___x_1105_; 
if (v_isShared_1103_ == 0)
{
v___x_1105_ = v___x_1102_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v_a_1100_);
v___x_1105_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
return v___x_1105_;
}
}
}
else
{
lean_object* v_a_1108_; lean_object* v___x_1110_; uint8_t v_isShared_1111_; uint8_t v_isSharedCheck_1115_; 
v_a_1108_ = lean_ctor_get(v___x_1099_, 0);
v_isSharedCheck_1115_ = !lean_is_exclusive(v___x_1099_);
if (v_isSharedCheck_1115_ == 0)
{
v___x_1110_ = v___x_1099_;
v_isShared_1111_ = v_isSharedCheck_1115_;
goto v_resetjp_1109_;
}
else
{
lean_inc(v_a_1108_);
lean_dec(v___x_1099_);
v___x_1110_ = lean_box(0);
v_isShared_1111_ = v_isSharedCheck_1115_;
goto v_resetjp_1109_;
}
v_resetjp_1109_:
{
lean_object* v___x_1113_; 
if (v_isShared_1111_ == 0)
{
v___x_1113_ = v___x_1110_;
goto v_reusejp_1112_;
}
else
{
lean_object* v_reuseFailAlloc_1114_; 
v_reuseFailAlloc_1114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1114_, 0, v_a_1108_);
v___x_1113_ = v_reuseFailAlloc_1114_;
goto v_reusejp_1112_;
}
v_reusejp_1112_:
{
return v___x_1113_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_name_1116_, lean_object* v_bi_1117_, lean_object* v_type_1118_, lean_object* v_k_1119_, lean_object* v_kind_1120_, lean_object* v___y_1121_, lean_object* v___y_1122_, lean_object* v___y_1123_, lean_object* v___y_1124_, lean_object* v___y_1125_){
_start:
{
uint8_t v_bi_boxed_1126_; uint8_t v_kind_boxed_1127_; lean_object* v_res_1128_; 
v_bi_boxed_1126_ = lean_unbox(v_bi_1117_);
v_kind_boxed_1127_ = lean_unbox(v_kind_1120_);
v_res_1128_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg(v_name_1116_, v_bi_boxed_1126_, v_type_1118_, v_k_1119_, v_kind_boxed_1127_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_);
lean_dec(v___y_1124_);
lean_dec_ref(v___y_1123_);
lean_dec(v___y_1122_);
lean_dec_ref(v___y_1121_);
return v_res_1128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___redArg(lean_object* v_name_1129_, lean_object* v_type_1130_, lean_object* v_k_1131_, lean_object* v___y_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_, lean_object* v___y_1135_){
_start:
{
uint8_t v___x_1137_; uint8_t v___x_1138_; lean_object* v___x_1139_; 
v___x_1137_ = 0;
v___x_1138_ = 0;
v___x_1139_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg(v_name_1129_, v___x_1137_, v_type_1130_, v_k_1131_, v___x_1138_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_);
return v___x_1139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___redArg___boxed(lean_object* v_name_1140_, lean_object* v_type_1141_, lean_object* v_k_1142_, lean_object* v___y_1143_, lean_object* v___y_1144_, lean_object* v___y_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_){
_start:
{
lean_object* v_res_1148_; 
v_res_1148_ = l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___redArg(v_name_1140_, v_type_1141_, v_k_1142_, v___y_1143_, v___y_1144_, v___y_1145_, v___y_1146_);
lean_dec(v___y_1146_);
lean_dec_ref(v___y_1145_);
lean_dec(v___y_1144_);
lean_dec_ref(v___y_1143_);
return v_res_1148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f(lean_object* v_00_u03b1_1152_, lean_object* v_eAbst_1153_, lean_object* v_a_1154_, lean_object* v_a_1155_, lean_object* v_a_1156_, lean_object* v_a_1157_){
_start:
{
lean_object* v___f_1159_; lean_object* v___x_1160_; 
v___f_1159_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___lam__0___boxed), 7, 1);
lean_closure_set(v___f_1159_, 0, v_eAbst_1153_);
v___x_1160_ = l_Lean_Meta_saveState___redArg(v_a_1155_, v_a_1157_);
if (lean_obj_tag(v___x_1160_) == 0)
{
lean_object* v_a_1161_; lean_object* v___x_1162_; uint8_t v_transparency_1163_; lean_object* v___y_1165_; uint8_t v___x_1207_; lean_object* v___x_1208_; uint8_t v___x_1209_; 
v_a_1161_ = lean_ctor_get(v___x_1160_, 0);
lean_inc(v_a_1161_);
lean_dec_ref_known(v___x_1160_, 1);
v___x_1162_ = l_Lean_Meta_Context_config(v_a_1154_);
v_transparency_1163_ = lean_ctor_get_uint8(v___x_1162_, 9);
lean_dec_ref(v___x_1162_);
v___x_1207_ = 0;
v___x_1208_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___closed__1));
v___x_1209_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_1163_, v___x_1207_);
if (v___x_1209_ == 0)
{
lean_object* v_keyedConfig_1210_; uint8_t v_trackZetaDelta_1211_; lean_object* v_zetaDeltaSet_1212_; lean_object* v_lctx_1213_; lean_object* v_localInstances_1214_; lean_object* v_defEqCtx_x3f_1215_; lean_object* v_synthPendingDepth_1216_; lean_object* v_customCanUnfoldPredicate_x3f_1217_; uint8_t v_univApprox_1218_; uint8_t v_inTypeClassResolution_1219_; uint8_t v_cacheInferType_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; 
v_keyedConfig_1210_ = lean_ctor_get(v_a_1154_, 0);
v_trackZetaDelta_1211_ = lean_ctor_get_uint8(v_a_1154_, sizeof(void*)*7);
v_zetaDeltaSet_1212_ = lean_ctor_get(v_a_1154_, 1);
v_lctx_1213_ = lean_ctor_get(v_a_1154_, 2);
v_localInstances_1214_ = lean_ctor_get(v_a_1154_, 3);
v_defEqCtx_x3f_1215_ = lean_ctor_get(v_a_1154_, 4);
v_synthPendingDepth_1216_ = lean_ctor_get(v_a_1154_, 5);
v_customCanUnfoldPredicate_x3f_1217_ = lean_ctor_get(v_a_1154_, 6);
v_univApprox_1218_ = lean_ctor_get_uint8(v_a_1154_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_1219_ = lean_ctor_get_uint8(v_a_1154_, sizeof(void*)*7 + 2);
v_cacheInferType_1220_ = lean_ctor_get_uint8(v_a_1154_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_1210_);
v___x_1221_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_1207_, v_keyedConfig_1210_);
lean_inc(v_customCanUnfoldPredicate_x3f_1217_);
lean_inc(v_synthPendingDepth_1216_);
lean_inc(v_defEqCtx_x3f_1215_);
lean_inc_ref(v_localInstances_1214_);
lean_inc_ref(v_lctx_1213_);
lean_inc(v_zetaDeltaSet_1212_);
v___x_1222_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_1222_, 0, v___x_1221_);
lean_ctor_set(v___x_1222_, 1, v_zetaDeltaSet_1212_);
lean_ctor_set(v___x_1222_, 2, v_lctx_1213_);
lean_ctor_set(v___x_1222_, 3, v_localInstances_1214_);
lean_ctor_set(v___x_1222_, 4, v_defEqCtx_x3f_1215_);
lean_ctor_set(v___x_1222_, 5, v_synthPendingDepth_1216_);
lean_ctor_set(v___x_1222_, 6, v_customCanUnfoldPredicate_x3f_1217_);
lean_ctor_set_uint8(v___x_1222_, sizeof(void*)*7, v_trackZetaDelta_1211_);
lean_ctor_set_uint8(v___x_1222_, sizeof(void*)*7 + 1, v_univApprox_1218_);
lean_ctor_set_uint8(v___x_1222_, sizeof(void*)*7 + 2, v_inTypeClassResolution_1219_);
lean_ctor_set_uint8(v___x_1222_, sizeof(void*)*7 + 3, v_cacheInferType_1220_);
v___x_1223_ = l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___redArg(v___x_1208_, v_00_u03b1_1152_, v___f_1159_, v___x_1222_, v_a_1155_, v_a_1156_, v_a_1157_);
lean_dec_ref_known(v___x_1222_, 7);
v___y_1165_ = v___x_1223_;
goto v___jp_1164_;
}
else
{
lean_object* v___x_1224_; 
v___x_1224_ = l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___redArg(v___x_1208_, v_00_u03b1_1152_, v___f_1159_, v_a_1154_, v_a_1155_, v_a_1156_, v_a_1157_);
v___y_1165_ = v___x_1224_;
goto v___jp_1164_;
}
v___jp_1164_:
{
if (lean_obj_tag(v___y_1165_) == 0)
{
lean_object* v___x_1167_; uint8_t v_isShared_1168_; uint8_t v_isSharedCheck_1174_; 
lean_dec(v_a_1161_);
v_isSharedCheck_1174_ = !lean_is_exclusive(v___y_1165_);
if (v_isSharedCheck_1174_ == 0)
{
lean_object* v_unused_1175_; 
v_unused_1175_ = lean_ctor_get(v___y_1165_, 0);
lean_dec(v_unused_1175_);
v___x_1167_ = v___y_1165_;
v_isShared_1168_ = v_isSharedCheck_1174_;
goto v_resetjp_1166_;
}
else
{
lean_dec(v___y_1165_);
v___x_1167_ = lean_box(0);
v_isShared_1168_ = v_isSharedCheck_1174_;
goto v_resetjp_1166_;
}
v_resetjp_1166_:
{
uint8_t v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1172_; 
v___x_1169_ = 1;
v___x_1170_ = lean_box(v___x_1169_);
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 0, v___x_1170_);
v___x_1172_ = v___x_1167_;
goto v_reusejp_1171_;
}
else
{
lean_object* v_reuseFailAlloc_1173_; 
v_reuseFailAlloc_1173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1173_, 0, v___x_1170_);
v___x_1172_ = v_reuseFailAlloc_1173_;
goto v_reusejp_1171_;
}
v_reusejp_1171_:
{
return v___x_1172_;
}
}
}
else
{
lean_object* v_a_1176_; lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1206_; 
v_a_1176_ = lean_ctor_get(v___y_1165_, 0);
v_isSharedCheck_1206_ = !lean_is_exclusive(v___y_1165_);
if (v_isSharedCheck_1206_ == 0)
{
v___x_1178_ = v___y_1165_;
v_isShared_1179_ = v_isSharedCheck_1206_;
goto v_resetjp_1177_;
}
else
{
lean_inc(v_a_1176_);
lean_dec(v___y_1165_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1206_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
uint8_t v___x_1180_; 
v___x_1180_ = l_Lean_Exception_isInterrupt(v_a_1176_);
if (v___x_1180_ == 0)
{
uint8_t v___x_1181_; 
lean_inc(v_a_1176_);
v___x_1181_ = l_Lean_Exception_isRuntime(v_a_1176_);
if (v___x_1181_ == 0)
{
lean_object* v___x_1182_; 
lean_del_object(v___x_1178_);
lean_dec(v_a_1176_);
v___x_1182_ = l_Lean_Meta_SavedState_restore___redArg(v_a_1161_, v_a_1155_, v_a_1157_);
if (lean_obj_tag(v___x_1182_) == 0)
{
lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1190_; 
v_isSharedCheck_1190_ = !lean_is_exclusive(v___x_1182_);
if (v_isSharedCheck_1190_ == 0)
{
lean_object* v_unused_1191_; 
v_unused_1191_ = lean_ctor_get(v___x_1182_, 0);
lean_dec(v_unused_1191_);
v___x_1184_ = v___x_1182_;
v_isShared_1185_ = v_isSharedCheck_1190_;
goto v_resetjp_1183_;
}
else
{
lean_dec(v___x_1182_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1190_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v___x_1186_; lean_object* v___x_1188_; 
v___x_1186_ = lean_box(v___x_1181_);
if (v_isShared_1185_ == 0)
{
lean_ctor_set(v___x_1184_, 0, v___x_1186_);
v___x_1188_ = v___x_1184_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v___x_1186_);
v___x_1188_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
return v___x_1188_;
}
}
}
else
{
lean_object* v_a_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1199_; 
v_a_1192_ = lean_ctor_get(v___x_1182_, 0);
v_isSharedCheck_1199_ = !lean_is_exclusive(v___x_1182_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1194_ = v___x_1182_;
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_a_1192_);
lean_dec(v___x_1182_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
lean_object* v___x_1197_; 
if (v_isShared_1195_ == 0)
{
v___x_1197_ = v___x_1194_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_a_1192_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
return v___x_1197_;
}
}
}
}
else
{
lean_object* v___x_1201_; 
lean_dec(v_a_1161_);
if (v_isShared_1179_ == 0)
{
v___x_1201_ = v___x_1178_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v_a_1176_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
return v___x_1201_;
}
}
}
else
{
lean_object* v___x_1204_; 
lean_dec(v_a_1161_);
if (v_isShared_1179_ == 0)
{
v___x_1204_ = v___x_1178_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v_a_1176_);
v___x_1204_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
return v___x_1204_;
}
}
}
}
}
}
else
{
lean_object* v_a_1225_; lean_object* v___x_1227_; uint8_t v_isShared_1228_; uint8_t v_isSharedCheck_1232_; 
lean_dec_ref(v___f_1159_);
lean_dec_ref(v_00_u03b1_1152_);
v_a_1225_ = lean_ctor_get(v___x_1160_, 0);
v_isSharedCheck_1232_ = !lean_is_exclusive(v___x_1160_);
if (v_isSharedCheck_1232_ == 0)
{
v___x_1227_ = v___x_1160_;
v_isShared_1228_ = v_isSharedCheck_1232_;
goto v_resetjp_1226_;
}
else
{
lean_inc(v_a_1225_);
lean_dec(v___x_1160_);
v___x_1227_ = lean_box(0);
v_isShared_1228_ = v_isSharedCheck_1232_;
goto v_resetjp_1226_;
}
v_resetjp_1226_:
{
lean_object* v___x_1230_; 
if (v_isShared_1228_ == 0)
{
v___x_1230_ = v___x_1227_;
goto v_reusejp_1229_;
}
else
{
lean_object* v_reuseFailAlloc_1231_; 
v_reuseFailAlloc_1231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1231_, 0, v_a_1225_);
v___x_1230_ = v_reuseFailAlloc_1231_;
goto v_reusejp_1229_;
}
v_reusejp_1229_:
{
return v___x_1230_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___boxed(lean_object* v_00_u03b1_1233_, lean_object* v_eAbst_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_, lean_object* v_a_1237_, lean_object* v_a_1238_, lean_object* v_a_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f(v_00_u03b1_1233_, v_eAbst_1234_, v_a_1235_, v_a_1236_, v_a_1237_, v_a_1238_);
lean_dec(v_a_1238_);
lean_dec_ref(v_a_1237_);
lean_dec(v_a_1236_);
lean_dec_ref(v_a_1235_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0(lean_object* v_00_u03b1_1241_, lean_object* v_name_1242_, uint8_t v_bi_1243_, lean_object* v_type_1244_, lean_object* v_k_1245_, uint8_t v_kind_1246_, lean_object* v___y_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_){
_start:
{
lean_object* v___x_1252_; 
v___x_1252_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___redArg(v_name_1242_, v_bi_1243_, v_type_1244_, v_k_1245_, v_kind_1246_, v___y_1247_, v___y_1248_, v___y_1249_, v___y_1250_);
return v___x_1252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b1_1253_, lean_object* v_name_1254_, lean_object* v_bi_1255_, lean_object* v_type_1256_, lean_object* v_k_1257_, lean_object* v_kind_1258_, lean_object* v___y_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_){
_start:
{
uint8_t v_bi_boxed_1264_; uint8_t v_kind_boxed_1265_; lean_object* v_res_1266_; 
v_bi_boxed_1264_ = lean_unbox(v_bi_1255_);
v_kind_boxed_1265_ = lean_unbox(v_kind_1258_);
v_res_1266_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0_spec__0(v_00_u03b1_1253_, v_name_1254_, v_bi_boxed_1264_, v_type_1256_, v_k_1257_, v_kind_boxed_1265_, v___y_1259_, v___y_1260_, v___y_1261_, v___y_1262_);
lean_dec(v___y_1262_);
lean_dec_ref(v___y_1261_);
lean_dec(v___y_1260_);
lean_dec_ref(v___y_1259_);
return v_res_1266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0(lean_object* v_00_u03b1_1267_, lean_object* v_name_1268_, lean_object* v_type_1269_, lean_object* v_k_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_, lean_object* v___y_1274_){
_start:
{
lean_object* v___x_1276_; 
v___x_1276_ = l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___redArg(v_name_1268_, v_type_1269_, v_k_1270_, v___y_1271_, v___y_1272_, v___y_1273_, v___y_1274_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___boxed(lean_object* v_00_u03b1_1277_, lean_object* v_name_1278_, lean_object* v_type_1279_, lean_object* v_k_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_, lean_object* v___y_1283_, lean_object* v___y_1284_, lean_object* v___y_1285_){
_start:
{
lean_object* v_res_1286_; 
v_res_1286_ = l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0(v_00_u03b1_1277_, v_name_1278_, v_type_1279_, v_k_1280_, v___y_1281_, v___y_1282_, v___y_1283_, v___y_1284_);
lean_dec(v___y_1284_);
lean_dec_ref(v___y_1283_);
lean_dec(v___y_1282_);
lean_dec_ref(v___y_1281_);
return v_res_1286_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(lean_object* v_e_1287_, lean_object* v___y_1288_){
_start:
{
uint8_t v___x_1290_; 
v___x_1290_ = l_Lean_Expr_hasMVar(v_e_1287_);
if (v___x_1290_ == 0)
{
lean_object* v___x_1291_; 
v___x_1291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1291_, 0, v_e_1287_);
return v___x_1291_;
}
else
{
lean_object* v___x_1292_; lean_object* v_mctx_1293_; lean_object* v___x_1294_; lean_object* v_fst_1295_; lean_object* v_snd_1296_; lean_object* v___x_1297_; lean_object* v_cache_1298_; lean_object* v_zetaDeltaFVarIds_1299_; lean_object* v_postponed_1300_; lean_object* v_diag_1301_; lean_object* v___x_1303_; uint8_t v_isShared_1304_; uint8_t v_isSharedCheck_1310_; 
v___x_1292_ = lean_st_ref_get(v___y_1288_);
v_mctx_1293_ = lean_ctor_get(v___x_1292_, 0);
lean_inc_ref(v_mctx_1293_);
lean_dec(v___x_1292_);
v___x_1294_ = l_Lean_instantiateMVarsCore(v_mctx_1293_, v_e_1287_);
v_fst_1295_ = lean_ctor_get(v___x_1294_, 0);
lean_inc(v_fst_1295_);
v_snd_1296_ = lean_ctor_get(v___x_1294_, 1);
lean_inc(v_snd_1296_);
lean_dec_ref(v___x_1294_);
v___x_1297_ = lean_st_ref_take(v___y_1288_);
v_cache_1298_ = lean_ctor_get(v___x_1297_, 1);
v_zetaDeltaFVarIds_1299_ = lean_ctor_get(v___x_1297_, 2);
v_postponed_1300_ = lean_ctor_get(v___x_1297_, 3);
v_diag_1301_ = lean_ctor_get(v___x_1297_, 4);
v_isSharedCheck_1310_ = !lean_is_exclusive(v___x_1297_);
if (v_isSharedCheck_1310_ == 0)
{
lean_object* v_unused_1311_; 
v_unused_1311_ = lean_ctor_get(v___x_1297_, 0);
lean_dec(v_unused_1311_);
v___x_1303_ = v___x_1297_;
v_isShared_1304_ = v_isSharedCheck_1310_;
goto v_resetjp_1302_;
}
else
{
lean_inc(v_diag_1301_);
lean_inc(v_postponed_1300_);
lean_inc(v_zetaDeltaFVarIds_1299_);
lean_inc(v_cache_1298_);
lean_dec(v___x_1297_);
v___x_1303_ = lean_box(0);
v_isShared_1304_ = v_isSharedCheck_1310_;
goto v_resetjp_1302_;
}
v_resetjp_1302_:
{
lean_object* v___x_1306_; 
if (v_isShared_1304_ == 0)
{
lean_ctor_set(v___x_1303_, 0, v_snd_1296_);
v___x_1306_ = v___x_1303_;
goto v_reusejp_1305_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v_snd_1296_);
lean_ctor_set(v_reuseFailAlloc_1309_, 1, v_cache_1298_);
lean_ctor_set(v_reuseFailAlloc_1309_, 2, v_zetaDeltaFVarIds_1299_);
lean_ctor_set(v_reuseFailAlloc_1309_, 3, v_postponed_1300_);
lean_ctor_set(v_reuseFailAlloc_1309_, 4, v_diag_1301_);
v___x_1306_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1305_;
}
v_reusejp_1305_:
{
lean_object* v___x_1307_; lean_object* v___x_1308_; 
v___x_1307_ = lean_st_ref_put(v___y_1288_, v___x_1306_);
v___x_1308_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1308_, 0, v_fst_1295_);
return v___x_1308_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg___boxed(lean_object* v_e_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_){
_start:
{
lean_object* v_res_1315_; 
v_res_1315_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v_e_1312_, v___y_1313_);
lean_dec(v___y_1313_);
return v_res_1315_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1(lean_object* v_e_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_){
_start:
{
lean_object* v___x_1322_; 
v___x_1322_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v_e_1316_, v___y_1318_);
return v___x_1322_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___boxed(lean_object* v_e_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_, lean_object* v___y_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1(v_e_1323_, v___y_1324_, v___y_1325_, v___y_1326_, v___y_1327_);
lean_dec(v___y_1327_);
lean_dec_ref(v___y_1326_);
lean_dec(v___y_1325_);
lean_dec_ref(v___y_1324_);
return v_res_1329_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7(lean_object* v_opts_1330_, lean_object* v_opt_1331_){
_start:
{
lean_object* v_name_1332_; lean_object* v_defValue_1333_; lean_object* v_map_1334_; lean_object* v___x_1335_; 
v_name_1332_ = lean_ctor_get(v_opt_1331_, 0);
v_defValue_1333_ = lean_ctor_get(v_opt_1331_, 1);
v_map_1334_ = lean_ctor_get(v_opts_1330_, 0);
v___x_1335_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1334_, v_name_1332_);
if (lean_obj_tag(v___x_1335_) == 0)
{
uint8_t v___x_1336_; 
v___x_1336_ = lean_unbox(v_defValue_1333_);
return v___x_1336_;
}
else
{
lean_object* v_val_1337_; 
v_val_1337_ = lean_ctor_get(v___x_1335_, 0);
lean_inc(v_val_1337_);
lean_dec_ref_known(v___x_1335_, 1);
if (lean_obj_tag(v_val_1337_) == 1)
{
uint8_t v_v_1338_; 
v_v_1338_ = lean_ctor_get_uint8(v_val_1337_, 0);
lean_dec_ref_known(v_val_1337_, 0);
return v_v_1338_;
}
else
{
uint8_t v___x_1339_; 
lean_dec(v_val_1337_);
v___x_1339_ = lean_unbox(v_defValue_1333_);
return v___x_1339_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7___boxed(lean_object* v_opts_1340_, lean_object* v_opt_1341_){
_start:
{
uint8_t v_res_1342_; lean_object* v_r_1343_; 
v_res_1342_ = l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7(v_opts_1340_, v_opt_1341_);
lean_dec_ref(v_opt_1341_);
lean_dec_ref(v_opts_1340_);
v_r_1343_ = lean_box(v_res_1342_);
return v_r_1343_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8___redArg(lean_object* v_mvarId_1344_, lean_object* v_x_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_, lean_object* v___y_1348_, lean_object* v___y_1349_){
_start:
{
lean_object* v___x_1351_; 
v___x_1351_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_1344_, v_x_1345_, v___y_1346_, v___y_1347_, v___y_1348_, v___y_1349_);
if (lean_obj_tag(v___x_1351_) == 0)
{
lean_object* v_a_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1359_; 
v_a_1352_ = lean_ctor_get(v___x_1351_, 0);
v_isSharedCheck_1359_ = !lean_is_exclusive(v___x_1351_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1354_ = v___x_1351_;
v_isShared_1355_ = v_isSharedCheck_1359_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_a_1352_);
lean_dec(v___x_1351_);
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
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_1360_; lean_object* v___x_1362_; uint8_t v_isShared_1363_; uint8_t v_isSharedCheck_1367_; 
v_a_1360_ = lean_ctor_get(v___x_1351_, 0);
v_isSharedCheck_1367_ = !lean_is_exclusive(v___x_1351_);
if (v_isSharedCheck_1367_ == 0)
{
v___x_1362_ = v___x_1351_;
v_isShared_1363_ = v_isSharedCheck_1367_;
goto v_resetjp_1361_;
}
else
{
lean_inc(v_a_1360_);
lean_dec(v___x_1351_);
v___x_1362_ = lean_box(0);
v_isShared_1363_ = v_isSharedCheck_1367_;
goto v_resetjp_1361_;
}
v_resetjp_1361_:
{
lean_object* v___x_1365_; 
if (v_isShared_1363_ == 0)
{
v___x_1365_ = v___x_1362_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1366_; 
v_reuseFailAlloc_1366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1366_, 0, v_a_1360_);
v___x_1365_ = v_reuseFailAlloc_1366_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
return v___x_1365_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8___redArg___boxed(lean_object* v_mvarId_1368_, lean_object* v_x_1369_, lean_object* v___y_1370_, lean_object* v___y_1371_, lean_object* v___y_1372_, lean_object* v___y_1373_, lean_object* v___y_1374_){
_start:
{
lean_object* v_res_1375_; 
v_res_1375_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8___redArg(v_mvarId_1368_, v_x_1369_, v___y_1370_, v___y_1371_, v___y_1372_, v___y_1373_);
lean_dec(v___y_1373_);
lean_dec_ref(v___y_1372_);
lean_dec(v___y_1371_);
lean_dec_ref(v___y_1370_);
return v_res_1375_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8(lean_object* v_00_u03b1_1376_, lean_object* v_mvarId_1377_, lean_object* v_x_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_){
_start:
{
lean_object* v___x_1384_; 
v___x_1384_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8___redArg(v_mvarId_1377_, v_x_1378_, v___y_1379_, v___y_1380_, v___y_1381_, v___y_1382_);
return v___x_1384_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8___boxed(lean_object* v_00_u03b1_1385_, lean_object* v_mvarId_1386_, lean_object* v_x_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_, lean_object* v___y_1392_){
_start:
{
lean_object* v_res_1393_; 
v_res_1393_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8(v_00_u03b1_1385_, v_mvarId_1386_, v_x_1387_, v___y_1388_, v___y_1389_, v___y_1390_, v___y_1391_);
lean_dec(v___y_1391_);
lean_dec_ref(v___y_1390_);
lean_dec(v___y_1389_);
lean_dec_ref(v___y_1388_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__0(lean_object* v_a_1394_, lean_object* v_a_1395_, lean_object* v_a_1396_, lean_object* v___y_1397_, lean_object* v___y_1398_, lean_object* v___y_1399_, lean_object* v___y_1400_){
_start:
{
lean_object* v___x_1402_; lean_object* v___x_1403_; 
v___x_1402_ = lean_expr_instantiate1(v_a_1394_, v_a_1396_);
lean_inc(v___y_1400_);
lean_inc_ref(v___y_1399_);
lean_inc(v___y_1398_);
lean_inc_ref(v___y_1397_);
v___x_1403_ = lean_infer_type(v___x_1402_, v___y_1397_, v___y_1398_, v___y_1399_, v___y_1400_);
if (lean_obj_tag(v___x_1403_) == 0)
{
lean_object* v_a_1404_; lean_object* v___x_1405_; 
v_a_1404_ = lean_ctor_get(v___x_1403_, 0);
lean_inc(v_a_1404_);
lean_dec_ref_known(v___x_1403_, 1);
v___x_1405_ = l_Lean_Meta_isExprDefEq(v_a_1404_, v_a_1395_, v___y_1397_, v___y_1398_, v___y_1399_, v___y_1400_);
return v___x_1405_;
}
else
{
lean_object* v_a_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1413_; 
lean_dec_ref(v_a_1395_);
v_a_1406_ = lean_ctor_get(v___x_1403_, 0);
v_isSharedCheck_1413_ = !lean_is_exclusive(v___x_1403_);
if (v_isSharedCheck_1413_ == 0)
{
v___x_1408_ = v___x_1403_;
v_isShared_1409_ = v_isSharedCheck_1413_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_a_1406_);
lean_dec(v___x_1403_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1413_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
lean_object* v___x_1411_; 
if (v_isShared_1409_ == 0)
{
v___x_1411_ = v___x_1408_;
goto v_reusejp_1410_;
}
else
{
lean_object* v_reuseFailAlloc_1412_; 
v_reuseFailAlloc_1412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1412_, 0, v_a_1406_);
v___x_1411_ = v_reuseFailAlloc_1412_;
goto v_reusejp_1410_;
}
v_reusejp_1410_:
{
return v___x_1411_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__0___boxed(lean_object* v_a_1414_, lean_object* v_a_1415_, lean_object* v_a_1416_, lean_object* v___y_1417_, lean_object* v___y_1418_, lean_object* v___y_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_){
_start:
{
lean_object* v_res_1422_; 
v_res_1422_ = l_Lean_MVarId_rewrite___lam__0(v_a_1414_, v_a_1415_, v_a_1416_, v___y_1417_, v___y_1418_, v___y_1419_, v___y_1420_);
lean_dec(v___y_1420_);
lean_dec_ref(v___y_1419_);
lean_dec(v___y_1418_);
lean_dec_ref(v___y_1417_);
lean_dec_ref(v_a_1416_);
lean_dec_ref(v_a_1414_);
return v_res_1422_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3(size_t v_sz_1423_, size_t v_i_1424_, lean_object* v_bs_1425_){
_start:
{
uint8_t v___x_1426_; 
v___x_1426_ = lean_usize_dec_lt(v_i_1424_, v_sz_1423_);
if (v___x_1426_ == 0)
{
return v_bs_1425_;
}
else
{
lean_object* v_v_1427_; lean_object* v___x_1428_; lean_object* v_bs_x27_1429_; lean_object* v___x_1430_; size_t v___x_1431_; size_t v___x_1432_; lean_object* v___x_1433_; 
v_v_1427_ = lean_array_uget(v_bs_1425_, v_i_1424_);
v___x_1428_ = lean_unsigned_to_nat(0u);
v_bs_x27_1429_ = lean_array_uset(v_bs_1425_, v_i_1424_, v___x_1428_);
v___x_1430_ = l_Lean_Expr_mvarId_x21(v_v_1427_);
lean_dec(v_v_1427_);
v___x_1431_ = ((size_t)1ULL);
v___x_1432_ = lean_usize_add(v_i_1424_, v___x_1431_);
v___x_1433_ = lean_array_uset(v_bs_x27_1429_, v_i_1424_, v___x_1430_);
v_i_1424_ = v___x_1432_;
v_bs_1425_ = v___x_1433_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3___boxed(lean_object* v_sz_1435_, lean_object* v_i_1436_, lean_object* v_bs_1437_){
_start:
{
size_t v_sz_boxed_1438_; size_t v_i_boxed_1439_; lean_object* v_res_1440_; 
v_sz_boxed_1438_ = lean_unbox_usize(v_sz_1435_);
lean_dec(v_sz_1435_);
v_i_boxed_1439_ = lean_unbox_usize(v_i_1436_);
lean_dec(v_i_1436_);
v_res_1440_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3(v_sz_boxed_1438_, v_i_boxed_1439_, v_bs_1437_);
return v_res_1440_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg___usize(lean_object* v_keys_1441_, size_t v_i_1442_, lean_object* v_k_1443_){
_start:
{
size_t v___x_1444_; uint8_t v___x_1445_; 
v___x_1444_ = lean_array_size(v_keys_1441_);
v___x_1445_ = lean_usize_dec_lt(v_i_1442_, v___x_1444_);
if (v___x_1445_ == 0)
{
return v___x_1445_;
}
else
{
lean_object* v_k_x27_1446_; uint8_t v___x_1447_; 
v_k_x27_1446_ = lean_array_uget_borrowed(v_keys_1441_, v_i_1442_);
v___x_1447_ = l_Lean_instBEqMVarId_beq(v_k_1443_, v_k_x27_1446_);
if (v___x_1447_ == 0)
{
size_t v___x_1448_; size_t v___x_1449_; 
v___x_1448_ = ((size_t)1ULL);
v___x_1449_ = lean_usize_add(v_i_1442_, v___x_1448_);
v_i_1442_ = v___x_1449_;
goto _start;
}
else
{
return v___x_1445_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg(lean_object* v_keys_1451_, lean_object* v_i_1452_, lean_object* v_k_1453_){
_start:
{
uint8_t v___x_1454_; 
v___x_1454_ = lean_is_scalar(v_i_1452_);
if (v___x_1454_ == 0)
{
lean_object* v___x_1455_; uint8_t v___x_1456_; 
v___x_1455_ = lean_array_get_size(v_keys_1451_);
v___x_1456_ = lean_nat_dec_lt(v_i_1452_, v___x_1455_);
if (v___x_1456_ == 0)
{
lean_dec(v_i_1452_);
return v___x_1456_;
}
else
{
lean_object* v_k_x27_1457_; uint8_t v___x_1458_; 
v_k_x27_1457_ = lean_array_fget_borrowed(v_keys_1451_, v_i_1452_);
v___x_1458_ = l_Lean_instBEqMVarId_beq(v_k_1453_, v_k_x27_1457_);
if (v___x_1458_ == 0)
{
lean_object* v___x_1459_; lean_object* v___x_1460_; 
v___x_1459_ = lean_unsigned_to_nat(1u);
v___x_1460_ = lean_nat_add(v_i_1452_, v___x_1459_);
lean_dec(v_i_1452_);
v_i_1452_ = v___x_1460_;
goto _start;
}
else
{
lean_dec(v_i_1452_);
return v___x_1456_;
}
}
}
else
{
size_t v___x_1462_; uint8_t v___x_1463_; 
v___x_1462_ = lean_usize_of_nat(v_i_1452_);
lean_dec(v_i_1452_);
v___x_1463_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg___usize(v_keys_1451_, v___x_1462_, v_k_1453_);
return v___x_1463_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg___usize___boxed(lean_object* v_keys_1464_, lean_object* v_i_1465_, lean_object* v_k_1466_){
_start:
{
size_t v_i_boxed_1467_; uint8_t v_res_1468_; lean_object* v_r_1469_; 
v_i_boxed_1467_ = lean_unbox_usize(v_i_1465_);
lean_dec(v_i_1465_);
v_res_1468_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg___usize(v_keys_1464_, v_i_boxed_1467_, v_k_1466_);
lean_dec(v_k_1466_);
lean_dec_ref(v_keys_1464_);
v_r_1469_ = lean_box(v_res_1468_);
return v_r_1469_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg___boxed(lean_object* v_keys_1470_, lean_object* v_i_1471_, lean_object* v_k_1472_){
_start:
{
uint8_t v_res_1473_; lean_object* v_r_1474_; 
v_res_1473_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg(v_keys_1470_, v_i_1471_, v_k_1472_);
lean_dec(v_k_1472_);
lean_dec_ref(v_keys_1470_);
v_r_1474_ = lean_box(v_res_1473_);
return v_r_1474_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(lean_object* v_x_1475_, size_t v_x_1476_, lean_object* v_x_1477_){
_start:
{
if (lean_obj_tag(v_x_1475_) == 0)
{
lean_object* v_es_1478_; lean_object* v___x_1479_; size_t v___x_1480_; size_t v___x_1481_; lean_object* v_j_1482_; lean_object* v___x_1483_; 
v_es_1478_ = lean_ctor_get(v_x_1475_, 0);
v___x_1479_ = lean_box(2);
v___x_1480_ = ((size_t)31ULL);
v___x_1481_ = lean_usize_land(v_x_1476_, v___x_1480_);
v_j_1482_ = lean_usize_to_nat(v___x_1481_);
v___x_1483_ = lean_array_get_borrowed(v___x_1479_, v_es_1478_, v_j_1482_);
lean_dec(v_j_1482_);
switch(lean_obj_tag(v___x_1483_))
{
case 0:
{
lean_object* v_key_1484_; uint8_t v___x_1485_; 
v_key_1484_ = lean_ctor_get(v___x_1483_, 0);
v___x_1485_ = l_Lean_instBEqMVarId_beq(v_x_1477_, v_key_1484_);
return v___x_1485_;
}
case 1:
{
lean_object* v_node_1486_; size_t v___x_1487_; size_t v___x_1488_; 
v_node_1486_ = lean_ctor_get(v___x_1483_, 0);
v___x_1487_ = ((size_t)5ULL);
v___x_1488_ = lean_usize_shift_right(v_x_1476_, v___x_1487_);
v_x_1475_ = v_node_1486_;
v_x_1476_ = v___x_1488_;
goto _start;
}
default: 
{
uint8_t v___x_1490_; 
v___x_1490_ = 0;
return v___x_1490_;
}
}
}
else
{
lean_object* v_ks_1491_; lean_object* v___x_1492_; uint8_t v___x_1493_; 
v_ks_1491_ = lean_ctor_get(v_x_1475_, 0);
v___x_1492_ = lean_unsigned_to_nat(0u);
v___x_1493_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg(v_ks_1491_, v___x_1492_, v_x_1477_);
return v___x_1493_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg___boxed(lean_object* v_x_1494_, lean_object* v_x_1495_, lean_object* v_x_1496_){
_start:
{
size_t v_x_17912__boxed_1497_; uint8_t v_res_1498_; lean_object* v_r_1499_; 
v_x_17912__boxed_1497_ = lean_unbox_usize(v_x_1495_);
lean_dec(v_x_1495_);
v_res_1498_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(v_x_1494_, v_x_17912__boxed_1497_, v_x_1496_);
lean_dec(v_x_1496_);
lean_dec_ref(v_x_1494_);
v_r_1499_ = lean_box(v_res_1498_);
return v_r_1499_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(lean_object* v_x_1500_, lean_object* v_x_1501_){
_start:
{
uint64_t v___x_1502_; size_t v___x_1503_; uint8_t v___x_1504_; 
v___x_1502_ = l_Lean_instHashableMVarId_hash(v_x_1501_);
v___x_1503_ = lean_uint64_to_usize(v___x_1502_);
v___x_1504_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(v_x_1500_, v___x_1503_, v_x_1501_);
return v___x_1504_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg___boxed(lean_object* v_x_1505_, lean_object* v_x_1506_){
_start:
{
uint8_t v_res_1507_; lean_object* v_r_1508_; 
v_res_1507_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(v_x_1505_, v_x_1506_);
lean_dec(v_x_1506_);
lean_dec_ref(v_x_1505_);
v_r_1508_ = lean_box(v_res_1507_);
return v_r_1508_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(lean_object* v_mvarId_1509_, lean_object* v___y_1510_){
_start:
{
lean_object* v___x_1512_; lean_object* v_mctx_1513_; lean_object* v_eAssignment_1514_; uint8_t v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1512_ = lean_st_ref_get(v___y_1510_);
v_mctx_1513_ = lean_ctor_get(v___x_1512_, 0);
lean_inc_ref(v_mctx_1513_);
lean_dec(v___x_1512_);
v_eAssignment_1514_ = lean_ctor_get(v_mctx_1513_, 8);
lean_inc_ref(v_eAssignment_1514_);
lean_dec_ref(v_mctx_1513_);
v___x_1515_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(v_eAssignment_1514_, v_mvarId_1509_);
lean_dec_ref(v_eAssignment_1514_);
v___x_1516_ = lean_box(v___x_1515_);
v___x_1517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1517_, 0, v___x_1516_);
return v___x_1517_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg___boxed(lean_object* v_mvarId_1518_, lean_object* v___y_1519_, lean_object* v___y_1520_){
_start:
{
lean_object* v_res_1521_; 
v_res_1521_ = l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(v_mvarId_1518_, v___y_1519_);
lean_dec(v___y_1519_);
lean_dec(v_mvarId_1518_);
return v_res_1521_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6(lean_object* v_as_1522_, size_t v_i_1523_, size_t v_stop_1524_, lean_object* v_b_1525_, lean_object* v___y_1526_, lean_object* v___y_1527_, lean_object* v___y_1528_, lean_object* v___y_1529_){
_start:
{
uint8_t v___x_1531_; 
v___x_1531_ = lean_usize_dec_eq(v_i_1523_, v_stop_1524_);
if (v___x_1531_ == 0)
{
lean_object* v_a_1533_; lean_object* v___x_1537_; lean_object* v___x_1538_; 
v___x_1537_ = lean_array_uget_borrowed(v_as_1522_, v_i_1523_);
v___x_1538_ = l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(v___x_1537_, v___y_1527_);
if (lean_obj_tag(v___x_1538_) == 0)
{
lean_object* v_a_1539_; uint8_t v___x_1540_; 
v_a_1539_ = lean_ctor_get(v___x_1538_, 0);
lean_inc(v_a_1539_);
lean_dec_ref_known(v___x_1538_, 1);
v___x_1540_ = lean_unbox(v_a_1539_);
lean_dec(v_a_1539_);
if (v___x_1540_ == 0)
{
lean_object* v___x_1541_; 
lean_inc(v___x_1537_);
v___x_1541_ = lean_array_push(v_b_1525_, v___x_1537_);
v_a_1533_ = v___x_1541_;
goto v___jp_1532_;
}
else
{
v_a_1533_ = v_b_1525_;
goto v___jp_1532_;
}
}
else
{
lean_object* v_a_1542_; lean_object* v___x_1544_; uint8_t v_isShared_1545_; uint8_t v_isSharedCheck_1549_; 
lean_dec_ref(v_b_1525_);
v_a_1542_ = lean_ctor_get(v___x_1538_, 0);
v_isSharedCheck_1549_ = !lean_is_exclusive(v___x_1538_);
if (v_isSharedCheck_1549_ == 0)
{
v___x_1544_ = v___x_1538_;
v_isShared_1545_ = v_isSharedCheck_1549_;
goto v_resetjp_1543_;
}
else
{
lean_inc(v_a_1542_);
lean_dec(v___x_1538_);
v___x_1544_ = lean_box(0);
v_isShared_1545_ = v_isSharedCheck_1549_;
goto v_resetjp_1543_;
}
v_resetjp_1543_:
{
lean_object* v___x_1547_; 
if (v_isShared_1545_ == 0)
{
v___x_1547_ = v___x_1544_;
goto v_reusejp_1546_;
}
else
{
lean_object* v_reuseFailAlloc_1548_; 
v_reuseFailAlloc_1548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1548_, 0, v_a_1542_);
v___x_1547_ = v_reuseFailAlloc_1548_;
goto v_reusejp_1546_;
}
v_reusejp_1546_:
{
return v___x_1547_;
}
}
}
v___jp_1532_:
{
size_t v___x_1534_; size_t v___x_1535_; 
v___x_1534_ = ((size_t)1ULL);
v___x_1535_ = lean_usize_add(v_i_1523_, v___x_1534_);
v_i_1523_ = v___x_1535_;
v_b_1525_ = v_a_1533_;
goto _start;
}
}
else
{
lean_object* v___x_1550_; 
v___x_1550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1550_, 0, v_b_1525_);
return v___x_1550_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6___boxed(lean_object* v_as_1551_, lean_object* v_i_1552_, lean_object* v_stop_1553_, lean_object* v_b_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_, lean_object* v___y_1557_, lean_object* v___y_1558_, lean_object* v___y_1559_){
_start:
{
size_t v_i_boxed_1560_; size_t v_stop_boxed_1561_; lean_object* v_res_1562_; 
v_i_boxed_1560_ = lean_unbox_usize(v_i_1552_);
lean_dec(v_i_1552_);
v_stop_boxed_1561_ = lean_unbox_usize(v_stop_1553_);
lean_dec(v_stop_1553_);
v_res_1562_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6(v_as_1551_, v_i_boxed_1560_, v_stop_boxed_1561_, v_b_1554_, v___y_1555_, v___y_1556_, v___y_1557_, v___y_1558_);
lean_dec(v___y_1558_);
lean_dec_ref(v___y_1557_);
lean_dec(v___y_1556_);
lean_dec_ref(v___y_1555_);
lean_dec_ref(v_as_1551_);
return v_res_1562_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__5(lean_object* v_a_1563_, lean_object* v_as_1564_, size_t v_i_1565_, size_t v_stop_1566_){
_start:
{
uint8_t v___x_1567_; 
v___x_1567_ = lean_usize_dec_eq(v_i_1565_, v_stop_1566_);
if (v___x_1567_ == 0)
{
lean_object* v___x_1568_; uint8_t v___x_1569_; 
v___x_1568_ = lean_array_uget_borrowed(v_as_1564_, v_i_1565_);
v___x_1569_ = l_Lean_instBEqMVarId_beq(v_a_1563_, v___x_1568_);
if (v___x_1569_ == 0)
{
size_t v___x_1570_; size_t v___x_1571_; 
v___x_1570_ = ((size_t)1ULL);
v___x_1571_ = lean_usize_add(v_i_1565_, v___x_1570_);
v_i_1565_ = v___x_1571_;
goto _start;
}
else
{
return v___x_1569_;
}
}
else
{
uint8_t v___x_1573_; 
v___x_1573_ = 0;
return v___x_1573_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__5___boxed(lean_object* v_a_1574_, lean_object* v_as_1575_, lean_object* v_i_1576_, lean_object* v_stop_1577_){
_start:
{
size_t v_i_boxed_1578_; size_t v_stop_boxed_1579_; uint8_t v_res_1580_; lean_object* v_r_1581_; 
v_i_boxed_1578_ = lean_unbox_usize(v_i_1576_);
lean_dec(v_i_1576_);
v_stop_boxed_1579_ = lean_unbox_usize(v_stop_1577_);
lean_dec(v_stop_1577_);
v_res_1580_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__5(v_a_1574_, v_as_1575_, v_i_boxed_1578_, v_stop_boxed_1579_);
lean_dec_ref(v_as_1575_);
lean_dec(v_a_1574_);
v_r_1581_ = lean_box(v_res_1580_);
return v_r_1581_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_MVarId_rewrite_spec__4(lean_object* v_as_1582_, lean_object* v_a_1583_){
_start:
{
lean_object* v___x_1584_; lean_object* v___x_1585_; uint8_t v___x_1586_; 
v___x_1584_ = lean_unsigned_to_nat(0u);
v___x_1585_ = lean_array_get_size(v_as_1582_);
v___x_1586_ = lean_nat_dec_lt(v___x_1584_, v___x_1585_);
if (v___x_1586_ == 0)
{
return v___x_1586_;
}
else
{
size_t v___x_1587_; size_t v___x_1588_; uint8_t v___x_1589_; 
v___x_1587_ = ((size_t)0ULL);
v___x_1588_ = lean_usize_of_nat(v___x_1585_);
v___x_1589_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_MVarId_rewrite_spec__4_spec__5(v_a_1583_, v_as_1582_, v___x_1587_, v___x_1588_);
return v___x_1589_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_MVarId_rewrite_spec__4___boxed(lean_object* v_as_1590_, lean_object* v_a_1591_){
_start:
{
uint8_t v_res_1592_; lean_object* v_r_1593_; 
v_res_1592_ = l_Array_contains___at___00Lean_MVarId_rewrite_spec__4(v_as_1590_, v_a_1591_);
lean_dec(v_a_1591_);
lean_dec_ref(v_as_1590_);
v_r_1593_ = lean_box(v_res_1592_);
return v_r_1593_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5(lean_object* v_a_1594_, lean_object* v_as_1595_, size_t v_i_1596_, size_t v_stop_1597_, lean_object* v_b_1598_){
_start:
{
uint8_t v___x_1599_; 
v___x_1599_ = lean_usize_dec_eq(v_i_1596_, v_stop_1597_);
if (v___x_1599_ == 0)
{
lean_object* v___y_1601_; lean_object* v___x_1605_; uint8_t v___x_1606_; 
v___x_1605_ = lean_array_uget_borrowed(v_as_1595_, v_i_1596_);
v___x_1606_ = l_Array_contains___at___00Lean_MVarId_rewrite_spec__4(v_a_1594_, v___x_1605_);
if (v___x_1606_ == 0)
{
lean_object* v___x_1607_; 
lean_inc(v___x_1605_);
v___x_1607_ = lean_array_push(v_b_1598_, v___x_1605_);
v___y_1601_ = v___x_1607_;
goto v___jp_1600_;
}
else
{
v___y_1601_ = v_b_1598_;
goto v___jp_1600_;
}
v___jp_1600_:
{
size_t v___x_1602_; size_t v___x_1603_; 
v___x_1602_ = ((size_t)1ULL);
v___x_1603_ = lean_usize_add(v_i_1596_, v___x_1602_);
v_i_1596_ = v___x_1603_;
v_b_1598_ = v___y_1601_;
goto _start;
}
}
else
{
return v_b_1598_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5___boxed(lean_object* v_a_1608_, lean_object* v_as_1609_, lean_object* v_i_1610_, lean_object* v_stop_1611_, lean_object* v_b_1612_){
_start:
{
size_t v_i_boxed_1613_; size_t v_stop_boxed_1614_; lean_object* v_res_1615_; 
v_i_boxed_1613_ = lean_unbox_usize(v_i_1610_);
lean_dec(v_i_1610_);
v_stop_boxed_1614_ = lean_unbox_usize(v_stop_1611_);
lean_dec(v_stop_1611_);
v_res_1615_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5(v_a_1608_, v_as_1609_, v_i_boxed_1613_, v_stop_boxed_1614_, v_b_1612_);
lean_dec_ref(v_as_1609_);
lean_dec_ref(v_a_1608_);
return v_res_1615_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(lean_object* v_msg_1616_, lean_object* v___y_1617_, lean_object* v___y_1618_, lean_object* v___y_1619_, lean_object* v___y_1620_){
_start:
{
lean_object* v_ref_1622_; lean_object* v___x_1623_; lean_object* v_a_1624_; lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1632_; 
v_ref_1622_ = lean_ctor_get(v___y_1619_, 2);
v___x_1623_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_visit_spec__1_spec__4(v_msg_1616_, v___y_1617_, v___y_1618_, v___y_1619_, v___y_1620_);
v_a_1624_ = lean_ctor_get(v___x_1623_, 0);
v_isSharedCheck_1632_ = !lean_is_exclusive(v___x_1623_);
if (v_isSharedCheck_1632_ == 0)
{
v___x_1626_ = v___x_1623_;
v_isShared_1627_ = v_isSharedCheck_1632_;
goto v_resetjp_1625_;
}
else
{
lean_inc(v_a_1624_);
lean_dec(v___x_1623_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1632_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v___x_1628_; lean_object* v___x_1630_; 
lean_inc(v_ref_1622_);
v___x_1628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1628_, 0, v_ref_1622_);
lean_ctor_set(v___x_1628_, 1, v_a_1624_);
if (v_isShared_1627_ == 0)
{
lean_ctor_set_tag(v___x_1626_, 1);
lean_ctor_set(v___x_1626_, 0, v___x_1628_);
v___x_1630_ = v___x_1626_;
goto v_reusejp_1629_;
}
else
{
lean_object* v_reuseFailAlloc_1631_; 
v_reuseFailAlloc_1631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1631_, 0, v___x_1628_);
v___x_1630_ = v_reuseFailAlloc_1631_;
goto v_reusejp_1629_;
}
v_reusejp_1629_:
{
return v___x_1630_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg___boxed(lean_object* v_msg_1633_, lean_object* v___y_1634_, lean_object* v___y_1635_, lean_object* v___y_1636_, lean_object* v___y_1637_, lean_object* v___y_1638_){
_start:
{
lean_object* v_res_1639_; 
v_res_1639_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(v_msg_1633_, v___y_1634_, v___y_1635_, v___y_1636_, v___y_1637_);
lean_dec(v___y_1637_);
lean_dec_ref(v___y_1636_);
lean_dec(v___y_1635_);
lean_dec_ref(v___y_1634_);
return v_res_1639_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1641_; lean_object* v___x_1642_; 
v___x_1641_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__0));
v___x_1642_ = l_Lean_stringToMessageData(v___x_1641_);
return v___x_1642_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__3(void){
_start:
{
lean_object* v___x_1644_; lean_object* v___x_1645_; 
v___x_1644_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__2));
v___x_1645_ = l_Lean_stringToMessageData(v___x_1644_);
return v___x_1645_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__8(void){
_start:
{
lean_object* v___x_1652_; lean_object* v___x_1653_; 
v___x_1652_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__7));
v___x_1653_ = l_Lean_stringToMessageData(v___x_1652_);
return v___x_1653_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__10(void){
_start:
{
lean_object* v___x_1655_; lean_object* v___x_1656_; 
v___x_1655_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__9));
v___x_1656_ = l_Lean_stringToMessageData(v___x_1655_);
return v___x_1656_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__12(void){
_start:
{
lean_object* v___x_1658_; lean_object* v___x_1659_; 
v___x_1658_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__11));
v___x_1659_ = l_Lean_stringToMessageData(v___x_1658_);
return v___x_1659_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__14(void){
_start:
{
lean_object* v___x_1661_; lean_object* v___x_1662_; 
v___x_1661_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__13));
v___x_1662_ = l_Lean_stringToMessageData(v___x_1661_);
return v___x_1662_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__16(void){
_start:
{
lean_object* v___x_1664_; lean_object* v___x_1665_; 
v___x_1664_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__15));
v___x_1665_ = l_Lean_stringToMessageData(v___x_1664_);
return v___x_1665_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__18(void){
_start:
{
lean_object* v___x_1667_; lean_object* v___x_1668_; 
v___x_1667_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__17));
v___x_1668_ = l_Lean_stringToMessageData(v___x_1667_);
return v___x_1668_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__20(void){
_start:
{
lean_object* v___x_1670_; lean_object* v___x_1671_; 
v___x_1670_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__19));
v___x_1671_ = l_Lean_stringToMessageData(v___x_1670_);
return v___x_1671_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__25(void){
_start:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; 
v___x_1678_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__24));
v___x_1679_ = l_Lean_stringToMessageData(v___x_1678_);
return v___x_1679_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__29(void){
_start:
{
lean_object* v___x_1684_; lean_object* v___x_1685_; 
v___x_1684_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__28));
v___x_1685_ = l_Lean_stringToMessageData(v___x_1684_);
return v___x_1685_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__31(void){
_start:
{
lean_object* v___x_1687_; lean_object* v___x_1688_; 
v___x_1687_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__30));
v___x_1688_ = l_Lean_stringToMessageData(v___x_1687_);
return v___x_1688_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__33(void){
_start:
{
lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1690_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__32));
v___x_1691_ = l_Lean_stringToMessageData(v___x_1690_);
return v___x_1691_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__35(void){
_start:
{
lean_object* v___x_1693_; lean_object* v___x_1694_; 
v___x_1693_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__34));
v___x_1694_ = l_Lean_stringToMessageData(v___x_1693_);
return v___x_1694_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__37(void){
_start:
{
lean_object* v___x_1696_; lean_object* v___x_1697_; 
v___x_1696_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__36));
v___x_1697_ = l_Lean_stringToMessageData(v___x_1696_);
return v___x_1697_;
}
}
static lean_object* _init_l_Lean_MVarId_rewrite___lam__1___closed__44(void){
_start:
{
lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
v___x_1706_ = lean_box(0);
v___x_1707_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__43));
v___x_1708_ = l_Lean_mkConst(v___x_1707_, v___x_1706_);
return v___x_1708_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__1(lean_object* v_mvarId_1709_, lean_object* v___x_1710_, lean_object* v_heq_1711_, lean_object* v_e_1712_, lean_object* v_config_1713_, uint8_t v_symm_1714_, lean_object* v___y_1715_, lean_object* v___y_1716_, lean_object* v___y_1717_, lean_object* v___y_1718_){
_start:
{
lean_object* v___y_1721_; lean_object* v___y_1722_; lean_object* v___y_1723_; lean_object* v___y_1724_; lean_object* v___y_1725_; lean_object* v___y_1726_; lean_object* v___y_1727_; lean_object* v___y_1740_; lean_object* v___y_1741_; lean_object* v___y_1742_; lean_object* v___y_1743_; lean_object* v___x_1748_; 
lean_inc(v___x_1710_);
lean_inc(v_mvarId_1709_);
v___x_1748_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_1709_, v___x_1710_, v___y_1715_, v___y_1716_, v___y_1717_, v___y_1718_);
if (lean_obj_tag(v___x_1748_) == 0)
{
lean_object* v___x_1749_; 
lean_dec_ref_known(v___x_1748_, 1);
lean_inc(v___y_1718_);
lean_inc_ref(v___y_1717_);
lean_inc(v___y_1716_);
lean_inc_ref(v___y_1715_);
lean_inc_ref(v_heq_1711_);
v___x_1749_ = lean_infer_type(v_heq_1711_, v___y_1715_, v___y_1716_, v___y_1717_, v___y_1718_);
if (lean_obj_tag(v___x_1749_) == 0)
{
lean_object* v_a_1750_; lean_object* v___x_1751_; lean_object* v_a_1752_; lean_object* v___x_1754_; uint8_t v_isShared_1755_; uint8_t v_isSharedCheck_2281_; 
v_a_1750_ = lean_ctor_get(v___x_1749_, 0);
lean_inc(v_a_1750_);
lean_dec_ref_known(v___x_1749_, 1);
v___x_1751_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v_a_1750_, v___y_1716_);
v_a_1752_ = lean_ctor_get(v___x_1751_, 0);
v_isSharedCheck_2281_ = !lean_is_exclusive(v___x_1751_);
if (v_isSharedCheck_2281_ == 0)
{
v___x_1754_ = v___x_1751_;
v_isShared_1755_ = v_isSharedCheck_2281_;
goto v_resetjp_1753_;
}
else
{
lean_inc(v_a_1752_);
lean_dec(v___x_1751_);
v___x_1754_ = lean_box(0);
v_isShared_1755_ = v_isSharedCheck_2281_;
goto v_resetjp_1753_;
}
v_resetjp_1753_:
{
lean_object* v___x_1756_; uint8_t v___x_1757_; lean_object* v___x_1758_; 
v___x_1756_ = lean_box(0);
v___x_1757_ = 0;
v___x_1758_ = l_Lean_Meta_forallMetaTelescopeReducing(v_a_1752_, v___x_1756_, v___x_1757_, v___y_1715_, v___y_1716_, v___y_1717_, v___y_1718_);
if (lean_obj_tag(v___x_1758_) == 0)
{
lean_object* v_a_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_2272_; 
v_a_1759_ = lean_ctor_get(v___x_1758_, 0);
v_isSharedCheck_2272_ = !lean_is_exclusive(v___x_1758_);
if (v_isSharedCheck_2272_ == 0)
{
v___x_1761_ = v___x_1758_;
v_isShared_1762_ = v_isSharedCheck_2272_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_a_1759_);
lean_dec(v___x_1758_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_2272_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v_snd_1763_; lean_object* v_fst_1764_; lean_object* v___x_1766_; uint8_t v_isShared_1767_; uint8_t v_isSharedCheck_2271_; 
v_snd_1763_ = lean_ctor_get(v_a_1759_, 1);
v_fst_1764_ = lean_ctor_get(v_a_1759_, 0);
v_isSharedCheck_2271_ = !lean_is_exclusive(v_a_1759_);
if (v_isSharedCheck_2271_ == 0)
{
v___x_1766_ = v_a_1759_;
v_isShared_1767_ = v_isSharedCheck_2271_;
goto v_resetjp_1765_;
}
else
{
lean_inc(v_snd_1763_);
lean_inc(v_fst_1764_);
lean_dec(v_a_1759_);
v___x_1766_ = lean_box(0);
v_isShared_1767_ = v_isSharedCheck_2271_;
goto v_resetjp_1765_;
}
v_resetjp_1765_:
{
lean_object* v_fst_1768_; lean_object* v_snd_1769_; lean_object* v___x_1771_; uint8_t v_isShared_1772_; uint8_t v_isSharedCheck_2270_; 
v_fst_1768_ = lean_ctor_get(v_snd_1763_, 0);
v_snd_1769_ = lean_ctor_get(v_snd_1763_, 1);
v_isSharedCheck_2270_ = !lean_is_exclusive(v_snd_1763_);
if (v_isSharedCheck_2270_ == 0)
{
v___x_1771_ = v_snd_1763_;
v_isShared_1772_ = v_isSharedCheck_2270_;
goto v_resetjp_1770_;
}
else
{
lean_inc(v_snd_1769_);
lean_inc(v_fst_1768_);
lean_dec(v_snd_1763_);
v___x_1771_ = lean_box(0);
v_isShared_1772_ = v_isSharedCheck_2270_;
goto v_resetjp_1770_;
}
v_resetjp_1770_:
{
lean_object* v___y_1774_; lean_object* v___y_1775_; lean_object* v___y_1776_; lean_object* v___y_1777_; size_t v___y_1778_; lean_object* v___y_1779_; lean_object* v___y_1780_; lean_object* v___y_1781_; lean_object* v_a_1782_; lean_object* v___y_1808_; lean_object* v___y_1809_; lean_object* v___y_1810_; lean_object* v___y_1811_; lean_object* v___y_1812_; lean_object* v___y_1813_; uint8_t v___y_1814_; lean_object* v___y_1844_; lean_object* v___y_1845_; lean_object* v___y_1846_; lean_object* v___y_1847_; lean_object* v___y_1848_; lean_object* v___y_1849_; lean_object* v___y_1850_; lean_object* v___y_1851_; lean_object* v___y_1852_; lean_object* v___y_1853_; lean_object* v___y_1854_; lean_object* v___y_1891_; lean_object* v___y_1892_; lean_object* v___y_1893_; lean_object* v___y_1894_; lean_object* v___y_1895_; lean_object* v___y_1896_; lean_object* v___y_1897_; lean_object* v___y_1898_; lean_object* v___y_1899_; lean_object* v___y_1900_; lean_object* v___y_1901_; lean_object* v___y_1902_; lean_object* v___y_1903_; lean_object* v___y_1904_; lean_object* v___y_1942_; lean_object* v___y_1943_; lean_object* v___y_1944_; lean_object* v___y_1945_; lean_object* v___y_1946_; lean_object* v___y_1947_; lean_object* v___y_1948_; lean_object* v___y_1949_; lean_object* v___y_1950_; lean_object* v___y_1951_; lean_object* v___y_1952_; lean_object* v___y_1953_; lean_object* v___y_1954_; lean_object* v___y_1955_; lean_object* v_a_1956_; lean_object* v___y_2001_; lean_object* v___y_2002_; lean_object* v___y_2003_; lean_object* v___y_2004_; lean_object* v___y_2005_; lean_object* v___y_2006_; lean_object* v___y_2007_; lean_object* v_eNew_2008_; lean_object* v___y_2009_; lean_object* v___y_2010_; lean_object* v___y_2011_; lean_object* v___y_2012_; lean_object* v___y_2035_; lean_object* v___y_2036_; lean_object* v___y_2037_; lean_object* v___y_2038_; lean_object* v___y_2039_; lean_object* v___y_2040_; lean_object* v___y_2041_; lean_object* v___y_2042_; lean_object* v___y_2043_; lean_object* v___y_2044_; lean_object* v___y_2060_; lean_object* v___y_2061_; lean_object* v___y_2062_; lean_object* v___y_2063_; lean_object* v___y_2064_; lean_object* v___y_2065_; lean_object* v___y_2066_; lean_object* v___y_2067_; lean_object* v___y_2166_; lean_object* v_heq_2167_; lean_object* v_heqType_2168_; lean_object* v_lhs_2169_; lean_object* v_rhs_2170_; lean_object* v___y_2171_; lean_object* v___y_2172_; lean_object* v___y_2173_; lean_object* v___y_2174_; lean_object* v_heq_2194_; lean_object* v_heqType_2195_; lean_object* v___y_2196_; lean_object* v___y_2197_; lean_object* v___y_2198_; lean_object* v___y_2199_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; uint8_t v___x_2254_; 
lean_inc_ref(v_heq_1711_);
v___x_2251_ = l_Lean_mkAppN(v_heq_1711_, v_fst_1764_);
v___x_2252_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__41));
v___x_2253_ = lean_unsigned_to_nat(2u);
v___x_2254_ = l_Lean_Expr_isAppOfArity(v_snd_1769_, v___x_2252_, v___x_2253_);
if (v___x_2254_ == 0)
{
v_heq_2194_ = v___x_2251_;
v_heqType_2195_ = v_snd_1769_;
v___y_2196_ = v___y_1715_;
v___y_2197_ = v___y_1716_;
v___y_2198_ = v___y_1717_;
v___y_2199_ = v___y_1718_;
goto v___jp_2193_;
}
else
{
lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v___x_2255_ = l_Lean_Expr_appFn_x21(v_snd_1769_);
v___x_2256_ = l_Lean_Expr_appArg_x21(v___x_2255_);
lean_dec_ref(v___x_2255_);
v___x_2257_ = l_Lean_Expr_appArg_x21(v_snd_1769_);
lean_dec(v_snd_1769_);
lean_inc_ref(v___x_2257_);
lean_inc_ref(v___x_2256_);
v___x_2258_ = l_Lean_Meta_mkEq(v___x_2256_, v___x_2257_, v___y_1715_, v___y_1716_, v___y_1717_, v___y_1718_);
if (lean_obj_tag(v___x_2258_) == 0)
{
lean_object* v_a_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; 
v_a_2259_ = lean_ctor_get(v___x_2258_, 0);
lean_inc(v_a_2259_);
lean_dec_ref_known(v___x_2258_, 1);
v___x_2260_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__44, &l_Lean_MVarId_rewrite___lam__1___closed__44_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__44);
v___x_2261_ = l_Lean_mkApp3(v___x_2260_, v___x_2256_, v___x_2257_, v___x_2251_);
v_heq_2194_ = v___x_2261_;
v_heqType_2195_ = v_a_2259_;
v___y_2196_ = v___y_1715_;
v___y_2197_ = v___y_1716_;
v___y_2198_ = v___y_1717_;
v___y_2199_ = v___y_1718_;
goto v___jp_2193_;
}
else
{
lean_object* v_a_2262_; lean_object* v___x_2264_; uint8_t v_isShared_2265_; uint8_t v_isSharedCheck_2269_; 
lean_dec_ref(v___x_2257_);
lean_dec_ref(v___x_2256_);
lean_dec_ref(v___x_2251_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec(v___y_1718_);
lean_dec_ref(v___y_1717_);
lean_dec(v___y_1716_);
lean_dec_ref(v___y_1715_);
lean_dec_ref(v_config_1713_);
lean_dec_ref(v_e_1712_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2262_ = lean_ctor_get(v___x_2258_, 0);
v_isSharedCheck_2269_ = !lean_is_exclusive(v___x_2258_);
if (v_isSharedCheck_2269_ == 0)
{
v___x_2264_ = v___x_2258_;
v_isShared_2265_ = v_isSharedCheck_2269_;
goto v_resetjp_2263_;
}
else
{
lean_inc(v_a_2262_);
lean_dec(v___x_2258_);
v___x_2264_ = lean_box(0);
v_isShared_2265_ = v_isSharedCheck_2269_;
goto v_resetjp_2263_;
}
v_resetjp_2263_:
{
lean_object* v___x_2267_; 
if (v_isShared_2265_ == 0)
{
v___x_2267_ = v___x_2264_;
goto v_reusejp_2266_;
}
else
{
lean_object* v_reuseFailAlloc_2268_; 
v_reuseFailAlloc_2268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2268_, 0, v_a_2262_);
v___x_2267_ = v_reuseFailAlloc_2268_;
goto v_reusejp_2266_;
}
v_reusejp_2266_:
{
return v___x_2267_;
}
}
}
}
v___jp_1773_:
{
lean_object* v___x_1783_; 
v___x_1783_ = l_Lean_Meta_appendParentTag(v_mvarId_1709_, v_fst_1764_, v_fst_1768_, v___y_1780_, v___y_1781_, v___y_1777_, v___y_1775_);
lean_dec(v_fst_1768_);
lean_dec(v_fst_1764_);
if (lean_obj_tag(v___x_1783_) == 0)
{
lean_object* v___x_1784_; 
lean_dec_ref_known(v___x_1783_, 1);
v___x_1784_ = l_Lean_Meta_getMVarsNoDelayed(v_heq_1711_, v___y_1780_, v___y_1781_, v___y_1777_, v___y_1775_);
lean_dec(v___y_1775_);
lean_dec_ref(v___y_1777_);
lean_dec(v___y_1781_);
lean_dec_ref(v___y_1780_);
if (lean_obj_tag(v___x_1784_) == 0)
{
lean_object* v_a_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; uint8_t v___x_1788_; 
v_a_1785_ = lean_ctor_get(v___x_1784_, 0);
lean_inc(v_a_1785_);
lean_dec_ref_known(v___x_1784_, 1);
v___x_1786_ = lean_array_get_size(v_a_1785_);
v___x_1787_ = lean_mk_empty_array_with_capacity(v___y_1776_);
v___x_1788_ = lean_nat_dec_lt(v___y_1776_, v___x_1786_);
if (v___x_1788_ == 0)
{
lean_dec(v_a_1785_);
v___y_1740_ = v___y_1774_;
v___y_1741_ = v___y_1779_;
v___y_1742_ = v_a_1782_;
v___y_1743_ = v___x_1787_;
goto v___jp_1739_;
}
else
{
size_t v___x_1789_; lean_object* v___x_1790_; 
v___x_1789_ = lean_usize_of_nat(v___x_1786_);
v___x_1790_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__5(v_a_1782_, v_a_1785_, v___y_1778_, v___x_1789_, v___x_1787_);
lean_dec(v_a_1785_);
v___y_1740_ = v___y_1774_;
v___y_1741_ = v___y_1779_;
v___y_1742_ = v_a_1782_;
v___y_1743_ = v___x_1790_;
goto v___jp_1739_;
}
}
else
{
lean_object* v_a_1791_; lean_object* v___x_1793_; uint8_t v_isShared_1794_; uint8_t v_isSharedCheck_1798_; 
lean_dec_ref(v_a_1782_);
lean_dec_ref(v___y_1779_);
lean_dec_ref(v___y_1774_);
v_a_1791_ = lean_ctor_get(v___x_1784_, 0);
v_isSharedCheck_1798_ = !lean_is_exclusive(v___x_1784_);
if (v_isSharedCheck_1798_ == 0)
{
v___x_1793_ = v___x_1784_;
v_isShared_1794_ = v_isSharedCheck_1798_;
goto v_resetjp_1792_;
}
else
{
lean_inc(v_a_1791_);
lean_dec(v___x_1784_);
v___x_1793_ = lean_box(0);
v_isShared_1794_ = v_isSharedCheck_1798_;
goto v_resetjp_1792_;
}
v_resetjp_1792_:
{
lean_object* v___x_1796_; 
if (v_isShared_1794_ == 0)
{
v___x_1796_ = v___x_1793_;
goto v_reusejp_1795_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v_a_1791_);
v___x_1796_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1795_;
}
v_reusejp_1795_:
{
return v___x_1796_;
}
}
}
}
else
{
lean_object* v_a_1799_; lean_object* v___x_1801_; uint8_t v_isShared_1802_; uint8_t v_isSharedCheck_1806_; 
lean_dec_ref(v_a_1782_);
lean_dec(v___y_1781_);
lean_dec_ref(v___y_1780_);
lean_dec_ref(v___y_1779_);
lean_dec_ref(v___y_1777_);
lean_dec(v___y_1775_);
lean_dec_ref(v___y_1774_);
lean_dec_ref(v_heq_1711_);
v_a_1799_ = lean_ctor_get(v___x_1783_, 0);
v_isSharedCheck_1806_ = !lean_is_exclusive(v___x_1783_);
if (v_isSharedCheck_1806_ == 0)
{
v___x_1801_ = v___x_1783_;
v_isShared_1802_ = v_isSharedCheck_1806_;
goto v_resetjp_1800_;
}
else
{
lean_inc(v_a_1799_);
lean_dec(v___x_1783_);
v___x_1801_ = lean_box(0);
v_isShared_1802_ = v_isSharedCheck_1806_;
goto v_resetjp_1800_;
}
v_resetjp_1800_:
{
lean_object* v___x_1804_; 
if (v_isShared_1802_ == 0)
{
v___x_1804_ = v___x_1801_;
goto v_reusejp_1803_;
}
else
{
lean_object* v_reuseFailAlloc_1805_; 
v_reuseFailAlloc_1805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1805_, 0, v_a_1799_);
v___x_1804_ = v_reuseFailAlloc_1805_;
goto v_reusejp_1803_;
}
v_reusejp_1803_:
{
return v___x_1804_;
}
}
}
}
v___jp_1807_:
{
uint8_t v___x_1815_; lean_object* v___x_1816_; 
v___x_1815_ = 0;
lean_inc(v_fst_1768_);
lean_inc(v_mvarId_1709_);
v___x_1816_ = l_Lean_Meta_postprocessAppMVars(v___x_1710_, v_mvarId_1709_, v_fst_1764_, v_fst_1768_, v___y_1814_, v___x_1815_, v___y_1812_, v___y_1813_, v___y_1810_, v___y_1809_);
if (lean_obj_tag(v___x_1816_) == 0)
{
size_t v_sz_1817_; size_t v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; uint8_t v___x_1823_; 
lean_dec_ref_known(v___x_1816_, 1);
v_sz_1817_ = lean_array_size(v_fst_1764_);
v___x_1818_ = ((size_t)0ULL);
lean_inc(v_fst_1764_);
v___x_1819_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MVarId_rewrite_spec__3(v_sz_1817_, v___x_1818_, v_fst_1764_);
v___x_1820_ = lean_unsigned_to_nat(0u);
v___x_1821_ = lean_array_get_size(v___x_1819_);
v___x_1822_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__4));
v___x_1823_ = lean_nat_dec_lt(v___x_1820_, v___x_1821_);
if (v___x_1823_ == 0)
{
lean_dec_ref(v___x_1819_);
v___y_1774_ = v___y_1808_;
v___y_1775_ = v___y_1809_;
v___y_1776_ = v___x_1820_;
v___y_1777_ = v___y_1810_;
v___y_1778_ = v___x_1818_;
v___y_1779_ = v___y_1811_;
v___y_1780_ = v___y_1812_;
v___y_1781_ = v___y_1813_;
v_a_1782_ = v___x_1822_;
goto v___jp_1773_;
}
else
{
size_t v___x_1824_; lean_object* v___x_1825_; 
v___x_1824_ = lean_usize_of_nat(v___x_1821_);
v___x_1825_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_MVarId_rewrite_spec__6(v___x_1819_, v___x_1818_, v___x_1824_, v___x_1822_, v___y_1812_, v___y_1813_, v___y_1810_, v___y_1809_);
lean_dec_ref(v___x_1819_);
if (lean_obj_tag(v___x_1825_) == 0)
{
lean_object* v_a_1826_; 
v_a_1826_ = lean_ctor_get(v___x_1825_, 0);
lean_inc(v_a_1826_);
lean_dec_ref_known(v___x_1825_, 1);
v___y_1774_ = v___y_1808_;
v___y_1775_ = v___y_1809_;
v___y_1776_ = v___x_1820_;
v___y_1777_ = v___y_1810_;
v___y_1778_ = v___x_1818_;
v___y_1779_ = v___y_1811_;
v___y_1780_ = v___y_1812_;
v___y_1781_ = v___y_1813_;
v_a_1782_ = v_a_1826_;
goto v___jp_1773_;
}
else
{
lean_object* v_a_1827_; lean_object* v___x_1829_; uint8_t v_isShared_1830_; uint8_t v_isSharedCheck_1834_; 
lean_dec(v___y_1813_);
lean_dec_ref(v___y_1812_);
lean_dec_ref(v___y_1811_);
lean_dec_ref(v___y_1810_);
lean_dec(v___y_1809_);
lean_dec_ref(v___y_1808_);
lean_dec(v_fst_1768_);
lean_dec(v_fst_1764_);
lean_dec_ref(v_heq_1711_);
lean_dec(v_mvarId_1709_);
v_a_1827_ = lean_ctor_get(v___x_1825_, 0);
v_isSharedCheck_1834_ = !lean_is_exclusive(v___x_1825_);
if (v_isSharedCheck_1834_ == 0)
{
v___x_1829_ = v___x_1825_;
v_isShared_1830_ = v_isSharedCheck_1834_;
goto v_resetjp_1828_;
}
else
{
lean_inc(v_a_1827_);
lean_dec(v___x_1825_);
v___x_1829_ = lean_box(0);
v_isShared_1830_ = v_isSharedCheck_1834_;
goto v_resetjp_1828_;
}
v_resetjp_1828_:
{
lean_object* v___x_1832_; 
if (v_isShared_1830_ == 0)
{
v___x_1832_ = v___x_1829_;
goto v_reusejp_1831_;
}
else
{
lean_object* v_reuseFailAlloc_1833_; 
v_reuseFailAlloc_1833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1833_, 0, v_a_1827_);
v___x_1832_ = v_reuseFailAlloc_1833_;
goto v_reusejp_1831_;
}
v_reusejp_1831_:
{
return v___x_1832_;
}
}
}
}
}
else
{
lean_object* v_a_1835_; lean_object* v___x_1837_; uint8_t v_isShared_1838_; uint8_t v_isSharedCheck_1842_; 
lean_dec(v___y_1813_);
lean_dec_ref(v___y_1812_);
lean_dec_ref(v___y_1811_);
lean_dec_ref(v___y_1810_);
lean_dec(v___y_1809_);
lean_dec_ref(v___y_1808_);
lean_dec(v_fst_1768_);
lean_dec(v_fst_1764_);
lean_dec_ref(v_heq_1711_);
lean_dec(v_mvarId_1709_);
v_a_1835_ = lean_ctor_get(v___x_1816_, 0);
v_isSharedCheck_1842_ = !lean_is_exclusive(v___x_1816_);
if (v_isSharedCheck_1842_ == 0)
{
v___x_1837_ = v___x_1816_;
v_isShared_1838_ = v_isSharedCheck_1842_;
goto v_resetjp_1836_;
}
else
{
lean_inc(v_a_1835_);
lean_dec(v___x_1816_);
v___x_1837_ = lean_box(0);
v_isShared_1838_ = v_isSharedCheck_1842_;
goto v_resetjp_1836_;
}
v_resetjp_1836_:
{
lean_object* v___x_1840_; 
if (v_isShared_1838_ == 0)
{
v___x_1840_ = v___x_1837_;
goto v_reusejp_1839_;
}
else
{
lean_object* v_reuseFailAlloc_1841_; 
v_reuseFailAlloc_1841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1841_, 0, v_a_1835_);
v___x_1840_ = v_reuseFailAlloc_1841_;
goto v_reusejp_1839_;
}
v_reusejp_1839_:
{
return v___x_1840_;
}
}
}
}
v___jp_1843_:
{
lean_object* v___x_1855_; 
lean_inc_ref(v___y_1849_);
v___x_1855_ = l_Lean_Meta_getLevel(v___y_1849_, v___y_1851_, v___y_1852_, v___y_1853_, v___y_1854_);
if (lean_obj_tag(v___x_1855_) == 0)
{
lean_object* v_a_1856_; lean_object* v___x_1857_; 
v_a_1856_ = lean_ctor_get(v___x_1855_, 0);
lean_inc(v_a_1856_);
lean_dec_ref_known(v___x_1855_, 1);
lean_inc_ref(v___y_1844_);
v___x_1857_ = l_Lean_Meta_getLevel(v___y_1844_, v___y_1851_, v___y_1852_, v___y_1853_, v___y_1854_);
if (lean_obj_tag(v___x_1857_) == 0)
{
lean_object* v_a_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1862_; 
v_a_1858_ = lean_ctor_get(v___x_1857_, 0);
lean_inc(v_a_1858_);
lean_dec_ref_known(v___x_1857_, 1);
v___x_1859_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__6));
v___x_1860_ = lean_box(0);
if (v_isShared_1772_ == 0)
{
lean_ctor_set_tag(v___x_1771_, 1);
lean_ctor_set(v___x_1771_, 1, v___x_1860_);
lean_ctor_set(v___x_1771_, 0, v_a_1858_);
v___x_1862_ = v___x_1771_;
goto v_reusejp_1861_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v_a_1858_);
lean_ctor_set(v_reuseFailAlloc_1873_, 1, v___x_1860_);
v___x_1862_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1861_;
}
v_reusejp_1861_:
{
lean_object* v___x_1864_; 
if (v_isShared_1767_ == 0)
{
lean_ctor_set_tag(v___x_1766_, 1);
lean_ctor_set(v___x_1766_, 1, v___x_1862_);
lean_ctor_set(v___x_1766_, 0, v_a_1856_);
v___x_1864_ = v___x_1766_;
goto v_reusejp_1863_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v_a_1856_);
lean_ctor_set(v_reuseFailAlloc_1872_, 1, v___x_1862_);
v___x_1864_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1863_;
}
v_reusejp_1863_:
{
lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; uint8_t v___x_1869_; 
v___x_1865_ = l_Lean_Expr_const___override(v___x_1859_, v___x_1864_);
v___x_1866_ = l_Lean_mkApp6(v___x_1865_, v___y_1849_, v___y_1844_, v___y_1845_, v___y_1848_, v___y_1850_, v___y_1847_);
v___x_1867_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_1853_);
v___x_1868_ = l_Lean_Meta_tactic_skipAssignedInstances;
v___x_1869_ = l_Lean_Option_get___at___00Lean_MVarId_rewrite_spec__7(v___x_1867_, v___x_1868_);
lean_dec_ref(v___x_1867_);
if (v___x_1869_ == 0)
{
uint8_t v___x_1870_; 
v___x_1870_ = 1;
v___y_1808_ = v___x_1866_;
v___y_1809_ = v___y_1854_;
v___y_1810_ = v___y_1853_;
v___y_1811_ = v___y_1846_;
v___y_1812_ = v___y_1851_;
v___y_1813_ = v___y_1852_;
v___y_1814_ = v___x_1870_;
goto v___jp_1807_;
}
else
{
uint8_t v___x_1871_; 
v___x_1871_ = 0;
v___y_1808_ = v___x_1866_;
v___y_1809_ = v___y_1854_;
v___y_1810_ = v___y_1853_;
v___y_1811_ = v___y_1846_;
v___y_1812_ = v___y_1851_;
v___y_1813_ = v___y_1852_;
v___y_1814_ = v___x_1871_;
goto v___jp_1807_;
}
}
}
}
else
{
lean_object* v_a_1874_; lean_object* v___x_1876_; uint8_t v_isShared_1877_; uint8_t v_isSharedCheck_1881_; 
lean_dec(v_a_1856_);
lean_dec(v___y_1854_);
lean_dec_ref(v___y_1853_);
lean_dec(v___y_1852_);
lean_dec_ref(v___y_1851_);
lean_dec_ref(v___y_1850_);
lean_dec_ref(v___y_1849_);
lean_dec_ref(v___y_1848_);
lean_dec_ref(v___y_1847_);
lean_dec_ref(v___y_1846_);
lean_dec_ref(v___y_1845_);
lean_dec_ref(v___y_1844_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_1874_ = lean_ctor_get(v___x_1857_, 0);
v_isSharedCheck_1881_ = !lean_is_exclusive(v___x_1857_);
if (v_isSharedCheck_1881_ == 0)
{
v___x_1876_ = v___x_1857_;
v_isShared_1877_ = v_isSharedCheck_1881_;
goto v_resetjp_1875_;
}
else
{
lean_inc(v_a_1874_);
lean_dec(v___x_1857_);
v___x_1876_ = lean_box(0);
v_isShared_1877_ = v_isSharedCheck_1881_;
goto v_resetjp_1875_;
}
v_resetjp_1875_:
{
lean_object* v___x_1879_; 
if (v_isShared_1877_ == 0)
{
v___x_1879_ = v___x_1876_;
goto v_reusejp_1878_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v_a_1874_);
v___x_1879_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1878_;
}
v_reusejp_1878_:
{
return v___x_1879_;
}
}
}
}
else
{
lean_object* v_a_1882_; lean_object* v___x_1884_; uint8_t v_isShared_1885_; uint8_t v_isSharedCheck_1889_; 
lean_dec(v___y_1854_);
lean_dec_ref(v___y_1853_);
lean_dec(v___y_1852_);
lean_dec_ref(v___y_1851_);
lean_dec_ref(v___y_1850_);
lean_dec_ref(v___y_1849_);
lean_dec_ref(v___y_1848_);
lean_dec_ref(v___y_1847_);
lean_dec_ref(v___y_1846_);
lean_dec_ref(v___y_1845_);
lean_dec_ref(v___y_1844_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_1882_ = lean_ctor_get(v___x_1855_, 0);
v_isSharedCheck_1889_ = !lean_is_exclusive(v___x_1855_);
if (v_isSharedCheck_1889_ == 0)
{
v___x_1884_ = v___x_1855_;
v_isShared_1885_ = v_isSharedCheck_1889_;
goto v_resetjp_1883_;
}
else
{
lean_inc(v_a_1882_);
lean_dec(v___x_1855_);
v___x_1884_ = lean_box(0);
v_isShared_1885_ = v_isSharedCheck_1889_;
goto v_resetjp_1883_;
}
v_resetjp_1883_:
{
lean_object* v___x_1887_; 
if (v_isShared_1885_ == 0)
{
v___x_1887_ = v___x_1884_;
goto v_reusejp_1886_;
}
else
{
lean_object* v_reuseFailAlloc_1888_; 
v_reuseFailAlloc_1888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1888_, 0, v_a_1882_);
v___x_1887_ = v_reuseFailAlloc_1888_;
goto v_reusejp_1886_;
}
v_reusejp_1886_:
{
return v___x_1887_;
}
}
}
}
v___jp_1890_:
{
lean_object* v___x_1905_; 
lean_inc_ref(v___y_1901_);
v___x_1905_ = l_Lean_Meta_withLocalDeclD___at___00__private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f_spec__0___redArg(v___y_1897_, v___y_1901_, v___y_1902_, v___y_1899_, v___y_1893_, v___y_1896_, v___y_1892_);
if (lean_obj_tag(v___x_1905_) == 0)
{
lean_object* v_a_1906_; uint8_t v___x_1907_; 
v_a_1906_ = lean_ctor_get(v___x_1905_, 0);
lean_inc(v_a_1906_);
lean_dec_ref_known(v___x_1905_, 1);
v___x_1907_ = lean_unbox(v_a_1906_);
lean_dec(v_a_1906_);
if (v___x_1907_ == 0)
{
lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1922_; 
v___x_1908_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__8, &l_Lean_MVarId_rewrite___lam__1___closed__8_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__8);
lean_inc_ref(v___y_1904_);
v___x_1909_ = l_Lean_MessageData_ofExpr(v___y_1904_);
v___x_1910_ = l_Lean_indentD(v___x_1909_);
v___x_1911_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1908_);
lean_ctor_set(v___x_1911_, 1, v___x_1910_);
v___x_1912_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__10, &l_Lean_MVarId_rewrite___lam__1___closed__10_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__10);
v___x_1913_ = l_Lean_indentExpr(v___y_1903_);
v___x_1914_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1914_, 0, v___x_1912_);
lean_ctor_set(v___x_1914_, 1, v___x_1913_);
v___x_1915_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__12, &l_Lean_MVarId_rewrite___lam__1___closed__12_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__12);
v___x_1916_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1916_, 0, v___x_1914_);
lean_ctor_set(v___x_1916_, 1, v___x_1915_);
lean_inc_ref(v___y_1898_);
v___x_1917_ = l_Lean_indentExpr(v___y_1898_);
v___x_1918_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1918_, 0, v___x_1916_);
lean_ctor_set(v___x_1918_, 1, v___x_1917_);
v___x_1919_ = l_Lean_MessageData_note(v___x_1918_);
v___x_1920_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1920_, 0, v___x_1911_);
lean_ctor_set(v___x_1920_, 1, v___x_1919_);
if (v_isShared_1755_ == 0)
{
lean_ctor_set_tag(v___x_1754_, 1);
lean_ctor_set(v___x_1754_, 0, v___x_1920_);
v___x_1922_ = v___x_1754_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1932_; 
v_reuseFailAlloc_1932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1932_, 0, v___x_1920_);
v___x_1922_ = v_reuseFailAlloc_1932_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
lean_object* v___x_1923_; 
lean_inc(v_mvarId_1709_);
lean_inc(v___x_1710_);
v___x_1923_ = l_Lean_Meta_throwTacticEx___redArg(v___x_1710_, v_mvarId_1709_, v___x_1922_, v___y_1899_, v___y_1893_, v___y_1896_, v___y_1892_);
if (lean_obj_tag(v___x_1923_) == 0)
{
lean_dec_ref_known(v___x_1923_, 1);
v___y_1844_ = v___y_1891_;
v___y_1845_ = v___y_1898_;
v___y_1846_ = v___y_1894_;
v___y_1847_ = v___y_1895_;
v___y_1848_ = v___y_1900_;
v___y_1849_ = v___y_1901_;
v___y_1850_ = v___y_1904_;
v___y_1851_ = v___y_1899_;
v___y_1852_ = v___y_1893_;
v___y_1853_ = v___y_1896_;
v___y_1854_ = v___y_1892_;
goto v___jp_1843_;
}
else
{
lean_object* v_a_1924_; lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_1931_; 
lean_dec_ref(v___y_1904_);
lean_dec_ref(v___y_1901_);
lean_dec_ref(v___y_1900_);
lean_dec_ref(v___y_1899_);
lean_dec_ref(v___y_1898_);
lean_dec_ref(v___y_1896_);
lean_dec_ref(v___y_1895_);
lean_dec_ref(v___y_1894_);
lean_dec(v___y_1893_);
lean_dec(v___y_1892_);
lean_dec_ref(v___y_1891_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_1924_ = lean_ctor_get(v___x_1923_, 0);
v_isSharedCheck_1931_ = !lean_is_exclusive(v___x_1923_);
if (v_isSharedCheck_1931_ == 0)
{
v___x_1926_ = v___x_1923_;
v_isShared_1927_ = v_isSharedCheck_1931_;
goto v_resetjp_1925_;
}
else
{
lean_inc(v_a_1924_);
lean_dec(v___x_1923_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_1931_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
lean_object* v___x_1929_; 
if (v_isShared_1927_ == 0)
{
v___x_1929_ = v___x_1926_;
goto v_reusejp_1928_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v_a_1924_);
v___x_1929_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1928_;
}
v_reusejp_1928_:
{
return v___x_1929_;
}
}
}
}
}
else
{
lean_dec_ref(v___y_1903_);
lean_del_object(v___x_1754_);
v___y_1844_ = v___y_1891_;
v___y_1845_ = v___y_1898_;
v___y_1846_ = v___y_1894_;
v___y_1847_ = v___y_1895_;
v___y_1848_ = v___y_1900_;
v___y_1849_ = v___y_1901_;
v___y_1850_ = v___y_1904_;
v___y_1851_ = v___y_1899_;
v___y_1852_ = v___y_1893_;
v___y_1853_ = v___y_1896_;
v___y_1854_ = v___y_1892_;
goto v___jp_1843_;
}
}
else
{
lean_object* v_a_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1940_; 
lean_dec_ref(v___y_1904_);
lean_dec_ref(v___y_1903_);
lean_dec_ref(v___y_1901_);
lean_dec_ref(v___y_1900_);
lean_dec_ref(v___y_1899_);
lean_dec_ref(v___y_1898_);
lean_dec_ref(v___y_1896_);
lean_dec_ref(v___y_1895_);
lean_dec_ref(v___y_1894_);
lean_dec(v___y_1893_);
lean_dec(v___y_1892_);
lean_dec_ref(v___y_1891_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_1933_ = lean_ctor_get(v___x_1905_, 0);
v_isSharedCheck_1940_ = !lean_is_exclusive(v___x_1905_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1935_ = v___x_1905_;
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_a_1933_);
lean_dec(v___x_1905_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v___x_1938_; 
if (v_isShared_1936_ == 0)
{
v___x_1938_ = v___x_1935_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1939_; 
v_reuseFailAlloc_1939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1939_, 0, v_a_1933_);
v___x_1938_ = v_reuseFailAlloc_1939_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
return v___x_1938_;
}
}
}
}
v___jp_1941_:
{
uint8_t v___x_1957_; 
v___x_1957_ = l_Lean_Exception_isInterrupt(v_a_1956_);
if (v___x_1957_ == 0)
{
uint8_t v___x_1958_; 
lean_inc_ref(v_a_1956_);
v___x_1958_ = l_Lean_Exception_isRuntime(v_a_1956_);
if (v___x_1958_ == 0)
{
lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; 
lean_del_object(v___x_1761_);
v___x_1959_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__14, &l_Lean_MVarId_rewrite___lam__1___closed__14_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__14);
lean_inc_ref(v___y_1955_);
v___x_1960_ = l_Lean_MessageData_ofExpr(v___y_1955_);
v___x_1961_ = l_Lean_indentD(v___x_1960_);
v___x_1962_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1962_, 0, v___x_1959_);
lean_ctor_set(v___x_1962_, 1, v___x_1961_);
v___x_1963_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__16, &l_Lean_MVarId_rewrite___lam__1___closed__16_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__16);
v___x_1964_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1964_, 0, v___x_1962_);
lean_ctor_set(v___x_1964_, 1, v___x_1963_);
v___x_1965_ = l_Lean_Exception_toMessageData(v_a_1956_);
v___x_1966_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1966_, 0, v___x_1964_);
lean_ctor_set(v___x_1966_, 1, v___x_1965_);
v___x_1967_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__18, &l_Lean_MVarId_rewrite___lam__1___closed__18_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__18);
v___x_1968_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1968_, 0, v___x_1966_);
lean_ctor_set(v___x_1968_, 1, v___x_1967_);
v___x_1969_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__6));
v___x_1970_ = l_Lean_MessageData_ofConstName(v___x_1969_, v___x_1958_);
v___x_1971_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1971_, 0, v___x_1968_);
lean_ctor_set(v___x_1971_, 1, v___x_1970_);
v___x_1972_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__20, &l_Lean_MVarId_rewrite___lam__1___closed__20_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__20);
v___x_1973_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1973_, 0, v___x_1971_);
lean_ctor_set(v___x_1973_, 1, v___x_1972_);
v___x_1974_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__23));
v___x_1975_ = l_Lean_MessageData_ofConstName(v___x_1974_, v___x_1958_);
v___x_1976_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1976_, 0, v___x_1973_);
lean_ctor_set(v___x_1976_, 1, v___x_1975_);
v___x_1977_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__25, &l_Lean_MVarId_rewrite___lam__1___closed__25_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__25);
v___x_1978_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1978_, 0, v___x_1976_);
lean_ctor_set(v___x_1978_, 1, v___x_1977_);
v___x_1979_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__27));
v___x_1980_ = l_Lean_MessageData_ofConstName(v___x_1979_, v___x_1958_);
v___x_1981_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1981_, 0, v___x_1978_);
lean_ctor_set(v___x_1981_, 1, v___x_1980_);
v___x_1982_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__29, &l_Lean_MVarId_rewrite___lam__1___closed__29_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__29);
v___x_1983_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1983_, 0, v___x_1981_);
lean_ctor_set(v___x_1983_, 1, v___x_1982_);
v___x_1984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1984_, 0, v___x_1983_);
lean_inc(v_mvarId_1709_);
lean_inc(v___x_1710_);
v___x_1985_ = l_Lean_Meta_throwTacticEx___redArg(v___x_1710_, v_mvarId_1709_, v___x_1984_, v___y_1950_, v___y_1944_, v___y_1947_, v___y_1943_);
if (lean_obj_tag(v___x_1985_) == 0)
{
lean_dec_ref_known(v___x_1985_, 1);
v___y_1891_ = v___y_1942_;
v___y_1892_ = v___y_1943_;
v___y_1893_ = v___y_1944_;
v___y_1894_ = v___y_1945_;
v___y_1895_ = v___y_1946_;
v___y_1896_ = v___y_1947_;
v___y_1897_ = v___y_1948_;
v___y_1898_ = v___y_1949_;
v___y_1899_ = v___y_1950_;
v___y_1900_ = v___y_1951_;
v___y_1901_ = v___y_1953_;
v___y_1902_ = v___y_1954_;
v___y_1903_ = v___y_1952_;
v___y_1904_ = v___y_1955_;
goto v___jp_1890_;
}
else
{
lean_object* v_a_1986_; lean_object* v___x_1988_; uint8_t v_isShared_1989_; uint8_t v_isSharedCheck_1993_; 
lean_dec_ref(v___y_1955_);
lean_dec_ref(v___y_1954_);
lean_dec_ref(v___y_1953_);
lean_dec_ref(v___y_1952_);
lean_dec_ref(v___y_1951_);
lean_dec_ref(v___y_1950_);
lean_dec_ref(v___y_1949_);
lean_dec(v___y_1948_);
lean_dec_ref(v___y_1947_);
lean_dec_ref(v___y_1946_);
lean_dec_ref(v___y_1945_);
lean_dec(v___y_1944_);
lean_dec(v___y_1943_);
lean_dec_ref(v___y_1942_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_1986_ = lean_ctor_get(v___x_1985_, 0);
v_isSharedCheck_1993_ = !lean_is_exclusive(v___x_1985_);
if (v_isSharedCheck_1993_ == 0)
{
v___x_1988_ = v___x_1985_;
v_isShared_1989_ = v_isSharedCheck_1993_;
goto v_resetjp_1987_;
}
else
{
lean_inc(v_a_1986_);
lean_dec(v___x_1985_);
v___x_1988_ = lean_box(0);
v_isShared_1989_ = v_isSharedCheck_1993_;
goto v_resetjp_1987_;
}
v_resetjp_1987_:
{
lean_object* v___x_1991_; 
if (v_isShared_1989_ == 0)
{
v___x_1991_ = v___x_1988_;
goto v_reusejp_1990_;
}
else
{
lean_object* v_reuseFailAlloc_1992_; 
v_reuseFailAlloc_1992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1992_, 0, v_a_1986_);
v___x_1991_ = v_reuseFailAlloc_1992_;
goto v_reusejp_1990_;
}
v_reusejp_1990_:
{
return v___x_1991_;
}
}
}
}
else
{
lean_object* v___x_1995_; 
lean_dec_ref(v___y_1955_);
lean_dec_ref(v___y_1954_);
lean_dec_ref(v___y_1953_);
lean_dec_ref(v___y_1952_);
lean_dec_ref(v___y_1951_);
lean_dec_ref(v___y_1950_);
lean_dec_ref(v___y_1949_);
lean_dec(v___y_1948_);
lean_dec_ref(v___y_1947_);
lean_dec_ref(v___y_1946_);
lean_dec_ref(v___y_1945_);
lean_dec(v___y_1944_);
lean_dec(v___y_1943_);
lean_dec_ref(v___y_1942_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
if (v_isShared_1762_ == 0)
{
lean_ctor_set_tag(v___x_1761_, 1);
lean_ctor_set(v___x_1761_, 0, v_a_1956_);
v___x_1995_ = v___x_1761_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v_a_1956_);
v___x_1995_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1994_;
}
v_reusejp_1994_:
{
return v___x_1995_;
}
}
}
else
{
lean_object* v___x_1998_; 
lean_dec_ref(v___y_1955_);
lean_dec_ref(v___y_1954_);
lean_dec_ref(v___y_1953_);
lean_dec_ref(v___y_1952_);
lean_dec_ref(v___y_1951_);
lean_dec_ref(v___y_1950_);
lean_dec_ref(v___y_1949_);
lean_dec(v___y_1948_);
lean_dec_ref(v___y_1947_);
lean_dec_ref(v___y_1946_);
lean_dec_ref(v___y_1945_);
lean_dec(v___y_1944_);
lean_dec(v___y_1943_);
lean_dec_ref(v___y_1942_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
if (v_isShared_1762_ == 0)
{
lean_ctor_set_tag(v___x_1761_, 1);
lean_ctor_set(v___x_1761_, 0, v_a_1956_);
v___x_1998_ = v___x_1761_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_1999_; 
v_reuseFailAlloc_1999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1999_, 0, v_a_1956_);
v___x_1998_ = v_reuseFailAlloc_1999_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
return v___x_1998_;
}
}
}
v___jp_2000_:
{
lean_object* v___x_2013_; 
lean_inc(v___y_2012_);
lean_inc_ref(v___y_2011_);
lean_inc(v___y_2010_);
lean_inc_ref(v___y_2009_);
lean_inc_ref(v___y_2007_);
v___x_2013_ = lean_infer_type(v___y_2007_, v___y_2009_, v___y_2010_, v___y_2011_, v___y_2012_);
if (lean_obj_tag(v___x_2013_) == 0)
{
lean_object* v_a_2014_; lean_object* v___f_2015_; lean_object* v___x_2016_; uint8_t v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; 
v_a_2014_ = lean_ctor_get(v___x_2013_, 0);
lean_inc_n(v_a_2014_, 2);
lean_dec_ref_known(v___x_2013_, 1);
v___f_2015_ = lean_alloc_closure((void*)(l_Lean_MVarId_rewrite___lam__0___boxed), 8, 2);
lean_closure_set(v___f_2015_, 0, v___y_2001_);
lean_closure_set(v___f_2015_, 1, v_a_2014_);
v___x_2016_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f___closed__1));
v___x_2017_ = 0;
lean_inc_ref(v___y_2002_);
lean_inc_ref_n(v___y_2006_, 2);
v___x_2018_ = l_Lean_mkLambda(v___x_2016_, v___x_2017_, v___y_2006_, v___y_2002_);
v___x_2019_ = l___private_Lean_Meta_Tactic_Rewrite_0__Lean_Meta_checkMotive_x3f(v___y_2006_, v___y_2002_, v___y_2009_, v___y_2010_, v___y_2011_, v___y_2012_);
if (lean_obj_tag(v___x_2019_) == 0)
{
lean_object* v_a_2020_; uint8_t v___x_2021_; 
v_a_2020_ = lean_ctor_get(v___x_2019_, 0);
lean_inc(v_a_2020_);
lean_dec_ref_known(v___x_2019_, 1);
v___x_2021_ = lean_unbox(v_a_2020_);
lean_dec(v_a_2020_);
if (v___x_2021_ == 0)
{
uint8_t v___x_2022_; lean_object* v___x_2023_; 
v___x_2022_ = 0;
lean_inc_ref(v___x_2018_);
v___x_2023_ = l_Lean_Meta_check(v___x_2018_, v___x_2022_, v___y_2009_, v___y_2010_, v___y_2011_, v___y_2012_);
if (lean_obj_tag(v___x_2023_) == 0)
{
lean_dec_ref_known(v___x_2023_, 1);
lean_del_object(v___x_1761_);
v___y_1891_ = v_a_2014_;
v___y_1892_ = v___y_2012_;
v___y_1893_ = v___y_2010_;
v___y_1894_ = v_eNew_2008_;
v___y_1895_ = v___y_2005_;
v___y_1896_ = v___y_2011_;
v___y_1897_ = v___x_2016_;
v___y_1898_ = v___y_2003_;
v___y_1899_ = v___y_2009_;
v___y_1900_ = v___y_2004_;
v___y_1901_ = v___y_2006_;
v___y_1902_ = v___f_2015_;
v___y_1903_ = v___y_2007_;
v___y_1904_ = v___x_2018_;
goto v___jp_1890_;
}
else
{
lean_object* v_a_2024_; 
v_a_2024_ = lean_ctor_get(v___x_2023_, 0);
lean_inc(v_a_2024_);
lean_dec_ref_known(v___x_2023_, 1);
v___y_1942_ = v_a_2014_;
v___y_1943_ = v___y_2012_;
v___y_1944_ = v___y_2010_;
v___y_1945_ = v_eNew_2008_;
v___y_1946_ = v___y_2005_;
v___y_1947_ = v___y_2011_;
v___y_1948_ = v___x_2016_;
v___y_1949_ = v___y_2003_;
v___y_1950_ = v___y_2009_;
v___y_1951_ = v___y_2004_;
v___y_1952_ = v___y_2007_;
v___y_1953_ = v___y_2006_;
v___y_1954_ = v___f_2015_;
v___y_1955_ = v___x_2018_;
v_a_1956_ = v_a_2024_;
goto v___jp_1941_;
}
}
else
{
lean_del_object(v___x_1761_);
v___y_1891_ = v_a_2014_;
v___y_1892_ = v___y_2012_;
v___y_1893_ = v___y_2010_;
v___y_1894_ = v_eNew_2008_;
v___y_1895_ = v___y_2005_;
v___y_1896_ = v___y_2011_;
v___y_1897_ = v___x_2016_;
v___y_1898_ = v___y_2003_;
v___y_1899_ = v___y_2009_;
v___y_1900_ = v___y_2004_;
v___y_1901_ = v___y_2006_;
v___y_1902_ = v___f_2015_;
v___y_1903_ = v___y_2007_;
v___y_1904_ = v___x_2018_;
goto v___jp_1890_;
}
}
else
{
lean_object* v_a_2025_; 
v_a_2025_ = lean_ctor_get(v___x_2019_, 0);
lean_inc(v_a_2025_);
lean_dec_ref_known(v___x_2019_, 1);
v___y_1942_ = v_a_2014_;
v___y_1943_ = v___y_2012_;
v___y_1944_ = v___y_2010_;
v___y_1945_ = v_eNew_2008_;
v___y_1946_ = v___y_2005_;
v___y_1947_ = v___y_2011_;
v___y_1948_ = v___x_2016_;
v___y_1949_ = v___y_2003_;
v___y_1950_ = v___y_2009_;
v___y_1951_ = v___y_2004_;
v___y_1952_ = v___y_2007_;
v___y_1953_ = v___y_2006_;
v___y_1954_ = v___f_2015_;
v___y_1955_ = v___x_2018_;
v_a_1956_ = v_a_2025_;
goto v___jp_1941_;
}
}
else
{
lean_object* v_a_2026_; lean_object* v___x_2028_; uint8_t v_isShared_2029_; uint8_t v_isSharedCheck_2033_; 
lean_dec(v___y_2012_);
lean_dec_ref(v___y_2011_);
lean_dec(v___y_2010_);
lean_dec_ref(v___y_2009_);
lean_dec_ref(v_eNew_2008_);
lean_dec_ref(v___y_2007_);
lean_dec_ref(v___y_2006_);
lean_dec_ref(v___y_2005_);
lean_dec_ref(v___y_2004_);
lean_dec_ref(v___y_2003_);
lean_dec_ref(v___y_2002_);
lean_dec_ref(v___y_2001_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2026_ = lean_ctor_get(v___x_2013_, 0);
v_isSharedCheck_2033_ = !lean_is_exclusive(v___x_2013_);
if (v_isSharedCheck_2033_ == 0)
{
v___x_2028_ = v___x_2013_;
v_isShared_2029_ = v_isSharedCheck_2033_;
goto v_resetjp_2027_;
}
else
{
lean_inc(v_a_2026_);
lean_dec(v___x_2013_);
v___x_2028_ = lean_box(0);
v_isShared_2029_ = v_isSharedCheck_2033_;
goto v_resetjp_2027_;
}
v_resetjp_2027_:
{
lean_object* v___x_2031_; 
if (v_isShared_2029_ == 0)
{
v___x_2031_ = v___x_2028_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v_a_2026_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
}
v___jp_2034_:
{
lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v_a_2047_; uint8_t v___x_2048_; 
v___x_2045_ = lean_expr_instantiate1(v___y_2035_, v___y_2038_);
v___x_2046_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v___x_2045_, v___y_2042_);
v_a_2047_ = lean_ctor_get(v___x_2046_, 0);
lean_inc(v_a_2047_);
lean_dec_ref(v___x_2046_);
v___x_2048_ = l_Lean_Expr_hasBinderNameHint(v___y_2038_);
if (v___x_2048_ == 0)
{
lean_inc_ref(v___y_2035_);
v___y_2001_ = v___y_2035_;
v___y_2002_ = v___y_2035_;
v___y_2003_ = v___y_2036_;
v___y_2004_ = v___y_2038_;
v___y_2005_ = v___y_2037_;
v___y_2006_ = v___y_2040_;
v___y_2007_ = v___y_2039_;
v_eNew_2008_ = v_a_2047_;
v___y_2009_ = v___y_2041_;
v___y_2010_ = v___y_2042_;
v___y_2011_ = v___y_2043_;
v___y_2012_ = v___y_2044_;
goto v___jp_2000_;
}
else
{
lean_object* v___x_2049_; 
v___x_2049_ = l_Lean_Expr_resolveBinderNameHint(v_a_2047_, v___y_2043_, v___y_2044_);
if (lean_obj_tag(v___x_2049_) == 0)
{
lean_object* v_a_2050_; 
v_a_2050_ = lean_ctor_get(v___x_2049_, 0);
lean_inc(v_a_2050_);
lean_dec_ref_known(v___x_2049_, 1);
lean_inc_ref(v___y_2035_);
v___y_2001_ = v___y_2035_;
v___y_2002_ = v___y_2035_;
v___y_2003_ = v___y_2036_;
v___y_2004_ = v___y_2038_;
v___y_2005_ = v___y_2037_;
v___y_2006_ = v___y_2040_;
v___y_2007_ = v___y_2039_;
v_eNew_2008_ = v_a_2050_;
v___y_2009_ = v___y_2041_;
v___y_2010_ = v___y_2042_;
v___y_2011_ = v___y_2043_;
v___y_2012_ = v___y_2044_;
goto v___jp_2000_;
}
else
{
lean_object* v_a_2051_; lean_object* v___x_2053_; uint8_t v_isShared_2054_; uint8_t v_isSharedCheck_2058_; 
lean_dec(v___y_2044_);
lean_dec_ref(v___y_2043_);
lean_dec(v___y_2042_);
lean_dec_ref(v___y_2041_);
lean_dec_ref(v___y_2040_);
lean_dec_ref(v___y_2039_);
lean_dec_ref(v___y_2038_);
lean_dec_ref(v___y_2037_);
lean_dec_ref(v___y_2036_);
lean_dec_ref(v___y_2035_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2051_ = lean_ctor_get(v___x_2049_, 0);
v_isSharedCheck_2058_ = !lean_is_exclusive(v___x_2049_);
if (v_isSharedCheck_2058_ == 0)
{
v___x_2053_ = v___x_2049_;
v_isShared_2054_ = v_isSharedCheck_2058_;
goto v_resetjp_2052_;
}
else
{
lean_inc(v_a_2051_);
lean_dec(v___x_2049_);
v___x_2053_ = lean_box(0);
v_isShared_2054_ = v_isSharedCheck_2058_;
goto v_resetjp_2052_;
}
v_resetjp_2052_:
{
lean_object* v___x_2056_; 
if (v_isShared_2054_ == 0)
{
v___x_2056_ = v___x_2053_;
goto v_reusejp_2055_;
}
else
{
lean_object* v_reuseFailAlloc_2057_; 
v_reuseFailAlloc_2057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2057_, 0, v_a_2051_);
v___x_2056_ = v_reuseFailAlloc_2057_;
goto v_reusejp_2055_;
}
v_reusejp_2055_:
{
return v___x_2056_;
}
}
}
}
}
v___jp_2059_:
{
lean_object* v___x_2068_; lean_object* v_a_2069_; lean_object* v___x_2071_; uint8_t v_isShared_2072_; uint8_t v_isSharedCheck_2164_; 
v___x_2068_ = l_Lean_instantiateMVars___at___00Lean_MVarId_rewrite_spec__1___redArg(v_e_1712_, v___y_2065_);
v_a_2069_ = lean_ctor_get(v___x_2068_, 0);
v_isSharedCheck_2164_ = !lean_is_exclusive(v___x_2068_);
if (v_isSharedCheck_2164_ == 0)
{
v___x_2071_ = v___x_2068_;
v_isShared_2072_ = v_isSharedCheck_2164_;
goto v_resetjp_2070_;
}
else
{
lean_inc(v_a_2069_);
lean_dec(v___x_2068_);
v___x_2071_ = lean_box(0);
v_isShared_2072_ = v_isSharedCheck_2164_;
goto v_resetjp_2070_;
}
v_resetjp_2070_:
{
uint8_t v_transparency_2073_; uint8_t v_offsetCnstrs_2074_; lean_object* v_occs_2075_; lean_object* v___x_2076_; uint8_t v_foApprox_2077_; uint8_t v_ctxApprox_2078_; uint8_t v_quasiPatternApprox_2079_; uint8_t v_constApprox_2080_; uint8_t v_isDefEqStuckEx_2081_; uint8_t v_unificationHints_2082_; uint8_t v_proofIrrelevance_2083_; uint8_t v_assignSyntheticOpaque_2084_; uint8_t v_etaStruct_2085_; uint8_t v_univApprox_2086_; uint8_t v_iota_2087_; uint8_t v_beta_2088_; uint8_t v_proj_2089_; uint8_t v_zeta_2090_; uint8_t v_zetaDelta_2091_; uint8_t v_zetaUnused_2092_; uint8_t v_zetaHave_2093_; uint8_t v_canUnfoldPredicateConfig_2094_; uint8_t v_stringLitToCtor_2095_; lean_object* v___x_2097_; uint8_t v_isShared_2098_; uint8_t v_isSharedCheck_2163_; 
v_transparency_2073_ = lean_ctor_get_uint8(v_config_1713_, sizeof(void*)*1);
v_offsetCnstrs_2074_ = lean_ctor_get_uint8(v_config_1713_, sizeof(void*)*1 + 1);
v_occs_2075_ = lean_ctor_get(v_config_1713_, 0);
lean_inc(v_occs_2075_);
lean_dec_ref(v_config_1713_);
v___x_2076_ = l_Lean_Meta_Context_config(v___y_2064_);
v_foApprox_2077_ = lean_ctor_get_uint8(v___x_2076_, 0);
v_ctxApprox_2078_ = lean_ctor_get_uint8(v___x_2076_, 1);
v_quasiPatternApprox_2079_ = lean_ctor_get_uint8(v___x_2076_, 2);
v_constApprox_2080_ = lean_ctor_get_uint8(v___x_2076_, 3);
v_isDefEqStuckEx_2081_ = lean_ctor_get_uint8(v___x_2076_, 4);
v_unificationHints_2082_ = lean_ctor_get_uint8(v___x_2076_, 5);
v_proofIrrelevance_2083_ = lean_ctor_get_uint8(v___x_2076_, 6);
v_assignSyntheticOpaque_2084_ = lean_ctor_get_uint8(v___x_2076_, 7);
v_etaStruct_2085_ = lean_ctor_get_uint8(v___x_2076_, 10);
v_univApprox_2086_ = lean_ctor_get_uint8(v___x_2076_, 11);
v_iota_2087_ = lean_ctor_get_uint8(v___x_2076_, 12);
v_beta_2088_ = lean_ctor_get_uint8(v___x_2076_, 13);
v_proj_2089_ = lean_ctor_get_uint8(v___x_2076_, 14);
v_zeta_2090_ = lean_ctor_get_uint8(v___x_2076_, 15);
v_zetaDelta_2091_ = lean_ctor_get_uint8(v___x_2076_, 16);
v_zetaUnused_2092_ = lean_ctor_get_uint8(v___x_2076_, 17);
v_zetaHave_2093_ = lean_ctor_get_uint8(v___x_2076_, 18);
v_canUnfoldPredicateConfig_2094_ = lean_ctor_get_uint8(v___x_2076_, 19);
v_stringLitToCtor_2095_ = lean_ctor_get_uint8(v___x_2076_, 20);
v_isSharedCheck_2163_ = !lean_is_exclusive(v___x_2076_);
if (v_isSharedCheck_2163_ == 0)
{
v___x_2097_ = v___x_2076_;
v_isShared_2098_ = v_isSharedCheck_2163_;
goto v_resetjp_2096_;
}
else
{
lean_dec(v___x_2076_);
v___x_2097_ = lean_box(0);
v_isShared_2098_ = v_isSharedCheck_2163_;
goto v_resetjp_2096_;
}
v_resetjp_2096_:
{
uint8_t v_trackZetaDelta_2099_; lean_object* v_zetaDeltaSet_2100_; lean_object* v_lctx_2101_; lean_object* v_localInstances_2102_; lean_object* v_defEqCtx_x3f_2103_; lean_object* v_synthPendingDepth_2104_; lean_object* v_customCanUnfoldPredicate_x3f_2105_; uint8_t v_univApprox_2106_; uint8_t v_inTypeClassResolution_2107_; uint8_t v_cacheInferType_2108_; lean_object* v___x_2110_; 
v_trackZetaDelta_2099_ = lean_ctor_get_uint8(v___y_2064_, sizeof(void*)*7);
v_zetaDeltaSet_2100_ = lean_ctor_get(v___y_2064_, 1);
v_lctx_2101_ = lean_ctor_get(v___y_2064_, 2);
v_localInstances_2102_ = lean_ctor_get(v___y_2064_, 3);
v_defEqCtx_x3f_2103_ = lean_ctor_get(v___y_2064_, 4);
v_synthPendingDepth_2104_ = lean_ctor_get(v___y_2064_, 5);
v_customCanUnfoldPredicate_x3f_2105_ = lean_ctor_get(v___y_2064_, 6);
v_univApprox_2106_ = lean_ctor_get_uint8(v___y_2064_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2107_ = lean_ctor_get_uint8(v___y_2064_, sizeof(void*)*7 + 2);
v_cacheInferType_2108_ = lean_ctor_get_uint8(v___y_2064_, sizeof(void*)*7 + 3);
if (v_isShared_2098_ == 0)
{
v___x_2110_ = v___x_2097_;
goto v_reusejp_2109_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 0, v_foApprox_2077_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 1, v_ctxApprox_2078_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 2, v_quasiPatternApprox_2079_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 3, v_constApprox_2080_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 4, v_isDefEqStuckEx_2081_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 5, v_unificationHints_2082_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 6, v_proofIrrelevance_2083_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 7, v_assignSyntheticOpaque_2084_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 10, v_etaStruct_2085_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 11, v_univApprox_2086_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 12, v_iota_2087_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 13, v_beta_2088_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 14, v_proj_2089_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 15, v_zeta_2090_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 16, v_zetaDelta_2091_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 17, v_zetaUnused_2092_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 18, v_zetaHave_2093_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 19, v_canUnfoldPredicateConfig_2094_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, 20, v_stringLitToCtor_2095_);
v___x_2110_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2109_;
}
v_reusejp_2109_:
{
uint64_t v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; 
lean_ctor_set_uint8(v___x_2110_, 8, v_offsetCnstrs_2074_);
lean_ctor_set_uint8(v___x_2110_, 9, v_transparency_2073_);
v___x_2111_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_2110_);
v___x_2112_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_2112_, 0, v___x_2110_);
lean_ctor_set_uint64(v___x_2112_, sizeof(void*)*1, v___x_2111_);
lean_inc(v_customCanUnfoldPredicate_x3f_2105_);
lean_inc(v_synthPendingDepth_2104_);
lean_inc(v_defEqCtx_x3f_2103_);
lean_inc_ref(v_localInstances_2102_);
lean_inc_ref(v_lctx_2101_);
lean_inc(v_zetaDeltaSet_2100_);
v___x_2113_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2113_, 0, v___x_2112_);
lean_ctor_set(v___x_2113_, 1, v_zetaDeltaSet_2100_);
lean_ctor_set(v___x_2113_, 2, v_lctx_2101_);
lean_ctor_set(v___x_2113_, 3, v_localInstances_2102_);
lean_ctor_set(v___x_2113_, 4, v_defEqCtx_x3f_2103_);
lean_ctor_set(v___x_2113_, 5, v_synthPendingDepth_2104_);
lean_ctor_set(v___x_2113_, 6, v_customCanUnfoldPredicate_x3f_2105_);
lean_ctor_set_uint8(v___x_2113_, sizeof(void*)*7, v_trackZetaDelta_2099_);
lean_ctor_set_uint8(v___x_2113_, sizeof(void*)*7 + 1, v_univApprox_2106_);
lean_ctor_set_uint8(v___x_2113_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2107_);
lean_ctor_set_uint8(v___x_2113_, sizeof(void*)*7 + 3, v_cacheInferType_2108_);
lean_inc_ref(v___y_2060_);
lean_inc(v_a_2069_);
v___x_2114_ = l_Lean_Meta_kabstract(v_a_2069_, v___y_2060_, v_occs_2075_, v___x_2113_, v___y_2065_, v___y_2066_, v___y_2067_);
if (lean_obj_tag(v___x_2114_) == 0)
{
lean_object* v_a_2115_; uint8_t v___x_2116_; 
v_a_2115_ = lean_ctor_get(v___x_2114_, 0);
lean_inc(v_a_2115_);
lean_dec_ref_known(v___x_2114_, 1);
v___x_2116_ = l_Lean_Expr_hasLooseBVars(v_a_2115_);
if (v___x_2116_ == 0)
{
lean_object* v___x_2117_; 
lean_inc_ref(v___y_2060_);
lean_inc(v_a_2069_);
v___x_2117_ = l_Lean_Meta_addPPExplicitToExposeDiff(v_a_2069_, v___y_2060_, v___x_2113_, v___y_2065_, v___y_2066_, v___y_2067_);
lean_dec_ref_known(v___x_2113_, 7);
if (lean_obj_tag(v___x_2117_) == 0)
{
lean_object* v_a_2118_; lean_object* v_fst_2119_; lean_object* v_snd_2120_; lean_object* v___x_2122_; uint8_t v_isShared_2123_; uint8_t v_isSharedCheck_2145_; 
v_a_2118_ = lean_ctor_get(v___x_2117_, 0);
lean_inc(v_a_2118_);
lean_dec_ref_known(v___x_2117_, 1);
v_fst_2119_ = lean_ctor_get(v_a_2118_, 0);
v_snd_2120_ = lean_ctor_get(v_a_2118_, 1);
v_isSharedCheck_2145_ = !lean_is_exclusive(v_a_2118_);
if (v_isSharedCheck_2145_ == 0)
{
v___x_2122_ = v_a_2118_;
v_isShared_2123_ = v_isSharedCheck_2145_;
goto v_resetjp_2121_;
}
else
{
lean_inc(v_snd_2120_);
lean_inc(v_fst_2119_);
lean_dec(v_a_2118_);
v___x_2122_ = lean_box(0);
v_isShared_2123_ = v_isSharedCheck_2145_;
goto v_resetjp_2121_;
}
v_resetjp_2121_:
{
lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2127_; 
v___x_2124_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__31, &l_Lean_MVarId_rewrite___lam__1___closed__31_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__31);
v___x_2125_ = l_Lean_indentExpr(v_snd_2120_);
if (v_isShared_2123_ == 0)
{
lean_ctor_set_tag(v___x_2122_, 7);
lean_ctor_set(v___x_2122_, 1, v___x_2125_);
lean_ctor_set(v___x_2122_, 0, v___x_2124_);
v___x_2127_ = v___x_2122_;
goto v_reusejp_2126_;
}
else
{
lean_object* v_reuseFailAlloc_2144_; 
v_reuseFailAlloc_2144_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2144_, 0, v___x_2124_);
lean_ctor_set(v_reuseFailAlloc_2144_, 1, v___x_2125_);
v___x_2127_ = v_reuseFailAlloc_2144_;
goto v_reusejp_2126_;
}
v_reusejp_2126_:
{
lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2133_; 
v___x_2128_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__33, &l_Lean_MVarId_rewrite___lam__1___closed__33_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__33);
v___x_2129_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2129_, 0, v___x_2127_);
lean_ctor_set(v___x_2129_, 1, v___x_2128_);
v___x_2130_ = l_Lean_indentExpr(v_fst_2119_);
v___x_2131_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2131_, 0, v___x_2129_);
lean_ctor_set(v___x_2131_, 1, v___x_2130_);
if (v_isShared_2072_ == 0)
{
lean_ctor_set_tag(v___x_2071_, 1);
lean_ctor_set(v___x_2071_, 0, v___x_2131_);
v___x_2133_ = v___x_2071_;
goto v_reusejp_2132_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v___x_2131_);
v___x_2133_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2132_;
}
v_reusejp_2132_:
{
lean_object* v___x_2134_; 
lean_inc(v_mvarId_1709_);
lean_inc(v___x_1710_);
v___x_2134_ = l_Lean_Meta_throwTacticEx___redArg(v___x_1710_, v_mvarId_1709_, v___x_2133_, v___y_2064_, v___y_2065_, v___y_2066_, v___y_2067_);
if (lean_obj_tag(v___x_2134_) == 0)
{
lean_dec_ref_known(v___x_2134_, 1);
v___y_2035_ = v_a_2115_;
v___y_2036_ = v___y_2060_;
v___y_2037_ = v___y_2061_;
v___y_2038_ = v___y_2062_;
v___y_2039_ = v_a_2069_;
v___y_2040_ = v___y_2063_;
v___y_2041_ = v___y_2064_;
v___y_2042_ = v___y_2065_;
v___y_2043_ = v___y_2066_;
v___y_2044_ = v___y_2067_;
goto v___jp_2034_;
}
else
{
lean_object* v_a_2135_; lean_object* v___x_2137_; uint8_t v_isShared_2138_; uint8_t v_isSharedCheck_2142_; 
lean_dec(v_a_2115_);
lean_dec(v_a_2069_);
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec_ref(v___y_2063_);
lean_dec_ref(v___y_2062_);
lean_dec_ref(v___y_2061_);
lean_dec_ref(v___y_2060_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2135_ = lean_ctor_get(v___x_2134_, 0);
v_isSharedCheck_2142_ = !lean_is_exclusive(v___x_2134_);
if (v_isSharedCheck_2142_ == 0)
{
v___x_2137_ = v___x_2134_;
v_isShared_2138_ = v_isSharedCheck_2142_;
goto v_resetjp_2136_;
}
else
{
lean_inc(v_a_2135_);
lean_dec(v___x_2134_);
v___x_2137_ = lean_box(0);
v_isShared_2138_ = v_isSharedCheck_2142_;
goto v_resetjp_2136_;
}
v_resetjp_2136_:
{
lean_object* v___x_2140_; 
if (v_isShared_2138_ == 0)
{
v___x_2140_ = v___x_2137_;
goto v_reusejp_2139_;
}
else
{
lean_object* v_reuseFailAlloc_2141_; 
v_reuseFailAlloc_2141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2141_, 0, v_a_2135_);
v___x_2140_ = v_reuseFailAlloc_2141_;
goto v_reusejp_2139_;
}
v_reusejp_2139_:
{
return v___x_2140_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2146_; lean_object* v___x_2148_; uint8_t v_isShared_2149_; uint8_t v_isSharedCheck_2153_; 
lean_dec(v_a_2115_);
lean_del_object(v___x_2071_);
lean_dec(v_a_2069_);
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec_ref(v___y_2063_);
lean_dec_ref(v___y_2062_);
lean_dec_ref(v___y_2061_);
lean_dec_ref(v___y_2060_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2146_ = lean_ctor_get(v___x_2117_, 0);
v_isSharedCheck_2153_ = !lean_is_exclusive(v___x_2117_);
if (v_isSharedCheck_2153_ == 0)
{
v___x_2148_ = v___x_2117_;
v_isShared_2149_ = v_isSharedCheck_2153_;
goto v_resetjp_2147_;
}
else
{
lean_inc(v_a_2146_);
lean_dec(v___x_2117_);
v___x_2148_ = lean_box(0);
v_isShared_2149_ = v_isSharedCheck_2153_;
goto v_resetjp_2147_;
}
v_resetjp_2147_:
{
lean_object* v___x_2151_; 
if (v_isShared_2149_ == 0)
{
v___x_2151_ = v___x_2148_;
goto v_reusejp_2150_;
}
else
{
lean_object* v_reuseFailAlloc_2152_; 
v_reuseFailAlloc_2152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2152_, 0, v_a_2146_);
v___x_2151_ = v_reuseFailAlloc_2152_;
goto v_reusejp_2150_;
}
v_reusejp_2150_:
{
return v___x_2151_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_2113_, 7);
lean_del_object(v___x_2071_);
v___y_2035_ = v_a_2115_;
v___y_2036_ = v___y_2060_;
v___y_2037_ = v___y_2061_;
v___y_2038_ = v___y_2062_;
v___y_2039_ = v_a_2069_;
v___y_2040_ = v___y_2063_;
v___y_2041_ = v___y_2064_;
v___y_2042_ = v___y_2065_;
v___y_2043_ = v___y_2066_;
v___y_2044_ = v___y_2067_;
goto v___jp_2034_;
}
}
else
{
lean_object* v_a_2154_; lean_object* v___x_2156_; uint8_t v_isShared_2157_; uint8_t v_isSharedCheck_2161_; 
lean_dec_ref_known(v___x_2113_, 7);
lean_del_object(v___x_2071_);
lean_dec(v_a_2069_);
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec_ref(v___y_2063_);
lean_dec_ref(v___y_2062_);
lean_dec_ref(v___y_2061_);
lean_dec_ref(v___y_2060_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2154_ = lean_ctor_get(v___x_2114_, 0);
v_isSharedCheck_2161_ = !lean_is_exclusive(v___x_2114_);
if (v_isSharedCheck_2161_ == 0)
{
v___x_2156_ = v___x_2114_;
v_isShared_2157_ = v_isSharedCheck_2161_;
goto v_resetjp_2155_;
}
else
{
lean_inc(v_a_2154_);
lean_dec(v___x_2114_);
v___x_2156_ = lean_box(0);
v_isShared_2157_ = v_isSharedCheck_2161_;
goto v_resetjp_2155_;
}
v_resetjp_2155_:
{
lean_object* v___x_2159_; 
if (v_isShared_2157_ == 0)
{
v___x_2159_ = v___x_2156_;
goto v_reusejp_2158_;
}
else
{
lean_object* v_reuseFailAlloc_2160_; 
v_reuseFailAlloc_2160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2160_, 0, v_a_2154_);
v___x_2159_ = v_reuseFailAlloc_2160_;
goto v_reusejp_2158_;
}
v_reusejp_2158_:
{
return v___x_2159_;
}
}
}
}
}
}
}
v___jp_2165_:
{
lean_object* v___x_2175_; uint8_t v___x_2176_; 
v___x_2175_ = l_Lean_Expr_getAppFn(v_lhs_2169_);
v___x_2176_ = l_Lean_Expr_isMVar(v___x_2175_);
lean_dec_ref(v___x_2175_);
if (v___x_2176_ == 0)
{
lean_dec_ref(v_heqType_2168_);
v___y_2060_ = v_lhs_2169_;
v___y_2061_ = v_heq_2167_;
v___y_2062_ = v_rhs_2170_;
v___y_2063_ = v___y_2166_;
v___y_2064_ = v___y_2171_;
v___y_2065_ = v___y_2172_;
v___y_2066_ = v___y_2173_;
v___y_2067_ = v___y_2174_;
goto v___jp_2059_;
}
else
{
lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v_a_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2192_; 
lean_dec_ref(v_rhs_2170_);
lean_dec_ref(v_heq_2167_);
lean_dec_ref(v___y_2166_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_config_1713_);
lean_dec_ref(v_e_1712_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v___x_2177_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__35, &l_Lean_MVarId_rewrite___lam__1___closed__35_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__35);
v___x_2178_ = l_Lean_MessageData_ofExpr(v_lhs_2169_);
v___x_2179_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2179_, 0, v___x_2177_);
lean_ctor_set(v___x_2179_, 1, v___x_2178_);
v___x_2180_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__37, &l_Lean_MVarId_rewrite___lam__1___closed__37_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__37);
v___x_2181_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2181_, 0, v___x_2179_);
lean_ctor_set(v___x_2181_, 1, v___x_2180_);
v___x_2182_ = l_Lean_indentExpr(v_heqType_2168_);
v___x_2183_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2183_, 0, v___x_2181_);
lean_ctor_set(v___x_2183_, 1, v___x_2182_);
v___x_2184_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(v___x_2183_, v___y_2171_, v___y_2172_, v___y_2173_, v___y_2174_);
lean_dec(v___y_2174_);
lean_dec_ref(v___y_2173_);
lean_dec(v___y_2172_);
lean_dec_ref(v___y_2171_);
v_a_2185_ = lean_ctor_get(v___x_2184_, 0);
v_isSharedCheck_2192_ = !lean_is_exclusive(v___x_2184_);
if (v_isSharedCheck_2192_ == 0)
{
v___x_2187_ = v___x_2184_;
v_isShared_2188_ = v_isSharedCheck_2192_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_a_2185_);
lean_dec(v___x_2184_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2192_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
lean_object* v___x_2190_; 
if (v_isShared_2188_ == 0)
{
v___x_2190_ = v___x_2187_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v_a_2185_);
v___x_2190_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
return v___x_2190_;
}
}
}
}
v___jp_2193_:
{
lean_object* v___x_2200_; 
lean_inc_ref(v_heqType_2195_);
v___x_2200_ = l_Lean_Meta_matchEq_x3f(v_heqType_2195_, v___y_2196_, v___y_2197_, v___y_2198_, v___y_2199_);
if (lean_obj_tag(v___x_2200_) == 0)
{
lean_object* v_a_2201_; 
v_a_2201_ = lean_ctor_get(v___x_2200_, 0);
lean_inc(v_a_2201_);
lean_dec_ref_known(v___x_2200_, 1);
if (lean_obj_tag(v_a_2201_) == 0)
{
lean_object* v___x_2202_; 
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_config_1713_);
lean_dec_ref(v_e_1712_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
lean_inc_ref(v_heqType_2195_);
v___x_2202_ = l_Lean_Meta_isProp(v_heqType_2195_, v___y_2196_, v___y_2197_, v___y_2198_, v___y_2199_);
if (lean_obj_tag(v___x_2202_) == 0)
{
lean_object* v_a_2203_; uint8_t v___x_2204_; 
v_a_2203_ = lean_ctor_get(v___x_2202_, 0);
lean_inc(v_a_2203_);
lean_dec_ref_known(v___x_2202_, 1);
v___x_2204_ = lean_unbox(v_a_2203_);
lean_dec(v_a_2203_);
if (v___x_2204_ == 0)
{
lean_object* v___x_2205_; 
v___x_2205_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__38));
v___y_1721_ = v_heqType_2195_;
v___y_1722_ = v_heq_2194_;
v___y_1723_ = v___y_2199_;
v___y_1724_ = v___y_2196_;
v___y_1725_ = v___y_2198_;
v___y_1726_ = v___y_2197_;
v___y_1727_ = v___x_2205_;
goto v___jp_1720_;
}
else
{
lean_object* v___x_2206_; 
v___x_2206_ = ((lean_object*)(l_Lean_MVarId_rewrite___lam__1___closed__39));
v___y_1721_ = v_heqType_2195_;
v___y_1722_ = v_heq_2194_;
v___y_1723_ = v___y_2199_;
v___y_1724_ = v___y_2196_;
v___y_1725_ = v___y_2198_;
v___y_1726_ = v___y_2197_;
v___y_1727_ = v___x_2206_;
goto v___jp_1720_;
}
}
else
{
lean_object* v_a_2207_; lean_object* v___x_2209_; uint8_t v_isShared_2210_; uint8_t v_isSharedCheck_2214_; 
lean_dec(v___y_2199_);
lean_dec_ref(v___y_2198_);
lean_dec(v___y_2197_);
lean_dec_ref(v___y_2196_);
lean_dec_ref(v_heqType_2195_);
lean_dec_ref(v_heq_2194_);
v_a_2207_ = lean_ctor_get(v___x_2202_, 0);
v_isSharedCheck_2214_ = !lean_is_exclusive(v___x_2202_);
if (v_isSharedCheck_2214_ == 0)
{
v___x_2209_ = v___x_2202_;
v_isShared_2210_ = v_isSharedCheck_2214_;
goto v_resetjp_2208_;
}
else
{
lean_inc(v_a_2207_);
lean_dec(v___x_2202_);
v___x_2209_ = lean_box(0);
v_isShared_2210_ = v_isSharedCheck_2214_;
goto v_resetjp_2208_;
}
v_resetjp_2208_:
{
lean_object* v___x_2212_; 
if (v_isShared_2210_ == 0)
{
v___x_2212_ = v___x_2209_;
goto v_reusejp_2211_;
}
else
{
lean_object* v_reuseFailAlloc_2213_; 
v_reuseFailAlloc_2213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2213_, 0, v_a_2207_);
v___x_2212_ = v_reuseFailAlloc_2213_;
goto v_reusejp_2211_;
}
v_reusejp_2211_:
{
return v___x_2212_;
}
}
}
}
else
{
lean_object* v_val_2215_; lean_object* v_snd_2216_; 
v_val_2215_ = lean_ctor_get(v_a_2201_, 0);
lean_inc(v_val_2215_);
lean_dec_ref_known(v_a_2201_, 1);
v_snd_2216_ = lean_ctor_get(v_val_2215_, 1);
lean_inc(v_snd_2216_);
if (v_symm_1714_ == 0)
{
lean_object* v_fst_2217_; lean_object* v_fst_2218_; lean_object* v_snd_2219_; 
v_fst_2217_ = lean_ctor_get(v_val_2215_, 0);
lean_inc(v_fst_2217_);
lean_dec(v_val_2215_);
v_fst_2218_ = lean_ctor_get(v_snd_2216_, 0);
lean_inc(v_fst_2218_);
v_snd_2219_ = lean_ctor_get(v_snd_2216_, 1);
lean_inc(v_snd_2219_);
lean_dec(v_snd_2216_);
v___y_2166_ = v_fst_2217_;
v_heq_2167_ = v_heq_2194_;
v_heqType_2168_ = v_heqType_2195_;
v_lhs_2169_ = v_fst_2218_;
v_rhs_2170_ = v_snd_2219_;
v___y_2171_ = v___y_2196_;
v___y_2172_ = v___y_2197_;
v___y_2173_ = v___y_2198_;
v___y_2174_ = v___y_2199_;
goto v___jp_2165_;
}
else
{
lean_object* v_fst_2220_; lean_object* v_fst_2221_; lean_object* v_snd_2222_; lean_object* v___x_2223_; 
lean_dec_ref(v_heqType_2195_);
v_fst_2220_ = lean_ctor_get(v_val_2215_, 0);
lean_inc(v_fst_2220_);
lean_dec(v_val_2215_);
v_fst_2221_ = lean_ctor_get(v_snd_2216_, 0);
lean_inc(v_fst_2221_);
v_snd_2222_ = lean_ctor_get(v_snd_2216_, 1);
lean_inc(v_snd_2222_);
lean_dec(v_snd_2216_);
v___x_2223_ = l_Lean_Meta_mkEqSymm(v_heq_2194_, v___y_2196_, v___y_2197_, v___y_2198_, v___y_2199_);
if (lean_obj_tag(v___x_2223_) == 0)
{
lean_object* v_a_2224_; lean_object* v___x_2225_; 
v_a_2224_ = lean_ctor_get(v___x_2223_, 0);
lean_inc(v_a_2224_);
lean_dec_ref_known(v___x_2223_, 1);
lean_inc(v_fst_2221_);
lean_inc(v_snd_2222_);
v___x_2225_ = l_Lean_Meta_mkEq(v_snd_2222_, v_fst_2221_, v___y_2196_, v___y_2197_, v___y_2198_, v___y_2199_);
if (lean_obj_tag(v___x_2225_) == 0)
{
lean_object* v_a_2226_; 
v_a_2226_ = lean_ctor_get(v___x_2225_, 0);
lean_inc(v_a_2226_);
lean_dec_ref_known(v___x_2225_, 1);
v___y_2166_ = v_fst_2220_;
v_heq_2167_ = v_a_2224_;
v_heqType_2168_ = v_a_2226_;
v_lhs_2169_ = v_snd_2222_;
v_rhs_2170_ = v_fst_2221_;
v___y_2171_ = v___y_2196_;
v___y_2172_ = v___y_2197_;
v___y_2173_ = v___y_2198_;
v___y_2174_ = v___y_2199_;
goto v___jp_2165_;
}
else
{
lean_object* v_a_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2234_; 
lean_dec(v_a_2224_);
lean_dec(v_snd_2222_);
lean_dec(v_fst_2221_);
lean_dec(v_fst_2220_);
lean_dec(v___y_2199_);
lean_dec_ref(v___y_2198_);
lean_dec(v___y_2197_);
lean_dec_ref(v___y_2196_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_config_1713_);
lean_dec_ref(v_e_1712_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2227_ = lean_ctor_get(v___x_2225_, 0);
v_isSharedCheck_2234_ = !lean_is_exclusive(v___x_2225_);
if (v_isSharedCheck_2234_ == 0)
{
v___x_2229_ = v___x_2225_;
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_a_2227_);
lean_dec(v___x_2225_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v___x_2232_; 
if (v_isShared_2230_ == 0)
{
v___x_2232_ = v___x_2229_;
goto v_reusejp_2231_;
}
else
{
lean_object* v_reuseFailAlloc_2233_; 
v_reuseFailAlloc_2233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2233_, 0, v_a_2227_);
v___x_2232_ = v_reuseFailAlloc_2233_;
goto v_reusejp_2231_;
}
v_reusejp_2231_:
{
return v___x_2232_;
}
}
}
}
else
{
lean_object* v_a_2235_; lean_object* v___x_2237_; uint8_t v_isShared_2238_; uint8_t v_isSharedCheck_2242_; 
lean_dec(v_snd_2222_);
lean_dec(v_fst_2221_);
lean_dec(v_fst_2220_);
lean_dec(v___y_2199_);
lean_dec_ref(v___y_2198_);
lean_dec(v___y_2197_);
lean_dec_ref(v___y_2196_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_config_1713_);
lean_dec_ref(v_e_1712_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2235_ = lean_ctor_get(v___x_2223_, 0);
v_isSharedCheck_2242_ = !lean_is_exclusive(v___x_2223_);
if (v_isSharedCheck_2242_ == 0)
{
v___x_2237_ = v___x_2223_;
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
else
{
lean_inc(v_a_2235_);
lean_dec(v___x_2223_);
v___x_2237_ = lean_box(0);
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
v_resetjp_2236_:
{
lean_object* v___x_2240_; 
if (v_isShared_2238_ == 0)
{
v___x_2240_ = v___x_2237_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_a_2235_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
return v___x_2240_;
}
}
}
}
}
}
else
{
lean_object* v_a_2243_; lean_object* v___x_2245_; uint8_t v_isShared_2246_; uint8_t v_isSharedCheck_2250_; 
lean_dec(v___y_2199_);
lean_dec_ref(v___y_2198_);
lean_dec(v___y_2197_);
lean_dec_ref(v___y_2196_);
lean_dec_ref(v_heqType_2195_);
lean_dec_ref(v_heq_2194_);
lean_del_object(v___x_1771_);
lean_dec(v_fst_1768_);
lean_del_object(v___x_1766_);
lean_dec(v_fst_1764_);
lean_del_object(v___x_1761_);
lean_del_object(v___x_1754_);
lean_dec_ref(v_config_1713_);
lean_dec_ref(v_e_1712_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2243_ = lean_ctor_get(v___x_2200_, 0);
v_isSharedCheck_2250_ = !lean_is_exclusive(v___x_2200_);
if (v_isSharedCheck_2250_ == 0)
{
v___x_2245_ = v___x_2200_;
v_isShared_2246_ = v_isSharedCheck_2250_;
goto v_resetjp_2244_;
}
else
{
lean_inc(v_a_2243_);
lean_dec(v___x_2200_);
v___x_2245_ = lean_box(0);
v_isShared_2246_ = v_isSharedCheck_2250_;
goto v_resetjp_2244_;
}
v_resetjp_2244_:
{
lean_object* v___x_2248_; 
if (v_isShared_2246_ == 0)
{
v___x_2248_ = v___x_2245_;
goto v_reusejp_2247_;
}
else
{
lean_object* v_reuseFailAlloc_2249_; 
v_reuseFailAlloc_2249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2249_, 0, v_a_2243_);
v___x_2248_ = v_reuseFailAlloc_2249_;
goto v_reusejp_2247_;
}
v_reusejp_2247_:
{
return v___x_2248_;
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
lean_object* v_a_2273_; lean_object* v___x_2275_; uint8_t v_isShared_2276_; uint8_t v_isSharedCheck_2280_; 
lean_del_object(v___x_1754_);
lean_dec(v___y_1718_);
lean_dec_ref(v___y_1717_);
lean_dec(v___y_1716_);
lean_dec_ref(v___y_1715_);
lean_dec_ref(v_config_1713_);
lean_dec_ref(v_e_1712_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2273_ = lean_ctor_get(v___x_1758_, 0);
v_isSharedCheck_2280_ = !lean_is_exclusive(v___x_1758_);
if (v_isSharedCheck_2280_ == 0)
{
v___x_2275_ = v___x_1758_;
v_isShared_2276_ = v_isSharedCheck_2280_;
goto v_resetjp_2274_;
}
else
{
lean_inc(v_a_2273_);
lean_dec(v___x_1758_);
v___x_2275_ = lean_box(0);
v_isShared_2276_ = v_isSharedCheck_2280_;
goto v_resetjp_2274_;
}
v_resetjp_2274_:
{
lean_object* v___x_2278_; 
if (v_isShared_2276_ == 0)
{
v___x_2278_ = v___x_2275_;
goto v_reusejp_2277_;
}
else
{
lean_object* v_reuseFailAlloc_2279_; 
v_reuseFailAlloc_2279_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2279_, 0, v_a_2273_);
v___x_2278_ = v_reuseFailAlloc_2279_;
goto v_reusejp_2277_;
}
v_reusejp_2277_:
{
return v___x_2278_;
}
}
}
}
}
else
{
lean_object* v_a_2282_; lean_object* v___x_2284_; uint8_t v_isShared_2285_; uint8_t v_isSharedCheck_2289_; 
lean_dec(v___y_1718_);
lean_dec_ref(v___y_1717_);
lean_dec(v___y_1716_);
lean_dec_ref(v___y_1715_);
lean_dec_ref(v_config_1713_);
lean_dec_ref(v_e_1712_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2282_ = lean_ctor_get(v___x_1749_, 0);
v_isSharedCheck_2289_ = !lean_is_exclusive(v___x_1749_);
if (v_isSharedCheck_2289_ == 0)
{
v___x_2284_ = v___x_1749_;
v_isShared_2285_ = v_isSharedCheck_2289_;
goto v_resetjp_2283_;
}
else
{
lean_inc(v_a_2282_);
lean_dec(v___x_1749_);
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
lean_dec(v___y_1718_);
lean_dec_ref(v___y_1717_);
lean_dec(v___y_1716_);
lean_dec_ref(v___y_1715_);
lean_dec_ref(v_config_1713_);
lean_dec_ref(v_e_1712_);
lean_dec_ref(v_heq_1711_);
lean_dec(v___x_1710_);
lean_dec(v_mvarId_1709_);
v_a_2290_ = lean_ctor_get(v___x_1748_, 0);
v_isSharedCheck_2297_ = !lean_is_exclusive(v___x_1748_);
if (v_isSharedCheck_2297_ == 0)
{
v___x_2292_ = v___x_1748_;
v_isShared_2293_ = v_isSharedCheck_2297_;
goto v_resetjp_2291_;
}
else
{
lean_inc(v_a_2290_);
lean_dec(v___x_1748_);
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
v___jp_1720_:
{
lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; 
v___x_1728_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__1, &l_Lean_MVarId_rewrite___lam__1___closed__1_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__1);
v___x_1729_ = lean_unsigned_to_nat(30u);
v___x_1730_ = l_Lean_inlineExpr(v___y_1722_, v___x_1729_);
v___x_1731_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1731_, 0, v___x_1728_);
lean_ctor_set(v___x_1731_, 1, v___x_1730_);
v___x_1732_ = lean_obj_once(&l_Lean_MVarId_rewrite___lam__1___closed__3, &l_Lean_MVarId_rewrite___lam__1___closed__3_once, _init_l_Lean_MVarId_rewrite___lam__1___closed__3);
v___x_1733_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1733_, 0, v___x_1731_);
lean_ctor_set(v___x_1733_, 1, v___x_1732_);
lean_inc_ref(v___y_1727_);
v___x_1734_ = l_Lean_stringToMessageData(v___y_1727_);
v___x_1735_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1735_, 0, v___x_1733_);
lean_ctor_set(v___x_1735_, 1, v___x_1734_);
v___x_1736_ = l_Lean_indentExpr(v___y_1721_);
v___x_1737_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1737_, 0, v___x_1735_);
lean_ctor_set(v___x_1737_, 1, v___x_1736_);
v___x_1738_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(v___x_1737_, v___y_1724_, v___y_1726_, v___y_1725_, v___y_1723_);
lean_dec(v___y_1723_);
lean_dec_ref(v___y_1725_);
lean_dec(v___y_1726_);
lean_dec_ref(v___y_1724_);
return v___x_1738_;
}
v___jp_1739_:
{
lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; 
v___x_1744_ = l_Array_append___redArg(v___y_1742_, v___y_1743_);
lean_dec_ref(v___y_1743_);
v___x_1745_ = lean_array_to_list(v___x_1744_);
v___x_1746_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1746_, 0, v___y_1741_);
lean_ctor_set(v___x_1746_, 1, v___y_1740_);
lean_ctor_set(v___x_1746_, 2, v___x_1745_);
v___x_1747_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1747_, 0, v___x_1746_);
return v___x_1747_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___lam__1___boxed(lean_object* v_mvarId_2298_, lean_object* v___x_2299_, lean_object* v_heq_2300_, lean_object* v_e_2301_, lean_object* v_config_2302_, lean_object* v_symm_2303_, lean_object* v___y_2304_, lean_object* v___y_2305_, lean_object* v___y_2306_, lean_object* v___y_2307_, lean_object* v___y_2308_){
_start:
{
uint8_t v_symm_boxed_2309_; lean_object* v_res_2310_; 
v_symm_boxed_2309_ = lean_unbox(v_symm_2303_);
v_res_2310_ = l_Lean_MVarId_rewrite___lam__1(v_mvarId_2298_, v___x_2299_, v_heq_2300_, v_e_2301_, v_config_2302_, v_symm_boxed_2309_, v___y_2304_, v___y_2305_, v___y_2306_, v___y_2307_);
return v_res_2310_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite(lean_object* v_mvarId_2314_, lean_object* v_e_2315_, lean_object* v_heq_2316_, uint8_t v_symm_2317_, lean_object* v_config_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_, lean_object* v_a_2321_, lean_object* v_a_2322_){
_start:
{
lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___f_2326_; lean_object* v___x_2327_; 
v___x_2324_ = ((lean_object*)(l_Lean_MVarId_rewrite___closed__1));
v___x_2325_ = lean_box(v_symm_2317_);
lean_inc(v_mvarId_2314_);
v___f_2326_ = lean_alloc_closure((void*)(l_Lean_MVarId_rewrite___lam__1___boxed), 11, 6);
lean_closure_set(v___f_2326_, 0, v_mvarId_2314_);
lean_closure_set(v___f_2326_, 1, v___x_2324_);
lean_closure_set(v___f_2326_, 2, v_heq_2316_);
lean_closure_set(v___f_2326_, 3, v_e_2315_);
lean_closure_set(v___f_2326_, 4, v_config_2318_);
lean_closure_set(v___f_2326_, 5, v___x_2325_);
v___x_2327_ = l_Lean_MVarId_withContext___at___00Lean_MVarId_rewrite_spec__8___redArg(v_mvarId_2314_, v___f_2326_, v_a_2319_, v_a_2320_, v_a_2321_, v_a_2322_);
return v___x_2327_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_rewrite___boxed(lean_object* v_mvarId_2328_, lean_object* v_e_2329_, lean_object* v_heq_2330_, lean_object* v_symm_2331_, lean_object* v_config_2332_, lean_object* v_a_2333_, lean_object* v_a_2334_, lean_object* v_a_2335_, lean_object* v_a_2336_, lean_object* v_a_2337_){
_start:
{
uint8_t v_symm_boxed_2338_; lean_object* v_res_2339_; 
v_symm_boxed_2338_ = lean_unbox(v_symm_2331_);
v_res_2339_ = l_Lean_MVarId_rewrite(v_mvarId_2328_, v_e_2329_, v_heq_2330_, v_symm_boxed_2338_, v_config_2332_, v_a_2333_, v_a_2334_, v_a_2335_, v_a_2336_);
lean_dec(v_a_2336_);
lean_dec_ref(v_a_2335_);
lean_dec(v_a_2334_);
lean_dec_ref(v_a_2333_);
return v_res_2339_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0(lean_object* v_mvarId_2340_, lean_object* v___y_2341_, lean_object* v___y_2342_, lean_object* v___y_2343_, lean_object* v___y_2344_){
_start:
{
lean_object* v___x_2346_; 
v___x_2346_ = l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___redArg(v_mvarId_2340_, v___y_2342_);
return v___x_2346_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0___boxed(lean_object* v_mvarId_2347_, lean_object* v___y_2348_, lean_object* v___y_2349_, lean_object* v___y_2350_, lean_object* v___y_2351_, lean_object* v___y_2352_){
_start:
{
lean_object* v_res_2353_; 
v_res_2353_ = l_Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0(v_mvarId_2347_, v___y_2348_, v___y_2349_, v___y_2350_, v___y_2351_);
lean_dec(v___y_2351_);
lean_dec_ref(v___y_2350_);
lean_dec(v___y_2349_);
lean_dec_ref(v___y_2348_);
lean_dec(v_mvarId_2347_);
return v_res_2353_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2(lean_object* v_00_u03b1_2354_, lean_object* v_msg_2355_, lean_object* v___y_2356_, lean_object* v___y_2357_, lean_object* v___y_2358_, lean_object* v___y_2359_){
_start:
{
lean_object* v___x_2361_; 
v___x_2361_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___redArg(v_msg_2355_, v___y_2356_, v___y_2357_, v___y_2358_, v___y_2359_);
return v___x_2361_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2___boxed(lean_object* v_00_u03b1_2362_, lean_object* v_msg_2363_, lean_object* v___y_2364_, lean_object* v___y_2365_, lean_object* v___y_2366_, lean_object* v___y_2367_, lean_object* v___y_2368_){
_start:
{
lean_object* v_res_2369_; 
v_res_2369_ = l_Lean_throwError___at___00Lean_MVarId_rewrite_spec__2(v_00_u03b1_2362_, v_msg_2363_, v___y_2364_, v___y_2365_, v___y_2366_, v___y_2367_);
lean_dec(v___y_2367_);
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2364_);
return v_res_2369_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0(lean_object* v_00_u03b2_2370_, lean_object* v_x_2371_, lean_object* v_x_2372_){
_start:
{
uint8_t v___x_2373_; 
v___x_2373_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___redArg(v_x_2371_, v_x_2372_);
return v___x_2373_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2374_, lean_object* v_x_2375_, lean_object* v_x_2376_){
_start:
{
uint8_t v_res_2377_; lean_object* v_r_2378_; 
v_res_2377_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0(v_00_u03b2_2374_, v_x_2375_, v_x_2376_);
lean_dec(v_x_2376_);
lean_dec_ref(v_x_2375_);
v_r_2378_ = lean_box(v_res_2377_);
return v_r_2378_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4(lean_object* v_00_u03b2_2379_, lean_object* v_x_2380_, size_t v_x_2381_, lean_object* v_x_2382_){
_start:
{
uint8_t v___x_2383_; 
v___x_2383_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___redArg(v_x_2380_, v_x_2381_, v_x_2382_);
return v___x_2383_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4___boxed(lean_object* v_00_u03b2_2384_, lean_object* v_x_2385_, lean_object* v_x_2386_, lean_object* v_x_2387_){
_start:
{
size_t v_x_19499__boxed_2388_; uint8_t v_res_2389_; lean_object* v_r_2390_; 
v_x_19499__boxed_2388_ = lean_unbox_usize(v_x_2386_);
lean_dec(v_x_2386_);
v_res_2389_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4(v_00_u03b2_2384_, v_x_2385_, v_x_19499__boxed_2388_, v_x_2387_);
lean_dec(v_x_2387_);
lean_dec_ref(v_x_2385_);
v_r_2390_ = lean_box(v_res_2389_);
return v_r_2390_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10(lean_object* v_00_u03b2_2391_, lean_object* v_keys_2392_, lean_object* v_vals_2393_, lean_object* v_heq_2394_, lean_object* v_i_2395_, lean_object* v_k_2396_){
_start:
{
uint8_t v___x_2397_; 
v___x_2397_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___redArg(v_keys_2392_, v_i_2395_, v_k_2396_);
return v___x_2397_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10___boxed(lean_object* v_00_u03b2_2398_, lean_object* v_keys_2399_, lean_object* v_vals_2400_, lean_object* v_heq_2401_, lean_object* v_i_2402_, lean_object* v_k_2403_){
_start:
{
uint8_t v_res_2404_; lean_object* v_r_2405_; 
v_res_2404_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_MVarId_rewrite_spec__0_spec__0_spec__4_spec__10(v_00_u03b2_2398_, v_keys_2399_, v_vals_2400_, v_heq_2401_, v_i_2402_, v_k_2403_);
lean_dec(v_k_2403_);
lean_dec_ref(v_vals_2400_);
lean_dec_ref(v_keys_2399_);
v_r_2405_ = lean_box(v_res_2404_);
return v_r_2405_;
}
}
lean_object* runtime_initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_MatchUtil(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_KAbstract(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Apply(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_BinderNameHint(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Rewrite(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_MatchUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_KAbstract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_BinderNameHint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Rewrite(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* initialize_Lean_Meta_MatchUtil(uint8_t builtin);
lean_object* initialize_Lean_Meta_KAbstract(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Apply(uint8_t builtin);
lean_object* initialize_Lean_Meta_BinderNameHint(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Rewrite(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_MatchUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_KAbstract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_BinderNameHint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Rewrite(builtin);
}
#ifdef __cplusplus
}
#endif
