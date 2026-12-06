// Lean compiler output
// Module: Lean.Elab.PreDefinition.Structural.FindRecArg
// Imports: public import Lean.Elab.PreDefinition.TerminationMeasure public import Lean.Elab.PreDefinition.Structural.Basic public import Lean.Elab.PreDefinition.Structural.RecArgInfo import Init.Omega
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Structural_IndGroupInst_nestedTypeFormers(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Lean_Elab_Structural_IndGroupInst_isDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Elab_FixedParamPerm_buildArgs___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Structural_IndGroupInfo_numMotives(lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_forallMetaTelescope(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEqGuarded(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Structural_IndGroupInst_toMessageData(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Elab_FixedParamPerm_pickVarying___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Structural_IndGroupInfo_ofInductiveVal(lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFVarLocalDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_LocalDecl_isLet(lean_object*, uint8_t);
uint8_t l_Lean_Elab_FixedParamPerm_isFixed(lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_FVarId_getUserName___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Lean_Elab_Structural_IndGroupInfo_brecOnName___flat(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_saveState___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_SavedState_restore___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_MessageData_andList(lean_object*);
extern lean_object* l_Lean_Elab_Structural_instInhabitedRecArgInfo_default;
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* l_Lean_Elab_TerminationMeasure_structuralArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mapErrorImp___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Structural_IndGroupInst_isDefEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_Elab_Structural_instReprRecArgInfo_repr___redArg(lean_object*);
lean_object* l_Lean_MessageData_joinSep(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_Elab_Structural_prettyParam_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_Elab_Structural_prettyParam_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Structural_prettyParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l_Lean_Elab_Structural_prettyParam___closed__0 = (const lean_object*)&l_Lean_Elab_Structural_prettyParam___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Structural_prettyParam___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_prettyParam___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyParam(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyRecArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyRecArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyRecArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyRecArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Structural_prettyParameterSet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Structural_prettyParameterSet___closed__0 = (const lean_object*)&l_Lean_Elab_Structural_prettyParameterSet___closed__0_value;
static const lean_string_object l_Lean_Elab_Structural_prettyParameterSet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "parameters "};
static const lean_object* l_Lean_Elab_Structural_prettyParameterSet___closed__1 = (const lean_object*)&l_Lean_Elab_Structural_prettyParameterSet___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Structural_prettyParameterSet___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_prettyParameterSet___closed__2;
static const lean_string_object l_Lean_Elab_Structural_prettyParameterSet___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "parameter "};
static const lean_object* l_Lean_Elab_Structural_prettyParameterSet___closed__3 = (const lean_object*)&l_Lean_Elab_Structural_prettyParameterSet___closed__3_value;
static lean_once_cell_t l_Lean_Elab_Structural_prettyParameterSet___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_prettyParameterSet___closed__4;
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyParameterSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyParameterSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__0_value;
static lean_once_cell_t l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__1;
static lean_once_cell_t l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__1(lean_object*);
static const lean_closure_object l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2___closed__0 = (const lean_object*)&l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Lean.Elab.PreDefinition.Structural.FindRecArg"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Elab.Structural.getRecArgInfo"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_getRecArgInfo_spec__6(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_getRecArgInfo_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3___usize(lean_object*, size_t);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3___boxed(lean_object*);
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "assertion violation: fixedParamPerm.size = xs.size\n  "};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__0 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__1;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "the index #"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__2 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__3;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " exceeds "};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__4 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__4_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__5;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = ", the number of parameters"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__6 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__6_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__7;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "its type is not an inductive"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__8 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__8_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__9;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "its type "};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__10 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__10_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__11;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = " is an inductive family and indices are not pairwise distinct"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__12 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__12_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__13;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "{indInfo.name} not in {indInfo.all}"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__14 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__14_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__15;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "its type is an inductive datatype"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__16 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__16_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__17;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "\nand the datatype parameter"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__18 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__18_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__19;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "\ndepends on the function parameter"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__20 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__20_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__21;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "\nwhich is not fixed."};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__22 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__22_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__23;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " is an inductive family"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__24 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__24_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__25;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "\nand index"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__26 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__26_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__27;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "\ndepends on the non index"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__28 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__28_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__29;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = " is an inductive family and indices are not variables"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__30 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__30_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__31;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__32;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "it is a let-binding"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__33 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__33_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__34;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfo___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "it is unchanged in the recursive calls"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__35 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfo___closed__35_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfo___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfo___closed__36;
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Not considering parameter "};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__0_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__1;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__2_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__4_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__4_value)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__5 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__5_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__6;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "cannot use specified measure for structural recursion:"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__0 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__1;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__2;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3;
static const lean_array_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__4 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__4_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__5;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__6 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__6_value;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "definition"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__7 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__7_value;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "structural"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__8 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__8_value;
static const lean_ctor_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__6_value),LEAN_SCALAR_PTR_LITERAL(13, 84, 199, 228, 250, 36, 60, 178)}};
static const lean_ctor_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9_value_aux_0),((lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__7_value),LEAN_SCALAR_PTR_LITERAL(127, 238, 145, 63, 173, 125, 183, 95)}};
static const lean_ctor_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9_value_aux_1),((lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__8_value),LEAN_SCALAR_PTR_LITERAL(117, 73, 239, 7, 229, 151, 237, 199)}};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9_value;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__10 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__10_value;
static const lean_ctor_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__10_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__11 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__11_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12;
static const lean_string_object l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "getRecArgInfos report: "};
static const lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__13 = (const lean_object*)&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__13_value;
static lean_once_cell_t l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__14;
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_Structural_nonIndicesFirst___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_nonIndicesFirst___closed__0;
static lean_once_cell_t l_Lean_Elab_Structural_nonIndicesFirst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_nonIndicesFirst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_nonIndicesFirst(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_nonIndicesFirst___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__2(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___closed__0 = (const lean_object*)&l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_inductiveGroups_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_inductiveGroups_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Structural_inductiveGroups___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Structural_IndGroupInst_isDefEq___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Structural_inductiveGroups___closed__0 = (const lean_object*)&l_Lean_Elab_Structural_inductiveGroups___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_inductiveGroups(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_inductiveGroups___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.Elab.Structural.argsInGroup"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_argsInGroup_spec__3(uint8_t, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_argsInGroup_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_argsInGroup(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_argsInGroup___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_maxCombinationSize;
static const lean_array_object l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg___closed__0 = (const lean_object*)&l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_allCombinations___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_allCombinations___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_allCombinations(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_allCombinations___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_findRecArgCandidates_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_findRecArgCandidates_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_findRecArgCandidates_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_findRecArgCandidates_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Skipping arguments of type "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__1_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__2;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ", as "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__3_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__4;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = " has no compatible argument.\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__5_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__6;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "Too many possible combinations of parameters of type "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__7_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__8;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " (or "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__9_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__10;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 87, .m_capacity = 87, .m_length = 86, .m_data = "please indicate the recursive argument explicitly using `termination_by structural`).\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__11_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__12;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Structural_findRecArgCandidates___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__0 = (const lean_object*)&l_Lean_Elab_Structural_findRecArgCandidates___closed__0_value;
static const lean_string_object l_Lean_Elab_Structural_findRecArgCandidates___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "no parameters suitable for structural recursion"};
static const lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__1 = (const lean_object*)&l_Lean_Elab_Structural_findRecArgCandidates___closed__1_value;
static const lean_ctor_object l_Lean_Elab_Structural_findRecArgCandidates___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_Structural_findRecArgCandidates___closed__1_value)}};
static const lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__2 = (const lean_object*)&l_Lean_Elab_Structural_findRecArgCandidates___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Structural_findRecArgCandidates___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__3;
static const lean_string_object l_Lean_Elab_Structural_findRecArgCandidates___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "inductive groups: "};
static const lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__4 = (const lean_object*)&l_Lean_Elab_Structural_findRecArgCandidates___closed__4_value;
static lean_once_cell_t l_Lean_Elab_Structural_findRecArgCandidates___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__5;
static const lean_array_object l_Lean_Elab_Structural_findRecArgCandidates___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__6 = (const lean_object*)&l_Lean_Elab_Structural_findRecArgCandidates___closed__6_value;
static const lean_string_object l_Lean_Elab_Structural_findRecArgCandidates___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "recArgInfos:"};
static const lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__7 = (const lean_object*)&l_Lean_Elab_Structural_findRecArgCandidates___closed__7_value;
static lean_once_cell_t l_Lean_Elab_Structural_findRecArgCandidates___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__8;
static lean_once_cell_t l_Lean_Elab_Structural_findRecArgCandidates___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_findRecArgCandidates___closed__9;
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_findRecArgCandidates(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_findRecArgCandidates___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "the type "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = " does not have a `.brecOn` recursor"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Cannot use "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__1;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Structural_tryCandidates___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "failed to infer structural recursion:\n"};
static const lean_object* l_Lean_Elab_Structural_tryCandidates___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Structural_tryCandidates___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Structural_tryCandidates___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_tryCandidates___redArg___closed__1;
static const lean_string_object l_Lean_Elab_Structural_tryCandidates___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "tryCandidates:\n"};
static const lean_object* l_Lean_Elab_Structural_tryCandidates___redArg___closed__2 = (const lean_object*)&l_Lean_Elab_Structural_tryCandidates___redArg___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Structural_tryCandidates___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Structural_tryCandidates___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_tryCandidates___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_tryCandidates___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_tryCandidates(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_tryCandidates___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_Elab_Structural_prettyParam_spec__0(lean_object* v_msgData_1_, lean_object* v___y_2_, lean_object* v___y_3_, lean_object* v___y_4_, lean_object* v___y_5_){
_start:
{
lean_object* v___x_7_; lean_object* v_env_8_; uint8_t v___x_9_; lean_object* v_env_10_; lean_object* v___x_11_; lean_object* v_toCold_12_; lean_object* v_mctx_13_; lean_object* v_lctx_14_; lean_object* v_options_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_7_ = lean_st_ref_get(v___y_5_);
v_env_8_ = lean_ctor_get(v___x_7_, 0);
lean_inc_ref(v_env_8_);
lean_dec(v___x_7_);
v___x_9_ = 0;
v_env_10_ = l_Lean_Environment_setRecordingDeps(v_env_8_, v___x_9_);
v___x_11_ = lean_st_ref_get(v___y_3_);
v_toCold_12_ = lean_ctor_get(v___y_4_, 0);
v_mctx_13_ = lean_ctor_get(v___x_11_, 0);
lean_inc_ref(v_mctx_13_);
lean_dec(v___x_11_);
v_lctx_14_ = lean_ctor_get(v___y_2_, 2);
v_options_15_ = lean_ctor_get(v_toCold_12_, 2);
lean_inc_ref(v_options_15_);
lean_inc_ref(v_lctx_14_);
v___x_16_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_16_, 0, v_env_10_);
lean_ctor_set(v___x_16_, 1, v_mctx_13_);
lean_ctor_set(v___x_16_, 2, v_lctx_14_);
lean_ctor_set(v___x_16_, 3, v_options_15_);
v___x_17_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_17_, 0, v___x_16_);
lean_ctor_set(v___x_17_, 1, v_msgData_1_);
v___x_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_18_, 0, v___x_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_Elab_Structural_prettyParam_spec__0___boxed(lean_object* v_msgData_19_, lean_object* v___y_20_, lean_object* v___y_21_, lean_object* v___y_22_, lean_object* v___y_23_, lean_object* v___y_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lean_addMessageContextFull___at___00Lean_Elab_Structural_prettyParam_spec__0(v_msgData_19_, v___y_20_, v___y_21_, v___y_22_, v___y_23_);
lean_dec(v___y_23_);
lean_dec_ref(v___y_22_);
lean_dec(v___y_21_);
lean_dec_ref(v___y_20_);
return v_res_25_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_prettyParam___closed__1(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Lean_Elab_Structural_prettyParam___closed__0));
v___x_28_ = l_Lean_stringToMessageData(v___x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyParam(lean_object* v_xs_29_, lean_object* v_i_30_, lean_object* v_a_31_, lean_object* v_a_32_, lean_object* v_a_33_, lean_object* v_a_34_){
_start:
{
lean_object* v___x_36_; lean_object* v_x_37_; lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_36_ = l_Lean_instInhabitedExpr;
v_x_37_ = lean_array_get_borrowed(v___x_36_, v_xs_29_, v_i_30_);
v___x_38_ = l_Lean_Expr_fvarId_x21(v_x_37_);
v___x_39_ = l_Lean_FVarId_getUserName___redArg(v___x_38_, v_a_31_, v_a_33_, v_a_34_);
if (lean_obj_tag(v___x_39_) == 0)
{
lean_object* v_a_40_; uint8_t v___x_41_; 
v_a_40_ = lean_ctor_get(v___x_39_, 0);
lean_inc(v_a_40_);
lean_dec_ref_known(v___x_39_, 1);
v___x_41_ = l_Lean_Name_hasMacroScopes(v_a_40_);
lean_dec(v_a_40_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; lean_object* v___x_43_; 
lean_inc(v_x_37_);
v___x_42_ = l_Lean_MessageData_ofExpr(v_x_37_);
v___x_43_ = l_Lean_addMessageContextFull___at___00Lean_Elab_Structural_prettyParam_spec__0(v___x_42_, v_a_31_, v_a_32_, v_a_33_, v_a_34_);
return v___x_43_;
}
else
{
lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_44_ = lean_obj_once(&l_Lean_Elab_Structural_prettyParam___closed__1, &l_Lean_Elab_Structural_prettyParam___closed__1_once, _init_l_Lean_Elab_Structural_prettyParam___closed__1);
v___x_45_ = lean_unsigned_to_nat(1u);
v___x_46_ = lean_nat_add(v_i_30_, v___x_45_);
v___x_47_ = l_Nat_reprFast(v___x_46_);
v___x_48_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_48_, 0, v___x_47_);
v___x_49_ = l_Lean_MessageData_ofFormat(v___x_48_);
v___x_50_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_50_, 0, v___x_44_);
lean_ctor_set(v___x_50_, 1, v___x_49_);
v___x_51_ = l_Lean_addMessageContextFull___at___00Lean_Elab_Structural_prettyParam_spec__0(v___x_50_, v_a_31_, v_a_32_, v_a_33_, v_a_34_);
return v___x_51_;
}
}
else
{
lean_object* v_a_52_; lean_object* v___x_54_; uint8_t v_isShared_55_; uint8_t v_isSharedCheck_59_; 
v_a_52_ = lean_ctor_get(v___x_39_, 0);
v_isSharedCheck_59_ = !lean_is_exclusive(v___x_39_);
if (v_isSharedCheck_59_ == 0)
{
v___x_54_ = v___x_39_;
v_isShared_55_ = v_isSharedCheck_59_;
goto v_resetjp_53_;
}
else
{
lean_inc(v_a_52_);
lean_dec(v___x_39_);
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
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyParam___boxed(lean_object* v_xs_60_, lean_object* v_i_61_, lean_object* v_a_62_, lean_object* v_a_63_, lean_object* v_a_64_, lean_object* v_a_65_, lean_object* v_a_66_){
_start:
{
lean_object* v_res_67_; 
v_res_67_ = l_Lean_Elab_Structural_prettyParam(v_xs_60_, v_i_61_, v_a_62_, v_a_63_, v_a_64_, v_a_65_);
lean_dec(v_a_65_);
lean_dec_ref(v_a_64_);
lean_dec(v_a_63_);
lean_dec_ref(v_a_62_);
lean_dec(v_i_61_);
lean_dec_ref(v_xs_60_);
return v_res_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg___lam__0(lean_object* v_k_68_, lean_object* v_b_69_, lean_object* v_c_70_, lean_object* v___y_71_, lean_object* v___y_72_, lean_object* v___y_73_, lean_object* v___y_74_){
_start:
{
lean_object* v___x_76_; 
lean_inc(v___y_74_);
lean_inc_ref(v___y_73_);
lean_inc(v___y_72_);
lean_inc_ref(v___y_71_);
v___x_76_ = lean_apply_7(v_k_68_, v_b_69_, v_c_70_, v___y_71_, v___y_72_, v___y_73_, v___y_74_, lean_box(0));
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg___lam__0___boxed(lean_object* v_k_77_, lean_object* v_b_78_, lean_object* v_c_79_, lean_object* v___y_80_, lean_object* v___y_81_, lean_object* v___y_82_, lean_object* v___y_83_, lean_object* v___y_84_){
_start:
{
lean_object* v_res_85_; 
v_res_85_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg___lam__0(v_k_77_, v_b_78_, v_c_79_, v___y_80_, v___y_81_, v___y_82_, v___y_83_);
lean_dec(v___y_83_);
lean_dec_ref(v___y_82_);
lean_dec(v___y_81_);
lean_dec_ref(v___y_80_);
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg(lean_object* v_e_86_, lean_object* v_k_87_, uint8_t v_cleanupAnnotations_88_, lean_object* v___y_89_, lean_object* v___y_90_, lean_object* v___y_91_, lean_object* v___y_92_){
_start:
{
lean_object* v___f_94_; uint8_t v___x_95_; uint8_t v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v___f_94_ = lean_alloc_closure((void*)(l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_94_, 0, v_k_87_);
v___x_95_ = 1;
v___x_96_ = 0;
v___x_97_ = lean_box(0);
v___x_98_ = l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_box(0), v_e_86_, v___x_95_, v___x_96_, v___x_95_, v___x_96_, v___x_97_, v___f_94_, v_cleanupAnnotations_88_, v___y_89_, v___y_90_, v___y_91_, v___y_92_);
if (lean_obj_tag(v___x_98_) == 0)
{
lean_object* v_a_99_; lean_object* v___x_101_; uint8_t v_isShared_102_; uint8_t v_isSharedCheck_106_; 
v_a_99_ = lean_ctor_get(v___x_98_, 0);
v_isSharedCheck_106_ = !lean_is_exclusive(v___x_98_);
if (v_isSharedCheck_106_ == 0)
{
v___x_101_ = v___x_98_;
v_isShared_102_ = v_isSharedCheck_106_;
goto v_resetjp_100_;
}
else
{
lean_inc(v_a_99_);
lean_dec(v___x_98_);
v___x_101_ = lean_box(0);
v_isShared_102_ = v_isSharedCheck_106_;
goto v_resetjp_100_;
}
v_resetjp_100_:
{
lean_object* v___x_104_; 
if (v_isShared_102_ == 0)
{
v___x_104_ = v___x_101_;
goto v_reusejp_103_;
}
else
{
lean_object* v_reuseFailAlloc_105_; 
v_reuseFailAlloc_105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_105_, 0, v_a_99_);
v___x_104_ = v_reuseFailAlloc_105_;
goto v_reusejp_103_;
}
v_reusejp_103_:
{
return v___x_104_;
}
}
}
else
{
lean_object* v_a_107_; lean_object* v___x_109_; uint8_t v_isShared_110_; uint8_t v_isSharedCheck_114_; 
v_a_107_ = lean_ctor_get(v___x_98_, 0);
v_isSharedCheck_114_ = !lean_is_exclusive(v___x_98_);
if (v_isSharedCheck_114_ == 0)
{
v___x_109_ = v___x_98_;
v_isShared_110_ = v_isSharedCheck_114_;
goto v_resetjp_108_;
}
else
{
lean_inc(v_a_107_);
lean_dec(v___x_98_);
v___x_109_ = lean_box(0);
v_isShared_110_ = v_isSharedCheck_114_;
goto v_resetjp_108_;
}
v_resetjp_108_:
{
lean_object* v___x_112_; 
if (v_isShared_110_ == 0)
{
v___x_112_ = v___x_109_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_113_; 
v_reuseFailAlloc_113_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_113_, 0, v_a_107_);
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
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg___boxed(lean_object* v_e_115_, lean_object* v_k_116_, lean_object* v_cleanupAnnotations_117_, lean_object* v___y_118_, lean_object* v___y_119_, lean_object* v___y_120_, lean_object* v___y_121_, lean_object* v___y_122_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_123_; lean_object* v_res_124_; 
v_cleanupAnnotations_boxed_123_ = lean_unbox(v_cleanupAnnotations_117_);
v_res_124_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg(v_e_115_, v_k_116_, v_cleanupAnnotations_boxed_123_, v___y_118_, v___y_119_, v___y_120_, v___y_121_);
lean_dec(v___y_121_);
lean_dec_ref(v___y_120_);
lean_dec(v___y_119_);
lean_dec_ref(v___y_118_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0(lean_object* v_00_u03b1_125_, lean_object* v_e_126_, lean_object* v_k_127_, uint8_t v_cleanupAnnotations_128_, lean_object* v___y_129_, lean_object* v___y_130_, lean_object* v___y_131_, lean_object* v___y_132_){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg(v_e_126_, v_k_127_, v_cleanupAnnotations_128_, v___y_129_, v___y_130_, v___y_131_, v___y_132_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___boxed(lean_object* v_00_u03b1_135_, lean_object* v_e_136_, lean_object* v_k_137_, lean_object* v_cleanupAnnotations_138_, lean_object* v___y_139_, lean_object* v___y_140_, lean_object* v___y_141_, lean_object* v___y_142_, lean_object* v___y_143_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_144_; lean_object* v_res_145_; 
v_cleanupAnnotations_boxed_144_ = lean_unbox(v_cleanupAnnotations_138_);
v_res_145_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0(v_00_u03b1_135_, v_e_136_, v_k_137_, v_cleanupAnnotations_boxed_144_, v___y_139_, v___y_140_, v___y_141_, v___y_142_);
lean_dec(v___y_142_);
lean_dec_ref(v___y_141_);
lean_dec(v___y_140_);
lean_dec_ref(v___y_139_);
return v_res_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyRecArg___lam__0(lean_object* v_recArgInfo_146_, lean_object* v_xs_147_, lean_object* v_ys_148_, lean_object* v_x_149_, lean_object* v___y_150_, lean_object* v___y_151_, lean_object* v___y_152_, lean_object* v___y_153_){
_start:
{
lean_object* v_fixedParamPerm_155_; lean_object* v_recArgPos_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v_fixedParamPerm_155_ = lean_ctor_get(v_recArgInfo_146_, 1);
lean_inc_ref(v_fixedParamPerm_155_);
v_recArgPos_156_ = lean_ctor_get(v_recArgInfo_146_, 2);
lean_inc(v_recArgPos_156_);
lean_dec_ref(v_recArgInfo_146_);
v___x_157_ = l_Lean_Elab_FixedParamPerm_buildArgs___redArg(v_fixedParamPerm_155_, v_xs_147_, v_ys_148_);
v___x_158_ = l_Lean_Elab_Structural_prettyParam(v___x_157_, v_recArgPos_156_, v___y_150_, v___y_151_, v___y_152_, v___y_153_);
lean_dec(v_recArgPos_156_);
lean_dec_ref(v___x_157_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyRecArg___lam__0___boxed(lean_object* v_recArgInfo_159_, lean_object* v_xs_160_, lean_object* v_ys_161_, lean_object* v_x_162_, lean_object* v___y_163_, lean_object* v___y_164_, lean_object* v___y_165_, lean_object* v___y_166_, lean_object* v___y_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_Lean_Elab_Structural_prettyRecArg___lam__0(v_recArgInfo_159_, v_xs_160_, v_ys_161_, v_x_162_, v___y_163_, v___y_164_, v___y_165_, v___y_166_);
lean_dec(v___y_166_);
lean_dec_ref(v___y_165_);
lean_dec(v___y_164_);
lean_dec_ref(v___y_163_);
lean_dec_ref(v_x_162_);
lean_dec_ref(v_xs_160_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyRecArg(lean_object* v_xs_169_, lean_object* v_value_170_, lean_object* v_recArgInfo_171_, lean_object* v_a_172_, lean_object* v_a_173_, lean_object* v_a_174_, lean_object* v_a_175_){
_start:
{
lean_object* v___f_177_; uint8_t v___x_178_; lean_object* v___x_179_; 
v___f_177_ = lean_alloc_closure((void*)(l_Lean_Elab_Structural_prettyRecArg___lam__0___boxed), 9, 2);
lean_closure_set(v___f_177_, 0, v_recArgInfo_171_);
lean_closure_set(v___f_177_, 1, v_xs_169_);
v___x_178_ = 0;
v___x_179_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg(v_value_170_, v___f_177_, v___x_178_, v_a_172_, v_a_173_, v_a_174_, v_a_175_);
return v___x_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyRecArg___boxed(lean_object* v_xs_180_, lean_object* v_value_181_, lean_object* v_recArgInfo_182_, lean_object* v_a_183_, lean_object* v_a_184_, lean_object* v_a_185_, lean_object* v_a_186_, lean_object* v_a_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = l_Lean_Elab_Structural_prettyRecArg(v_xs_180_, v_value_181_, v_recArgInfo_182_, v_a_183_, v_a_184_, v_a_185_, v_a_186_);
lean_dec(v_a_186_);
lean_dec_ref(v_a_185_);
lean_dec(v_a_184_);
lean_dec_ref(v_a_183_);
return v_res_188_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1(void){
_start:
{
lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_190_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__0));
v___x_191_ = l_Lean_stringToMessageData(v___x_190_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0(lean_object* v_xs_192_, lean_object* v_as_193_, size_t v_sz_194_, size_t v_i_195_, lean_object* v_b_196_, lean_object* v___y_197_, lean_object* v___y_198_, lean_object* v___y_199_, lean_object* v___y_200_){
_start:
{
uint8_t v___x_202_; 
v___x_202_ = lean_usize_dec_lt(v_i_195_, v_sz_194_);
if (v___x_202_ == 0)
{
lean_object* v___x_203_; 
lean_dec_ref(v_xs_192_);
v___x_203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_203_, 0, v_b_196_);
return v___x_203_;
}
else
{
lean_object* v_snd_204_; lean_object* v_snd_205_; lean_object* v_fst_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_288_; 
v_snd_204_ = lean_ctor_get(v_b_196_, 1);
lean_inc(v_snd_204_);
v_snd_205_ = lean_ctor_get(v_snd_204_, 1);
lean_inc(v_snd_205_);
v_fst_206_ = lean_ctor_get(v_b_196_, 0);
v_isSharedCheck_288_ = !lean_is_exclusive(v_b_196_);
if (v_isSharedCheck_288_ == 0)
{
lean_object* v_unused_289_; 
v_unused_289_ = lean_ctor_get(v_b_196_, 1);
lean_dec(v_unused_289_);
v___x_208_ = v_b_196_;
v_isShared_209_ = v_isSharedCheck_288_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_fst_206_);
lean_dec(v_b_196_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_288_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
lean_object* v_fst_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_286_; 
v_fst_210_ = lean_ctor_get(v_snd_204_, 0);
v_isSharedCheck_286_ = !lean_is_exclusive(v_snd_204_);
if (v_isSharedCheck_286_ == 0)
{
lean_object* v_unused_287_; 
v_unused_287_ = lean_ctor_get(v_snd_204_, 1);
lean_dec(v_unused_287_);
v___x_212_ = v_snd_204_;
v_isShared_213_ = v_isSharedCheck_286_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_fst_210_);
lean_dec(v_snd_204_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_286_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v_array_214_; lean_object* v_start_215_; lean_object* v_stop_216_; uint8_t v___x_217_; 
v_array_214_ = lean_ctor_get(v_snd_205_, 0);
v_start_215_ = lean_ctor_get(v_snd_205_, 1);
v_stop_216_ = lean_ctor_get(v_snd_205_, 2);
v___x_217_ = lean_nat_dec_lt(v_start_215_, v_stop_216_);
if (v___x_217_ == 0)
{
lean_object* v___x_219_; 
lean_dec_ref(v_xs_192_);
if (v_isShared_213_ == 0)
{
v___x_219_ = v___x_212_;
goto v_reusejp_218_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v_fst_210_);
lean_ctor_set(v_reuseFailAlloc_224_, 1, v_snd_205_);
v___x_219_ = v_reuseFailAlloc_224_;
goto v_reusejp_218_;
}
v_reusejp_218_:
{
lean_object* v___x_221_; 
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 1, v___x_219_);
v___x_221_ = v___x_208_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_223_; 
v_reuseFailAlloc_223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_223_, 0, v_fst_206_);
lean_ctor_set(v_reuseFailAlloc_223_, 1, v___x_219_);
v___x_221_ = v_reuseFailAlloc_223_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
lean_object* v___x_222_; 
v___x_222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
return v___x_222_;
}
}
}
else
{
lean_object* v___x_226_; uint8_t v_isShared_227_; uint8_t v_isSharedCheck_282_; 
lean_inc(v_stop_216_);
lean_inc(v_start_215_);
lean_inc_ref(v_array_214_);
v_isSharedCheck_282_ = !lean_is_exclusive(v_snd_205_);
if (v_isSharedCheck_282_ == 0)
{
lean_object* v_unused_283_; lean_object* v_unused_284_; lean_object* v_unused_285_; 
v_unused_283_ = lean_ctor_get(v_snd_205_, 2);
lean_dec(v_unused_283_);
v_unused_284_ = lean_ctor_get(v_snd_205_, 1);
lean_dec(v_unused_284_);
v_unused_285_ = lean_ctor_get(v_snd_205_, 0);
lean_dec(v_unused_285_);
v___x_226_ = v_snd_205_;
v_isShared_227_ = v_isSharedCheck_282_;
goto v_resetjp_225_;
}
else
{
lean_dec(v_snd_205_);
v___x_226_ = lean_box(0);
v_isShared_227_ = v_isSharedCheck_282_;
goto v_resetjp_225_;
}
v_resetjp_225_:
{
lean_object* v_array_228_; lean_object* v_start_229_; lean_object* v_stop_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_235_; 
v_array_228_ = lean_ctor_get(v_fst_210_, 0);
v_start_229_ = lean_ctor_get(v_fst_210_, 1);
v_stop_230_ = lean_ctor_get(v_fst_210_, 2);
v___x_231_ = lean_array_fget(v_array_214_, v_start_215_);
v___x_232_ = lean_unsigned_to_nat(1u);
v___x_233_ = lean_nat_add(v_start_215_, v___x_232_);
lean_dec(v_start_215_);
if (v_isShared_227_ == 0)
{
lean_ctor_set(v___x_226_, 1, v___x_233_);
v___x_235_ = v___x_226_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_array_214_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v___x_233_);
lean_ctor_set(v_reuseFailAlloc_281_, 2, v_stop_216_);
v___x_235_ = v_reuseFailAlloc_281_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
uint8_t v___x_236_; 
v___x_236_ = lean_nat_dec_lt(v_start_229_, v_stop_230_);
if (v___x_236_ == 0)
{
lean_object* v___x_238_; 
lean_dec(v___x_231_);
lean_dec_ref(v_xs_192_);
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 1, v___x_235_);
v___x_238_ = v___x_212_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_fst_210_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v___x_235_);
v___x_238_ = v_reuseFailAlloc_243_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
lean_object* v___x_240_; 
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 1, v___x_238_);
v___x_240_ = v___x_208_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v_fst_206_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v___x_238_);
v___x_240_ = v_reuseFailAlloc_242_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
lean_object* v___x_241_; 
v___x_241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_241_, 0, v___x_240_);
return v___x_241_;
}
}
}
else
{
lean_object* v___x_245_; uint8_t v_isShared_246_; uint8_t v_isSharedCheck_277_; 
lean_inc(v_stop_230_);
lean_inc(v_start_229_);
lean_inc_ref(v_array_228_);
v_isSharedCheck_277_ = !lean_is_exclusive(v_fst_210_);
if (v_isSharedCheck_277_ == 0)
{
lean_object* v_unused_278_; lean_object* v_unused_279_; lean_object* v_unused_280_; 
v_unused_278_ = lean_ctor_get(v_fst_210_, 2);
lean_dec(v_unused_278_);
v_unused_279_ = lean_ctor_get(v_fst_210_, 1);
lean_dec(v_unused_279_);
v_unused_280_ = lean_ctor_get(v_fst_210_, 0);
lean_dec(v_unused_280_);
v___x_245_ = v_fst_210_;
v_isShared_246_ = v_isSharedCheck_277_;
goto v_resetjp_244_;
}
else
{
lean_dec(v_fst_210_);
v___x_245_ = lean_box(0);
v_isShared_246_ = v_isSharedCheck_277_;
goto v_resetjp_244_;
}
v_resetjp_244_:
{
lean_object* v_a_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_251_; 
v_a_247_ = lean_array_uget_borrowed(v_as_193_, v_i_195_);
v___x_248_ = lean_array_fget(v_array_228_, v_start_229_);
v___x_249_ = lean_nat_add(v_start_229_, v___x_232_);
lean_dec(v_start_229_);
if (v_isShared_246_ == 0)
{
lean_ctor_set(v___x_245_, 1, v___x_249_);
v___x_251_ = v___x_245_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v_array_228_);
lean_ctor_set(v_reuseFailAlloc_276_, 1, v___x_249_);
lean_ctor_set(v_reuseFailAlloc_276_, 2, v_stop_230_);
v___x_251_ = v_reuseFailAlloc_276_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
lean_object* v___x_252_; 
lean_inc_ref(v_xs_192_);
v___x_252_ = l_Lean_Elab_Structural_prettyRecArg(v_xs_192_, v___x_248_, v___x_231_, v___y_197_, v___y_198_, v___y_199_, v___y_200_);
if (lean_obj_tag(v___x_252_) == 0)
{
lean_object* v_a_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_260_; 
v_a_253_ = lean_ctor_get(v___x_252_, 0);
lean_inc(v_a_253_);
lean_dec_ref_known(v___x_252_, 1);
v___x_254_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1);
v___x_255_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_255_, 0, v_a_253_);
lean_ctor_set(v___x_255_, 1, v___x_254_);
lean_inc(v_a_247_);
v___x_256_ = l_Lean_MessageData_ofName(v_a_247_);
v___x_257_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_257_, 0, v___x_255_);
lean_ctor_set(v___x_257_, 1, v___x_256_);
v___x_258_ = lean_array_push(v_fst_206_, v___x_257_);
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 1, v___x_235_);
lean_ctor_set(v___x_212_, 0, v___x_251_);
v___x_260_ = v___x_212_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v___x_251_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v___x_235_);
v___x_260_ = v_reuseFailAlloc_267_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
lean_object* v___x_262_; 
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 1, v___x_260_);
lean_ctor_set(v___x_208_, 0, v___x_258_);
v___x_262_ = v___x_208_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v___x_258_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v___x_260_);
v___x_262_ = v_reuseFailAlloc_266_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
size_t v___x_263_; size_t v___x_264_; 
v___x_263_ = ((size_t)1ULL);
v___x_264_ = lean_usize_add(v_i_195_, v___x_263_);
v_i_195_ = v___x_264_;
v_b_196_ = v___x_262_;
goto _start;
}
}
}
else
{
lean_object* v_a_268_; lean_object* v___x_270_; uint8_t v_isShared_271_; uint8_t v_isSharedCheck_275_; 
lean_dec_ref(v___x_251_);
lean_dec_ref(v___x_235_);
lean_del_object(v___x_212_);
lean_del_object(v___x_208_);
lean_dec(v_fst_206_);
lean_dec_ref(v_xs_192_);
v_a_268_ = lean_ctor_get(v___x_252_, 0);
v_isSharedCheck_275_ = !lean_is_exclusive(v___x_252_);
if (v_isSharedCheck_275_ == 0)
{
v___x_270_ = v___x_252_;
v_isShared_271_ = v_isSharedCheck_275_;
goto v_resetjp_269_;
}
else
{
lean_inc(v_a_268_);
lean_dec(v___x_252_);
v___x_270_ = lean_box(0);
v_isShared_271_ = v_isSharedCheck_275_;
goto v_resetjp_269_;
}
v_resetjp_269_:
{
lean_object* v___x_273_; 
if (v_isShared_271_ == 0)
{
v___x_273_ = v___x_270_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_274_; 
v_reuseFailAlloc_274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_274_, 0, v_a_268_);
v___x_273_ = v_reuseFailAlloc_274_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
return v___x_273_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___boxed(lean_object* v_xs_290_, lean_object* v_as_291_, lean_object* v_sz_292_, lean_object* v_i_293_, lean_object* v_b_294_, lean_object* v___y_295_, lean_object* v___y_296_, lean_object* v___y_297_, lean_object* v___y_298_, lean_object* v___y_299_){
_start:
{
size_t v_sz_boxed_300_; size_t v_i_boxed_301_; lean_object* v_res_302_; 
v_sz_boxed_300_ = lean_unbox_usize(v_sz_292_);
lean_dec(v_sz_292_);
v_i_boxed_301_ = lean_unbox_usize(v_i_293_);
lean_dec(v_i_293_);
v_res_302_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0(v_xs_290_, v_as_291_, v_sz_boxed_300_, v_i_boxed_301_, v_b_294_, v___y_295_, v___y_296_, v___y_297_, v___y_298_);
lean_dec(v___y_298_);
lean_dec_ref(v___y_297_);
lean_dec(v___y_296_);
lean_dec_ref(v___y_295_);
lean_dec_ref(v_as_291_);
return v_res_302_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_prettyParameterSet___closed__2(void){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = ((lean_object*)(l_Lean_Elab_Structural_prettyParameterSet___closed__1));
v___x_307_ = l_Lean_stringToMessageData(v___x_306_);
return v___x_307_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_prettyParameterSet___closed__4(void){
_start:
{
lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_309_ = ((lean_object*)(l_Lean_Elab_Structural_prettyParameterSet___closed__3));
v___x_310_ = l_Lean_stringToMessageData(v___x_309_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyParameterSet(lean_object* v_fnNames_311_, lean_object* v_xs_312_, lean_object* v_values_313_, lean_object* v_recArgInfos_314_, lean_object* v_a_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_){
_start:
{
lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; 
v___x_320_ = lean_array_get_size(v_fnNames_311_);
v___x_321_ = lean_unsigned_to_nat(1u);
v___x_322_ = lean_nat_dec_eq(v___x_320_, v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; lean_object* v_l_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; size_t v_sz_331_; size_t v___x_332_; lean_object* v___x_333_; 
v___x_323_ = lean_unsigned_to_nat(0u);
v_l_324_ = ((lean_object*)(l_Lean_Elab_Structural_prettyParameterSet___closed__0));
v___x_325_ = lean_array_get_size(v_values_313_);
v___x_326_ = l_Array_toSubarray___redArg(v_values_313_, v___x_323_, v___x_325_);
v___x_327_ = lean_array_get_size(v_recArgInfos_314_);
v___x_328_ = l_Array_toSubarray___redArg(v_recArgInfos_314_, v___x_323_, v___x_327_);
v___x_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_329_, 0, v___x_326_);
lean_ctor_set(v___x_329_, 1, v___x_328_);
v___x_330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_330_, 0, v_l_324_);
lean_ctor_set(v___x_330_, 1, v___x_329_);
v_sz_331_ = lean_array_size(v_fnNames_311_);
v___x_332_ = ((size_t)0ULL);
v___x_333_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0(v_xs_312_, v_fnNames_311_, v_sz_331_, v___x_332_, v___x_330_, v_a_315_, v_a_316_, v_a_317_, v_a_318_);
if (lean_obj_tag(v___x_333_) == 0)
{
lean_object* v_a_334_; lean_object* v___x_336_; uint8_t v_isShared_337_; uint8_t v_isSharedCheck_353_; 
v_a_334_ = lean_ctor_get(v___x_333_, 0);
v_isSharedCheck_353_ = !lean_is_exclusive(v___x_333_);
if (v_isSharedCheck_353_ == 0)
{
v___x_336_ = v___x_333_;
v_isShared_337_ = v_isSharedCheck_353_;
goto v_resetjp_335_;
}
else
{
lean_inc(v_a_334_);
lean_dec(v___x_333_);
v___x_336_ = lean_box(0);
v_isShared_337_ = v_isSharedCheck_353_;
goto v_resetjp_335_;
}
v_resetjp_335_:
{
lean_object* v_fst_338_; lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_351_; 
v_fst_338_ = lean_ctor_get(v_a_334_, 0);
v_isSharedCheck_351_ = !lean_is_exclusive(v_a_334_);
if (v_isSharedCheck_351_ == 0)
{
lean_object* v_unused_352_; 
v_unused_352_ = lean_ctor_get(v_a_334_, 1);
lean_dec(v_unused_352_);
v___x_340_ = v_a_334_;
v_isShared_341_ = v_isSharedCheck_351_;
goto v_resetjp_339_;
}
else
{
lean_inc(v_fst_338_);
lean_dec(v_a_334_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_351_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_346_; 
v___x_342_ = lean_obj_once(&l_Lean_Elab_Structural_prettyParameterSet___closed__2, &l_Lean_Elab_Structural_prettyParameterSet___closed__2_once, _init_l_Lean_Elab_Structural_prettyParameterSet___closed__2);
v___x_343_ = lean_array_to_list(v_fst_338_);
v___x_344_ = l_Lean_MessageData_andList(v___x_343_);
if (v_isShared_341_ == 0)
{
lean_ctor_set_tag(v___x_340_, 7);
lean_ctor_set(v___x_340_, 1, v___x_344_);
lean_ctor_set(v___x_340_, 0, v___x_342_);
v___x_346_ = v___x_340_;
goto v_reusejp_345_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v___x_342_);
lean_ctor_set(v_reuseFailAlloc_350_, 1, v___x_344_);
v___x_346_ = v_reuseFailAlloc_350_;
goto v_reusejp_345_;
}
v_reusejp_345_:
{
lean_object* v___x_348_; 
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 0, v___x_346_);
v___x_348_ = v___x_336_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v___x_346_);
v___x_348_ = v_reuseFailAlloc_349_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
return v___x_348_;
}
}
}
}
}
else
{
lean_object* v_a_354_; lean_object* v___x_356_; uint8_t v_isShared_357_; uint8_t v_isSharedCheck_361_; 
v_a_354_ = lean_ctor_get(v___x_333_, 0);
v_isSharedCheck_361_ = !lean_is_exclusive(v___x_333_);
if (v_isSharedCheck_361_ == 0)
{
v___x_356_ = v___x_333_;
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
else
{
lean_inc(v_a_354_);
lean_dec(v___x_333_);
v___x_356_ = lean_box(0);
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
v_resetjp_355_:
{
lean_object* v___x_359_; 
if (v_isShared_357_ == 0)
{
v___x_359_ = v___x_356_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_a_354_);
v___x_359_ = v_reuseFailAlloc_360_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
return v___x_359_;
}
}
}
}
else
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_362_ = l_Lean_instInhabitedExpr;
v___x_363_ = l_Lean_Elab_Structural_instInhabitedRecArgInfo_default;
v___x_364_ = lean_unsigned_to_nat(0u);
v___x_365_ = lean_array_get(v___x_362_, v_values_313_, v___x_364_);
lean_dec_ref(v_values_313_);
v___x_366_ = lean_array_get(v___x_363_, v_recArgInfos_314_, v___x_364_);
lean_dec_ref(v_recArgInfos_314_);
v___x_367_ = l_Lean_Elab_Structural_prettyRecArg(v_xs_312_, v___x_365_, v___x_366_, v_a_315_, v_a_316_, v_a_317_, v_a_318_);
if (lean_obj_tag(v___x_367_) == 0)
{
lean_object* v_a_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_377_; 
v_a_368_ = lean_ctor_get(v___x_367_, 0);
v_isSharedCheck_377_ = !lean_is_exclusive(v___x_367_);
if (v_isSharedCheck_377_ == 0)
{
v___x_370_ = v___x_367_;
v_isShared_371_ = v_isSharedCheck_377_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_a_368_);
lean_dec(v___x_367_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_377_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_375_; 
v___x_372_ = lean_obj_once(&l_Lean_Elab_Structural_prettyParameterSet___closed__4, &l_Lean_Elab_Structural_prettyParameterSet___closed__4_once, _init_l_Lean_Elab_Structural_prettyParameterSet___closed__4);
v___x_373_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_373_, 0, v___x_372_);
lean_ctor_set(v___x_373_, 1, v_a_368_);
if (v_isShared_371_ == 0)
{
lean_ctor_set(v___x_370_, 0, v___x_373_);
v___x_375_ = v___x_370_;
goto v_reusejp_374_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v___x_373_);
v___x_375_ = v_reuseFailAlloc_376_;
goto v_reusejp_374_;
}
v_reusejp_374_:
{
return v___x_375_;
}
}
}
else
{
return v___x_367_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_prettyParameterSet___boxed(lean_object* v_fnNames_378_, lean_object* v_xs_379_, lean_object* v_values_380_, lean_object* v_recArgInfos_381_, lean_object* v_a_382_, lean_object* v_a_383_, lean_object* v_a_384_, lean_object* v_a_385_, lean_object* v_a_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l_Lean_Elab_Structural_prettyParameterSet(v_fnNames_378_, v_xs_379_, v_values_380_, v_recArgInfos_381_, v_a_382_, v_a_383_, v_a_384_, v_a_385_);
lean_dec(v_a_385_);
lean_dec_ref(v_a_384_);
lean_dec(v_a_383_);
lean_dec_ref(v_a_382_);
lean_dec_ref(v_fnNames_378_);
return v_res_387_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1___usize(lean_object* v_xs_388_, lean_object* v_v_389_, size_t v_i_390_){
_start:
{
lean_object* v_i_391_; size_t v___x_392_; uint8_t v___x_393_; 
v_i_391_ = lean_usize_to_nat(v_i_390_);
v___x_392_ = lean_array_size(v_xs_388_);
v___x_393_ = lean_usize_dec_lt(v_i_390_, v___x_392_);
if (v___x_393_ == 0)
{
lean_object* v___x_394_; 
lean_dec(v_i_391_);
v___x_394_ = lean_box(0);
return v___x_394_;
}
else
{
lean_object* v___x_395_; uint8_t v___x_396_; 
v___x_395_ = lean_array_uget_borrowed(v_xs_388_, v_i_390_);
v___x_396_ = lean_expr_eqv(v___x_395_, v_v_389_);
if (v___x_396_ == 0)
{
size_t v___x_397_; size_t v___x_398_; 
lean_dec(v_i_391_);
v___x_397_ = ((size_t)1ULL);
v___x_398_ = lean_usize_add(v_i_390_, v___x_397_);
v_i_390_ = v___x_398_;
goto _start;
}
else
{
lean_object* v___x_400_; 
v___x_400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_400_, 0, v_i_391_);
return v___x_400_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1(lean_object* v_xs_401_, lean_object* v_v_402_, lean_object* v_i_403_){
_start:
{
uint8_t v___x_404_; 
v___x_404_ = lean_is_scalar(v_i_403_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; uint8_t v___x_406_; 
v___x_405_ = lean_array_get_size(v_xs_401_);
v___x_406_ = lean_nat_dec_lt(v_i_403_, v___x_405_);
if (v___x_406_ == 0)
{
lean_object* v___x_407_; 
lean_dec(v_i_403_);
v___x_407_ = lean_box(0);
return v___x_407_;
}
else
{
lean_object* v___x_408_; uint8_t v___x_409_; 
v___x_408_ = lean_array_fget_borrowed(v_xs_401_, v_i_403_);
v___x_409_ = lean_expr_eqv(v___x_408_, v_v_402_);
if (v___x_409_ == 0)
{
lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_410_ = lean_unsigned_to_nat(1u);
v___x_411_ = lean_nat_add(v_i_403_, v___x_410_);
lean_dec(v_i_403_);
v_i_403_ = v___x_411_;
goto _start;
}
else
{
lean_object* v___x_413_; 
v___x_413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_413_, 0, v_i_403_);
return v___x_413_;
}
}
}
else
{
size_t v___x_414_; lean_object* v___x_415_; 
v___x_414_ = lean_usize_of_nat(v_i_403_);
lean_dec(v_i_403_);
v___x_415_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1___usize(v_xs_401_, v_v_402_, v___x_414_);
return v___x_415_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1___usize___boxed(lean_object* v_xs_416_, lean_object* v_v_417_, lean_object* v_i_418_){
_start:
{
size_t v_i_boxed_419_; lean_object* v_res_420_; 
v_i_boxed_419_ = lean_unbox_usize(v_i_418_);
lean_dec(v_i_418_);
v_res_420_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1___usize(v_xs_416_, v_v_417_, v_i_boxed_419_);
lean_dec_ref(v_v_417_);
lean_dec_ref(v_xs_416_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1___boxed(lean_object* v_xs_421_, lean_object* v_v_422_, lean_object* v_i_423_){
_start:
{
lean_object* v_res_424_; 
v_res_424_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1(v_xs_421_, v_v_422_, v_i_423_);
lean_dec_ref(v_v_422_);
lean_dec_ref(v_xs_421_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0(lean_object* v_xs_425_, lean_object* v_v_426_){
_start:
{
lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_427_ = lean_unsigned_to_nat(0u);
v___x_428_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0_spec__1(v_xs_425_, v_v_426_, v___x_427_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0___boxed(lean_object* v_xs_429_, lean_object* v_v_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0(v_xs_429_, v_v_430_);
lean_dec_ref(v_v_430_);
lean_dec_ref(v_xs_429_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0(lean_object* v_xs_432_, lean_object* v_v_433_){
_start:
{
lean_object* v___x_434_; 
v___x_434_ = l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0_spec__0(v_xs_432_, v_v_433_);
if (lean_obj_tag(v___x_434_) == 0)
{
lean_object* v___x_435_; 
v___x_435_ = lean_box(0);
return v___x_435_;
}
else
{
lean_object* v_val_436_; lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_443_; 
v_val_436_ = lean_ctor_get(v___x_434_, 0);
v_isSharedCheck_443_ = !lean_is_exclusive(v___x_434_);
if (v_isSharedCheck_443_ == 0)
{
v___x_438_ = v___x_434_;
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
else
{
lean_inc(v_val_436_);
lean_dec(v___x_434_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
lean_object* v___x_441_; 
if (v_isShared_439_ == 0)
{
v___x_441_ = v___x_438_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v_val_436_);
v___x_441_ = v_reuseFailAlloc_442_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
return v___x_441_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0___boxed(lean_object* v_xs_444_, lean_object* v_v_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = l_Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0(v_xs_444_, v_v_445_);
lean_dec_ref(v_v_445_);
lean_dec_ref(v_xs_444_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__1(lean_object* v_xs_447_, lean_object* v_as_448_, size_t v_sz_449_, size_t v_i_450_, lean_object* v_b_451_){
_start:
{
uint8_t v___x_452_; 
v___x_452_ = lean_usize_dec_lt(v_i_450_, v_sz_449_);
if (v___x_452_ == 0)
{
return v_b_451_;
}
else
{
lean_object* v_a_454_; lean_object* v_a_458_; lean_object* v___x_459_; 
v_a_458_ = lean_array_uget_borrowed(v_as_448_, v_i_450_);
v___x_459_ = l_Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0(v_xs_447_, v_a_458_);
if (lean_obj_tag(v___x_459_) == 1)
{
lean_object* v_val_460_; uint8_t v___x_461_; 
v_val_460_ = lean_ctor_get(v___x_459_, 0);
lean_inc(v_val_460_);
lean_dec_ref_known(v___x_459_, 1);
v___x_461_ = lean_nat_dec_lt(v_val_460_, v_b_451_);
if (v___x_461_ == 0)
{
lean_dec(v_val_460_);
v_a_454_ = v_b_451_;
goto v___jp_453_;
}
else
{
lean_dec(v_b_451_);
v_a_454_ = v_val_460_;
goto v___jp_453_;
}
}
else
{
lean_dec(v___x_459_);
v_a_454_ = v_b_451_;
goto v___jp_453_;
}
v___jp_453_:
{
size_t v___x_455_; size_t v___x_456_; 
v___x_455_ = ((size_t)1ULL);
v___x_456_ = lean_usize_add(v_i_450_, v___x_455_);
v_i_450_ = v___x_456_;
v_b_451_ = v_a_454_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__1___boxed(lean_object* v_xs_462_, lean_object* v_as_463_, lean_object* v_sz_464_, lean_object* v_i_465_, lean_object* v_b_466_){
_start:
{
size_t v_sz_boxed_467_; size_t v_i_boxed_468_; lean_object* v_res_469_; 
v_sz_boxed_467_ = lean_unbox_usize(v_sz_464_);
lean_dec(v_sz_464_);
v_i_boxed_468_ = lean_unbox_usize(v_i_465_);
lean_dec(v_i_465_);
v_res_469_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__1(v_xs_462_, v_as_463_, v_sz_boxed_467_, v_i_boxed_468_, v_b_466_);
lean_dec_ref(v_as_463_);
lean_dec_ref(v_xs_462_);
return v_res_469_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos(lean_object* v_xs_470_, lean_object* v_indices_471_){
_start:
{
lean_object* v_minPos_472_; size_t v_sz_473_; size_t v___x_474_; lean_object* v___x_475_; 
v_minPos_472_ = lean_array_get_size(v_xs_470_);
v_sz_473_ = lean_array_size(v_indices_471_);
v___x_474_ = ((size_t)0ULL);
v___x_475_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__1(v_xs_470_, v_indices_471_, v_sz_473_, v___x_474_, v_minPos_472_);
return v___x_475_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos___boxed(lean_object* v_xs_476_, lean_object* v_indices_477_){
_start:
{
lean_object* v_res_478_; 
v_res_478_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos(v_xs_476_, v_indices_477_);
lean_dec_ref(v_indices_477_);
lean_dec_ref(v_xs_476_);
return v_res_478_;
}
}
LEAN_EXPORT uint8_t l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__0(lean_object* v_x_479_){
_start:
{
uint8_t v___x_480_; 
v___x_480_ = 0;
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__0___boxed(lean_object* v_x_481_){
_start:
{
uint8_t v_res_482_; lean_object* v_r_483_; 
v_res_482_ = l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__0(v_x_481_);
lean_dec(v_x_481_);
v_r_483_ = lean_box(v_res_482_);
return v_r_483_;
}
}
LEAN_EXPORT uint8_t l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__1(lean_object* v_fvarId_484_, lean_object* v_x_485_){
_start:
{
uint8_t v___x_486_; 
v___x_486_ = l_Lean_instBEqFVarId_beq(v_fvarId_484_, v_x_485_);
return v___x_486_;
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__1___boxed(lean_object* v_fvarId_487_, lean_object* v_x_488_){
_start:
{
uint8_t v_res_489_; lean_object* v_r_490_; 
v_res_489_ = l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__1(v_fvarId_487_, v_x_488_);
lean_dec(v_x_488_);
lean_dec(v_fvarId_487_);
v_r_490_ = lean_box(v_res_489_);
return v_r_490_;
}
}
static lean_object* _init_l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
v___x_492_ = lean_box(0);
v___x_493_ = lean_unsigned_to_nat(16u);
v___x_494_ = lean_mk_array(v___x_493_, v___x_492_);
return v___x_494_;
}
}
static lean_object* _init_l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_495_ = lean_obj_once(&l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__1, &l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__1_once, _init_l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__1);
v___x_496_ = lean_unsigned_to_nat(0u);
v___x_497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_497_, 0, v___x_496_);
lean_ctor_set(v___x_497_, 1, v___x_495_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg(lean_object* v_e_498_, lean_object* v_fvarId_499_, lean_object* v___y_500_){
_start:
{
lean_object* v___f_502_; lean_object* v___f_503_; lean_object* v___x_504_; lean_object* v_mctx_505_; uint8_t v_fst_507_; lean_object* v_mctx_508_; lean_object* v___y_526_; lean_object* v___x_531_; lean_object* v___x_532_; uint8_t v___x_533_; 
v___f_502_ = ((lean_object*)(l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__0));
v___f_503_ = lean_alloc_closure((void*)(l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_503_, 0, v_fvarId_499_);
v___x_504_ = lean_st_ref_get(v___y_500_);
v_mctx_505_ = lean_ctor_get(v___x_504_, 0);
lean_inc_ref_n(v_mctx_505_, 2);
lean_dec(v___x_504_);
v___x_531_ = lean_obj_once(&l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__2, &l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__2_once, _init_l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___closed__2);
v___x_532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_532_, 0, v___x_531_);
lean_ctor_set(v___x_532_, 1, v_mctx_505_);
v___x_533_ = l_Lean_Expr_hasFVar(v_e_498_);
if (v___x_533_ == 0)
{
uint8_t v___x_534_; 
v___x_534_ = l_Lean_Expr_hasMVar(v_e_498_);
if (v___x_534_ == 0)
{
lean_dec_ref_known(v___x_532_, 2);
lean_dec_ref(v___f_503_);
lean_dec_ref(v_e_498_);
v_fst_507_ = v___x_534_;
v_mctx_508_ = v_mctx_505_;
goto v___jp_506_;
}
else
{
lean_object* v___x_535_; 
lean_dec_ref(v_mctx_505_);
v___x_535_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_503_, v___f_502_, v_e_498_, v___x_532_);
v___y_526_ = v___x_535_;
goto v___jp_525_;
}
}
else
{
lean_object* v___x_536_; 
lean_dec_ref(v_mctx_505_);
v___x_536_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_503_, v___f_502_, v_e_498_, v___x_532_);
v___y_526_ = v___x_536_;
goto v___jp_525_;
}
v___jp_506_:
{
lean_object* v___x_509_; lean_object* v_cache_510_; lean_object* v_zetaDeltaFVarIds_511_; lean_object* v_postponed_512_; lean_object* v_diag_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_523_; 
v___x_509_ = lean_st_ref_take(v___y_500_);
v_cache_510_ = lean_ctor_get(v___x_509_, 1);
v_zetaDeltaFVarIds_511_ = lean_ctor_get(v___x_509_, 2);
v_postponed_512_ = lean_ctor_get(v___x_509_, 3);
v_diag_513_ = lean_ctor_get(v___x_509_, 4);
v_isSharedCheck_523_ = !lean_is_exclusive(v___x_509_);
if (v_isSharedCheck_523_ == 0)
{
lean_object* v_unused_524_; 
v_unused_524_ = lean_ctor_get(v___x_509_, 0);
lean_dec(v_unused_524_);
v___x_515_ = v___x_509_;
v_isShared_516_ = v_isSharedCheck_523_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_diag_513_);
lean_inc(v_postponed_512_);
lean_inc(v_zetaDeltaFVarIds_511_);
lean_inc(v_cache_510_);
lean_dec(v___x_509_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_523_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_518_; 
if (v_isShared_516_ == 0)
{
lean_ctor_set(v___x_515_, 0, v_mctx_508_);
v___x_518_ = v___x_515_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_522_; 
v_reuseFailAlloc_522_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_522_, 0, v_mctx_508_);
lean_ctor_set(v_reuseFailAlloc_522_, 1, v_cache_510_);
lean_ctor_set(v_reuseFailAlloc_522_, 2, v_zetaDeltaFVarIds_511_);
lean_ctor_set(v_reuseFailAlloc_522_, 3, v_postponed_512_);
lean_ctor_set(v_reuseFailAlloc_522_, 4, v_diag_513_);
v___x_518_ = v_reuseFailAlloc_522_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; 
v___x_519_ = lean_st_ref_put(v___y_500_, v___x_518_);
v___x_520_ = lean_box(v_fst_507_);
v___x_521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_521_, 0, v___x_520_);
return v___x_521_;
}
}
}
v___jp_525_:
{
lean_object* v_snd_527_; lean_object* v_fst_528_; lean_object* v_mctx_529_; uint8_t v___x_530_; 
v_snd_527_ = lean_ctor_get(v___y_526_, 1);
lean_inc(v_snd_527_);
v_fst_528_ = lean_ctor_get(v___y_526_, 0);
lean_inc(v_fst_528_);
lean_dec_ref(v___y_526_);
v_mctx_529_ = lean_ctor_get(v_snd_527_, 1);
lean_inc_ref(v_mctx_529_);
lean_dec(v_snd_527_);
v___x_530_ = lean_unbox(v_fst_528_);
lean_dec(v_fst_528_);
v_fst_507_ = v___x_530_;
v_mctx_508_ = v_mctx_529_;
goto v___jp_506_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg___boxed(lean_object* v_e_537_, lean_object* v_fvarId_538_, lean_object* v___y_539_, lean_object* v___y_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg(v_e_537_, v_fvarId_538_, v___y_539_);
lean_dec(v___y_539_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0(lean_object* v_e_542_, lean_object* v_fvarId_543_, lean_object* v___y_544_, lean_object* v___y_545_, lean_object* v___y_546_, lean_object* v___y_547_){
_start:
{
lean_object* v___x_549_; 
v___x_549_ = l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg(v_e_542_, v_fvarId_543_, v___y_545_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___boxed(lean_object* v_e_550_, lean_object* v_fvarId_551_, lean_object* v___y_552_, lean_object* v___y_553_, lean_object* v___y_554_, lean_object* v___y_555_, lean_object* v___y_556_){
_start:
{
lean_object* v_res_557_; 
v_res_557_ = l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0(v_e_550_, v_fvarId_551_, v___y_552_, v___y_553_, v___y_554_, v___y_555_);
lean_dec(v___y_555_);
lean_dec_ref(v___y_554_);
lean_dec(v___y_553_);
lean_dec_ref(v___y_552_);
return v_res_557_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1_spec__1(lean_object* v_a_558_, lean_object* v_as_559_, size_t v_i_560_, size_t v_stop_561_){
_start:
{
uint8_t v___x_562_; 
v___x_562_ = lean_usize_dec_eq(v_i_560_, v_stop_561_);
if (v___x_562_ == 0)
{
lean_object* v___x_563_; uint8_t v___x_564_; 
v___x_563_ = lean_array_uget_borrowed(v_as_559_, v_i_560_);
v___x_564_ = lean_expr_eqv(v_a_558_, v___x_563_);
if (v___x_564_ == 0)
{
size_t v___x_565_; size_t v___x_566_; 
v___x_565_ = ((size_t)1ULL);
v___x_566_ = lean_usize_add(v_i_560_, v___x_565_);
v_i_560_ = v___x_566_;
goto _start;
}
else
{
return v___x_564_;
}
}
else
{
uint8_t v___x_568_; 
v___x_568_ = 0;
return v___x_568_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1_spec__1___boxed(lean_object* v_a_569_, lean_object* v_as_570_, lean_object* v_i_571_, lean_object* v_stop_572_){
_start:
{
size_t v_i_boxed_573_; size_t v_stop_boxed_574_; uint8_t v_res_575_; lean_object* v_r_576_; 
v_i_boxed_573_ = lean_unbox_usize(v_i_571_);
lean_dec(v_i_571_);
v_stop_boxed_574_ = lean_unbox_usize(v_stop_572_);
lean_dec(v_stop_572_);
v_res_575_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1_spec__1(v_a_569_, v_as_570_, v_i_boxed_573_, v_stop_boxed_574_);
lean_dec_ref(v_as_570_);
lean_dec_ref(v_a_569_);
v_r_576_ = lean_box(v_res_575_);
return v_r_576_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1(lean_object* v_as_577_, lean_object* v_a_578_){
_start:
{
lean_object* v___x_579_; lean_object* v___x_580_; uint8_t v___x_581_; 
v___x_579_ = lean_unsigned_to_nat(0u);
v___x_580_ = lean_array_get_size(v_as_577_);
v___x_581_ = lean_nat_dec_lt(v___x_579_, v___x_580_);
if (v___x_581_ == 0)
{
return v___x_581_;
}
else
{
size_t v___x_582_; size_t v___x_583_; uint8_t v___x_584_; 
v___x_582_ = ((size_t)0ULL);
v___x_583_ = lean_usize_of_nat(v___x_580_);
v___x_584_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1_spec__1(v_a_578_, v_as_577_, v___x_582_, v___x_583_);
return v___x_584_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1___boxed(lean_object* v_as_585_, lean_object* v_a_586_){
_start:
{
uint8_t v_res_587_; lean_object* v_r_588_; 
v_res_587_ = l_Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1(v_as_585_, v_a_586_);
lean_dec_ref(v_a_586_);
lean_dec_ref(v_as_585_);
v_r_588_ = lean_box(v_res_587_);
return v_r_588_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2(lean_object* v_a_592_, lean_object* v_indices_593_, lean_object* v_a_594_, lean_object* v_as_595_, size_t v_sz_596_, size_t v_i_597_, lean_object* v_b_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_, lean_object* v___y_602_){
_start:
{
uint8_t v___x_604_; 
v___x_604_ = lean_usize_dec_lt(v_i_597_, v_sz_596_);
if (v___x_604_ == 0)
{
lean_object* v___x_605_; 
lean_dec_ref(v_a_594_);
lean_dec_ref(v_a_592_);
v___x_605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_605_, 0, v_b_598_);
return v___x_605_;
}
else
{
lean_object* v_a_607_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v_a_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
lean_dec_ref(v_b_598_);
v___x_611_ = lean_box(0);
v___x_612_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0));
v_a_613_ = lean_array_uget_borrowed(v_as_595_, v_i_597_);
v___x_614_ = l_Lean_Expr_fvarId_x21(v_a_613_);
lean_inc_ref(v_a_592_);
v___x_615_ = l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg(v_a_592_, v___x_614_, v___y_600_);
if (lean_obj_tag(v___x_615_) == 0)
{
lean_object* v_a_616_; lean_object* v___x_618_; uint8_t v_isShared_619_; uint8_t v_isSharedCheck_629_; 
v_a_616_ = lean_ctor_get(v___x_615_, 0);
v_isSharedCheck_629_ = !lean_is_exclusive(v___x_615_);
if (v_isSharedCheck_629_ == 0)
{
v___x_618_ = v___x_615_;
v_isShared_619_ = v_isSharedCheck_629_;
goto v_resetjp_617_;
}
else
{
lean_inc(v_a_616_);
lean_dec(v___x_615_);
v___x_618_ = lean_box(0);
v_isShared_619_ = v_isSharedCheck_629_;
goto v_resetjp_617_;
}
v_resetjp_617_:
{
uint8_t v___x_620_; 
v___x_620_ = l_Array_contains___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__1(v_indices_593_, v_a_613_);
if (v___x_620_ == 0)
{
uint8_t v___x_621_; 
v___x_621_ = lean_unbox(v_a_616_);
lean_dec(v_a_616_);
if (v___x_621_ == 0)
{
lean_del_object(v___x_618_);
v_a_607_ = v___x_612_;
goto v___jp_606_;
}
else
{
lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_627_; 
lean_dec_ref(v_a_592_);
lean_inc(v_a_613_);
v___x_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_622_, 0, v_a_594_);
lean_ctor_set(v___x_622_, 1, v_a_613_);
v___x_623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_623_, 0, v___x_622_);
v___x_624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_624_, 0, v___x_623_);
v___x_625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_625_, 0, v___x_624_);
lean_ctor_set(v___x_625_, 1, v___x_611_);
if (v_isShared_619_ == 0)
{
lean_ctor_set(v___x_618_, 0, v___x_625_);
v___x_627_ = v___x_618_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v___x_625_);
v___x_627_ = v_reuseFailAlloc_628_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
return v___x_627_;
}
}
}
else
{
lean_del_object(v___x_618_);
lean_dec(v_a_616_);
v_a_607_ = v___x_612_;
goto v___jp_606_;
}
}
}
else
{
lean_object* v_a_630_; lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_637_; 
lean_dec_ref(v_a_594_);
lean_dec_ref(v_a_592_);
v_a_630_ = lean_ctor_get(v___x_615_, 0);
v_isSharedCheck_637_ = !lean_is_exclusive(v___x_615_);
if (v_isSharedCheck_637_ == 0)
{
v___x_632_ = v___x_615_;
v_isShared_633_ = v_isSharedCheck_637_;
goto v_resetjp_631_;
}
else
{
lean_inc(v_a_630_);
lean_dec(v___x_615_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_637_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
lean_object* v___x_635_; 
if (v_isShared_633_ == 0)
{
v___x_635_ = v___x_632_;
goto v_reusejp_634_;
}
else
{
lean_object* v_reuseFailAlloc_636_; 
v_reuseFailAlloc_636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_636_, 0, v_a_630_);
v___x_635_ = v_reuseFailAlloc_636_;
goto v_reusejp_634_;
}
v_reusejp_634_:
{
return v___x_635_;
}
}
}
v___jp_606_:
{
size_t v___x_608_; size_t v___x_609_; 
v___x_608_ = ((size_t)1ULL);
v___x_609_ = lean_usize_add(v_i_597_, v___x_608_);
lean_inc_ref(v_a_607_);
v_i_597_ = v___x_609_;
v_b_598_ = v_a_607_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___boxed(lean_object* v_a_638_, lean_object* v_indices_639_, lean_object* v_a_640_, lean_object* v_as_641_, lean_object* v_sz_642_, lean_object* v_i_643_, lean_object* v_b_644_, lean_object* v___y_645_, lean_object* v___y_646_, lean_object* v___y_647_, lean_object* v___y_648_, lean_object* v___y_649_){
_start:
{
size_t v_sz_boxed_650_; size_t v_i_boxed_651_; lean_object* v_res_652_; 
v_sz_boxed_650_ = lean_unbox_usize(v_sz_642_);
lean_dec(v_sz_642_);
v_i_boxed_651_ = lean_unbox_usize(v_i_643_);
lean_dec(v_i_643_);
v_res_652_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2(v_a_638_, v_indices_639_, v_a_640_, v_as_641_, v_sz_boxed_650_, v_i_boxed_651_, v_b_644_, v___y_645_, v___y_646_, v___y_647_, v___y_648_);
lean_dec(v___y_648_);
lean_dec_ref(v___y_647_);
lean_dec(v___y_646_);
lean_dec_ref(v___y_645_);
lean_dec_ref(v_as_641_);
lean_dec_ref(v_indices_639_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3_spec__4(lean_object* v_ys_653_, lean_object* v_indices_654_, lean_object* v_as_655_, size_t v_sz_656_, size_t v_i_657_, lean_object* v_b_658_, lean_object* v___y_659_, lean_object* v___y_660_, lean_object* v___y_661_, lean_object* v___y_662_){
_start:
{
uint8_t v___x_664_; 
v___x_664_ = lean_usize_dec_lt(v_i_657_, v_sz_656_);
if (v___x_664_ == 0)
{
lean_object* v___x_665_; 
v___x_665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_665_, 0, v_b_658_);
return v___x_665_;
}
else
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v_a_668_; lean_object* v___x_669_; 
lean_dec_ref(v_b_658_);
v___x_666_ = lean_box(0);
v___x_667_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0));
v_a_668_ = lean_array_uget_borrowed(v_as_655_, v_i_657_);
lean_inc(v___y_662_);
lean_inc_ref(v___y_661_);
lean_inc(v___y_660_);
lean_inc_ref(v___y_659_);
lean_inc(v_a_668_);
v___x_669_ = lean_infer_type(v_a_668_, v___y_659_, v___y_660_, v___y_661_, v___y_662_);
if (lean_obj_tag(v___x_669_) == 0)
{
lean_object* v_a_670_; size_t v_sz_671_; size_t v___x_672_; lean_object* v___x_673_; 
v_a_670_ = lean_ctor_get(v___x_669_, 0);
lean_inc(v_a_670_);
lean_dec_ref_known(v___x_669_, 1);
v_sz_671_ = lean_array_size(v_ys_653_);
v___x_672_ = ((size_t)0ULL);
lean_inc(v_a_668_);
v___x_673_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2(v_a_670_, v_indices_654_, v_a_668_, v_ys_653_, v_sz_671_, v___x_672_, v___x_667_, v___y_659_, v___y_660_, v___y_661_, v___y_662_);
if (lean_obj_tag(v___x_673_) == 0)
{
lean_object* v_a_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_693_; 
v_a_674_ = lean_ctor_get(v___x_673_, 0);
v_isSharedCheck_693_ = !lean_is_exclusive(v___x_673_);
if (v_isSharedCheck_693_ == 0)
{
v___x_676_ = v___x_673_;
v_isShared_677_ = v_isSharedCheck_693_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_a_674_);
lean_dec(v___x_673_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_693_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v_fst_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_691_; 
v_fst_678_ = lean_ctor_get(v_a_674_, 0);
v_isSharedCheck_691_ = !lean_is_exclusive(v_a_674_);
if (v_isSharedCheck_691_ == 0)
{
lean_object* v_unused_692_; 
v_unused_692_ = lean_ctor_get(v_a_674_, 1);
lean_dec(v_unused_692_);
v___x_680_ = v_a_674_;
v_isShared_681_ = v_isSharedCheck_691_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_fst_678_);
lean_dec(v_a_674_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_691_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
if (lean_obj_tag(v_fst_678_) == 0)
{
size_t v___x_682_; size_t v___x_683_; 
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v___x_682_ = ((size_t)1ULL);
v___x_683_ = lean_usize_add(v_i_657_, v___x_682_);
v_i_657_ = v___x_683_;
v_b_658_ = v___x_667_;
goto _start;
}
else
{
lean_object* v___x_686_; 
if (v_isShared_681_ == 0)
{
lean_ctor_set(v___x_680_, 1, v___x_666_);
v___x_686_ = v___x_680_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_690_; 
v_reuseFailAlloc_690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_690_, 0, v_fst_678_);
lean_ctor_set(v_reuseFailAlloc_690_, 1, v___x_666_);
v___x_686_ = v_reuseFailAlloc_690_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
lean_object* v___x_688_; 
if (v_isShared_677_ == 0)
{
lean_ctor_set(v___x_676_, 0, v___x_686_);
v___x_688_ = v___x_676_;
goto v_reusejp_687_;
}
else
{
lean_object* v_reuseFailAlloc_689_; 
v_reuseFailAlloc_689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_689_, 0, v___x_686_);
v___x_688_ = v_reuseFailAlloc_689_;
goto v_reusejp_687_;
}
v_reusejp_687_:
{
return v___x_688_;
}
}
}
}
}
}
else
{
return v___x_673_;
}
}
else
{
lean_object* v_a_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_701_; 
v_a_694_ = lean_ctor_get(v___x_669_, 0);
v_isSharedCheck_701_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_701_ == 0)
{
v___x_696_ = v___x_669_;
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_a_694_);
lean_dec(v___x_669_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_699_; 
if (v_isShared_697_ == 0)
{
v___x_699_ = v___x_696_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v_a_694_);
v___x_699_ = v_reuseFailAlloc_700_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
return v___x_699_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3_spec__4___boxed(lean_object* v_ys_702_, lean_object* v_indices_703_, lean_object* v_as_704_, lean_object* v_sz_705_, lean_object* v_i_706_, lean_object* v_b_707_, lean_object* v___y_708_, lean_object* v___y_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_){
_start:
{
size_t v_sz_boxed_713_; size_t v_i_boxed_714_; lean_object* v_res_715_; 
v_sz_boxed_713_ = lean_unbox_usize(v_sz_705_);
lean_dec(v_sz_705_);
v_i_boxed_714_ = lean_unbox_usize(v_i_706_);
lean_dec(v_i_706_);
v_res_715_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3_spec__4(v_ys_702_, v_indices_703_, v_as_704_, v_sz_boxed_713_, v_i_boxed_714_, v_b_707_, v___y_708_, v___y_709_, v___y_710_, v___y_711_);
lean_dec(v___y_711_);
lean_dec_ref(v___y_710_);
lean_dec(v___y_709_);
lean_dec_ref(v___y_708_);
lean_dec_ref(v_as_704_);
lean_dec_ref(v_indices_703_);
lean_dec_ref(v_ys_702_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3(lean_object* v_indices_716_, lean_object* v_ys_717_, lean_object* v_as_718_, size_t v_sz_719_, size_t v_i_720_, lean_object* v_b_721_, lean_object* v___y_722_, lean_object* v___y_723_, lean_object* v___y_724_, lean_object* v___y_725_){
_start:
{
uint8_t v___x_727_; 
v___x_727_ = lean_usize_dec_lt(v_i_720_, v_sz_719_);
if (v___x_727_ == 0)
{
lean_object* v___x_728_; 
v___x_728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_728_, 0, v_b_721_);
return v___x_728_;
}
else
{
lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v_a_731_; lean_object* v___x_732_; 
lean_dec_ref(v_b_721_);
v___x_729_ = lean_box(0);
v___x_730_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0));
v_a_731_ = lean_array_uget_borrowed(v_as_718_, v_i_720_);
lean_inc(v___y_725_);
lean_inc_ref(v___y_724_);
lean_inc(v___y_723_);
lean_inc_ref(v___y_722_);
lean_inc(v_a_731_);
v___x_732_ = lean_infer_type(v_a_731_, v___y_722_, v___y_723_, v___y_724_, v___y_725_);
if (lean_obj_tag(v___x_732_) == 0)
{
lean_object* v_a_733_; size_t v_sz_734_; size_t v___x_735_; lean_object* v___x_736_; 
v_a_733_ = lean_ctor_get(v___x_732_, 0);
lean_inc(v_a_733_);
lean_dec_ref_known(v___x_732_, 1);
v_sz_734_ = lean_array_size(v_ys_717_);
v___x_735_ = ((size_t)0ULL);
lean_inc(v_a_731_);
v___x_736_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2(v_a_733_, v_indices_716_, v_a_731_, v_ys_717_, v_sz_734_, v___x_735_, v___x_730_, v___y_722_, v___y_723_, v___y_724_, v___y_725_);
if (lean_obj_tag(v___x_736_) == 0)
{
lean_object* v_a_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_756_; 
v_a_737_ = lean_ctor_get(v___x_736_, 0);
v_isSharedCheck_756_ = !lean_is_exclusive(v___x_736_);
if (v_isSharedCheck_756_ == 0)
{
v___x_739_ = v___x_736_;
v_isShared_740_ = v_isSharedCheck_756_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_a_737_);
lean_dec(v___x_736_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_756_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v_fst_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_754_; 
v_fst_741_ = lean_ctor_get(v_a_737_, 0);
v_isSharedCheck_754_ = !lean_is_exclusive(v_a_737_);
if (v_isSharedCheck_754_ == 0)
{
lean_object* v_unused_755_; 
v_unused_755_ = lean_ctor_get(v_a_737_, 1);
lean_dec(v_unused_755_);
v___x_743_ = v_a_737_;
v_isShared_744_ = v_isSharedCheck_754_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_fst_741_);
lean_dec(v_a_737_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_754_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
if (lean_obj_tag(v_fst_741_) == 0)
{
size_t v___x_745_; size_t v___x_746_; lean_object* v___x_747_; 
lean_del_object(v___x_743_);
lean_del_object(v___x_739_);
v___x_745_ = ((size_t)1ULL);
v___x_746_ = lean_usize_add(v_i_720_, v___x_745_);
v___x_747_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3_spec__4(v_ys_717_, v_indices_716_, v_as_718_, v_sz_719_, v___x_746_, v___x_730_, v___y_722_, v___y_723_, v___y_724_, v___y_725_);
return v___x_747_;
}
else
{
lean_object* v___x_749_; 
if (v_isShared_744_ == 0)
{
lean_ctor_set(v___x_743_, 1, v___x_729_);
v___x_749_ = v___x_743_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v_fst_741_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v___x_729_);
v___x_749_ = v_reuseFailAlloc_753_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
lean_object* v___x_751_; 
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 0, v___x_749_);
v___x_751_ = v___x_739_;
goto v_reusejp_750_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v___x_749_);
v___x_751_ = v_reuseFailAlloc_752_;
goto v_reusejp_750_;
}
v_reusejp_750_:
{
return v___x_751_;
}
}
}
}
}
}
else
{
return v___x_736_;
}
}
else
{
lean_object* v_a_757_; lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_764_; 
v_a_757_ = lean_ctor_get(v___x_732_, 0);
v_isSharedCheck_764_ = !lean_is_exclusive(v___x_732_);
if (v_isSharedCheck_764_ == 0)
{
v___x_759_ = v___x_732_;
v_isShared_760_ = v_isSharedCheck_764_;
goto v_resetjp_758_;
}
else
{
lean_inc(v_a_757_);
lean_dec(v___x_732_);
v___x_759_ = lean_box(0);
v_isShared_760_ = v_isSharedCheck_764_;
goto v_resetjp_758_;
}
v_resetjp_758_:
{
lean_object* v___x_762_; 
if (v_isShared_760_ == 0)
{
v___x_762_ = v___x_759_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_763_; 
v_reuseFailAlloc_763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_763_, 0, v_a_757_);
v___x_762_ = v_reuseFailAlloc_763_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
return v___x_762_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3___boxed(lean_object* v_indices_765_, lean_object* v_ys_766_, lean_object* v_as_767_, lean_object* v_sz_768_, lean_object* v_i_769_, lean_object* v_b_770_, lean_object* v___y_771_, lean_object* v___y_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_){
_start:
{
size_t v_sz_boxed_776_; size_t v_i_boxed_777_; lean_object* v_res_778_; 
v_sz_boxed_776_ = lean_unbox_usize(v_sz_768_);
lean_dec(v_sz_768_);
v_i_boxed_777_ = lean_unbox_usize(v_i_769_);
lean_dec(v_i_769_);
v_res_778_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3(v_indices_765_, v_ys_766_, v_as_767_, v_sz_boxed_776_, v_i_boxed_777_, v_b_770_, v___y_771_, v___y_772_, v___y_773_, v___y_774_);
lean_dec(v___y_774_);
lean_dec_ref(v___y_773_);
lean_dec(v___y_772_);
lean_dec_ref(v___y_771_);
lean_dec_ref(v_as_767_);
lean_dec_ref(v_ys_766_);
lean_dec_ref(v_indices_765_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f(lean_object* v_ys_779_, lean_object* v_indices_780_, lean_object* v_a_781_, lean_object* v_a_782_, lean_object* v_a_783_, lean_object* v_a_784_){
_start:
{
lean_object* v___x_786_; lean_object* v___x_787_; size_t v_sz_788_; size_t v___x_789_; lean_object* v___x_790_; 
v___x_786_ = lean_box(0);
v___x_787_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0));
v_sz_788_ = lean_array_size(v_indices_780_);
v___x_789_ = ((size_t)0ULL);
v___x_790_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__3(v_indices_780_, v_ys_779_, v_indices_780_, v_sz_788_, v___x_789_, v___x_787_, v_a_781_, v_a_782_, v_a_783_, v_a_784_);
if (lean_obj_tag(v___x_790_) == 0)
{
lean_object* v_a_791_; lean_object* v___x_793_; uint8_t v_isShared_794_; uint8_t v_isSharedCheck_803_; 
v_a_791_ = lean_ctor_get(v___x_790_, 0);
v_isSharedCheck_803_ = !lean_is_exclusive(v___x_790_);
if (v_isSharedCheck_803_ == 0)
{
v___x_793_ = v___x_790_;
v_isShared_794_ = v_isSharedCheck_803_;
goto v_resetjp_792_;
}
else
{
lean_inc(v_a_791_);
lean_dec(v___x_790_);
v___x_793_ = lean_box(0);
v_isShared_794_ = v_isSharedCheck_803_;
goto v_resetjp_792_;
}
v_resetjp_792_:
{
lean_object* v_fst_795_; 
v_fst_795_ = lean_ctor_get(v_a_791_, 0);
lean_inc(v_fst_795_);
lean_dec(v_a_791_);
if (lean_obj_tag(v_fst_795_) == 0)
{
lean_object* v___x_797_; 
if (v_isShared_794_ == 0)
{
lean_ctor_set(v___x_793_, 0, v___x_786_);
v___x_797_ = v___x_793_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v___x_786_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
return v___x_797_;
}
}
else
{
lean_object* v_val_799_; lean_object* v___x_801_; 
v_val_799_ = lean_ctor_get(v_fst_795_, 0);
lean_inc(v_val_799_);
lean_dec_ref_known(v_fst_795_, 1);
if (v_isShared_794_ == 0)
{
lean_ctor_set(v___x_793_, 0, v_val_799_);
v___x_801_ = v___x_793_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_802_; 
v_reuseFailAlloc_802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_802_, 0, v_val_799_);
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
else
{
lean_object* v_a_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_811_; 
v_a_804_ = lean_ctor_get(v___x_790_, 0);
v_isSharedCheck_811_ = !lean_is_exclusive(v___x_790_);
if (v_isSharedCheck_811_ == 0)
{
v___x_806_ = v___x_790_;
v_isShared_807_ = v_isSharedCheck_811_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_a_804_);
lean_dec(v___x_790_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_811_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
lean_object* v___x_809_; 
if (v_isShared_807_ == 0)
{
v___x_809_ = v___x_806_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_810_; 
v_reuseFailAlloc_810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_810_, 0, v_a_804_);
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
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f___boxed(lean_object* v_ys_812_, lean_object* v_indices_813_, lean_object* v_a_814_, lean_object* v_a_815_, lean_object* v_a_816_, lean_object* v_a_817_, lean_object* v_a_818_){
_start:
{
lean_object* v_res_819_; 
v_res_819_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f(v_ys_812_, v_indices_813_, v_a_814_, v_a_815_, v_a_816_, v_a_817_);
lean_dec(v_a_817_);
lean_dec_ref(v_a_816_);
lean_dec(v_a_815_);
lean_dec_ref(v_a_814_);
lean_dec_ref(v_indices_813_);
lean_dec_ref(v_ys_812_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0___redArg(lean_object* v_a_820_, lean_object* v_as_821_, size_t v_sz_822_, size_t v_i_823_, lean_object* v_b_824_, lean_object* v___y_825_){
_start:
{
uint8_t v___x_827_; 
v___x_827_ = lean_usize_dec_lt(v_i_823_, v_sz_822_);
if (v___x_827_ == 0)
{
lean_object* v___x_828_; 
lean_dec_ref(v_a_820_);
v___x_828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_828_, 0, v_b_824_);
return v___x_828_;
}
else
{
lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v_a_831_; lean_object* v___x_832_; lean_object* v___x_833_; 
lean_dec_ref(v_b_824_);
v___x_829_ = lean_box(0);
v___x_830_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0));
v_a_831_ = lean_array_uget_borrowed(v_as_821_, v_i_823_);
v___x_832_ = l_Lean_Expr_fvarId_x21(v_a_831_);
lean_inc_ref(v_a_820_);
v___x_833_ = l_Lean_exprDependsOn___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__0___redArg(v_a_820_, v___x_832_, v___y_825_);
if (lean_obj_tag(v___x_833_) == 0)
{
lean_object* v_a_834_; lean_object* v___x_836_; uint8_t v_isShared_837_; uint8_t v_isSharedCheck_849_; 
v_a_834_ = lean_ctor_get(v___x_833_, 0);
v_isSharedCheck_849_ = !lean_is_exclusive(v___x_833_);
if (v_isSharedCheck_849_ == 0)
{
v___x_836_ = v___x_833_;
v_isShared_837_ = v_isSharedCheck_849_;
goto v_resetjp_835_;
}
else
{
lean_inc(v_a_834_);
lean_dec(v___x_833_);
v___x_836_ = lean_box(0);
v_isShared_837_ = v_isSharedCheck_849_;
goto v_resetjp_835_;
}
v_resetjp_835_:
{
uint8_t v___x_838_; 
v___x_838_ = lean_unbox(v_a_834_);
lean_dec(v_a_834_);
if (v___x_838_ == 0)
{
size_t v___x_839_; size_t v___x_840_; 
lean_del_object(v___x_836_);
v___x_839_ = ((size_t)1ULL);
v___x_840_ = lean_usize_add(v_i_823_, v___x_839_);
v_i_823_ = v___x_840_;
v_b_824_ = v___x_830_;
goto _start;
}
else
{
lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_847_; 
lean_inc(v_a_831_);
v___x_842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_842_, 0, v_a_820_);
lean_ctor_set(v___x_842_, 1, v_a_831_);
v___x_843_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_843_, 0, v___x_842_);
v___x_844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_844_, 0, v___x_843_);
v___x_845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_845_, 0, v___x_844_);
lean_ctor_set(v___x_845_, 1, v___x_829_);
if (v_isShared_837_ == 0)
{
lean_ctor_set(v___x_836_, 0, v___x_845_);
v___x_847_ = v___x_836_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v___x_845_);
v___x_847_ = v_reuseFailAlloc_848_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
return v___x_847_;
}
}
}
}
else
{
lean_object* v_a_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_857_; 
lean_dec_ref(v_a_820_);
v_a_850_ = lean_ctor_get(v___x_833_, 0);
v_isSharedCheck_857_ = !lean_is_exclusive(v___x_833_);
if (v_isSharedCheck_857_ == 0)
{
v___x_852_ = v___x_833_;
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_a_850_);
lean_dec(v___x_833_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v___x_855_; 
if (v_isShared_853_ == 0)
{
v___x_855_ = v___x_852_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_a_850_);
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0___redArg___boxed(lean_object* v_a_858_, lean_object* v_as_859_, lean_object* v_sz_860_, lean_object* v_i_861_, lean_object* v_b_862_, lean_object* v___y_863_, lean_object* v___y_864_){
_start:
{
size_t v_sz_boxed_865_; size_t v_i_boxed_866_; lean_object* v_res_867_; 
v_sz_boxed_865_ = lean_unbox_usize(v_sz_860_);
lean_dec(v_sz_860_);
v_i_boxed_866_ = lean_unbox_usize(v_i_861_);
lean_dec(v_i_861_);
v_res_867_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0___redArg(v_a_858_, v_as_859_, v_sz_boxed_865_, v_i_boxed_866_, v_b_862_, v___y_863_);
lean_dec(v___y_863_);
lean_dec_ref(v_as_859_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__1(lean_object* v_ys_868_, lean_object* v_as_869_, size_t v_sz_870_, size_t v_i_871_, lean_object* v_b_872_, lean_object* v___y_873_, lean_object* v___y_874_, lean_object* v___y_875_, lean_object* v___y_876_){
_start:
{
uint8_t v___x_878_; 
v___x_878_ = lean_usize_dec_lt(v_i_871_, v_sz_870_);
if (v___x_878_ == 0)
{
lean_object* v___x_879_; 
v___x_879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_879_, 0, v_b_872_);
return v___x_879_;
}
else
{
lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v_a_882_; size_t v_sz_883_; size_t v___x_884_; lean_object* v___x_885_; 
lean_dec_ref(v_b_872_);
v___x_880_ = lean_box(0);
v___x_881_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0));
v_a_882_ = lean_array_uget_borrowed(v_as_869_, v_i_871_);
v_sz_883_ = lean_array_size(v_ys_868_);
v___x_884_ = ((size_t)0ULL);
lean_inc(v_a_882_);
v___x_885_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0___redArg(v_a_882_, v_ys_868_, v_sz_883_, v___x_884_, v___x_881_, v___y_874_);
if (lean_obj_tag(v___x_885_) == 0)
{
lean_object* v_a_886_; lean_object* v___x_888_; uint8_t v_isShared_889_; uint8_t v_isSharedCheck_905_; 
v_a_886_ = lean_ctor_get(v___x_885_, 0);
v_isSharedCheck_905_ = !lean_is_exclusive(v___x_885_);
if (v_isSharedCheck_905_ == 0)
{
v___x_888_ = v___x_885_;
v_isShared_889_ = v_isSharedCheck_905_;
goto v_resetjp_887_;
}
else
{
lean_inc(v_a_886_);
lean_dec(v___x_885_);
v___x_888_ = lean_box(0);
v_isShared_889_ = v_isSharedCheck_905_;
goto v_resetjp_887_;
}
v_resetjp_887_:
{
lean_object* v_fst_890_; lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_903_; 
v_fst_890_ = lean_ctor_get(v_a_886_, 0);
v_isSharedCheck_903_ = !lean_is_exclusive(v_a_886_);
if (v_isSharedCheck_903_ == 0)
{
lean_object* v_unused_904_; 
v_unused_904_ = lean_ctor_get(v_a_886_, 1);
lean_dec(v_unused_904_);
v___x_892_ = v_a_886_;
v_isShared_893_ = v_isSharedCheck_903_;
goto v_resetjp_891_;
}
else
{
lean_inc(v_fst_890_);
lean_dec(v_a_886_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_903_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
if (lean_obj_tag(v_fst_890_) == 0)
{
size_t v___x_894_; size_t v___x_895_; 
lean_del_object(v___x_892_);
lean_del_object(v___x_888_);
v___x_894_ = ((size_t)1ULL);
v___x_895_ = lean_usize_add(v_i_871_, v___x_894_);
v_i_871_ = v___x_895_;
v_b_872_ = v___x_881_;
goto _start;
}
else
{
lean_object* v___x_898_; 
if (v_isShared_893_ == 0)
{
lean_ctor_set(v___x_892_, 1, v___x_880_);
v___x_898_ = v___x_892_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_902_; 
v_reuseFailAlloc_902_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_902_, 0, v_fst_890_);
lean_ctor_set(v_reuseFailAlloc_902_, 1, v___x_880_);
v___x_898_ = v_reuseFailAlloc_902_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
lean_object* v___x_900_; 
if (v_isShared_889_ == 0)
{
lean_ctor_set(v___x_888_, 0, v___x_898_);
v___x_900_ = v___x_888_;
goto v_reusejp_899_;
}
else
{
lean_object* v_reuseFailAlloc_901_; 
v_reuseFailAlloc_901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_901_, 0, v___x_898_);
v___x_900_ = v_reuseFailAlloc_901_;
goto v_reusejp_899_;
}
v_reusejp_899_:
{
return v___x_900_;
}
}
}
}
}
}
else
{
return v___x_885_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__1___boxed(lean_object* v_ys_906_, lean_object* v_as_907_, lean_object* v_sz_908_, lean_object* v_i_909_, lean_object* v_b_910_, lean_object* v___y_911_, lean_object* v___y_912_, lean_object* v___y_913_, lean_object* v___y_914_, lean_object* v___y_915_){
_start:
{
size_t v_sz_boxed_916_; size_t v_i_boxed_917_; lean_object* v_res_918_; 
v_sz_boxed_916_ = lean_unbox_usize(v_sz_908_);
lean_dec(v_sz_908_);
v_i_boxed_917_ = lean_unbox_usize(v_i_909_);
lean_dec(v_i_909_);
v_res_918_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__1(v_ys_906_, v_as_907_, v_sz_boxed_916_, v_i_boxed_917_, v_b_910_, v___y_911_, v___y_912_, v___y_913_, v___y_914_);
lean_dec(v___y_914_);
lean_dec_ref(v___y_913_);
lean_dec(v___y_912_);
lean_dec_ref(v___y_911_);
lean_dec_ref(v_as_907_);
lean_dec_ref(v_ys_906_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f(lean_object* v_ys_919_, lean_object* v_indParams_920_, lean_object* v_a_921_, lean_object* v_a_922_, lean_object* v_a_923_, lean_object* v_a_924_){
_start:
{
lean_object* v___x_926_; lean_object* v___x_927_; size_t v_sz_928_; size_t v___x_929_; lean_object* v___x_930_; 
v___x_926_ = lean_box(0);
v___x_927_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f_spec__2___closed__0));
v_sz_928_ = lean_array_size(v_indParams_920_);
v___x_929_ = ((size_t)0ULL);
v___x_930_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__1(v_ys_919_, v_indParams_920_, v_sz_928_, v___x_929_, v___x_927_, v_a_921_, v_a_922_, v_a_923_, v_a_924_);
if (lean_obj_tag(v___x_930_) == 0)
{
lean_object* v_a_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_943_; 
v_a_931_ = lean_ctor_get(v___x_930_, 0);
v_isSharedCheck_943_ = !lean_is_exclusive(v___x_930_);
if (v_isSharedCheck_943_ == 0)
{
v___x_933_ = v___x_930_;
v_isShared_934_ = v_isSharedCheck_943_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_a_931_);
lean_dec(v___x_930_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_943_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v_fst_935_; 
v_fst_935_ = lean_ctor_get(v_a_931_, 0);
lean_inc(v_fst_935_);
lean_dec(v_a_931_);
if (lean_obj_tag(v_fst_935_) == 0)
{
lean_object* v___x_937_; 
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 0, v___x_926_);
v___x_937_ = v___x_933_;
goto v_reusejp_936_;
}
else
{
lean_object* v_reuseFailAlloc_938_; 
v_reuseFailAlloc_938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_938_, 0, v___x_926_);
v___x_937_ = v_reuseFailAlloc_938_;
goto v_reusejp_936_;
}
v_reusejp_936_:
{
return v___x_937_;
}
}
else
{
lean_object* v_val_939_; lean_object* v___x_941_; 
v_val_939_ = lean_ctor_get(v_fst_935_, 0);
lean_inc(v_val_939_);
lean_dec_ref_known(v_fst_935_, 1);
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 0, v_val_939_);
v___x_941_ = v___x_933_;
goto v_reusejp_940_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v_val_939_);
v___x_941_ = v_reuseFailAlloc_942_;
goto v_reusejp_940_;
}
v_reusejp_940_:
{
return v___x_941_;
}
}
}
}
else
{
lean_object* v_a_944_; lean_object* v___x_946_; uint8_t v_isShared_947_; uint8_t v_isSharedCheck_951_; 
v_a_944_ = lean_ctor_get(v___x_930_, 0);
v_isSharedCheck_951_ = !lean_is_exclusive(v___x_930_);
if (v_isSharedCheck_951_ == 0)
{
v___x_946_ = v___x_930_;
v_isShared_947_ = v_isSharedCheck_951_;
goto v_resetjp_945_;
}
else
{
lean_inc(v_a_944_);
lean_dec(v___x_930_);
v___x_946_ = lean_box(0);
v_isShared_947_ = v_isSharedCheck_951_;
goto v_resetjp_945_;
}
v_resetjp_945_:
{
lean_object* v___x_949_; 
if (v_isShared_947_ == 0)
{
v___x_949_ = v___x_946_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v_a_944_);
v___x_949_ = v_reuseFailAlloc_950_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
return v___x_949_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f___boxed(lean_object* v_ys_952_, lean_object* v_indParams_953_, lean_object* v_a_954_, lean_object* v_a_955_, lean_object* v_a_956_, lean_object* v_a_957_, lean_object* v_a_958_){
_start:
{
lean_object* v_res_959_; 
v_res_959_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f(v_ys_952_, v_indParams_953_, v_a_954_, v_a_955_, v_a_956_, v_a_957_);
lean_dec(v_a_957_);
lean_dec_ref(v_a_956_);
lean_dec(v_a_955_);
lean_dec_ref(v_a_954_);
lean_dec_ref(v_indParams_953_);
lean_dec_ref(v_ys_952_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0(lean_object* v_a_960_, lean_object* v_as_961_, size_t v_sz_962_, size_t v_i_963_, lean_object* v_b_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_, lean_object* v___y_968_){
_start:
{
lean_object* v___x_970_; 
v___x_970_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0___redArg(v_a_960_, v_as_961_, v_sz_962_, v_i_963_, v_b_964_, v___y_966_);
return v___x_970_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0___boxed(lean_object* v_a_971_, lean_object* v_as_972_, lean_object* v_sz_973_, lean_object* v_i_974_, lean_object* v_b_975_, lean_object* v___y_976_, lean_object* v___y_977_, lean_object* v___y_978_, lean_object* v___y_979_, lean_object* v___y_980_){
_start:
{
size_t v_sz_boxed_981_; size_t v_i_boxed_982_; lean_object* v_res_983_; 
v_sz_boxed_981_ = lean_unbox_usize(v_sz_973_);
lean_dec(v_sz_973_);
v_i_boxed_982_ = lean_unbox_usize(v_i_974_);
lean_dec(v_i_974_);
v_res_983_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f_spec__0(v_a_971_, v_as_972_, v_sz_boxed_981_, v_i_boxed_982_, v_b_975_, v___y_976_, v___y_977_, v___y_978_, v___y_979_);
lean_dec(v___y_979_);
lean_dec_ref(v___y_978_);
lean_dec(v___y_977_);
lean_dec_ref(v___y_976_);
lean_dec_ref(v_as_972_);
return v_res_983_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__1(lean_object* v_msg_984_){
_start:
{
lean_object* v___x_985_; lean_object* v___x_986_; 
v___x_985_ = lean_unsigned_to_nat(0u);
v___x_986_ = lean_panic_fn_borrowed(v___x_985_, v_msg_984_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2(lean_object* v_msg_988_, lean_object* v___y_989_, lean_object* v___y_990_, lean_object* v___y_991_, lean_object* v___y_992_){
_start:
{
lean_object* v___f_994_; lean_object* v___x_4731__overap_995_; lean_object* v___x_996_; 
v___f_994_ = ((lean_object*)(l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2___closed__0));
v___x_4731__overap_995_ = lean_panic_fn_borrowed(v___f_994_, v_msg_988_);
lean_inc(v___y_992_);
lean_inc_ref(v___y_991_);
lean_inc(v___y_990_);
lean_inc_ref(v___y_989_);
v___x_996_ = lean_apply_5(v___x_4731__overap_995_, v___y_989_, v___y_990_, v___y_991_, v___y_992_, lean_box(0));
return v___x_996_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2___boxed(lean_object* v_msg_997_, lean_object* v___y_998_, lean_object* v___y_999_, lean_object* v___y_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_){
_start:
{
lean_object* v_res_1003_; 
v_res_1003_ = l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2(v_msg_997_, v___y_998_, v___y_999_, v___y_1000_, v___y_1001_);
lean_dec(v___y_1001_);
lean_dec_ref(v___y_1000_);
lean_dec(v___y_999_);
lean_dec_ref(v___y_998_);
return v_res_1003_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__3(void){
_start:
{
lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
v___x_1007_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__2));
v___x_1008_ = lean_unsigned_to_nat(107u);
v___x_1009_ = lean_unsigned_to_nat(97u);
v___x_1010_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__1));
v___x_1011_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__0));
v___x_1012_ = l_mkPanicMessageWithDecl(v___x_1011_, v___x_1010_, v___x_1009_, v___x_1008_, v___x_1007_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5(lean_object* v_xs_1013_, size_t v_sz_1014_, size_t v_i_1015_, lean_object* v_bs_1016_){
_start:
{
uint8_t v___x_1017_; 
v___x_1017_ = lean_usize_dec_lt(v_i_1015_, v_sz_1014_);
if (v___x_1017_ == 0)
{
return v_bs_1016_;
}
else
{
lean_object* v_v_1018_; lean_object* v___x_1019_; lean_object* v_bs_x27_1020_; lean_object* v___y_1022_; lean_object* v___x_1027_; 
v_v_1018_ = lean_array_uget(v_bs_1016_, v_i_1015_);
v___x_1019_ = lean_unsigned_to_nat(0u);
v_bs_x27_1020_ = lean_array_uset(v_bs_1016_, v_i_1015_, v___x_1019_);
v___x_1027_ = l_Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0(v_xs_1013_, v_v_1018_);
lean_dec(v_v_1018_);
if (lean_obj_tag(v___x_1027_) == 0)
{
lean_object* v___x_1028_; lean_object* v___x_1029_; 
v___x_1028_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__3, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__3);
v___x_1029_ = l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__1(v___x_1028_);
v___y_1022_ = v___x_1029_;
goto v___jp_1021_;
}
else
{
lean_object* v_val_1030_; 
v_val_1030_ = lean_ctor_get(v___x_1027_, 0);
lean_inc(v_val_1030_);
lean_dec_ref_known(v___x_1027_, 1);
v___y_1022_ = v_val_1030_;
goto v___jp_1021_;
}
v___jp_1021_:
{
size_t v___x_1023_; size_t v___x_1024_; lean_object* v___x_1025_; 
v___x_1023_ = ((size_t)1ULL);
v___x_1024_ = lean_usize_add(v_i_1015_, v___x_1023_);
v___x_1025_ = lean_array_uset(v_bs_x27_1020_, v_i_1015_, v___y_1022_);
v_i_1015_ = v___x_1024_;
v_bs_1016_ = v___x_1025_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___boxed(lean_object* v_xs_1031_, lean_object* v_sz_1032_, lean_object* v_i_1033_, lean_object* v_bs_1034_){
_start:
{
size_t v_sz_boxed_1035_; size_t v_i_boxed_1036_; lean_object* v_res_1037_; 
v_sz_boxed_1035_ = lean_unbox_usize(v_sz_1032_);
lean_dec(v_sz_1032_);
v_i_boxed_1036_ = lean_unbox_usize(v_i_1033_);
lean_dec(v_i_1033_);
v_res_1037_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5(v_xs_1031_, v_sz_boxed_1035_, v_i_boxed_1036_, v_bs_1034_);
lean_dec_ref(v_xs_1031_);
return v_res_1037_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(lean_object* v_msg_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_){
_start:
{
lean_object* v_ref_1044_; lean_object* v___x_1045_; lean_object* v_a_1046_; lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1054_; 
v_ref_1044_ = lean_ctor_get(v___y_1041_, 2);
v___x_1045_ = l_Lean_addMessageContextFull___at___00Lean_Elab_Structural_prettyParam_spec__0(v_msg_1038_, v___y_1039_, v___y_1040_, v___y_1041_, v___y_1042_);
v_a_1046_ = lean_ctor_get(v___x_1045_, 0);
v_isSharedCheck_1054_ = !lean_is_exclusive(v___x_1045_);
if (v_isSharedCheck_1054_ == 0)
{
v___x_1048_ = v___x_1045_;
v_isShared_1049_ = v_isSharedCheck_1054_;
goto v_resetjp_1047_;
}
else
{
lean_inc(v_a_1046_);
lean_dec(v___x_1045_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1054_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v___x_1050_; lean_object* v___x_1052_; 
lean_inc(v_ref_1044_);
v___x_1050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1050_, 0, v_ref_1044_);
lean_ctor_set(v___x_1050_, 1, v_a_1046_);
if (v_isShared_1049_ == 0)
{
lean_ctor_set_tag(v___x_1048_, 1);
lean_ctor_set(v___x_1048_, 0, v___x_1050_);
v___x_1052_ = v___x_1048_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v___x_1050_);
v___x_1052_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
return v___x_1052_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg___boxed(lean_object* v_msg_1055_, lean_object* v___y_1056_, lean_object* v___y_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v_msg_1055_, v___y_1056_, v___y_1057_, v___y_1058_, v___y_1059_);
lean_dec(v___y_1059_);
lean_dec_ref(v___y_1058_);
lean_dec(v___y_1057_);
lean_dec_ref(v___y_1056_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7___usize(lean_object* v_xs_1062_, lean_object* v_v_1063_, size_t v_i_1064_){
_start:
{
lean_object* v_i_1065_; size_t v___x_1066_; uint8_t v___x_1067_; 
v_i_1065_ = lean_usize_to_nat(v_i_1064_);
v___x_1066_ = lean_array_size(v_xs_1062_);
v___x_1067_ = lean_usize_dec_lt(v_i_1064_, v___x_1066_);
if (v___x_1067_ == 0)
{
lean_object* v___x_1068_; 
lean_dec(v_i_1065_);
v___x_1068_ = lean_box(0);
return v___x_1068_;
}
else
{
lean_object* v___x_1069_; uint8_t v___x_1070_; 
v___x_1069_ = lean_array_uget_borrowed(v_xs_1062_, v_i_1064_);
v___x_1070_ = lean_name_eq(v___x_1069_, v_v_1063_);
if (v___x_1070_ == 0)
{
size_t v___x_1071_; size_t v___x_1072_; 
lean_dec(v_i_1065_);
v___x_1071_ = ((size_t)1ULL);
v___x_1072_ = lean_usize_add(v_i_1064_, v___x_1071_);
v_i_1064_ = v___x_1072_;
goto _start;
}
else
{
lean_object* v___x_1074_; 
v___x_1074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1074_, 0, v_i_1065_);
return v___x_1074_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7(lean_object* v_xs_1075_, lean_object* v_v_1076_, lean_object* v_i_1077_){
_start:
{
uint8_t v___x_1078_; 
v___x_1078_ = lean_is_scalar(v_i_1077_);
if (v___x_1078_ == 0)
{
lean_object* v___x_1079_; uint8_t v___x_1080_; 
v___x_1079_ = lean_array_get_size(v_xs_1075_);
v___x_1080_ = lean_nat_dec_lt(v_i_1077_, v___x_1079_);
if (v___x_1080_ == 0)
{
lean_object* v___x_1081_; 
lean_dec(v_i_1077_);
v___x_1081_ = lean_box(0);
return v___x_1081_;
}
else
{
lean_object* v___x_1082_; uint8_t v___x_1083_; 
v___x_1082_ = lean_array_fget_borrowed(v_xs_1075_, v_i_1077_);
v___x_1083_ = lean_name_eq(v___x_1082_, v_v_1076_);
if (v___x_1083_ == 0)
{
lean_object* v___x_1084_; lean_object* v___x_1085_; 
v___x_1084_ = lean_unsigned_to_nat(1u);
v___x_1085_ = lean_nat_add(v_i_1077_, v___x_1084_);
lean_dec(v_i_1077_);
v_i_1077_ = v___x_1085_;
goto _start;
}
else
{
lean_object* v___x_1087_; 
v___x_1087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1087_, 0, v_i_1077_);
return v___x_1087_;
}
}
}
else
{
size_t v___x_1088_; lean_object* v___x_1089_; 
v___x_1088_ = lean_usize_of_nat(v_i_1077_);
lean_dec(v_i_1077_);
v___x_1089_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7___usize(v_xs_1075_, v_v_1076_, v___x_1088_);
return v___x_1089_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7___usize___boxed(lean_object* v_xs_1090_, lean_object* v_v_1091_, lean_object* v_i_1092_){
_start:
{
size_t v_i_boxed_1093_; lean_object* v_res_1094_; 
v_i_boxed_1093_ = lean_unbox_usize(v_i_1092_);
lean_dec(v_i_1092_);
v_res_1094_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7___usize(v_xs_1090_, v_v_1091_, v_i_boxed_1093_);
lean_dec(v_v_1091_);
lean_dec_ref(v_xs_1090_);
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7___boxed(lean_object* v_xs_1095_, lean_object* v_v_1096_, lean_object* v_i_1097_){
_start:
{
lean_object* v_res_1098_; 
v_res_1098_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7(v_xs_1095_, v_v_1096_, v_i_1097_);
lean_dec(v_v_1096_);
lean_dec_ref(v_xs_1095_);
return v_res_1098_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5(lean_object* v_xs_1099_, lean_object* v_v_1100_){
_start:
{
lean_object* v___x_1101_; lean_object* v___x_1102_; 
v___x_1101_ = lean_unsigned_to_nat(0u);
v___x_1102_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5_spec__7(v_xs_1099_, v_v_1100_, v___x_1101_);
return v___x_1102_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5___boxed(lean_object* v_xs_1103_, lean_object* v_v_1104_){
_start:
{
lean_object* v_res_1105_; 
v_res_1105_ = l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5(v_xs_1103_, v_v_1104_);
lean_dec(v_v_1104_);
lean_dec_ref(v_xs_1103_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4(lean_object* v_xs_1106_, lean_object* v_v_1107_){
_start:
{
lean_object* v___x_1108_; 
v___x_1108_ = l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4_spec__5(v_xs_1106_, v_v_1107_);
if (lean_obj_tag(v___x_1108_) == 0)
{
lean_object* v___x_1109_; 
v___x_1109_ = lean_box(0);
return v___x_1109_;
}
else
{
lean_object* v_val_1110_; lean_object* v___x_1112_; uint8_t v_isShared_1113_; uint8_t v_isSharedCheck_1117_; 
v_val_1110_ = lean_ctor_get(v___x_1108_, 0);
v_isSharedCheck_1117_ = !lean_is_exclusive(v___x_1108_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_1112_ = v___x_1108_;
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
else
{
lean_inc(v_val_1110_);
lean_dec(v___x_1108_);
v___x_1112_ = lean_box(0);
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
v_resetjp_1111_:
{
lean_object* v___x_1115_; 
if (v_isShared_1113_ == 0)
{
v___x_1115_ = v___x_1112_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v_val_1110_);
v___x_1115_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
return v___x_1115_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4___boxed(lean_object* v_xs_1118_, lean_object* v_v_1119_){
_start:
{
lean_object* v_res_1120_; 
v_res_1120_ = l_Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4(v_xs_1118_, v_v_1119_);
lean_dec(v_v_1119_);
lean_dec_ref(v_xs_1118_);
return v_res_1120_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_getRecArgInfo_spec__6(lean_object* v_i_1121_, lean_object* v___x_1122_, lean_object* v_as_1123_, size_t v_i_1124_, size_t v_stop_1125_){
_start:
{
uint8_t v___x_1126_; 
v___x_1126_ = lean_usize_dec_eq(v_i_1124_, v_stop_1125_);
if (v___x_1126_ == 0)
{
lean_object* v___x_1131_; uint8_t v___x_1132_; 
v___x_1131_ = lean_array_uget_borrowed(v_as_1123_, v_i_1124_);
v___x_1132_ = l_Lean_Expr_isFVar(v___x_1131_);
if (v___x_1132_ == 0)
{
uint8_t v___x_1133_; 
v___x_1133_ = lean_nat_dec_lt(v_i_1121_, v___x_1122_);
if (v___x_1133_ == 0)
{
goto v___jp_1127_;
}
else
{
return v___x_1133_;
}
}
else
{
goto v___jp_1127_;
}
v___jp_1127_:
{
size_t v___x_1128_; size_t v___x_1129_; 
v___x_1128_ = ((size_t)1ULL);
v___x_1129_ = lean_usize_add(v_i_1124_, v___x_1128_);
v_i_1124_ = v___x_1129_;
goto _start;
}
}
else
{
uint8_t v___x_1134_; 
v___x_1134_ = 0;
return v___x_1134_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_getRecArgInfo_spec__6___boxed(lean_object* v_i_1135_, lean_object* v___x_1136_, lean_object* v_as_1137_, lean_object* v_i_1138_, lean_object* v_stop_1139_){
_start:
{
size_t v_i_boxed_1140_; size_t v_stop_boxed_1141_; uint8_t v_res_1142_; lean_object* v_r_1143_; 
v_i_boxed_1140_ = lean_unbox_usize(v_i_1138_);
lean_dec(v_i_1138_);
v_stop_boxed_1141_ = lean_unbox_usize(v_stop_1139_);
lean_dec(v_stop_1139_);
v_res_1142_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_getRecArgInfo_spec__6(v_i_1135_, v___x_1136_, v_as_1137_, v_i_boxed_1140_, v_stop_boxed_1141_);
lean_dec_ref(v_as_1137_);
lean_dec(v___x_1136_);
lean_dec(v_i_1135_);
v_r_1143_ = lean_box(v_res_1142_);
return v_r_1143_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___redArg(lean_object* v_as_1144_, lean_object* v_a_1145_, lean_object* v_x_1146_){
_start:
{
lean_object* v_zero_1147_; uint8_t v_isZero_1148_; 
v_zero_1147_ = lean_unsigned_to_nat(0u);
v_isZero_1148_ = lean_nat_dec_eq(v_x_1146_, v_zero_1147_);
if (v_isZero_1148_ == 1)
{
lean_dec(v_x_1146_);
return v_isZero_1148_;
}
else
{
lean_object* v_one_1149_; lean_object* v_n_1150_; lean_object* v___x_1151_; uint8_t v___x_1152_; 
v_one_1149_ = lean_unsigned_to_nat(1u);
v_n_1150_ = lean_nat_sub(v_x_1146_, v_one_1149_);
lean_dec(v_x_1146_);
v___x_1151_ = lean_array_fget_borrowed(v_as_1144_, v_n_1150_);
v___x_1152_ = lean_expr_eqv(v_a_1145_, v___x_1151_);
if (v___x_1152_ == 0)
{
v_x_1146_ = v_n_1150_;
goto _start;
}
else
{
lean_dec(v_n_1150_);
return v_isZero_1148_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___redArg___boxed(lean_object* v_as_1154_, lean_object* v_a_1155_, lean_object* v_x_1156_){
_start:
{
uint8_t v_res_1157_; lean_object* v_r_1158_; 
v_res_1157_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___redArg(v_as_1154_, v_a_1155_, v_x_1156_);
lean_dec_ref(v_a_1155_);
lean_dec_ref(v_as_1154_);
v_r_1158_ = lean_box(v_res_1157_);
return v_r_1158_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3___usize(lean_object* v_as_1159_, size_t v_i_1160_){
_start:
{
lean_object* v_i_1161_; size_t v___x_1162_; uint8_t v___x_1163_; 
v_i_1161_ = lean_usize_to_nat(v_i_1160_);
v___x_1162_ = lean_array_size(v_as_1159_);
v___x_1163_ = lean_usize_dec_lt(v_i_1160_, v___x_1162_);
if (v___x_1163_ == 0)
{
uint8_t v___x_1164_; 
lean_dec(v_i_1161_);
v___x_1164_ = 1;
return v___x_1164_;
}
else
{
lean_object* v___x_1165_; uint8_t v___x_1166_; 
v___x_1165_ = lean_array_uget_borrowed(v_as_1159_, v_i_1160_);
v___x_1166_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___redArg(v_as_1159_, v___x_1165_, v_i_1161_);
if (v___x_1166_ == 0)
{
return v___x_1166_;
}
else
{
size_t v___x_1167_; size_t v___x_1168_; 
v___x_1167_ = ((size_t)1ULL);
v___x_1168_ = lean_usize_add(v_i_1160_, v___x_1167_);
v_i_1160_ = v___x_1168_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3(lean_object* v_as_1170_, lean_object* v_i_1171_){
_start:
{
uint8_t v___x_1172_; 
v___x_1172_ = lean_is_scalar(v_i_1171_);
if (v___x_1172_ == 0)
{
lean_object* v___x_1173_; uint8_t v___x_1174_; 
v___x_1173_ = lean_array_get_size(v_as_1170_);
v___x_1174_ = lean_nat_dec_lt(v_i_1171_, v___x_1173_);
if (v___x_1174_ == 0)
{
uint8_t v___x_1175_; 
lean_dec(v_i_1171_);
v___x_1175_ = 1;
return v___x_1175_;
}
else
{
lean_object* v___x_1176_; uint8_t v___x_1177_; 
v___x_1176_ = lean_array_fget_borrowed(v_as_1170_, v_i_1171_);
lean_inc(v_i_1171_);
v___x_1177_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___redArg(v_as_1170_, v___x_1176_, v_i_1171_);
if (v___x_1177_ == 0)
{
lean_dec(v_i_1171_);
return v___x_1177_;
}
else
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = lean_unsigned_to_nat(1u);
v___x_1179_ = lean_nat_add(v_i_1171_, v___x_1178_);
lean_dec(v_i_1171_);
v_i_1171_ = v___x_1179_;
goto _start;
}
}
}
else
{
size_t v___x_1181_; uint8_t v___x_1182_; 
v___x_1181_ = lean_usize_of_nat(v_i_1171_);
lean_dec(v_i_1171_);
v___x_1182_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3___usize(v_as_1170_, v___x_1181_);
return v___x_1182_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3___usize___boxed(lean_object* v_as_1183_, lean_object* v_i_1184_){
_start:
{
size_t v_i_boxed_1185_; uint8_t v_res_1186_; lean_object* v_r_1187_; 
v_i_boxed_1185_ = lean_unbox_usize(v_i_1184_);
lean_dec(v_i_1184_);
v_res_1186_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3___usize(v_as_1183_, v_i_boxed_1185_);
lean_dec_ref(v_as_1183_);
v_r_1187_ = lean_box(v_res_1186_);
return v_r_1187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3___boxed(lean_object* v_as_1188_, lean_object* v_i_1189_){
_start:
{
uint8_t v_res_1190_; lean_object* v_r_1191_; 
v_res_1190_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3(v_as_1188_, v_i_1189_);
lean_dec_ref(v_as_1188_);
v_r_1191_ = lean_box(v_res_1190_);
return v_r_1191_;
}
}
LEAN_EXPORT uint8_t l_Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3(lean_object* v_as_1192_){
_start:
{
lean_object* v___x_1193_; uint8_t v___x_1194_; 
v___x_1193_ = lean_unsigned_to_nat(0u);
v___x_1194_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3(v_as_1192_, v___x_1193_);
return v___x_1194_;
}
}
LEAN_EXPORT lean_object* l_Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3___boxed(lean_object* v_as_1195_){
_start:
{
uint8_t v_res_1196_; lean_object* v_r_1197_; 
v_res_1196_ = l_Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3(v_as_1195_);
lean_dec_ref(v_as_1195_);
v_r_1197_ = lean_box(v_res_1196_);
return v_r_1197_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__1(void){
_start:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; 
v___x_1199_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__0));
v___x_1200_ = lean_unsigned_to_nat(2u);
v___x_1201_ = lean_unsigned_to_nat(68u);
v___x_1202_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__1));
v___x_1203_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__0));
v___x_1204_ = l_mkPanicMessageWithDecl(v___x_1203_, v___x_1202_, v___x_1201_, v___x_1200_, v___x_1199_);
return v___x_1204_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__3(void){
_start:
{
lean_object* v___x_1206_; lean_object* v___x_1207_; 
v___x_1206_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__2));
v___x_1207_ = l_Lean_stringToMessageData(v___x_1206_);
return v___x_1207_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__5(void){
_start:
{
lean_object* v___x_1209_; lean_object* v___x_1210_; 
v___x_1209_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__4));
v___x_1210_ = l_Lean_stringToMessageData(v___x_1209_);
return v___x_1210_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__7(void){
_start:
{
lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1212_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__6));
v___x_1213_ = l_Lean_stringToMessageData(v___x_1212_);
return v___x_1213_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__9(void){
_start:
{
lean_object* v___x_1215_; lean_object* v___x_1216_; 
v___x_1215_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__8));
v___x_1216_ = l_Lean_stringToMessageData(v___x_1215_);
return v___x_1216_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__11(void){
_start:
{
lean_object* v___x_1218_; lean_object* v___x_1219_; 
v___x_1218_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__10));
v___x_1219_ = l_Lean_stringToMessageData(v___x_1218_);
return v___x_1219_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__13(void){
_start:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1221_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__12));
v___x_1222_ = l_Lean_stringToMessageData(v___x_1221_);
return v___x_1222_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__15(void){
_start:
{
lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; 
v___x_1224_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__14));
v___x_1225_ = lean_unsigned_to_nat(59u);
v___x_1226_ = lean_unsigned_to_nat(96u);
v___x_1227_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__1));
v___x_1228_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__0));
v___x_1229_ = l_mkPanicMessageWithDecl(v___x_1228_, v___x_1227_, v___x_1226_, v___x_1225_, v___x_1224_);
return v___x_1229_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__17(void){
_start:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1231_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__16));
v___x_1232_ = l_Lean_stringToMessageData(v___x_1231_);
return v___x_1232_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__19(void){
_start:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1234_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__18));
v___x_1235_ = l_Lean_stringToMessageData(v___x_1234_);
return v___x_1235_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__21(void){
_start:
{
lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1237_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__20));
v___x_1238_ = l_Lean_stringToMessageData(v___x_1237_);
return v___x_1238_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__23(void){
_start:
{
lean_object* v___x_1240_; lean_object* v___x_1241_; 
v___x_1240_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__22));
v___x_1241_ = l_Lean_stringToMessageData(v___x_1240_);
return v___x_1241_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__25(void){
_start:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___x_1243_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__24));
v___x_1244_ = l_Lean_stringToMessageData(v___x_1243_);
return v___x_1244_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__27(void){
_start:
{
lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1246_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__26));
v___x_1247_ = l_Lean_stringToMessageData(v___x_1246_);
return v___x_1247_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__29(void){
_start:
{
lean_object* v___x_1249_; lean_object* v___x_1250_; 
v___x_1249_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__28));
v___x_1250_ = l_Lean_stringToMessageData(v___x_1249_);
return v___x_1250_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__31(void){
_start:
{
lean_object* v___x_1252_; lean_object* v___x_1253_; 
v___x_1252_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__30));
v___x_1253_ = l_Lean_stringToMessageData(v___x_1252_);
return v___x_1253_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__32(void){
_start:
{
lean_object* v___x_1254_; lean_object* v_dummy_1255_; 
v___x_1254_ = lean_box(0);
v_dummy_1255_ = l_Lean_Expr_sort___override(v___x_1254_);
return v_dummy_1255_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__34(void){
_start:
{
lean_object* v___x_1257_; lean_object* v___x_1258_; 
v___x_1257_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__33));
v___x_1258_ = l_Lean_stringToMessageData(v___x_1257_);
return v___x_1258_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfo___closed__36(void){
_start:
{
lean_object* v___x_1260_; lean_object* v___x_1261_; 
v___x_1260_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfo___closed__35));
v___x_1261_ = l_Lean_stringToMessageData(v___x_1260_);
return v___x_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfo(lean_object* v_fnName_1262_, lean_object* v_fixedParamPerm_1263_, lean_object* v_xs_1264_, lean_object* v_i_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_, lean_object* v_a_1269_){
_start:
{
lean_object* v___x_1271_; lean_object* v___x_1272_; uint8_t v___x_1273_; 
v___x_1271_ = lean_array_get_size(v_fixedParamPerm_1263_);
v___x_1272_ = lean_array_get_size(v_xs_1264_);
v___x_1273_ = lean_nat_dec_eq(v___x_1271_, v___x_1272_);
if (v___x_1273_ == 0)
{
lean_object* v___x_1274_; lean_object* v___x_1275_; 
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v___x_1274_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__1, &l_Lean_Elab_Structural_getRecArgInfo___closed__1_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__1);
v___x_1275_ = l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2(v___x_1274_, v_a_1266_, v_a_1267_, v_a_1268_, v_a_1269_);
return v___x_1275_;
}
else
{
uint8_t v___x_1276_; 
v___x_1276_ = lean_nat_dec_lt(v_i_1265_, v___x_1272_);
if (v___x_1276_ == 0)
{
lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; 
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v___x_1277_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__3, &l_Lean_Elab_Structural_getRecArgInfo___closed__3_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__3);
v___x_1278_ = lean_unsigned_to_nat(1u);
v___x_1279_ = lean_nat_add(v_i_1265_, v___x_1278_);
lean_dec(v_i_1265_);
v___x_1280_ = l_Nat_reprFast(v___x_1279_);
v___x_1281_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1281_, 0, v___x_1280_);
v___x_1282_ = l_Lean_MessageData_ofFormat(v___x_1281_);
v___x_1283_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1283_, 0, v___x_1277_);
lean_ctor_set(v___x_1283_, 1, v___x_1282_);
v___x_1284_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__5, &l_Lean_Elab_Structural_getRecArgInfo___closed__5_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__5);
v___x_1285_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1285_, 0, v___x_1283_);
lean_ctor_set(v___x_1285_, 1, v___x_1284_);
v___x_1286_ = l_Nat_reprFast(v___x_1272_);
v___x_1287_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1287_, 0, v___x_1286_);
v___x_1288_ = l_Lean_MessageData_ofFormat(v___x_1287_);
v___x_1289_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1285_);
lean_ctor_set(v___x_1289_, 1, v___x_1288_);
v___x_1290_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__7, &l_Lean_Elab_Structural_getRecArgInfo___closed__7_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__7);
v___x_1291_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1291_, 0, v___x_1289_);
lean_ctor_set(v___x_1291_, 1, v___x_1290_);
v___x_1292_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_1291_, v_a_1266_, v_a_1267_, v_a_1268_, v_a_1269_);
return v___x_1292_;
}
else
{
lean_object* v___y_1294_; lean_object* v___y_1295_; lean_object* v___y_1296_; lean_object* v___y_1297_; lean_object* v___y_1301_; lean_object* v___y_1302_; lean_object* v___y_1303_; lean_object* v___y_1304_; lean_object* v___y_1305_; lean_object* v___y_1306_; lean_object* v___y_1307_; lean_object* v___y_1308_; lean_object* v___y_1309_; lean_object* v___y_1310_; lean_object* v___y_1311_; lean_object* v___y_1420_; lean_object* v___y_1421_; lean_object* v___y_1422_; lean_object* v___y_1423_; lean_object* v___y_1424_; lean_object* v___y_1425_; lean_object* v___y_1426_; lean_object* v___y_1427_; lean_object* v___y_1428_; lean_object* v___y_1429_; lean_object* v___y_1430_; lean_object* v___y_1431_; lean_object* v_lower_1432_; lean_object* v_upper_1433_; lean_object* v___y_1463_; lean_object* v___y_1464_; lean_object* v___y_1465_; lean_object* v___y_1466_; lean_object* v___y_1467_; lean_object* v___y_1503_; lean_object* v___y_1504_; lean_object* v___y_1505_; lean_object* v___y_1506_; uint8_t v___x_1530_; 
v___x_1530_ = l_Lean_Elab_FixedParamPerm_isFixed(v_fixedParamPerm_1263_, v_i_1265_);
if (v___x_1530_ == 0)
{
v___y_1503_ = v_a_1266_;
v___y_1504_ = v_a_1267_;
v___y_1505_ = v_a_1268_;
v___y_1506_ = v_a_1269_;
goto v___jp_1502_;
}
else
{
lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v_a_1533_; lean_object* v___x_1535_; uint8_t v_isShared_1536_; uint8_t v_isSharedCheck_1540_; 
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v___x_1531_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__36, &l_Lean_Elab_Structural_getRecArgInfo___closed__36_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__36);
v___x_1532_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_1531_, v_a_1266_, v_a_1267_, v_a_1268_, v_a_1269_);
v_a_1533_ = lean_ctor_get(v___x_1532_, 0);
v_isSharedCheck_1540_ = !lean_is_exclusive(v___x_1532_);
if (v_isSharedCheck_1540_ == 0)
{
v___x_1535_ = v___x_1532_;
v_isShared_1536_ = v_isSharedCheck_1540_;
goto v_resetjp_1534_;
}
else
{
lean_inc(v_a_1533_);
lean_dec(v___x_1532_);
v___x_1535_ = lean_box(0);
v_isShared_1536_ = v_isSharedCheck_1540_;
goto v_resetjp_1534_;
}
v_resetjp_1534_:
{
lean_object* v___x_1538_; 
if (v_isShared_1536_ == 0)
{
v___x_1538_ = v___x_1535_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1539_; 
v_reuseFailAlloc_1539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1539_, 0, v_a_1533_);
v___x_1538_ = v_reuseFailAlloc_1539_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
return v___x_1538_;
}
}
}
v___jp_1293_:
{
lean_object* v___x_1298_; lean_object* v___x_1299_; 
v___x_1298_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__9, &l_Lean_Elab_Structural_getRecArgInfo___closed__9_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__9);
v___x_1299_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_1298_, v___y_1294_, v___y_1295_, v___y_1296_, v___y_1297_);
return v___x_1299_;
}
v___jp_1300_:
{
uint8_t v___x_1312_; 
v___x_1312_ = l_Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3(v___y_1310_);
if (v___x_1312_ == 0)
{
lean_object* v_name_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; 
lean_dec_ref(v___y_1311_);
lean_dec_ref(v___y_1310_);
lean_dec_ref(v___y_1308_);
lean_dec(v___y_1306_);
lean_dec(v___y_1304_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v_name_1313_ = lean_ctor_get(v___y_1302_, 0);
lean_inc(v_name_1313_);
lean_dec_ref(v___y_1302_);
v___x_1314_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__11, &l_Lean_Elab_Structural_getRecArgInfo___closed__11_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__11);
v___x_1315_ = l_Lean_MessageData_ofName(v_name_1313_);
v___x_1316_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1316_, 0, v___x_1314_);
lean_ctor_set(v___x_1316_, 1, v___x_1315_);
v___x_1317_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__13, &l_Lean_Elab_Structural_getRecArgInfo___closed__13_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__13);
v___x_1318_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1318_, 0, v___x_1316_);
lean_ctor_set(v___x_1318_, 1, v___x_1317_);
v___x_1319_ = l_Lean_indentExpr(v___y_1309_);
v___x_1320_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1320_, 0, v___x_1318_);
lean_ctor_set(v___x_1320_, 1, v___x_1319_);
v___x_1321_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_1320_, v___y_1305_, v___y_1303_, v___y_1301_, v___y_1307_);
return v___x_1321_;
}
else
{
lean_object* v___x_1322_; lean_object* v___x_1323_; 
v___x_1322_ = l_Lean_Elab_FixedParamPerm_pickVarying___redArg(v_fixedParamPerm_1263_, v_xs_1264_);
v___x_1323_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f(v___x_1322_, v___y_1310_, v___y_1305_, v___y_1303_, v___y_1301_, v___y_1307_);
if (lean_obj_tag(v___x_1323_) == 0)
{
lean_object* v_a_1324_; 
v_a_1324_ = lean_ctor_get(v___x_1323_, 0);
lean_inc(v_a_1324_);
lean_dec_ref_known(v___x_1323_, 1);
if (lean_obj_tag(v_a_1324_) == 0)
{
lean_object* v___x_1325_; 
v___x_1325_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadParamDep_x3f(v___x_1322_, v___y_1308_, v___y_1305_, v___y_1303_, v___y_1301_, v___y_1307_);
lean_dec_ref(v___x_1322_);
if (lean_obj_tag(v___x_1325_) == 0)
{
lean_object* v_a_1326_; lean_object* v___x_1328_; uint8_t v_isShared_1329_; uint8_t v_isSharedCheck_1376_; 
v_a_1326_ = lean_ctor_get(v___x_1325_, 0);
v_isSharedCheck_1376_ = !lean_is_exclusive(v___x_1325_);
if (v_isSharedCheck_1376_ == 0)
{
v___x_1328_ = v___x_1325_;
v_isShared_1329_ = v_isSharedCheck_1376_;
goto v_resetjp_1327_;
}
else
{
lean_inc(v_a_1326_);
lean_dec(v___x_1325_);
v___x_1328_ = lean_box(0);
v_isShared_1329_ = v_isSharedCheck_1376_;
goto v_resetjp_1327_;
}
v_resetjp_1327_:
{
if (lean_obj_tag(v_a_1326_) == 0)
{
lean_object* v_name_1330_; lean_object* v___x_1332_; uint8_t v_isShared_1333_; uint8_t v_isSharedCheck_1350_; 
lean_dec_ref(v___y_1309_);
v_name_1330_ = lean_ctor_get(v___y_1302_, 0);
v_isSharedCheck_1350_ = !lean_is_exclusive(v___y_1302_);
if (v_isSharedCheck_1350_ == 0)
{
lean_object* v_unused_1351_; lean_object* v_unused_1352_; 
v_unused_1351_ = lean_ctor_get(v___y_1302_, 2);
lean_dec(v_unused_1351_);
v_unused_1352_ = lean_ctor_get(v___y_1302_, 1);
lean_dec(v_unused_1352_);
v___x_1332_ = v___y_1302_;
v_isShared_1333_ = v_isSharedCheck_1350_;
goto v_resetjp_1331_;
}
else
{
lean_inc(v_name_1330_);
lean_dec(v___y_1302_);
v___x_1332_ = lean_box(0);
v_isShared_1333_ = v_isSharedCheck_1350_;
goto v_resetjp_1331_;
}
v_resetjp_1331_:
{
lean_object* v___x_1334_; lean_object* v___x_1335_; 
v___x_1334_ = lean_array_mk(v___y_1306_);
v___x_1335_ = l_Array_idxOf_x3f___at___00Lean_Elab_Structural_getRecArgInfo_spec__4(v___x_1334_, v_name_1330_);
lean_dec(v_name_1330_);
lean_dec_ref(v___x_1334_);
if (lean_obj_tag(v___x_1335_) == 1)
{
lean_object* v_val_1336_; size_t v_sz_1337_; size_t v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1342_; 
v_val_1336_ = lean_ctor_get(v___x_1335_, 0);
lean_inc(v_val_1336_);
lean_dec_ref_known(v___x_1335_, 1);
v_sz_1337_ = lean_array_size(v___y_1310_);
v___x_1338_ = ((size_t)0ULL);
v___x_1339_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5(v_xs_1264_, v_sz_1337_, v___x_1338_, v___y_1310_);
v___x_1340_ = l_Lean_Elab_Structural_IndGroupInfo_ofInductiveVal(v___y_1311_);
if (v_isShared_1333_ == 0)
{
lean_ctor_set(v___x_1332_, 2, v___y_1308_);
lean_ctor_set(v___x_1332_, 1, v___y_1304_);
lean_ctor_set(v___x_1332_, 0, v___x_1340_);
v___x_1342_ = v___x_1332_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1347_; 
v_reuseFailAlloc_1347_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1347_, 0, v___x_1340_);
lean_ctor_set(v_reuseFailAlloc_1347_, 1, v___y_1304_);
lean_ctor_set(v_reuseFailAlloc_1347_, 2, v___y_1308_);
v___x_1342_ = v_reuseFailAlloc_1347_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
lean_object* v___x_1343_; lean_object* v___x_1345_; 
v___x_1343_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1343_, 0, v_fnName_1262_);
lean_ctor_set(v___x_1343_, 1, v_fixedParamPerm_1263_);
lean_ctor_set(v___x_1343_, 2, v_i_1265_);
lean_ctor_set(v___x_1343_, 3, v___x_1339_);
lean_ctor_set(v___x_1343_, 4, v___x_1342_);
lean_ctor_set(v___x_1343_, 5, v_val_1336_);
if (v_isShared_1329_ == 0)
{
lean_ctor_set(v___x_1328_, 0, v___x_1343_);
v___x_1345_ = v___x_1328_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v___x_1343_);
v___x_1345_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
return v___x_1345_;
}
}
}
else
{
lean_object* v___x_1348_; lean_object* v___x_1349_; 
lean_dec(v___x_1335_);
lean_del_object(v___x_1332_);
lean_del_object(v___x_1328_);
lean_dec_ref(v___y_1311_);
lean_dec_ref(v___y_1310_);
lean_dec_ref(v___y_1308_);
lean_dec(v___y_1304_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v___x_1348_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__15, &l_Lean_Elab_Structural_getRecArgInfo___closed__15_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__15);
v___x_1349_ = l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__2(v___x_1348_, v___y_1305_, v___y_1303_, v___y_1301_, v___y_1307_);
return v___x_1349_;
}
}
}
else
{
lean_object* v_val_1353_; lean_object* v_fst_1354_; lean_object* v_snd_1355_; lean_object* v___x_1357_; uint8_t v_isShared_1358_; uint8_t v_isSharedCheck_1375_; 
lean_del_object(v___x_1328_);
lean_dec_ref(v___y_1311_);
lean_dec_ref(v___y_1310_);
lean_dec_ref(v___y_1308_);
lean_dec(v___y_1306_);
lean_dec(v___y_1304_);
lean_dec_ref(v___y_1302_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v_val_1353_ = lean_ctor_get(v_a_1326_, 0);
lean_inc(v_val_1353_);
lean_dec_ref_known(v_a_1326_, 1);
v_fst_1354_ = lean_ctor_get(v_val_1353_, 0);
v_snd_1355_ = lean_ctor_get(v_val_1353_, 1);
v_isSharedCheck_1375_ = !lean_is_exclusive(v_val_1353_);
if (v_isSharedCheck_1375_ == 0)
{
v___x_1357_ = v_val_1353_;
v_isShared_1358_ = v_isSharedCheck_1375_;
goto v_resetjp_1356_;
}
else
{
lean_inc(v_snd_1355_);
lean_inc(v_fst_1354_);
lean_dec(v_val_1353_);
v___x_1357_ = lean_box(0);
v_isShared_1358_ = v_isSharedCheck_1375_;
goto v_resetjp_1356_;
}
v_resetjp_1356_:
{
lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1362_; 
v___x_1359_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__17, &l_Lean_Elab_Structural_getRecArgInfo___closed__17_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__17);
v___x_1360_ = l_Lean_indentExpr(v___y_1309_);
if (v_isShared_1358_ == 0)
{
lean_ctor_set_tag(v___x_1357_, 7);
lean_ctor_set(v___x_1357_, 1, v___x_1360_);
lean_ctor_set(v___x_1357_, 0, v___x_1359_);
v___x_1362_ = v___x_1357_;
goto v_reusejp_1361_;
}
else
{
lean_object* v_reuseFailAlloc_1374_; 
v_reuseFailAlloc_1374_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1374_, 0, v___x_1359_);
lean_ctor_set(v_reuseFailAlloc_1374_, 1, v___x_1360_);
v___x_1362_ = v_reuseFailAlloc_1374_;
goto v_reusejp_1361_;
}
v_reusejp_1361_:
{
lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; 
v___x_1363_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__19, &l_Lean_Elab_Structural_getRecArgInfo___closed__19_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__19);
v___x_1364_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1364_, 0, v___x_1362_);
lean_ctor_set(v___x_1364_, 1, v___x_1363_);
v___x_1365_ = l_Lean_indentExpr(v_fst_1354_);
v___x_1366_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1366_, 0, v___x_1364_);
lean_ctor_set(v___x_1366_, 1, v___x_1365_);
v___x_1367_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__21, &l_Lean_Elab_Structural_getRecArgInfo___closed__21_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__21);
v___x_1368_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1368_, 0, v___x_1366_);
lean_ctor_set(v___x_1368_, 1, v___x_1367_);
v___x_1369_ = l_Lean_indentExpr(v_snd_1355_);
v___x_1370_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1370_, 0, v___x_1368_);
lean_ctor_set(v___x_1370_, 1, v___x_1369_);
v___x_1371_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__23, &l_Lean_Elab_Structural_getRecArgInfo___closed__23_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__23);
v___x_1372_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1372_, 0, v___x_1370_);
lean_ctor_set(v___x_1372_, 1, v___x_1371_);
v___x_1373_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_1372_, v___y_1305_, v___y_1303_, v___y_1301_, v___y_1307_);
return v___x_1373_;
}
}
}
}
}
else
{
lean_object* v_a_1377_; lean_object* v___x_1379_; uint8_t v_isShared_1380_; uint8_t v_isSharedCheck_1384_; 
lean_dec_ref(v___y_1311_);
lean_dec_ref(v___y_1310_);
lean_dec_ref(v___y_1309_);
lean_dec_ref(v___y_1308_);
lean_dec(v___y_1306_);
lean_dec(v___y_1304_);
lean_dec_ref(v___y_1302_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v_a_1377_ = lean_ctor_get(v___x_1325_, 0);
v_isSharedCheck_1384_ = !lean_is_exclusive(v___x_1325_);
if (v_isSharedCheck_1384_ == 0)
{
v___x_1379_ = v___x_1325_;
v_isShared_1380_ = v_isSharedCheck_1384_;
goto v_resetjp_1378_;
}
else
{
lean_inc(v_a_1377_);
lean_dec(v___x_1325_);
v___x_1379_ = lean_box(0);
v_isShared_1380_ = v_isSharedCheck_1384_;
goto v_resetjp_1378_;
}
v_resetjp_1378_:
{
lean_object* v___x_1382_; 
if (v_isShared_1380_ == 0)
{
v___x_1382_ = v___x_1379_;
goto v_reusejp_1381_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1383_, 0, v_a_1377_);
v___x_1382_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1381_;
}
v_reusejp_1381_:
{
return v___x_1382_;
}
}
}
}
else
{
lean_object* v_val_1385_; lean_object* v_fst_1386_; lean_object* v_snd_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1410_; 
lean_dec_ref(v___x_1322_);
lean_dec_ref(v___y_1311_);
lean_dec_ref(v___y_1310_);
lean_dec_ref(v___y_1308_);
lean_dec(v___y_1306_);
lean_dec(v___y_1304_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v_val_1385_ = lean_ctor_get(v_a_1324_, 0);
lean_inc(v_val_1385_);
lean_dec_ref_known(v_a_1324_, 1);
v_fst_1386_ = lean_ctor_get(v_val_1385_, 0);
v_snd_1387_ = lean_ctor_get(v_val_1385_, 1);
v_isSharedCheck_1410_ = !lean_is_exclusive(v_val_1385_);
if (v_isSharedCheck_1410_ == 0)
{
v___x_1389_ = v_val_1385_;
v_isShared_1390_ = v_isSharedCheck_1410_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_snd_1387_);
lean_inc(v_fst_1386_);
lean_dec(v_val_1385_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1410_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v_name_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1395_; 
v_name_1391_ = lean_ctor_get(v___y_1302_, 0);
lean_inc(v_name_1391_);
lean_dec_ref(v___y_1302_);
v___x_1392_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__11, &l_Lean_Elab_Structural_getRecArgInfo___closed__11_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__11);
v___x_1393_ = l_Lean_MessageData_ofName(v_name_1391_);
if (v_isShared_1390_ == 0)
{
lean_ctor_set_tag(v___x_1389_, 7);
lean_ctor_set(v___x_1389_, 1, v___x_1393_);
lean_ctor_set(v___x_1389_, 0, v___x_1392_);
v___x_1395_ = v___x_1389_;
goto v_reusejp_1394_;
}
else
{
lean_object* v_reuseFailAlloc_1409_; 
v_reuseFailAlloc_1409_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1409_, 0, v___x_1392_);
lean_ctor_set(v_reuseFailAlloc_1409_, 1, v___x_1393_);
v___x_1395_ = v_reuseFailAlloc_1409_;
goto v_reusejp_1394_;
}
v_reusejp_1394_:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; 
v___x_1396_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__25, &l_Lean_Elab_Structural_getRecArgInfo___closed__25_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__25);
v___x_1397_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1397_, 0, v___x_1395_);
lean_ctor_set(v___x_1397_, 1, v___x_1396_);
v___x_1398_ = l_Lean_indentExpr(v___y_1309_);
v___x_1399_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1399_, 0, v___x_1397_);
lean_ctor_set(v___x_1399_, 1, v___x_1398_);
v___x_1400_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__27, &l_Lean_Elab_Structural_getRecArgInfo___closed__27_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__27);
v___x_1401_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1401_, 0, v___x_1399_);
lean_ctor_set(v___x_1401_, 1, v___x_1400_);
v___x_1402_ = l_Lean_indentExpr(v_fst_1386_);
v___x_1403_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1403_, 0, v___x_1401_);
lean_ctor_set(v___x_1403_, 1, v___x_1402_);
v___x_1404_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__29, &l_Lean_Elab_Structural_getRecArgInfo___closed__29_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__29);
v___x_1405_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1405_, 0, v___x_1403_);
lean_ctor_set(v___x_1405_, 1, v___x_1404_);
v___x_1406_ = l_Lean_indentExpr(v_snd_1387_);
v___x_1407_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1407_, 0, v___x_1405_);
lean_ctor_set(v___x_1407_, 1, v___x_1406_);
v___x_1408_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_1407_, v___y_1305_, v___y_1303_, v___y_1301_, v___y_1307_);
return v___x_1408_;
}
}
}
}
else
{
lean_object* v_a_1411_; lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1418_; 
lean_dec_ref(v___x_1322_);
lean_dec_ref(v___y_1311_);
lean_dec_ref(v___y_1310_);
lean_dec_ref(v___y_1309_);
lean_dec_ref(v___y_1308_);
lean_dec(v___y_1306_);
lean_dec(v___y_1304_);
lean_dec_ref(v___y_1302_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v_a_1411_ = lean_ctor_get(v___x_1323_, 0);
v_isSharedCheck_1418_ = !lean_is_exclusive(v___x_1323_);
if (v_isSharedCheck_1418_ == 0)
{
v___x_1413_ = v___x_1323_;
v_isShared_1414_ = v_isSharedCheck_1418_;
goto v_resetjp_1412_;
}
else
{
lean_inc(v_a_1411_);
lean_dec(v___x_1323_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1418_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v___x_1416_; 
if (v_isShared_1414_ == 0)
{
v___x_1416_ = v___x_1413_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v_a_1411_);
v___x_1416_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
return v___x_1416_;
}
}
}
}
}
v___jp_1419_:
{
lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; uint8_t v___x_1437_; 
v___x_1434_ = l_Array_toSubarray___redArg(v___y_1427_, v_lower_1432_, v_upper_1433_);
v___x_1435_ = l_Subarray_copy___redArg(v___x_1434_);
v___x_1436_ = lean_array_get_size(v___x_1435_);
v___x_1437_ = lean_nat_dec_lt(v___y_1425_, v___x_1436_);
lean_dec(v___y_1425_);
if (v___x_1437_ == 0)
{
if (v___x_1437_ == 0)
{
v___y_1301_ = v___y_1420_;
v___y_1302_ = v___y_1426_;
v___y_1303_ = v___y_1421_;
v___y_1304_ = v___y_1428_;
v___y_1305_ = v___y_1429_;
v___y_1306_ = v___y_1422_;
v___y_1307_ = v___y_1423_;
v___y_1308_ = v___y_1424_;
v___y_1309_ = v___y_1430_;
v___y_1310_ = v___x_1435_;
v___y_1311_ = v___y_1431_;
goto v___jp_1300_;
}
else
{
if (v___x_1437_ == 0)
{
v___y_1301_ = v___y_1420_;
v___y_1302_ = v___y_1426_;
v___y_1303_ = v___y_1421_;
v___y_1304_ = v___y_1428_;
v___y_1305_ = v___y_1429_;
v___y_1306_ = v___y_1422_;
v___y_1307_ = v___y_1423_;
v___y_1308_ = v___y_1424_;
v___y_1309_ = v___y_1430_;
v___y_1310_ = v___x_1435_;
v___y_1311_ = v___y_1431_;
goto v___jp_1300_;
}
else
{
size_t v___x_1438_; size_t v___x_1439_; uint8_t v___x_1440_; 
v___x_1438_ = ((size_t)0ULL);
v___x_1439_ = lean_usize_of_nat(v___x_1436_);
v___x_1440_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_getRecArgInfo_spec__6(v_i_1265_, v___x_1272_, v___x_1435_, v___x_1438_, v___x_1439_);
if (v___x_1440_ == 0)
{
v___y_1301_ = v___y_1420_;
v___y_1302_ = v___y_1426_;
v___y_1303_ = v___y_1421_;
v___y_1304_ = v___y_1428_;
v___y_1305_ = v___y_1429_;
v___y_1306_ = v___y_1422_;
v___y_1307_ = v___y_1423_;
v___y_1308_ = v___y_1424_;
v___y_1309_ = v___y_1430_;
v___y_1310_ = v___x_1435_;
v___y_1311_ = v___y_1431_;
goto v___jp_1300_;
}
else
{
lean_object* v_name_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; 
lean_dec_ref(v___x_1435_);
lean_dec_ref(v___y_1431_);
lean_dec(v___y_1428_);
lean_dec_ref(v___y_1424_);
lean_dec(v___y_1422_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v_name_1441_ = lean_ctor_get(v___y_1426_, 0);
lean_inc(v_name_1441_);
lean_dec_ref(v___y_1426_);
v___x_1442_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__11, &l_Lean_Elab_Structural_getRecArgInfo___closed__11_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__11);
v___x_1443_ = l_Lean_MessageData_ofName(v_name_1441_);
v___x_1444_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1444_, 0, v___x_1442_);
lean_ctor_set(v___x_1444_, 1, v___x_1443_);
v___x_1445_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__31, &l_Lean_Elab_Structural_getRecArgInfo___closed__31_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__31);
v___x_1446_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1446_, 0, v___x_1444_);
lean_ctor_set(v___x_1446_, 1, v___x_1445_);
v___x_1447_ = l_Lean_indentExpr(v___y_1430_);
v___x_1448_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1448_, 0, v___x_1446_);
lean_ctor_set(v___x_1448_, 1, v___x_1447_);
v___x_1449_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_1448_, v___y_1429_, v___y_1421_, v___y_1420_, v___y_1423_);
return v___x_1449_;
}
}
}
}
else
{
size_t v___x_1450_; size_t v___x_1451_; uint8_t v___x_1452_; 
v___x_1450_ = ((size_t)0ULL);
v___x_1451_ = lean_usize_of_nat(v___x_1436_);
v___x_1452_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_getRecArgInfo_spec__6(v_i_1265_, v___x_1272_, v___x_1435_, v___x_1450_, v___x_1451_);
if (v___x_1452_ == 0)
{
v___y_1301_ = v___y_1420_;
v___y_1302_ = v___y_1426_;
v___y_1303_ = v___y_1421_;
v___y_1304_ = v___y_1428_;
v___y_1305_ = v___y_1429_;
v___y_1306_ = v___y_1422_;
v___y_1307_ = v___y_1423_;
v___y_1308_ = v___y_1424_;
v___y_1309_ = v___y_1430_;
v___y_1310_ = v___x_1435_;
v___y_1311_ = v___y_1431_;
goto v___jp_1300_;
}
else
{
lean_object* v_name_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; 
lean_dec_ref(v___x_1435_);
lean_dec_ref(v___y_1431_);
lean_dec(v___y_1428_);
lean_dec_ref(v___y_1424_);
lean_dec(v___y_1422_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v_name_1453_ = lean_ctor_get(v___y_1426_, 0);
lean_inc(v_name_1453_);
lean_dec_ref(v___y_1426_);
v___x_1454_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__11, &l_Lean_Elab_Structural_getRecArgInfo___closed__11_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__11);
v___x_1455_ = l_Lean_MessageData_ofName(v_name_1453_);
v___x_1456_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1456_, 0, v___x_1454_);
lean_ctor_set(v___x_1456_, 1, v___x_1455_);
v___x_1457_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__31, &l_Lean_Elab_Structural_getRecArgInfo___closed__31_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__31);
v___x_1458_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1458_, 0, v___x_1456_);
lean_ctor_set(v___x_1458_, 1, v___x_1457_);
v___x_1459_ = l_Lean_indentExpr(v___y_1430_);
v___x_1460_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1460_, 0, v___x_1458_);
lean_ctor_set(v___x_1460_, 1, v___x_1459_);
v___x_1461_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_1460_, v___y_1429_, v___y_1421_, v___y_1420_, v___y_1423_);
return v___x_1461_;
}
}
}
v___jp_1462_:
{
lean_object* v___x_1468_; lean_object* v___x_1469_; 
v___x_1468_ = l_Lean_LocalDecl_type(v___y_1463_);
lean_dec_ref(v___y_1463_);
v___x_1469_ = l_Lean_Meta_whnfD(v___x_1468_, v___y_1464_, v___y_1465_, v___y_1466_, v___y_1467_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_object* v_a_1470_; lean_object* v___x_1471_; 
v_a_1470_ = lean_ctor_get(v___x_1469_, 0);
lean_inc(v_a_1470_);
lean_dec_ref_known(v___x_1469_, 1);
v___x_1471_ = l_Lean_Expr_getAppFn(v_a_1470_);
if (lean_obj_tag(v___x_1471_) == 4)
{
lean_object* v_declName_1472_; lean_object* v_us_1473_; lean_object* v___x_1474_; lean_object* v_env_1475_; uint8_t v___x_1476_; lean_object* v___x_1477_; 
v_declName_1472_ = lean_ctor_get(v___x_1471_, 0);
lean_inc(v_declName_1472_);
v_us_1473_ = lean_ctor_get(v___x_1471_, 1);
lean_inc(v_us_1473_);
lean_dec_ref_known(v___x_1471_, 2);
v___x_1474_ = lean_st_ref_get(v___y_1467_);
v_env_1475_ = lean_ctor_get(v___x_1474_, 0);
lean_inc_ref(v_env_1475_);
lean_dec(v___x_1474_);
v___x_1476_ = 0;
v___x_1477_ = l_Lean_Environment_find_x3f(v_env_1475_, v_declName_1472_, v___x_1476_);
if (lean_obj_tag(v___x_1477_) == 0)
{
lean_dec(v_us_1473_);
lean_dec(v_a_1470_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v___y_1294_ = v___y_1464_;
v___y_1295_ = v___y_1465_;
v___y_1296_ = v___y_1466_;
v___y_1297_ = v___y_1467_;
goto v___jp_1293_;
}
else
{
lean_object* v_val_1478_; 
v_val_1478_ = lean_ctor_get(v___x_1477_, 0);
lean_inc(v_val_1478_);
lean_dec_ref_known(v___x_1477_, 1);
if (lean_obj_tag(v_val_1478_) == 5)
{
lean_object* v_val_1479_; lean_object* v_toConstantVal_1480_; lean_object* v_numParams_1481_; lean_object* v_all_1482_; lean_object* v_nargs_1483_; lean_object* v_dummy_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; uint8_t v___x_1493_; 
v_val_1479_ = lean_ctor_get(v_val_1478_, 0);
lean_inc_ref(v_val_1479_);
lean_dec_ref_known(v_val_1478_, 1);
v_toConstantVal_1480_ = lean_ctor_get(v_val_1479_, 0);
lean_inc_ref(v_toConstantVal_1480_);
v_numParams_1481_ = lean_ctor_get(v_val_1479_, 1);
v_all_1482_ = lean_ctor_get(v_val_1479_, 3);
lean_inc(v_all_1482_);
v_nargs_1483_ = l_Lean_Expr_getAppNumArgs(v_a_1470_);
v_dummy_1484_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__32, &l_Lean_Elab_Structural_getRecArgInfo___closed__32_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__32);
lean_inc(v_nargs_1483_);
v___x_1485_ = lean_mk_array(v_nargs_1483_, v_dummy_1484_);
v___x_1486_ = lean_unsigned_to_nat(1u);
v___x_1487_ = lean_nat_sub(v_nargs_1483_, v___x_1486_);
lean_dec(v_nargs_1483_);
lean_inc(v_a_1470_);
v___x_1488_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1470_, v___x_1485_, v___x_1487_);
v___x_1489_ = lean_unsigned_to_nat(0u);
lean_inc(v_numParams_1481_);
lean_inc_ref(v___x_1488_);
v___x_1490_ = l_Array_toSubarray___redArg(v___x_1488_, v___x_1489_, v_numParams_1481_);
v___x_1491_ = l_Subarray_copy___redArg(v___x_1490_);
v___x_1492_ = lean_array_get_size(v___x_1488_);
v___x_1493_ = lean_nat_dec_le(v_numParams_1481_, v___x_1489_);
if (v___x_1493_ == 0)
{
lean_inc(v_numParams_1481_);
v___y_1420_ = v___y_1466_;
v___y_1421_ = v___y_1465_;
v___y_1422_ = v_all_1482_;
v___y_1423_ = v___y_1467_;
v___y_1424_ = v___x_1491_;
v___y_1425_ = v___x_1489_;
v___y_1426_ = v_toConstantVal_1480_;
v___y_1427_ = v___x_1488_;
v___y_1428_ = v_us_1473_;
v___y_1429_ = v___y_1464_;
v___y_1430_ = v_a_1470_;
v___y_1431_ = v_val_1479_;
v_lower_1432_ = v_numParams_1481_;
v_upper_1433_ = v___x_1492_;
goto v___jp_1419_;
}
else
{
v___y_1420_ = v___y_1466_;
v___y_1421_ = v___y_1465_;
v___y_1422_ = v_all_1482_;
v___y_1423_ = v___y_1467_;
v___y_1424_ = v___x_1491_;
v___y_1425_ = v___x_1489_;
v___y_1426_ = v_toConstantVal_1480_;
v___y_1427_ = v___x_1488_;
v___y_1428_ = v_us_1473_;
v___y_1429_ = v___y_1464_;
v___y_1430_ = v_a_1470_;
v___y_1431_ = v_val_1479_;
v_lower_1432_ = v___x_1489_;
v_upper_1433_ = v___x_1492_;
goto v___jp_1419_;
}
}
else
{
lean_dec(v_val_1478_);
lean_dec(v_us_1473_);
lean_dec(v_a_1470_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v___y_1294_ = v___y_1464_;
v___y_1295_ = v___y_1465_;
v___y_1296_ = v___y_1466_;
v___y_1297_ = v___y_1467_;
goto v___jp_1293_;
}
}
}
else
{
lean_dec_ref(v___x_1471_);
lean_dec(v_a_1470_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v___y_1294_ = v___y_1464_;
v___y_1295_ = v___y_1465_;
v___y_1296_ = v___y_1466_;
v___y_1297_ = v___y_1467_;
goto v___jp_1293_;
}
}
else
{
lean_object* v_a_1494_; lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1501_; 
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v_a_1494_ = lean_ctor_get(v___x_1469_, 0);
v_isSharedCheck_1501_ = !lean_is_exclusive(v___x_1469_);
if (v_isSharedCheck_1501_ == 0)
{
v___x_1496_ = v___x_1469_;
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
else
{
lean_inc(v_a_1494_);
lean_dec(v___x_1469_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v___x_1499_; 
if (v_isShared_1497_ == 0)
{
v___x_1499_ = v___x_1496_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_a_1494_);
v___x_1499_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
return v___x_1499_;
}
}
}
}
v___jp_1502_:
{
lean_object* v_x_1507_; lean_object* v___x_1508_; 
v_x_1507_ = lean_array_fget_borrowed(v_xs_1264_, v_i_1265_);
v___x_1508_ = l_Lean_Meta_getFVarLocalDecl___redArg(v_x_1507_, v___y_1503_, v___y_1505_, v___y_1506_);
if (lean_obj_tag(v___x_1508_) == 0)
{
lean_object* v_a_1509_; uint8_t v___x_1510_; uint8_t v___x_1511_; 
v_a_1509_ = lean_ctor_get(v___x_1508_, 0);
lean_inc(v_a_1509_);
lean_dec_ref_known(v___x_1508_, 1);
v___x_1510_ = 0;
v___x_1511_ = l_Lean_LocalDecl_isLet(v_a_1509_, v___x_1510_);
if (v___x_1511_ == 0)
{
v___y_1463_ = v_a_1509_;
v___y_1464_ = v___y_1503_;
v___y_1465_ = v___y_1504_;
v___y_1466_ = v___y_1505_;
v___y_1467_ = v___y_1506_;
goto v___jp_1462_;
}
else
{
lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v_a_1514_; lean_object* v___x_1516_; uint8_t v_isShared_1517_; uint8_t v_isSharedCheck_1521_; 
lean_dec(v_a_1509_);
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v___x_1512_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfo___closed__34, &l_Lean_Elab_Structural_getRecArgInfo___closed__34_once, _init_l_Lean_Elab_Structural_getRecArgInfo___closed__34);
v___x_1513_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_1512_, v___y_1503_, v___y_1504_, v___y_1505_, v___y_1506_);
v_a_1514_ = lean_ctor_get(v___x_1513_, 0);
v_isSharedCheck_1521_ = !lean_is_exclusive(v___x_1513_);
if (v_isSharedCheck_1521_ == 0)
{
v___x_1516_ = v___x_1513_;
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
else
{
lean_inc(v_a_1514_);
lean_dec(v___x_1513_);
v___x_1516_ = lean_box(0);
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
v_resetjp_1515_:
{
lean_object* v___x_1519_; 
if (v_isShared_1517_ == 0)
{
v___x_1519_ = v___x_1516_;
goto v_reusejp_1518_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v_a_1514_);
v___x_1519_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1518_;
}
v_reusejp_1518_:
{
return v___x_1519_;
}
}
}
}
else
{
lean_object* v_a_1522_; lean_object* v___x_1524_; uint8_t v_isShared_1525_; uint8_t v_isSharedCheck_1529_; 
lean_dec(v_i_1265_);
lean_dec_ref(v_fixedParamPerm_1263_);
lean_dec(v_fnName_1262_);
v_a_1522_ = lean_ctor_get(v___x_1508_, 0);
v_isSharedCheck_1529_ = !lean_is_exclusive(v___x_1508_);
if (v_isSharedCheck_1529_ == 0)
{
v___x_1524_ = v___x_1508_;
v_isShared_1525_ = v_isSharedCheck_1529_;
goto v_resetjp_1523_;
}
else
{
lean_inc(v_a_1522_);
lean_dec(v___x_1508_);
v___x_1524_ = lean_box(0);
v_isShared_1525_ = v_isSharedCheck_1529_;
goto v_resetjp_1523_;
}
v_resetjp_1523_:
{
lean_object* v___x_1527_; 
if (v_isShared_1525_ == 0)
{
v___x_1527_ = v___x_1524_;
goto v_reusejp_1526_;
}
else
{
lean_object* v_reuseFailAlloc_1528_; 
v_reuseFailAlloc_1528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1528_, 0, v_a_1522_);
v___x_1527_ = v_reuseFailAlloc_1528_;
goto v_reusejp_1526_;
}
v_reusejp_1526_:
{
return v___x_1527_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfo___boxed(lean_object* v_fnName_1541_, lean_object* v_fixedParamPerm_1542_, lean_object* v_xs_1543_, lean_object* v_i_1544_, lean_object* v_a_1545_, lean_object* v_a_1546_, lean_object* v_a_1547_, lean_object* v_a_1548_, lean_object* v_a_1549_){
_start:
{
lean_object* v_res_1550_; 
v_res_1550_ = l_Lean_Elab_Structural_getRecArgInfo(v_fnName_1541_, v_fixedParamPerm_1542_, v_xs_1543_, v_i_1544_, v_a_1545_, v_a_1546_, v_a_1547_, v_a_1548_);
lean_dec(v_a_1548_);
lean_dec_ref(v_a_1547_);
lean_dec(v_a_1546_);
lean_dec_ref(v_a_1545_);
lean_dec_ref(v_xs_1543_);
return v_res_1550_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0(lean_object* v_00_u03b1_1551_, lean_object* v_msg_1552_, lean_object* v___y_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_){
_start:
{
lean_object* v___x_1558_; 
v___x_1558_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v_msg_1552_, v___y_1553_, v___y_1554_, v___y_1555_, v___y_1556_);
return v___x_1558_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___boxed(lean_object* v_00_u03b1_1559_, lean_object* v_msg_1560_, lean_object* v___y_1561_, lean_object* v___y_1562_, lean_object* v___y_1563_, lean_object* v___y_1564_, lean_object* v___y_1565_){
_start:
{
lean_object* v_res_1566_; 
v_res_1566_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0(v_00_u03b1_1559_, v_msg_1560_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_);
lean_dec(v___y_1564_);
lean_dec_ref(v___y_1563_);
lean_dec(v___y_1562_);
lean_dec_ref(v___y_1561_);
return v_res_1566_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4(lean_object* v_as_1567_, lean_object* v_a_1568_, lean_object* v_x_1569_, lean_object* v_x_1570_){
_start:
{
uint8_t v___x_1571_; 
v___x_1571_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___redArg(v_as_1567_, v_a_1568_, v_x_1569_);
return v___x_1571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4___boxed(lean_object* v_as_1572_, lean_object* v_a_1573_, lean_object* v_x_1574_, lean_object* v_x_1575_){
_start:
{
uint8_t v_res_1576_; lean_object* v_r_1577_; 
v_res_1576_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___at___00__private_Init_Data_Array_Basic_0__Array_allDiffAux___at___00Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3_spec__3_spec__4(v_as_1572_, v_a_1573_, v_x_1574_, v_x_1575_);
lean_dec_ref(v_a_1573_);
lean_dec_ref(v_as_1572_);
v_r_1577_ = lean_box(v_res_1576_);
return v_r_1577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__0(lean_object* v___x_1578_, lean_object* v_e_1579_){
_start:
{
lean_object* v___x_1580_; lean_object* v___x_1581_; 
v___x_1580_ = l_Lean_indentD(v_e_1579_);
v___x_1581_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1581_, 0, v___x_1578_);
lean_ctor_set(v___x_1581_, 1, v___x_1580_);
return v___x_1581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__1(lean_object* v_val_1582_, lean_object* v_fnName_1583_, lean_object* v_fixedParamPerm_1584_, lean_object* v_args_1585_, lean_object* v___y_1586_, lean_object* v___y_1587_, lean_object* v___y_1588_, lean_object* v___y_1589_){
_start:
{
lean_object* v___x_1591_; 
v___x_1591_ = l_Lean_Elab_TerminationMeasure_structuralArg(v_val_1582_, v___y_1586_, v___y_1587_, v___y_1588_, v___y_1589_);
if (lean_obj_tag(v___x_1591_) == 0)
{
lean_object* v_a_1592_; lean_object* v___x_1593_; 
v_a_1592_ = lean_ctor_get(v___x_1591_, 0);
lean_inc(v_a_1592_);
lean_dec_ref_known(v___x_1591_, 1);
v___x_1593_ = l_Lean_Elab_Structural_getRecArgInfo(v_fnName_1583_, v_fixedParamPerm_1584_, v_args_1585_, v_a_1592_, v___y_1586_, v___y_1587_, v___y_1588_, v___y_1589_);
return v___x_1593_;
}
else
{
lean_object* v_a_1594_; lean_object* v___x_1596_; uint8_t v_isShared_1597_; uint8_t v_isSharedCheck_1601_; 
lean_dec_ref(v_fixedParamPerm_1584_);
lean_dec(v_fnName_1583_);
v_a_1594_ = lean_ctor_get(v___x_1591_, 0);
v_isSharedCheck_1601_ = !lean_is_exclusive(v___x_1591_);
if (v_isSharedCheck_1601_ == 0)
{
v___x_1596_ = v___x_1591_;
v_isShared_1597_ = v_isSharedCheck_1601_;
goto v_resetjp_1595_;
}
else
{
lean_inc(v_a_1594_);
lean_dec(v___x_1591_);
v___x_1596_ = lean_box(0);
v_isShared_1597_ = v_isSharedCheck_1601_;
goto v_resetjp_1595_;
}
v_resetjp_1595_:
{
lean_object* v___x_1599_; 
if (v_isShared_1597_ == 0)
{
v___x_1599_ = v___x_1596_;
goto v_reusejp_1598_;
}
else
{
lean_object* v_reuseFailAlloc_1600_; 
v_reuseFailAlloc_1600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1600_, 0, v_a_1594_);
v___x_1599_ = v_reuseFailAlloc_1600_;
goto v_reusejp_1598_;
}
v_reusejp_1598_:
{
return v___x_1599_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__1___boxed(lean_object* v_val_1602_, lean_object* v_fnName_1603_, lean_object* v_fixedParamPerm_1604_, lean_object* v_args_1605_, lean_object* v___y_1606_, lean_object* v___y_1607_, lean_object* v___y_1608_, lean_object* v___y_1609_, lean_object* v___y_1610_){
_start:
{
lean_object* v_res_1611_; 
v_res_1611_ = l_Lean_Elab_Structural_getRecArgInfos___lam__1(v_val_1602_, v_fnName_1603_, v_fixedParamPerm_1604_, v_args_1605_, v___y_1606_, v___y_1607_, v___y_1608_, v___y_1609_);
lean_dec(v___y_1609_);
lean_dec_ref(v___y_1608_);
lean_dec(v___y_1607_);
lean_dec_ref(v___y_1606_);
lean_dec_ref(v_args_1605_);
return v_res_1611_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__1(void){
_start:
{
lean_object* v___x_1613_; lean_object* v___x_1614_; 
v___x_1613_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__0));
v___x_1614_ = l_Lean_stringToMessageData(v___x_1613_);
return v___x_1614_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3(void){
_start:
{
lean_object* v___x_1616_; lean_object* v___x_1617_; 
v___x_1616_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__2));
v___x_1617_ = l_Lean_stringToMessageData(v___x_1616_);
return v___x_1617_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__6(void){
_start:
{
lean_object* v___x_1621_; lean_object* v___x_1622_; 
v___x_1621_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__5));
v___x_1622_ = l_Lean_MessageData_ofFormat(v___x_1621_);
return v___x_1622_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize(size_t v_upperBound_1623_, lean_object* v_fnName_1624_, lean_object* v_fixedParamPerm_1625_, lean_object* v_args_1626_, size_t v_a_1627_, lean_object* v_b_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_, lean_object* v___y_1631_, lean_object* v___y_1632_){
_start:
{
lean_object* v_a_1634_; uint8_t v___x_1635_; 
v_a_1634_ = lean_usize_to_nat(v_a_1627_);
v___x_1635_ = lean_usize_dec_lt(v_a_1627_, v_upperBound_1623_);
if (v___x_1635_ == 0)
{
lean_object* v___x_1636_; 
lean_dec(v_a_1634_);
lean_dec_ref(v_fixedParamPerm_1625_);
lean_dec(v_fnName_1624_);
v___x_1636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1636_, 0, v_b_1628_);
return v___x_1636_;
}
else
{
lean_object* v_fst_1637_; lean_object* v_snd_1638_; lean_object* v___x_1640_; uint8_t v_isShared_1641_; uint8_t v_isSharedCheck_1691_; 
v_fst_1637_ = lean_ctor_get(v_b_1628_, 0);
v_snd_1638_ = lean_ctor_get(v_b_1628_, 1);
v_isSharedCheck_1691_ = !lean_is_exclusive(v_b_1628_);
if (v_isSharedCheck_1691_ == 0)
{
v___x_1640_ = v_b_1628_;
v_isShared_1641_ = v_isSharedCheck_1691_;
goto v_resetjp_1639_;
}
else
{
lean_inc(v_snd_1638_);
lean_inc(v_fst_1637_);
lean_dec(v_b_1628_);
v___x_1640_ = lean_box(0);
v_isShared_1641_ = v_isSharedCheck_1691_;
goto v_resetjp_1639_;
}
v_resetjp_1639_:
{
lean_object* v_fst_1643_; lean_object* v_snd_1644_; lean_object* v___x_1651_; 
lean_inc(v_a_1634_);
lean_inc_ref(v_fixedParamPerm_1625_);
lean_inc(v_fnName_1624_);
v___x_1651_ = l_Lean_Elab_Structural_getRecArgInfo(v_fnName_1624_, v_fixedParamPerm_1625_, v_args_1626_, v_a_1634_, v___y_1629_, v___y_1630_, v___y_1631_, v___y_1632_);
if (lean_obj_tag(v___x_1651_) == 0)
{
lean_object* v_a_1652_; lean_object* v___x_1653_; 
lean_dec(v_a_1634_);
v_a_1652_ = lean_ctor_get(v___x_1651_, 0);
lean_inc(v_a_1652_);
lean_dec_ref_known(v___x_1651_, 1);
v___x_1653_ = lean_array_push(v_fst_1637_, v_a_1652_);
v_fst_1643_ = v___x_1653_;
v_snd_1644_ = v_snd_1638_;
goto v___jp_1642_;
}
else
{
lean_object* v_a_1654_; lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1690_; 
v_a_1654_ = lean_ctor_get(v___x_1651_, 0);
v_isSharedCheck_1690_ = !lean_is_exclusive(v___x_1651_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1656_ = v___x_1651_;
v_isShared_1657_ = v_isSharedCheck_1690_;
goto v_resetjp_1655_;
}
else
{
lean_inc(v_a_1654_);
lean_dec(v___x_1651_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1690_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
uint8_t v___x_1658_; 
v___x_1658_ = l_Lean_Exception_isInterrupt(v_a_1654_);
if (v___x_1658_ == 0)
{
uint8_t v___x_1659_; 
lean_inc(v_a_1654_);
v___x_1659_ = l_Lean_Exception_isRuntime(v_a_1654_);
if (v___x_1659_ == 0)
{
lean_object* v___x_1660_; 
lean_del_object(v___x_1656_);
v___x_1660_ = l_Lean_Elab_Structural_prettyParam(v_args_1626_, v_a_1634_, v___y_1629_, v___y_1630_, v___y_1631_, v___y_1632_);
lean_dec(v_a_1634_);
if (lean_obj_tag(v___x_1660_) == 0)
{
lean_object* v_a_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; 
v_a_1661_ = lean_ctor_get(v___x_1660_, 0);
lean_inc(v_a_1661_);
lean_dec_ref_known(v___x_1660_, 1);
v___x_1662_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__1);
v___x_1663_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1663_, 0, v___x_1662_);
lean_ctor_set(v___x_1663_, 1, v_a_1661_);
v___x_1664_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1);
v___x_1665_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1665_, 0, v___x_1663_);
lean_ctor_set(v___x_1665_, 1, v___x_1664_);
lean_inc(v_fnName_1624_);
v___x_1666_ = l_Lean_MessageData_ofName(v_fnName_1624_);
v___x_1667_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1667_, 0, v___x_1665_);
lean_ctor_set(v___x_1667_, 1, v___x_1666_);
v___x_1668_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3);
v___x_1669_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1669_, 0, v___x_1667_);
lean_ctor_set(v___x_1669_, 1, v___x_1668_);
v___x_1670_ = l_Lean_Exception_toMessageData(v_a_1654_);
v___x_1671_ = l_Lean_indentD(v___x_1670_);
v___x_1672_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1672_, 0, v___x_1669_);
lean_ctor_set(v___x_1672_, 1, v___x_1671_);
v___x_1673_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1673_, 0, v_snd_1638_);
lean_ctor_set(v___x_1673_, 1, v___x_1672_);
v___x_1674_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__6, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__6_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__6);
v___x_1675_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1675_, 0, v___x_1673_);
lean_ctor_set(v___x_1675_, 1, v___x_1674_);
v_fst_1643_ = v_fst_1637_;
v_snd_1644_ = v___x_1675_;
goto v___jp_1642_;
}
else
{
lean_object* v_a_1676_; lean_object* v___x_1678_; uint8_t v_isShared_1679_; uint8_t v_isSharedCheck_1683_; 
lean_dec(v_a_1654_);
lean_del_object(v___x_1640_);
lean_dec(v_snd_1638_);
lean_dec(v_fst_1637_);
lean_dec_ref(v_fixedParamPerm_1625_);
lean_dec(v_fnName_1624_);
v_a_1676_ = lean_ctor_get(v___x_1660_, 0);
v_isSharedCheck_1683_ = !lean_is_exclusive(v___x_1660_);
if (v_isSharedCheck_1683_ == 0)
{
v___x_1678_ = v___x_1660_;
v_isShared_1679_ = v_isSharedCheck_1683_;
goto v_resetjp_1677_;
}
else
{
lean_inc(v_a_1676_);
lean_dec(v___x_1660_);
v___x_1678_ = lean_box(0);
v_isShared_1679_ = v_isSharedCheck_1683_;
goto v_resetjp_1677_;
}
v_resetjp_1677_:
{
lean_object* v___x_1681_; 
if (v_isShared_1679_ == 0)
{
v___x_1681_ = v___x_1678_;
goto v_reusejp_1680_;
}
else
{
lean_object* v_reuseFailAlloc_1682_; 
v_reuseFailAlloc_1682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1682_, 0, v_a_1676_);
v___x_1681_ = v_reuseFailAlloc_1682_;
goto v_reusejp_1680_;
}
v_reusejp_1680_:
{
return v___x_1681_;
}
}
}
}
else
{
lean_object* v___x_1685_; 
lean_del_object(v___x_1640_);
lean_dec(v_snd_1638_);
lean_dec(v_fst_1637_);
lean_dec(v_a_1634_);
lean_dec_ref(v_fixedParamPerm_1625_);
lean_dec(v_fnName_1624_);
if (v_isShared_1657_ == 0)
{
v___x_1685_ = v___x_1656_;
goto v_reusejp_1684_;
}
else
{
lean_object* v_reuseFailAlloc_1686_; 
v_reuseFailAlloc_1686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1686_, 0, v_a_1654_);
v___x_1685_ = v_reuseFailAlloc_1686_;
goto v_reusejp_1684_;
}
v_reusejp_1684_:
{
return v___x_1685_;
}
}
}
else
{
lean_object* v___x_1688_; 
lean_del_object(v___x_1640_);
lean_dec(v_snd_1638_);
lean_dec(v_fst_1637_);
lean_dec(v_a_1634_);
lean_dec_ref(v_fixedParamPerm_1625_);
lean_dec(v_fnName_1624_);
if (v_isShared_1657_ == 0)
{
v___x_1688_ = v___x_1656_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v_a_1654_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
}
v___jp_1642_:
{
lean_object* v___x_1646_; 
if (v_isShared_1641_ == 0)
{
lean_ctor_set(v___x_1640_, 1, v_snd_1644_);
lean_ctor_set(v___x_1640_, 0, v_fst_1643_);
v___x_1646_ = v___x_1640_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1650_; 
v_reuseFailAlloc_1650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1650_, 0, v_fst_1643_);
lean_ctor_set(v_reuseFailAlloc_1650_, 1, v_snd_1644_);
v___x_1646_ = v_reuseFailAlloc_1650_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
size_t v___x_1647_; size_t v___x_1648_; 
v___x_1647_ = ((size_t)1ULL);
v___x_1648_ = lean_usize_add(v_a_1627_, v___x_1647_);
v_a_1627_ = v___x_1648_;
v_b_1628_ = v___x_1646_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg(lean_object* v_upperBound_1692_, lean_object* v_fnName_1693_, lean_object* v_fixedParamPerm_1694_, lean_object* v_args_1695_, lean_object* v_a_1696_, lean_object* v_b_1697_, lean_object* v___y_1698_, lean_object* v___y_1699_, lean_object* v___y_1700_, lean_object* v___y_1701_){
_start:
{
uint8_t v___x_1761_; 
v___x_1761_ = lean_is_scalar(v_upperBound_1692_);
if (v___x_1761_ == 0)
{
goto v___jp_1703_;
}
else
{
uint8_t v___x_1762_; 
v___x_1762_ = lean_is_scalar(v_a_1696_);
if (v___x_1762_ == 0)
{
goto v___jp_1703_;
}
else
{
size_t v___x_1763_; size_t v___x_1764_; lean_object* v___x_1765_; 
v___x_1763_ = lean_usize_of_nat(v_upperBound_1692_);
v___x_1764_ = lean_usize_of_nat(v_a_1696_);
lean_dec(v_a_1696_);
v___x_1765_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize(v___x_1763_, v_fnName_1693_, v_fixedParamPerm_1694_, v_args_1695_, v___x_1764_, v_b_1697_, v___y_1698_, v___y_1699_, v___y_1700_, v___y_1701_);
return v___x_1765_;
}
}
v___jp_1703_:
{
uint8_t v___x_1704_; 
v___x_1704_ = lean_nat_dec_lt(v_a_1696_, v_upperBound_1692_);
if (v___x_1704_ == 0)
{
lean_object* v___x_1705_; 
lean_dec(v_a_1696_);
lean_dec_ref(v_fixedParamPerm_1694_);
lean_dec(v_fnName_1693_);
v___x_1705_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1705_, 0, v_b_1697_);
return v___x_1705_;
}
else
{
lean_object* v_fst_1706_; lean_object* v_snd_1707_; lean_object* v___x_1709_; uint8_t v_isShared_1710_; uint8_t v_isSharedCheck_1760_; 
v_fst_1706_ = lean_ctor_get(v_b_1697_, 0);
v_snd_1707_ = lean_ctor_get(v_b_1697_, 1);
v_isSharedCheck_1760_ = !lean_is_exclusive(v_b_1697_);
if (v_isSharedCheck_1760_ == 0)
{
v___x_1709_ = v_b_1697_;
v_isShared_1710_ = v_isSharedCheck_1760_;
goto v_resetjp_1708_;
}
else
{
lean_inc(v_snd_1707_);
lean_inc(v_fst_1706_);
lean_dec(v_b_1697_);
v___x_1709_ = lean_box(0);
v_isShared_1710_ = v_isSharedCheck_1760_;
goto v_resetjp_1708_;
}
v_resetjp_1708_:
{
lean_object* v_fst_1712_; lean_object* v_snd_1713_; lean_object* v___x_1720_; 
lean_inc(v_a_1696_);
lean_inc_ref(v_fixedParamPerm_1694_);
lean_inc(v_fnName_1693_);
v___x_1720_ = l_Lean_Elab_Structural_getRecArgInfo(v_fnName_1693_, v_fixedParamPerm_1694_, v_args_1695_, v_a_1696_, v___y_1698_, v___y_1699_, v___y_1700_, v___y_1701_);
if (lean_obj_tag(v___x_1720_) == 0)
{
lean_object* v_a_1721_; lean_object* v___x_1722_; 
v_a_1721_ = lean_ctor_get(v___x_1720_, 0);
lean_inc(v_a_1721_);
lean_dec_ref_known(v___x_1720_, 1);
v___x_1722_ = lean_array_push(v_fst_1706_, v_a_1721_);
v_fst_1712_ = v___x_1722_;
v_snd_1713_ = v_snd_1707_;
goto v___jp_1711_;
}
else
{
lean_object* v_a_1723_; lean_object* v___x_1725_; uint8_t v_isShared_1726_; uint8_t v_isSharedCheck_1759_; 
v_a_1723_ = lean_ctor_get(v___x_1720_, 0);
v_isSharedCheck_1759_ = !lean_is_exclusive(v___x_1720_);
if (v_isSharedCheck_1759_ == 0)
{
v___x_1725_ = v___x_1720_;
v_isShared_1726_ = v_isSharedCheck_1759_;
goto v_resetjp_1724_;
}
else
{
lean_inc(v_a_1723_);
lean_dec(v___x_1720_);
v___x_1725_ = lean_box(0);
v_isShared_1726_ = v_isSharedCheck_1759_;
goto v_resetjp_1724_;
}
v_resetjp_1724_:
{
uint8_t v___x_1727_; 
v___x_1727_ = l_Lean_Exception_isInterrupt(v_a_1723_);
if (v___x_1727_ == 0)
{
uint8_t v___x_1728_; 
lean_inc(v_a_1723_);
v___x_1728_ = l_Lean_Exception_isRuntime(v_a_1723_);
if (v___x_1728_ == 0)
{
lean_object* v___x_1729_; 
lean_del_object(v___x_1725_);
v___x_1729_ = l_Lean_Elab_Structural_prettyParam(v_args_1695_, v_a_1696_, v___y_1698_, v___y_1699_, v___y_1700_, v___y_1701_);
if (lean_obj_tag(v___x_1729_) == 0)
{
lean_object* v_a_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; 
v_a_1730_ = lean_ctor_get(v___x_1729_, 0);
lean_inc(v_a_1730_);
lean_dec_ref_known(v___x_1729_, 1);
v___x_1731_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__1);
v___x_1732_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1732_, 0, v___x_1731_);
lean_ctor_set(v___x_1732_, 1, v_a_1730_);
v___x_1733_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_prettyParameterSet_spec__0___closed__1);
v___x_1734_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1734_, 0, v___x_1732_);
lean_ctor_set(v___x_1734_, 1, v___x_1733_);
lean_inc(v_fnName_1693_);
v___x_1735_ = l_Lean_MessageData_ofName(v_fnName_1693_);
v___x_1736_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1736_, 0, v___x_1734_);
lean_ctor_set(v___x_1736_, 1, v___x_1735_);
v___x_1737_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3);
v___x_1738_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1736_);
lean_ctor_set(v___x_1738_, 1, v___x_1737_);
v___x_1739_ = l_Lean_Exception_toMessageData(v_a_1723_);
v___x_1740_ = l_Lean_indentD(v___x_1739_);
v___x_1741_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1741_, 0, v___x_1738_);
lean_ctor_set(v___x_1741_, 1, v___x_1740_);
v___x_1742_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1742_, 0, v_snd_1707_);
lean_ctor_set(v___x_1742_, 1, v___x_1741_);
v___x_1743_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__6, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__6_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__6);
v___x_1744_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1744_, 0, v___x_1742_);
lean_ctor_set(v___x_1744_, 1, v___x_1743_);
v_fst_1712_ = v_fst_1706_;
v_snd_1713_ = v___x_1744_;
goto v___jp_1711_;
}
else
{
lean_object* v_a_1745_; lean_object* v___x_1747_; uint8_t v_isShared_1748_; uint8_t v_isSharedCheck_1752_; 
lean_dec(v_a_1723_);
lean_del_object(v___x_1709_);
lean_dec(v_snd_1707_);
lean_dec(v_fst_1706_);
lean_dec(v_a_1696_);
lean_dec_ref(v_fixedParamPerm_1694_);
lean_dec(v_fnName_1693_);
v_a_1745_ = lean_ctor_get(v___x_1729_, 0);
v_isSharedCheck_1752_ = !lean_is_exclusive(v___x_1729_);
if (v_isSharedCheck_1752_ == 0)
{
v___x_1747_ = v___x_1729_;
v_isShared_1748_ = v_isSharedCheck_1752_;
goto v_resetjp_1746_;
}
else
{
lean_inc(v_a_1745_);
lean_dec(v___x_1729_);
v___x_1747_ = lean_box(0);
v_isShared_1748_ = v_isSharedCheck_1752_;
goto v_resetjp_1746_;
}
v_resetjp_1746_:
{
lean_object* v___x_1750_; 
if (v_isShared_1748_ == 0)
{
v___x_1750_ = v___x_1747_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1751_; 
v_reuseFailAlloc_1751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1751_, 0, v_a_1745_);
v___x_1750_ = v_reuseFailAlloc_1751_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
return v___x_1750_;
}
}
}
}
else
{
lean_object* v___x_1754_; 
lean_del_object(v___x_1709_);
lean_dec(v_snd_1707_);
lean_dec(v_fst_1706_);
lean_dec(v_a_1696_);
lean_dec_ref(v_fixedParamPerm_1694_);
lean_dec(v_fnName_1693_);
if (v_isShared_1726_ == 0)
{
v___x_1754_ = v___x_1725_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1755_; 
v_reuseFailAlloc_1755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1755_, 0, v_a_1723_);
v___x_1754_ = v_reuseFailAlloc_1755_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
return v___x_1754_;
}
}
}
else
{
lean_object* v___x_1757_; 
lean_del_object(v___x_1709_);
lean_dec(v_snd_1707_);
lean_dec(v_fst_1706_);
lean_dec(v_a_1696_);
lean_dec_ref(v_fixedParamPerm_1694_);
lean_dec(v_fnName_1693_);
if (v_isShared_1726_ == 0)
{
v___x_1757_ = v___x_1725_;
goto v_reusejp_1756_;
}
else
{
lean_object* v_reuseFailAlloc_1758_; 
v_reuseFailAlloc_1758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1758_, 0, v_a_1723_);
v___x_1757_ = v_reuseFailAlloc_1758_;
goto v_reusejp_1756_;
}
v_reusejp_1756_:
{
return v___x_1757_;
}
}
}
}
v___jp_1711_:
{
lean_object* v___x_1715_; 
if (v_isShared_1710_ == 0)
{
lean_ctor_set(v___x_1709_, 1, v_snd_1713_);
lean_ctor_set(v___x_1709_, 0, v_fst_1712_);
v___x_1715_ = v___x_1709_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1719_; 
v_reuseFailAlloc_1719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1719_, 0, v_fst_1712_);
lean_ctor_set(v_reuseFailAlloc_1719_, 1, v_snd_1713_);
v___x_1715_ = v_reuseFailAlloc_1719_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
lean_object* v___x_1716_; lean_object* v___x_1717_; 
v___x_1716_ = lean_unsigned_to_nat(1u);
v___x_1717_ = lean_nat_add(v_a_1696_, v___x_1716_);
lean_dec(v_a_1696_);
v_a_1696_ = v___x_1717_;
v_b_1697_ = v___x_1715_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___boxed(lean_object* v_upperBound_1766_, lean_object* v_fnName_1767_, lean_object* v_fixedParamPerm_1768_, lean_object* v_args_1769_, lean_object* v_a_1770_, lean_object* v_b_1771_, lean_object* v___y_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_){
_start:
{
size_t v_upperBound_6069__boxed_1777_; size_t v_a_boxed_1778_; lean_object* v_res_1779_; 
v_upperBound_6069__boxed_1777_ = lean_unbox_usize(v_upperBound_1766_);
lean_dec(v_upperBound_1766_);
v_a_boxed_1778_ = lean_unbox_usize(v_a_1770_);
lean_dec(v_a_1770_);
v_res_1779_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize(v_upperBound_6069__boxed_1777_, v_fnName_1767_, v_fixedParamPerm_1768_, v_args_1769_, v_a_boxed_1778_, v_b_1771_, v___y_1772_, v___y_1773_, v___y_1774_, v___y_1775_);
lean_dec(v___y_1775_);
lean_dec_ref(v___y_1774_);
lean_dec(v___y_1773_);
lean_dec_ref(v___y_1772_);
lean_dec_ref(v_args_1769_);
return v_res_1779_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___boxed(lean_object* v_upperBound_1780_, lean_object* v_fnName_1781_, lean_object* v_fixedParamPerm_1782_, lean_object* v_args_1783_, lean_object* v_a_1784_, lean_object* v_b_1785_, lean_object* v___y_1786_, lean_object* v___y_1787_, lean_object* v___y_1788_, lean_object* v___y_1789_, lean_object* v___y_1790_){
_start:
{
lean_object* v_res_1791_; 
v_res_1791_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg(v_upperBound_1780_, v_fnName_1781_, v_fixedParamPerm_1782_, v_args_1783_, v_a_1784_, v_b_1785_, v___y_1786_, v___y_1787_, v___y_1788_, v___y_1789_);
lean_dec(v___y_1789_);
lean_dec_ref(v___y_1788_);
lean_dec(v___y_1787_);
lean_dec_ref(v___y_1786_);
lean_dec_ref(v_args_1783_);
lean_dec(v_upperBound_1780_);
return v_res_1791_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1792_; double v___x_1793_; 
v___x_1792_ = lean_unsigned_to_nat(0u);
v___x_1793_ = lean_float_of_nat(v___x_1792_);
return v___x_1793_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0(lean_object* v_cls_1795_, lean_object* v_msg_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_, lean_object* v___y_1799_, lean_object* v___y_1800_){
_start:
{
lean_object* v_ref_1802_; lean_object* v___x_1803_; lean_object* v_a_1804_; lean_object* v___x_1806_; uint8_t v_isShared_1807_; uint8_t v_isSharedCheck_1849_; 
v_ref_1802_ = lean_ctor_get(v___y_1799_, 2);
v___x_1803_ = l_Lean_addMessageContextFull___at___00Lean_Elab_Structural_prettyParam_spec__0(v_msg_1796_, v___y_1797_, v___y_1798_, v___y_1799_, v___y_1800_);
v_a_1804_ = lean_ctor_get(v___x_1803_, 0);
v_isSharedCheck_1849_ = !lean_is_exclusive(v___x_1803_);
if (v_isSharedCheck_1849_ == 0)
{
v___x_1806_ = v___x_1803_;
v_isShared_1807_ = v_isSharedCheck_1849_;
goto v_resetjp_1805_;
}
else
{
lean_inc(v_a_1804_);
lean_dec(v___x_1803_);
v___x_1806_ = lean_box(0);
v_isShared_1807_ = v_isSharedCheck_1849_;
goto v_resetjp_1805_;
}
v_resetjp_1805_:
{
lean_object* v___x_1808_; lean_object* v_traceState_1809_; lean_object* v_env_1810_; lean_object* v_nextMacroScope_1811_; lean_object* v_ngen_1812_; lean_object* v_auxDeclNGen_1813_; lean_object* v_cache_1814_; lean_object* v_recordedDeps_1815_; lean_object* v_messages_1816_; lean_object* v_infoState_1817_; lean_object* v_snapshotTasks_1818_; lean_object* v___x_1820_; uint8_t v_isShared_1821_; uint8_t v_isSharedCheck_1848_; 
v___x_1808_ = lean_st_ref_take(v___y_1800_);
v_traceState_1809_ = lean_ctor_get(v___x_1808_, 4);
v_env_1810_ = lean_ctor_get(v___x_1808_, 0);
v_nextMacroScope_1811_ = lean_ctor_get(v___x_1808_, 1);
v_ngen_1812_ = lean_ctor_get(v___x_1808_, 2);
v_auxDeclNGen_1813_ = lean_ctor_get(v___x_1808_, 3);
v_cache_1814_ = lean_ctor_get(v___x_1808_, 5);
v_recordedDeps_1815_ = lean_ctor_get(v___x_1808_, 6);
v_messages_1816_ = lean_ctor_get(v___x_1808_, 7);
v_infoState_1817_ = lean_ctor_get(v___x_1808_, 8);
v_snapshotTasks_1818_ = lean_ctor_get(v___x_1808_, 9);
v_isSharedCheck_1848_ = !lean_is_exclusive(v___x_1808_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1820_ = v___x_1808_;
v_isShared_1821_ = v_isSharedCheck_1848_;
goto v_resetjp_1819_;
}
else
{
lean_inc(v_snapshotTasks_1818_);
lean_inc(v_infoState_1817_);
lean_inc(v_messages_1816_);
lean_inc(v_recordedDeps_1815_);
lean_inc(v_cache_1814_);
lean_inc(v_traceState_1809_);
lean_inc(v_auxDeclNGen_1813_);
lean_inc(v_ngen_1812_);
lean_inc(v_nextMacroScope_1811_);
lean_inc(v_env_1810_);
lean_dec(v___x_1808_);
v___x_1820_ = lean_box(0);
v_isShared_1821_ = v_isSharedCheck_1848_;
goto v_resetjp_1819_;
}
v_resetjp_1819_:
{
uint64_t v_tid_1822_; lean_object* v_traces_1823_; lean_object* v___x_1825_; uint8_t v_isShared_1826_; uint8_t v_isSharedCheck_1847_; 
v_tid_1822_ = lean_ctor_get_uint64(v_traceState_1809_, sizeof(void*)*1);
v_traces_1823_ = lean_ctor_get(v_traceState_1809_, 0);
v_isSharedCheck_1847_ = !lean_is_exclusive(v_traceState_1809_);
if (v_isSharedCheck_1847_ == 0)
{
v___x_1825_ = v_traceState_1809_;
v_isShared_1826_ = v_isSharedCheck_1847_;
goto v_resetjp_1824_;
}
else
{
lean_inc(v_traces_1823_);
lean_dec(v_traceState_1809_);
v___x_1825_ = lean_box(0);
v_isShared_1826_ = v_isSharedCheck_1847_;
goto v_resetjp_1824_;
}
v_resetjp_1824_:
{
lean_object* v___x_1827_; lean_object* v___x_1828_; double v___x_1829_; uint8_t v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1838_; 
v___x_1827_ = lean_box(0);
v___x_1828_ = lean_box(0);
v___x_1829_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__0, &l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__0);
v___x_1830_ = 0;
v___x_1831_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__1));
v___x_1832_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_1832_, 0, v_cls_1795_);
lean_ctor_set(v___x_1832_, 1, v___x_1828_);
lean_ctor_set(v___x_1832_, 2, v___x_1831_);
lean_ctor_set_float(v___x_1832_, sizeof(void*)*3, v___x_1829_);
lean_ctor_set_float(v___x_1832_, sizeof(void*)*3 + 8, v___x_1829_);
lean_ctor_set_uint8(v___x_1832_, sizeof(void*)*3 + 16, v___x_1830_);
v___x_1833_ = ((lean_object*)(l_Lean_Elab_Structural_prettyParameterSet___closed__0));
v___x_1834_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_1834_, 0, v___x_1832_);
lean_ctor_set(v___x_1834_, 1, v_a_1804_);
lean_ctor_set(v___x_1834_, 2, v___x_1833_);
lean_inc(v_ref_1802_);
v___x_1835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1835_, 0, v_ref_1802_);
lean_ctor_set(v___x_1835_, 1, v___x_1834_);
v___x_1836_ = l_Lean_PersistentArray_push___redArg(v_traces_1823_, v___x_1835_);
if (v_isShared_1826_ == 0)
{
lean_ctor_set(v___x_1825_, 0, v___x_1836_);
v___x_1838_ = v___x_1825_;
goto v_reusejp_1837_;
}
else
{
lean_object* v_reuseFailAlloc_1846_; 
v_reuseFailAlloc_1846_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1846_, 0, v___x_1836_);
lean_ctor_set_uint64(v_reuseFailAlloc_1846_, sizeof(void*)*1, v_tid_1822_);
v___x_1838_ = v_reuseFailAlloc_1846_;
goto v_reusejp_1837_;
}
v_reusejp_1837_:
{
lean_object* v___x_1840_; 
if (v_isShared_1821_ == 0)
{
lean_ctor_set(v___x_1820_, 4, v___x_1838_);
v___x_1840_ = v___x_1820_;
goto v_reusejp_1839_;
}
else
{
lean_object* v_reuseFailAlloc_1845_; 
v_reuseFailAlloc_1845_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1845_, 0, v_env_1810_);
lean_ctor_set(v_reuseFailAlloc_1845_, 1, v_nextMacroScope_1811_);
lean_ctor_set(v_reuseFailAlloc_1845_, 2, v_ngen_1812_);
lean_ctor_set(v_reuseFailAlloc_1845_, 3, v_auxDeclNGen_1813_);
lean_ctor_set(v_reuseFailAlloc_1845_, 4, v___x_1838_);
lean_ctor_set(v_reuseFailAlloc_1845_, 5, v_cache_1814_);
lean_ctor_set(v_reuseFailAlloc_1845_, 6, v_recordedDeps_1815_);
lean_ctor_set(v_reuseFailAlloc_1845_, 7, v_messages_1816_);
lean_ctor_set(v_reuseFailAlloc_1845_, 8, v_infoState_1817_);
lean_ctor_set(v_reuseFailAlloc_1845_, 9, v_snapshotTasks_1818_);
v___x_1840_ = v_reuseFailAlloc_1845_;
goto v_reusejp_1839_;
}
v_reusejp_1839_:
{
lean_object* v___x_1841_; lean_object* v___x_1843_; 
v___x_1841_ = lean_st_ref_put(v___y_1800_, v___x_1840_);
if (v_isShared_1807_ == 0)
{
lean_ctor_set(v___x_1806_, 0, v___x_1827_);
v___x_1843_ = v___x_1806_;
goto v_reusejp_1842_;
}
else
{
lean_object* v_reuseFailAlloc_1844_; 
v_reuseFailAlloc_1844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1844_, 0, v___x_1827_);
v___x_1843_ = v_reuseFailAlloc_1844_;
goto v_reusejp_1842_;
}
v_reusejp_1842_:
{
return v___x_1843_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___boxed(lean_object* v_cls_1850_, lean_object* v_msg_1851_, lean_object* v___y_1852_, lean_object* v___y_1853_, lean_object* v___y_1854_, lean_object* v___y_1855_, lean_object* v___y_1856_){
_start:
{
lean_object* v_res_1857_; 
v_res_1857_ = l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0(v_cls_1850_, v_msg_1851_, v___y_1852_, v___y_1853_, v___y_1854_, v___y_1855_);
lean_dec(v___y_1855_);
lean_dec_ref(v___y_1854_);
lean_dec(v___y_1853_);
lean_dec_ref(v___y_1852_);
return v_res_1857_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__1(void){
_start:
{
lean_object* v___x_1859_; lean_object* v___x_1860_; 
v___x_1859_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__0));
v___x_1860_ = l_Lean_stringToMessageData(v___x_1859_);
return v___x_1860_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__2(void){
_start:
{
lean_object* v___x_1861_; lean_object* v___f_1862_; 
v___x_1861_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__1, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__1_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__1);
v___f_1862_ = lean_alloc_closure((void*)(l_Lean_Elab_Structural_getRecArgInfos___lam__0), 2, 1);
lean_closure_set(v___f_1862_, 0, v___x_1861_);
return v___f_1862_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3(void){
_start:
{
lean_object* v___x_1863_; lean_object* v___x_1864_; 
v___x_1863_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0___closed__1));
v___x_1864_ = l_Lean_stringToMessageData(v___x_1863_);
return v___x_1864_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__5(void){
_start:
{
lean_object* v_report_1867_; lean_object* v_recArgInfos_1868_; lean_object* v___x_1869_; 
v_report_1867_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3);
v_recArgInfos_1868_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__4));
v___x_1869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1869_, 0, v_recArgInfos_1868_);
lean_ctor_set(v___x_1869_, 1, v_report_1867_);
return v___x_1869_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12(void){
_start:
{
lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; 
v___x_1880_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9));
v___x_1881_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__11));
v___x_1882_ = l_Lean_Name_append(v___x_1881_, v___x_1880_);
return v___x_1882_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__14(void){
_start:
{
lean_object* v___x_1884_; lean_object* v___x_1885_; 
v___x_1884_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__13));
v___x_1885_ = l_Lean_stringToMessageData(v___x_1884_);
return v___x_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2(lean_object* v_termMeasure_x3f_1886_, lean_object* v_fixedParamPerm_1887_, lean_object* v_xs_1888_, lean_object* v_fnName_1889_, lean_object* v_ys_1890_, lean_object* v_x_1891_, lean_object* v___y_1892_, lean_object* v___y_1893_, lean_object* v___y_1894_, lean_object* v___y_1895_){
_start:
{
if (lean_obj_tag(v_termMeasure_x3f_1886_) == 1)
{
lean_object* v_val_1897_; lean_object* v_ref_1898_; lean_object* v_toCold_1899_; lean_object* v_currRecDepth_1900_; lean_object* v_ref_1901_; uint16_t v_optionFlags_1902_; uint8_t v_suppressElabErrors_1903_; uint8_t v_checkDeprecated_1904_; uint8_t v_isRecordingDeps_1905_; lean_object* v___f_1906_; lean_object* v_args_1907_; lean_object* v___f_1908_; lean_object* v_ref_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; 
v_val_1897_ = lean_ctor_get(v_termMeasure_x3f_1886_, 0);
lean_inc(v_val_1897_);
lean_dec_ref_known(v_termMeasure_x3f_1886_, 1);
v_ref_1898_ = lean_ctor_get(v_val_1897_, 0);
lean_inc(v_ref_1898_);
v_toCold_1899_ = lean_ctor_get(v___y_1894_, 0);
v_currRecDepth_1900_ = lean_ctor_get(v___y_1894_, 1);
v_ref_1901_ = lean_ctor_get(v___y_1894_, 2);
v_optionFlags_1902_ = lean_ctor_get_uint16(v___y_1894_, sizeof(void*)*3);
v_suppressElabErrors_1903_ = lean_ctor_get_uint8(v___y_1894_, sizeof(void*)*3 + 2);
v_checkDeprecated_1904_ = lean_ctor_get_uint8(v___y_1894_, sizeof(void*)*3 + 3);
v_isRecordingDeps_1905_ = lean_ctor_get_uint8(v___y_1894_, sizeof(void*)*3 + 4);
v___f_1906_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__2, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__2_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__2);
lean_inc_ref(v_fixedParamPerm_1887_);
v_args_1907_ = l_Lean_Elab_FixedParamPerm_buildArgs___redArg(v_fixedParamPerm_1887_, v_xs_1888_, v_ys_1890_);
v___f_1908_ = lean_alloc_closure((void*)(l_Lean_Elab_Structural_getRecArgInfos___lam__1___boxed), 9, 4);
lean_closure_set(v___f_1908_, 0, v_val_1897_);
lean_closure_set(v___f_1908_, 1, v_fnName_1889_);
lean_closure_set(v___f_1908_, 2, v_fixedParamPerm_1887_);
lean_closure_set(v___f_1908_, 3, v_args_1907_);
v_ref_1909_ = l_Lean_replaceRef(v_ref_1898_, v_ref_1901_);
lean_dec(v_ref_1898_);
lean_inc(v_currRecDepth_1900_);
lean_inc_ref(v_toCold_1899_);
v___x_1910_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1910_, 0, v_toCold_1899_);
lean_ctor_set(v___x_1910_, 1, v_currRecDepth_1900_);
lean_ctor_set(v___x_1910_, 2, v_ref_1909_);
lean_ctor_set_uint16(v___x_1910_, sizeof(void*)*3, v_optionFlags_1902_);
lean_ctor_set_uint8(v___x_1910_, sizeof(void*)*3 + 2, v_suppressElabErrors_1903_);
lean_ctor_set_uint8(v___x_1910_, sizeof(void*)*3 + 3, v_checkDeprecated_1904_);
lean_ctor_set_uint8(v___x_1910_, sizeof(void*)*3 + 4, v_isRecordingDeps_1905_);
v___x_1911_ = l_Lean_Meta_mapErrorImp___redArg(v___f_1908_, v___f_1906_, v___y_1892_, v___y_1893_, v___x_1910_, v___y_1895_);
lean_dec_ref_known(v___x_1910_, 3);
if (lean_obj_tag(v___x_1911_) == 0)
{
lean_object* v_a_1912_; lean_object* v___x_1914_; uint8_t v_isShared_1915_; uint8_t v_isSharedCheck_1924_; 
v_a_1912_ = lean_ctor_get(v___x_1911_, 0);
v_isSharedCheck_1924_ = !lean_is_exclusive(v___x_1911_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1914_ = v___x_1911_;
v_isShared_1915_ = v_isSharedCheck_1924_;
goto v_resetjp_1913_;
}
else
{
lean_inc(v_a_1912_);
lean_dec(v___x_1911_);
v___x_1914_ = lean_box(0);
v_isShared_1915_ = v_isSharedCheck_1924_;
goto v_resetjp_1913_;
}
v_resetjp_1913_:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1922_; 
v___x_1916_ = lean_unsigned_to_nat(1u);
v___x_1917_ = lean_mk_empty_array_with_capacity(v___x_1916_);
v___x_1918_ = lean_array_push(v___x_1917_, v_a_1912_);
v___x_1919_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3);
v___x_1920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1920_, 0, v___x_1918_);
lean_ctor_set(v___x_1920_, 1, v___x_1919_);
if (v_isShared_1915_ == 0)
{
lean_ctor_set(v___x_1914_, 0, v___x_1920_);
v___x_1922_ = v___x_1914_;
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
}
else
{
lean_object* v_a_1925_; lean_object* v___x_1927_; uint8_t v_isShared_1928_; uint8_t v_isSharedCheck_1932_; 
v_a_1925_ = lean_ctor_get(v___x_1911_, 0);
v_isSharedCheck_1932_ = !lean_is_exclusive(v___x_1911_);
if (v_isSharedCheck_1932_ == 0)
{
v___x_1927_ = v___x_1911_;
v_isShared_1928_ = v_isSharedCheck_1932_;
goto v_resetjp_1926_;
}
else
{
lean_inc(v_a_1925_);
lean_dec(v___x_1911_);
v___x_1927_ = lean_box(0);
v_isShared_1928_ = v_isSharedCheck_1932_;
goto v_resetjp_1926_;
}
v_resetjp_1926_:
{
lean_object* v___x_1930_; 
if (v_isShared_1928_ == 0)
{
v___x_1930_ = v___x_1927_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v_a_1925_);
v___x_1930_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
return v___x_1930_;
}
}
}
}
else
{
lean_object* v_args_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; 
lean_dec(v_termMeasure_x3f_1886_);
lean_inc_ref(v_fixedParamPerm_1887_);
v_args_1933_ = l_Lean_Elab_FixedParamPerm_buildArgs___redArg(v_fixedParamPerm_1887_, v_xs_1888_, v_ys_1890_);
v___x_1934_ = lean_array_get_size(v_args_1933_);
v___x_1935_ = lean_unsigned_to_nat(0u);
v___x_1936_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__5, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__5_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__5);
v___x_1937_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg(v___x_1934_, v_fnName_1889_, v_fixedParamPerm_1887_, v_args_1933_, v___x_1935_, v___x_1936_, v___y_1892_, v___y_1893_, v___y_1894_, v___y_1895_);
lean_dec_ref(v_args_1933_);
if (lean_obj_tag(v___x_1937_) == 0)
{
lean_object* v_a_1938_; lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_1973_; 
v_a_1938_ = lean_ctor_get(v___x_1937_, 0);
v_isSharedCheck_1973_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1973_ == 0)
{
v___x_1940_ = v___x_1937_;
v_isShared_1941_ = v_isSharedCheck_1973_;
goto v_resetjp_1939_;
}
else
{
lean_inc(v_a_1938_);
lean_dec(v___x_1937_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_1973_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
lean_object* v_toCold_1942_; lean_object* v_options_1943_; lean_object* v_fst_1944_; lean_object* v_snd_1945_; lean_object* v___x_1947_; uint8_t v_isShared_1948_; uint8_t v_isSharedCheck_1972_; 
v_toCold_1942_ = lean_ctor_get(v___y_1894_, 0);
v_options_1943_ = lean_ctor_get(v_toCold_1942_, 2);
v_fst_1944_ = lean_ctor_get(v_a_1938_, 0);
v_snd_1945_ = lean_ctor_get(v_a_1938_, 1);
v_isSharedCheck_1972_ = !lean_is_exclusive(v_a_1938_);
if (v_isSharedCheck_1972_ == 0)
{
v___x_1947_ = v_a_1938_;
v_isShared_1948_ = v_isSharedCheck_1972_;
goto v_resetjp_1946_;
}
else
{
lean_inc(v_snd_1945_);
lean_inc(v_fst_1944_);
lean_dec(v_a_1938_);
v___x_1947_ = lean_box(0);
v_isShared_1948_ = v_isSharedCheck_1972_;
goto v_resetjp_1946_;
}
v_resetjp_1946_:
{
lean_object* v_inheritedTraceOptions_1949_; uint8_t v_hasTrace_1950_; 
v_inheritedTraceOptions_1949_ = lean_ctor_get(v_toCold_1942_, 11);
v_hasTrace_1950_ = lean_ctor_get_uint8(v_options_1943_, sizeof(void*)*1);
if (v_hasTrace_1950_ == 0)
{
goto v___jp_1951_;
}
else
{
lean_object* v___x_1958_; lean_object* v___x_1959_; uint8_t v___x_1960_; 
v___x_1958_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9));
v___x_1959_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12);
v___x_1960_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1949_, v_options_1943_, v___x_1959_);
if (v___x_1960_ == 0)
{
goto v___jp_1951_;
}
else
{
lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; 
v___x_1961_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__14, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__14_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__14);
lean_inc(v_snd_1945_);
v___x_1962_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1962_, 0, v___x_1961_);
lean_ctor_set(v___x_1962_, 1, v_snd_1945_);
v___x_1963_ = l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0(v___x_1958_, v___x_1962_, v___y_1892_, v___y_1893_, v___y_1894_, v___y_1895_);
if (lean_obj_tag(v___x_1963_) == 0)
{
lean_dec_ref_known(v___x_1963_, 1);
goto v___jp_1951_;
}
else
{
lean_object* v_a_1964_; lean_object* v___x_1966_; uint8_t v_isShared_1967_; uint8_t v_isSharedCheck_1971_; 
lean_del_object(v___x_1947_);
lean_dec(v_snd_1945_);
lean_dec(v_fst_1944_);
lean_del_object(v___x_1940_);
v_a_1964_ = lean_ctor_get(v___x_1963_, 0);
v_isSharedCheck_1971_ = !lean_is_exclusive(v___x_1963_);
if (v_isSharedCheck_1971_ == 0)
{
v___x_1966_ = v___x_1963_;
v_isShared_1967_ = v_isSharedCheck_1971_;
goto v_resetjp_1965_;
}
else
{
lean_inc(v_a_1964_);
lean_dec(v___x_1963_);
v___x_1966_ = lean_box(0);
v_isShared_1967_ = v_isSharedCheck_1971_;
goto v_resetjp_1965_;
}
v_resetjp_1965_:
{
lean_object* v___x_1969_; 
if (v_isShared_1967_ == 0)
{
v___x_1969_ = v___x_1966_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1970_; 
v_reuseFailAlloc_1970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1970_, 0, v_a_1964_);
v___x_1969_ = v_reuseFailAlloc_1970_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
return v___x_1969_;
}
}
}
}
}
v___jp_1951_:
{
lean_object* v___x_1953_; 
if (v_isShared_1948_ == 0)
{
v___x_1953_ = v___x_1947_;
goto v_reusejp_1952_;
}
else
{
lean_object* v_reuseFailAlloc_1957_; 
v_reuseFailAlloc_1957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1957_, 0, v_fst_1944_);
lean_ctor_set(v_reuseFailAlloc_1957_, 1, v_snd_1945_);
v___x_1953_ = v_reuseFailAlloc_1957_;
goto v_reusejp_1952_;
}
v_reusejp_1952_:
{
lean_object* v___x_1955_; 
if (v_isShared_1941_ == 0)
{
lean_ctor_set(v___x_1940_, 0, v___x_1953_);
v___x_1955_ = v___x_1940_;
goto v_reusejp_1954_;
}
else
{
lean_object* v_reuseFailAlloc_1956_; 
v_reuseFailAlloc_1956_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1956_, 0, v___x_1953_);
v___x_1955_ = v_reuseFailAlloc_1956_;
goto v_reusejp_1954_;
}
v_reusejp_1954_:
{
return v___x_1955_;
}
}
}
}
}
}
else
{
return v___x_1937_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___lam__2___boxed(lean_object* v_termMeasure_x3f_1974_, lean_object* v_fixedParamPerm_1975_, lean_object* v_xs_1976_, lean_object* v_fnName_1977_, lean_object* v_ys_1978_, lean_object* v_x_1979_, lean_object* v___y_1980_, lean_object* v___y_1981_, lean_object* v___y_1982_, lean_object* v___y_1983_, lean_object* v___y_1984_){
_start:
{
lean_object* v_res_1985_; 
v_res_1985_ = l_Lean_Elab_Structural_getRecArgInfos___lam__2(v_termMeasure_x3f_1974_, v_fixedParamPerm_1975_, v_xs_1976_, v_fnName_1977_, v_ys_1978_, v_x_1979_, v___y_1980_, v___y_1981_, v___y_1982_, v___y_1983_);
lean_dec(v___y_1983_);
lean_dec_ref(v___y_1982_);
lean_dec(v___y_1981_);
lean_dec_ref(v___y_1980_);
lean_dec_ref(v_x_1979_);
lean_dec_ref(v_xs_1976_);
return v_res_1985_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos(lean_object* v_fnName_1986_, lean_object* v_fixedParamPerm_1987_, lean_object* v_xs_1988_, lean_object* v_value_1989_, lean_object* v_termMeasure_x3f_1990_, lean_object* v_a_1991_, lean_object* v_a_1992_, lean_object* v_a_1993_, lean_object* v_a_1994_){
_start:
{
lean_object* v___f_1996_; uint8_t v___x_1997_; lean_object* v___x_1998_; 
v___f_1996_ = lean_alloc_closure((void*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___boxed), 11, 4);
lean_closure_set(v___f_1996_, 0, v_termMeasure_x3f_1990_);
lean_closure_set(v___f_1996_, 1, v_fixedParamPerm_1987_);
lean_closure_set(v___f_1996_, 2, v_xs_1988_);
lean_closure_set(v___f_1996_, 3, v_fnName_1986_);
v___x_1997_ = 0;
v___x_1998_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg(v_value_1989_, v___f_1996_, v___x_1997_, v_a_1991_, v_a_1992_, v_a_1993_, v_a_1994_);
return v___x_1998_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_getRecArgInfos___boxed(lean_object* v_fnName_1999_, lean_object* v_fixedParamPerm_2000_, lean_object* v_xs_2001_, lean_object* v_value_2002_, lean_object* v_termMeasure_x3f_2003_, lean_object* v_a_2004_, lean_object* v_a_2005_, lean_object* v_a_2006_, lean_object* v_a_2007_, lean_object* v_a_2008_){
_start:
{
lean_object* v_res_2009_; 
v_res_2009_ = l_Lean_Elab_Structural_getRecArgInfos(v_fnName_1999_, v_fixedParamPerm_2000_, v_xs_2001_, v_value_2002_, v_termMeasure_x3f_2003_, v_a_2004_, v_a_2005_, v_a_2006_, v_a_2007_);
lean_dec(v_a_2007_);
lean_dec_ref(v_a_2006_);
lean_dec(v_a_2005_);
lean_dec_ref(v_a_2004_);
return v_res_2009_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1(lean_object* v_upperBound_2010_, lean_object* v_fnName_2011_, lean_object* v_fixedParamPerm_2012_, lean_object* v_args_2013_, lean_object* v_inst_2014_, lean_object* v_R_2015_, lean_object* v_a_2016_, lean_object* v_b_2017_, lean_object* v_c_2018_, lean_object* v___y_2019_, lean_object* v___y_2020_, lean_object* v___y_2021_, lean_object* v___y_2022_){
_start:
{
lean_object* v___x_2024_; 
v___x_2024_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg(v_upperBound_2010_, v_fnName_2011_, v_fixedParamPerm_2012_, v_args_2013_, v_a_2016_, v_b_2017_, v___y_2019_, v___y_2020_, v___y_2021_, v___y_2022_);
return v___x_2024_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___boxed(lean_object* v_upperBound_2025_, lean_object* v_fnName_2026_, lean_object* v_fixedParamPerm_2027_, lean_object* v_args_2028_, lean_object* v_inst_2029_, lean_object* v_R_2030_, lean_object* v_a_2031_, lean_object* v_b_2032_, lean_object* v_c_2033_, lean_object* v___y_2034_, lean_object* v___y_2035_, lean_object* v___y_2036_, lean_object* v___y_2037_, lean_object* v___y_2038_){
_start:
{
lean_object* v_res_2039_; 
v_res_2039_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1(v_upperBound_2025_, v_fnName_2026_, v_fixedParamPerm_2027_, v_args_2028_, v_inst_2029_, v_R_2030_, v_a_2031_, v_b_2032_, v_c_2033_, v___y_2034_, v___y_2035_, v___y_2036_, v___y_2037_);
lean_dec(v___y_2037_);
lean_dec_ref(v___y_2036_);
lean_dec(v___y_2035_);
lean_dec_ref(v___y_2034_);
lean_dec_ref(v_args_2028_);
lean_dec(v_upperBound_2025_);
return v_res_2039_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2_spec__7___redArg(lean_object* v_x_2040_, lean_object* v_x_2041_){
_start:
{
if (lean_obj_tag(v_x_2041_) == 0)
{
return v_x_2040_;
}
else
{
lean_object* v_key_2042_; lean_object* v_value_2043_; lean_object* v_tail_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2067_; 
v_key_2042_ = lean_ctor_get(v_x_2041_, 0);
v_value_2043_ = lean_ctor_get(v_x_2041_, 1);
v_tail_2044_ = lean_ctor_get(v_x_2041_, 2);
v_isSharedCheck_2067_ = !lean_is_exclusive(v_x_2041_);
if (v_isSharedCheck_2067_ == 0)
{
v___x_2046_ = v_x_2041_;
v_isShared_2047_ = v_isSharedCheck_2067_;
goto v_resetjp_2045_;
}
else
{
lean_inc(v_tail_2044_);
lean_inc(v_value_2043_);
lean_inc(v_key_2042_);
lean_dec(v_x_2041_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2067_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
lean_object* v___x_2048_; uint64_t v___x_2049_; uint64_t v___x_2050_; uint64_t v___x_2051_; uint64_t v_fold_2052_; uint64_t v___x_2053_; uint64_t v___x_2054_; uint64_t v___x_2055_; size_t v___x_2056_; size_t v___x_2057_; size_t v___x_2058_; size_t v___x_2059_; size_t v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2063_; 
v___x_2048_ = lean_array_get_size(v_x_2040_);
v___x_2049_ = lean_uint64_of_nat(v_key_2042_);
v___x_2050_ = 32ULL;
v___x_2051_ = lean_uint64_shift_right(v___x_2049_, v___x_2050_);
v_fold_2052_ = lean_uint64_xor(v___x_2049_, v___x_2051_);
v___x_2053_ = 16ULL;
v___x_2054_ = lean_uint64_shift_right(v_fold_2052_, v___x_2053_);
v___x_2055_ = lean_uint64_xor(v_fold_2052_, v___x_2054_);
v___x_2056_ = lean_uint64_to_usize(v___x_2055_);
v___x_2057_ = lean_usize_of_nat(v___x_2048_);
v___x_2058_ = ((size_t)1ULL);
v___x_2059_ = lean_usize_sub(v___x_2057_, v___x_2058_);
v___x_2060_ = lean_usize_land(v___x_2056_, v___x_2059_);
v___x_2061_ = lean_array_uget_borrowed(v_x_2040_, v___x_2060_);
lean_inc(v___x_2061_);
if (v_isShared_2047_ == 0)
{
lean_ctor_set(v___x_2046_, 2, v___x_2061_);
v___x_2063_ = v___x_2046_;
goto v_reusejp_2062_;
}
else
{
lean_object* v_reuseFailAlloc_2066_; 
v_reuseFailAlloc_2066_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2066_, 0, v_key_2042_);
lean_ctor_set(v_reuseFailAlloc_2066_, 1, v_value_2043_);
lean_ctor_set(v_reuseFailAlloc_2066_, 2, v___x_2061_);
v___x_2063_ = v_reuseFailAlloc_2066_;
goto v_reusejp_2062_;
}
v_reusejp_2062_:
{
lean_object* v___x_2064_; 
v___x_2064_ = lean_array_uset(v_x_2040_, v___x_2060_, v___x_2063_);
v_x_2040_ = v___x_2064_;
v_x_2041_ = v_tail_2044_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_2068_, lean_object* v_source_2069_, lean_object* v_target_2070_){
_start:
{
size_t v___x_2071_; uint8_t v___x_2072_; 
v___x_2071_ = lean_array_size(v_source_2069_);
v___x_2072_ = lean_usize_dec_lt(v_i_2068_, v___x_2071_);
if (v___x_2072_ == 0)
{
lean_dec_ref(v_source_2069_);
return v_target_2070_;
}
else
{
lean_object* v_es_2073_; lean_object* v___x_2074_; lean_object* v_source_2075_; lean_object* v_target_2076_; size_t v___x_2077_; size_t v___x_2078_; 
v_es_2073_ = lean_array_uget(v_source_2069_, v_i_2068_);
v___x_2074_ = lean_box(0);
v_source_2075_ = lean_array_uset(v_source_2069_, v_i_2068_, v___x_2074_);
v_target_2076_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2_spec__7___redArg(v_target_2070_, v_es_2073_);
v___x_2077_ = ((size_t)1ULL);
v___x_2078_ = lean_usize_add(v_i_2068_, v___x_2077_);
v_i_2068_ = v___x_2078_;
v_source_2069_ = v_source_2075_;
v_target_2070_ = v_target_2076_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg(lean_object* v_i_2080_, lean_object* v_source_2081_, lean_object* v_target_2082_){
_start:
{
uint8_t v___x_2083_; 
v___x_2083_ = lean_is_scalar(v_i_2080_);
if (v___x_2083_ == 0)
{
lean_object* v___x_2084_; uint8_t v___x_2085_; 
v___x_2084_ = lean_array_get_size(v_source_2081_);
v___x_2085_ = lean_nat_dec_lt(v_i_2080_, v___x_2084_);
if (v___x_2085_ == 0)
{
lean_dec_ref(v_source_2081_);
lean_dec(v_i_2080_);
return v_target_2082_;
}
else
{
lean_object* v_es_2086_; lean_object* v___x_2087_; lean_object* v_source_2088_; lean_object* v_target_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; 
v_es_2086_ = lean_array_fget(v_source_2081_, v_i_2080_);
v___x_2087_ = lean_box(0);
v_source_2088_ = lean_array_fset(v_source_2081_, v_i_2080_, v___x_2087_);
v_target_2089_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2_spec__7___redArg(v_target_2082_, v_es_2086_);
v___x_2090_ = lean_unsigned_to_nat(1u);
v___x_2091_ = lean_nat_add(v_i_2080_, v___x_2090_);
lean_dec(v_i_2080_);
v_i_2080_ = v___x_2091_;
v_source_2081_ = v_source_2088_;
v_target_2082_ = v_target_2089_;
goto _start;
}
}
else
{
size_t v___x_2093_; lean_object* v___x_2094_; 
v___x_2093_ = lean_usize_of_nat(v_i_2080_);
lean_dec(v_i_2080_);
v___x_2094_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg___usize(v___x_2093_, v_source_2081_, v_target_2082_);
return v___x_2094_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_2095_, lean_object* v_source_2096_, lean_object* v_target_2097_){
_start:
{
size_t v_i_boxed_2098_; lean_object* v_res_2099_; 
v_i_boxed_2098_ = lean_unbox_usize(v_i_2095_);
lean_dec(v_i_2095_);
v_res_2099_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_2098_, v_source_2096_, v_target_2097_);
return v_res_2099_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1___redArg(lean_object* v_data_2100_){
_start:
{
lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v_nbuckets_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; 
v___x_2101_ = lean_array_get_size(v_data_2100_);
v___x_2102_ = lean_unsigned_to_nat(2u);
v_nbuckets_2103_ = lean_nat_mul(v___x_2101_, v___x_2102_);
v___x_2104_ = lean_unsigned_to_nat(0u);
v___x_2105_ = lean_box(0);
v___x_2106_ = lean_mk_array(v_nbuckets_2103_, v___x_2105_);
v___x_2107_ = lean_array_propagate_mark(v_data_2100_, v___x_2106_);
v___x_2108_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg(v___x_2104_, v_data_2100_, v___x_2107_);
return v___x_2108_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___redArg(lean_object* v_a_2109_, lean_object* v_x_2110_){
_start:
{
if (lean_obj_tag(v_x_2110_) == 0)
{
uint8_t v___x_2111_; 
v___x_2111_ = 0;
return v___x_2111_;
}
else
{
lean_object* v_key_2112_; lean_object* v_tail_2113_; uint8_t v___x_2114_; 
v_key_2112_ = lean_ctor_get(v_x_2110_, 0);
v_tail_2113_ = lean_ctor_get(v_x_2110_, 2);
v___x_2114_ = lean_nat_dec_eq(v_key_2112_, v_a_2109_);
if (v___x_2114_ == 0)
{
v_x_2110_ = v_tail_2113_;
goto _start;
}
else
{
return v___x_2114_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___redArg___boxed(lean_object* v_a_2116_, lean_object* v_x_2117_){
_start:
{
uint8_t v_res_2118_; lean_object* v_r_2119_; 
v_res_2118_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___redArg(v_a_2116_, v_x_2117_);
lean_dec(v_x_2117_);
lean_dec(v_a_2116_);
v_r_2119_ = lean_box(v_res_2118_);
return v_r_2119_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0___redArg(lean_object* v_m_2120_, lean_object* v_a_2121_, lean_object* v_b_2122_){
_start:
{
lean_object* v_size_2123_; lean_object* v_buckets_2124_; lean_object* v___x_2125_; uint64_t v___x_2126_; uint64_t v___x_2127_; uint64_t v___x_2128_; uint64_t v_fold_2129_; uint64_t v___x_2130_; uint64_t v___x_2131_; uint64_t v___x_2132_; size_t v___x_2133_; size_t v___x_2134_; size_t v___x_2135_; size_t v___x_2136_; size_t v___x_2137_; lean_object* v_bkt_2138_; uint8_t v___x_2139_; 
v_size_2123_ = lean_ctor_get(v_m_2120_, 0);
v_buckets_2124_ = lean_ctor_get(v_m_2120_, 1);
v___x_2125_ = lean_array_get_size(v_buckets_2124_);
v___x_2126_ = lean_uint64_of_nat(v_a_2121_);
v___x_2127_ = 32ULL;
v___x_2128_ = lean_uint64_shift_right(v___x_2126_, v___x_2127_);
v_fold_2129_ = lean_uint64_xor(v___x_2126_, v___x_2128_);
v___x_2130_ = 16ULL;
v___x_2131_ = lean_uint64_shift_right(v_fold_2129_, v___x_2130_);
v___x_2132_ = lean_uint64_xor(v_fold_2129_, v___x_2131_);
v___x_2133_ = lean_uint64_to_usize(v___x_2132_);
v___x_2134_ = lean_usize_of_nat(v___x_2125_);
v___x_2135_ = ((size_t)1ULL);
v___x_2136_ = lean_usize_sub(v___x_2134_, v___x_2135_);
v___x_2137_ = lean_usize_land(v___x_2133_, v___x_2136_);
v_bkt_2138_ = lean_array_uget_borrowed(v_buckets_2124_, v___x_2137_);
v___x_2139_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___redArg(v_a_2121_, v_bkt_2138_);
if (v___x_2139_ == 0)
{
lean_object* v___x_2141_; uint8_t v_isShared_2142_; uint8_t v_isSharedCheck_2160_; 
lean_inc_ref(v_buckets_2124_);
lean_inc(v_size_2123_);
v_isSharedCheck_2160_ = !lean_is_exclusive(v_m_2120_);
if (v_isSharedCheck_2160_ == 0)
{
lean_object* v_unused_2161_; lean_object* v_unused_2162_; 
v_unused_2161_ = lean_ctor_get(v_m_2120_, 1);
lean_dec(v_unused_2161_);
v_unused_2162_ = lean_ctor_get(v_m_2120_, 0);
lean_dec(v_unused_2162_);
v___x_2141_ = v_m_2120_;
v_isShared_2142_ = v_isSharedCheck_2160_;
goto v_resetjp_2140_;
}
else
{
lean_dec(v_m_2120_);
v___x_2141_ = lean_box(0);
v_isShared_2142_ = v_isSharedCheck_2160_;
goto v_resetjp_2140_;
}
v_resetjp_2140_:
{
lean_object* v___x_2143_; lean_object* v_size_x27_2144_; lean_object* v___x_2145_; lean_object* v_buckets_x27_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; uint8_t v___x_2152_; 
v___x_2143_ = lean_unsigned_to_nat(1u);
v_size_x27_2144_ = lean_nat_add(v_size_2123_, v___x_2143_);
lean_dec(v_size_2123_);
lean_inc(v_bkt_2138_);
v___x_2145_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2145_, 0, v_a_2121_);
lean_ctor_set(v___x_2145_, 1, v_b_2122_);
lean_ctor_set(v___x_2145_, 2, v_bkt_2138_);
v_buckets_x27_2146_ = lean_array_uset(v_buckets_2124_, v___x_2137_, v___x_2145_);
v___x_2147_ = lean_unsigned_to_nat(4u);
v___x_2148_ = lean_nat_mul(v_size_x27_2144_, v___x_2147_);
v___x_2149_ = lean_unsigned_to_nat(3u);
v___x_2150_ = lean_nat_div(v___x_2148_, v___x_2149_);
lean_dec(v___x_2148_);
v___x_2151_ = lean_array_get_size(v_buckets_x27_2146_);
v___x_2152_ = lean_nat_dec_le(v___x_2150_, v___x_2151_);
lean_dec(v___x_2150_);
if (v___x_2152_ == 0)
{
lean_object* v_val_2153_; lean_object* v___x_2155_; 
v_val_2153_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1___redArg(v_buckets_x27_2146_);
if (v_isShared_2142_ == 0)
{
lean_ctor_set(v___x_2141_, 1, v_val_2153_);
lean_ctor_set(v___x_2141_, 0, v_size_x27_2144_);
v___x_2155_ = v___x_2141_;
goto v_reusejp_2154_;
}
else
{
lean_object* v_reuseFailAlloc_2156_; 
v_reuseFailAlloc_2156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2156_, 0, v_size_x27_2144_);
lean_ctor_set(v_reuseFailAlloc_2156_, 1, v_val_2153_);
v___x_2155_ = v_reuseFailAlloc_2156_;
goto v_reusejp_2154_;
}
v_reusejp_2154_:
{
return v___x_2155_;
}
}
else
{
lean_object* v___x_2158_; 
if (v_isShared_2142_ == 0)
{
lean_ctor_set(v___x_2141_, 1, v_buckets_x27_2146_);
lean_ctor_set(v___x_2141_, 0, v_size_x27_2144_);
v___x_2158_ = v___x_2141_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2159_; 
v_reuseFailAlloc_2159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2159_, 0, v_size_x27_2144_);
lean_ctor_set(v_reuseFailAlloc_2159_, 1, v_buckets_x27_2146_);
v___x_2158_ = v_reuseFailAlloc_2159_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
return v___x_2158_;
}
}
}
}
else
{
lean_dec(v_b_2122_);
lean_dec(v_a_2121_);
return v_m_2120_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__1(lean_object* v_as_2163_, size_t v_sz_2164_, size_t v_i_2165_, lean_object* v_b_2166_){
_start:
{
uint8_t v___x_2167_; 
v___x_2167_ = lean_usize_dec_lt(v_i_2165_, v_sz_2164_);
if (v___x_2167_ == 0)
{
return v_b_2166_;
}
else
{
lean_object* v_a_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; size_t v___x_2171_; size_t v___x_2172_; 
v_a_2168_ = lean_array_uget_borrowed(v_as_2163_, v_i_2165_);
v___x_2169_ = lean_box(0);
lean_inc(v_a_2168_);
v___x_2170_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0___redArg(v_b_2166_, v_a_2168_, v___x_2169_);
v___x_2171_ = ((size_t)1ULL);
v___x_2172_ = lean_usize_add(v_i_2165_, v___x_2171_);
v_i_2165_ = v___x_2172_;
v_b_2166_ = v___x_2170_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__1___boxed(lean_object* v_as_2174_, lean_object* v_sz_2175_, lean_object* v_i_2176_, lean_object* v_b_2177_){
_start:
{
size_t v_sz_boxed_2178_; size_t v_i_boxed_2179_; lean_object* v_res_2180_; 
v_sz_boxed_2178_ = lean_unbox_usize(v_sz_2175_);
lean_dec(v_sz_2175_);
v_i_boxed_2179_ = lean_unbox_usize(v_i_2176_);
lean_dec(v_i_2176_);
v_res_2180_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__1(v_as_2174_, v_sz_boxed_2178_, v_i_boxed_2179_, v_b_2177_);
lean_dec_ref(v_as_2174_);
return v_res_2180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__2(lean_object* v_as_2181_, size_t v_sz_2182_, size_t v_i_2183_, lean_object* v_b_2184_){
_start:
{
uint8_t v___x_2185_; 
v___x_2185_ = lean_usize_dec_lt(v_i_2183_, v_sz_2182_);
if (v___x_2185_ == 0)
{
return v_b_2184_;
}
else
{
lean_object* v_a_2186_; lean_object* v_indicesPos_2187_; size_t v_sz_2188_; size_t v___x_2189_; lean_object* v___x_2190_; size_t v___x_2191_; size_t v___x_2192_; 
v_a_2186_ = lean_array_uget_borrowed(v_as_2181_, v_i_2183_);
v_indicesPos_2187_ = lean_ctor_get(v_a_2186_, 3);
v_sz_2188_ = lean_array_size(v_indicesPos_2187_);
v___x_2189_ = ((size_t)0ULL);
v___x_2190_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__1(v_indicesPos_2187_, v_sz_2188_, v___x_2189_, v_b_2184_);
v___x_2191_ = ((size_t)1ULL);
v___x_2192_ = lean_usize_add(v_i_2183_, v___x_2191_);
v_i_2183_ = v___x_2192_;
v_b_2184_ = v___x_2190_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__2___boxed(lean_object* v_as_2194_, lean_object* v_sz_2195_, lean_object* v_i_2196_, lean_object* v_b_2197_){
_start:
{
size_t v_sz_boxed_2198_; size_t v_i_boxed_2199_; lean_object* v_res_2200_; 
v_sz_boxed_2198_ = lean_unbox_usize(v_sz_2195_);
lean_dec(v_sz_2195_);
v_i_boxed_2199_ = lean_unbox_usize(v_i_2196_);
lean_dec(v_i_2196_);
v_res_2200_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__2(v_as_2194_, v_sz_boxed_2198_, v_i_boxed_2199_, v_b_2197_);
lean_dec_ref(v_as_2194_);
return v_res_2200_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3___redArg(lean_object* v_m_2201_, lean_object* v_a_2202_){
_start:
{
lean_object* v_buckets_2203_; lean_object* v___x_2204_; uint64_t v___x_2205_; uint64_t v___x_2206_; uint64_t v___x_2207_; uint64_t v_fold_2208_; uint64_t v___x_2209_; uint64_t v___x_2210_; uint64_t v___x_2211_; size_t v___x_2212_; size_t v___x_2213_; size_t v___x_2214_; size_t v___x_2215_; size_t v___x_2216_; lean_object* v___x_2217_; uint8_t v___x_2218_; 
v_buckets_2203_ = lean_ctor_get(v_m_2201_, 1);
v___x_2204_ = lean_array_get_size(v_buckets_2203_);
v___x_2205_ = lean_uint64_of_nat(v_a_2202_);
v___x_2206_ = 32ULL;
v___x_2207_ = lean_uint64_shift_right(v___x_2205_, v___x_2206_);
v_fold_2208_ = lean_uint64_xor(v___x_2205_, v___x_2207_);
v___x_2209_ = 16ULL;
v___x_2210_ = lean_uint64_shift_right(v_fold_2208_, v___x_2209_);
v___x_2211_ = lean_uint64_xor(v_fold_2208_, v___x_2210_);
v___x_2212_ = lean_uint64_to_usize(v___x_2211_);
v___x_2213_ = lean_usize_of_nat(v___x_2204_);
v___x_2214_ = ((size_t)1ULL);
v___x_2215_ = lean_usize_sub(v___x_2213_, v___x_2214_);
v___x_2216_ = lean_usize_land(v___x_2212_, v___x_2215_);
v___x_2217_ = lean_array_uget_borrowed(v_buckets_2203_, v___x_2216_);
v___x_2218_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___redArg(v_a_2202_, v___x_2217_);
return v___x_2218_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3___redArg___boxed(lean_object* v_m_2219_, lean_object* v_a_2220_){
_start:
{
uint8_t v_res_2221_; lean_object* v_r_2222_; 
v_res_2221_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3___redArg(v_m_2219_, v_a_2220_);
lean_dec(v_a_2220_);
lean_dec_ref(v_m_2219_);
v_r_2222_ = lean_box(v_res_2221_);
return v_r_2222_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4___flat(lean_object* v___x_2223_, lean_object* v_as_2224_, size_t v_sz_2225_, size_t v_i_2226_, lean_object* v_fst_2227_, lean_object* v_snd_2228_){
_start:
{
uint8_t v___x_2229_; 
v___x_2229_ = lean_usize_dec_lt(v_i_2226_, v_sz_2225_);
if (v___x_2229_ == 0)
{
lean_object* v___s_2230_; 
v___s_2230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2230_, 0, v_fst_2227_);
lean_ctor_set(v___s_2230_, 1, v_snd_2228_);
return v___s_2230_;
}
else
{
lean_object* v_a_2231_; lean_object* v_recArgPos_2232_; lean_object* v___f_2234_; lean_object* v___f_2235_; uint8_t v___x_2239_; 
v_a_2231_ = lean_array_uget_borrowed(v_as_2224_, v_i_2226_);
v_recArgPos_2232_ = lean_ctor_get(v_a_2231_, 2);
v___x_2239_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3___redArg(v___x_2223_, v_recArgPos_2232_);
if (v___x_2239_ == 0)
{
lean_object* v___x_2240_; 
lean_inc(v_a_2231_);
v___x_2240_ = lean_array_push(v_snd_2228_, v_a_2231_);
v___f_2234_ = v_fst_2227_;
v___f_2235_ = v___x_2240_;
goto v___jp_2233_;
}
else
{
lean_object* v___x_2241_; 
lean_inc(v_a_2231_);
v___x_2241_ = lean_array_push(v_fst_2227_, v_a_2231_);
v___f_2234_ = v___x_2241_;
v___f_2235_ = v_snd_2228_;
goto v___jp_2233_;
}
v___jp_2233_:
{
size_t v___x_2236_; size_t v___x_2237_; 
v___x_2236_ = ((size_t)1ULL);
v___x_2237_ = lean_usize_add(v_i_2226_, v___x_2236_);
v_i_2226_ = v___x_2237_;
v_fst_2227_ = v___f_2234_;
v_snd_2228_ = v___f_2235_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4___flat___boxed(lean_object* v___x_2242_, lean_object* v_as_2243_, lean_object* v_sz_2244_, lean_object* v_i_2245_, lean_object* v_fst_2246_, lean_object* v_snd_2247_){
_start:
{
size_t v_sz_boxed_2248_; size_t v_i_boxed_2249_; lean_object* v_res_2250_; 
v_sz_boxed_2248_ = lean_unbox_usize(v_sz_2244_);
lean_dec(v_sz_2244_);
v_i_boxed_2249_ = lean_unbox_usize(v_i_2245_);
lean_dec(v_i_2245_);
v_res_2250_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4___flat(v___x_2242_, v_as_2243_, v_sz_boxed_2248_, v_i_boxed_2249_, v_fst_2246_, v_snd_2247_);
lean_dec_ref(v_as_2243_);
lean_dec_ref(v___x_2242_);
return v_res_2250_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_nonIndicesFirst___closed__0(void){
_start:
{
lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; 
v___x_2251_ = lean_box(0);
v___x_2252_ = lean_unsigned_to_nat(16u);
v___x_2253_ = lean_mk_array(v___x_2252_, v___x_2251_);
return v___x_2253_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_nonIndicesFirst___closed__1(void){
_start:
{
lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v_indicesPos_2256_; 
v___x_2254_ = lean_obj_once(&l_Lean_Elab_Structural_nonIndicesFirst___closed__0, &l_Lean_Elab_Structural_nonIndicesFirst___closed__0_once, _init_l_Lean_Elab_Structural_nonIndicesFirst___closed__0);
v___x_2255_ = lean_unsigned_to_nat(0u);
v_indicesPos_2256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_indicesPos_2256_, 0, v___x_2255_);
lean_ctor_set(v_indicesPos_2256_, 1, v___x_2254_);
return v_indicesPos_2256_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_nonIndicesFirst(lean_object* v_recArgInfos_2257_){
_start:
{
lean_object* v_indicesPos_2258_; size_t v_sz_2259_; size_t v___x_2260_; lean_object* v___x_2261_; lean_object* v_bs_2262_; lean_object* v___x_2263_; lean_object* v_fst_2264_; lean_object* v_snd_2265_; lean_object* v___x_2266_; 
v_indicesPos_2258_ = lean_obj_once(&l_Lean_Elab_Structural_nonIndicesFirst___closed__1, &l_Lean_Elab_Structural_nonIndicesFirst___closed__1_once, _init_l_Lean_Elab_Structural_nonIndicesFirst___closed__1);
v_sz_2259_ = lean_array_size(v_recArgInfos_2257_);
v___x_2260_ = ((size_t)0ULL);
v___x_2261_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__2(v_recArgInfos_2257_, v_sz_2259_, v___x_2260_, v_indicesPos_2258_);
v_bs_2262_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__4));
v___x_2263_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4___flat(v___x_2261_, v_recArgInfos_2257_, v_sz_2259_, v___x_2260_, v_bs_2262_, v_bs_2262_);
lean_dec_ref(v___x_2261_);
v_fst_2264_ = lean_ctor_get(v___x_2263_, 0);
lean_inc(v_fst_2264_);
v_snd_2265_ = lean_ctor_get(v___x_2263_, 1);
lean_inc(v_snd_2265_);
lean_dec_ref(v___x_2263_);
v___x_2266_ = l_Array_append___redArg(v_snd_2265_, v_fst_2264_);
lean_dec(v_fst_2264_);
return v___x_2266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_nonIndicesFirst___boxed(lean_object* v_recArgInfos_2267_){
_start:
{
lean_object* v_res_2268_; 
v_res_2268_ = l_Lean_Elab_Structural_nonIndicesFirst(v_recArgInfos_2267_);
lean_dec_ref(v_recArgInfos_2267_);
return v_res_2268_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0(lean_object* v_00_u03b2_2269_, lean_object* v_m_2270_, lean_object* v_a_2271_, lean_object* v_b_2272_){
_start:
{
lean_object* v___x_2273_; 
v___x_2273_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0___redArg(v_m_2270_, v_a_2271_, v_b_2272_);
return v___x_2273_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3(lean_object* v_00_u03b2_2274_, lean_object* v_m_2275_, lean_object* v_a_2276_){
_start:
{
uint8_t v___x_2277_; 
v___x_2277_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3___redArg(v_m_2275_, v_a_2276_);
return v___x_2277_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3___boxed(lean_object* v_00_u03b2_2278_, lean_object* v_m_2279_, lean_object* v_a_2280_){
_start:
{
uint8_t v_res_2281_; lean_object* v_r_2282_; 
v_res_2281_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Elab_Structural_nonIndicesFirst_spec__3(v_00_u03b2_2278_, v_m_2279_, v_a_2280_);
lean_dec(v_a_2280_);
lean_dec_ref(v_m_2279_);
v_r_2282_ = lean_box(v_res_2281_);
return v_r_2282_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4(lean_object* v___x_2283_, lean_object* v_as_2284_, size_t v_sz_2285_, size_t v_i_2286_, lean_object* v_b_2287_){
_start:
{
lean_object* v___f_2288_; lean_object* v___f_2289_; lean_object* v___x_2290_; 
v___f_2288_ = lean_ctor_get(v_b_2287_, 0);
lean_inc(v___f_2288_);
v___f_2289_ = lean_ctor_get(v_b_2287_, 1);
lean_inc(v___f_2289_);
lean_dec_ref(v_b_2287_);
v___x_2290_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4___flat(v___x_2283_, v_as_2284_, v_sz_2285_, v_i_2286_, v___f_2288_, v___f_2289_);
return v___x_2290_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4___boxed(lean_object* v___x_2291_, lean_object* v_as_2292_, lean_object* v_sz_2293_, lean_object* v_i_2294_, lean_object* v_b_2295_){
_start:
{
size_t v_sz_boxed_2296_; size_t v_i_boxed_2297_; lean_object* v_res_2298_; 
v_sz_boxed_2296_ = lean_unbox_usize(v_sz_2293_);
lean_dec(v_sz_2293_);
v_i_boxed_2297_ = lean_unbox_usize(v_i_2294_);
lean_dec(v_i_2294_);
v_res_2298_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_nonIndicesFirst_spec__4(v___x_2291_, v_as_2292_, v_sz_boxed_2296_, v_i_boxed_2297_, v_b_2295_);
lean_dec_ref(v_as_2292_);
lean_dec_ref(v___x_2291_);
return v_res_2298_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0(lean_object* v_00_u03b2_2299_, lean_object* v_a_2300_, lean_object* v_x_2301_){
_start:
{
uint8_t v___x_2302_; 
v___x_2302_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___redArg(v_a_2300_, v_x_2301_);
return v___x_2302_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2303_, lean_object* v_a_2304_, lean_object* v_x_2305_){
_start:
{
uint8_t v_res_2306_; lean_object* v_r_2307_; 
v_res_2306_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__0(v_00_u03b2_2303_, v_a_2304_, v_x_2305_);
lean_dec(v_x_2305_);
lean_dec(v_a_2304_);
v_r_2307_ = lean_box(v_res_2306_);
return v_r_2307_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1(lean_object* v_00_u03b2_2308_, lean_object* v_data_2309_){
_start:
{
lean_object* v___x_2310_; 
v___x_2310_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1___redArg(v_data_2309_);
return v___x_2310_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_2311_, lean_object* v_i_2312_, lean_object* v_source_2313_, lean_object* v_target_2314_){
_start:
{
lean_object* v___x_2315_; 
v___x_2315_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2___redArg(v_i_2312_, v_source_2313_, v_target_2314_);
return v___x_2315_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2_spec__7(lean_object* v_00_u03b2_2316_, lean_object* v_x_2317_, lean_object* v_x_2318_){
_start:
{
lean_object* v___x_2319_; 
v___x_2319_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Structural_nonIndicesFirst_spec__0_spec__1_spec__2_spec__7___redArg(v_x_2317_, v_x_2318_);
return v___x_2319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__0(lean_object* v___y_2320_, lean_object* v_a_2321_, lean_object* v_toPure_2322_, uint8_t v_____do__lift_2323_){
_start:
{
if (v_____do__lift_2323_ == 0)
{
lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; 
v___x_2324_ = lean_array_push(v___y_2320_, v_a_2321_);
v___x_2325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2325_, 0, v___x_2324_);
v___x_2326_ = lean_apply_2(v_toPure_2322_, lean_box(0), v___x_2325_);
return v___x_2326_;
}
else
{
lean_object* v___x_2327_; lean_object* v___x_2328_; 
lean_dec(v_a_2321_);
v___x_2327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2327_, 0, v___y_2320_);
v___x_2328_ = lean_apply_2(v_toPure_2322_, lean_box(0), v___x_2327_);
return v___x_2328_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__0___boxed(lean_object* v___y_2329_, lean_object* v_a_2330_, lean_object* v_toPure_2331_, lean_object* v_____do__lift_2332_){
_start:
{
uint8_t v_____do__lift_183__boxed_2333_; lean_object* v_res_2334_; 
v_____do__lift_183__boxed_2333_ = lean_unbox(v_____do__lift_2332_);
v_res_2334_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__0(v___y_2329_, v_a_2330_, v_toPure_2331_, v_____do__lift_183__boxed_2333_);
return v_res_2334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__1(lean_object* v_eq_2335_, lean_object* v_a_2336_, lean_object* v_x_2337_){
_start:
{
lean_object* v___x_2338_; 
v___x_2338_ = lean_apply_2(v_eq_2335_, v_x_2337_, v_a_2336_);
return v___x_2338_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__3(lean_object* v_toPure_2339_, lean_object* v___x_2340_, lean_object* v_toBind_2341_, lean_object* v_eq_2342_, lean_object* v_inst_2343_, lean_object* v_a_2344_, lean_object* v_x_2345_, lean_object* v___y_2346_){
_start:
{
lean_object* v___f_2347_; lean_object* v___x_2348_; uint8_t v___x_2349_; 
lean_inc(v_toPure_2339_);
lean_inc(v_a_2344_);
lean_inc_ref(v___y_2346_);
v___f_2347_ = lean_alloc_closure((void*)(l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2347_, 0, v___y_2346_);
lean_closure_set(v___f_2347_, 1, v_a_2344_);
lean_closure_set(v___f_2347_, 2, v_toPure_2339_);
v___x_2348_ = lean_array_get_size(v___y_2346_);
v___x_2349_ = lean_nat_dec_lt(v___x_2340_, v___x_2348_);
if (v___x_2349_ == 0)
{
if (v___x_2349_ == 0)
{
lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; 
lean_dec_ref(v___y_2346_);
lean_dec(v_a_2344_);
lean_dec_ref(v_inst_2343_);
lean_dec(v_eq_2342_);
v___x_2350_ = lean_box(v___x_2349_);
v___x_2351_ = lean_apply_2(v_toPure_2339_, lean_box(0), v___x_2350_);
v___x_2352_ = lean_apply_4(v_toBind_2341_, lean_box(0), lean_box(0), v___x_2351_, v___f_2347_);
return v___x_2352_;
}
else
{
if (v___x_2349_ == 0)
{
lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; 
lean_dec_ref(v___y_2346_);
lean_dec(v_a_2344_);
lean_dec_ref(v_inst_2343_);
lean_dec(v_eq_2342_);
v___x_2353_ = lean_box(v___x_2349_);
v___x_2354_ = lean_apply_2(v_toPure_2339_, lean_box(0), v___x_2353_);
v___x_2355_ = lean_apply_4(v_toBind_2341_, lean_box(0), lean_box(0), v___x_2354_, v___f_2347_);
return v___x_2355_;
}
else
{
lean_object* v___f_2356_; size_t v___x_2357_; size_t v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; 
lean_dec(v_toPure_2339_);
v___f_2356_ = lean_alloc_closure((void*)(l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2356_, 0, v_eq_2342_);
lean_closure_set(v___f_2356_, 1, v_a_2344_);
v___x_2357_ = ((size_t)0ULL);
v___x_2358_ = lean_usize_of_nat(v___x_2348_);
v___x_2359_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v_inst_2343_, v___f_2356_, v___y_2346_, v___x_2357_, v___x_2358_);
v___x_2360_ = lean_apply_4(v_toBind_2341_, lean_box(0), lean_box(0), v___x_2359_, v___f_2347_);
return v___x_2360_;
}
}
}
else
{
lean_object* v___f_2361_; size_t v___x_2362_; size_t v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; 
lean_dec(v_toPure_2339_);
v___f_2361_ = lean_alloc_closure((void*)(l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2361_, 0, v_eq_2342_);
lean_closure_set(v___f_2361_, 1, v_a_2344_);
v___x_2362_ = ((size_t)0ULL);
v___x_2363_ = lean_usize_of_nat(v___x_2348_);
v___x_2364_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v_inst_2343_, v___f_2361_, v___y_2346_, v___x_2362_, v___x_2363_);
v___x_2365_ = lean_apply_4(v_toBind_2341_, lean_box(0), lean_box(0), v___x_2364_, v___f_2347_);
return v___x_2365_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__3___boxed(lean_object* v_toPure_2366_, lean_object* v___x_2367_, lean_object* v_toBind_2368_, lean_object* v_eq_2369_, lean_object* v_inst_2370_, lean_object* v_a_2371_, lean_object* v_x_2372_, lean_object* v___y_2373_){
_start:
{
lean_object* v_res_2374_; 
v_res_2374_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__3(v_toPure_2366_, v___x_2367_, v_toBind_2368_, v_eq_2369_, v_inst_2370_, v_a_2371_, v_x_2372_, v___y_2373_);
lean_dec(v___x_2367_);
return v_res_2374_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__2(lean_object* v_toPure_2375_, lean_object* v_____s_2376_){
_start:
{
lean_object* v___x_2377_; 
v___x_2377_ = lean_apply_2(v_toPure_2375_, lean_box(0), v_____s_2376_);
return v___x_2377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg(lean_object* v_inst_2380_, lean_object* v_eq_2381_, lean_object* v_xs_2382_){
_start:
{
lean_object* v_toApplicative_2383_; lean_object* v_toBind_2384_; lean_object* v_toPure_2385_; lean_object* v___x_2386_; lean_object* v_ret_2387_; lean_object* v___f_2388_; lean_object* v___f_2389_; size_t v_sz_2390_; size_t v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; 
v_toApplicative_2383_ = lean_ctor_get(v_inst_2380_, 0);
v_toBind_2384_ = lean_ctor_get(v_inst_2380_, 1);
lean_inc_n(v_toBind_2384_, 2);
v_toPure_2385_ = lean_ctor_get(v_toApplicative_2383_, 1);
v___x_2386_ = lean_unsigned_to_nat(0u);
v_ret_2387_ = ((lean_object*)(l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___closed__0));
lean_inc_ref(v_inst_2380_);
lean_inc_n(v_toPure_2385_, 2);
v___f_2388_ = lean_alloc_closure((void*)(l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__3___boxed), 8, 5);
lean_closure_set(v___f_2388_, 0, v_toPure_2385_);
lean_closure_set(v___f_2388_, 1, v___x_2386_);
lean_closure_set(v___f_2388_, 2, v_toBind_2384_);
lean_closure_set(v___f_2388_, 3, v_eq_2381_);
lean_closure_set(v___f_2388_, 4, v_inst_2380_);
v___f_2389_ = lean_alloc_closure((void*)(l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2389_, 0, v_toPure_2385_);
v_sz_2390_ = lean_array_size(v_xs_2382_);
v___x_2391_ = ((size_t)0ULL);
v___x_2392_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_2380_, v_xs_2382_, v___f_2388_, v_sz_2390_, v___x_2391_, v_ret_2387_);
v___x_2393_ = lean_apply_4(v_toBind_2384_, lean_box(0), lean_box(0), v___x_2392_, v___f_2389_);
return v___x_2393_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup(lean_object* v_m_2394_, lean_object* v_00_u03b1_2395_, lean_object* v_inst_2396_, lean_object* v_eq_2397_, lean_object* v_xs_2398_){
_start:
{
lean_object* v___x_2399_; 
v___x_2399_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg(v_inst_2396_, v_eq_2397_, v_xs_2398_);
return v___x_2399_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_inductiveGroups_spec__0(size_t v_sz_2400_, size_t v_i_2401_, lean_object* v_bs_2402_){
_start:
{
uint8_t v___x_2403_; 
v___x_2403_ = lean_usize_dec_lt(v_i_2401_, v_sz_2400_);
if (v___x_2403_ == 0)
{
return v_bs_2402_;
}
else
{
lean_object* v_v_2404_; lean_object* v_indGroupInst_2405_; lean_object* v___x_2406_; lean_object* v_bs_x27_2407_; size_t v___x_2408_; size_t v___x_2409_; lean_object* v___x_2410_; 
v_v_2404_ = lean_array_uget_borrowed(v_bs_2402_, v_i_2401_);
v_indGroupInst_2405_ = lean_ctor_get(v_v_2404_, 4);
lean_inc_ref(v_indGroupInst_2405_);
v___x_2406_ = lean_unsigned_to_nat(0u);
v_bs_x27_2407_ = lean_array_uset(v_bs_2402_, v_i_2401_, v___x_2406_);
v___x_2408_ = ((size_t)1ULL);
v___x_2409_ = lean_usize_add(v_i_2401_, v___x_2408_);
v___x_2410_ = lean_array_uset(v_bs_x27_2407_, v_i_2401_, v_indGroupInst_2405_);
v_i_2401_ = v___x_2409_;
v_bs_2402_ = v___x_2410_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_inductiveGroups_spec__0___boxed(lean_object* v_sz_2412_, lean_object* v_i_2413_, lean_object* v_bs_2414_){
_start:
{
size_t v_sz_boxed_2415_; size_t v_i_boxed_2416_; lean_object* v_res_2417_; 
v_sz_boxed_2415_ = lean_unbox_usize(v_sz_2412_);
lean_dec(v_sz_2412_);
v_i_boxed_2416_ = lean_unbox_usize(v_i_2413_);
lean_dec(v_i_2413_);
v_res_2417_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_inductiveGroups_spec__0(v_sz_boxed_2415_, v_i_boxed_2416_, v_bs_2414_);
return v_res_2417_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1___redArg(lean_object* v_eq_2418_, lean_object* v_a_2419_, lean_object* v_as_2420_, size_t v_i_2421_, size_t v_stop_2422_, lean_object* v___y_2423_, lean_object* v___y_2424_, lean_object* v___y_2425_, lean_object* v___y_2426_){
_start:
{
uint8_t v___x_2428_; 
v___x_2428_ = lean_usize_dec_eq(v_i_2421_, v_stop_2422_);
if (v___x_2428_ == 0)
{
uint8_t v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; 
v___x_2429_ = 1;
v___x_2430_ = lean_array_uget_borrowed(v_as_2420_, v_i_2421_);
lean_inc_ref(v_eq_2418_);
lean_inc(v___y_2426_);
lean_inc_ref(v___y_2425_);
lean_inc(v___y_2424_);
lean_inc_ref(v___y_2423_);
lean_inc(v_a_2419_);
lean_inc(v___x_2430_);
v___x_2431_ = lean_apply_7(v_eq_2418_, v___x_2430_, v_a_2419_, v___y_2423_, v___y_2424_, v___y_2425_, v___y_2426_, lean_box(0));
if (lean_obj_tag(v___x_2431_) == 0)
{
lean_object* v_a_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2444_; 
v_a_2432_ = lean_ctor_get(v___x_2431_, 0);
v_isSharedCheck_2444_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2444_ == 0)
{
v___x_2434_ = v___x_2431_;
v_isShared_2435_ = v_isSharedCheck_2444_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_a_2432_);
lean_dec(v___x_2431_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2444_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
uint8_t v___x_2436_; 
v___x_2436_ = lean_unbox(v_a_2432_);
lean_dec(v_a_2432_);
if (v___x_2436_ == 0)
{
size_t v___x_2437_; size_t v___x_2438_; 
lean_del_object(v___x_2434_);
v___x_2437_ = ((size_t)1ULL);
v___x_2438_ = lean_usize_add(v_i_2421_, v___x_2437_);
v_i_2421_ = v___x_2438_;
goto _start;
}
else
{
lean_object* v___x_2440_; lean_object* v___x_2442_; 
lean_dec(v_a_2419_);
lean_dec_ref(v_eq_2418_);
v___x_2440_ = lean_box(v___x_2429_);
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 0, v___x_2440_);
v___x_2442_ = v___x_2434_;
goto v_reusejp_2441_;
}
else
{
lean_object* v_reuseFailAlloc_2443_; 
v_reuseFailAlloc_2443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2443_, 0, v___x_2440_);
v___x_2442_ = v_reuseFailAlloc_2443_;
goto v_reusejp_2441_;
}
v_reusejp_2441_:
{
return v___x_2442_;
}
}
}
}
else
{
lean_dec(v_a_2419_);
lean_dec_ref(v_eq_2418_);
return v___x_2431_;
}
}
else
{
uint8_t v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; 
lean_dec(v_a_2419_);
lean_dec_ref(v_eq_2418_);
v___x_2445_ = 0;
v___x_2446_ = lean_box(v___x_2445_);
v___x_2447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2447_, 0, v___x_2446_);
return v___x_2447_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1___redArg___boxed(lean_object* v_eq_2448_, lean_object* v_a_2449_, lean_object* v_as_2450_, lean_object* v_i_2451_, lean_object* v_stop_2452_, lean_object* v___y_2453_, lean_object* v___y_2454_, lean_object* v___y_2455_, lean_object* v___y_2456_, lean_object* v___y_2457_){
_start:
{
size_t v_i_boxed_2458_; size_t v_stop_boxed_2459_; lean_object* v_res_2460_; 
v_i_boxed_2458_ = lean_unbox_usize(v_i_2451_);
lean_dec(v_i_2451_);
v_stop_boxed_2459_ = lean_unbox_usize(v_stop_2452_);
lean_dec(v_stop_2452_);
v_res_2460_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1___redArg(v_eq_2448_, v_a_2449_, v_as_2450_, v_i_boxed_2458_, v_stop_boxed_2459_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_);
lean_dec(v___y_2456_);
lean_dec_ref(v___y_2455_);
lean_dec(v___y_2454_);
lean_dec_ref(v___y_2453_);
lean_dec_ref(v_as_2450_);
return v_res_2460_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg___lam__0(lean_object* v_b_2461_, lean_object* v_a_2462_, uint8_t v_____do__lift_2463_, lean_object* v___y_2464_, lean_object* v___y_2465_, lean_object* v___y_2466_, lean_object* v___y_2467_){
_start:
{
if (v_____do__lift_2463_ == 0)
{
lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; 
v___x_2469_ = lean_array_push(v_b_2461_, v_a_2462_);
v___x_2470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2470_, 0, v___x_2469_);
v___x_2471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2471_, 0, v___x_2470_);
return v___x_2471_;
}
else
{
lean_object* v___x_2472_; lean_object* v___x_2473_; 
lean_dec(v_a_2462_);
v___x_2472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2472_, 0, v_b_2461_);
v___x_2473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2473_, 0, v___x_2472_);
return v___x_2473_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg___lam__0___boxed(lean_object* v_b_2474_, lean_object* v_a_2475_, lean_object* v_____do__lift_2476_, lean_object* v___y_2477_, lean_object* v___y_2478_, lean_object* v___y_2479_, lean_object* v___y_2480_, lean_object* v___y_2481_){
_start:
{
uint8_t v_____do__lift_1276__boxed_2482_; lean_object* v_res_2483_; 
v_____do__lift_1276__boxed_2482_ = lean_unbox(v_____do__lift_2476_);
v_res_2483_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg___lam__0(v_b_2474_, v_a_2475_, v_____do__lift_1276__boxed_2482_, v___y_2477_, v___y_2478_, v___y_2479_, v___y_2480_);
lean_dec(v___y_2480_);
lean_dec_ref(v___y_2479_);
lean_dec(v___y_2478_);
lean_dec_ref(v___y_2477_);
return v_res_2483_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg(lean_object* v_eq_2484_, lean_object* v_as_2485_, size_t v_sz_2486_, size_t v_i_2487_, lean_object* v_b_2488_, lean_object* v___y_2489_, lean_object* v___y_2490_, lean_object* v___y_2491_, lean_object* v___y_2492_){
_start:
{
uint8_t v___x_2494_; 
v___x_2494_ = lean_usize_dec_lt(v_i_2487_, v_sz_2486_);
if (v___x_2494_ == 0)
{
lean_object* v___x_2495_; 
lean_dec_ref(v_eq_2484_);
v___x_2495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2495_, 0, v_b_2488_);
return v___x_2495_;
}
else
{
lean_object* v___y_2497_; lean_object* v___x_2519_; lean_object* v_a_2520_; lean_object* v___x_2521_; uint8_t v___x_2522_; 
v___x_2519_ = lean_unsigned_to_nat(0u);
v_a_2520_ = lean_array_uget_borrowed(v_as_2485_, v_i_2487_);
v___x_2521_ = lean_array_get_size(v_b_2488_);
v___x_2522_ = lean_nat_dec_lt(v___x_2519_, v___x_2521_);
if (v___x_2522_ == 0)
{
lean_object* v___x_2523_; 
lean_inc(v_a_2520_);
v___x_2523_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg___lam__0(v_b_2488_, v_a_2520_, v___x_2522_, v___y_2489_, v___y_2490_, v___y_2491_, v___y_2492_);
v___y_2497_ = v___x_2523_;
goto v___jp_2496_;
}
else
{
size_t v___x_2524_; size_t v___x_2525_; lean_object* v___x_2526_; 
v___x_2524_ = ((size_t)0ULL);
v___x_2525_ = lean_usize_of_nat(v___x_2521_);
lean_inc(v_a_2520_);
lean_inc_ref(v_eq_2484_);
v___x_2526_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1___redArg(v_eq_2484_, v_a_2520_, v_b_2488_, v___x_2524_, v___x_2525_, v___y_2489_, v___y_2490_, v___y_2491_, v___y_2492_);
if (lean_obj_tag(v___x_2526_) == 0)
{
lean_object* v_a_2527_; uint8_t v___x_2528_; lean_object* v___x_2529_; 
v_a_2527_ = lean_ctor_get(v___x_2526_, 0);
lean_inc(v_a_2527_);
lean_dec_ref_known(v___x_2526_, 1);
v___x_2528_ = lean_unbox(v_a_2527_);
lean_dec(v_a_2527_);
lean_inc(v_a_2520_);
v___x_2529_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg___lam__0(v_b_2488_, v_a_2520_, v___x_2528_, v___y_2489_, v___y_2490_, v___y_2491_, v___y_2492_);
v___y_2497_ = v___x_2529_;
goto v___jp_2496_;
}
else
{
lean_object* v_a_2530_; lean_object* v___x_2532_; uint8_t v_isShared_2533_; uint8_t v_isSharedCheck_2537_; 
lean_dec_ref(v_b_2488_);
lean_dec_ref(v_eq_2484_);
v_a_2530_ = lean_ctor_get(v___x_2526_, 0);
v_isSharedCheck_2537_ = !lean_is_exclusive(v___x_2526_);
if (v_isSharedCheck_2537_ == 0)
{
v___x_2532_ = v___x_2526_;
v_isShared_2533_ = v_isSharedCheck_2537_;
goto v_resetjp_2531_;
}
else
{
lean_inc(v_a_2530_);
lean_dec(v___x_2526_);
v___x_2532_ = lean_box(0);
v_isShared_2533_ = v_isSharedCheck_2537_;
goto v_resetjp_2531_;
}
v_resetjp_2531_:
{
lean_object* v___x_2535_; 
if (v_isShared_2533_ == 0)
{
v___x_2535_ = v___x_2532_;
goto v_reusejp_2534_;
}
else
{
lean_object* v_reuseFailAlloc_2536_; 
v_reuseFailAlloc_2536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2536_, 0, v_a_2530_);
v___x_2535_ = v_reuseFailAlloc_2536_;
goto v_reusejp_2534_;
}
v_reusejp_2534_:
{
return v___x_2535_;
}
}
}
}
v___jp_2496_:
{
if (lean_obj_tag(v___y_2497_) == 0)
{
lean_object* v_a_2498_; lean_object* v___x_2500_; uint8_t v_isShared_2501_; uint8_t v_isSharedCheck_2510_; 
v_a_2498_ = lean_ctor_get(v___y_2497_, 0);
v_isSharedCheck_2510_ = !lean_is_exclusive(v___y_2497_);
if (v_isSharedCheck_2510_ == 0)
{
v___x_2500_ = v___y_2497_;
v_isShared_2501_ = v_isSharedCheck_2510_;
goto v_resetjp_2499_;
}
else
{
lean_inc(v_a_2498_);
lean_dec(v___y_2497_);
v___x_2500_ = lean_box(0);
v_isShared_2501_ = v_isSharedCheck_2510_;
goto v_resetjp_2499_;
}
v_resetjp_2499_:
{
if (lean_obj_tag(v_a_2498_) == 0)
{
lean_object* v_a_2502_; lean_object* v___x_2504_; 
lean_dec_ref(v_eq_2484_);
v_a_2502_ = lean_ctor_get(v_a_2498_, 0);
lean_inc(v_a_2502_);
lean_dec_ref_known(v_a_2498_, 1);
if (v_isShared_2501_ == 0)
{
lean_ctor_set(v___x_2500_, 0, v_a_2502_);
v___x_2504_ = v___x_2500_;
goto v_reusejp_2503_;
}
else
{
lean_object* v_reuseFailAlloc_2505_; 
v_reuseFailAlloc_2505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2505_, 0, v_a_2502_);
v___x_2504_ = v_reuseFailAlloc_2505_;
goto v_reusejp_2503_;
}
v_reusejp_2503_:
{
return v___x_2504_;
}
}
else
{
lean_object* v_a_2506_; size_t v___x_2507_; size_t v___x_2508_; 
lean_del_object(v___x_2500_);
v_a_2506_ = lean_ctor_get(v_a_2498_, 0);
lean_inc(v_a_2506_);
lean_dec_ref_known(v_a_2498_, 1);
v___x_2507_ = ((size_t)1ULL);
v___x_2508_ = lean_usize_add(v_i_2487_, v___x_2507_);
v_i_2487_ = v___x_2508_;
v_b_2488_ = v_a_2506_;
goto _start;
}
}
}
else
{
lean_object* v_a_2511_; lean_object* v___x_2513_; uint8_t v_isShared_2514_; uint8_t v_isSharedCheck_2518_; 
lean_dec_ref(v_eq_2484_);
v_a_2511_ = lean_ctor_get(v___y_2497_, 0);
v_isSharedCheck_2518_ = !lean_is_exclusive(v___y_2497_);
if (v_isSharedCheck_2518_ == 0)
{
v___x_2513_ = v___y_2497_;
v_isShared_2514_ = v_isSharedCheck_2518_;
goto v_resetjp_2512_;
}
else
{
lean_inc(v_a_2511_);
lean_dec(v___y_2497_);
v___x_2513_ = lean_box(0);
v_isShared_2514_ = v_isSharedCheck_2518_;
goto v_resetjp_2512_;
}
v_resetjp_2512_:
{
lean_object* v___x_2516_; 
if (v_isShared_2514_ == 0)
{
v___x_2516_ = v___x_2513_;
goto v_reusejp_2515_;
}
else
{
lean_object* v_reuseFailAlloc_2517_; 
v_reuseFailAlloc_2517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2517_, 0, v_a_2511_);
v___x_2516_ = v_reuseFailAlloc_2517_;
goto v_reusejp_2515_;
}
v_reusejp_2515_:
{
return v___x_2516_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg___boxed(lean_object* v_eq_2538_, lean_object* v_as_2539_, lean_object* v_sz_2540_, lean_object* v_i_2541_, lean_object* v_b_2542_, lean_object* v___y_2543_, lean_object* v___y_2544_, lean_object* v___y_2545_, lean_object* v___y_2546_, lean_object* v___y_2547_){
_start:
{
size_t v_sz_boxed_2548_; size_t v_i_boxed_2549_; lean_object* v_res_2550_; 
v_sz_boxed_2548_ = lean_unbox_usize(v_sz_2540_);
lean_dec(v_sz_2540_);
v_i_boxed_2549_ = lean_unbox_usize(v_i_2541_);
lean_dec(v_i_2541_);
v_res_2550_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg(v_eq_2538_, v_as_2539_, v_sz_boxed_2548_, v_i_boxed_2549_, v_b_2542_, v___y_2543_, v___y_2544_, v___y_2545_, v___y_2546_);
lean_dec(v___y_2546_);
lean_dec_ref(v___y_2545_);
lean_dec(v___y_2544_);
lean_dec_ref(v___y_2543_);
lean_dec_ref(v_as_2539_);
return v_res_2550_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1___redArg(lean_object* v_eq_2551_, lean_object* v_xs_2552_, lean_object* v___y_2553_, lean_object* v___y_2554_, lean_object* v___y_2555_, lean_object* v___y_2556_){
_start:
{
lean_object* v_ret_2558_; size_t v_sz_2559_; size_t v___x_2560_; lean_object* v___x_2561_; 
v_ret_2558_ = ((lean_object*)(l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___closed__0));
v_sz_2559_ = lean_array_size(v_xs_2552_);
v___x_2560_ = ((size_t)0ULL);
v___x_2561_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg(v_eq_2551_, v_xs_2552_, v_sz_2559_, v___x_2560_, v_ret_2558_, v___y_2553_, v___y_2554_, v___y_2555_, v___y_2556_);
return v___x_2561_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1___redArg___boxed(lean_object* v_eq_2562_, lean_object* v_xs_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_){
_start:
{
lean_object* v_res_2569_; 
v_res_2569_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1___redArg(v_eq_2562_, v_xs_2563_, v___y_2564_, v___y_2565_, v___y_2566_, v___y_2567_);
lean_dec(v___y_2567_);
lean_dec_ref(v___y_2566_);
lean_dec(v___y_2565_);
lean_dec_ref(v___y_2564_);
lean_dec_ref(v_xs_2563_);
return v_res_2569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_inductiveGroups(lean_object* v_recArgInfos_2571_, lean_object* v_a_2572_, lean_object* v_a_2573_, lean_object* v_a_2574_, lean_object* v_a_2575_){
_start:
{
lean_object* v___x_2577_; size_t v_sz_2578_; size_t v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; 
v___x_2577_ = ((lean_object*)(l_Lean_Elab_Structural_inductiveGroups___closed__0));
v_sz_2578_ = lean_array_size(v_recArgInfos_2571_);
v___x_2579_ = ((size_t)0ULL);
v___x_2580_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_inductiveGroups_spec__0(v_sz_2578_, v___x_2579_, v_recArgInfos_2571_);
v___x_2581_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1___redArg(v___x_2577_, v___x_2580_, v_a_2572_, v_a_2573_, v_a_2574_, v_a_2575_);
lean_dec_ref(v___x_2580_);
return v___x_2581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_inductiveGroups___boxed(lean_object* v_recArgInfos_2582_, lean_object* v_a_2583_, lean_object* v_a_2584_, lean_object* v_a_2585_, lean_object* v_a_2586_, lean_object* v_a_2587_){
_start:
{
lean_object* v_res_2588_; 
v_res_2588_ = l_Lean_Elab_Structural_inductiveGroups(v_recArgInfos_2582_, v_a_2583_, v_a_2584_, v_a_2585_, v_a_2586_);
lean_dec(v_a_2586_);
lean_dec_ref(v_a_2585_);
lean_dec(v_a_2584_);
lean_dec_ref(v_a_2583_);
return v_res_2588_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1(lean_object* v_00_u03b1_2589_, lean_object* v_eq_2590_, lean_object* v_xs_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_){
_start:
{
lean_object* v___x_2597_; 
v___x_2597_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1___redArg(v_eq_2590_, v_xs_2591_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_);
return v___x_2597_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1___boxed(lean_object* v_00_u03b1_2598_, lean_object* v_eq_2599_, lean_object* v_xs_2600_, lean_object* v___y_2601_, lean_object* v___y_2602_, lean_object* v___y_2603_, lean_object* v___y_2604_, lean_object* v___y_2605_){
_start:
{
lean_object* v_res_2606_; 
v_res_2606_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1(v_00_u03b1_2598_, v_eq_2599_, v_xs_2600_, v___y_2601_, v___y_2602_, v___y_2603_, v___y_2604_);
lean_dec(v___y_2604_);
lean_dec_ref(v___y_2603_);
lean_dec(v___y_2602_);
lean_dec_ref(v___y_2601_);
lean_dec_ref(v_xs_2600_);
return v_res_2606_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1(lean_object* v_00_u03b1_2607_, lean_object* v_eq_2608_, lean_object* v_a_2609_, lean_object* v_as_2610_, size_t v_i_2611_, size_t v_stop_2612_, lean_object* v___y_2613_, lean_object* v___y_2614_, lean_object* v___y_2615_, lean_object* v___y_2616_){
_start:
{
lean_object* v___x_2618_; 
v___x_2618_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1___redArg(v_eq_2608_, v_a_2609_, v_as_2610_, v_i_2611_, v_stop_2612_, v___y_2613_, v___y_2614_, v___y_2615_, v___y_2616_);
return v___x_2618_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1___boxed(lean_object* v_00_u03b1_2619_, lean_object* v_eq_2620_, lean_object* v_a_2621_, lean_object* v_as_2622_, lean_object* v_i_2623_, lean_object* v_stop_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_){
_start:
{
size_t v_i_boxed_2630_; size_t v_stop_boxed_2631_; lean_object* v_res_2632_; 
v_i_boxed_2630_ = lean_unbox_usize(v_i_2623_);
lean_dec(v_i_2623_);
v_stop_boxed_2631_ = lean_unbox_usize(v_stop_2624_);
lean_dec(v_stop_2624_);
v_res_2632_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__1(v_00_u03b1_2619_, v_eq_2620_, v_a_2621_, v_as_2622_, v_i_boxed_2630_, v_stop_boxed_2631_, v___y_2625_, v___y_2626_, v___y_2627_, v___y_2628_);
lean_dec(v___y_2628_);
lean_dec_ref(v___y_2627_);
lean_dec(v___y_2626_);
lean_dec_ref(v___y_2625_);
lean_dec_ref(v_as_2622_);
return v_res_2632_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2(lean_object* v_00_u03b1_2633_, lean_object* v_eq_2634_, lean_object* v_as_2635_, size_t v_sz_2636_, size_t v_i_2637_, lean_object* v_b_2638_, lean_object* v___y_2639_, lean_object* v___y_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_){
_start:
{
lean_object* v___x_2644_; 
v___x_2644_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___redArg(v_eq_2634_, v_as_2635_, v_sz_2636_, v_i_2637_, v_b_2638_, v___y_2639_, v___y_2640_, v___y_2641_, v___y_2642_);
return v___x_2644_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2___boxed(lean_object* v_00_u03b1_2645_, lean_object* v_eq_2646_, lean_object* v_as_2647_, lean_object* v_sz_2648_, lean_object* v_i_2649_, lean_object* v_b_2650_, lean_object* v___y_2651_, lean_object* v___y_2652_, lean_object* v___y_2653_, lean_object* v___y_2654_, lean_object* v___y_2655_){
_start:
{
size_t v_sz_boxed_2656_; size_t v_i_boxed_2657_; lean_object* v_res_2658_; 
v_sz_boxed_2656_ = lean_unbox_usize(v_sz_2648_);
lean_dec(v_sz_2648_);
v_i_boxed_2657_ = lean_unbox_usize(v_i_2649_);
lean_dec(v_i_2649_);
v_res_2658_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___at___00Lean_Elab_Structural_inductiveGroups_spec__1_spec__2(v_00_u03b1_2645_, v_eq_2646_, v_as_2647_, v_sz_boxed_2656_, v_i_boxed_2657_, v_b_2650_, v___y_2651_, v___y_2652_, v___y_2653_, v___y_2654_);
lean_dec(v___y_2654_);
lean_dec_ref(v___y_2653_);
lean_dec(v___y_2652_);
lean_dec_ref(v___y_2651_);
lean_dec_ref(v_as_2647_);
return v_res_2658_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0___redArg(lean_object* v_e_2659_, lean_object* v___y_2660_){
_start:
{
uint8_t v___x_2662_; 
v___x_2662_ = l_Lean_Expr_hasMVar(v_e_2659_);
if (v___x_2662_ == 0)
{
lean_object* v___x_2663_; 
v___x_2663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2663_, 0, v_e_2659_);
return v___x_2663_;
}
else
{
lean_object* v___x_2664_; lean_object* v_mctx_2665_; lean_object* v___x_2666_; lean_object* v_fst_2667_; lean_object* v_snd_2668_; lean_object* v___x_2669_; lean_object* v_cache_2670_; lean_object* v_zetaDeltaFVarIds_2671_; lean_object* v_postponed_2672_; lean_object* v_diag_2673_; lean_object* v___x_2675_; uint8_t v_isShared_2676_; uint8_t v_isSharedCheck_2682_; 
v___x_2664_ = lean_st_ref_get(v___y_2660_);
v_mctx_2665_ = lean_ctor_get(v___x_2664_, 0);
lean_inc_ref(v_mctx_2665_);
lean_dec(v___x_2664_);
v___x_2666_ = l_Lean_instantiateMVarsCore(v_mctx_2665_, v_e_2659_);
v_fst_2667_ = lean_ctor_get(v___x_2666_, 0);
lean_inc(v_fst_2667_);
v_snd_2668_ = lean_ctor_get(v___x_2666_, 1);
lean_inc(v_snd_2668_);
lean_dec_ref(v___x_2666_);
v___x_2669_ = lean_st_ref_take(v___y_2660_);
v_cache_2670_ = lean_ctor_get(v___x_2669_, 1);
v_zetaDeltaFVarIds_2671_ = lean_ctor_get(v___x_2669_, 2);
v_postponed_2672_ = lean_ctor_get(v___x_2669_, 3);
v_diag_2673_ = lean_ctor_get(v___x_2669_, 4);
v_isSharedCheck_2682_ = !lean_is_exclusive(v___x_2669_);
if (v_isSharedCheck_2682_ == 0)
{
lean_object* v_unused_2683_; 
v_unused_2683_ = lean_ctor_get(v___x_2669_, 0);
lean_dec(v_unused_2683_);
v___x_2675_ = v___x_2669_;
v_isShared_2676_ = v_isSharedCheck_2682_;
goto v_resetjp_2674_;
}
else
{
lean_inc(v_diag_2673_);
lean_inc(v_postponed_2672_);
lean_inc(v_zetaDeltaFVarIds_2671_);
lean_inc(v_cache_2670_);
lean_dec(v___x_2669_);
v___x_2675_ = lean_box(0);
v_isShared_2676_ = v_isSharedCheck_2682_;
goto v_resetjp_2674_;
}
v_resetjp_2674_:
{
lean_object* v___x_2678_; 
if (v_isShared_2676_ == 0)
{
lean_ctor_set(v___x_2675_, 0, v_snd_2668_);
v___x_2678_ = v___x_2675_;
goto v_reusejp_2677_;
}
else
{
lean_object* v_reuseFailAlloc_2681_; 
v_reuseFailAlloc_2681_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2681_, 0, v_snd_2668_);
lean_ctor_set(v_reuseFailAlloc_2681_, 1, v_cache_2670_);
lean_ctor_set(v_reuseFailAlloc_2681_, 2, v_zetaDeltaFVarIds_2671_);
lean_ctor_set(v_reuseFailAlloc_2681_, 3, v_postponed_2672_);
lean_ctor_set(v_reuseFailAlloc_2681_, 4, v_diag_2673_);
v___x_2678_ = v_reuseFailAlloc_2681_;
goto v_reusejp_2677_;
}
v_reusejp_2677_:
{
lean_object* v___x_2679_; lean_object* v___x_2680_; 
v___x_2679_ = lean_st_ref_put(v___y_2660_, v___x_2678_);
v___x_2680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2680_, 0, v_fst_2667_);
return v___x_2680_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0___redArg___boxed(lean_object* v_e_2684_, lean_object* v___y_2685_, lean_object* v___y_2686_){
_start:
{
lean_object* v_res_2687_; 
v_res_2687_ = l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0___redArg(v_e_2684_, v___y_2685_);
lean_dec(v___y_2685_);
return v_res_2687_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0(lean_object* v_e_2688_, lean_object* v___y_2689_, lean_object* v___y_2690_, lean_object* v___y_2691_, lean_object* v___y_2692_){
_start:
{
lean_object* v___x_2694_; 
v___x_2694_ = l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0___redArg(v_e_2688_, v___y_2690_);
return v___x_2694_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0___boxed(lean_object* v_e_2695_, lean_object* v___y_2696_, lean_object* v___y_2697_, lean_object* v___y_2698_, lean_object* v___y_2699_, lean_object* v___y_2700_){
_start:
{
lean_object* v_res_2701_; 
v_res_2701_ = l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0(v_e_2695_, v___y_2696_, v___y_2697_, v___y_2698_, v___y_2699_);
lean_dec(v___y_2699_);
lean_dec_ref(v___y_2698_);
lean_dec(v___y_2697_);
lean_dec_ref(v___y_2696_);
return v_res_2701_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__1(void){
_start:
{
lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; 
v___x_2703_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__2));
v___x_2704_ = lean_unsigned_to_nat(109u);
v___x_2705_ = lean_unsigned_to_nat(216u);
v___x_2706_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__0));
v___x_2707_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_getRecArgInfo_spec__5___closed__0));
v___x_2708_ = l_mkPanicMessageWithDecl(v___x_2707_, v___x_2706_, v___x_2705_, v___x_2704_, v___x_2703_);
return v___x_2708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2(lean_object* v___x_2709_, size_t v_sz_2710_, size_t v_i_2711_, lean_object* v_bs_2712_){
_start:
{
uint8_t v___x_2713_; 
v___x_2713_ = lean_usize_dec_lt(v_i_2711_, v_sz_2710_);
if (v___x_2713_ == 0)
{
return v_bs_2712_;
}
else
{
lean_object* v_v_2714_; lean_object* v___x_2715_; lean_object* v_bs_x27_2716_; lean_object* v___y_2718_; lean_object* v___x_2723_; 
v_v_2714_ = lean_array_uget(v_bs_2712_, v_i_2711_);
v___x_2715_ = lean_unsigned_to_nat(0u);
v_bs_x27_2716_ = lean_array_uset(v_bs_2712_, v_i_2711_, v___x_2715_);
v___x_2723_ = l_Array_idxOf_x3f___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_getIndexMinPos_spec__0(v___x_2709_, v_v_2714_);
lean_dec(v_v_2714_);
if (lean_obj_tag(v___x_2723_) == 0)
{
lean_object* v___x_2724_; lean_object* v___x_2725_; 
v___x_2724_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___closed__1);
v___x_2725_ = l_panic___at___00Lean_Elab_Structural_getRecArgInfo_spec__1(v___x_2724_);
v___y_2718_ = v___x_2725_;
goto v___jp_2717_;
}
else
{
lean_object* v_val_2726_; 
v_val_2726_ = lean_ctor_get(v___x_2723_, 0);
lean_inc(v_val_2726_);
lean_dec_ref_known(v___x_2723_, 1);
v___y_2718_ = v_val_2726_;
goto v___jp_2717_;
}
v___jp_2717_:
{
size_t v___x_2719_; size_t v___x_2720_; lean_object* v___x_2721_; 
v___x_2719_ = ((size_t)1ULL);
v___x_2720_ = lean_usize_add(v_i_2711_, v___x_2719_);
v___x_2721_ = lean_array_uset(v_bs_x27_2716_, v_i_2711_, v___y_2718_);
v_i_2711_ = v___x_2720_;
v_bs_2712_ = v___x_2721_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2___boxed(lean_object* v___x_2727_, lean_object* v_sz_2728_, lean_object* v_i_2729_, lean_object* v_bs_2730_){
_start:
{
size_t v_sz_boxed_2731_; size_t v_i_boxed_2732_; lean_object* v_res_2733_; 
v_sz_boxed_2731_ = lean_unbox_usize(v_sz_2728_);
lean_dec(v_sz_2728_);
v_i_boxed_2732_ = lean_unbox_usize(v_i_2729_);
lean_dec(v_i_2729_);
v_res_2733_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2(v___x_2727_, v_sz_boxed_2731_, v_i_boxed_2732_, v_bs_2730_);
lean_dec_ref(v___x_2727_);
return v_res_2733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__1(size_t v_sz_2734_, size_t v_i_2735_, lean_object* v_bs_2736_, lean_object* v___y_2737_, lean_object* v___y_2738_, lean_object* v___y_2739_, lean_object* v___y_2740_){
_start:
{
uint8_t v___x_2742_; 
v___x_2742_ = lean_usize_dec_lt(v_i_2735_, v_sz_2734_);
if (v___x_2742_ == 0)
{
lean_object* v___x_2743_; 
v___x_2743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2743_, 0, v_bs_2736_);
return v___x_2743_;
}
else
{
lean_object* v_v_2744_; lean_object* v___x_2745_; lean_object* v_bs_x27_2746_; lean_object* v___x_2747_; 
v_v_2744_ = lean_array_uget(v_bs_2736_, v_i_2735_);
v___x_2745_ = lean_unsigned_to_nat(0u);
v_bs_x27_2746_ = lean_array_uset(v_bs_2736_, v_i_2735_, v___x_2745_);
v___x_2747_ = l_Lean_instantiateMVars___at___00Lean_Elab_Structural_argsInGroup_spec__0___redArg(v_v_2744_, v___y_2738_);
if (lean_obj_tag(v___x_2747_) == 0)
{
lean_object* v_a_2748_; size_t v___x_2749_; size_t v___x_2750_; lean_object* v___x_2751_; 
v_a_2748_ = lean_ctor_get(v___x_2747_, 0);
lean_inc(v_a_2748_);
lean_dec_ref_known(v___x_2747_, 1);
v___x_2749_ = ((size_t)1ULL);
v___x_2750_ = lean_usize_add(v_i_2735_, v___x_2749_);
v___x_2751_ = lean_array_uset(v_bs_x27_2746_, v_i_2735_, v_a_2748_);
v_i_2735_ = v___x_2750_;
v_bs_2736_ = v___x_2751_;
goto _start;
}
else
{
lean_object* v_a_2753_; lean_object* v___x_2755_; uint8_t v_isShared_2756_; uint8_t v_isSharedCheck_2760_; 
lean_dec_ref(v_bs_x27_2746_);
v_a_2753_ = lean_ctor_get(v___x_2747_, 0);
v_isSharedCheck_2760_ = !lean_is_exclusive(v___x_2747_);
if (v_isSharedCheck_2760_ == 0)
{
v___x_2755_ = v___x_2747_;
v_isShared_2756_ = v_isSharedCheck_2760_;
goto v_resetjp_2754_;
}
else
{
lean_inc(v_a_2753_);
lean_dec(v___x_2747_);
v___x_2755_ = lean_box(0);
v_isShared_2756_ = v_isSharedCheck_2760_;
goto v_resetjp_2754_;
}
v_resetjp_2754_:
{
lean_object* v___x_2758_; 
if (v_isShared_2756_ == 0)
{
v___x_2758_ = v___x_2755_;
goto v_reusejp_2757_;
}
else
{
lean_object* v_reuseFailAlloc_2759_; 
v_reuseFailAlloc_2759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2759_, 0, v_a_2753_);
v___x_2758_ = v_reuseFailAlloc_2759_;
goto v_reusejp_2757_;
}
v_reusejp_2757_:
{
return v___x_2758_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__1___boxed(lean_object* v_sz_2761_, lean_object* v_i_2762_, lean_object* v_bs_2763_, lean_object* v___y_2764_, lean_object* v___y_2765_, lean_object* v___y_2766_, lean_object* v___y_2767_, lean_object* v___y_2768_){
_start:
{
size_t v_sz_boxed_2769_; size_t v_i_boxed_2770_; lean_object* v_res_2771_; 
v_sz_boxed_2769_ = lean_unbox_usize(v_sz_2761_);
lean_dec(v_sz_2761_);
v_i_boxed_2770_ = lean_unbox_usize(v_i_2762_);
lean_dec(v_i_2762_);
v_res_2771_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__1(v_sz_boxed_2769_, v_i_boxed_2770_, v_bs_2763_, v___y_2764_, v___y_2765_, v___y_2766_, v___y_2767_);
lean_dec(v___y_2767_);
lean_dec_ref(v___y_2766_);
lean_dec(v___y_2765_);
lean_dec_ref(v___y_2764_);
return v_res_2771_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_argsInGroup_spec__3(uint8_t v_a_2772_, lean_object* v___x_2773_, lean_object* v_as_2774_, size_t v_i_2775_, size_t v_stop_2776_){
_start:
{
uint8_t v___x_2777_; 
v___x_2777_ = lean_usize_dec_eq(v_i_2775_, v_stop_2776_);
if (v___x_2777_ == 0)
{
uint8_t v___x_2778_; uint8_t v___y_2780_; lean_object* v___x_2784_; uint8_t v___x_2785_; 
v___x_2778_ = 1;
v___x_2784_ = lean_array_uget_borrowed(v_as_2774_, v_i_2775_);
v___x_2785_ = l_Lean_Expr_isFVar(v___x_2784_);
if (v___x_2785_ == 0)
{
v___y_2780_ = v_a_2772_;
goto v___jp_2779_;
}
else
{
lean_object* v___x_2786_; uint8_t v___x_2787_; 
v___x_2786_ = lean_unsigned_to_nat(0u);
v___x_2787_ = lean_nat_dec_eq(v___x_2773_, v___x_2786_);
v___y_2780_ = v___x_2787_;
goto v___jp_2779_;
}
v___jp_2779_:
{
if (v___y_2780_ == 0)
{
size_t v___x_2781_; size_t v___x_2782_; 
v___x_2781_ = ((size_t)1ULL);
v___x_2782_ = lean_usize_add(v_i_2775_, v___x_2781_);
v_i_2775_ = v___x_2782_;
goto _start;
}
else
{
return v___x_2778_;
}
}
}
else
{
uint8_t v___x_2788_; 
v___x_2788_ = 0;
return v___x_2788_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_argsInGroup_spec__3___boxed(lean_object* v_a_2789_, lean_object* v___x_2790_, lean_object* v_as_2791_, lean_object* v_i_2792_, lean_object* v_stop_2793_){
_start:
{
uint8_t v_a_7808__boxed_2794_; size_t v_i_boxed_2795_; size_t v_stop_boxed_2796_; uint8_t v_res_2797_; lean_object* v_r_2798_; 
v_a_7808__boxed_2794_ = lean_unbox(v_a_2789_);
v_i_boxed_2795_ = lean_unbox_usize(v_i_2792_);
lean_dec(v_i_2792_);
v_stop_boxed_2796_ = lean_unbox_usize(v_stop_2793_);
lean_dec(v_stop_2793_);
v_res_2797_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_argsInGroup_spec__3(v_a_7808__boxed_2794_, v___x_2790_, v_as_2791_, v_i_boxed_2795_, v_stop_boxed_2796_);
lean_dec_ref(v_as_2791_);
lean_dec(v___x_2790_);
v_r_2798_ = lean_box(v_res_2797_);
return v_r_2798_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4___flat(lean_object* v___x_2799_, lean_object* v_ys_2800_, lean_object* v___x_2801_, lean_object* v_fnName_2802_, lean_object* v_fixedParamPerm_2803_, lean_object* v_recArgPos_2804_, lean_object* v_indicesPos_2805_, lean_object* v_indGroupInst_2806_, lean_object* v_indIdx_2807_, lean_object* v___x_2808_, lean_object* v___x_2809_, lean_object* v_group_2810_, lean_object* v___x_2811_, lean_object* v_as_2812_, size_t v_sz_2813_, size_t v_i_2814_, lean_object* v_b_2815_, lean_object* v___y_2816_, lean_object* v___y_2817_, lean_object* v___y_2818_, lean_object* v___y_2819_){
_start:
{
uint8_t v___x_2821_; 
v___x_2821_ = lean_usize_dec_lt(v_i_2814_, v_sz_2813_);
if (v___x_2821_ == 0)
{
lean_object* v___x_2822_; 
lean_dec_ref(v_group_2810_);
lean_dec(v___x_2809_);
lean_dec_ref(v___x_2808_);
lean_dec(v_fnName_2802_);
lean_dec_ref(v___x_2799_);
v___x_2822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2822_, 0, v_b_2815_);
return v___x_2822_;
}
else
{
lean_object* v_snd_2823_; lean_object* v___x_2825_; uint8_t v_isShared_2826_; uint8_t v_isSharedCheck_2978_; 
v_snd_2823_ = lean_ctor_get(v_b_2815_, 1);
v_isSharedCheck_2978_ = !lean_is_exclusive(v_b_2815_);
if (v_isSharedCheck_2978_ == 0)
{
lean_object* v_unused_2979_; 
v_unused_2979_ = lean_ctor_get(v_b_2815_, 0);
lean_dec(v_unused_2979_);
v___x_2825_ = v_b_2815_;
v_isShared_2826_ = v_isSharedCheck_2978_;
goto v_resetjp_2824_;
}
else
{
lean_inc(v_snd_2823_);
lean_dec(v_b_2815_);
v___x_2825_ = lean_box(0);
v_isShared_2826_ = v_isSharedCheck_2978_;
goto v_resetjp_2824_;
}
v_resetjp_2824_:
{
lean_object* v_next_2827_; lean_object* v_upperBound_2828_; lean_object* v___x_2829_; 
v_next_2827_ = lean_ctor_get(v_snd_2823_, 0);
lean_inc(v_next_2827_);
v_upperBound_2828_ = lean_ctor_get(v_snd_2823_, 1);
v___x_2829_ = lean_box(0);
if (lean_obj_tag(v_next_2827_) == 0)
{
lean_dec_ref(v_group_2810_);
lean_dec(v___x_2809_);
lean_dec_ref(v___x_2808_);
lean_dec(v_fnName_2802_);
lean_dec_ref(v___x_2799_);
goto v___jp_2830_;
}
else
{
lean_object* v_val_2835_; lean_object* v___x_2837_; uint8_t v_isShared_2838_; uint8_t v_isSharedCheck_2977_; 
v_val_2835_ = lean_ctor_get(v_next_2827_, 0);
v_isSharedCheck_2977_ = !lean_is_exclusive(v_next_2827_);
if (v_isSharedCheck_2977_ == 0)
{
v___x_2837_ = v_next_2827_;
v_isShared_2838_ = v_isSharedCheck_2977_;
goto v_resetjp_2836_;
}
else
{
lean_inc(v_val_2835_);
lean_dec(v_next_2827_);
v___x_2837_ = lean_box(0);
v_isShared_2838_ = v_isSharedCheck_2977_;
goto v_resetjp_2836_;
}
v_resetjp_2836_:
{
uint8_t v___x_2839_; 
v___x_2839_ = lean_nat_dec_lt(v_val_2835_, v_upperBound_2828_);
if (v___x_2839_ == 0)
{
lean_del_object(v___x_2837_);
lean_dec(v_val_2835_);
lean_dec_ref(v_group_2810_);
lean_dec(v___x_2809_);
lean_dec_ref(v___x_2808_);
lean_dec(v_fnName_2802_);
lean_dec_ref(v___x_2799_);
goto v___jp_2830_;
}
else
{
lean_object* v___x_2841_; uint8_t v_isShared_2842_; uint8_t v_isSharedCheck_2974_; 
lean_inc(v_upperBound_2828_);
lean_del_object(v___x_2825_);
v_isSharedCheck_2974_ = !lean_is_exclusive(v_snd_2823_);
if (v_isSharedCheck_2974_ == 0)
{
lean_object* v_unused_2975_; lean_object* v_unused_2976_; 
v_unused_2975_ = lean_ctor_get(v_snd_2823_, 1);
lean_dec(v_unused_2975_);
v_unused_2976_ = lean_ctor_get(v_snd_2823_, 0);
lean_dec(v_unused_2976_);
v___x_2841_ = v_snd_2823_;
v_isShared_2842_ = v_isSharedCheck_2974_;
goto v_resetjp_2840_;
}
else
{
lean_dec(v_snd_2823_);
v___x_2841_ = lean_box(0);
v_isShared_2842_ = v_isSharedCheck_2974_;
goto v_resetjp_2840_;
}
v_resetjp_2840_:
{
lean_object* v_a_2844_; lean_object* v_a_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2852_; 
v_a_2848_ = lean_array_uget_borrowed(v_as_2812_, v_i_2814_);
v___x_2849_ = lean_unsigned_to_nat(1u);
v___x_2850_ = lean_nat_add(v_val_2835_, v___x_2849_);
if (v_isShared_2838_ == 0)
{
lean_ctor_set(v___x_2837_, 0, v___x_2850_);
v___x_2852_ = v___x_2837_;
goto v_reusejp_2851_;
}
else
{
lean_object* v_reuseFailAlloc_2973_; 
v_reuseFailAlloc_2973_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2973_, 0, v___x_2850_);
v___x_2852_ = v_reuseFailAlloc_2973_;
goto v_reusejp_2851_;
}
v___jp_2843_:
{
size_t v___x_2845_; size_t v___x_2846_; 
v___x_2845_ = ((size_t)1ULL);
v___x_2846_ = lean_usize_add(v_i_2814_, v___x_2845_);
v_i_2814_ = v___x_2846_;
v_b_2815_ = v_a_2844_;
goto _start;
}
v_reusejp_2851_:
{
lean_object* v___x_2854_; 
if (v_isShared_2842_ == 0)
{
lean_ctor_set(v___x_2841_, 0, v___x_2852_);
v___x_2854_ = v___x_2841_;
goto v_reusejp_2853_;
}
else
{
lean_object* v_reuseFailAlloc_2972_; 
v_reuseFailAlloc_2972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2972_, 0, v___x_2852_);
lean_ctor_set(v_reuseFailAlloc_2972_, 1, v_upperBound_2828_);
v___x_2854_ = v_reuseFailAlloc_2972_;
goto v_reusejp_2853_;
}
v_reusejp_2853_:
{
lean_object* v___x_2855_; 
lean_inc(v___y_2819_);
lean_inc_ref(v___y_2818_);
lean_inc(v___y_2817_);
lean_inc_ref(v___y_2816_);
lean_inc_ref(v___x_2799_);
v___x_2855_ = lean_infer_type(v___x_2799_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_);
if (lean_obj_tag(v___x_2855_) == 0)
{
lean_object* v_a_2856_; lean_object* v___x_2857_; 
v_a_2856_ = lean_ctor_get(v___x_2855_, 0);
lean_inc(v_a_2856_);
lean_dec_ref_known(v___x_2855_, 1);
v___x_2857_ = l_Lean_Meta_whnfD(v_a_2856_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_);
if (lean_obj_tag(v___x_2857_) == 0)
{
lean_object* v_a_2858_; uint8_t v___x_2859_; lean_object* v___x_2860_; 
v_a_2858_ = lean_ctor_get(v___x_2857_, 0);
lean_inc(v_a_2858_);
lean_dec_ref_known(v___x_2857_, 1);
v___x_2859_ = 0;
lean_inc(v_a_2848_);
v___x_2860_ = l_Lean_Meta_forallMetaTelescope(v_a_2848_, v___x_2859_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_);
if (lean_obj_tag(v___x_2860_) == 0)
{
lean_object* v_a_2861_; lean_object* v_snd_2862_; lean_object* v_fst_2863_; lean_object* v___x_2865_; uint8_t v_isShared_2866_; uint8_t v_isSharedCheck_2947_; 
v_a_2861_ = lean_ctor_get(v___x_2860_, 0);
lean_inc(v_a_2861_);
lean_dec_ref_known(v___x_2860_, 1);
v_snd_2862_ = lean_ctor_get(v_a_2861_, 1);
v_fst_2863_ = lean_ctor_get(v_a_2861_, 0);
v_isSharedCheck_2947_ = !lean_is_exclusive(v_a_2861_);
if (v_isSharedCheck_2947_ == 0)
{
v___x_2865_ = v_a_2861_;
v_isShared_2866_ = v_isSharedCheck_2947_;
goto v_resetjp_2864_;
}
else
{
lean_inc(v_snd_2862_);
lean_inc(v_fst_2863_);
lean_dec(v_a_2861_);
v___x_2865_ = lean_box(0);
v_isShared_2866_ = v_isSharedCheck_2947_;
goto v_resetjp_2864_;
}
v_resetjp_2864_:
{
lean_object* v_snd_2867_; lean_object* v___x_2869_; uint8_t v_isShared_2870_; uint8_t v_isSharedCheck_2945_; 
v_snd_2867_ = lean_ctor_get(v_snd_2862_, 1);
v_isSharedCheck_2945_ = !lean_is_exclusive(v_snd_2862_);
if (v_isSharedCheck_2945_ == 0)
{
lean_object* v_unused_2946_; 
v_unused_2946_ = lean_ctor_get(v_snd_2862_, 0);
lean_dec(v_unused_2946_);
v___x_2869_ = v_snd_2862_;
v_isShared_2870_ = v_isSharedCheck_2945_;
goto v_resetjp_2868_;
}
else
{
lean_inc(v_snd_2867_);
lean_dec(v_snd_2862_);
v___x_2869_ = lean_box(0);
v_isShared_2870_ = v_isSharedCheck_2945_;
goto v_resetjp_2868_;
}
v_resetjp_2868_:
{
lean_object* v___x_2871_; 
v___x_2871_ = l_Lean_Meta_isExprDefEqGuarded(v_snd_2867_, v_a_2858_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_);
if (lean_obj_tag(v___x_2871_) == 0)
{
lean_object* v_a_2872_; uint8_t v___x_2873_; 
v_a_2872_ = lean_ctor_get(v___x_2871_, 0);
lean_inc(v_a_2872_);
lean_dec_ref_known(v___x_2871_, 1);
v___x_2873_ = lean_unbox(v_a_2872_);
if (v___x_2873_ == 0)
{
lean_object* v___x_2875_; 
lean_dec(v_a_2872_);
lean_del_object(v___x_2865_);
lean_dec(v_fst_2863_);
lean_dec(v_val_2835_);
if (v_isShared_2870_ == 0)
{
lean_ctor_set(v___x_2869_, 1, v___x_2854_);
lean_ctor_set(v___x_2869_, 0, v___x_2829_);
v___x_2875_ = v___x_2869_;
goto v_reusejp_2874_;
}
else
{
lean_object* v_reuseFailAlloc_2876_; 
v_reuseFailAlloc_2876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2876_, 0, v___x_2829_);
lean_ctor_set(v_reuseFailAlloc_2876_, 1, v___x_2854_);
v___x_2875_ = v_reuseFailAlloc_2876_;
goto v_reusejp_2874_;
}
v_reusejp_2874_:
{
v_a_2844_ = v___x_2875_;
goto v___jp_2843_;
}
}
else
{
size_t v_sz_2877_; size_t v___x_2878_; lean_object* v___x_2879_; 
v_sz_2877_ = lean_array_size(v_fst_2863_);
v___x_2878_ = ((size_t)0ULL);
v___x_2879_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__1(v_sz_2877_, v___x_2878_, v_fst_2863_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_);
if (lean_obj_tag(v___x_2879_) == 0)
{
lean_object* v_a_2880_; lean_object* v___x_2914_; lean_object* v___x_2915_; uint8_t v___x_2916_; 
v_a_2880_ = lean_ctor_get(v___x_2879_, 0);
lean_inc(v_a_2880_);
lean_dec_ref_known(v___x_2879_, 1);
v___x_2914_ = lean_unsigned_to_nat(0u);
v___x_2915_ = lean_array_get_size(v_a_2880_);
v___x_2916_ = lean_nat_dec_lt(v___x_2914_, v___x_2915_);
if (v___x_2916_ == 0)
{
if (v___x_2916_ == 0)
{
lean_dec(v_a_2872_);
lean_del_object(v___x_2865_);
goto v___jp_2881_;
}
else
{
if (v___x_2916_ == 0)
{
lean_dec(v_a_2872_);
lean_del_object(v___x_2865_);
goto v___jp_2881_;
}
else
{
size_t v___x_2917_; uint8_t v___x_2918_; uint8_t v___x_2919_; 
v___x_2917_ = lean_usize_of_nat(v___x_2915_);
v___x_2918_ = lean_unbox(v_a_2872_);
lean_dec(v_a_2872_);
v___x_2919_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_argsInGroup_spec__3(v___x_2918_, v___x_2811_, v_a_2880_, v___x_2878_, v___x_2917_);
if (v___x_2919_ == 0)
{
lean_del_object(v___x_2865_);
goto v___jp_2881_;
}
else
{
lean_object* v___x_2921_; 
lean_dec(v_a_2880_);
lean_del_object(v___x_2869_);
lean_dec(v_val_2835_);
if (v_isShared_2866_ == 0)
{
lean_ctor_set(v___x_2865_, 1, v___x_2854_);
lean_ctor_set(v___x_2865_, 0, v___x_2829_);
v___x_2921_ = v___x_2865_;
goto v_reusejp_2920_;
}
else
{
lean_object* v_reuseFailAlloc_2922_; 
v_reuseFailAlloc_2922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2922_, 0, v___x_2829_);
lean_ctor_set(v_reuseFailAlloc_2922_, 1, v___x_2854_);
v___x_2921_ = v_reuseFailAlloc_2922_;
goto v_reusejp_2920_;
}
v_reusejp_2920_:
{
v_a_2844_ = v___x_2921_;
goto v___jp_2843_;
}
}
}
}
}
else
{
size_t v___x_2923_; uint8_t v___x_2924_; uint8_t v___x_2925_; 
v___x_2923_ = lean_usize_of_nat(v___x_2915_);
v___x_2924_ = lean_unbox(v_a_2872_);
lean_dec(v_a_2872_);
v___x_2925_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_argsInGroup_spec__3(v___x_2924_, v___x_2811_, v_a_2880_, v___x_2878_, v___x_2923_);
if (v___x_2925_ == 0)
{
lean_del_object(v___x_2865_);
goto v___jp_2881_;
}
else
{
lean_object* v___x_2927_; 
lean_dec(v_a_2880_);
lean_del_object(v___x_2869_);
lean_dec(v_val_2835_);
if (v_isShared_2866_ == 0)
{
lean_ctor_set(v___x_2865_, 1, v___x_2854_);
lean_ctor_set(v___x_2865_, 0, v___x_2829_);
v___x_2927_ = v___x_2865_;
goto v_reusejp_2926_;
}
else
{
lean_object* v_reuseFailAlloc_2928_; 
v_reuseFailAlloc_2928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2928_, 0, v___x_2829_);
lean_ctor_set(v_reuseFailAlloc_2928_, 1, v___x_2854_);
v___x_2927_ = v_reuseFailAlloc_2928_;
goto v_reusejp_2926_;
}
v_reusejp_2926_:
{
v_a_2844_ = v___x_2927_;
goto v___jp_2843_;
}
}
}
v___jp_2881_:
{
uint8_t v___x_2882_; 
v___x_2882_ = l_Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3(v_a_2880_);
if (v___x_2882_ == 0)
{
lean_object* v___x_2884_; 
lean_dec(v_a_2880_);
lean_dec(v_val_2835_);
if (v_isShared_2870_ == 0)
{
lean_ctor_set(v___x_2869_, 1, v___x_2854_);
lean_ctor_set(v___x_2869_, 0, v___x_2829_);
v___x_2884_ = v___x_2869_;
goto v_reusejp_2883_;
}
else
{
lean_object* v_reuseFailAlloc_2885_; 
v_reuseFailAlloc_2885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2885_, 0, v___x_2829_);
lean_ctor_set(v_reuseFailAlloc_2885_, 1, v___x_2854_);
v___x_2884_ = v_reuseFailAlloc_2885_;
goto v_reusejp_2883_;
}
v_reusejp_2883_:
{
v_a_2844_ = v___x_2884_;
goto v___jp_2843_;
}
}
else
{
lean_object* v___x_2886_; 
v___x_2886_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f(v_ys_2800_, v_a_2880_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_);
if (lean_obj_tag(v___x_2886_) == 0)
{
lean_object* v_a_2887_; lean_object* v___x_2889_; uint8_t v_isShared_2890_; uint8_t v_isSharedCheck_2905_; 
v_a_2887_ = lean_ctor_get(v___x_2886_, 0);
v_isSharedCheck_2905_ = !lean_is_exclusive(v___x_2886_);
if (v_isSharedCheck_2905_ == 0)
{
v___x_2889_ = v___x_2886_;
v_isShared_2890_ = v_isSharedCheck_2905_;
goto v_resetjp_2888_;
}
else
{
lean_inc(v_a_2887_);
lean_dec(v___x_2886_);
v___x_2889_ = lean_box(0);
v_isShared_2890_ = v_isSharedCheck_2905_;
goto v_resetjp_2888_;
}
v_resetjp_2888_:
{
if (lean_obj_tag(v_a_2887_) == 1)
{
lean_object* v___x_2892_; 
lean_dec_ref_known(v_a_2887_, 1);
lean_del_object(v___x_2889_);
lean_dec(v_a_2880_);
lean_dec(v_val_2835_);
if (v_isShared_2870_ == 0)
{
lean_ctor_set(v___x_2869_, 1, v___x_2854_);
lean_ctor_set(v___x_2869_, 0, v___x_2829_);
v___x_2892_ = v___x_2869_;
goto v_reusejp_2891_;
}
else
{
lean_object* v_reuseFailAlloc_2893_; 
v_reuseFailAlloc_2893_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2893_, 0, v___x_2829_);
lean_ctor_set(v_reuseFailAlloc_2893_, 1, v___x_2854_);
v___x_2892_ = v_reuseFailAlloc_2893_;
goto v_reusejp_2891_;
}
v_reusejp_2891_:
{
v_a_2844_ = v___x_2892_;
goto v___jp_2843_;
}
}
else
{
size_t v_sz_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2900_; 
lean_dec(v_a_2887_);
lean_dec_ref(v___x_2799_);
v_sz_2894_ = lean_array_size(v_a_2880_);
v___x_2895_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2(v___x_2801_, v_sz_2894_, v___x_2878_, v_a_2880_);
v___x_2896_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2896_, 0, v_fnName_2802_);
lean_ctor_set(v___x_2896_, 1, v___x_2808_);
lean_ctor_set(v___x_2896_, 2, v___x_2809_);
lean_ctor_set(v___x_2896_, 3, v___x_2895_);
lean_ctor_set(v___x_2896_, 4, v_group_2810_);
lean_ctor_set(v___x_2896_, 5, v_val_2835_);
v___x_2897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2897_, 0, v___x_2896_);
v___x_2898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2898_, 0, v___x_2897_);
if (v_isShared_2870_ == 0)
{
lean_ctor_set(v___x_2869_, 1, v___x_2854_);
lean_ctor_set(v___x_2869_, 0, v___x_2898_);
v___x_2900_ = v___x_2869_;
goto v_reusejp_2899_;
}
else
{
lean_object* v_reuseFailAlloc_2904_; 
v_reuseFailAlloc_2904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2904_, 0, v___x_2898_);
lean_ctor_set(v_reuseFailAlloc_2904_, 1, v___x_2854_);
v___x_2900_ = v_reuseFailAlloc_2904_;
goto v_reusejp_2899_;
}
v_reusejp_2899_:
{
lean_object* v___x_2902_; 
if (v_isShared_2890_ == 0)
{
lean_ctor_set(v___x_2889_, 0, v___x_2900_);
v___x_2902_ = v___x_2889_;
goto v_reusejp_2901_;
}
else
{
lean_object* v_reuseFailAlloc_2903_; 
v_reuseFailAlloc_2903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2903_, 0, v___x_2900_);
v___x_2902_ = v_reuseFailAlloc_2903_;
goto v_reusejp_2901_;
}
v_reusejp_2901_:
{
return v___x_2902_;
}
}
}
}
}
else
{
lean_object* v_a_2906_; lean_object* v___x_2908_; uint8_t v_isShared_2909_; uint8_t v_isSharedCheck_2913_; 
lean_dec(v_a_2880_);
lean_del_object(v___x_2869_);
lean_dec_ref(v___x_2854_);
lean_dec(v_val_2835_);
lean_dec_ref(v_group_2810_);
lean_dec(v___x_2809_);
lean_dec_ref(v___x_2808_);
lean_dec(v_fnName_2802_);
lean_dec_ref(v___x_2799_);
v_a_2906_ = lean_ctor_get(v___x_2886_, 0);
v_isSharedCheck_2913_ = !lean_is_exclusive(v___x_2886_);
if (v_isSharedCheck_2913_ == 0)
{
v___x_2908_ = v___x_2886_;
v_isShared_2909_ = v_isSharedCheck_2913_;
goto v_resetjp_2907_;
}
else
{
lean_inc(v_a_2906_);
lean_dec(v___x_2886_);
v___x_2908_ = lean_box(0);
v_isShared_2909_ = v_isSharedCheck_2913_;
goto v_resetjp_2907_;
}
v_resetjp_2907_:
{
lean_object* v___x_2911_; 
if (v_isShared_2909_ == 0)
{
v___x_2911_ = v___x_2908_;
goto v_reusejp_2910_;
}
else
{
lean_object* v_reuseFailAlloc_2912_; 
v_reuseFailAlloc_2912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2912_, 0, v_a_2906_);
v___x_2911_ = v_reuseFailAlloc_2912_;
goto v_reusejp_2910_;
}
v_reusejp_2910_:
{
return v___x_2911_;
}
}
}
}
}
}
else
{
lean_object* v_a_2929_; lean_object* v___x_2931_; uint8_t v_isShared_2932_; uint8_t v_isSharedCheck_2936_; 
lean_dec(v_a_2872_);
lean_del_object(v___x_2869_);
lean_del_object(v___x_2865_);
lean_dec_ref(v___x_2854_);
lean_dec(v_val_2835_);
lean_dec_ref(v_group_2810_);
lean_dec(v___x_2809_);
lean_dec_ref(v___x_2808_);
lean_dec(v_fnName_2802_);
lean_dec_ref(v___x_2799_);
v_a_2929_ = lean_ctor_get(v___x_2879_, 0);
v_isSharedCheck_2936_ = !lean_is_exclusive(v___x_2879_);
if (v_isSharedCheck_2936_ == 0)
{
v___x_2931_ = v___x_2879_;
v_isShared_2932_ = v_isSharedCheck_2936_;
goto v_resetjp_2930_;
}
else
{
lean_inc(v_a_2929_);
lean_dec(v___x_2879_);
v___x_2931_ = lean_box(0);
v_isShared_2932_ = v_isSharedCheck_2936_;
goto v_resetjp_2930_;
}
v_resetjp_2930_:
{
lean_object* v___x_2934_; 
if (v_isShared_2932_ == 0)
{
v___x_2934_ = v___x_2931_;
goto v_reusejp_2933_;
}
else
{
lean_object* v_reuseFailAlloc_2935_; 
v_reuseFailAlloc_2935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2935_, 0, v_a_2929_);
v___x_2934_ = v_reuseFailAlloc_2935_;
goto v_reusejp_2933_;
}
v_reusejp_2933_:
{
return v___x_2934_;
}
}
}
}
}
else
{
lean_object* v_a_2937_; lean_object* v___x_2939_; uint8_t v_isShared_2940_; uint8_t v_isSharedCheck_2944_; 
lean_del_object(v___x_2869_);
lean_del_object(v___x_2865_);
lean_dec(v_fst_2863_);
lean_dec_ref(v___x_2854_);
lean_dec(v_val_2835_);
lean_dec_ref(v_group_2810_);
lean_dec(v___x_2809_);
lean_dec_ref(v___x_2808_);
lean_dec(v_fnName_2802_);
lean_dec_ref(v___x_2799_);
v_a_2937_ = lean_ctor_get(v___x_2871_, 0);
v_isSharedCheck_2944_ = !lean_is_exclusive(v___x_2871_);
if (v_isSharedCheck_2944_ == 0)
{
v___x_2939_ = v___x_2871_;
v_isShared_2940_ = v_isSharedCheck_2944_;
goto v_resetjp_2938_;
}
else
{
lean_inc(v_a_2937_);
lean_dec(v___x_2871_);
v___x_2939_ = lean_box(0);
v_isShared_2940_ = v_isSharedCheck_2944_;
goto v_resetjp_2938_;
}
v_resetjp_2938_:
{
lean_object* v___x_2942_; 
if (v_isShared_2940_ == 0)
{
v___x_2942_ = v___x_2939_;
goto v_reusejp_2941_;
}
else
{
lean_object* v_reuseFailAlloc_2943_; 
v_reuseFailAlloc_2943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2943_, 0, v_a_2937_);
v___x_2942_ = v_reuseFailAlloc_2943_;
goto v_reusejp_2941_;
}
v_reusejp_2941_:
{
return v___x_2942_;
}
}
}
}
}
}
else
{
lean_object* v_a_2948_; lean_object* v___x_2950_; uint8_t v_isShared_2951_; uint8_t v_isSharedCheck_2955_; 
lean_dec(v_a_2858_);
lean_dec_ref(v___x_2854_);
lean_dec(v_val_2835_);
lean_dec_ref(v_group_2810_);
lean_dec(v___x_2809_);
lean_dec_ref(v___x_2808_);
lean_dec(v_fnName_2802_);
lean_dec_ref(v___x_2799_);
v_a_2948_ = lean_ctor_get(v___x_2860_, 0);
v_isSharedCheck_2955_ = !lean_is_exclusive(v___x_2860_);
if (v_isSharedCheck_2955_ == 0)
{
v___x_2950_ = v___x_2860_;
v_isShared_2951_ = v_isSharedCheck_2955_;
goto v_resetjp_2949_;
}
else
{
lean_inc(v_a_2948_);
lean_dec(v___x_2860_);
v___x_2950_ = lean_box(0);
v_isShared_2951_ = v_isSharedCheck_2955_;
goto v_resetjp_2949_;
}
v_resetjp_2949_:
{
lean_object* v___x_2953_; 
if (v_isShared_2951_ == 0)
{
v___x_2953_ = v___x_2950_;
goto v_reusejp_2952_;
}
else
{
lean_object* v_reuseFailAlloc_2954_; 
v_reuseFailAlloc_2954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2954_, 0, v_a_2948_);
v___x_2953_ = v_reuseFailAlloc_2954_;
goto v_reusejp_2952_;
}
v_reusejp_2952_:
{
return v___x_2953_;
}
}
}
}
else
{
lean_object* v_a_2956_; lean_object* v___x_2958_; uint8_t v_isShared_2959_; uint8_t v_isSharedCheck_2963_; 
lean_dec_ref(v___x_2854_);
lean_dec(v_val_2835_);
lean_dec_ref(v_group_2810_);
lean_dec(v___x_2809_);
lean_dec_ref(v___x_2808_);
lean_dec(v_fnName_2802_);
lean_dec_ref(v___x_2799_);
v_a_2956_ = lean_ctor_get(v___x_2857_, 0);
v_isSharedCheck_2963_ = !lean_is_exclusive(v___x_2857_);
if (v_isSharedCheck_2963_ == 0)
{
v___x_2958_ = v___x_2857_;
v_isShared_2959_ = v_isSharedCheck_2963_;
goto v_resetjp_2957_;
}
else
{
lean_inc(v_a_2956_);
lean_dec(v___x_2857_);
v___x_2958_ = lean_box(0);
v_isShared_2959_ = v_isSharedCheck_2963_;
goto v_resetjp_2957_;
}
v_resetjp_2957_:
{
lean_object* v___x_2961_; 
if (v_isShared_2959_ == 0)
{
v___x_2961_ = v___x_2958_;
goto v_reusejp_2960_;
}
else
{
lean_object* v_reuseFailAlloc_2962_; 
v_reuseFailAlloc_2962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2962_, 0, v_a_2956_);
v___x_2961_ = v_reuseFailAlloc_2962_;
goto v_reusejp_2960_;
}
v_reusejp_2960_:
{
return v___x_2961_;
}
}
}
}
else
{
lean_object* v_a_2964_; lean_object* v___x_2966_; uint8_t v_isShared_2967_; uint8_t v_isSharedCheck_2971_; 
lean_dec_ref(v___x_2854_);
lean_dec(v_val_2835_);
lean_dec_ref(v_group_2810_);
lean_dec(v___x_2809_);
lean_dec_ref(v___x_2808_);
lean_dec(v_fnName_2802_);
lean_dec_ref(v___x_2799_);
v_a_2964_ = lean_ctor_get(v___x_2855_, 0);
v_isSharedCheck_2971_ = !lean_is_exclusive(v___x_2855_);
if (v_isSharedCheck_2971_ == 0)
{
v___x_2966_ = v___x_2855_;
v_isShared_2967_ = v_isSharedCheck_2971_;
goto v_resetjp_2965_;
}
else
{
lean_inc(v_a_2964_);
lean_dec(v___x_2855_);
v___x_2966_ = lean_box(0);
v_isShared_2967_ = v_isSharedCheck_2971_;
goto v_resetjp_2965_;
}
v_resetjp_2965_:
{
lean_object* v___x_2969_; 
if (v_isShared_2967_ == 0)
{
v___x_2969_ = v___x_2966_;
goto v_reusejp_2968_;
}
else
{
lean_object* v_reuseFailAlloc_2970_; 
v_reuseFailAlloc_2970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2970_, 0, v_a_2964_);
v___x_2969_ = v_reuseFailAlloc_2970_;
goto v_reusejp_2968_;
}
v_reusejp_2968_:
{
return v___x_2969_;
}
}
}
}
}
}
}
}
}
v___jp_2830_:
{
lean_object* v___x_2832_; 
if (v_isShared_2826_ == 0)
{
lean_ctor_set(v___x_2825_, 0, v___x_2829_);
v___x_2832_ = v___x_2825_;
goto v_reusejp_2831_;
}
else
{
lean_object* v_reuseFailAlloc_2834_; 
v_reuseFailAlloc_2834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2834_, 0, v___x_2829_);
lean_ctor_set(v_reuseFailAlloc_2834_, 1, v_snd_2823_);
v___x_2832_ = v_reuseFailAlloc_2834_;
goto v_reusejp_2831_;
}
v_reusejp_2831_:
{
lean_object* v___x_2833_; 
v___x_2833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2833_, 0, v___x_2832_);
return v___x_2833_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4___flat___boxed(lean_object** _args){
lean_object* v___x_2980_ = _args[0];
lean_object* v_ys_2981_ = _args[1];
lean_object* v___x_2982_ = _args[2];
lean_object* v_fnName_2983_ = _args[3];
lean_object* v_fixedParamPerm_2984_ = _args[4];
lean_object* v_recArgPos_2985_ = _args[5];
lean_object* v_indicesPos_2986_ = _args[6];
lean_object* v_indGroupInst_2987_ = _args[7];
lean_object* v_indIdx_2988_ = _args[8];
lean_object* v___x_2989_ = _args[9];
lean_object* v___x_2990_ = _args[10];
lean_object* v_group_2991_ = _args[11];
lean_object* v___x_2992_ = _args[12];
lean_object* v_as_2993_ = _args[13];
lean_object* v_sz_2994_ = _args[14];
lean_object* v_i_2995_ = _args[15];
lean_object* v_b_2996_ = _args[16];
lean_object* v___y_2997_ = _args[17];
lean_object* v___y_2998_ = _args[18];
lean_object* v___y_2999_ = _args[19];
lean_object* v___y_3000_ = _args[20];
lean_object* v___y_3001_ = _args[21];
_start:
{
size_t v_sz_boxed_3002_; size_t v_i_boxed_3003_; lean_object* v_res_3004_; 
v_sz_boxed_3002_ = lean_unbox_usize(v_sz_2994_);
lean_dec(v_sz_2994_);
v_i_boxed_3003_ = lean_unbox_usize(v_i_2995_);
lean_dec(v_i_2995_);
v_res_3004_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4___flat(v___x_2980_, v_ys_2981_, v___x_2982_, v_fnName_2983_, v_fixedParamPerm_2984_, v_recArgPos_2985_, v_indicesPos_2986_, v_indGroupInst_2987_, v_indIdx_2988_, v___x_2989_, v___x_2990_, v_group_2991_, v___x_2992_, v_as_2993_, v_sz_boxed_3002_, v_i_boxed_3003_, v_b_2996_, v___y_2997_, v___y_2998_, v___y_2999_, v___y_3000_);
lean_dec(v___y_3000_);
lean_dec_ref(v___y_2999_);
lean_dec(v___y_2998_);
lean_dec_ref(v___y_2997_);
lean_dec_ref(v_as_2993_);
lean_dec(v___x_2992_);
lean_dec(v_indIdx_2988_);
lean_dec_ref(v_indGroupInst_2987_);
lean_dec_ref(v_indicesPos_2986_);
lean_dec(v_recArgPos_2985_);
lean_dec_ref(v_fixedParamPerm_2984_);
lean_dec_ref(v___x_2982_);
lean_dec_ref(v_ys_2981_);
return v_res_3004_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4(lean_object* v___x_3005_, lean_object* v___x_3006_, lean_object* v_ys_3007_, lean_object* v___x_3008_, lean_object* v_recArgInfo_3009_, lean_object* v___x_3010_, lean_object* v___x_3011_, lean_object* v_group_3012_, lean_object* v_as_3013_, size_t v_sz_3014_, size_t v_i_3015_, lean_object* v_b_3016_, lean_object* v___y_3017_, lean_object* v___y_3018_, lean_object* v___y_3019_, lean_object* v___y_3020_){
_start:
{
uint8_t v___x_3022_; 
v___x_3022_ = lean_usize_dec_lt(v_i_3015_, v_sz_3014_);
if (v___x_3022_ == 0)
{
lean_object* v___x_3023_; 
lean_dec_ref(v_group_3012_);
lean_dec(v___x_3011_);
lean_dec_ref(v___x_3010_);
lean_dec_ref(v_recArgInfo_3009_);
lean_dec_ref(v___x_3005_);
v___x_3023_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3023_, 0, v_b_3016_);
return v___x_3023_;
}
else
{
lean_object* v_snd_3024_; lean_object* v___x_3026_; uint8_t v_isShared_3027_; uint8_t v_isSharedCheck_3197_; 
v_snd_3024_ = lean_ctor_get(v_b_3016_, 1);
v_isSharedCheck_3197_ = !lean_is_exclusive(v_b_3016_);
if (v_isSharedCheck_3197_ == 0)
{
lean_object* v_unused_3198_; 
v_unused_3198_ = lean_ctor_get(v_b_3016_, 0);
lean_dec(v_unused_3198_);
v___x_3026_ = v_b_3016_;
v_isShared_3027_ = v_isSharedCheck_3197_;
goto v_resetjp_3025_;
}
else
{
lean_inc(v_snd_3024_);
lean_dec(v_b_3016_);
v___x_3026_ = lean_box(0);
v_isShared_3027_ = v_isSharedCheck_3197_;
goto v_resetjp_3025_;
}
v_resetjp_3025_:
{
lean_object* v_next_3028_; lean_object* v_upperBound_3029_; lean_object* v___x_3030_; 
v_next_3028_ = lean_ctor_get(v_snd_3024_, 0);
lean_inc(v_next_3028_);
v_upperBound_3029_ = lean_ctor_get(v_snd_3024_, 1);
v___x_3030_ = lean_box(0);
if (lean_obj_tag(v_next_3028_) == 0)
{
lean_dec_ref(v_group_3012_);
lean_dec(v___x_3011_);
lean_dec_ref(v___x_3010_);
lean_dec_ref(v_recArgInfo_3009_);
lean_dec_ref(v___x_3005_);
goto v___jp_3031_;
}
else
{
lean_object* v_val_3036_; lean_object* v___x_3038_; uint8_t v_isShared_3039_; uint8_t v_isSharedCheck_3196_; 
v_val_3036_ = lean_ctor_get(v_next_3028_, 0);
v_isSharedCheck_3196_ = !lean_is_exclusive(v_next_3028_);
if (v_isSharedCheck_3196_ == 0)
{
v___x_3038_ = v_next_3028_;
v_isShared_3039_ = v_isSharedCheck_3196_;
goto v_resetjp_3037_;
}
else
{
lean_inc(v_val_3036_);
lean_dec(v_next_3028_);
v___x_3038_ = lean_box(0);
v_isShared_3039_ = v_isSharedCheck_3196_;
goto v_resetjp_3037_;
}
v_resetjp_3037_:
{
uint8_t v___x_3040_; 
v___x_3040_ = lean_nat_dec_lt(v_val_3036_, v_upperBound_3029_);
if (v___x_3040_ == 0)
{
lean_del_object(v___x_3038_);
lean_dec(v_val_3036_);
lean_dec_ref(v_group_3012_);
lean_dec(v___x_3011_);
lean_dec_ref(v___x_3010_);
lean_dec_ref(v_recArgInfo_3009_);
lean_dec_ref(v___x_3005_);
goto v___jp_3031_;
}
else
{
lean_object* v___x_3042_; uint8_t v_isShared_3043_; uint8_t v_isSharedCheck_3193_; 
lean_inc(v_upperBound_3029_);
lean_del_object(v___x_3026_);
v_isSharedCheck_3193_ = !lean_is_exclusive(v_snd_3024_);
if (v_isSharedCheck_3193_ == 0)
{
lean_object* v_unused_3194_; lean_object* v_unused_3195_; 
v_unused_3194_ = lean_ctor_get(v_snd_3024_, 1);
lean_dec(v_unused_3194_);
v_unused_3195_ = lean_ctor_get(v_snd_3024_, 0);
lean_dec(v_unused_3195_);
v___x_3042_ = v_snd_3024_;
v_isShared_3043_ = v_isSharedCheck_3193_;
goto v_resetjp_3041_;
}
else
{
lean_dec(v_snd_3024_);
v___x_3042_ = lean_box(0);
v_isShared_3043_ = v_isSharedCheck_3193_;
goto v_resetjp_3041_;
}
v_resetjp_3041_:
{
lean_object* v_a_3045_; lean_object* v_a_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3059_; 
v_a_3055_ = lean_array_uget_borrowed(v_as_3013_, v_i_3015_);
v___x_3056_ = lean_unsigned_to_nat(1u);
v___x_3057_ = lean_nat_add(v_val_3036_, v___x_3056_);
if (v_isShared_3039_ == 0)
{
lean_ctor_set(v___x_3038_, 0, v___x_3057_);
v___x_3059_ = v___x_3038_;
goto v_reusejp_3058_;
}
else
{
lean_object* v_reuseFailAlloc_3192_; 
v_reuseFailAlloc_3192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3192_, 0, v___x_3057_);
v___x_3059_ = v_reuseFailAlloc_3192_;
goto v_reusejp_3058_;
}
v___jp_3044_:
{
lean_object* v___f_3046_; lean_object* v___f_3047_; lean_object* v___f_3048_; lean_object* v___f_3049_; lean_object* v___f_3050_; lean_object* v___f_3051_; size_t v___x_3052_; size_t v___x_3053_; lean_object* v___x_3054_; 
v___f_3046_ = lean_ctor_get(v_recArgInfo_3009_, 0);
lean_inc(v___f_3046_);
v___f_3047_ = lean_ctor_get(v_recArgInfo_3009_, 1);
lean_inc_ref(v___f_3047_);
v___f_3048_ = lean_ctor_get(v_recArgInfo_3009_, 2);
lean_inc(v___f_3048_);
v___f_3049_ = lean_ctor_get(v_recArgInfo_3009_, 3);
lean_inc_ref(v___f_3049_);
v___f_3050_ = lean_ctor_get(v_recArgInfo_3009_, 4);
lean_inc_ref(v___f_3050_);
v___f_3051_ = lean_ctor_get(v_recArgInfo_3009_, 5);
lean_inc(v___f_3051_);
lean_dec_ref(v_recArgInfo_3009_);
v___x_3052_ = ((size_t)1ULL);
v___x_3053_ = lean_usize_add(v_i_3015_, v___x_3052_);
v___x_3054_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4___flat(v___x_3005_, v_ys_3007_, v___x_3008_, v___f_3046_, v___f_3047_, v___f_3048_, v___f_3049_, v___f_3050_, v___f_3051_, v___x_3010_, v___x_3011_, v_group_3012_, v___x_3006_, v_as_3013_, v_sz_3014_, v___x_3053_, v_a_3045_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
lean_dec(v___f_3051_);
lean_dec_ref(v___f_3050_);
lean_dec_ref(v___f_3049_);
lean_dec(v___f_3048_);
lean_dec_ref(v___f_3047_);
return v___x_3054_;
}
v_reusejp_3058_:
{
lean_object* v___x_3061_; 
if (v_isShared_3043_ == 0)
{
lean_ctor_set(v___x_3042_, 0, v___x_3059_);
v___x_3061_ = v___x_3042_;
goto v_reusejp_3060_;
}
else
{
lean_object* v_reuseFailAlloc_3191_; 
v_reuseFailAlloc_3191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3191_, 0, v___x_3059_);
lean_ctor_set(v_reuseFailAlloc_3191_, 1, v_upperBound_3029_);
v___x_3061_ = v_reuseFailAlloc_3191_;
goto v_reusejp_3060_;
}
v_reusejp_3060_:
{
lean_object* v___x_3062_; 
lean_inc(v___y_3020_);
lean_inc_ref(v___y_3019_);
lean_inc(v___y_3018_);
lean_inc_ref(v___y_3017_);
lean_inc_ref(v___x_3005_);
v___x_3062_ = lean_infer_type(v___x_3005_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
if (lean_obj_tag(v___x_3062_) == 0)
{
lean_object* v_a_3063_; lean_object* v___x_3064_; 
v_a_3063_ = lean_ctor_get(v___x_3062_, 0);
lean_inc(v_a_3063_);
lean_dec_ref_known(v___x_3062_, 1);
v___x_3064_ = l_Lean_Meta_whnfD(v_a_3063_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
if (lean_obj_tag(v___x_3064_) == 0)
{
lean_object* v_a_3065_; uint8_t v___x_3066_; lean_object* v___x_3067_; 
v_a_3065_ = lean_ctor_get(v___x_3064_, 0);
lean_inc(v_a_3065_);
lean_dec_ref_known(v___x_3064_, 1);
v___x_3066_ = 0;
lean_inc(v_a_3055_);
v___x_3067_ = l_Lean_Meta_forallMetaTelescope(v_a_3055_, v___x_3066_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
if (lean_obj_tag(v___x_3067_) == 0)
{
lean_object* v_a_3068_; lean_object* v_snd_3069_; lean_object* v_fst_3070_; lean_object* v___x_3072_; uint8_t v_isShared_3073_; uint8_t v_isSharedCheck_3166_; 
v_a_3068_ = lean_ctor_get(v___x_3067_, 0);
lean_inc(v_a_3068_);
lean_dec_ref_known(v___x_3067_, 1);
v_snd_3069_ = lean_ctor_get(v_a_3068_, 1);
v_fst_3070_ = lean_ctor_get(v_a_3068_, 0);
v_isSharedCheck_3166_ = !lean_is_exclusive(v_a_3068_);
if (v_isSharedCheck_3166_ == 0)
{
v___x_3072_ = v_a_3068_;
v_isShared_3073_ = v_isSharedCheck_3166_;
goto v_resetjp_3071_;
}
else
{
lean_inc(v_snd_3069_);
lean_inc(v_fst_3070_);
lean_dec(v_a_3068_);
v___x_3072_ = lean_box(0);
v_isShared_3073_ = v_isSharedCheck_3166_;
goto v_resetjp_3071_;
}
v_resetjp_3071_:
{
lean_object* v_snd_3074_; lean_object* v___x_3076_; uint8_t v_isShared_3077_; uint8_t v_isSharedCheck_3164_; 
v_snd_3074_ = lean_ctor_get(v_snd_3069_, 1);
v_isSharedCheck_3164_ = !lean_is_exclusive(v_snd_3069_);
if (v_isSharedCheck_3164_ == 0)
{
lean_object* v_unused_3165_; 
v_unused_3165_ = lean_ctor_get(v_snd_3069_, 0);
lean_dec(v_unused_3165_);
v___x_3076_ = v_snd_3069_;
v_isShared_3077_ = v_isSharedCheck_3164_;
goto v_resetjp_3075_;
}
else
{
lean_inc(v_snd_3074_);
lean_dec(v_snd_3069_);
v___x_3076_ = lean_box(0);
v_isShared_3077_ = v_isSharedCheck_3164_;
goto v_resetjp_3075_;
}
v_resetjp_3075_:
{
lean_object* v___x_3078_; 
v___x_3078_ = l_Lean_Meta_isExprDefEqGuarded(v_snd_3074_, v_a_3065_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
if (lean_obj_tag(v___x_3078_) == 0)
{
lean_object* v_a_3079_; uint8_t v___x_3080_; 
v_a_3079_ = lean_ctor_get(v___x_3078_, 0);
lean_inc(v_a_3079_);
lean_dec_ref_known(v___x_3078_, 1);
v___x_3080_ = lean_unbox(v_a_3079_);
if (v___x_3080_ == 0)
{
lean_object* v___x_3082_; 
lean_dec(v_a_3079_);
lean_del_object(v___x_3072_);
lean_dec(v_fst_3070_);
lean_dec(v_val_3036_);
if (v_isShared_3077_ == 0)
{
lean_ctor_set(v___x_3076_, 1, v___x_3061_);
lean_ctor_set(v___x_3076_, 0, v___x_3030_);
v___x_3082_ = v___x_3076_;
goto v_reusejp_3081_;
}
else
{
lean_object* v_reuseFailAlloc_3083_; 
v_reuseFailAlloc_3083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3083_, 0, v___x_3030_);
lean_ctor_set(v_reuseFailAlloc_3083_, 1, v___x_3061_);
v___x_3082_ = v_reuseFailAlloc_3083_;
goto v_reusejp_3081_;
}
v_reusejp_3081_:
{
v_a_3045_ = v___x_3082_;
goto v___jp_3044_;
}
}
else
{
size_t v_sz_3084_; size_t v___x_3085_; lean_object* v___x_3086_; 
v_sz_3084_ = lean_array_size(v_fst_3070_);
v___x_3085_ = ((size_t)0ULL);
v___x_3086_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__1(v_sz_3084_, v___x_3085_, v_fst_3070_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
if (lean_obj_tag(v___x_3086_) == 0)
{
lean_object* v_a_3087_; lean_object* v___x_3133_; lean_object* v___x_3134_; uint8_t v___x_3135_; 
v_a_3087_ = lean_ctor_get(v___x_3086_, 0);
lean_inc(v_a_3087_);
lean_dec_ref_known(v___x_3086_, 1);
v___x_3133_ = lean_unsigned_to_nat(0u);
v___x_3134_ = lean_array_get_size(v_a_3087_);
v___x_3135_ = lean_nat_dec_lt(v___x_3133_, v___x_3134_);
if (v___x_3135_ == 0)
{
if (v___x_3135_ == 0)
{
lean_dec(v_a_3079_);
lean_del_object(v___x_3072_);
goto v___jp_3088_;
}
else
{
if (v___x_3135_ == 0)
{
lean_dec(v_a_3079_);
lean_del_object(v___x_3072_);
goto v___jp_3088_;
}
else
{
size_t v___x_3136_; uint8_t v___x_3137_; uint8_t v___x_3138_; 
v___x_3136_ = lean_usize_of_nat(v___x_3134_);
v___x_3137_ = lean_unbox(v_a_3079_);
lean_dec(v_a_3079_);
v___x_3138_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_argsInGroup_spec__3(v___x_3137_, v___x_3006_, v_a_3087_, v___x_3085_, v___x_3136_);
if (v___x_3138_ == 0)
{
lean_del_object(v___x_3072_);
goto v___jp_3088_;
}
else
{
lean_object* v___x_3140_; 
lean_dec(v_a_3087_);
lean_del_object(v___x_3076_);
lean_dec(v_val_3036_);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 1, v___x_3061_);
lean_ctor_set(v___x_3072_, 0, v___x_3030_);
v___x_3140_ = v___x_3072_;
goto v_reusejp_3139_;
}
else
{
lean_object* v_reuseFailAlloc_3141_; 
v_reuseFailAlloc_3141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3141_, 0, v___x_3030_);
lean_ctor_set(v_reuseFailAlloc_3141_, 1, v___x_3061_);
v___x_3140_ = v_reuseFailAlloc_3141_;
goto v_reusejp_3139_;
}
v_reusejp_3139_:
{
v_a_3045_ = v___x_3140_;
goto v___jp_3044_;
}
}
}
}
}
else
{
size_t v___x_3142_; uint8_t v___x_3143_; uint8_t v___x_3144_; 
v___x_3142_ = lean_usize_of_nat(v___x_3134_);
v___x_3143_ = lean_unbox(v_a_3079_);
lean_dec(v_a_3079_);
v___x_3144_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_Structural_argsInGroup_spec__3(v___x_3143_, v___x_3006_, v_a_3087_, v___x_3085_, v___x_3142_);
if (v___x_3144_ == 0)
{
lean_del_object(v___x_3072_);
goto v___jp_3088_;
}
else
{
lean_object* v___x_3146_; 
lean_dec(v_a_3087_);
lean_del_object(v___x_3076_);
lean_dec(v_val_3036_);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 1, v___x_3061_);
lean_ctor_set(v___x_3072_, 0, v___x_3030_);
v___x_3146_ = v___x_3072_;
goto v_reusejp_3145_;
}
else
{
lean_object* v_reuseFailAlloc_3147_; 
v_reuseFailAlloc_3147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3147_, 0, v___x_3030_);
lean_ctor_set(v_reuseFailAlloc_3147_, 1, v___x_3061_);
v___x_3146_ = v_reuseFailAlloc_3147_;
goto v_reusejp_3145_;
}
v_reusejp_3145_:
{
v_a_3045_ = v___x_3146_;
goto v___jp_3044_;
}
}
}
v___jp_3088_:
{
uint8_t v___x_3089_; 
v___x_3089_ = l_Array_allDiff___at___00Lean_Elab_Structural_getRecArgInfo_spec__3(v_a_3087_);
if (v___x_3089_ == 0)
{
lean_object* v___x_3091_; 
lean_dec(v_a_3087_);
lean_dec(v_val_3036_);
if (v_isShared_3077_ == 0)
{
lean_ctor_set(v___x_3076_, 1, v___x_3061_);
lean_ctor_set(v___x_3076_, 0, v___x_3030_);
v___x_3091_ = v___x_3076_;
goto v_reusejp_3090_;
}
else
{
lean_object* v_reuseFailAlloc_3092_; 
v_reuseFailAlloc_3092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3092_, 0, v___x_3030_);
lean_ctor_set(v_reuseFailAlloc_3092_, 1, v___x_3061_);
v___x_3091_ = v_reuseFailAlloc_3092_;
goto v_reusejp_3090_;
}
v_reusejp_3090_:
{
v_a_3045_ = v___x_3091_;
goto v___jp_3044_;
}
}
else
{
lean_object* v___x_3093_; 
v___x_3093_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_hasBadIndexDep_x3f(v_ys_3007_, v_a_3087_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
if (lean_obj_tag(v___x_3093_) == 0)
{
lean_object* v_a_3094_; lean_object* v___x_3096_; uint8_t v_isShared_3097_; uint8_t v_isSharedCheck_3124_; 
v_a_3094_ = lean_ctor_get(v___x_3093_, 0);
v_isSharedCheck_3124_ = !lean_is_exclusive(v___x_3093_);
if (v_isSharedCheck_3124_ == 0)
{
v___x_3096_ = v___x_3093_;
v_isShared_3097_ = v_isSharedCheck_3124_;
goto v_resetjp_3095_;
}
else
{
lean_inc(v_a_3094_);
lean_dec(v___x_3093_);
v___x_3096_ = lean_box(0);
v_isShared_3097_ = v_isSharedCheck_3124_;
goto v_resetjp_3095_;
}
v_resetjp_3095_:
{
if (lean_obj_tag(v_a_3094_) == 1)
{
lean_object* v___x_3099_; 
lean_dec_ref_known(v_a_3094_, 1);
lean_del_object(v___x_3096_);
lean_dec(v_a_3087_);
lean_dec(v_val_3036_);
if (v_isShared_3077_ == 0)
{
lean_ctor_set(v___x_3076_, 1, v___x_3061_);
lean_ctor_set(v___x_3076_, 0, v___x_3030_);
v___x_3099_ = v___x_3076_;
goto v_reusejp_3098_;
}
else
{
lean_object* v_reuseFailAlloc_3100_; 
v_reuseFailAlloc_3100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3100_, 0, v___x_3030_);
lean_ctor_set(v_reuseFailAlloc_3100_, 1, v___x_3061_);
v___x_3099_ = v_reuseFailAlloc_3100_;
goto v_reusejp_3098_;
}
v_reusejp_3098_:
{
v_a_3045_ = v___x_3099_;
goto v___jp_3044_;
}
}
else
{
lean_object* v_fnName_3101_; lean_object* v___x_3103_; uint8_t v_isShared_3104_; uint8_t v_isSharedCheck_3118_; 
lean_dec(v_a_3094_);
lean_dec_ref(v___x_3005_);
v_fnName_3101_ = lean_ctor_get(v_recArgInfo_3009_, 0);
v_isSharedCheck_3118_ = !lean_is_exclusive(v_recArgInfo_3009_);
if (v_isSharedCheck_3118_ == 0)
{
lean_object* v_unused_3119_; lean_object* v_unused_3120_; lean_object* v_unused_3121_; lean_object* v_unused_3122_; lean_object* v_unused_3123_; 
v_unused_3119_ = lean_ctor_get(v_recArgInfo_3009_, 5);
lean_dec(v_unused_3119_);
v_unused_3120_ = lean_ctor_get(v_recArgInfo_3009_, 4);
lean_dec(v_unused_3120_);
v_unused_3121_ = lean_ctor_get(v_recArgInfo_3009_, 3);
lean_dec(v_unused_3121_);
v_unused_3122_ = lean_ctor_get(v_recArgInfo_3009_, 2);
lean_dec(v_unused_3122_);
v_unused_3123_ = lean_ctor_get(v_recArgInfo_3009_, 1);
lean_dec(v_unused_3123_);
v___x_3103_ = v_recArgInfo_3009_;
v_isShared_3104_ = v_isSharedCheck_3118_;
goto v_resetjp_3102_;
}
else
{
lean_inc(v_fnName_3101_);
lean_dec(v_recArgInfo_3009_);
v___x_3103_ = lean_box(0);
v_isShared_3104_ = v_isSharedCheck_3118_;
goto v_resetjp_3102_;
}
v_resetjp_3102_:
{
size_t v_sz_3105_; lean_object* v___x_3106_; lean_object* v___x_3108_; 
v_sz_3105_ = lean_array_size(v_a_3087_);
v___x_3106_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_argsInGroup_spec__2(v___x_3008_, v_sz_3105_, v___x_3085_, v_a_3087_);
if (v_isShared_3104_ == 0)
{
lean_ctor_set(v___x_3103_, 5, v_val_3036_);
lean_ctor_set(v___x_3103_, 4, v_group_3012_);
lean_ctor_set(v___x_3103_, 3, v___x_3106_);
lean_ctor_set(v___x_3103_, 2, v___x_3011_);
lean_ctor_set(v___x_3103_, 1, v___x_3010_);
v___x_3108_ = v___x_3103_;
goto v_reusejp_3107_;
}
else
{
lean_object* v_reuseFailAlloc_3117_; 
v_reuseFailAlloc_3117_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3117_, 0, v_fnName_3101_);
lean_ctor_set(v_reuseFailAlloc_3117_, 1, v___x_3010_);
lean_ctor_set(v_reuseFailAlloc_3117_, 2, v___x_3011_);
lean_ctor_set(v_reuseFailAlloc_3117_, 3, v___x_3106_);
lean_ctor_set(v_reuseFailAlloc_3117_, 4, v_group_3012_);
lean_ctor_set(v_reuseFailAlloc_3117_, 5, v_val_3036_);
v___x_3108_ = v_reuseFailAlloc_3117_;
goto v_reusejp_3107_;
}
v_reusejp_3107_:
{
lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3112_; 
v___x_3109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3109_, 0, v___x_3108_);
v___x_3110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3110_, 0, v___x_3109_);
if (v_isShared_3077_ == 0)
{
lean_ctor_set(v___x_3076_, 1, v___x_3061_);
lean_ctor_set(v___x_3076_, 0, v___x_3110_);
v___x_3112_ = v___x_3076_;
goto v_reusejp_3111_;
}
else
{
lean_object* v_reuseFailAlloc_3116_; 
v_reuseFailAlloc_3116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3116_, 0, v___x_3110_);
lean_ctor_set(v_reuseFailAlloc_3116_, 1, v___x_3061_);
v___x_3112_ = v_reuseFailAlloc_3116_;
goto v_reusejp_3111_;
}
v_reusejp_3111_:
{
lean_object* v___x_3114_; 
if (v_isShared_3097_ == 0)
{
lean_ctor_set(v___x_3096_, 0, v___x_3112_);
v___x_3114_ = v___x_3096_;
goto v_reusejp_3113_;
}
else
{
lean_object* v_reuseFailAlloc_3115_; 
v_reuseFailAlloc_3115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3115_, 0, v___x_3112_);
v___x_3114_ = v_reuseFailAlloc_3115_;
goto v_reusejp_3113_;
}
v_reusejp_3113_:
{
return v___x_3114_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3125_; lean_object* v___x_3127_; uint8_t v_isShared_3128_; uint8_t v_isSharedCheck_3132_; 
lean_dec(v_a_3087_);
lean_del_object(v___x_3076_);
lean_dec_ref(v___x_3061_);
lean_dec(v_val_3036_);
lean_dec_ref(v_group_3012_);
lean_dec(v___x_3011_);
lean_dec_ref(v___x_3010_);
lean_dec_ref(v_recArgInfo_3009_);
lean_dec_ref(v___x_3005_);
v_a_3125_ = lean_ctor_get(v___x_3093_, 0);
v_isSharedCheck_3132_ = !lean_is_exclusive(v___x_3093_);
if (v_isSharedCheck_3132_ == 0)
{
v___x_3127_ = v___x_3093_;
v_isShared_3128_ = v_isSharedCheck_3132_;
goto v_resetjp_3126_;
}
else
{
lean_inc(v_a_3125_);
lean_dec(v___x_3093_);
v___x_3127_ = lean_box(0);
v_isShared_3128_ = v_isSharedCheck_3132_;
goto v_resetjp_3126_;
}
v_resetjp_3126_:
{
lean_object* v___x_3130_; 
if (v_isShared_3128_ == 0)
{
v___x_3130_ = v___x_3127_;
goto v_reusejp_3129_;
}
else
{
lean_object* v_reuseFailAlloc_3131_; 
v_reuseFailAlloc_3131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3131_, 0, v_a_3125_);
v___x_3130_ = v_reuseFailAlloc_3131_;
goto v_reusejp_3129_;
}
v_reusejp_3129_:
{
return v___x_3130_;
}
}
}
}
}
}
else
{
lean_object* v_a_3148_; lean_object* v___x_3150_; uint8_t v_isShared_3151_; uint8_t v_isSharedCheck_3155_; 
lean_dec(v_a_3079_);
lean_del_object(v___x_3076_);
lean_del_object(v___x_3072_);
lean_dec_ref(v___x_3061_);
lean_dec(v_val_3036_);
lean_dec_ref(v_group_3012_);
lean_dec(v___x_3011_);
lean_dec_ref(v___x_3010_);
lean_dec_ref(v_recArgInfo_3009_);
lean_dec_ref(v___x_3005_);
v_a_3148_ = lean_ctor_get(v___x_3086_, 0);
v_isSharedCheck_3155_ = !lean_is_exclusive(v___x_3086_);
if (v_isSharedCheck_3155_ == 0)
{
v___x_3150_ = v___x_3086_;
v_isShared_3151_ = v_isSharedCheck_3155_;
goto v_resetjp_3149_;
}
else
{
lean_inc(v_a_3148_);
lean_dec(v___x_3086_);
v___x_3150_ = lean_box(0);
v_isShared_3151_ = v_isSharedCheck_3155_;
goto v_resetjp_3149_;
}
v_resetjp_3149_:
{
lean_object* v___x_3153_; 
if (v_isShared_3151_ == 0)
{
v___x_3153_ = v___x_3150_;
goto v_reusejp_3152_;
}
else
{
lean_object* v_reuseFailAlloc_3154_; 
v_reuseFailAlloc_3154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3154_, 0, v_a_3148_);
v___x_3153_ = v_reuseFailAlloc_3154_;
goto v_reusejp_3152_;
}
v_reusejp_3152_:
{
return v___x_3153_;
}
}
}
}
}
else
{
lean_object* v_a_3156_; lean_object* v___x_3158_; uint8_t v_isShared_3159_; uint8_t v_isSharedCheck_3163_; 
lean_del_object(v___x_3076_);
lean_del_object(v___x_3072_);
lean_dec(v_fst_3070_);
lean_dec_ref(v___x_3061_);
lean_dec(v_val_3036_);
lean_dec_ref(v_group_3012_);
lean_dec(v___x_3011_);
lean_dec_ref(v___x_3010_);
lean_dec_ref(v_recArgInfo_3009_);
lean_dec_ref(v___x_3005_);
v_a_3156_ = lean_ctor_get(v___x_3078_, 0);
v_isSharedCheck_3163_ = !lean_is_exclusive(v___x_3078_);
if (v_isSharedCheck_3163_ == 0)
{
v___x_3158_ = v___x_3078_;
v_isShared_3159_ = v_isSharedCheck_3163_;
goto v_resetjp_3157_;
}
else
{
lean_inc(v_a_3156_);
lean_dec(v___x_3078_);
v___x_3158_ = lean_box(0);
v_isShared_3159_ = v_isSharedCheck_3163_;
goto v_resetjp_3157_;
}
v_resetjp_3157_:
{
lean_object* v___x_3161_; 
if (v_isShared_3159_ == 0)
{
v___x_3161_ = v___x_3158_;
goto v_reusejp_3160_;
}
else
{
lean_object* v_reuseFailAlloc_3162_; 
v_reuseFailAlloc_3162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3162_, 0, v_a_3156_);
v___x_3161_ = v_reuseFailAlloc_3162_;
goto v_reusejp_3160_;
}
v_reusejp_3160_:
{
return v___x_3161_;
}
}
}
}
}
}
else
{
lean_object* v_a_3167_; lean_object* v___x_3169_; uint8_t v_isShared_3170_; uint8_t v_isSharedCheck_3174_; 
lean_dec(v_a_3065_);
lean_dec_ref(v___x_3061_);
lean_dec(v_val_3036_);
lean_dec_ref(v_group_3012_);
lean_dec(v___x_3011_);
lean_dec_ref(v___x_3010_);
lean_dec_ref(v_recArgInfo_3009_);
lean_dec_ref(v___x_3005_);
v_a_3167_ = lean_ctor_get(v___x_3067_, 0);
v_isSharedCheck_3174_ = !lean_is_exclusive(v___x_3067_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3169_ = v___x_3067_;
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
else
{
lean_inc(v_a_3167_);
lean_dec(v___x_3067_);
v___x_3169_ = lean_box(0);
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
v_resetjp_3168_:
{
lean_object* v___x_3172_; 
if (v_isShared_3170_ == 0)
{
v___x_3172_ = v___x_3169_;
goto v_reusejp_3171_;
}
else
{
lean_object* v_reuseFailAlloc_3173_; 
v_reuseFailAlloc_3173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3173_, 0, v_a_3167_);
v___x_3172_ = v_reuseFailAlloc_3173_;
goto v_reusejp_3171_;
}
v_reusejp_3171_:
{
return v___x_3172_;
}
}
}
}
else
{
lean_object* v_a_3175_; lean_object* v___x_3177_; uint8_t v_isShared_3178_; uint8_t v_isSharedCheck_3182_; 
lean_dec_ref(v___x_3061_);
lean_dec(v_val_3036_);
lean_dec_ref(v_group_3012_);
lean_dec(v___x_3011_);
lean_dec_ref(v___x_3010_);
lean_dec_ref(v_recArgInfo_3009_);
lean_dec_ref(v___x_3005_);
v_a_3175_ = lean_ctor_get(v___x_3064_, 0);
v_isSharedCheck_3182_ = !lean_is_exclusive(v___x_3064_);
if (v_isSharedCheck_3182_ == 0)
{
v___x_3177_ = v___x_3064_;
v_isShared_3178_ = v_isSharedCheck_3182_;
goto v_resetjp_3176_;
}
else
{
lean_inc(v_a_3175_);
lean_dec(v___x_3064_);
v___x_3177_ = lean_box(0);
v_isShared_3178_ = v_isSharedCheck_3182_;
goto v_resetjp_3176_;
}
v_resetjp_3176_:
{
lean_object* v___x_3180_; 
if (v_isShared_3178_ == 0)
{
v___x_3180_ = v___x_3177_;
goto v_reusejp_3179_;
}
else
{
lean_object* v_reuseFailAlloc_3181_; 
v_reuseFailAlloc_3181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3181_, 0, v_a_3175_);
v___x_3180_ = v_reuseFailAlloc_3181_;
goto v_reusejp_3179_;
}
v_reusejp_3179_:
{
return v___x_3180_;
}
}
}
}
else
{
lean_object* v_a_3183_; lean_object* v___x_3185_; uint8_t v_isShared_3186_; uint8_t v_isSharedCheck_3190_; 
lean_dec_ref(v___x_3061_);
lean_dec(v_val_3036_);
lean_dec_ref(v_group_3012_);
lean_dec(v___x_3011_);
lean_dec_ref(v___x_3010_);
lean_dec_ref(v_recArgInfo_3009_);
lean_dec_ref(v___x_3005_);
v_a_3183_ = lean_ctor_get(v___x_3062_, 0);
v_isSharedCheck_3190_ = !lean_is_exclusive(v___x_3062_);
if (v_isSharedCheck_3190_ == 0)
{
v___x_3185_ = v___x_3062_;
v_isShared_3186_ = v_isSharedCheck_3190_;
goto v_resetjp_3184_;
}
else
{
lean_inc(v_a_3183_);
lean_dec(v___x_3062_);
v___x_3185_ = lean_box(0);
v_isShared_3186_ = v_isSharedCheck_3190_;
goto v_resetjp_3184_;
}
v_resetjp_3184_:
{
lean_object* v___x_3188_; 
if (v_isShared_3186_ == 0)
{
v___x_3188_ = v___x_3185_;
goto v_reusejp_3187_;
}
else
{
lean_object* v_reuseFailAlloc_3189_; 
v_reuseFailAlloc_3189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3189_, 0, v_a_3183_);
v___x_3188_ = v_reuseFailAlloc_3189_;
goto v_reusejp_3187_;
}
v_reusejp_3187_:
{
return v___x_3188_;
}
}
}
}
}
}
}
}
}
v___jp_3031_:
{
lean_object* v___x_3033_; 
if (v_isShared_3027_ == 0)
{
lean_ctor_set(v___x_3026_, 0, v___x_3030_);
v___x_3033_ = v___x_3026_;
goto v_reusejp_3032_;
}
else
{
lean_object* v_reuseFailAlloc_3035_; 
v_reuseFailAlloc_3035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3035_, 0, v___x_3030_);
lean_ctor_set(v_reuseFailAlloc_3035_, 1, v_snd_3024_);
v___x_3033_ = v_reuseFailAlloc_3035_;
goto v_reusejp_3032_;
}
v_reusejp_3032_:
{
lean_object* v___x_3034_; 
v___x_3034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3034_, 0, v___x_3033_);
return v___x_3034_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4___boxed(lean_object** _args){
lean_object* v___x_3199_ = _args[0];
lean_object* v___x_3200_ = _args[1];
lean_object* v_ys_3201_ = _args[2];
lean_object* v___x_3202_ = _args[3];
lean_object* v_recArgInfo_3203_ = _args[4];
lean_object* v___x_3204_ = _args[5];
lean_object* v___x_3205_ = _args[6];
lean_object* v_group_3206_ = _args[7];
lean_object* v_as_3207_ = _args[8];
lean_object* v_sz_3208_ = _args[9];
lean_object* v_i_3209_ = _args[10];
lean_object* v_b_3210_ = _args[11];
lean_object* v___y_3211_ = _args[12];
lean_object* v___y_3212_ = _args[13];
lean_object* v___y_3213_ = _args[14];
lean_object* v___y_3214_ = _args[15];
lean_object* v___y_3215_ = _args[16];
_start:
{
size_t v_sz_boxed_3216_; size_t v_i_boxed_3217_; lean_object* v_res_3218_; 
v_sz_boxed_3216_ = lean_unbox_usize(v_sz_3208_);
lean_dec(v_sz_3208_);
v_i_boxed_3217_ = lean_unbox_usize(v_i_3209_);
lean_dec(v_i_3209_);
v_res_3218_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4(v___x_3199_, v___x_3200_, v_ys_3201_, v___x_3202_, v_recArgInfo_3203_, v___x_3204_, v___x_3205_, v_group_3206_, v_as_3207_, v_sz_boxed_3216_, v_i_boxed_3217_, v_b_3210_, v___y_3211_, v___y_3212_, v___y_3213_, v___y_3214_);
lean_dec(v___y_3214_);
lean_dec_ref(v___y_3213_);
lean_dec(v___y_3212_);
lean_dec_ref(v___y_3211_);
lean_dec_ref(v_as_3207_);
lean_dec_ref(v___x_3202_);
lean_dec_ref(v_ys_3201_);
lean_dec(v___x_3200_);
return v_res_3218_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6___lam__0(lean_object* v_group_3219_, lean_object* v_fixedParamPerm_3220_, lean_object* v_xs_3221_, lean_object* v___x_3222_, lean_object* v_recArgPos_3223_, lean_object* v_a_3224_, lean_object* v___x_3225_, lean_object* v___x_3226_, lean_object* v_ys_3227_, lean_object* v_x_3228_, lean_object* v___y_3229_, lean_object* v___y_3230_, lean_object* v___y_3231_, lean_object* v___y_3232_){
_start:
{
lean_object* v_toIndGroupInfo_3234_; lean_object* v_all_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; lean_object* v___x_3238_; lean_object* v___x_3239_; lean_object* v___x_3241_; uint8_t v_isShared_3242_; uint8_t v_isSharedCheck_3273_; 
v_toIndGroupInfo_3234_ = lean_ctor_get(v_group_3219_, 0);
lean_inc_ref(v_toIndGroupInfo_3234_);
v_all_3235_ = lean_ctor_get(v_toIndGroupInfo_3234_, 0);
lean_inc_ref(v_ys_3227_);
lean_inc_ref(v_fixedParamPerm_3220_);
v___x_3236_ = l_Lean_Elab_FixedParamPerm_buildArgs___redArg(v_fixedParamPerm_3220_, v_xs_3221_, v_ys_3227_);
v___x_3237_ = lean_array_get(v___x_3222_, v___x_3236_, v_recArgPos_3223_);
v___x_3238_ = lean_array_get_size(v_all_3235_);
v___x_3239_ = l_Lean_Elab_Structural_IndGroupInfo_numMotives(v_toIndGroupInfo_3234_);
v_isSharedCheck_3273_ = !lean_is_exclusive(v_toIndGroupInfo_3234_);
if (v_isSharedCheck_3273_ == 0)
{
lean_object* v_unused_3274_; lean_object* v_unused_3275_; 
v_unused_3274_ = lean_ctor_get(v_toIndGroupInfo_3234_, 1);
lean_dec(v_unused_3274_);
v_unused_3275_ = lean_ctor_get(v_toIndGroupInfo_3234_, 0);
lean_dec(v_unused_3275_);
v___x_3241_ = v_toIndGroupInfo_3234_;
v_isShared_3242_ = v_isSharedCheck_3273_;
goto v_resetjp_3240_;
}
else
{
lean_dec(v_toIndGroupInfo_3234_);
v___x_3241_ = lean_box(0);
v_isShared_3242_ = v_isSharedCheck_3273_;
goto v_resetjp_3240_;
}
v_resetjp_3240_:
{
lean_object* v___x_3243_; lean_object* v___x_3245_; 
v___x_3243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3243_, 0, v___x_3238_);
if (v_isShared_3242_ == 0)
{
lean_ctor_set(v___x_3241_, 1, v___x_3239_);
lean_ctor_set(v___x_3241_, 0, v___x_3243_);
v___x_3245_ = v___x_3241_;
goto v_reusejp_3244_;
}
else
{
lean_object* v_reuseFailAlloc_3272_; 
v_reuseFailAlloc_3272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3272_, 0, v___x_3243_);
lean_ctor_set(v_reuseFailAlloc_3272_, 1, v___x_3239_);
v___x_3245_ = v_reuseFailAlloc_3272_;
goto v_reusejp_3244_;
}
v_reusejp_3244_:
{
lean_object* v___x_3246_; lean_object* v___x_3247_; size_t v_sz_3248_; size_t v___x_3249_; lean_object* v___x_3250_; 
v___x_3246_ = lean_box(0);
v___x_3247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3247_, 0, v___x_3246_);
lean_ctor_set(v___x_3247_, 1, v___x_3245_);
v_sz_3248_ = lean_array_size(v_a_3224_);
v___x_3249_ = ((size_t)0ULL);
v___x_3250_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4(v___x_3237_, v___x_3225_, v_ys_3227_, v___x_3236_, v___x_3226_, v_fixedParamPerm_3220_, v_recArgPos_3223_, v_group_3219_, v_a_3224_, v_sz_3248_, v___x_3249_, v___x_3247_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_);
lean_dec_ref(v___x_3236_);
lean_dec_ref(v_ys_3227_);
if (lean_obj_tag(v___x_3250_) == 0)
{
lean_object* v_a_3251_; lean_object* v___x_3253_; uint8_t v_isShared_3254_; uint8_t v_isSharedCheck_3263_; 
v_a_3251_ = lean_ctor_get(v___x_3250_, 0);
v_isSharedCheck_3263_ = !lean_is_exclusive(v___x_3250_);
if (v_isSharedCheck_3263_ == 0)
{
v___x_3253_ = v___x_3250_;
v_isShared_3254_ = v_isSharedCheck_3263_;
goto v_resetjp_3252_;
}
else
{
lean_inc(v_a_3251_);
lean_dec(v___x_3250_);
v___x_3253_ = lean_box(0);
v_isShared_3254_ = v_isSharedCheck_3263_;
goto v_resetjp_3252_;
}
v_resetjp_3252_:
{
lean_object* v_fst_3255_; 
v_fst_3255_ = lean_ctor_get(v_a_3251_, 0);
lean_inc(v_fst_3255_);
lean_dec(v_a_3251_);
if (lean_obj_tag(v_fst_3255_) == 0)
{
lean_object* v___x_3257_; 
if (v_isShared_3254_ == 0)
{
lean_ctor_set(v___x_3253_, 0, v___x_3246_);
v___x_3257_ = v___x_3253_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3258_; 
v_reuseFailAlloc_3258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3258_, 0, v___x_3246_);
v___x_3257_ = v_reuseFailAlloc_3258_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
return v___x_3257_;
}
}
else
{
lean_object* v_val_3259_; lean_object* v___x_3261_; 
v_val_3259_ = lean_ctor_get(v_fst_3255_, 0);
lean_inc(v_val_3259_);
lean_dec_ref_known(v_fst_3255_, 1);
if (v_isShared_3254_ == 0)
{
lean_ctor_set(v___x_3253_, 0, v_val_3259_);
v___x_3261_ = v___x_3253_;
goto v_reusejp_3260_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v_val_3259_);
v___x_3261_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3260_;
}
v_reusejp_3260_:
{
return v___x_3261_;
}
}
}
}
else
{
lean_object* v_a_3264_; lean_object* v___x_3266_; uint8_t v_isShared_3267_; uint8_t v_isSharedCheck_3271_; 
v_a_3264_ = lean_ctor_get(v___x_3250_, 0);
v_isSharedCheck_3271_ = !lean_is_exclusive(v___x_3250_);
if (v_isSharedCheck_3271_ == 0)
{
v___x_3266_ = v___x_3250_;
v_isShared_3267_ = v_isSharedCheck_3271_;
goto v_resetjp_3265_;
}
else
{
lean_inc(v_a_3264_);
lean_dec(v___x_3250_);
v___x_3266_ = lean_box(0);
v_isShared_3267_ = v_isSharedCheck_3271_;
goto v_resetjp_3265_;
}
v_resetjp_3265_:
{
lean_object* v___x_3269_; 
if (v_isShared_3267_ == 0)
{
v___x_3269_ = v___x_3266_;
goto v_reusejp_3268_;
}
else
{
lean_object* v_reuseFailAlloc_3270_; 
v_reuseFailAlloc_3270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3270_, 0, v_a_3264_);
v___x_3269_ = v_reuseFailAlloc_3270_;
goto v_reusejp_3268_;
}
v_reusejp_3268_:
{
return v___x_3269_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6___lam__0___boxed(lean_object* v_group_3276_, lean_object* v_fixedParamPerm_3277_, lean_object* v_xs_3278_, lean_object* v___x_3279_, lean_object* v_recArgPos_3280_, lean_object* v_a_3281_, lean_object* v___x_3282_, lean_object* v___x_3283_, lean_object* v_ys_3284_, lean_object* v_x_3285_, lean_object* v___y_3286_, lean_object* v___y_3287_, lean_object* v___y_3288_, lean_object* v___y_3289_, lean_object* v___y_3290_){
_start:
{
lean_object* v_res_3291_; 
v_res_3291_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6___lam__0(v_group_3276_, v_fixedParamPerm_3277_, v_xs_3278_, v___x_3279_, v_recArgPos_3280_, v_a_3281_, v___x_3282_, v___x_3283_, v_ys_3284_, v_x_3285_, v___y_3286_, v___y_3287_, v___y_3288_, v___y_3289_);
lean_dec(v___y_3289_);
lean_dec_ref(v___y_3288_);
lean_dec(v___y_3287_);
lean_dec_ref(v___y_3286_);
lean_dec_ref(v_x_3285_);
lean_dec(v___x_3282_);
lean_dec_ref(v_a_3281_);
lean_dec_ref(v___x_3279_);
lean_dec_ref(v_xs_3278_);
return v_res_3291_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6(lean_object* v_group_3292_, lean_object* v_a_3293_, lean_object* v_xs_3294_, lean_object* v_value_3295_, lean_object* v_as_3296_, size_t v_i_3297_, size_t v_stop_3298_, lean_object* v_b_3299_, lean_object* v___y_3300_, lean_object* v___y_3301_, lean_object* v___y_3302_, lean_object* v___y_3303_){
_start:
{
uint8_t v___x_3305_; 
v___x_3305_ = lean_usize_dec_eq(v_i_3297_, v_stop_3298_);
if (v___x_3305_ == 0)
{
lean_object* v___x_3306_; lean_object* v_fixedParamPerm_3307_; lean_object* v_recArgPos_3308_; lean_object* v_indGroupInst_3309_; lean_object* v_a_3311_; lean_object* v_val_3316_; lean_object* v___x_3318_; lean_object* v___x_3319_; 
v___x_3306_ = lean_array_uget_borrowed(v_as_3296_, v_i_3297_);
v_fixedParamPerm_3307_ = lean_ctor_get(v___x_3306_, 1);
v_recArgPos_3308_ = lean_ctor_get(v___x_3306_, 2);
v_indGroupInst_3309_ = lean_ctor_get(v___x_3306_, 4);
v___x_3318_ = l_Lean_instInhabitedExpr;
lean_inc_ref(v_indGroupInst_3309_);
lean_inc_ref(v_group_3292_);
v___x_3319_ = l_Lean_Elab_Structural_IndGroupInst_isDefEq(v_group_3292_, v_indGroupInst_3309_, v___y_3300_, v___y_3301_, v___y_3302_, v___y_3303_);
if (lean_obj_tag(v___x_3319_) == 0)
{
lean_object* v_a_3320_; uint8_t v___x_3321_; 
v_a_3320_ = lean_ctor_get(v___x_3319_, 0);
lean_inc(v_a_3320_);
lean_dec_ref_known(v___x_3319_, 1);
v___x_3321_ = lean_unbox(v_a_3320_);
lean_dec(v_a_3320_);
if (v___x_3321_ == 0)
{
lean_object* v___x_3322_; lean_object* v___x_3323_; uint8_t v___x_3324_; 
v___x_3322_ = lean_array_get_size(v_a_3293_);
v___x_3323_ = lean_unsigned_to_nat(0u);
v___x_3324_ = lean_nat_dec_eq(v___x_3322_, v___x_3323_);
if (v___x_3324_ == 0)
{
lean_object* v___f_3325_; lean_object* v___x_3326_; 
lean_inc(v___x_3306_);
lean_inc_ref(v_a_3293_);
lean_inc(v_recArgPos_3308_);
lean_inc_ref(v_xs_3294_);
lean_inc_ref(v_fixedParamPerm_3307_);
lean_inc_ref(v_group_3292_);
v___f_3325_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6___lam__0___boxed), 15, 8);
lean_closure_set(v___f_3325_, 0, v_group_3292_);
lean_closure_set(v___f_3325_, 1, v_fixedParamPerm_3307_);
lean_closure_set(v___f_3325_, 2, v_xs_3294_);
lean_closure_set(v___f_3325_, 3, v___x_3318_);
lean_closure_set(v___f_3325_, 4, v_recArgPos_3308_);
lean_closure_set(v___f_3325_, 5, v_a_3293_);
lean_closure_set(v___f_3325_, 6, v___x_3322_);
lean_closure_set(v___f_3325_, 7, v___x_3306_);
lean_inc_ref(v_value_3295_);
v___x_3326_ = l_Lean_Meta_lambdaTelescope___at___00Lean_Elab_Structural_prettyRecArg_spec__0___redArg(v_value_3295_, v___f_3325_, v___x_3324_, v___y_3300_, v___y_3301_, v___y_3302_, v___y_3303_);
if (lean_obj_tag(v___x_3326_) == 0)
{
lean_object* v_a_3327_; 
v_a_3327_ = lean_ctor_get(v___x_3326_, 0);
lean_inc(v_a_3327_);
lean_dec_ref_known(v___x_3326_, 1);
if (lean_obj_tag(v_a_3327_) == 0)
{
v_a_3311_ = v_b_3299_;
goto v___jp_3310_;
}
else
{
lean_object* v_val_3328_; 
v_val_3328_ = lean_ctor_get(v_a_3327_, 0);
lean_inc(v_val_3328_);
lean_dec_ref_known(v_a_3327_, 1);
v_val_3316_ = v_val_3328_;
goto v___jp_3315_;
}
}
else
{
lean_object* v_a_3329_; lean_object* v___x_3331_; uint8_t v_isShared_3332_; uint8_t v_isSharedCheck_3336_; 
lean_dec_ref(v_b_3299_);
lean_dec_ref(v_value_3295_);
lean_dec_ref(v_xs_3294_);
lean_dec_ref(v_a_3293_);
lean_dec_ref(v_group_3292_);
v_a_3329_ = lean_ctor_get(v___x_3326_, 0);
v_isSharedCheck_3336_ = !lean_is_exclusive(v___x_3326_);
if (v_isSharedCheck_3336_ == 0)
{
v___x_3331_ = v___x_3326_;
v_isShared_3332_ = v_isSharedCheck_3336_;
goto v_resetjp_3330_;
}
else
{
lean_inc(v_a_3329_);
lean_dec(v___x_3326_);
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
else
{
v_a_3311_ = v_b_3299_;
goto v___jp_3310_;
}
}
else
{
lean_inc(v___x_3306_);
v_val_3316_ = v___x_3306_;
goto v___jp_3315_;
}
}
else
{
lean_object* v_a_3337_; lean_object* v___x_3339_; uint8_t v_isShared_3340_; uint8_t v_isSharedCheck_3344_; 
lean_dec_ref(v_b_3299_);
lean_dec_ref(v_value_3295_);
lean_dec_ref(v_xs_3294_);
lean_dec_ref(v_a_3293_);
lean_dec_ref(v_group_3292_);
v_a_3337_ = lean_ctor_get(v___x_3319_, 0);
v_isSharedCheck_3344_ = !lean_is_exclusive(v___x_3319_);
if (v_isSharedCheck_3344_ == 0)
{
v___x_3339_ = v___x_3319_;
v_isShared_3340_ = v_isSharedCheck_3344_;
goto v_resetjp_3338_;
}
else
{
lean_inc(v_a_3337_);
lean_dec(v___x_3319_);
v___x_3339_ = lean_box(0);
v_isShared_3340_ = v_isSharedCheck_3344_;
goto v_resetjp_3338_;
}
v_resetjp_3338_:
{
lean_object* v___x_3342_; 
if (v_isShared_3340_ == 0)
{
v___x_3342_ = v___x_3339_;
goto v_reusejp_3341_;
}
else
{
lean_object* v_reuseFailAlloc_3343_; 
v_reuseFailAlloc_3343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3343_, 0, v_a_3337_);
v___x_3342_ = v_reuseFailAlloc_3343_;
goto v_reusejp_3341_;
}
v_reusejp_3341_:
{
return v___x_3342_;
}
}
}
v___jp_3310_:
{
size_t v___x_3312_; size_t v___x_3313_; 
v___x_3312_ = ((size_t)1ULL);
v___x_3313_ = lean_usize_add(v_i_3297_, v___x_3312_);
v_i_3297_ = v___x_3313_;
v_b_3299_ = v_a_3311_;
goto _start;
}
v___jp_3315_:
{
lean_object* v___x_3317_; 
v___x_3317_ = lean_array_push(v_b_3299_, v_val_3316_);
v_a_3311_ = v___x_3317_;
goto v___jp_3310_;
}
}
else
{
lean_object* v___x_3345_; 
lean_dec_ref(v_value_3295_);
lean_dec_ref(v_xs_3294_);
lean_dec_ref(v_a_3293_);
lean_dec_ref(v_group_3292_);
v___x_3345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3345_, 0, v_b_3299_);
return v___x_3345_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6___boxed(lean_object* v_group_3346_, lean_object* v_a_3347_, lean_object* v_xs_3348_, lean_object* v_value_3349_, lean_object* v_as_3350_, lean_object* v_i_3351_, lean_object* v_stop_3352_, lean_object* v_b_3353_, lean_object* v___y_3354_, lean_object* v___y_3355_, lean_object* v___y_3356_, lean_object* v___y_3357_, lean_object* v___y_3358_){
_start:
{
size_t v_i_boxed_3359_; size_t v_stop_boxed_3360_; lean_object* v_res_3361_; 
v_i_boxed_3359_ = lean_unbox_usize(v_i_3351_);
lean_dec(v_i_3351_);
v_stop_boxed_3360_ = lean_unbox_usize(v_stop_3352_);
lean_dec(v_stop_3352_);
v_res_3361_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6(v_group_3346_, v_a_3347_, v_xs_3348_, v_value_3349_, v_as_3350_, v_i_boxed_3359_, v_stop_boxed_3360_, v_b_3353_, v___y_3354_, v___y_3355_, v___y_3356_, v___y_3357_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec(v___y_3355_);
lean_dec_ref(v___y_3354_);
lean_dec_ref(v_as_3350_);
return v_res_3361_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5(lean_object* v_group_3362_, lean_object* v_a_3363_, lean_object* v_xs_3364_, lean_object* v_value_3365_, lean_object* v_as_3366_, lean_object* v_start_3367_, lean_object* v_stop_3368_, lean_object* v___y_3369_, lean_object* v___y_3370_, lean_object* v___y_3371_, lean_object* v___y_3372_){
_start:
{
lean_object* v___x_3374_; uint8_t v___x_3375_; 
v___x_3374_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__4));
v___x_3375_ = lean_nat_dec_lt(v_start_3367_, v_stop_3368_);
if (v___x_3375_ == 0)
{
lean_object* v___x_3376_; 
lean_dec_ref(v_value_3365_);
lean_dec_ref(v_xs_3364_);
lean_dec_ref(v_a_3363_);
lean_dec_ref(v_group_3362_);
v___x_3376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3376_, 0, v___x_3374_);
return v___x_3376_;
}
else
{
lean_object* v___x_3377_; uint8_t v___x_3378_; 
v___x_3377_ = lean_array_get_size(v_as_3366_);
v___x_3378_ = lean_nat_dec_le(v_stop_3368_, v___x_3377_);
if (v___x_3378_ == 0)
{
uint8_t v___x_3379_; 
v___x_3379_ = lean_nat_dec_lt(v_start_3367_, v___x_3377_);
if (v___x_3379_ == 0)
{
lean_object* v___x_3380_; 
lean_dec_ref(v_value_3365_);
lean_dec_ref(v_xs_3364_);
lean_dec_ref(v_a_3363_);
lean_dec_ref(v_group_3362_);
v___x_3380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3380_, 0, v___x_3374_);
return v___x_3380_;
}
else
{
size_t v___x_3381_; size_t v___x_3382_; lean_object* v___x_3383_; 
v___x_3381_ = lean_usize_of_nat(v_start_3367_);
v___x_3382_ = lean_usize_of_nat(v___x_3377_);
v___x_3383_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6(v_group_3362_, v_a_3363_, v_xs_3364_, v_value_3365_, v_as_3366_, v___x_3381_, v___x_3382_, v___x_3374_, v___y_3369_, v___y_3370_, v___y_3371_, v___y_3372_);
return v___x_3383_;
}
}
else
{
size_t v___x_3384_; size_t v___x_3385_; lean_object* v___x_3386_; 
v___x_3384_ = lean_usize_of_nat(v_start_3367_);
v___x_3385_ = lean_usize_of_nat(v_stop_3368_);
v___x_3386_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5_spec__6(v_group_3362_, v_a_3363_, v_xs_3364_, v_value_3365_, v_as_3366_, v___x_3384_, v___x_3385_, v___x_3374_, v___y_3369_, v___y_3370_, v___y_3371_, v___y_3372_);
return v___x_3386_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5___boxed(lean_object* v_group_3387_, lean_object* v_a_3388_, lean_object* v_xs_3389_, lean_object* v_value_3390_, lean_object* v_as_3391_, lean_object* v_start_3392_, lean_object* v_stop_3393_, lean_object* v___y_3394_, lean_object* v___y_3395_, lean_object* v___y_3396_, lean_object* v___y_3397_, lean_object* v___y_3398_){
_start:
{
lean_object* v_res_3399_; 
v_res_3399_ = l_Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5(v_group_3387_, v_a_3388_, v_xs_3389_, v_value_3390_, v_as_3391_, v_start_3392_, v_stop_3393_, v___y_3394_, v___y_3395_, v___y_3396_, v___y_3397_);
lean_dec(v___y_3397_);
lean_dec_ref(v___y_3396_);
lean_dec(v___y_3395_);
lean_dec_ref(v___y_3394_);
lean_dec(v_stop_3393_);
lean_dec(v_start_3392_);
lean_dec_ref(v_as_3391_);
return v_res_3399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_argsInGroup(lean_object* v_group_3400_, lean_object* v_xs_3401_, lean_object* v_value_3402_, lean_object* v_recArgInfos_3403_, lean_object* v_a_3404_, lean_object* v_a_3405_, lean_object* v_a_3406_, lean_object* v_a_3407_){
_start:
{
lean_object* v___x_3409_; 
lean_inc_ref(v_group_3400_);
v___x_3409_ = l_Lean_Elab_Structural_IndGroupInst_nestedTypeFormers(v_group_3400_, v_a_3404_, v_a_3405_, v_a_3406_, v_a_3407_);
if (lean_obj_tag(v___x_3409_) == 0)
{
lean_object* v_a_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; 
v_a_3410_ = lean_ctor_get(v___x_3409_, 0);
lean_inc(v_a_3410_);
lean_dec_ref_known(v___x_3409_, 1);
v___x_3411_ = lean_unsigned_to_nat(0u);
v___x_3412_ = lean_array_get_size(v_recArgInfos_3403_);
v___x_3413_ = l_Array_filterMapM___at___00Lean_Elab_Structural_argsInGroup_spec__5(v_group_3400_, v_a_3410_, v_xs_3401_, v_value_3402_, v_recArgInfos_3403_, v___x_3411_, v___x_3412_, v_a_3404_, v_a_3405_, v_a_3406_, v_a_3407_);
return v___x_3413_;
}
else
{
lean_object* v_a_3414_; lean_object* v___x_3416_; uint8_t v_isShared_3417_; uint8_t v_isSharedCheck_3421_; 
lean_dec_ref(v_value_3402_);
lean_dec_ref(v_xs_3401_);
lean_dec_ref(v_group_3400_);
v_a_3414_ = lean_ctor_get(v___x_3409_, 0);
v_isSharedCheck_3421_ = !lean_is_exclusive(v___x_3409_);
if (v_isSharedCheck_3421_ == 0)
{
v___x_3416_ = v___x_3409_;
v_isShared_3417_ = v_isSharedCheck_3421_;
goto v_resetjp_3415_;
}
else
{
lean_inc(v_a_3414_);
lean_dec(v___x_3409_);
v___x_3416_ = lean_box(0);
v_isShared_3417_ = v_isSharedCheck_3421_;
goto v_resetjp_3415_;
}
v_resetjp_3415_:
{
lean_object* v___x_3419_; 
if (v_isShared_3417_ == 0)
{
v___x_3419_ = v___x_3416_;
goto v_reusejp_3418_;
}
else
{
lean_object* v_reuseFailAlloc_3420_; 
v_reuseFailAlloc_3420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3420_, 0, v_a_3414_);
v___x_3419_ = v_reuseFailAlloc_3420_;
goto v_reusejp_3418_;
}
v_reusejp_3418_:
{
return v___x_3419_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_argsInGroup___boxed(lean_object* v_group_3422_, lean_object* v_xs_3423_, lean_object* v_value_3424_, lean_object* v_recArgInfos_3425_, lean_object* v_a_3426_, lean_object* v_a_3427_, lean_object* v_a_3428_, lean_object* v_a_3429_, lean_object* v_a_3430_){
_start:
{
lean_object* v_res_3431_; 
v_res_3431_ = l_Lean_Elab_Structural_argsInGroup(v_group_3422_, v_xs_3423_, v_value_3424_, v_recArgInfos_3425_, v_a_3426_, v_a_3427_, v_a_3428_, v_a_3429_);
lean_dec(v_a_3429_);
lean_dec_ref(v_a_3428_);
lean_dec(v_a_3427_);
lean_dec_ref(v_a_3426_);
lean_dec_ref(v_recArgInfos_3425_);
return v_res_3431_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4(lean_object* v___x_3432_, lean_object* v_ys_3433_, lean_object* v___x_3434_, lean_object* v_recArgInfo_3435_, lean_object* v___x_3436_, lean_object* v___x_3437_, lean_object* v_group_3438_, lean_object* v___x_3439_, lean_object* v_as_3440_, size_t v_sz_3441_, size_t v_i_3442_, lean_object* v_b_3443_, lean_object* v___y_3444_, lean_object* v___y_3445_, lean_object* v___y_3446_, lean_object* v___y_3447_){
_start:
{
lean_object* v___f_3449_; lean_object* v___f_3450_; lean_object* v___f_3451_; lean_object* v___f_3452_; lean_object* v___f_3453_; lean_object* v___f_3454_; lean_object* v___x_3455_; 
v___f_3449_ = lean_ctor_get(v_recArgInfo_3435_, 0);
lean_inc(v___f_3449_);
v___f_3450_ = lean_ctor_get(v_recArgInfo_3435_, 1);
lean_inc_ref(v___f_3450_);
v___f_3451_ = lean_ctor_get(v_recArgInfo_3435_, 2);
lean_inc(v___f_3451_);
v___f_3452_ = lean_ctor_get(v_recArgInfo_3435_, 3);
lean_inc_ref(v___f_3452_);
v___f_3453_ = lean_ctor_get(v_recArgInfo_3435_, 4);
lean_inc_ref(v___f_3453_);
v___f_3454_ = lean_ctor_get(v_recArgInfo_3435_, 5);
lean_inc(v___f_3454_);
lean_dec_ref(v_recArgInfo_3435_);
v___x_3455_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4___flat(v___x_3432_, v_ys_3433_, v___x_3434_, v___f_3449_, v___f_3450_, v___f_3451_, v___f_3452_, v___f_3453_, v___f_3454_, v___x_3436_, v___x_3437_, v_group_3438_, v___x_3439_, v_as_3440_, v_sz_3441_, v_i_3442_, v_b_3443_, v___y_3444_, v___y_3445_, v___y_3446_, v___y_3447_);
lean_dec(v___f_3454_);
lean_dec_ref(v___f_3453_);
lean_dec_ref(v___f_3452_);
lean_dec(v___f_3451_);
lean_dec_ref(v___f_3450_);
return v___x_3455_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4___boxed(lean_object** _args){
lean_object* v___x_3456_ = _args[0];
lean_object* v_ys_3457_ = _args[1];
lean_object* v___x_3458_ = _args[2];
lean_object* v_recArgInfo_3459_ = _args[3];
lean_object* v___x_3460_ = _args[4];
lean_object* v___x_3461_ = _args[5];
lean_object* v_group_3462_ = _args[6];
lean_object* v___x_3463_ = _args[7];
lean_object* v_as_3464_ = _args[8];
lean_object* v_sz_3465_ = _args[9];
lean_object* v_i_3466_ = _args[10];
lean_object* v_b_3467_ = _args[11];
lean_object* v___y_3468_ = _args[12];
lean_object* v___y_3469_ = _args[13];
lean_object* v___y_3470_ = _args[14];
lean_object* v___y_3471_ = _args[15];
lean_object* v___y_3472_ = _args[16];
_start:
{
size_t v_sz_boxed_3473_; size_t v_i_boxed_3474_; lean_object* v_res_3475_; 
v_sz_boxed_3473_ = lean_unbox_usize(v_sz_3465_);
lean_dec(v_sz_3465_);
v_i_boxed_3474_ = lean_unbox_usize(v_i_3466_);
lean_dec(v_i_3466_);
v_res_3475_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_argsInGroup_spec__4_spec__4(v___x_3456_, v_ys_3457_, v___x_3458_, v_recArgInfo_3459_, v___x_3460_, v___x_3461_, v_group_3462_, v___x_3463_, v_as_3464_, v_sz_boxed_3473_, v_i_boxed_3474_, v_b_3467_, v___y_3468_, v___y_3469_, v___y_3470_, v___y_3471_);
lean_dec(v___y_3471_);
lean_dec_ref(v___y_3470_);
lean_dec(v___y_3469_);
lean_dec_ref(v___y_3468_);
lean_dec_ref(v_as_3464_);
lean_dec(v___x_3463_);
lean_dec_ref(v___x_3458_);
lean_dec_ref(v_ys_3457_);
return v_res_3475_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_maxCombinationSize(void){
_start:
{
lean_object* v___x_3476_; 
v___x_3476_ = lean_unsigned_to_nat(10u);
return v___x_3476_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg(lean_object* v_xss_3479_, lean_object* v_i_3480_, lean_object* v_acc_3481_){
_start:
{
lean_object* v___x_3482_; uint8_t v___x_3483_; 
v___x_3482_ = lean_array_get_size(v_xss_3479_);
v___x_3483_ = lean_nat_dec_lt(v_i_3480_, v___x_3482_);
if (v___x_3483_ == 0)
{
lean_object* v___x_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; 
v___x_3484_ = lean_unsigned_to_nat(1u);
v___x_3485_ = lean_mk_empty_array_with_capacity(v___x_3484_);
v___x_3486_ = lean_array_push(v___x_3485_, v_acc_3481_);
return v___x_3486_;
}
else
{
lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; uint8_t v___x_3491_; 
v___x_3487_ = lean_array_fget_borrowed(v_xss_3479_, v_i_3480_);
v___x_3488_ = lean_unsigned_to_nat(0u);
v___x_3489_ = ((lean_object*)(l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg___closed__0));
v___x_3490_ = lean_array_get_size(v___x_3487_);
v___x_3491_ = lean_nat_dec_lt(v___x_3488_, v___x_3490_);
if (v___x_3491_ == 0)
{
lean_dec_ref(v_acc_3481_);
return v___x_3489_;
}
else
{
size_t v___x_3492_; size_t v___x_3493_; lean_object* v___x_3494_; 
v___x_3492_ = ((size_t)0ULL);
v___x_3493_ = lean_usize_of_nat(v___x_3490_);
v___x_3494_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0___redArg(v_i_3480_, v_acc_3481_, v_xss_3479_, v___x_3487_, v___x_3492_, v___x_3493_, v___x_3489_);
return v___x_3494_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0___redArg(lean_object* v_i_3495_, lean_object* v_acc_3496_, lean_object* v_xss_3497_, lean_object* v_as_3498_, size_t v_i_3499_, size_t v_stop_3500_, lean_object* v_b_3501_){
_start:
{
uint8_t v___x_3502_; 
v___x_3502_ = lean_usize_dec_eq(v_i_3499_, v_stop_3500_);
if (v___x_3502_ == 0)
{
lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; size_t v___x_3509_; size_t v___x_3510_; 
v___x_3503_ = lean_array_uget_borrowed(v_as_3498_, v_i_3499_);
v___x_3504_ = lean_unsigned_to_nat(1u);
v___x_3505_ = lean_nat_add(v_i_3495_, v___x_3504_);
lean_inc(v___x_3503_);
lean_inc_ref(v_acc_3496_);
v___x_3506_ = lean_array_push(v_acc_3496_, v___x_3503_);
v___x_3507_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg(v_xss_3497_, v___x_3505_, v___x_3506_);
lean_dec(v___x_3505_);
v___x_3508_ = l_Array_append___redArg(v_b_3501_, v___x_3507_);
lean_dec_ref(v___x_3507_);
v___x_3509_ = ((size_t)1ULL);
v___x_3510_ = lean_usize_add(v_i_3499_, v___x_3509_);
v_i_3499_ = v___x_3510_;
v_b_3501_ = v___x_3508_;
goto _start;
}
else
{
lean_dec_ref(v_acc_3496_);
return v_b_3501_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0___redArg___boxed(lean_object* v_i_3512_, lean_object* v_acc_3513_, lean_object* v_xss_3514_, lean_object* v_as_3515_, lean_object* v_i_3516_, lean_object* v_stop_3517_, lean_object* v_b_3518_){
_start:
{
size_t v_i_boxed_3519_; size_t v_stop_boxed_3520_; lean_object* v_res_3521_; 
v_i_boxed_3519_ = lean_unbox_usize(v_i_3516_);
lean_dec(v_i_3516_);
v_stop_boxed_3520_ = lean_unbox_usize(v_stop_3517_);
lean_dec(v_stop_3517_);
v_res_3521_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0___redArg(v_i_3512_, v_acc_3513_, v_xss_3514_, v_as_3515_, v_i_boxed_3519_, v_stop_boxed_3520_, v_b_3518_);
lean_dec_ref(v_as_3515_);
lean_dec_ref(v_xss_3514_);
lean_dec(v_i_3512_);
return v_res_3521_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg___boxed(lean_object* v_xss_3522_, lean_object* v_i_3523_, lean_object* v_acc_3524_){
_start:
{
lean_object* v_res_3525_; 
v_res_3525_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg(v_xss_3522_, v_i_3523_, v_acc_3524_);
lean_dec(v_i_3523_);
lean_dec_ref(v_xss_3522_);
return v_res_3525_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go(lean_object* v_00_u03b1_3526_, lean_object* v_xss_3527_, lean_object* v_i_3528_, lean_object* v_acc_3529_){
_start:
{
lean_object* v___x_3530_; 
v___x_3530_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg(v_xss_3527_, v_i_3528_, v_acc_3529_);
return v___x_3530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___boxed(lean_object* v_00_u03b1_3531_, lean_object* v_xss_3532_, lean_object* v_i_3533_, lean_object* v_acc_3534_){
_start:
{
lean_object* v_res_3535_; 
v_res_3535_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go(v_00_u03b1_3531_, v_xss_3532_, v_i_3533_, v_acc_3534_);
lean_dec(v_i_3533_);
lean_dec_ref(v_xss_3532_);
return v_res_3535_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0(lean_object* v_00_u03b1_3536_, lean_object* v_i_3537_, lean_object* v_acc_3538_, lean_object* v_xss_3539_, lean_object* v_as_3540_, size_t v_i_3541_, size_t v_stop_3542_, lean_object* v_b_3543_){
_start:
{
lean_object* v___x_3544_; 
v___x_3544_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0___redArg(v_i_3537_, v_acc_3538_, v_xss_3539_, v_as_3540_, v_i_3541_, v_stop_3542_, v_b_3543_);
return v___x_3544_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0___boxed(lean_object* v_00_u03b1_3545_, lean_object* v_i_3546_, lean_object* v_acc_3547_, lean_object* v_xss_3548_, lean_object* v_as_3549_, lean_object* v_i_3550_, lean_object* v_stop_3551_, lean_object* v_b_3552_){
_start:
{
size_t v_i_boxed_3553_; size_t v_stop_boxed_3554_; lean_object* v_res_3555_; 
v_i_boxed_3553_ = lean_unbox_usize(v_i_3550_);
lean_dec(v_i_3550_);
v_stop_boxed_3554_ = lean_unbox_usize(v_stop_3551_);
lean_dec(v_stop_3551_);
v_res_3555_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go_spec__0(v_00_u03b1_3545_, v_i_3546_, v_acc_3547_, v_xss_3548_, v_as_3549_, v_i_boxed_3553_, v_stop_boxed_3554_, v_b_3552_);
lean_dec_ref(v_as_3549_);
lean_dec_ref(v_xss_3548_);
lean_dec(v_i_3546_);
return v_res_3555_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0___redArg(lean_object* v_as_3556_, size_t v_i_3557_, size_t v_stop_3558_, lean_object* v_b_3559_){
_start:
{
uint8_t v___x_3560_; 
v___x_3560_ = lean_usize_dec_eq(v_i_3557_, v_stop_3558_);
if (v___x_3560_ == 0)
{
lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; size_t v___x_3564_; size_t v___x_3565_; 
v___x_3561_ = lean_array_uget_borrowed(v_as_3556_, v_i_3557_);
v___x_3562_ = lean_array_get_size(v___x_3561_);
v___x_3563_ = lean_nat_mul(v_b_3559_, v___x_3562_);
lean_dec(v_b_3559_);
v___x_3564_ = ((size_t)1ULL);
v___x_3565_ = lean_usize_add(v_i_3557_, v___x_3564_);
v_i_3557_ = v___x_3565_;
v_b_3559_ = v___x_3563_;
goto _start;
}
else
{
return v_b_3559_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0___redArg___boxed(lean_object* v_as_3567_, lean_object* v_i_3568_, lean_object* v_stop_3569_, lean_object* v_b_3570_){
_start:
{
size_t v_i_boxed_3571_; size_t v_stop_boxed_3572_; lean_object* v_res_3573_; 
v_i_boxed_3571_ = lean_unbox_usize(v_i_3568_);
lean_dec(v_i_3568_);
v_stop_boxed_3572_ = lean_unbox_usize(v_stop_3569_);
lean_dec(v_stop_3569_);
v_res_3573_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0___redArg(v_as_3567_, v_i_boxed_3571_, v_stop_boxed_3572_, v_b_3570_);
lean_dec_ref(v_as_3567_);
return v_res_3573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_allCombinations___redArg(lean_object* v_xss_3574_){
_start:
{
lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___x_3577_; lean_object* v___y_3579_; lean_object* v___x_3585_; uint8_t v___x_3586_; 
v___x_3575_ = lean_unsigned_to_nat(10u);
v___x_3576_ = lean_unsigned_to_nat(1u);
v___x_3577_ = lean_unsigned_to_nat(0u);
v___x_3585_ = lean_array_get_size(v_xss_3574_);
v___x_3586_ = lean_nat_dec_lt(v___x_3577_, v___x_3585_);
if (v___x_3586_ == 0)
{
v___y_3579_ = v___x_3576_;
goto v___jp_3578_;
}
else
{
size_t v___x_3587_; size_t v___x_3588_; lean_object* v___x_3589_; 
v___x_3587_ = ((size_t)0ULL);
v___x_3588_ = lean_usize_of_nat(v___x_3585_);
v___x_3589_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0___redArg(v_xss_3574_, v___x_3587_, v___x_3588_, v___x_3576_);
v___y_3579_ = v___x_3589_;
goto v___jp_3578_;
}
v___jp_3578_:
{
uint8_t v___x_3580_; 
v___x_3580_ = lean_nat_dec_lt(v___x_3575_, v___y_3579_);
lean_dec(v___y_3579_);
if (v___x_3580_ == 0)
{
lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; 
v___x_3581_ = ((lean_object*)(l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_dedup___redArg___closed__0));
v___x_3582_ = l___private_Lean_Elab_PreDefinition_Structural_FindRecArg_0__Lean_Elab_Structural_allCombinations_go___redArg(v_xss_3574_, v___x_3577_, v___x_3581_);
v___x_3583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3583_, 0, v___x_3582_);
return v___x_3583_;
}
else
{
lean_object* v___x_3584_; 
v___x_3584_ = lean_box(0);
return v___x_3584_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_allCombinations___redArg___boxed(lean_object* v_xss_3590_){
_start:
{
lean_object* v_res_3591_; 
v_res_3591_ = l_Lean_Elab_Structural_allCombinations___redArg(v_xss_3590_);
lean_dec_ref(v_xss_3590_);
return v_res_3591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_allCombinations(lean_object* v_00_u03b1_3592_, lean_object* v_xss_3593_){
_start:
{
lean_object* v___x_3594_; 
v___x_3594_ = l_Lean_Elab_Structural_allCombinations___redArg(v_xss_3593_);
return v___x_3594_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_allCombinations___boxed(lean_object* v_00_u03b1_3595_, lean_object* v_xss_3596_){
_start:
{
lean_object* v_res_3597_; 
v_res_3597_ = l_Lean_Elab_Structural_allCombinations(v_00_u03b1_3595_, v_xss_3596_);
lean_dec_ref(v_xss_3596_);
return v_res_3597_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0(lean_object* v_00_u03b1_3598_, lean_object* v_as_3599_, size_t v_i_3600_, size_t v_stop_3601_, lean_object* v_b_3602_){
_start:
{
lean_object* v___x_3603_; 
v___x_3603_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0___redArg(v_as_3599_, v_i_3600_, v_stop_3601_, v_b_3602_);
return v___x_3603_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0___boxed(lean_object* v_00_u03b1_3604_, lean_object* v_as_3605_, lean_object* v_i_3606_, lean_object* v_stop_3607_, lean_object* v_b_3608_){
_start:
{
size_t v_i_boxed_3609_; size_t v_stop_boxed_3610_; lean_object* v_res_3611_; 
v_i_boxed_3609_ = lean_unbox_usize(v_i_3606_);
lean_dec(v_i_3606_);
v_stop_boxed_3610_ = lean_unbox_usize(v_stop_3607_);
lean_dec(v_stop_3607_);
v_res_3611_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_allCombinations_spec__0(v_00_u03b1_3604_, v_as_3605_, v_i_boxed_3609_, v_stop_boxed_3610_, v_b_3608_);
lean_dec_ref(v_as_3605_);
return v_res_3611_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_findRecArgCandidates_spec__7(lean_object* v_as_3612_, size_t v_i_3613_, size_t v_stop_3614_, lean_object* v_b_3615_){
_start:
{
uint8_t v___x_3616_; 
v___x_3616_ = lean_usize_dec_eq(v_i_3613_, v_stop_3614_);
if (v___x_3616_ == 0)
{
lean_object* v___x_3617_; lean_object* v___x_3618_; size_t v___x_3619_; size_t v___x_3620_; 
v___x_3617_ = lean_array_uget_borrowed(v_as_3612_, v_i_3613_);
v___x_3618_ = l_Array_append___redArg(v_b_3615_, v___x_3617_);
v___x_3619_ = ((size_t)1ULL);
v___x_3620_ = lean_usize_add(v_i_3613_, v___x_3619_);
v_i_3613_ = v___x_3620_;
v_b_3615_ = v___x_3618_;
goto _start;
}
else
{
return v_b_3615_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_findRecArgCandidates_spec__7___boxed(lean_object* v_as_3622_, lean_object* v_i_3623_, lean_object* v_stop_3624_, lean_object* v_b_3625_){
_start:
{
size_t v_i_boxed_3626_; size_t v_stop_boxed_3627_; lean_object* v_res_3628_; 
v_i_boxed_3626_ = lean_unbox_usize(v_i_3623_);
lean_dec(v_i_3623_);
v_stop_boxed_3627_ = lean_unbox_usize(v_stop_3624_);
lean_dec(v_stop_3624_);
v_res_3628_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_findRecArgCandidates_spec__7(v_as_3622_, v_i_boxed_3626_, v_stop_boxed_3627_, v_b_3625_);
lean_dec_ref(v_as_3622_);
return v_res_3628_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__8(lean_object* v_a_3629_, lean_object* v_a_3630_){
_start:
{
if (lean_obj_tag(v_a_3629_) == 0)
{
lean_object* v___x_3631_; 
v___x_3631_ = l_List_reverse___redArg(v_a_3630_);
return v___x_3631_;
}
else
{
lean_object* v_head_3632_; lean_object* v_tail_3633_; lean_object* v___x_3635_; uint8_t v_isShared_3636_; uint8_t v_isSharedCheck_3643_; 
v_head_3632_ = lean_ctor_get(v_a_3629_, 0);
v_tail_3633_ = lean_ctor_get(v_a_3629_, 1);
v_isSharedCheck_3643_ = !lean_is_exclusive(v_a_3629_);
if (v_isSharedCheck_3643_ == 0)
{
v___x_3635_ = v_a_3629_;
v_isShared_3636_ = v_isSharedCheck_3643_;
goto v_resetjp_3634_;
}
else
{
lean_inc(v_tail_3633_);
lean_inc(v_head_3632_);
lean_dec(v_a_3629_);
v___x_3635_ = lean_box(0);
v_isShared_3636_ = v_isSharedCheck_3643_;
goto v_resetjp_3634_;
}
v_resetjp_3634_:
{
lean_object* v___x_3637_; lean_object* v___x_3638_; lean_object* v___x_3640_; 
v___x_3637_ = l_Lean_Elab_Structural_instReprRecArgInfo_repr___redArg(v_head_3632_);
v___x_3638_ = l_Lean_MessageData_ofFormat(v___x_3637_);
if (v_isShared_3636_ == 0)
{
lean_ctor_set(v___x_3635_, 1, v_a_3630_);
lean_ctor_set(v___x_3635_, 0, v___x_3638_);
v___x_3640_ = v___x_3635_;
goto v_reusejp_3639_;
}
else
{
lean_object* v_reuseFailAlloc_3642_; 
v_reuseFailAlloc_3642_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3642_, 0, v___x_3638_);
lean_ctor_set(v_reuseFailAlloc_3642_, 1, v_a_3630_);
v___x_3640_ = v_reuseFailAlloc_3642_;
goto v_reusejp_3639_;
}
v_reusejp_3639_:
{
v_a_3629_ = v_tail_3633_;
v_a_3630_ = v___x_3640_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_findRecArgCandidates_spec__1(size_t v_sz_3644_, size_t v_i_3645_, lean_object* v_bs_3646_){
_start:
{
uint8_t v___x_3647_; 
v___x_3647_ = lean_usize_dec_lt(v_i_3645_, v_sz_3644_);
if (v___x_3647_ == 0)
{
return v_bs_3646_;
}
else
{
lean_object* v_v_3648_; lean_object* v___x_3649_; lean_object* v_bs_x27_3650_; lean_object* v___x_3651_; size_t v___x_3652_; size_t v___x_3653_; lean_object* v___x_3654_; 
v_v_3648_ = lean_array_uget(v_bs_3646_, v_i_3645_);
v___x_3649_ = lean_unsigned_to_nat(0u);
v_bs_x27_3650_ = lean_array_uset(v_bs_3646_, v_i_3645_, v___x_3649_);
v___x_3651_ = l_Lean_Elab_Structural_nonIndicesFirst(v_v_3648_);
lean_dec(v_v_3648_);
v___x_3652_ = ((size_t)1ULL);
v___x_3653_ = lean_usize_add(v_i_3645_, v___x_3652_);
v___x_3654_ = lean_array_uset(v_bs_x27_3650_, v_i_3645_, v___x_3651_);
v_i_3645_ = v___x_3653_;
v_bs_3646_ = v___x_3654_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_findRecArgCandidates_spec__1___boxed(lean_object* v_sz_3656_, lean_object* v_i_3657_, lean_object* v_bs_3658_){
_start:
{
size_t v_sz_boxed_3659_; size_t v_i_boxed_3660_; lean_object* v_res_3661_; 
v_sz_boxed_3659_ = lean_unbox_usize(v_sz_3656_);
lean_dec(v_sz_3656_);
v_i_boxed_3660_ = lean_unbox_usize(v_i_3657_);
lean_dec(v_i_3657_);
v_res_3661_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_findRecArgCandidates_spec__1(v_sz_boxed_3659_, v_i_boxed_3660_, v_bs_3658_);
return v_res_3661_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__0(lean_object* v_xs_3662_, lean_object* v_as_3663_, size_t v_sz_3664_, size_t v_i_3665_, lean_object* v_b_3666_, lean_object* v___y_3667_, lean_object* v___y_3668_, lean_object* v___y_3669_, lean_object* v___y_3670_){
_start:
{
uint8_t v___x_3672_; 
v___x_3672_ = lean_usize_dec_lt(v_i_3665_, v_sz_3664_);
if (v___x_3672_ == 0)
{
lean_object* v___x_3673_; 
lean_dec_ref(v_xs_3662_);
v___x_3673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3673_, 0, v_b_3666_);
return v___x_3673_;
}
else
{
lean_object* v_snd_3674_; lean_object* v_snd_3675_; lean_object* v_snd_3676_; lean_object* v_snd_3677_; lean_object* v_fst_3678_; lean_object* v___x_3680_; uint8_t v_isShared_3681_; uint8_t v_isSharedCheck_3822_; 
v_snd_3674_ = lean_ctor_get(v_b_3666_, 1);
lean_inc(v_snd_3674_);
v_snd_3675_ = lean_ctor_get(v_snd_3674_, 1);
lean_inc(v_snd_3675_);
v_snd_3676_ = lean_ctor_get(v_snd_3675_, 1);
lean_inc(v_snd_3676_);
v_snd_3677_ = lean_ctor_get(v_snd_3676_, 1);
lean_inc(v_snd_3677_);
v_fst_3678_ = lean_ctor_get(v_b_3666_, 0);
v_isSharedCheck_3822_ = !lean_is_exclusive(v_b_3666_);
if (v_isSharedCheck_3822_ == 0)
{
lean_object* v_unused_3823_; 
v_unused_3823_ = lean_ctor_get(v_b_3666_, 1);
lean_dec(v_unused_3823_);
v___x_3680_ = v_b_3666_;
v_isShared_3681_ = v_isSharedCheck_3822_;
goto v_resetjp_3679_;
}
else
{
lean_inc(v_fst_3678_);
lean_dec(v_b_3666_);
v___x_3680_ = lean_box(0);
v_isShared_3681_ = v_isSharedCheck_3822_;
goto v_resetjp_3679_;
}
v_resetjp_3679_:
{
lean_object* v_fst_3682_; lean_object* v___x_3684_; uint8_t v_isShared_3685_; uint8_t v_isSharedCheck_3820_; 
v_fst_3682_ = lean_ctor_get(v_snd_3674_, 0);
v_isSharedCheck_3820_ = !lean_is_exclusive(v_snd_3674_);
if (v_isSharedCheck_3820_ == 0)
{
lean_object* v_unused_3821_; 
v_unused_3821_ = lean_ctor_get(v_snd_3674_, 1);
lean_dec(v_unused_3821_);
v___x_3684_ = v_snd_3674_;
v_isShared_3685_ = v_isSharedCheck_3820_;
goto v_resetjp_3683_;
}
else
{
lean_inc(v_fst_3682_);
lean_dec(v_snd_3674_);
v___x_3684_ = lean_box(0);
v_isShared_3685_ = v_isSharedCheck_3820_;
goto v_resetjp_3683_;
}
v_resetjp_3683_:
{
lean_object* v_fst_3686_; lean_object* v___x_3688_; uint8_t v_isShared_3689_; uint8_t v_isSharedCheck_3818_; 
v_fst_3686_ = lean_ctor_get(v_snd_3675_, 0);
v_isSharedCheck_3818_ = !lean_is_exclusive(v_snd_3675_);
if (v_isSharedCheck_3818_ == 0)
{
lean_object* v_unused_3819_; 
v_unused_3819_ = lean_ctor_get(v_snd_3675_, 1);
lean_dec(v_unused_3819_);
v___x_3688_ = v_snd_3675_;
v_isShared_3689_ = v_isSharedCheck_3818_;
goto v_resetjp_3687_;
}
else
{
lean_inc(v_fst_3686_);
lean_dec(v_snd_3675_);
v___x_3688_ = lean_box(0);
v_isShared_3689_ = v_isSharedCheck_3818_;
goto v_resetjp_3687_;
}
v_resetjp_3687_:
{
lean_object* v_fst_3690_; lean_object* v___x_3692_; uint8_t v_isShared_3693_; uint8_t v_isSharedCheck_3816_; 
v_fst_3690_ = lean_ctor_get(v_snd_3676_, 0);
v_isSharedCheck_3816_ = !lean_is_exclusive(v_snd_3676_);
if (v_isSharedCheck_3816_ == 0)
{
lean_object* v_unused_3817_; 
v_unused_3817_ = lean_ctor_get(v_snd_3676_, 1);
lean_dec(v_unused_3817_);
v___x_3692_ = v_snd_3676_;
v_isShared_3693_ = v_isSharedCheck_3816_;
goto v_resetjp_3691_;
}
else
{
lean_inc(v_fst_3690_);
lean_dec(v_snd_3676_);
v___x_3692_ = lean_box(0);
v_isShared_3693_ = v_isSharedCheck_3816_;
goto v_resetjp_3691_;
}
v_resetjp_3691_:
{
lean_object* v_array_3694_; lean_object* v_start_3695_; lean_object* v_stop_3696_; uint8_t v___x_3697_; 
v_array_3694_ = lean_ctor_get(v_snd_3677_, 0);
v_start_3695_ = lean_ctor_get(v_snd_3677_, 1);
v_stop_3696_ = lean_ctor_get(v_snd_3677_, 2);
v___x_3697_ = lean_nat_dec_lt(v_start_3695_, v_stop_3696_);
if (v___x_3697_ == 0)
{
lean_object* v___x_3699_; 
lean_dec_ref(v_xs_3662_);
if (v_isShared_3693_ == 0)
{
v___x_3699_ = v___x_3692_;
goto v_reusejp_3698_;
}
else
{
lean_object* v_reuseFailAlloc_3710_; 
v_reuseFailAlloc_3710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3710_, 0, v_fst_3690_);
lean_ctor_set(v_reuseFailAlloc_3710_, 1, v_snd_3677_);
v___x_3699_ = v_reuseFailAlloc_3710_;
goto v_reusejp_3698_;
}
v_reusejp_3698_:
{
lean_object* v___x_3701_; 
if (v_isShared_3689_ == 0)
{
lean_ctor_set(v___x_3688_, 1, v___x_3699_);
v___x_3701_ = v___x_3688_;
goto v_reusejp_3700_;
}
else
{
lean_object* v_reuseFailAlloc_3709_; 
v_reuseFailAlloc_3709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3709_, 0, v_fst_3686_);
lean_ctor_set(v_reuseFailAlloc_3709_, 1, v___x_3699_);
v___x_3701_ = v_reuseFailAlloc_3709_;
goto v_reusejp_3700_;
}
v_reusejp_3700_:
{
lean_object* v___x_3703_; 
if (v_isShared_3685_ == 0)
{
lean_ctor_set(v___x_3684_, 1, v___x_3701_);
v___x_3703_ = v___x_3684_;
goto v_reusejp_3702_;
}
else
{
lean_object* v_reuseFailAlloc_3708_; 
v_reuseFailAlloc_3708_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3708_, 0, v_fst_3682_);
lean_ctor_set(v_reuseFailAlloc_3708_, 1, v___x_3701_);
v___x_3703_ = v_reuseFailAlloc_3708_;
goto v_reusejp_3702_;
}
v_reusejp_3702_:
{
lean_object* v___x_3705_; 
if (v_isShared_3681_ == 0)
{
lean_ctor_set(v___x_3680_, 1, v___x_3703_);
v___x_3705_ = v___x_3680_;
goto v_reusejp_3704_;
}
else
{
lean_object* v_reuseFailAlloc_3707_; 
v_reuseFailAlloc_3707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3707_, 0, v_fst_3678_);
lean_ctor_set(v_reuseFailAlloc_3707_, 1, v___x_3703_);
v___x_3705_ = v_reuseFailAlloc_3707_;
goto v_reusejp_3704_;
}
v_reusejp_3704_:
{
lean_object* v___x_3706_; 
v___x_3706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3706_, 0, v___x_3705_);
return v___x_3706_;
}
}
}
}
}
else
{
lean_object* v___x_3712_; uint8_t v_isShared_3713_; uint8_t v_isSharedCheck_3812_; 
lean_inc(v_stop_3696_);
lean_inc(v_start_3695_);
lean_inc_ref(v_array_3694_);
v_isSharedCheck_3812_ = !lean_is_exclusive(v_snd_3677_);
if (v_isSharedCheck_3812_ == 0)
{
lean_object* v_unused_3813_; lean_object* v_unused_3814_; lean_object* v_unused_3815_; 
v_unused_3813_ = lean_ctor_get(v_snd_3677_, 2);
lean_dec(v_unused_3813_);
v_unused_3814_ = lean_ctor_get(v_snd_3677_, 1);
lean_dec(v_unused_3814_);
v_unused_3815_ = lean_ctor_get(v_snd_3677_, 0);
lean_dec(v_unused_3815_);
v___x_3712_ = v_snd_3677_;
v_isShared_3713_ = v_isSharedCheck_3812_;
goto v_resetjp_3711_;
}
else
{
lean_dec(v_snd_3677_);
v___x_3712_ = lean_box(0);
v_isShared_3713_ = v_isSharedCheck_3812_;
goto v_resetjp_3711_;
}
v_resetjp_3711_:
{
lean_object* v_array_3714_; lean_object* v_start_3715_; lean_object* v_stop_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3721_; 
v_array_3714_ = lean_ctor_get(v_fst_3690_, 0);
v_start_3715_ = lean_ctor_get(v_fst_3690_, 1);
v_stop_3716_ = lean_ctor_get(v_fst_3690_, 2);
v___x_3717_ = lean_array_fget(v_array_3694_, v_start_3695_);
v___x_3718_ = lean_unsigned_to_nat(1u);
v___x_3719_ = lean_nat_add(v_start_3695_, v___x_3718_);
lean_dec(v_start_3695_);
if (v_isShared_3713_ == 0)
{
lean_ctor_set(v___x_3712_, 1, v___x_3719_);
v___x_3721_ = v___x_3712_;
goto v_reusejp_3720_;
}
else
{
lean_object* v_reuseFailAlloc_3811_; 
v_reuseFailAlloc_3811_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3811_, 0, v_array_3694_);
lean_ctor_set(v_reuseFailAlloc_3811_, 1, v___x_3719_);
lean_ctor_set(v_reuseFailAlloc_3811_, 2, v_stop_3696_);
v___x_3721_ = v_reuseFailAlloc_3811_;
goto v_reusejp_3720_;
}
v_reusejp_3720_:
{
uint8_t v___x_3722_; 
v___x_3722_ = lean_nat_dec_lt(v_start_3715_, v_stop_3716_);
if (v___x_3722_ == 0)
{
lean_object* v___x_3724_; 
lean_dec(v___x_3717_);
lean_dec_ref(v_xs_3662_);
if (v_isShared_3693_ == 0)
{
lean_ctor_set(v___x_3692_, 1, v___x_3721_);
v___x_3724_ = v___x_3692_;
goto v_reusejp_3723_;
}
else
{
lean_object* v_reuseFailAlloc_3735_; 
v_reuseFailAlloc_3735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3735_, 0, v_fst_3690_);
lean_ctor_set(v_reuseFailAlloc_3735_, 1, v___x_3721_);
v___x_3724_ = v_reuseFailAlloc_3735_;
goto v_reusejp_3723_;
}
v_reusejp_3723_:
{
lean_object* v___x_3726_; 
if (v_isShared_3689_ == 0)
{
lean_ctor_set(v___x_3688_, 1, v___x_3724_);
v___x_3726_ = v___x_3688_;
goto v_reusejp_3725_;
}
else
{
lean_object* v_reuseFailAlloc_3734_; 
v_reuseFailAlloc_3734_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3734_, 0, v_fst_3686_);
lean_ctor_set(v_reuseFailAlloc_3734_, 1, v___x_3724_);
v___x_3726_ = v_reuseFailAlloc_3734_;
goto v_reusejp_3725_;
}
v_reusejp_3725_:
{
lean_object* v___x_3728_; 
if (v_isShared_3685_ == 0)
{
lean_ctor_set(v___x_3684_, 1, v___x_3726_);
v___x_3728_ = v___x_3684_;
goto v_reusejp_3727_;
}
else
{
lean_object* v_reuseFailAlloc_3733_; 
v_reuseFailAlloc_3733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3733_, 0, v_fst_3682_);
lean_ctor_set(v_reuseFailAlloc_3733_, 1, v___x_3726_);
v___x_3728_ = v_reuseFailAlloc_3733_;
goto v_reusejp_3727_;
}
v_reusejp_3727_:
{
lean_object* v___x_3730_; 
if (v_isShared_3681_ == 0)
{
lean_ctor_set(v___x_3680_, 1, v___x_3728_);
v___x_3730_ = v___x_3680_;
goto v_reusejp_3729_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v_fst_3678_);
lean_ctor_set(v_reuseFailAlloc_3732_, 1, v___x_3728_);
v___x_3730_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3729_;
}
v_reusejp_3729_:
{
lean_object* v___x_3731_; 
v___x_3731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3731_, 0, v___x_3730_);
return v___x_3731_;
}
}
}
}
}
else
{
lean_object* v___x_3737_; uint8_t v_isShared_3738_; uint8_t v_isSharedCheck_3807_; 
lean_inc(v_stop_3716_);
lean_inc(v_start_3715_);
lean_inc_ref(v_array_3714_);
v_isSharedCheck_3807_ = !lean_is_exclusive(v_fst_3690_);
if (v_isSharedCheck_3807_ == 0)
{
lean_object* v_unused_3808_; lean_object* v_unused_3809_; lean_object* v_unused_3810_; 
v_unused_3808_ = lean_ctor_get(v_fst_3690_, 2);
lean_dec(v_unused_3808_);
v_unused_3809_ = lean_ctor_get(v_fst_3690_, 1);
lean_dec(v_unused_3809_);
v_unused_3810_ = lean_ctor_get(v_fst_3690_, 0);
lean_dec(v_unused_3810_);
v___x_3737_ = v_fst_3690_;
v_isShared_3738_ = v_isSharedCheck_3807_;
goto v_resetjp_3736_;
}
else
{
lean_dec(v_fst_3690_);
v___x_3737_ = lean_box(0);
v_isShared_3738_ = v_isSharedCheck_3807_;
goto v_resetjp_3736_;
}
v_resetjp_3736_:
{
lean_object* v_array_3739_; lean_object* v_start_3740_; lean_object* v_stop_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3745_; 
v_array_3739_ = lean_ctor_get(v_fst_3686_, 0);
v_start_3740_ = lean_ctor_get(v_fst_3686_, 1);
v_stop_3741_ = lean_ctor_get(v_fst_3686_, 2);
v___x_3742_ = lean_array_fget(v_array_3714_, v_start_3715_);
v___x_3743_ = lean_nat_add(v_start_3715_, v___x_3718_);
lean_dec(v_start_3715_);
if (v_isShared_3738_ == 0)
{
lean_ctor_set(v___x_3737_, 1, v___x_3743_);
v___x_3745_ = v___x_3737_;
goto v_reusejp_3744_;
}
else
{
lean_object* v_reuseFailAlloc_3806_; 
v_reuseFailAlloc_3806_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3806_, 0, v_array_3714_);
lean_ctor_set(v_reuseFailAlloc_3806_, 1, v___x_3743_);
lean_ctor_set(v_reuseFailAlloc_3806_, 2, v_stop_3716_);
v___x_3745_ = v_reuseFailAlloc_3806_;
goto v_reusejp_3744_;
}
v_reusejp_3744_:
{
uint8_t v___x_3746_; 
v___x_3746_ = lean_nat_dec_lt(v_start_3740_, v_stop_3741_);
if (v___x_3746_ == 0)
{
lean_object* v___x_3748_; 
lean_dec(v___x_3742_);
lean_dec(v___x_3717_);
lean_dec_ref(v_xs_3662_);
if (v_isShared_3693_ == 0)
{
lean_ctor_set(v___x_3692_, 1, v___x_3721_);
lean_ctor_set(v___x_3692_, 0, v___x_3745_);
v___x_3748_ = v___x_3692_;
goto v_reusejp_3747_;
}
else
{
lean_object* v_reuseFailAlloc_3759_; 
v_reuseFailAlloc_3759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3759_, 0, v___x_3745_);
lean_ctor_set(v_reuseFailAlloc_3759_, 1, v___x_3721_);
v___x_3748_ = v_reuseFailAlloc_3759_;
goto v_reusejp_3747_;
}
v_reusejp_3747_:
{
lean_object* v___x_3750_; 
if (v_isShared_3689_ == 0)
{
lean_ctor_set(v___x_3688_, 1, v___x_3748_);
v___x_3750_ = v___x_3688_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3758_; 
v_reuseFailAlloc_3758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3758_, 0, v_fst_3686_);
lean_ctor_set(v_reuseFailAlloc_3758_, 1, v___x_3748_);
v___x_3750_ = v_reuseFailAlloc_3758_;
goto v_reusejp_3749_;
}
v_reusejp_3749_:
{
lean_object* v___x_3752_; 
if (v_isShared_3685_ == 0)
{
lean_ctor_set(v___x_3684_, 1, v___x_3750_);
v___x_3752_ = v___x_3684_;
goto v_reusejp_3751_;
}
else
{
lean_object* v_reuseFailAlloc_3757_; 
v_reuseFailAlloc_3757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3757_, 0, v_fst_3682_);
lean_ctor_set(v_reuseFailAlloc_3757_, 1, v___x_3750_);
v___x_3752_ = v_reuseFailAlloc_3757_;
goto v_reusejp_3751_;
}
v_reusejp_3751_:
{
lean_object* v___x_3754_; 
if (v_isShared_3681_ == 0)
{
lean_ctor_set(v___x_3680_, 1, v___x_3752_);
v___x_3754_ = v___x_3680_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3756_; 
v_reuseFailAlloc_3756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3756_, 0, v_fst_3678_);
lean_ctor_set(v_reuseFailAlloc_3756_, 1, v___x_3752_);
v___x_3754_ = v_reuseFailAlloc_3756_;
goto v_reusejp_3753_;
}
v_reusejp_3753_:
{
lean_object* v___x_3755_; 
v___x_3755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3755_, 0, v___x_3754_);
return v___x_3755_;
}
}
}
}
}
else
{
lean_object* v___x_3761_; uint8_t v_isShared_3762_; uint8_t v_isSharedCheck_3802_; 
lean_inc(v_stop_3741_);
lean_inc(v_start_3740_);
lean_inc_ref(v_array_3739_);
lean_del_object(v___x_3680_);
v_isSharedCheck_3802_ = !lean_is_exclusive(v_fst_3686_);
if (v_isSharedCheck_3802_ == 0)
{
lean_object* v_unused_3803_; lean_object* v_unused_3804_; lean_object* v_unused_3805_; 
v_unused_3803_ = lean_ctor_get(v_fst_3686_, 2);
lean_dec(v_unused_3803_);
v_unused_3804_ = lean_ctor_get(v_fst_3686_, 1);
lean_dec(v_unused_3804_);
v_unused_3805_ = lean_ctor_get(v_fst_3686_, 0);
lean_dec(v_unused_3805_);
v___x_3761_ = v_fst_3686_;
v_isShared_3762_ = v_isSharedCheck_3802_;
goto v_resetjp_3760_;
}
else
{
lean_dec(v_fst_3686_);
v___x_3761_ = lean_box(0);
v_isShared_3762_ = v_isSharedCheck_3802_;
goto v_resetjp_3760_;
}
v_resetjp_3760_:
{
lean_object* v_a_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3767_; 
v_a_3763_ = lean_array_uget_borrowed(v_as_3663_, v_i_3665_);
v___x_3764_ = lean_array_fget(v_array_3739_, v_start_3740_);
v___x_3765_ = lean_nat_add(v_start_3740_, v___x_3718_);
lean_dec(v_start_3740_);
if (v_isShared_3762_ == 0)
{
lean_ctor_set(v___x_3761_, 1, v___x_3765_);
v___x_3767_ = v___x_3761_;
goto v_reusejp_3766_;
}
else
{
lean_object* v_reuseFailAlloc_3801_; 
v_reuseFailAlloc_3801_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3801_, 0, v_array_3739_);
lean_ctor_set(v_reuseFailAlloc_3801_, 1, v___x_3765_);
lean_ctor_set(v_reuseFailAlloc_3801_, 2, v_stop_3741_);
v___x_3767_ = v_reuseFailAlloc_3801_;
goto v_reusejp_3766_;
}
v_reusejp_3766_:
{
lean_object* v___x_3768_; 
lean_inc_ref(v_xs_3662_);
lean_inc(v_a_3763_);
v___x_3768_ = l_Lean_Elab_Structural_getRecArgInfos(v_a_3763_, v___x_3717_, v_xs_3662_, v___x_3764_, v___x_3742_, v___y_3667_, v___y_3668_, v___y_3669_, v___y_3670_);
if (lean_obj_tag(v___x_3768_) == 0)
{
lean_object* v_a_3769_; lean_object* v_fst_3770_; lean_object* v_snd_3771_; lean_object* v___x_3773_; uint8_t v_isShared_3774_; uint8_t v_isSharedCheck_3792_; 
v_a_3769_ = lean_ctor_get(v___x_3768_, 0);
lean_inc(v_a_3769_);
lean_dec_ref_known(v___x_3768_, 1);
v_fst_3770_ = lean_ctor_get(v_a_3769_, 0);
v_snd_3771_ = lean_ctor_get(v_a_3769_, 1);
v_isSharedCheck_3792_ = !lean_is_exclusive(v_a_3769_);
if (v_isSharedCheck_3792_ == 0)
{
v___x_3773_ = v_a_3769_;
v_isShared_3774_ = v_isSharedCheck_3792_;
goto v_resetjp_3772_;
}
else
{
lean_inc(v_snd_3771_);
lean_inc(v_fst_3770_);
lean_dec(v_a_3769_);
v___x_3773_ = lean_box(0);
v_isShared_3774_ = v_isSharedCheck_3792_;
goto v_resetjp_3772_;
}
v_resetjp_3772_:
{
lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3778_; 
v___x_3775_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3775_, 0, v_fst_3678_);
lean_ctor_set(v___x_3775_, 1, v_snd_3771_);
v___x_3776_ = lean_array_push(v_fst_3682_, v_fst_3770_);
if (v_isShared_3774_ == 0)
{
lean_ctor_set(v___x_3773_, 1, v___x_3721_);
lean_ctor_set(v___x_3773_, 0, v___x_3745_);
v___x_3778_ = v___x_3773_;
goto v_reusejp_3777_;
}
else
{
lean_object* v_reuseFailAlloc_3791_; 
v_reuseFailAlloc_3791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3791_, 0, v___x_3745_);
lean_ctor_set(v_reuseFailAlloc_3791_, 1, v___x_3721_);
v___x_3778_ = v_reuseFailAlloc_3791_;
goto v_reusejp_3777_;
}
v_reusejp_3777_:
{
lean_object* v___x_3780_; 
if (v_isShared_3693_ == 0)
{
lean_ctor_set(v___x_3692_, 1, v___x_3778_);
lean_ctor_set(v___x_3692_, 0, v___x_3767_);
v___x_3780_ = v___x_3692_;
goto v_reusejp_3779_;
}
else
{
lean_object* v_reuseFailAlloc_3790_; 
v_reuseFailAlloc_3790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3790_, 0, v___x_3767_);
lean_ctor_set(v_reuseFailAlloc_3790_, 1, v___x_3778_);
v___x_3780_ = v_reuseFailAlloc_3790_;
goto v_reusejp_3779_;
}
v_reusejp_3779_:
{
lean_object* v___x_3782_; 
if (v_isShared_3689_ == 0)
{
lean_ctor_set(v___x_3688_, 1, v___x_3780_);
lean_ctor_set(v___x_3688_, 0, v___x_3776_);
v___x_3782_ = v___x_3688_;
goto v_reusejp_3781_;
}
else
{
lean_object* v_reuseFailAlloc_3789_; 
v_reuseFailAlloc_3789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3789_, 0, v___x_3776_);
lean_ctor_set(v_reuseFailAlloc_3789_, 1, v___x_3780_);
v___x_3782_ = v_reuseFailAlloc_3789_;
goto v_reusejp_3781_;
}
v_reusejp_3781_:
{
lean_object* v___x_3784_; 
if (v_isShared_3685_ == 0)
{
lean_ctor_set(v___x_3684_, 1, v___x_3782_);
lean_ctor_set(v___x_3684_, 0, v___x_3775_);
v___x_3784_ = v___x_3684_;
goto v_reusejp_3783_;
}
else
{
lean_object* v_reuseFailAlloc_3788_; 
v_reuseFailAlloc_3788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3788_, 0, v___x_3775_);
lean_ctor_set(v_reuseFailAlloc_3788_, 1, v___x_3782_);
v___x_3784_ = v_reuseFailAlloc_3788_;
goto v_reusejp_3783_;
}
v_reusejp_3783_:
{
size_t v___x_3785_; size_t v___x_3786_; 
v___x_3785_ = ((size_t)1ULL);
v___x_3786_ = lean_usize_add(v_i_3665_, v___x_3785_);
v_i_3665_ = v___x_3786_;
v_b_3666_ = v___x_3784_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_3793_; lean_object* v___x_3795_; uint8_t v_isShared_3796_; uint8_t v_isSharedCheck_3800_; 
lean_dec_ref(v___x_3767_);
lean_dec_ref(v___x_3745_);
lean_dec_ref(v___x_3721_);
lean_del_object(v___x_3692_);
lean_del_object(v___x_3688_);
lean_del_object(v___x_3684_);
lean_dec(v_fst_3682_);
lean_dec(v_fst_3678_);
lean_dec_ref(v_xs_3662_);
v_a_3793_ = lean_ctor_get(v___x_3768_, 0);
v_isSharedCheck_3800_ = !lean_is_exclusive(v___x_3768_);
if (v_isSharedCheck_3800_ == 0)
{
v___x_3795_ = v___x_3768_;
v_isShared_3796_ = v_isSharedCheck_3800_;
goto v_resetjp_3794_;
}
else
{
lean_inc(v_a_3793_);
lean_dec(v___x_3768_);
v___x_3795_ = lean_box(0);
v_isShared_3796_ = v_isSharedCheck_3800_;
goto v_resetjp_3794_;
}
v_resetjp_3794_:
{
lean_object* v___x_3798_; 
if (v_isShared_3796_ == 0)
{
v___x_3798_ = v___x_3795_;
goto v_reusejp_3797_;
}
else
{
lean_object* v_reuseFailAlloc_3799_; 
v_reuseFailAlloc_3799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3799_, 0, v_a_3793_);
v___x_3798_ = v_reuseFailAlloc_3799_;
goto v_reusejp_3797_;
}
v_reusejp_3797_:
{
return v___x_3798_;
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
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__0___boxed(lean_object* v_xs_3824_, lean_object* v_as_3825_, lean_object* v_sz_3826_, lean_object* v_i_3827_, lean_object* v_b_3828_, lean_object* v___y_3829_, lean_object* v___y_3830_, lean_object* v___y_3831_, lean_object* v___y_3832_, lean_object* v___y_3833_){
_start:
{
size_t v_sz_boxed_3834_; size_t v_i_boxed_3835_; lean_object* v_res_3836_; 
v_sz_boxed_3834_ = lean_unbox_usize(v_sz_3826_);
lean_dec(v_sz_3826_);
v_i_boxed_3835_ = lean_unbox_usize(v_i_3827_);
lean_dec(v_i_3827_);
v_res_3836_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__0(v_xs_3824_, v_as_3825_, v_sz_boxed_3834_, v_i_boxed_3835_, v_b_3828_, v___y_3829_, v___y_3830_, v___y_3831_, v___y_3832_);
lean_dec(v___y_3832_);
lean_dec_ref(v___y_3831_);
lean_dec(v___y_3830_);
lean_dec_ref(v___y_3829_);
lean_dec_ref(v_as_3825_);
return v_res_3836_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__6(lean_object* v_a_3837_, lean_object* v_a_3838_){
_start:
{
if (lean_obj_tag(v_a_3837_) == 0)
{
lean_object* v___x_3839_; 
v___x_3839_ = l_List_reverse___redArg(v_a_3838_);
return v___x_3839_;
}
else
{
lean_object* v_head_3840_; lean_object* v_tail_3841_; lean_object* v___x_3843_; uint8_t v_isShared_3844_; uint8_t v_isSharedCheck_3850_; 
v_head_3840_ = lean_ctor_get(v_a_3837_, 0);
v_tail_3841_ = lean_ctor_get(v_a_3837_, 1);
v_isSharedCheck_3850_ = !lean_is_exclusive(v_a_3837_);
if (v_isSharedCheck_3850_ == 0)
{
v___x_3843_ = v_a_3837_;
v_isShared_3844_ = v_isSharedCheck_3850_;
goto v_resetjp_3842_;
}
else
{
lean_inc(v_tail_3841_);
lean_inc(v_head_3840_);
lean_dec(v_a_3837_);
v___x_3843_ = lean_box(0);
v_isShared_3844_ = v_isSharedCheck_3850_;
goto v_resetjp_3842_;
}
v_resetjp_3842_:
{
lean_object* v___x_3845_; lean_object* v___x_3847_; 
v___x_3845_ = l_Lean_Elab_Structural_IndGroupInst_toMessageData(v_head_3840_);
if (v_isShared_3844_ == 0)
{
lean_ctor_set(v___x_3843_, 1, v_a_3838_);
lean_ctor_set(v___x_3843_, 0, v___x_3845_);
v___x_3847_ = v___x_3843_;
goto v_reusejp_3846_;
}
else
{
lean_object* v_reuseFailAlloc_3849_; 
v_reuseFailAlloc_3849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3849_, 0, v___x_3845_);
lean_ctor_set(v_reuseFailAlloc_3849_, 1, v_a_3838_);
v___x_3847_ = v_reuseFailAlloc_3849_;
goto v_reusejp_3846_;
}
v_reusejp_3846_:
{
v_a_3837_ = v_tail_3841_;
v_a_3838_ = v___x_3847_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3___usize(lean_object* v_as_3851_, size_t v_j_3852_){
_start:
{
lean_object* v_j_3853_; size_t v___x_3854_; uint8_t v___x_3855_; 
v_j_3853_ = lean_usize_to_nat(v_j_3852_);
v___x_3854_ = lean_array_size(v_as_3851_);
v___x_3855_ = lean_usize_dec_lt(v_j_3852_, v___x_3854_);
if (v___x_3855_ == 0)
{
lean_object* v___x_3856_; 
lean_dec(v_j_3853_);
v___x_3856_ = lean_box(0);
return v___x_3856_;
}
else
{
lean_object* v___x_3857_; lean_object* v___x_3858_; lean_object* v___x_3859_; uint8_t v___x_3860_; 
v___x_3857_ = lean_array_uget_borrowed(v_as_3851_, v_j_3852_);
v___x_3858_ = lean_array_get_size(v___x_3857_);
v___x_3859_ = lean_unsigned_to_nat(0u);
v___x_3860_ = lean_nat_dec_eq(v___x_3858_, v___x_3859_);
if (v___x_3860_ == 0)
{
size_t v___x_3861_; size_t v___x_3862_; 
lean_dec(v_j_3853_);
v___x_3861_ = ((size_t)1ULL);
v___x_3862_ = lean_usize_add(v_j_3852_, v___x_3861_);
v_j_3852_ = v___x_3862_;
goto _start;
}
else
{
lean_object* v___x_3864_; 
v___x_3864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3864_, 0, v_j_3853_);
return v___x_3864_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3(lean_object* v_as_3865_, lean_object* v_j_3866_){
_start:
{
uint8_t v___x_3867_; 
v___x_3867_ = lean_is_scalar(v_j_3866_);
if (v___x_3867_ == 0)
{
lean_object* v___x_3868_; uint8_t v___x_3869_; 
v___x_3868_ = lean_array_get_size(v_as_3865_);
v___x_3869_ = lean_nat_dec_lt(v_j_3866_, v___x_3868_);
if (v___x_3869_ == 0)
{
lean_object* v___x_3870_; 
lean_dec(v_j_3866_);
v___x_3870_ = lean_box(0);
return v___x_3870_;
}
else
{
lean_object* v___x_3871_; lean_object* v___x_3872_; lean_object* v___x_3873_; uint8_t v___x_3874_; 
v___x_3871_ = lean_array_fget_borrowed(v_as_3865_, v_j_3866_);
v___x_3872_ = lean_array_get_size(v___x_3871_);
v___x_3873_ = lean_unsigned_to_nat(0u);
v___x_3874_ = lean_nat_dec_eq(v___x_3872_, v___x_3873_);
if (v___x_3874_ == 0)
{
lean_object* v___x_3875_; lean_object* v___x_3876_; 
v___x_3875_ = lean_unsigned_to_nat(1u);
v___x_3876_ = lean_nat_add(v_j_3866_, v___x_3875_);
lean_dec(v_j_3866_);
v_j_3866_ = v___x_3876_;
goto _start;
}
else
{
lean_object* v___x_3878_; 
v___x_3878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3878_, 0, v_j_3866_);
return v___x_3878_;
}
}
}
else
{
size_t v___x_3879_; lean_object* v___x_3880_; 
v___x_3879_ = lean_usize_of_nat(v_j_3866_);
lean_dec(v_j_3866_);
v___x_3880_ = l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3___usize(v_as_3865_, v___x_3879_);
return v___x_3880_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3___usize___boxed(lean_object* v_as_3881_, lean_object* v_j_3882_){
_start:
{
size_t v_j_boxed_3883_; lean_object* v_res_3884_; 
v_j_boxed_3883_ = lean_unbox_usize(v_j_3882_);
lean_dec(v_j_3882_);
v_res_3884_ = l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3___usize(v_as_3881_, v_j_boxed_3883_);
lean_dec_ref(v_as_3881_);
return v_res_3884_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3___boxed(lean_object* v_as_3885_, lean_object* v_j_3886_){
_start:
{
lean_object* v_res_3887_; 
v_res_3887_ = l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3(v_as_3885_, v_j_3886_);
lean_dec_ref(v_as_3885_);
return v_res_3887_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___redArg(lean_object* v_a_3888_, lean_object* v_as_3889_, size_t v_sz_3890_, size_t v_i_3891_, lean_object* v_b_3892_){
_start:
{
uint8_t v___x_3894_; 
v___x_3894_ = lean_usize_dec_lt(v_i_3891_, v_sz_3890_);
if (v___x_3894_ == 0)
{
lean_object* v___x_3895_; 
lean_dec_ref(v_a_3888_);
v___x_3895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3895_, 0, v_b_3892_);
return v___x_3895_;
}
else
{
lean_object* v_a_3896_; lean_object* v___x_3897_; lean_object* v___x_3898_; size_t v___x_3899_; size_t v___x_3900_; 
v_a_3896_ = lean_array_uget_borrowed(v_as_3889_, v_i_3891_);
lean_inc(v_a_3896_);
lean_inc_ref(v_a_3888_);
v___x_3897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3897_, 0, v_a_3888_);
lean_ctor_set(v___x_3897_, 1, v_a_3896_);
v___x_3898_ = lean_array_push(v_b_3892_, v___x_3897_);
v___x_3899_ = ((size_t)1ULL);
v___x_3900_ = lean_usize_add(v_i_3891_, v___x_3899_);
v_i_3891_ = v___x_3900_;
v_b_3892_ = v___x_3898_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___redArg___boxed(lean_object* v_a_3902_, lean_object* v_as_3903_, lean_object* v_sz_3904_, lean_object* v_i_3905_, lean_object* v_b_3906_, lean_object* v___y_3907_){
_start:
{
size_t v_sz_boxed_3908_; size_t v_i_boxed_3909_; lean_object* v_res_3910_; 
v_sz_boxed_3908_ = lean_unbox_usize(v_sz_3904_);
lean_dec(v_sz_3904_);
v_i_boxed_3909_ = lean_unbox_usize(v_i_3905_);
lean_dec(v_i_3905_);
v_res_3910_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___redArg(v_a_3902_, v_as_3903_, v_sz_boxed_3908_, v_i_boxed_3909_, v_b_3906_);
lean_dec_ref(v_as_3903_);
return v_res_3910_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__2(lean_object* v_a_3911_, lean_object* v_xs_3912_, lean_object* v_as_3913_, size_t v_sz_3914_, size_t v_i_3915_, lean_object* v_b_3916_, lean_object* v___y_3917_, lean_object* v___y_3918_, lean_object* v___y_3919_, lean_object* v___y_3920_){
_start:
{
uint8_t v___x_3922_; 
v___x_3922_ = lean_usize_dec_lt(v_i_3915_, v_sz_3914_);
if (v___x_3922_ == 0)
{
lean_object* v___x_3923_; 
lean_dec_ref(v_xs_3912_);
lean_dec_ref(v_a_3911_);
v___x_3923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3923_, 0, v_b_3916_);
return v___x_3923_;
}
else
{
lean_object* v_snd_3924_; lean_object* v_fst_3925_; lean_object* v___x_3927_; uint8_t v_isShared_3928_; uint8_t v_isSharedCheck_3968_; 
v_snd_3924_ = lean_ctor_get(v_b_3916_, 1);
v_fst_3925_ = lean_ctor_get(v_b_3916_, 0);
v_isSharedCheck_3968_ = !lean_is_exclusive(v_b_3916_);
if (v_isSharedCheck_3968_ == 0)
{
v___x_3927_ = v_b_3916_;
v_isShared_3928_ = v_isSharedCheck_3968_;
goto v_resetjp_3926_;
}
else
{
lean_inc(v_snd_3924_);
lean_inc(v_fst_3925_);
lean_dec(v_b_3916_);
v___x_3927_ = lean_box(0);
v_isShared_3928_ = v_isSharedCheck_3968_;
goto v_resetjp_3926_;
}
v_resetjp_3926_:
{
lean_object* v_array_3929_; lean_object* v_start_3930_; lean_object* v_stop_3931_; uint8_t v___x_3932_; 
v_array_3929_ = lean_ctor_get(v_snd_3924_, 0);
v_start_3930_ = lean_ctor_get(v_snd_3924_, 1);
v_stop_3931_ = lean_ctor_get(v_snd_3924_, 2);
v___x_3932_ = lean_nat_dec_lt(v_start_3930_, v_stop_3931_);
if (v___x_3932_ == 0)
{
lean_object* v___x_3934_; 
lean_dec_ref(v_xs_3912_);
lean_dec_ref(v_a_3911_);
if (v_isShared_3928_ == 0)
{
v___x_3934_ = v___x_3927_;
goto v_reusejp_3933_;
}
else
{
lean_object* v_reuseFailAlloc_3936_; 
v_reuseFailAlloc_3936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3936_, 0, v_fst_3925_);
lean_ctor_set(v_reuseFailAlloc_3936_, 1, v_snd_3924_);
v___x_3934_ = v_reuseFailAlloc_3936_;
goto v_reusejp_3933_;
}
v_reusejp_3933_:
{
lean_object* v___x_3935_; 
v___x_3935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3935_, 0, v___x_3934_);
return v___x_3935_;
}
}
else
{
lean_object* v___x_3938_; uint8_t v_isShared_3939_; uint8_t v_isSharedCheck_3964_; 
lean_inc(v_stop_3931_);
lean_inc(v_start_3930_);
lean_inc_ref(v_array_3929_);
v_isSharedCheck_3964_ = !lean_is_exclusive(v_snd_3924_);
if (v_isSharedCheck_3964_ == 0)
{
lean_object* v_unused_3965_; lean_object* v_unused_3966_; lean_object* v_unused_3967_; 
v_unused_3965_ = lean_ctor_get(v_snd_3924_, 2);
lean_dec(v_unused_3965_);
v_unused_3966_ = lean_ctor_get(v_snd_3924_, 1);
lean_dec(v_unused_3966_);
v_unused_3967_ = lean_ctor_get(v_snd_3924_, 0);
lean_dec(v_unused_3967_);
v___x_3938_ = v_snd_3924_;
v_isShared_3939_ = v_isSharedCheck_3964_;
goto v_resetjp_3937_;
}
else
{
lean_dec(v_snd_3924_);
v___x_3938_ = lean_box(0);
v_isShared_3939_ = v_isSharedCheck_3964_;
goto v_resetjp_3937_;
}
v_resetjp_3937_:
{
lean_object* v_a_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; lean_object* v___x_3945_; 
v_a_3940_ = lean_array_uget_borrowed(v_as_3913_, v_i_3915_);
v___x_3941_ = lean_array_fget(v_array_3929_, v_start_3930_);
v___x_3942_ = lean_unsigned_to_nat(1u);
v___x_3943_ = lean_nat_add(v_start_3930_, v___x_3942_);
lean_dec(v_start_3930_);
if (v_isShared_3939_ == 0)
{
lean_ctor_set(v___x_3938_, 1, v___x_3943_);
v___x_3945_ = v___x_3938_;
goto v_reusejp_3944_;
}
else
{
lean_object* v_reuseFailAlloc_3963_; 
v_reuseFailAlloc_3963_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3963_, 0, v_array_3929_);
lean_ctor_set(v_reuseFailAlloc_3963_, 1, v___x_3943_);
lean_ctor_set(v_reuseFailAlloc_3963_, 2, v_stop_3931_);
v___x_3945_ = v_reuseFailAlloc_3963_;
goto v_reusejp_3944_;
}
v_reusejp_3944_:
{
lean_object* v___x_3946_; 
lean_inc(v_a_3940_);
lean_inc_ref(v_xs_3912_);
lean_inc_ref(v_a_3911_);
v___x_3946_ = l_Lean_Elab_Structural_argsInGroup(v_a_3911_, v_xs_3912_, v_a_3940_, v___x_3941_, v___y_3917_, v___y_3918_, v___y_3919_, v___y_3920_);
lean_dec(v___x_3941_);
if (lean_obj_tag(v___x_3946_) == 0)
{
lean_object* v_a_3947_; lean_object* v___x_3948_; lean_object* v___x_3950_; 
v_a_3947_ = lean_ctor_get(v___x_3946_, 0);
lean_inc(v_a_3947_);
lean_dec_ref_known(v___x_3946_, 1);
v___x_3948_ = lean_array_push(v_fst_3925_, v_a_3947_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 1, v___x_3945_);
lean_ctor_set(v___x_3927_, 0, v___x_3948_);
v___x_3950_ = v___x_3927_;
goto v_reusejp_3949_;
}
else
{
lean_object* v_reuseFailAlloc_3954_; 
v_reuseFailAlloc_3954_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3954_, 0, v___x_3948_);
lean_ctor_set(v_reuseFailAlloc_3954_, 1, v___x_3945_);
v___x_3950_ = v_reuseFailAlloc_3954_;
goto v_reusejp_3949_;
}
v_reusejp_3949_:
{
size_t v___x_3951_; size_t v___x_3952_; 
v___x_3951_ = ((size_t)1ULL);
v___x_3952_ = lean_usize_add(v_i_3915_, v___x_3951_);
v_i_3915_ = v___x_3952_;
v_b_3916_ = v___x_3950_;
goto _start;
}
}
else
{
lean_object* v_a_3955_; lean_object* v___x_3957_; uint8_t v_isShared_3958_; uint8_t v_isSharedCheck_3962_; 
lean_dec_ref(v___x_3945_);
lean_del_object(v___x_3927_);
lean_dec(v_fst_3925_);
lean_dec_ref(v_xs_3912_);
lean_dec_ref(v_a_3911_);
v_a_3955_ = lean_ctor_get(v___x_3946_, 0);
v_isSharedCheck_3962_ = !lean_is_exclusive(v___x_3946_);
if (v_isSharedCheck_3962_ == 0)
{
v___x_3957_ = v___x_3946_;
v_isShared_3958_ = v_isSharedCheck_3962_;
goto v_resetjp_3956_;
}
else
{
lean_inc(v_a_3955_);
lean_dec(v___x_3946_);
v___x_3957_ = lean_box(0);
v_isShared_3958_ = v_isSharedCheck_3962_;
goto v_resetjp_3956_;
}
v_resetjp_3956_:
{
lean_object* v___x_3960_; 
if (v_isShared_3958_ == 0)
{
v___x_3960_ = v___x_3957_;
goto v_reusejp_3959_;
}
else
{
lean_object* v_reuseFailAlloc_3961_; 
v_reuseFailAlloc_3961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3961_, 0, v_a_3955_);
v___x_3960_ = v_reuseFailAlloc_3961_;
goto v_reusejp_3959_;
}
v_reusejp_3959_:
{
return v___x_3960_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__2___boxed(lean_object* v_a_3969_, lean_object* v_xs_3970_, lean_object* v_as_3971_, lean_object* v_sz_3972_, lean_object* v_i_3973_, lean_object* v_b_3974_, lean_object* v___y_3975_, lean_object* v___y_3976_, lean_object* v___y_3977_, lean_object* v___y_3978_, lean_object* v___y_3979_){
_start:
{
size_t v_sz_boxed_3980_; size_t v_i_boxed_3981_; lean_object* v_res_3982_; 
v_sz_boxed_3980_ = lean_unbox_usize(v_sz_3972_);
lean_dec(v_sz_3972_);
v_i_boxed_3981_ = lean_unbox_usize(v_i_3973_);
lean_dec(v_i_3973_);
v_res_3982_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__2(v_a_3969_, v_xs_3970_, v_as_3971_, v_sz_boxed_3980_, v_i_boxed_3981_, v_b_3974_, v___y_3975_, v___y_3976_, v___y_3977_, v___y_3978_);
lean_dec(v___y_3978_);
lean_dec_ref(v___y_3977_);
lean_dec(v___y_3976_);
lean_dec_ref(v___y_3975_);
lean_dec_ref(v_as_3971_);
return v_res_3982_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__2(void){
_start:
{
lean_object* v___x_3986_; lean_object* v___x_3987_; 
v___x_3986_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__1));
v___x_3987_ = l_Lean_stringToMessageData(v___x_3986_);
return v___x_3987_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__4(void){
_start:
{
lean_object* v___x_3989_; lean_object* v___x_3990_; 
v___x_3989_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__3));
v___x_3990_ = l_Lean_stringToMessageData(v___x_3989_);
return v___x_3990_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__6(void){
_start:
{
lean_object* v___x_3992_; lean_object* v___x_3993_; 
v___x_3992_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__5));
v___x_3993_ = l_Lean_stringToMessageData(v___x_3992_);
return v___x_3993_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__8(void){
_start:
{
lean_object* v___x_3995_; lean_object* v___x_3996_; 
v___x_3995_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__7));
v___x_3996_ = l_Lean_stringToMessageData(v___x_3995_);
return v___x_3996_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__10(void){
_start:
{
lean_object* v___x_3998_; lean_object* v___x_3999_; 
v___x_3998_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__9));
v___x_3999_ = l_Lean_stringToMessageData(v___x_3998_);
return v___x_3999_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__12(void){
_start:
{
lean_object* v___x_4001_; lean_object* v___x_4002_; 
v___x_4001_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__11));
v___x_4002_ = l_Lean_stringToMessageData(v___x_4001_);
return v___x_4002_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5(lean_object* v___x_4003_, lean_object* v_values_4004_, lean_object* v_xs_4005_, lean_object* v_fnNames_4006_, lean_object* v_as_4007_, size_t v_sz_4008_, size_t v_i_4009_, lean_object* v_b_4010_, lean_object* v___y_4011_, lean_object* v___y_4012_, lean_object* v___y_4013_, lean_object* v___y_4014_){
_start:
{
uint8_t v___x_4016_; 
v___x_4016_ = lean_usize_dec_lt(v_i_4009_, v_sz_4008_);
if (v___x_4016_ == 0)
{
lean_object* v___x_4017_; 
lean_dec_ref(v_xs_4005_);
lean_dec_ref(v___x_4003_);
v___x_4017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4017_, 0, v_b_4010_);
return v___x_4017_;
}
else
{
lean_object* v_fst_4018_; lean_object* v_snd_4019_; lean_object* v___x_4021_; uint8_t v_isShared_4022_; uint8_t v_isSharedCheck_4098_; 
v_fst_4018_ = lean_ctor_get(v_b_4010_, 0);
v_snd_4019_ = lean_ctor_get(v_b_4010_, 1);
v_isSharedCheck_4098_ = !lean_is_exclusive(v_b_4010_);
if (v_isSharedCheck_4098_ == 0)
{
v___x_4021_ = v_b_4010_;
v_isShared_4022_ = v_isSharedCheck_4098_;
goto v_resetjp_4020_;
}
else
{
lean_inc(v_snd_4019_);
lean_inc(v_fst_4018_);
lean_dec(v_b_4010_);
v___x_4021_ = lean_box(0);
v_isShared_4022_ = v_isSharedCheck_4098_;
goto v_resetjp_4020_;
}
v_resetjp_4020_:
{
lean_object* v_a_4024_; lean_object* v___x_4028_; lean_object* v_recArgInfoss_4029_; lean_object* v___x_4030_; lean_object* v_a_4031_; lean_object* v___x_4032_; lean_object* v___x_4033_; lean_object* v___x_4035_; 
v___x_4028_ = lean_unsigned_to_nat(0u);
v_recArgInfoss_4029_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__0));
v___x_4030_ = lean_box(0);
v_a_4031_ = lean_array_uget_borrowed(v_as_4007_, v_i_4009_);
v___x_4032_ = lean_array_get_size(v___x_4003_);
lean_inc_ref(v___x_4003_);
v___x_4033_ = l_Array_toSubarray___redArg(v___x_4003_, v___x_4028_, v___x_4032_);
if (v_isShared_4022_ == 0)
{
lean_ctor_set(v___x_4021_, 1, v___x_4033_);
lean_ctor_set(v___x_4021_, 0, v_recArgInfoss_4029_);
v___x_4035_ = v___x_4021_;
goto v_reusejp_4034_;
}
else
{
lean_object* v_reuseFailAlloc_4097_; 
v_reuseFailAlloc_4097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4097_, 0, v_recArgInfoss_4029_);
lean_ctor_set(v_reuseFailAlloc_4097_, 1, v___x_4033_);
v___x_4035_ = v_reuseFailAlloc_4097_;
goto v_reusejp_4034_;
}
v___jp_4023_:
{
size_t v___x_4025_; size_t v___x_4026_; 
v___x_4025_ = ((size_t)1ULL);
v___x_4026_ = lean_usize_add(v_i_4009_, v___x_4025_);
v_i_4009_ = v___x_4026_;
v_b_4010_ = v_a_4024_;
goto _start;
}
v_reusejp_4034_:
{
size_t v_sz_4036_; size_t v___x_4037_; lean_object* v___x_4038_; 
v_sz_4036_ = lean_array_size(v_values_4004_);
v___x_4037_ = ((size_t)0ULL);
lean_inc_ref(v_xs_4005_);
lean_inc(v_a_4031_);
v___x_4038_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__2(v_a_4031_, v_xs_4005_, v_values_4004_, v_sz_4036_, v___x_4037_, v___x_4035_, v___y_4011_, v___y_4012_, v___y_4013_, v___y_4014_);
if (lean_obj_tag(v___x_4038_) == 0)
{
lean_object* v_a_4039_; lean_object* v_fst_4040_; lean_object* v___x_4042_; uint8_t v_isShared_4043_; uint8_t v_isSharedCheck_4087_; 
v_a_4039_ = lean_ctor_get(v___x_4038_, 0);
lean_inc(v_a_4039_);
lean_dec_ref_known(v___x_4038_, 1);
v_fst_4040_ = lean_ctor_get(v_a_4039_, 0);
v_isSharedCheck_4087_ = !lean_is_exclusive(v_a_4039_);
if (v_isSharedCheck_4087_ == 0)
{
lean_object* v_unused_4088_; 
v_unused_4088_ = lean_ctor_get(v_a_4039_, 1);
lean_dec(v_unused_4088_);
v___x_4042_ = v_a_4039_;
v_isShared_4043_ = v_isSharedCheck_4087_;
goto v_resetjp_4041_;
}
else
{
lean_inc(v_fst_4040_);
lean_dec(v_a_4039_);
v___x_4042_ = lean_box(0);
v_isShared_4043_ = v_isSharedCheck_4087_;
goto v_resetjp_4041_;
}
v_resetjp_4041_:
{
lean_object* v___x_4044_; 
v___x_4044_ = l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3(v_fst_4040_, v___x_4028_);
if (lean_obj_tag(v___x_4044_) == 1)
{
lean_object* v_val_4045_; lean_object* v___x_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4049_; lean_object* v___x_4050_; lean_object* v___x_4051_; lean_object* v___x_4052_; lean_object* v___x_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; lean_object* v___x_4056_; lean_object* v___x_4058_; 
lean_dec(v_fst_4040_);
v_val_4045_ = lean_ctor_get(v___x_4044_, 0);
lean_inc(v_val_4045_);
lean_dec_ref_known(v___x_4044_, 1);
v___x_4046_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__2);
lean_inc(v_a_4031_);
v___x_4047_ = l_Lean_Elab_Structural_IndGroupInst_toMessageData(v_a_4031_);
v___x_4048_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4048_, 0, v___x_4046_);
lean_ctor_set(v___x_4048_, 1, v___x_4047_);
v___x_4049_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__4, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__4_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__4);
v___x_4050_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4050_, 0, v___x_4048_);
lean_ctor_set(v___x_4050_, 1, v___x_4049_);
v___x_4051_ = lean_array_get_borrowed(v___x_4030_, v_fnNames_4006_, v_val_4045_);
lean_dec(v_val_4045_);
lean_inc(v___x_4051_);
v___x_4052_ = l_Lean_MessageData_ofName(v___x_4051_);
v___x_4053_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4053_, 0, v___x_4050_);
lean_ctor_set(v___x_4053_, 1, v___x_4052_);
v___x_4054_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__6);
v___x_4055_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4055_, 0, v___x_4053_);
lean_ctor_set(v___x_4055_, 1, v___x_4054_);
v___x_4056_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4056_, 0, v_fst_4018_);
lean_ctor_set(v___x_4056_, 1, v___x_4055_);
if (v_isShared_4043_ == 0)
{
lean_ctor_set(v___x_4042_, 1, v_snd_4019_);
lean_ctor_set(v___x_4042_, 0, v___x_4056_);
v___x_4058_ = v___x_4042_;
goto v_reusejp_4057_;
}
else
{
lean_object* v_reuseFailAlloc_4059_; 
v_reuseFailAlloc_4059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4059_, 0, v___x_4056_);
lean_ctor_set(v_reuseFailAlloc_4059_, 1, v_snd_4019_);
v___x_4058_ = v_reuseFailAlloc_4059_;
goto v_reusejp_4057_;
}
v_reusejp_4057_:
{
v_a_4024_ = v___x_4058_;
goto v___jp_4023_;
}
}
else
{
lean_object* v___x_4060_; 
lean_dec(v___x_4044_);
v___x_4060_ = l_Lean_Elab_Structural_allCombinations___redArg(v_fst_4040_);
lean_dec(v_fst_4040_);
if (lean_obj_tag(v___x_4060_) == 1)
{
lean_object* v_val_4061_; size_t v_sz_4062_; lean_object* v___x_4063_; 
v_val_4061_ = lean_ctor_get(v___x_4060_, 0);
lean_inc(v_val_4061_);
lean_dec_ref_known(v___x_4060_, 1);
v_sz_4062_ = lean_array_size(v_val_4061_);
lean_inc(v_a_4031_);
v___x_4063_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___redArg(v_a_4031_, v_val_4061_, v_sz_4062_, v___x_4037_, v_snd_4019_);
lean_dec(v_val_4061_);
if (lean_obj_tag(v___x_4063_) == 0)
{
lean_object* v_a_4064_; lean_object* v___x_4066_; 
v_a_4064_ = lean_ctor_get(v___x_4063_, 0);
lean_inc(v_a_4064_);
lean_dec_ref_known(v___x_4063_, 1);
if (v_isShared_4043_ == 0)
{
lean_ctor_set(v___x_4042_, 1, v_a_4064_);
lean_ctor_set(v___x_4042_, 0, v_fst_4018_);
v___x_4066_ = v___x_4042_;
goto v_reusejp_4065_;
}
else
{
lean_object* v_reuseFailAlloc_4067_; 
v_reuseFailAlloc_4067_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4067_, 0, v_fst_4018_);
lean_ctor_set(v_reuseFailAlloc_4067_, 1, v_a_4064_);
v___x_4066_ = v_reuseFailAlloc_4067_;
goto v_reusejp_4065_;
}
v_reusejp_4065_:
{
v_a_4024_ = v___x_4066_;
goto v___jp_4023_;
}
}
else
{
lean_object* v_a_4068_; lean_object* v___x_4070_; uint8_t v_isShared_4071_; uint8_t v_isSharedCheck_4075_; 
lean_del_object(v___x_4042_);
lean_dec(v_fst_4018_);
lean_dec_ref(v_xs_4005_);
lean_dec_ref(v___x_4003_);
v_a_4068_ = lean_ctor_get(v___x_4063_, 0);
v_isSharedCheck_4075_ = !lean_is_exclusive(v___x_4063_);
if (v_isSharedCheck_4075_ == 0)
{
v___x_4070_ = v___x_4063_;
v_isShared_4071_ = v_isSharedCheck_4075_;
goto v_resetjp_4069_;
}
else
{
lean_inc(v_a_4068_);
lean_dec(v___x_4063_);
v___x_4070_ = lean_box(0);
v_isShared_4071_ = v_isSharedCheck_4075_;
goto v_resetjp_4069_;
}
v_resetjp_4069_:
{
lean_object* v___x_4073_; 
if (v_isShared_4071_ == 0)
{
v___x_4073_ = v___x_4070_;
goto v_reusejp_4072_;
}
else
{
lean_object* v_reuseFailAlloc_4074_; 
v_reuseFailAlloc_4074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4074_, 0, v_a_4068_);
v___x_4073_ = v_reuseFailAlloc_4074_;
goto v_reusejp_4072_;
}
v_reusejp_4072_:
{
return v___x_4073_;
}
}
}
}
else
{
lean_object* v___x_4076_; lean_object* v___x_4077_; lean_object* v___x_4078_; lean_object* v___x_4079_; lean_object* v___x_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; lean_object* v___x_4083_; lean_object* v___x_4085_; 
lean_dec(v___x_4060_);
v___x_4076_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__8, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__8);
lean_inc(v_a_4031_);
v___x_4077_ = l_Lean_Elab_Structural_IndGroupInst_toMessageData(v_a_4031_);
v___x_4078_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4078_, 0, v___x_4076_);
lean_ctor_set(v___x_4078_, 1, v___x_4077_);
v___x_4079_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__10, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__10_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__10);
v___x_4080_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4080_, 0, v___x_4078_);
lean_ctor_set(v___x_4080_, 1, v___x_4079_);
v___x_4081_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4081_, 0, v_fst_4018_);
lean_ctor_set(v___x_4081_, 1, v___x_4080_);
v___x_4082_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__12, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__12_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__12);
v___x_4083_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4083_, 0, v___x_4081_);
lean_ctor_set(v___x_4083_, 1, v___x_4082_);
if (v_isShared_4043_ == 0)
{
lean_ctor_set(v___x_4042_, 1, v_snd_4019_);
lean_ctor_set(v___x_4042_, 0, v___x_4083_);
v___x_4085_ = v___x_4042_;
goto v_reusejp_4084_;
}
else
{
lean_object* v_reuseFailAlloc_4086_; 
v_reuseFailAlloc_4086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4086_, 0, v___x_4083_);
lean_ctor_set(v_reuseFailAlloc_4086_, 1, v_snd_4019_);
v___x_4085_ = v_reuseFailAlloc_4086_;
goto v_reusejp_4084_;
}
v_reusejp_4084_:
{
v_a_4024_ = v___x_4085_;
goto v___jp_4023_;
}
}
}
}
}
else
{
lean_object* v_a_4089_; lean_object* v___x_4091_; uint8_t v_isShared_4092_; uint8_t v_isSharedCheck_4096_; 
lean_dec(v_snd_4019_);
lean_dec(v_fst_4018_);
lean_dec_ref(v_xs_4005_);
lean_dec_ref(v___x_4003_);
v_a_4089_ = lean_ctor_get(v___x_4038_, 0);
v_isSharedCheck_4096_ = !lean_is_exclusive(v___x_4038_);
if (v_isSharedCheck_4096_ == 0)
{
v___x_4091_ = v___x_4038_;
v_isShared_4092_ = v_isSharedCheck_4096_;
goto v_resetjp_4090_;
}
else
{
lean_inc(v_a_4089_);
lean_dec(v___x_4038_);
v___x_4091_ = lean_box(0);
v_isShared_4092_ = v_isSharedCheck_4096_;
goto v_resetjp_4090_;
}
v_resetjp_4090_:
{
lean_object* v___x_4094_; 
if (v_isShared_4092_ == 0)
{
v___x_4094_ = v___x_4091_;
goto v_reusejp_4093_;
}
else
{
lean_object* v_reuseFailAlloc_4095_; 
v_reuseFailAlloc_4095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4095_, 0, v_a_4089_);
v___x_4094_ = v_reuseFailAlloc_4095_;
goto v_reusejp_4093_;
}
v_reusejp_4093_:
{
return v___x_4094_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___boxed(lean_object* v___x_4099_, lean_object* v_values_4100_, lean_object* v_xs_4101_, lean_object* v_fnNames_4102_, lean_object* v_as_4103_, lean_object* v_sz_4104_, lean_object* v_i_4105_, lean_object* v_b_4106_, lean_object* v___y_4107_, lean_object* v___y_4108_, lean_object* v___y_4109_, lean_object* v___y_4110_, lean_object* v___y_4111_){
_start:
{
size_t v_sz_boxed_4112_; size_t v_i_boxed_4113_; lean_object* v_res_4114_; 
v_sz_boxed_4112_ = lean_unbox_usize(v_sz_4104_);
lean_dec(v_sz_4104_);
v_i_boxed_4113_ = lean_unbox_usize(v_i_4105_);
lean_dec(v_i_4105_);
v_res_4114_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5(v___x_4099_, v_values_4100_, v_xs_4101_, v_fnNames_4102_, v_as_4103_, v_sz_boxed_4112_, v_i_boxed_4113_, v_b_4106_, v___y_4107_, v___y_4108_, v___y_4109_, v___y_4110_);
lean_dec(v___y_4110_);
lean_dec_ref(v___y_4109_);
lean_dec(v___y_4108_);
lean_dec_ref(v___y_4107_);
lean_dec_ref(v_as_4103_);
lean_dec_ref(v_fnNames_4102_);
lean_dec_ref(v_values_4100_);
return v_res_4114_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5(lean_object* v_xs_4115_, lean_object* v___x_4116_, lean_object* v_values_4117_, lean_object* v_fnNames_4118_, lean_object* v_as_4119_, size_t v_sz_4120_, size_t v_i_4121_, lean_object* v_b_4122_, lean_object* v___y_4123_, lean_object* v___y_4124_, lean_object* v___y_4125_, lean_object* v___y_4126_){
_start:
{
uint8_t v___x_4128_; 
v___x_4128_ = lean_usize_dec_lt(v_i_4121_, v_sz_4120_);
if (v___x_4128_ == 0)
{
lean_object* v___x_4129_; 
lean_dec_ref(v___x_4116_);
lean_dec_ref(v_xs_4115_);
v___x_4129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4129_, 0, v_b_4122_);
return v___x_4129_;
}
else
{
lean_object* v_fst_4130_; lean_object* v_snd_4131_; lean_object* v___x_4133_; uint8_t v_isShared_4134_; uint8_t v_isSharedCheck_4210_; 
v_fst_4130_ = lean_ctor_get(v_b_4122_, 0);
v_snd_4131_ = lean_ctor_get(v_b_4122_, 1);
v_isSharedCheck_4210_ = !lean_is_exclusive(v_b_4122_);
if (v_isSharedCheck_4210_ == 0)
{
v___x_4133_ = v_b_4122_;
v_isShared_4134_ = v_isSharedCheck_4210_;
goto v_resetjp_4132_;
}
else
{
lean_inc(v_snd_4131_);
lean_inc(v_fst_4130_);
lean_dec(v_b_4122_);
v___x_4133_ = lean_box(0);
v_isShared_4134_ = v_isSharedCheck_4210_;
goto v_resetjp_4132_;
}
v_resetjp_4132_:
{
lean_object* v_a_4136_; lean_object* v___x_4140_; lean_object* v_recArgInfoss_4141_; lean_object* v___x_4142_; lean_object* v_a_4143_; lean_object* v___x_4144_; lean_object* v___x_4145_; lean_object* v___x_4147_; 
v___x_4140_ = lean_unsigned_to_nat(0u);
v_recArgInfoss_4141_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__0));
v___x_4142_ = lean_box(0);
v_a_4143_ = lean_array_uget_borrowed(v_as_4119_, v_i_4121_);
v___x_4144_ = lean_array_get_size(v___x_4116_);
lean_inc_ref(v___x_4116_);
v___x_4145_ = l_Array_toSubarray___redArg(v___x_4116_, v___x_4140_, v___x_4144_);
if (v_isShared_4134_ == 0)
{
lean_ctor_set(v___x_4133_, 1, v___x_4145_);
lean_ctor_set(v___x_4133_, 0, v_recArgInfoss_4141_);
v___x_4147_ = v___x_4133_;
goto v_reusejp_4146_;
}
else
{
lean_object* v_reuseFailAlloc_4209_; 
v_reuseFailAlloc_4209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4209_, 0, v_recArgInfoss_4141_);
lean_ctor_set(v_reuseFailAlloc_4209_, 1, v___x_4145_);
v___x_4147_ = v_reuseFailAlloc_4209_;
goto v_reusejp_4146_;
}
v___jp_4135_:
{
size_t v___x_4137_; size_t v___x_4138_; lean_object* v___x_4139_; 
v___x_4137_ = ((size_t)1ULL);
v___x_4138_ = lean_usize_add(v_i_4121_, v___x_4137_);
v___x_4139_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5(v___x_4116_, v_values_4117_, v_xs_4115_, v_fnNames_4118_, v_as_4119_, v_sz_4120_, v___x_4138_, v_a_4136_, v___y_4123_, v___y_4124_, v___y_4125_, v___y_4126_);
return v___x_4139_;
}
v_reusejp_4146_:
{
size_t v_sz_4148_; size_t v___x_4149_; lean_object* v___x_4150_; 
v_sz_4148_ = lean_array_size(v_values_4117_);
v___x_4149_ = ((size_t)0ULL);
lean_inc_ref(v_xs_4115_);
lean_inc(v_a_4143_);
v___x_4150_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__2(v_a_4143_, v_xs_4115_, v_values_4117_, v_sz_4148_, v___x_4149_, v___x_4147_, v___y_4123_, v___y_4124_, v___y_4125_, v___y_4126_);
if (lean_obj_tag(v___x_4150_) == 0)
{
lean_object* v_a_4151_; lean_object* v_fst_4152_; lean_object* v___x_4154_; uint8_t v_isShared_4155_; uint8_t v_isSharedCheck_4199_; 
v_a_4151_ = lean_ctor_get(v___x_4150_, 0);
lean_inc(v_a_4151_);
lean_dec_ref_known(v___x_4150_, 1);
v_fst_4152_ = lean_ctor_get(v_a_4151_, 0);
v_isSharedCheck_4199_ = !lean_is_exclusive(v_a_4151_);
if (v_isSharedCheck_4199_ == 0)
{
lean_object* v_unused_4200_; 
v_unused_4200_ = lean_ctor_get(v_a_4151_, 1);
lean_dec(v_unused_4200_);
v___x_4154_ = v_a_4151_;
v_isShared_4155_ = v_isSharedCheck_4199_;
goto v_resetjp_4153_;
}
else
{
lean_inc(v_fst_4152_);
lean_dec(v_a_4151_);
v___x_4154_ = lean_box(0);
v_isShared_4155_ = v_isSharedCheck_4199_;
goto v_resetjp_4153_;
}
v_resetjp_4153_:
{
lean_object* v___x_4156_; 
v___x_4156_ = l_Array_findIdx_x3f_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__3(v_fst_4152_, v___x_4140_);
if (lean_obj_tag(v___x_4156_) == 1)
{
lean_object* v_val_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4170_; 
lean_dec(v_fst_4152_);
v_val_4157_ = lean_ctor_get(v___x_4156_, 0);
lean_inc(v_val_4157_);
lean_dec_ref_known(v___x_4156_, 1);
v___x_4158_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__2);
lean_inc(v_a_4143_);
v___x_4159_ = l_Lean_Elab_Structural_IndGroupInst_toMessageData(v_a_4143_);
v___x_4160_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4160_, 0, v___x_4158_);
lean_ctor_set(v___x_4160_, 1, v___x_4159_);
v___x_4161_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__4, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__4_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__4);
v___x_4162_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4162_, 0, v___x_4160_);
lean_ctor_set(v___x_4162_, 1, v___x_4161_);
v___x_4163_ = lean_array_get_borrowed(v___x_4142_, v_fnNames_4118_, v_val_4157_);
lean_dec(v_val_4157_);
lean_inc(v___x_4163_);
v___x_4164_ = l_Lean_MessageData_ofName(v___x_4163_);
v___x_4165_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4165_, 0, v___x_4162_);
lean_ctor_set(v___x_4165_, 1, v___x_4164_);
v___x_4166_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__6);
v___x_4167_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4167_, 0, v___x_4165_);
lean_ctor_set(v___x_4167_, 1, v___x_4166_);
v___x_4168_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4168_, 0, v_fst_4130_);
lean_ctor_set(v___x_4168_, 1, v___x_4167_);
if (v_isShared_4155_ == 0)
{
lean_ctor_set(v___x_4154_, 1, v_snd_4131_);
lean_ctor_set(v___x_4154_, 0, v___x_4168_);
v___x_4170_ = v___x_4154_;
goto v_reusejp_4169_;
}
else
{
lean_object* v_reuseFailAlloc_4171_; 
v_reuseFailAlloc_4171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4171_, 0, v___x_4168_);
lean_ctor_set(v_reuseFailAlloc_4171_, 1, v_snd_4131_);
v___x_4170_ = v_reuseFailAlloc_4171_;
goto v_reusejp_4169_;
}
v_reusejp_4169_:
{
v_a_4136_ = v___x_4170_;
goto v___jp_4135_;
}
}
else
{
lean_object* v___x_4172_; 
lean_dec(v___x_4156_);
v___x_4172_ = l_Lean_Elab_Structural_allCombinations___redArg(v_fst_4152_);
lean_dec(v_fst_4152_);
if (lean_obj_tag(v___x_4172_) == 1)
{
lean_object* v_val_4173_; size_t v_sz_4174_; lean_object* v___x_4175_; 
v_val_4173_ = lean_ctor_get(v___x_4172_, 0);
lean_inc(v_val_4173_);
lean_dec_ref_known(v___x_4172_, 1);
v_sz_4174_ = lean_array_size(v_val_4173_);
lean_inc(v_a_4143_);
v___x_4175_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___redArg(v_a_4143_, v_val_4173_, v_sz_4174_, v___x_4149_, v_snd_4131_);
lean_dec(v_val_4173_);
if (lean_obj_tag(v___x_4175_) == 0)
{
lean_object* v_a_4176_; lean_object* v___x_4178_; 
v_a_4176_ = lean_ctor_get(v___x_4175_, 0);
lean_inc(v_a_4176_);
lean_dec_ref_known(v___x_4175_, 1);
if (v_isShared_4155_ == 0)
{
lean_ctor_set(v___x_4154_, 1, v_a_4176_);
lean_ctor_set(v___x_4154_, 0, v_fst_4130_);
v___x_4178_ = v___x_4154_;
goto v_reusejp_4177_;
}
else
{
lean_object* v_reuseFailAlloc_4179_; 
v_reuseFailAlloc_4179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4179_, 0, v_fst_4130_);
lean_ctor_set(v_reuseFailAlloc_4179_, 1, v_a_4176_);
v___x_4178_ = v_reuseFailAlloc_4179_;
goto v_reusejp_4177_;
}
v_reusejp_4177_:
{
v_a_4136_ = v___x_4178_;
goto v___jp_4135_;
}
}
else
{
lean_object* v_a_4180_; lean_object* v___x_4182_; uint8_t v_isShared_4183_; uint8_t v_isSharedCheck_4187_; 
lean_del_object(v___x_4154_);
lean_dec(v_fst_4130_);
lean_dec_ref(v___x_4116_);
lean_dec_ref(v_xs_4115_);
v_a_4180_ = lean_ctor_get(v___x_4175_, 0);
v_isSharedCheck_4187_ = !lean_is_exclusive(v___x_4175_);
if (v_isSharedCheck_4187_ == 0)
{
v___x_4182_ = v___x_4175_;
v_isShared_4183_ = v_isSharedCheck_4187_;
goto v_resetjp_4181_;
}
else
{
lean_inc(v_a_4180_);
lean_dec(v___x_4175_);
v___x_4182_ = lean_box(0);
v_isShared_4183_ = v_isSharedCheck_4187_;
goto v_resetjp_4181_;
}
v_resetjp_4181_:
{
lean_object* v___x_4185_; 
if (v_isShared_4183_ == 0)
{
v___x_4185_ = v___x_4182_;
goto v_reusejp_4184_;
}
else
{
lean_object* v_reuseFailAlloc_4186_; 
v_reuseFailAlloc_4186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4186_, 0, v_a_4180_);
v___x_4185_ = v_reuseFailAlloc_4186_;
goto v_reusejp_4184_;
}
v_reusejp_4184_:
{
return v___x_4185_;
}
}
}
}
else
{
lean_object* v___x_4188_; lean_object* v___x_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4197_; 
lean_dec(v___x_4172_);
v___x_4188_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__8, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__8);
lean_inc(v_a_4143_);
v___x_4189_ = l_Lean_Elab_Structural_IndGroupInst_toMessageData(v_a_4143_);
v___x_4190_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4190_, 0, v___x_4188_);
lean_ctor_set(v___x_4190_, 1, v___x_4189_);
v___x_4191_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__10, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__10_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__10);
v___x_4192_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4192_, 0, v___x_4190_);
lean_ctor_set(v___x_4192_, 1, v___x_4191_);
v___x_4193_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4193_, 0, v_fst_4130_);
lean_ctor_set(v___x_4193_, 1, v___x_4192_);
v___x_4194_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__12, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__12_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5_spec__5___closed__12);
v___x_4195_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4195_, 0, v___x_4193_);
lean_ctor_set(v___x_4195_, 1, v___x_4194_);
if (v_isShared_4155_ == 0)
{
lean_ctor_set(v___x_4154_, 1, v_snd_4131_);
lean_ctor_set(v___x_4154_, 0, v___x_4195_);
v___x_4197_ = v___x_4154_;
goto v_reusejp_4196_;
}
else
{
lean_object* v_reuseFailAlloc_4198_; 
v_reuseFailAlloc_4198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4198_, 0, v___x_4195_);
lean_ctor_set(v_reuseFailAlloc_4198_, 1, v_snd_4131_);
v___x_4197_ = v_reuseFailAlloc_4198_;
goto v_reusejp_4196_;
}
v_reusejp_4196_:
{
v_a_4136_ = v___x_4197_;
goto v___jp_4135_;
}
}
}
}
}
else
{
lean_object* v_a_4201_; lean_object* v___x_4203_; uint8_t v_isShared_4204_; uint8_t v_isSharedCheck_4208_; 
lean_dec(v_snd_4131_);
lean_dec(v_fst_4130_);
lean_dec_ref(v___x_4116_);
lean_dec_ref(v_xs_4115_);
v_a_4201_ = lean_ctor_get(v___x_4150_, 0);
v_isSharedCheck_4208_ = !lean_is_exclusive(v___x_4150_);
if (v_isSharedCheck_4208_ == 0)
{
v___x_4203_ = v___x_4150_;
v_isShared_4204_ = v_isSharedCheck_4208_;
goto v_resetjp_4202_;
}
else
{
lean_inc(v_a_4201_);
lean_dec(v___x_4150_);
v___x_4203_ = lean_box(0);
v_isShared_4204_ = v_isSharedCheck_4208_;
goto v_resetjp_4202_;
}
v_resetjp_4202_:
{
lean_object* v___x_4206_; 
if (v_isShared_4204_ == 0)
{
v___x_4206_ = v___x_4203_;
goto v_reusejp_4205_;
}
else
{
lean_object* v_reuseFailAlloc_4207_; 
v_reuseFailAlloc_4207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4207_, 0, v_a_4201_);
v___x_4206_ = v_reuseFailAlloc_4207_;
goto v_reusejp_4205_;
}
v_reusejp_4205_:
{
return v___x_4206_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5___boxed(lean_object* v_xs_4211_, lean_object* v___x_4212_, lean_object* v_values_4213_, lean_object* v_fnNames_4214_, lean_object* v_as_4215_, lean_object* v_sz_4216_, lean_object* v_i_4217_, lean_object* v_b_4218_, lean_object* v___y_4219_, lean_object* v___y_4220_, lean_object* v___y_4221_, lean_object* v___y_4222_, lean_object* v___y_4223_){
_start:
{
size_t v_sz_boxed_4224_; size_t v_i_boxed_4225_; lean_object* v_res_4226_; 
v_sz_boxed_4224_ = lean_unbox_usize(v_sz_4216_);
lean_dec(v_sz_4216_);
v_i_boxed_4225_ = lean_unbox_usize(v_i_4217_);
lean_dec(v_i_4217_);
v_res_4226_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5(v_xs_4211_, v___x_4212_, v_values_4213_, v_fnNames_4214_, v_as_4215_, v_sz_boxed_4224_, v_i_boxed_4225_, v_b_4218_, v___y_4219_, v___y_4220_, v___y_4221_, v___y_4222_);
lean_dec(v___y_4222_);
lean_dec_ref(v___y_4221_);
lean_dec(v___y_4220_);
lean_dec_ref(v___y_4219_);
lean_dec_ref(v_as_4215_);
lean_dec_ref(v_fnNames_4214_);
lean_dec_ref(v_values_4213_);
return v_res_4226_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__3(void){
_start:
{
lean_object* v___x_4232_; lean_object* v___x_4233_; 
v___x_4232_ = ((lean_object*)(l_Lean_Elab_Structural_findRecArgCandidates___closed__2));
v___x_4233_ = l_Lean_MessageData_ofFormat(v___x_4232_);
return v___x_4233_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__5(void){
_start:
{
lean_object* v___x_4235_; lean_object* v___x_4236_; 
v___x_4235_ = ((lean_object*)(l_Lean_Elab_Structural_findRecArgCandidates___closed__4));
v___x_4236_ = l_Lean_stringToMessageData(v___x_4235_);
return v___x_4236_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__8(void){
_start:
{
lean_object* v___x_4240_; lean_object* v___x_4241_; 
v___x_4240_ = ((lean_object*)(l_Lean_Elab_Structural_findRecArgCandidates___closed__7));
v___x_4241_ = l_Lean_stringToMessageData(v___x_4240_);
return v___x_4241_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__9(void){
_start:
{
lean_object* v___x_4242_; lean_object* v___x_4243_; 
v___x_4242_ = lean_box(1);
v___x_4243_ = l_Lean_MessageData_ofFormat(v___x_4242_);
return v___x_4243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_findRecArgCandidates(lean_object* v_fnNames_4244_, lean_object* v_fixedParamPerms_4245_, lean_object* v_xs_4246_, lean_object* v_values_4247_, lean_object* v_termMeasure_x3fs_4248_, lean_object* v_a_4249_, lean_object* v_a_4250_, lean_object* v_a_4251_, lean_object* v_a_4252_){
_start:
{
lean_object* v_perms_4254_; lean_object* v___x_4255_; lean_object* v_candidates_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v_report_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; size_t v_sz_4268_; size_t v___x_4269_; lean_object* v___x_4270_; 
v_perms_4254_ = lean_ctor_get(v_fixedParamPerms_4245_, 1);
lean_inc_ref(v_perms_4254_);
lean_dec_ref(v_fixedParamPerms_4245_);
v___x_4255_ = lean_unsigned_to_nat(0u);
v_candidates_4256_ = ((lean_object*)(l_Lean_Elab_Structural_findRecArgCandidates___closed__0));
v___x_4257_ = lean_array_get_size(v_values_4247_);
lean_inc_ref(v_values_4247_);
v___x_4258_ = l_Array_toSubarray___redArg(v_values_4247_, v___x_4255_, v___x_4257_);
v___x_4259_ = lean_array_get_size(v_termMeasure_x3fs_4248_);
v_report_4260_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__3);
v___x_4261_ = l_Array_toSubarray___redArg(v_termMeasure_x3fs_4248_, v___x_4255_, v___x_4259_);
v___x_4262_ = lean_array_get_size(v_perms_4254_);
v___x_4263_ = l_Array_toSubarray___redArg(v_perms_4254_, v___x_4255_, v___x_4262_);
v___x_4264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4264_, 0, v___x_4261_);
lean_ctor_set(v___x_4264_, 1, v___x_4263_);
v___x_4265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4265_, 0, v___x_4258_);
lean_ctor_set(v___x_4265_, 1, v___x_4264_);
v___x_4266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4266_, 0, v_candidates_4256_);
lean_ctor_set(v___x_4266_, 1, v___x_4265_);
v___x_4267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4267_, 0, v_report_4260_);
lean_ctor_set(v___x_4267_, 1, v___x_4266_);
v_sz_4268_ = lean_array_size(v_fnNames_4244_);
v___x_4269_ = ((size_t)0ULL);
lean_inc_ref(v_xs_4246_);
v___x_4270_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__0(v_xs_4246_, v_fnNames_4244_, v_sz_4268_, v___x_4269_, v___x_4267_, v_a_4249_, v_a_4250_, v_a_4251_, v_a_4252_);
if (lean_obj_tag(v___x_4270_) == 0)
{
lean_object* v_a_4271_; lean_object* v_snd_4272_; lean_object* v_toCold_4273_; lean_object* v_options_4274_; lean_object* v_fst_4275_; lean_object* v___x_4277_; uint8_t v_isShared_4278_; uint8_t v_isSharedCheck_4441_; 
v_a_4271_ = lean_ctor_get(v___x_4270_, 0);
lean_inc(v_a_4271_);
lean_dec_ref_known(v___x_4270_, 1);
v_snd_4272_ = lean_ctor_get(v_a_4271_, 1);
lean_inc(v_snd_4272_);
v_toCold_4273_ = lean_ctor_get(v_a_4251_, 0);
v_options_4274_ = lean_ctor_get(v_toCold_4273_, 2);
v_fst_4275_ = lean_ctor_get(v_a_4271_, 0);
v_isSharedCheck_4441_ = !lean_is_exclusive(v_a_4271_);
if (v_isSharedCheck_4441_ == 0)
{
lean_object* v_unused_4442_; 
v_unused_4442_ = lean_ctor_get(v_a_4271_, 1);
lean_dec(v_unused_4442_);
v___x_4277_ = v_a_4271_;
v_isShared_4278_ = v_isSharedCheck_4441_;
goto v_resetjp_4276_;
}
else
{
lean_inc(v_fst_4275_);
lean_dec(v_a_4271_);
v___x_4277_ = lean_box(0);
v_isShared_4278_ = v_isSharedCheck_4441_;
goto v_resetjp_4276_;
}
v_resetjp_4276_:
{
lean_object* v_fst_4279_; lean_object* v___x_4281_; uint8_t v_isShared_4282_; uint8_t v_isSharedCheck_4439_; 
v_fst_4279_ = lean_ctor_get(v_snd_4272_, 0);
v_isSharedCheck_4439_ = !lean_is_exclusive(v_snd_4272_);
if (v_isSharedCheck_4439_ == 0)
{
lean_object* v_unused_4440_; 
v_unused_4440_ = lean_ctor_get(v_snd_4272_, 1);
lean_dec(v_unused_4440_);
v___x_4281_ = v_snd_4272_;
v_isShared_4282_ = v_isSharedCheck_4439_;
goto v_resetjp_4280_;
}
else
{
lean_inc(v_fst_4279_);
lean_dec(v_snd_4272_);
v___x_4281_ = lean_box(0);
v_isShared_4282_ = v_isSharedCheck_4439_;
goto v_resetjp_4280_;
}
v_resetjp_4280_:
{
lean_object* v_inheritedTraceOptions_4283_; uint8_t v_hasTrace_4284_; size_t v_sz_4285_; lean_object* v___x_4286_; lean_object* v___y_4288_; lean_object* v_report_4289_; lean_object* v___y_4290_; lean_object* v___y_4291_; lean_object* v___y_4292_; lean_object* v___y_4293_; lean_object* v___y_4325_; lean_object* v___y_4326_; lean_object* v___y_4327_; lean_object* v___y_4328_; lean_object* v___y_4329_; lean_object* v___x_4336_; lean_object* v___y_4338_; lean_object* v___y_4339_; lean_object* v___y_4340_; lean_object* v___y_4341_; lean_object* v___y_4342_; lean_object* v___x_4375_; uint8_t v___x_4376_; 
v_inheritedTraceOptions_4283_ = lean_ctor_get(v_toCold_4273_, 11);
v_hasTrace_4284_ = lean_ctor_get_uint8(v_options_4274_, sizeof(void*)*1);
v_sz_4285_ = lean_array_size(v_fst_4279_);
v___x_4286_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Structural_findRecArgCandidates_spec__1(v_sz_4285_, v___x_4269_, v_fst_4279_);
v___x_4336_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9));
v___x_4375_ = lean_array_get_size(v___x_4286_);
v___x_4376_ = lean_nat_dec_lt(v___x_4255_, v___x_4375_);
if (v___x_4376_ == 0)
{
lean_object* v___y_4378_; lean_object* v___y_4379_; lean_object* v___y_4380_; lean_object* v___y_4381_; 
if (v_hasTrace_4284_ == 0)
{
v___y_4378_ = v_a_4249_;
v___y_4379_ = v_a_4250_;
v___y_4380_ = v_a_4251_;
v___y_4381_ = v_a_4252_;
goto v___jp_4377_;
}
else
{
lean_object* v___x_4385_; uint8_t v___x_4386_; 
v___x_4385_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12);
v___x_4386_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4283_, v_options_4274_, v___x_4385_);
if (v___x_4386_ == 0)
{
v___y_4378_ = v_a_4249_;
v___y_4379_ = v_a_4250_;
v___y_4380_ = v_a_4251_;
v___y_4381_ = v_a_4252_;
goto v___jp_4377_;
}
else
{
lean_object* v___x_4387_; lean_object* v___y_4389_; lean_object* v___x_4406_; 
v___x_4387_ = lean_obj_once(&l_Lean_Elab_Structural_findRecArgCandidates___closed__8, &l_Lean_Elab_Structural_findRecArgCandidates___closed__8_once, _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__8);
v___x_4406_ = ((lean_object*)(l_Lean_Elab_Structural_findRecArgCandidates___closed__6));
if (v___x_4376_ == 0)
{
v___y_4389_ = v___x_4406_;
goto v___jp_4388_;
}
else
{
size_t v___x_4407_; lean_object* v___x_4408_; 
v___x_4407_ = lean_usize_of_nat(v___x_4375_);
v___x_4408_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_findRecArgCandidates_spec__7(v___x_4286_, v___x_4269_, v___x_4407_, v___x_4406_);
v___y_4389_ = v___x_4408_;
goto v___jp_4388_;
}
v___jp_4388_:
{
lean_object* v___x_4390_; lean_object* v___x_4391_; lean_object* v___x_4392_; lean_object* v___x_4393_; lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; lean_object* v___x_4397_; 
v___x_4390_ = lean_array_to_list(v___y_4389_);
v___x_4391_ = lean_box(0);
v___x_4392_ = l_List_mapTR_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__8(v___x_4390_, v___x_4391_);
v___x_4393_ = lean_obj_once(&l_Lean_Elab_Structural_findRecArgCandidates___closed__9, &l_Lean_Elab_Structural_findRecArgCandidates___closed__9_once, _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__9);
v___x_4394_ = l_Lean_MessageData_joinSep(v___x_4392_, v___x_4393_);
v___x_4395_ = l_Lean_indentD(v___x_4394_);
v___x_4396_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4396_, 0, v___x_4387_);
lean_ctor_set(v___x_4396_, 1, v___x_4395_);
v___x_4397_ = l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0(v___x_4336_, v___x_4396_, v_a_4249_, v_a_4250_, v_a_4251_, v_a_4252_);
if (lean_obj_tag(v___x_4397_) == 0)
{
lean_dec_ref_known(v___x_4397_, 1);
v___y_4378_ = v_a_4249_;
v___y_4379_ = v_a_4250_;
v___y_4380_ = v_a_4251_;
v___y_4381_ = v_a_4252_;
goto v___jp_4377_;
}
else
{
lean_object* v_a_4398_; lean_object* v___x_4400_; uint8_t v_isShared_4401_; uint8_t v_isSharedCheck_4405_; 
lean_dec_ref(v___x_4286_);
lean_del_object(v___x_4281_);
lean_del_object(v___x_4277_);
lean_dec(v_fst_4275_);
lean_dec_ref(v_values_4247_);
lean_dec_ref(v_xs_4246_);
v_a_4398_ = lean_ctor_get(v___x_4397_, 0);
v_isSharedCheck_4405_ = !lean_is_exclusive(v___x_4397_);
if (v_isSharedCheck_4405_ == 0)
{
v___x_4400_ = v___x_4397_;
v_isShared_4401_ = v_isSharedCheck_4405_;
goto v_resetjp_4399_;
}
else
{
lean_inc(v_a_4398_);
lean_dec(v___x_4397_);
v___x_4400_ = lean_box(0);
v_isShared_4401_ = v_isSharedCheck_4405_;
goto v_resetjp_4399_;
}
v_resetjp_4399_:
{
lean_object* v___x_4403_; 
if (v_isShared_4401_ == 0)
{
v___x_4403_ = v___x_4400_;
goto v_reusejp_4402_;
}
else
{
lean_object* v_reuseFailAlloc_4404_; 
v_reuseFailAlloc_4404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4404_, 0, v_a_4398_);
v___x_4403_ = v_reuseFailAlloc_4404_;
goto v_reusejp_4402_;
}
v_reusejp_4402_:
{
return v___x_4403_;
}
}
}
}
}
}
v___jp_4377_:
{
lean_object* v___x_4382_; 
v___x_4382_ = ((lean_object*)(l_Lean_Elab_Structural_findRecArgCandidates___closed__6));
if (v___x_4376_ == 0)
{
v___y_4338_ = v___y_4381_;
v___y_4339_ = v___y_4380_;
v___y_4340_ = v___y_4379_;
v___y_4341_ = v___y_4378_;
v___y_4342_ = v___x_4382_;
goto v___jp_4337_;
}
else
{
size_t v___x_4383_; lean_object* v___x_4384_; 
v___x_4383_ = lean_usize_of_nat(v___x_4375_);
v___x_4384_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_findRecArgCandidates_spec__7(v___x_4286_, v___x_4269_, v___x_4383_, v___x_4382_);
v___y_4338_ = v___y_4381_;
v___y_4339_ = v___y_4380_;
v___y_4340_ = v___y_4379_;
v___y_4341_ = v___y_4378_;
v___y_4342_ = v___x_4384_;
goto v___jp_4337_;
}
}
}
else
{
lean_object* v___y_4410_; lean_object* v___y_4411_; lean_object* v___y_4412_; lean_object* v___y_4413_; 
if (v_hasTrace_4284_ == 0)
{
v___y_4410_ = v_a_4249_;
v___y_4411_ = v_a_4250_;
v___y_4412_ = v_a_4251_;
v___y_4413_ = v_a_4252_;
goto v___jp_4409_;
}
else
{
lean_object* v___x_4417_; uint8_t v___x_4418_; 
v___x_4417_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12);
v___x_4418_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4283_, v_options_4274_, v___x_4417_);
if (v___x_4418_ == 0)
{
v___y_4410_ = v_a_4249_;
v___y_4411_ = v_a_4250_;
v___y_4412_ = v_a_4251_;
v___y_4413_ = v_a_4252_;
goto v___jp_4409_;
}
else
{
lean_object* v___x_4419_; lean_object* v___x_4420_; size_t v___x_4421_; lean_object* v___x_4422_; lean_object* v___x_4423_; lean_object* v___x_4424_; lean_object* v___x_4425_; lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v___x_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; 
v___x_4419_ = lean_obj_once(&l_Lean_Elab_Structural_findRecArgCandidates___closed__8, &l_Lean_Elab_Structural_findRecArgCandidates___closed__8_once, _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__8);
v___x_4420_ = ((lean_object*)(l_Lean_Elab_Structural_findRecArgCandidates___closed__6));
v___x_4421_ = lean_usize_of_nat(v___x_4375_);
v___x_4422_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_findRecArgCandidates_spec__7(v___x_4286_, v___x_4269_, v___x_4421_, v___x_4420_);
v___x_4423_ = lean_array_to_list(v___x_4422_);
v___x_4424_ = lean_box(0);
v___x_4425_ = l_List_mapTR_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__8(v___x_4423_, v___x_4424_);
v___x_4426_ = lean_obj_once(&l_Lean_Elab_Structural_findRecArgCandidates___closed__9, &l_Lean_Elab_Structural_findRecArgCandidates___closed__9_once, _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__9);
v___x_4427_ = l_Lean_MessageData_joinSep(v___x_4425_, v___x_4426_);
v___x_4428_ = l_Lean_indentD(v___x_4427_);
v___x_4429_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4429_, 0, v___x_4419_);
lean_ctor_set(v___x_4429_, 1, v___x_4428_);
v___x_4430_ = l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0(v___x_4336_, v___x_4429_, v_a_4249_, v_a_4250_, v_a_4251_, v_a_4252_);
if (lean_obj_tag(v___x_4430_) == 0)
{
lean_dec_ref_known(v___x_4430_, 1);
v___y_4410_ = v_a_4249_;
v___y_4411_ = v_a_4250_;
v___y_4412_ = v_a_4251_;
v___y_4413_ = v_a_4252_;
goto v___jp_4409_;
}
else
{
lean_object* v_a_4431_; lean_object* v___x_4433_; uint8_t v_isShared_4434_; uint8_t v_isSharedCheck_4438_; 
lean_dec_ref(v___x_4286_);
lean_del_object(v___x_4281_);
lean_del_object(v___x_4277_);
lean_dec(v_fst_4275_);
lean_dec_ref(v_values_4247_);
lean_dec_ref(v_xs_4246_);
v_a_4431_ = lean_ctor_get(v___x_4430_, 0);
v_isSharedCheck_4438_ = !lean_is_exclusive(v___x_4430_);
if (v_isSharedCheck_4438_ == 0)
{
v___x_4433_ = v___x_4430_;
v_isShared_4434_ = v_isSharedCheck_4438_;
goto v_resetjp_4432_;
}
else
{
lean_inc(v_a_4431_);
lean_dec(v___x_4430_);
v___x_4433_ = lean_box(0);
v_isShared_4434_ = v_isSharedCheck_4438_;
goto v_resetjp_4432_;
}
v_resetjp_4432_:
{
lean_object* v___x_4436_; 
if (v_isShared_4434_ == 0)
{
v___x_4436_ = v___x_4433_;
goto v_reusejp_4435_;
}
else
{
lean_object* v_reuseFailAlloc_4437_; 
v_reuseFailAlloc_4437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4437_, 0, v_a_4431_);
v___x_4436_ = v_reuseFailAlloc_4437_;
goto v_reusejp_4435_;
}
v_reusejp_4435_:
{
return v___x_4436_;
}
}
}
}
}
v___jp_4409_:
{
lean_object* v___x_4414_; size_t v___x_4415_; lean_object* v___x_4416_; 
v___x_4414_ = ((lean_object*)(l_Lean_Elab_Structural_findRecArgCandidates___closed__6));
v___x_4415_ = lean_usize_of_nat(v___x_4375_);
v___x_4416_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Structural_findRecArgCandidates_spec__7(v___x_4286_, v___x_4269_, v___x_4415_, v___x_4414_);
v___y_4338_ = v___y_4413_;
v___y_4339_ = v___y_4412_;
v___y_4340_ = v___y_4411_;
v___y_4341_ = v___y_4410_;
v___y_4342_ = v___x_4416_;
goto v___jp_4337_;
}
}
v___jp_4287_:
{
lean_object* v___x_4295_; 
if (v_isShared_4282_ == 0)
{
lean_ctor_set(v___x_4281_, 1, v_candidates_4256_);
lean_ctor_set(v___x_4281_, 0, v_report_4289_);
v___x_4295_ = v___x_4281_;
goto v_reusejp_4294_;
}
else
{
lean_object* v_reuseFailAlloc_4323_; 
v_reuseFailAlloc_4323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4323_, 0, v_report_4289_);
lean_ctor_set(v_reuseFailAlloc_4323_, 1, v_candidates_4256_);
v___x_4295_ = v_reuseFailAlloc_4323_;
goto v_reusejp_4294_;
}
v_reusejp_4294_:
{
size_t v_sz_4296_; lean_object* v___x_4297_; 
v_sz_4296_ = lean_array_size(v___y_4288_);
v___x_4297_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__5(v_xs_4246_, v___x_4286_, v_values_4247_, v_fnNames_4244_, v___y_4288_, v_sz_4296_, v___x_4269_, v___x_4295_, v___y_4290_, v___y_4291_, v___y_4292_, v___y_4293_);
lean_dec_ref(v___y_4288_);
lean_dec_ref(v_values_4247_);
if (lean_obj_tag(v___x_4297_) == 0)
{
lean_object* v_a_4298_; lean_object* v___x_4300_; uint8_t v_isShared_4301_; uint8_t v_isSharedCheck_4314_; 
v_a_4298_ = lean_ctor_get(v___x_4297_, 0);
v_isSharedCheck_4314_ = !lean_is_exclusive(v___x_4297_);
if (v_isSharedCheck_4314_ == 0)
{
v___x_4300_ = v___x_4297_;
v_isShared_4301_ = v_isSharedCheck_4314_;
goto v_resetjp_4299_;
}
else
{
lean_inc(v_a_4298_);
lean_dec(v___x_4297_);
v___x_4300_ = lean_box(0);
v_isShared_4301_ = v_isSharedCheck_4314_;
goto v_resetjp_4299_;
}
v_resetjp_4299_:
{
lean_object* v_fst_4302_; lean_object* v_snd_4303_; lean_object* v___x_4305_; uint8_t v_isShared_4306_; uint8_t v_isSharedCheck_4313_; 
v_fst_4302_ = lean_ctor_get(v_a_4298_, 0);
v_snd_4303_ = lean_ctor_get(v_a_4298_, 1);
v_isSharedCheck_4313_ = !lean_is_exclusive(v_a_4298_);
if (v_isSharedCheck_4313_ == 0)
{
v___x_4305_ = v_a_4298_;
v_isShared_4306_ = v_isSharedCheck_4313_;
goto v_resetjp_4304_;
}
else
{
lean_inc(v_snd_4303_);
lean_inc(v_fst_4302_);
lean_dec(v_a_4298_);
v___x_4305_ = lean_box(0);
v_isShared_4306_ = v_isSharedCheck_4313_;
goto v_resetjp_4304_;
}
v_resetjp_4304_:
{
lean_object* v___x_4308_; 
if (v_isShared_4306_ == 0)
{
lean_ctor_set(v___x_4305_, 1, v_fst_4302_);
lean_ctor_set(v___x_4305_, 0, v_snd_4303_);
v___x_4308_ = v___x_4305_;
goto v_reusejp_4307_;
}
else
{
lean_object* v_reuseFailAlloc_4312_; 
v_reuseFailAlloc_4312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4312_, 0, v_snd_4303_);
lean_ctor_set(v_reuseFailAlloc_4312_, 1, v_fst_4302_);
v___x_4308_ = v_reuseFailAlloc_4312_;
goto v_reusejp_4307_;
}
v_reusejp_4307_:
{
lean_object* v___x_4310_; 
if (v_isShared_4301_ == 0)
{
lean_ctor_set(v___x_4300_, 0, v___x_4308_);
v___x_4310_ = v___x_4300_;
goto v_reusejp_4309_;
}
else
{
lean_object* v_reuseFailAlloc_4311_; 
v_reuseFailAlloc_4311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4311_, 0, v___x_4308_);
v___x_4310_ = v_reuseFailAlloc_4311_;
goto v_reusejp_4309_;
}
v_reusejp_4309_:
{
return v___x_4310_;
}
}
}
}
}
else
{
lean_object* v_a_4315_; lean_object* v___x_4317_; uint8_t v_isShared_4318_; uint8_t v_isSharedCheck_4322_; 
v_a_4315_ = lean_ctor_get(v___x_4297_, 0);
v_isSharedCheck_4322_ = !lean_is_exclusive(v___x_4297_);
if (v_isSharedCheck_4322_ == 0)
{
v___x_4317_ = v___x_4297_;
v_isShared_4318_ = v_isSharedCheck_4322_;
goto v_resetjp_4316_;
}
else
{
lean_inc(v_a_4315_);
lean_dec(v___x_4297_);
v___x_4317_ = lean_box(0);
v_isShared_4318_ = v_isSharedCheck_4322_;
goto v_resetjp_4316_;
}
v_resetjp_4316_:
{
lean_object* v___x_4320_; 
if (v_isShared_4318_ == 0)
{
v___x_4320_ = v___x_4317_;
goto v_reusejp_4319_;
}
else
{
lean_object* v_reuseFailAlloc_4321_; 
v_reuseFailAlloc_4321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4321_, 0, v_a_4315_);
v___x_4320_ = v_reuseFailAlloc_4321_;
goto v_reusejp_4319_;
}
v_reusejp_4319_:
{
return v___x_4320_;
}
}
}
}
}
v___jp_4324_:
{
lean_object* v___x_4330_; uint8_t v___x_4331_; 
v___x_4330_ = lean_array_get_size(v___y_4325_);
v___x_4331_ = lean_nat_dec_eq(v___x_4330_, v___x_4255_);
if (v___x_4331_ == 0)
{
lean_del_object(v___x_4277_);
v___y_4288_ = v___y_4325_;
v_report_4289_ = v_fst_4275_;
v___y_4290_ = v___y_4326_;
v___y_4291_ = v___y_4327_;
v___y_4292_ = v___y_4328_;
v___y_4293_ = v___y_4329_;
goto v___jp_4287_;
}
else
{
lean_object* v___x_4332_; lean_object* v___x_4334_; 
v___x_4332_ = lean_obj_once(&l_Lean_Elab_Structural_findRecArgCandidates___closed__3, &l_Lean_Elab_Structural_findRecArgCandidates___closed__3_once, _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__3);
if (v_isShared_4278_ == 0)
{
lean_ctor_set_tag(v___x_4277_, 7);
lean_ctor_set(v___x_4277_, 1, v___x_4332_);
v___x_4334_ = v___x_4277_;
goto v_reusejp_4333_;
}
else
{
lean_object* v_reuseFailAlloc_4335_; 
v_reuseFailAlloc_4335_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4335_, 0, v_fst_4275_);
lean_ctor_set(v_reuseFailAlloc_4335_, 1, v___x_4332_);
v___x_4334_ = v_reuseFailAlloc_4335_;
goto v_reusejp_4333_;
}
v_reusejp_4333_:
{
v___y_4288_ = v___y_4325_;
v_report_4289_ = v___x_4334_;
v___y_4290_ = v___y_4326_;
v___y_4291_ = v___y_4327_;
v___y_4292_ = v___y_4328_;
v___y_4293_ = v___y_4329_;
goto v___jp_4287_;
}
}
}
v___jp_4337_:
{
lean_object* v___x_4343_; 
v___x_4343_ = l_Lean_Elab_Structural_inductiveGroups(v___y_4342_, v___y_4341_, v___y_4340_, v___y_4339_, v___y_4338_);
if (lean_obj_tag(v___x_4343_) == 0)
{
lean_object* v_toCold_4344_; lean_object* v_options_4345_; uint8_t v_hasTrace_4346_; 
v_toCold_4344_ = lean_ctor_get(v___y_4339_, 0);
v_options_4345_ = lean_ctor_get(v_toCold_4344_, 2);
v_hasTrace_4346_ = lean_ctor_get_uint8(v_options_4345_, sizeof(void*)*1);
if (v_hasTrace_4346_ == 0)
{
lean_object* v_a_4347_; 
v_a_4347_ = lean_ctor_get(v___x_4343_, 0);
lean_inc(v_a_4347_);
lean_dec_ref_known(v___x_4343_, 1);
v___y_4325_ = v_a_4347_;
v___y_4326_ = v___y_4341_;
v___y_4327_ = v___y_4340_;
v___y_4328_ = v___y_4339_;
v___y_4329_ = v___y_4338_;
goto v___jp_4324_;
}
else
{
lean_object* v_a_4348_; lean_object* v_inheritedTraceOptions_4349_; lean_object* v___x_4350_; uint8_t v___x_4351_; 
v_a_4348_ = lean_ctor_get(v___x_4343_, 0);
lean_inc(v_a_4348_);
lean_dec_ref_known(v___x_4343_, 1);
v_inheritedTraceOptions_4349_ = lean_ctor_get(v_toCold_4344_, 11);
v___x_4350_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12);
v___x_4351_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4349_, v_options_4345_, v___x_4350_);
if (v___x_4351_ == 0)
{
v___y_4325_ = v_a_4348_;
v___y_4326_ = v___y_4341_;
v___y_4327_ = v___y_4340_;
v___y_4328_ = v___y_4339_;
v___y_4329_ = v___y_4338_;
goto v___jp_4324_;
}
else
{
lean_object* v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; lean_object* v___x_4358_; 
v___x_4352_ = lean_obj_once(&l_Lean_Elab_Structural_findRecArgCandidates___closed__5, &l_Lean_Elab_Structural_findRecArgCandidates___closed__5_once, _init_l_Lean_Elab_Structural_findRecArgCandidates___closed__5);
lean_inc(v_a_4348_);
v___x_4353_ = lean_array_to_list(v_a_4348_);
v___x_4354_ = lean_box(0);
v___x_4355_ = l_List_mapTR_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__6(v___x_4353_, v___x_4354_);
v___x_4356_ = l_Lean_MessageData_ofList(v___x_4355_);
v___x_4357_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4357_, 0, v___x_4352_);
lean_ctor_set(v___x_4357_, 1, v___x_4356_);
v___x_4358_ = l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0(v___x_4336_, v___x_4357_, v___y_4341_, v___y_4340_, v___y_4339_, v___y_4338_);
if (lean_obj_tag(v___x_4358_) == 0)
{
lean_dec_ref_known(v___x_4358_, 1);
v___y_4325_ = v_a_4348_;
v___y_4326_ = v___y_4341_;
v___y_4327_ = v___y_4340_;
v___y_4328_ = v___y_4339_;
v___y_4329_ = v___y_4338_;
goto v___jp_4324_;
}
else
{
lean_object* v_a_4359_; lean_object* v___x_4361_; uint8_t v_isShared_4362_; uint8_t v_isSharedCheck_4366_; 
lean_dec(v_a_4348_);
lean_dec_ref(v___x_4286_);
lean_del_object(v___x_4281_);
lean_del_object(v___x_4277_);
lean_dec(v_fst_4275_);
lean_dec_ref(v_values_4247_);
lean_dec_ref(v_xs_4246_);
v_a_4359_ = lean_ctor_get(v___x_4358_, 0);
v_isSharedCheck_4366_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4366_ == 0)
{
v___x_4361_ = v___x_4358_;
v_isShared_4362_ = v_isSharedCheck_4366_;
goto v_resetjp_4360_;
}
else
{
lean_inc(v_a_4359_);
lean_dec(v___x_4358_);
v___x_4361_ = lean_box(0);
v_isShared_4362_ = v_isSharedCheck_4366_;
goto v_resetjp_4360_;
}
v_resetjp_4360_:
{
lean_object* v___x_4364_; 
if (v_isShared_4362_ == 0)
{
v___x_4364_ = v___x_4361_;
goto v_reusejp_4363_;
}
else
{
lean_object* v_reuseFailAlloc_4365_; 
v_reuseFailAlloc_4365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4365_, 0, v_a_4359_);
v___x_4364_ = v_reuseFailAlloc_4365_;
goto v_reusejp_4363_;
}
v_reusejp_4363_:
{
return v___x_4364_;
}
}
}
}
}
}
else
{
lean_object* v_a_4367_; lean_object* v___x_4369_; uint8_t v_isShared_4370_; uint8_t v_isSharedCheck_4374_; 
lean_dec_ref(v___x_4286_);
lean_del_object(v___x_4281_);
lean_del_object(v___x_4277_);
lean_dec(v_fst_4275_);
lean_dec_ref(v_values_4247_);
lean_dec_ref(v_xs_4246_);
v_a_4367_ = lean_ctor_get(v___x_4343_, 0);
v_isSharedCheck_4374_ = !lean_is_exclusive(v___x_4343_);
if (v_isSharedCheck_4374_ == 0)
{
v___x_4369_ = v___x_4343_;
v_isShared_4370_ = v_isSharedCheck_4374_;
goto v_resetjp_4368_;
}
else
{
lean_inc(v_a_4367_);
lean_dec(v___x_4343_);
v___x_4369_ = lean_box(0);
v_isShared_4370_ = v_isSharedCheck_4374_;
goto v_resetjp_4368_;
}
v_resetjp_4368_:
{
lean_object* v___x_4372_; 
if (v_isShared_4370_ == 0)
{
v___x_4372_ = v___x_4369_;
goto v_reusejp_4371_;
}
else
{
lean_object* v_reuseFailAlloc_4373_; 
v_reuseFailAlloc_4373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4373_, 0, v_a_4367_);
v___x_4372_ = v_reuseFailAlloc_4373_;
goto v_reusejp_4371_;
}
v_reusejp_4371_:
{
return v___x_4372_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4443_; lean_object* v___x_4445_; uint8_t v_isShared_4446_; uint8_t v_isSharedCheck_4450_; 
lean_dec_ref(v_values_4247_);
lean_dec_ref(v_xs_4246_);
v_a_4443_ = lean_ctor_get(v___x_4270_, 0);
v_isSharedCheck_4450_ = !lean_is_exclusive(v___x_4270_);
if (v_isSharedCheck_4450_ == 0)
{
v___x_4445_ = v___x_4270_;
v_isShared_4446_ = v_isSharedCheck_4450_;
goto v_resetjp_4444_;
}
else
{
lean_inc(v_a_4443_);
lean_dec(v___x_4270_);
v___x_4445_ = lean_box(0);
v_isShared_4446_ = v_isSharedCheck_4450_;
goto v_resetjp_4444_;
}
v_resetjp_4444_:
{
lean_object* v___x_4448_; 
if (v_isShared_4446_ == 0)
{
v___x_4448_ = v___x_4445_;
goto v_reusejp_4447_;
}
else
{
lean_object* v_reuseFailAlloc_4449_; 
v_reuseFailAlloc_4449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4449_, 0, v_a_4443_);
v___x_4448_ = v_reuseFailAlloc_4449_;
goto v_reusejp_4447_;
}
v_reusejp_4447_:
{
return v___x_4448_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_findRecArgCandidates___boxed(lean_object* v_fnNames_4451_, lean_object* v_fixedParamPerms_4452_, lean_object* v_xs_4453_, lean_object* v_values_4454_, lean_object* v_termMeasure_x3fs_4455_, lean_object* v_a_4456_, lean_object* v_a_4457_, lean_object* v_a_4458_, lean_object* v_a_4459_, lean_object* v_a_4460_){
_start:
{
lean_object* v_res_4461_; 
v_res_4461_ = l_Lean_Elab_Structural_findRecArgCandidates(v_fnNames_4451_, v_fixedParamPerms_4452_, v_xs_4453_, v_values_4454_, v_termMeasure_x3fs_4455_, v_a_4456_, v_a_4457_, v_a_4458_, v_a_4459_);
lean_dec(v_a_4459_);
lean_dec_ref(v_a_4458_);
lean_dec(v_a_4457_);
lean_dec_ref(v_a_4456_);
lean_dec_ref(v_fnNames_4451_);
return v_res_4461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4(lean_object* v_a_4462_, lean_object* v_as_4463_, size_t v_sz_4464_, size_t v_i_4465_, lean_object* v_b_4466_, lean_object* v___y_4467_, lean_object* v___y_4468_, lean_object* v___y_4469_, lean_object* v___y_4470_){
_start:
{
lean_object* v___x_4472_; 
v___x_4472_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___redArg(v_a_4462_, v_as_4463_, v_sz_4464_, v_i_4465_, v_b_4466_);
return v___x_4472_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4___boxed(lean_object* v_a_4473_, lean_object* v_as_4474_, lean_object* v_sz_4475_, lean_object* v_i_4476_, lean_object* v_b_4477_, lean_object* v___y_4478_, lean_object* v___y_4479_, lean_object* v___y_4480_, lean_object* v___y_4481_, lean_object* v___y_4482_){
_start:
{
size_t v_sz_boxed_4483_; size_t v_i_boxed_4484_; lean_object* v_res_4485_; 
v_sz_boxed_4483_ = lean_unbox_usize(v_sz_4475_);
lean_dec(v_sz_4475_);
v_i_boxed_4484_ = lean_unbox_usize(v_i_4476_);
lean_dec(v_i_4476_);
v_res_4485_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_findRecArgCandidates_spec__4(v_a_4473_, v_as_4474_, v_sz_boxed_4483_, v_i_boxed_4484_, v_b_4477_, v___y_4478_, v___y_4479_, v___y_4480_, v___y_4481_);
lean_dec(v___y_4481_);
lean_dec_ref(v___y_4480_);
lean_dec(v___y_4479_);
lean_dec_ref(v___y_4478_);
lean_dec_ref(v_as_4474_);
return v_res_4485_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0___redArg(lean_object* v_constName_4486_, uint8_t v_skipRealize_4487_, lean_object* v___y_4488_){
_start:
{
lean_object* v___x_4490_; lean_object* v_env_4491_; uint8_t v___x_4492_; lean_object* v___x_4493_; lean_object* v___x_4494_; 
v___x_4490_ = lean_st_ref_get(v___y_4488_);
v_env_4491_ = lean_ctor_get(v___x_4490_, 0);
lean_inc_ref(v_env_4491_);
lean_dec(v___x_4490_);
v___x_4492_ = l_Lean_Environment_contains(v_env_4491_, v_constName_4486_, v_skipRealize_4487_);
v___x_4493_ = lean_box(v___x_4492_);
v___x_4494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4494_, 0, v___x_4493_);
return v___x_4494_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0___redArg___boxed(lean_object* v_constName_4495_, lean_object* v_skipRealize_4496_, lean_object* v___y_4497_, lean_object* v___y_4498_){
_start:
{
uint8_t v_skipRealize_boxed_4499_; lean_object* v_res_4500_; 
v_skipRealize_boxed_4499_ = lean_unbox(v_skipRealize_4496_);
v_res_4500_ = l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0___redArg(v_constName_4495_, v_skipRealize_boxed_4499_, v___y_4497_);
lean_dec(v___y_4497_);
return v_res_4500_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0(lean_object* v_constName_4501_, uint8_t v_skipRealize_4502_, lean_object* v___y_4503_, lean_object* v___y_4504_, lean_object* v___y_4505_, lean_object* v___y_4506_){
_start:
{
lean_object* v___x_4508_; 
v___x_4508_ = l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0___redArg(v_constName_4501_, v_skipRealize_4502_, v___y_4506_);
return v___x_4508_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0___boxed(lean_object* v_constName_4509_, lean_object* v_skipRealize_4510_, lean_object* v___y_4511_, lean_object* v___y_4512_, lean_object* v___y_4513_, lean_object* v___y_4514_, lean_object* v___y_4515_){
_start:
{
uint8_t v_skipRealize_boxed_4516_; lean_object* v_res_4517_; 
v_skipRealize_boxed_4516_ = lean_unbox(v_skipRealize_4510_);
v_res_4517_ = l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0(v_constName_4509_, v_skipRealize_boxed_4516_, v___y_4511_, v___y_4512_, v___y_4513_, v___y_4514_);
lean_dec(v___y_4514_);
lean_dec_ref(v___y_4513_);
lean_dec(v___y_4512_);
lean_dec_ref(v___y_4511_);
return v_res_4517_;
}
}
LEAN_EXPORT lean_object* l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1___redArg(lean_object* v_x_4518_, lean_object* v___y_4519_, lean_object* v___y_4520_, lean_object* v___y_4521_, lean_object* v___y_4522_){
_start:
{
lean_object* v___x_4524_; 
v___x_4524_ = l_Lean_Meta_saveState___redArg(v___y_4520_, v___y_4522_);
if (lean_obj_tag(v___x_4524_) == 0)
{
lean_object* v_a_4525_; lean_object* v___x_4526_; 
v_a_4525_ = lean_ctor_get(v___x_4524_, 0);
lean_inc(v_a_4525_);
lean_dec_ref_known(v___x_4524_, 1);
lean_inc(v___y_4522_);
lean_inc_ref(v___y_4521_);
lean_inc(v___y_4520_);
lean_inc_ref(v___y_4519_);
v___x_4526_ = lean_apply_5(v_x_4518_, v___y_4519_, v___y_4520_, v___y_4521_, v___y_4522_, lean_box(0));
if (lean_obj_tag(v___x_4526_) == 0)
{
lean_dec(v_a_4525_);
return v___x_4526_;
}
else
{
lean_object* v_a_4527_; uint8_t v___x_4528_; 
v_a_4527_ = lean_ctor_get(v___x_4526_, 0);
lean_inc(v_a_4527_);
v___x_4528_ = l_Lean_Exception_isInterrupt(v_a_4527_);
if (v___x_4528_ == 0)
{
uint8_t v___x_4529_; 
lean_inc(v_a_4527_);
v___x_4529_ = l_Lean_Exception_isRuntime(v_a_4527_);
if (v___x_4529_ == 0)
{
lean_object* v___x_4530_; 
lean_dec_ref_known(v___x_4526_, 1);
v___x_4530_ = l_Lean_Meta_SavedState_restore___redArg(v_a_4525_, v___y_4520_, v___y_4522_);
if (lean_obj_tag(v___x_4530_) == 0)
{
lean_object* v___x_4532_; uint8_t v_isShared_4533_; uint8_t v_isSharedCheck_4537_; 
v_isSharedCheck_4537_ = !lean_is_exclusive(v___x_4530_);
if (v_isSharedCheck_4537_ == 0)
{
lean_object* v_unused_4538_; 
v_unused_4538_ = lean_ctor_get(v___x_4530_, 0);
lean_dec(v_unused_4538_);
v___x_4532_ = v___x_4530_;
v_isShared_4533_ = v_isSharedCheck_4537_;
goto v_resetjp_4531_;
}
else
{
lean_dec(v___x_4530_);
v___x_4532_ = lean_box(0);
v_isShared_4533_ = v_isSharedCheck_4537_;
goto v_resetjp_4531_;
}
v_resetjp_4531_:
{
lean_object* v___x_4535_; 
if (v_isShared_4533_ == 0)
{
lean_ctor_set_tag(v___x_4532_, 1);
lean_ctor_set(v___x_4532_, 0, v_a_4527_);
v___x_4535_ = v___x_4532_;
goto v_reusejp_4534_;
}
else
{
lean_object* v_reuseFailAlloc_4536_; 
v_reuseFailAlloc_4536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4536_, 0, v_a_4527_);
v___x_4535_ = v_reuseFailAlloc_4536_;
goto v_reusejp_4534_;
}
v_reusejp_4534_:
{
return v___x_4535_;
}
}
}
else
{
lean_object* v_a_4539_; lean_object* v___x_4541_; uint8_t v_isShared_4542_; uint8_t v_isSharedCheck_4546_; 
lean_dec(v_a_4527_);
v_a_4539_ = lean_ctor_get(v___x_4530_, 0);
v_isSharedCheck_4546_ = !lean_is_exclusive(v___x_4530_);
if (v_isSharedCheck_4546_ == 0)
{
v___x_4541_ = v___x_4530_;
v_isShared_4542_ = v_isSharedCheck_4546_;
goto v_resetjp_4540_;
}
else
{
lean_inc(v_a_4539_);
lean_dec(v___x_4530_);
v___x_4541_ = lean_box(0);
v_isShared_4542_ = v_isSharedCheck_4546_;
goto v_resetjp_4540_;
}
v_resetjp_4540_:
{
lean_object* v___x_4544_; 
if (v_isShared_4542_ == 0)
{
v___x_4544_ = v___x_4541_;
goto v_reusejp_4543_;
}
else
{
lean_object* v_reuseFailAlloc_4545_; 
v_reuseFailAlloc_4545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4545_, 0, v_a_4539_);
v___x_4544_ = v_reuseFailAlloc_4545_;
goto v_reusejp_4543_;
}
v_reusejp_4543_:
{
return v___x_4544_;
}
}
}
}
else
{
lean_dec(v_a_4527_);
lean_dec(v_a_4525_);
return v___x_4526_;
}
}
else
{
lean_dec(v_a_4527_);
lean_dec(v_a_4525_);
return v___x_4526_;
}
}
}
else
{
lean_object* v_a_4547_; lean_object* v___x_4549_; uint8_t v_isShared_4550_; uint8_t v_isSharedCheck_4554_; 
lean_dec_ref(v_x_4518_);
v_a_4547_ = lean_ctor_get(v___x_4524_, 0);
v_isSharedCheck_4554_ = !lean_is_exclusive(v___x_4524_);
if (v_isSharedCheck_4554_ == 0)
{
v___x_4549_ = v___x_4524_;
v_isShared_4550_ = v_isSharedCheck_4554_;
goto v_resetjp_4548_;
}
else
{
lean_inc(v_a_4547_);
lean_dec(v___x_4524_);
v___x_4549_ = lean_box(0);
v_isShared_4550_ = v_isSharedCheck_4554_;
goto v_resetjp_4548_;
}
v_resetjp_4548_:
{
lean_object* v___x_4552_; 
if (v_isShared_4550_ == 0)
{
v___x_4552_ = v___x_4549_;
goto v_reusejp_4551_;
}
else
{
lean_object* v_reuseFailAlloc_4553_; 
v_reuseFailAlloc_4553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4553_, 0, v_a_4547_);
v___x_4552_ = v_reuseFailAlloc_4553_;
goto v_reusejp_4551_;
}
v_reusejp_4551_:
{
return v___x_4552_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1___redArg___boxed(lean_object* v_x_4555_, lean_object* v___y_4556_, lean_object* v___y_4557_, lean_object* v___y_4558_, lean_object* v___y_4559_, lean_object* v___y_4560_){
_start:
{
lean_object* v_res_4561_; 
v_res_4561_ = l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1___redArg(v_x_4555_, v___y_4556_, v___y_4557_, v___y_4558_, v___y_4559_);
lean_dec(v___y_4559_);
lean_dec_ref(v___y_4558_);
lean_dec(v___y_4557_);
lean_dec_ref(v___y_4556_);
return v_res_4561_;
}
}
LEAN_EXPORT lean_object* l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1(lean_object* v_00_u03b1_4562_, lean_object* v_x_4563_, lean_object* v___y_4564_, lean_object* v___y_4565_, lean_object* v___y_4566_, lean_object* v___y_4567_){
_start:
{
lean_object* v___x_4569_; 
v___x_4569_ = l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1___redArg(v_x_4563_, v___y_4564_, v___y_4565_, v___y_4566_, v___y_4567_);
return v___x_4569_;
}
}
LEAN_EXPORT lean_object* l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1___boxed(lean_object* v_00_u03b1_4570_, lean_object* v_x_4571_, lean_object* v___y_4572_, lean_object* v___y_4573_, lean_object* v___y_4574_, lean_object* v___y_4575_, lean_object* v___y_4576_){
_start:
{
lean_object* v_res_4577_; 
v_res_4577_ = l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1(v_00_u03b1_4570_, v_x_4571_, v___y_4572_, v___y_4573_, v___y_4574_, v___y_4575_);
lean_dec(v___y_4575_);
lean_dec_ref(v___y_4574_);
lean_dec(v___y_4573_);
lean_dec_ref(v___y_4572_);
return v_res_4577_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_4579_; lean_object* v___x_4580_; 
v___x_4579_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__0));
v___x_4580_ = l_Lean_stringToMessageData(v___x_4579_);
return v___x_4580_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4582_; lean_object* v___x_4583_; 
v___x_4582_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__2));
v___x_4583_ = l_Lean_stringToMessageData(v___x_4582_);
return v___x_4583_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0(lean_object* v___x_4584_, uint8_t v___x_4585_, lean_object* v_group_4586_, lean_object* v_k_4587_, lean_object* v_comb_4588_, lean_object* v___y_4589_, lean_object* v___y_4590_, lean_object* v___y_4591_, lean_object* v___y_4592_){
_start:
{
lean_object* v___x_4594_; 
v___x_4594_ = l_Lean_hasConst___at___00Lean_Elab_Structural_tryCandidates_spec__0___redArg(v___x_4584_, v___x_4585_, v___y_4592_);
if (lean_obj_tag(v___x_4594_) == 0)
{
lean_object* v_a_4595_; uint8_t v___x_4596_; 
v_a_4595_ = lean_ctor_get(v___x_4594_, 0);
lean_inc(v_a_4595_);
lean_dec_ref_known(v___x_4594_, 1);
v___x_4596_ = lean_unbox(v_a_4595_);
lean_dec(v_a_4595_);
if (v___x_4596_ == 0)
{
lean_object* v___x_4597_; lean_object* v___x_4598_; lean_object* v___x_4599_; lean_object* v___x_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; 
v___x_4597_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__1);
v___x_4598_ = l_Lean_Elab_Structural_IndGroupInst_toMessageData(v_group_4586_);
v___x_4599_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4599_, 0, v___x_4597_);
lean_ctor_set(v___x_4599_, 1, v___x_4598_);
v___x_4600_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___closed__3);
v___x_4601_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4601_, 0, v___x_4599_);
lean_ctor_set(v___x_4601_, 1, v___x_4600_);
v___x_4602_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_4601_, v___y_4589_, v___y_4590_, v___y_4591_, v___y_4592_);
if (lean_obj_tag(v___x_4602_) == 0)
{
lean_object* v___x_4603_; 
lean_dec_ref_known(v___x_4602_, 1);
v___x_4603_ = lean_apply_6(v_k_4587_, v_comb_4588_, v___y_4589_, v___y_4590_, v___y_4591_, v___y_4592_, lean_box(0));
return v___x_4603_;
}
else
{
lean_object* v_a_4604_; lean_object* v___x_4606_; uint8_t v_isShared_4607_; uint8_t v_isSharedCheck_4611_; 
lean_dec(v___y_4592_);
lean_dec_ref(v___y_4591_);
lean_dec(v___y_4590_);
lean_dec_ref(v___y_4589_);
lean_dec_ref(v_comb_4588_);
lean_dec_ref(v_k_4587_);
v_a_4604_ = lean_ctor_get(v___x_4602_, 0);
v_isSharedCheck_4611_ = !lean_is_exclusive(v___x_4602_);
if (v_isSharedCheck_4611_ == 0)
{
v___x_4606_ = v___x_4602_;
v_isShared_4607_ = v_isSharedCheck_4611_;
goto v_resetjp_4605_;
}
else
{
lean_inc(v_a_4604_);
lean_dec(v___x_4602_);
v___x_4606_ = lean_box(0);
v_isShared_4607_ = v_isSharedCheck_4611_;
goto v_resetjp_4605_;
}
v_resetjp_4605_:
{
lean_object* v___x_4609_; 
if (v_isShared_4607_ == 0)
{
v___x_4609_ = v___x_4606_;
goto v_reusejp_4608_;
}
else
{
lean_object* v_reuseFailAlloc_4610_; 
v_reuseFailAlloc_4610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4610_, 0, v_a_4604_);
v___x_4609_ = v_reuseFailAlloc_4610_;
goto v_reusejp_4608_;
}
v_reusejp_4608_:
{
return v___x_4609_;
}
}
}
}
else
{
lean_object* v___x_4612_; 
lean_dec_ref(v_group_4586_);
v___x_4612_ = lean_apply_6(v_k_4587_, v_comb_4588_, v___y_4589_, v___y_4590_, v___y_4591_, v___y_4592_, lean_box(0));
return v___x_4612_;
}
}
else
{
lean_object* v_a_4613_; lean_object* v___x_4615_; uint8_t v_isShared_4616_; uint8_t v_isSharedCheck_4620_; 
lean_dec(v___y_4592_);
lean_dec_ref(v___y_4591_);
lean_dec(v___y_4590_);
lean_dec_ref(v___y_4589_);
lean_dec_ref(v_comb_4588_);
lean_dec_ref(v_k_4587_);
lean_dec_ref(v_group_4586_);
v_a_4613_ = lean_ctor_get(v___x_4594_, 0);
v_isSharedCheck_4620_ = !lean_is_exclusive(v___x_4594_);
if (v_isSharedCheck_4620_ == 0)
{
v___x_4615_ = v___x_4594_;
v_isShared_4616_ = v_isSharedCheck_4620_;
goto v_resetjp_4614_;
}
else
{
lean_inc(v_a_4613_);
lean_dec(v___x_4594_);
v___x_4615_ = lean_box(0);
v_isShared_4616_ = v_isSharedCheck_4620_;
goto v_resetjp_4614_;
}
v_resetjp_4614_:
{
lean_object* v___x_4618_; 
if (v_isShared_4616_ == 0)
{
v___x_4618_ = v___x_4615_;
goto v_reusejp_4617_;
}
else
{
lean_object* v_reuseFailAlloc_4619_; 
v_reuseFailAlloc_4619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4619_, 0, v_a_4613_);
v___x_4618_ = v_reuseFailAlloc_4619_;
goto v_reusejp_4617_;
}
v_reusejp_4617_:
{
return v___x_4618_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___boxed(lean_object* v___x_4621_, lean_object* v___x_4622_, lean_object* v_group_4623_, lean_object* v_k_4624_, lean_object* v_comb_4625_, lean_object* v___y_4626_, lean_object* v___y_4627_, lean_object* v___y_4628_, lean_object* v___y_4629_, lean_object* v___y_4630_){
_start:
{
uint8_t v___x_4308__boxed_4631_; lean_object* v_res_4632_; 
v___x_4308__boxed_4631_ = lean_unbox(v___x_4622_);
v_res_4632_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0(v___x_4621_, v___x_4308__boxed_4631_, v_group_4623_, v_k_4624_, v_comb_4625_, v___y_4626_, v___y_4627_, v___y_4628_, v___y_4629_);
return v_res_4632_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_4634_; lean_object* v___x_4635_; 
v___x_4634_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__0));
v___x_4635_ = l_Lean_stringToMessageData(v___x_4634_);
return v___x_4635_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_4636_; lean_object* v___x_4637_; 
v___x_4636_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__4));
v___x_4637_ = l_Lean_stringToMessageData(v___x_4636_);
return v___x_4637_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg(lean_object* v_k_4638_, lean_object* v_fnNames_4639_, lean_object* v_xs_4640_, lean_object* v_values_4641_, lean_object* v_as_4642_, size_t v_sz_4643_, size_t v_i_4644_, lean_object* v_b_4645_, lean_object* v___y_4646_, lean_object* v___y_4647_, lean_object* v___y_4648_, lean_object* v___y_4649_){
_start:
{
uint8_t v___x_4651_; 
v___x_4651_ = lean_usize_dec_lt(v_i_4644_, v_sz_4643_);
if (v___x_4651_ == 0)
{
lean_object* v___x_4652_; 
lean_dec_ref(v_values_4641_);
lean_dec_ref(v_xs_4640_);
lean_dec_ref(v_k_4638_);
v___x_4652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4652_, 0, v_b_4645_);
return v___x_4652_;
}
else
{
lean_object* v_snd_4653_; lean_object* v___x_4655_; uint8_t v_isShared_4656_; uint8_t v_isSharedCheck_4733_; 
v_snd_4653_ = lean_ctor_get(v_b_4645_, 1);
v_isSharedCheck_4733_ = !lean_is_exclusive(v_b_4645_);
if (v_isSharedCheck_4733_ == 0)
{
lean_object* v_unused_4734_; 
v_unused_4734_ = lean_ctor_get(v_b_4645_, 0);
lean_dec(v_unused_4734_);
v___x_4655_ = v_b_4645_;
v_isShared_4656_ = v_isSharedCheck_4733_;
goto v_resetjp_4654_;
}
else
{
lean_inc(v_snd_4653_);
lean_dec(v_b_4645_);
v___x_4655_ = lean_box(0);
v_isShared_4656_ = v_isSharedCheck_4733_;
goto v_resetjp_4654_;
}
v_resetjp_4654_:
{
lean_object* v_a_4657_; lean_object* v_group_4658_; lean_object* v_toIndGroupInfo_4659_; lean_object* v_comb_4660_; lean_object* v___x_4662_; uint8_t v_isShared_4663_; uint8_t v_isSharedCheck_4731_; 
v_a_4657_ = lean_array_uget(v_as_4642_, v_i_4644_);
v_group_4658_ = lean_ctor_get(v_a_4657_, 0);
lean_inc_ref(v_group_4658_);
v_toIndGroupInfo_4659_ = lean_ctor_get(v_group_4658_, 0);
lean_inc_ref(v_toIndGroupInfo_4659_);
v_comb_4660_ = lean_ctor_get(v_a_4657_, 1);
v_isSharedCheck_4731_ = !lean_is_exclusive(v_a_4657_);
if (v_isSharedCheck_4731_ == 0)
{
lean_object* v_unused_4732_; 
v_unused_4732_ = lean_ctor_get(v_a_4657_, 0);
lean_dec(v_unused_4732_);
v___x_4662_ = v_a_4657_;
v_isShared_4663_ = v_isSharedCheck_4731_;
goto v_resetjp_4661_;
}
else
{
lean_inc(v_comb_4660_);
lean_dec(v_a_4657_);
v___x_4662_ = lean_box(0);
v_isShared_4663_ = v_isSharedCheck_4731_;
goto v_resetjp_4661_;
}
v_resetjp_4661_:
{
lean_object* v___f_4664_; lean_object* v___f_4665_; lean_object* v___x_4667_; uint8_t v_isShared_4668_; uint8_t v_isSharedCheck_4730_; 
v___f_4664_ = lean_ctor_get(v_toIndGroupInfo_4659_, 0);
v___f_4665_ = lean_ctor_get(v_toIndGroupInfo_4659_, 1);
v_isSharedCheck_4730_ = !lean_is_exclusive(v_toIndGroupInfo_4659_);
if (v_isSharedCheck_4730_ == 0)
{
v___x_4667_ = v_toIndGroupInfo_4659_;
v_isShared_4668_ = v_isSharedCheck_4730_;
goto v_resetjp_4666_;
}
else
{
lean_inc(v___f_4665_);
lean_inc(v___f_4664_);
lean_dec(v_toIndGroupInfo_4659_);
v___x_4667_ = lean_box(0);
v_isShared_4668_ = v_isSharedCheck_4730_;
goto v_resetjp_4666_;
}
v_resetjp_4666_:
{
lean_object* v___x_4669_; lean_object* v___x_4670_; lean_object* v___x_4671_; lean_object* v___x_4672_; lean_object* v___f_4673_; lean_object* v___x_4674_; 
v___x_4669_ = lean_box(0);
v___x_4670_ = lean_unsigned_to_nat(0u);
v___x_4671_ = l_Lean_Elab_Structural_IndGroupInfo_brecOnName___flat(v___f_4664_, v___f_4665_, v___x_4670_);
lean_dec(v___f_4665_);
lean_dec_ref(v___f_4664_);
v___x_4672_ = lean_box(v___x_4651_);
lean_inc_ref(v_comb_4660_);
lean_inc_ref(v_k_4638_);
v___f_4673_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___lam__0___boxed), 10, 5);
lean_closure_set(v___f_4673_, 0, v___x_4671_);
lean_closure_set(v___f_4673_, 1, v___x_4672_);
lean_closure_set(v___f_4673_, 2, v_group_4658_);
lean_closure_set(v___f_4673_, 3, v_k_4638_);
lean_closure_set(v___f_4673_, 4, v_comb_4660_);
v___x_4674_ = l_Lean_commitIfNoEx___at___00Lean_Elab_Structural_tryCandidates_spec__1___redArg(v___f_4673_, v___y_4646_, v___y_4647_, v___y_4648_, v___y_4649_);
if (lean_obj_tag(v___x_4674_) == 0)
{
lean_object* v_a_4675_; lean_object* v___x_4677_; uint8_t v_isShared_4678_; uint8_t v_isSharedCheck_4686_; 
lean_del_object(v___x_4667_);
lean_del_object(v___x_4662_);
lean_dec_ref(v_comb_4660_);
lean_dec_ref(v_values_4641_);
lean_dec_ref(v_xs_4640_);
lean_dec_ref(v_k_4638_);
v_a_4675_ = lean_ctor_get(v___x_4674_, 0);
v_isSharedCheck_4686_ = !lean_is_exclusive(v___x_4674_);
if (v_isSharedCheck_4686_ == 0)
{
v___x_4677_ = v___x_4674_;
v_isShared_4678_ = v_isSharedCheck_4686_;
goto v_resetjp_4676_;
}
else
{
lean_inc(v_a_4675_);
lean_dec(v___x_4674_);
v___x_4677_ = lean_box(0);
v_isShared_4678_ = v_isSharedCheck_4686_;
goto v_resetjp_4676_;
}
v_resetjp_4676_:
{
lean_object* v___x_4679_; lean_object* v___x_4681_; 
v___x_4679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4679_, 0, v_a_4675_);
if (v_isShared_4656_ == 0)
{
lean_ctor_set(v___x_4655_, 0, v___x_4679_);
v___x_4681_ = v___x_4655_;
goto v_reusejp_4680_;
}
else
{
lean_object* v_reuseFailAlloc_4685_; 
v_reuseFailAlloc_4685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4685_, 0, v___x_4679_);
lean_ctor_set(v_reuseFailAlloc_4685_, 1, v_snd_4653_);
v___x_4681_ = v_reuseFailAlloc_4685_;
goto v_reusejp_4680_;
}
v_reusejp_4680_:
{
lean_object* v___x_4683_; 
if (v_isShared_4678_ == 0)
{
lean_ctor_set(v___x_4677_, 0, v___x_4681_);
v___x_4683_ = v___x_4677_;
goto v_reusejp_4682_;
}
else
{
lean_object* v_reuseFailAlloc_4684_; 
v_reuseFailAlloc_4684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4684_, 0, v___x_4681_);
v___x_4683_ = v_reuseFailAlloc_4684_;
goto v_reusejp_4682_;
}
v_reusejp_4682_:
{
return v___x_4683_;
}
}
}
}
else
{
lean_object* v_a_4687_; lean_object* v___x_4689_; uint8_t v_isShared_4690_; uint8_t v_isSharedCheck_4729_; 
v_a_4687_ = lean_ctor_get(v___x_4674_, 0);
v_isSharedCheck_4729_ = !lean_is_exclusive(v___x_4674_);
if (v_isSharedCheck_4729_ == 0)
{
v___x_4689_ = v___x_4674_;
v_isShared_4690_ = v_isSharedCheck_4729_;
goto v_resetjp_4688_;
}
else
{
lean_inc(v_a_4687_);
lean_dec(v___x_4674_);
v___x_4689_ = lean_box(0);
v_isShared_4690_ = v_isSharedCheck_4729_;
goto v_resetjp_4688_;
}
v_resetjp_4688_:
{
uint8_t v___x_4691_; 
v___x_4691_ = l_Lean_Exception_isInterrupt(v_a_4687_);
if (v___x_4691_ == 0)
{
uint8_t v___x_4692_; 
lean_inc(v_a_4687_);
v___x_4692_ = l_Lean_Exception_isRuntime(v_a_4687_);
if (v___x_4692_ == 0)
{
lean_object* v___x_4693_; 
lean_del_object(v___x_4689_);
lean_inc_ref(v_values_4641_);
lean_inc_ref(v_xs_4640_);
v___x_4693_ = l_Lean_Elab_Structural_prettyParameterSet(v_fnNames_4639_, v_xs_4640_, v_values_4641_, v_comb_4660_, v___y_4646_, v___y_4647_, v___y_4648_, v___y_4649_);
if (lean_obj_tag(v___x_4693_) == 0)
{
lean_object* v_a_4694_; lean_object* v___x_4695_; lean_object* v___x_4697_; 
v_a_4694_ = lean_ctor_get(v___x_4693_, 0);
lean_inc(v_a_4694_);
lean_dec_ref_known(v___x_4693_, 1);
v___x_4695_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__1);
if (v_isShared_4668_ == 0)
{
lean_ctor_set_tag(v___x_4667_, 7);
lean_ctor_set(v___x_4667_, 1, v_a_4694_);
lean_ctor_set(v___x_4667_, 0, v___x_4695_);
v___x_4697_ = v___x_4667_;
goto v_reusejp_4696_;
}
else
{
lean_object* v_reuseFailAlloc_4714_; 
v_reuseFailAlloc_4714_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4714_, 0, v___x_4695_);
lean_ctor_set(v_reuseFailAlloc_4714_, 1, v_a_4694_);
v___x_4697_ = v_reuseFailAlloc_4714_;
goto v_reusejp_4696_;
}
v_reusejp_4696_:
{
lean_object* v___x_4698_; lean_object* v___x_4700_; 
v___x_4698_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Structural_getRecArgInfos_spec__1___redArg___usize___closed__3);
if (v_isShared_4663_ == 0)
{
lean_ctor_set_tag(v___x_4662_, 7);
lean_ctor_set(v___x_4662_, 1, v___x_4698_);
lean_ctor_set(v___x_4662_, 0, v___x_4697_);
v___x_4700_ = v___x_4662_;
goto v_reusejp_4699_;
}
else
{
lean_object* v_reuseFailAlloc_4713_; 
v_reuseFailAlloc_4713_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4713_, 0, v___x_4697_);
lean_ctor_set(v_reuseFailAlloc_4713_, 1, v___x_4698_);
v___x_4700_ = v_reuseFailAlloc_4713_;
goto v_reusejp_4699_;
}
v_reusejp_4699_:
{
lean_object* v___x_4701_; lean_object* v___x_4702_; lean_object* v___x_4703_; lean_object* v___x_4704_; lean_object* v___x_4705_; lean_object* v___x_4706_; lean_object* v___x_4708_; 
v___x_4701_ = l_Lean_Exception_toMessageData(v_a_4687_);
v___x_4702_ = l_Lean_indentD(v___x_4701_);
v___x_4703_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4703_, 0, v___x_4700_);
lean_ctor_set(v___x_4703_, 1, v___x_4702_);
v___x_4704_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___closed__2);
v___x_4705_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4705_, 0, v___x_4703_);
lean_ctor_set(v___x_4705_, 1, v___x_4704_);
v___x_4706_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4706_, 0, v_snd_4653_);
lean_ctor_set(v___x_4706_, 1, v___x_4705_);
if (v_isShared_4656_ == 0)
{
lean_ctor_set(v___x_4655_, 1, v___x_4706_);
lean_ctor_set(v___x_4655_, 0, v___x_4669_);
v___x_4708_ = v___x_4655_;
goto v_reusejp_4707_;
}
else
{
lean_object* v_reuseFailAlloc_4712_; 
v_reuseFailAlloc_4712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4712_, 0, v___x_4669_);
lean_ctor_set(v_reuseFailAlloc_4712_, 1, v___x_4706_);
v___x_4708_ = v_reuseFailAlloc_4712_;
goto v_reusejp_4707_;
}
v_reusejp_4707_:
{
size_t v___x_4709_; size_t v___x_4710_; 
v___x_4709_ = ((size_t)1ULL);
v___x_4710_ = lean_usize_add(v_i_4644_, v___x_4709_);
v_i_4644_ = v___x_4710_;
v_b_4645_ = v___x_4708_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_4715_; lean_object* v___x_4717_; uint8_t v_isShared_4718_; uint8_t v_isSharedCheck_4722_; 
lean_dec(v_a_4687_);
lean_del_object(v___x_4667_);
lean_del_object(v___x_4662_);
lean_del_object(v___x_4655_);
lean_dec(v_snd_4653_);
lean_dec_ref(v_values_4641_);
lean_dec_ref(v_xs_4640_);
lean_dec_ref(v_k_4638_);
v_a_4715_ = lean_ctor_get(v___x_4693_, 0);
v_isSharedCheck_4722_ = !lean_is_exclusive(v___x_4693_);
if (v_isSharedCheck_4722_ == 0)
{
v___x_4717_ = v___x_4693_;
v_isShared_4718_ = v_isSharedCheck_4722_;
goto v_resetjp_4716_;
}
else
{
lean_inc(v_a_4715_);
lean_dec(v___x_4693_);
v___x_4717_ = lean_box(0);
v_isShared_4718_ = v_isSharedCheck_4722_;
goto v_resetjp_4716_;
}
v_resetjp_4716_:
{
lean_object* v___x_4720_; 
if (v_isShared_4718_ == 0)
{
v___x_4720_ = v___x_4717_;
goto v_reusejp_4719_;
}
else
{
lean_object* v_reuseFailAlloc_4721_; 
v_reuseFailAlloc_4721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4721_, 0, v_a_4715_);
v___x_4720_ = v_reuseFailAlloc_4721_;
goto v_reusejp_4719_;
}
v_reusejp_4719_:
{
return v___x_4720_;
}
}
}
}
else
{
lean_object* v___x_4724_; 
lean_del_object(v___x_4667_);
lean_del_object(v___x_4662_);
lean_dec_ref(v_comb_4660_);
lean_del_object(v___x_4655_);
lean_dec(v_snd_4653_);
lean_dec_ref(v_values_4641_);
lean_dec_ref(v_xs_4640_);
lean_dec_ref(v_k_4638_);
if (v_isShared_4690_ == 0)
{
v___x_4724_ = v___x_4689_;
goto v_reusejp_4723_;
}
else
{
lean_object* v_reuseFailAlloc_4725_; 
v_reuseFailAlloc_4725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4725_, 0, v_a_4687_);
v___x_4724_ = v_reuseFailAlloc_4725_;
goto v_reusejp_4723_;
}
v_reusejp_4723_:
{
return v___x_4724_;
}
}
}
else
{
lean_object* v___x_4727_; 
lean_del_object(v___x_4667_);
lean_del_object(v___x_4662_);
lean_dec_ref(v_comb_4660_);
lean_del_object(v___x_4655_);
lean_dec(v_snd_4653_);
lean_dec_ref(v_values_4641_);
lean_dec_ref(v_xs_4640_);
lean_dec_ref(v_k_4638_);
if (v_isShared_4690_ == 0)
{
v___x_4727_ = v___x_4689_;
goto v_reusejp_4726_;
}
else
{
lean_object* v_reuseFailAlloc_4728_; 
v_reuseFailAlloc_4728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4728_, 0, v_a_4687_);
v___x_4727_ = v_reuseFailAlloc_4728_;
goto v_reusejp_4726_;
}
v_reusejp_4726_:
{
return v___x_4727_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg___boxed(lean_object* v_k_4735_, lean_object* v_fnNames_4736_, lean_object* v_xs_4737_, lean_object* v_values_4738_, lean_object* v_as_4739_, lean_object* v_sz_4740_, lean_object* v_i_4741_, lean_object* v_b_4742_, lean_object* v___y_4743_, lean_object* v___y_4744_, lean_object* v___y_4745_, lean_object* v___y_4746_, lean_object* v___y_4747_){
_start:
{
size_t v_sz_boxed_4748_; size_t v_i_boxed_4749_; lean_object* v_res_4750_; 
v_sz_boxed_4748_ = lean_unbox_usize(v_sz_4740_);
lean_dec(v_sz_4740_);
v_i_boxed_4749_ = lean_unbox_usize(v_i_4741_);
lean_dec(v_i_4741_);
v_res_4750_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg(v_k_4735_, v_fnNames_4736_, v_xs_4737_, v_values_4738_, v_as_4739_, v_sz_boxed_4748_, v_i_boxed_4749_, v_b_4742_, v___y_4743_, v___y_4744_, v___y_4745_, v___y_4746_);
lean_dec(v___y_4746_);
lean_dec_ref(v___y_4745_);
lean_dec(v___y_4744_);
lean_dec_ref(v___y_4743_);
lean_dec_ref(v_as_4739_);
lean_dec_ref(v_fnNames_4736_);
return v_res_4750_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_tryCandidates___redArg___closed__1(void){
_start:
{
lean_object* v___x_4752_; lean_object* v___x_4753_; 
v___x_4752_ = ((lean_object*)(l_Lean_Elab_Structural_tryCandidates___redArg___closed__0));
v___x_4753_ = l_Lean_stringToMessageData(v___x_4752_);
return v___x_4753_;
}
}
static lean_object* _init_l_Lean_Elab_Structural_tryCandidates___redArg___closed__3(void){
_start:
{
lean_object* v___x_4755_; lean_object* v___x_4756_; 
v___x_4755_ = ((lean_object*)(l_Lean_Elab_Structural_tryCandidates___redArg___closed__2));
v___x_4756_ = l_Lean_stringToMessageData(v___x_4755_);
return v___x_4756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_tryCandidates___redArg(lean_object* v_fnNames_4757_, lean_object* v_xs_4758_, lean_object* v_values_4759_, lean_object* v_candidates_4760_, lean_object* v_k_4761_, lean_object* v_a_4762_, lean_object* v_a_4763_, lean_object* v_a_4764_, lean_object* v_a_4765_){
_start:
{
lean_object* v_candidates_4767_; lean_object* v_report_4768_; lean_object* v___x_4770_; uint8_t v_isShared_4771_; uint8_t v_isSharedCheck_4828_; 
v_candidates_4767_ = lean_ctor_get(v_candidates_4760_, 0);
v_report_4768_ = lean_ctor_get(v_candidates_4760_, 1);
v_isSharedCheck_4828_ = !lean_is_exclusive(v_candidates_4760_);
if (v_isSharedCheck_4828_ == 0)
{
v___x_4770_ = v_candidates_4760_;
v_isShared_4771_ = v_isSharedCheck_4828_;
goto v_resetjp_4769_;
}
else
{
lean_inc(v_report_4768_);
lean_inc(v_candidates_4767_);
lean_dec(v_candidates_4760_);
v___x_4770_ = lean_box(0);
v_isShared_4771_ = v_isSharedCheck_4828_;
goto v_resetjp_4769_;
}
v_resetjp_4769_:
{
lean_object* v___x_4772_; lean_object* v___x_4774_; 
v___x_4772_ = lean_box(0);
if (v_isShared_4771_ == 0)
{
lean_ctor_set(v___x_4770_, 0, v___x_4772_);
v___x_4774_ = v___x_4770_;
goto v_reusejp_4773_;
}
else
{
lean_object* v_reuseFailAlloc_4827_; 
v_reuseFailAlloc_4827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4827_, 0, v___x_4772_);
lean_ctor_set(v_reuseFailAlloc_4827_, 1, v_report_4768_);
v___x_4774_ = v_reuseFailAlloc_4827_;
goto v_reusejp_4773_;
}
v_reusejp_4773_:
{
size_t v_sz_4775_; size_t v___x_4776_; lean_object* v___x_4777_; 
v_sz_4775_ = lean_array_size(v_candidates_4767_);
v___x_4776_ = ((size_t)0ULL);
v___x_4777_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg(v_k_4761_, v_fnNames_4757_, v_xs_4758_, v_values_4759_, v_candidates_4767_, v_sz_4775_, v___x_4776_, v___x_4774_, v_a_4762_, v_a_4763_, v_a_4764_, v_a_4765_);
lean_dec_ref(v_candidates_4767_);
if (lean_obj_tag(v___x_4777_) == 0)
{
lean_object* v_a_4778_; lean_object* v___x_4780_; uint8_t v_isShared_4781_; uint8_t v_isSharedCheck_4818_; 
v_a_4778_ = lean_ctor_get(v___x_4777_, 0);
v_isSharedCheck_4818_ = !lean_is_exclusive(v___x_4777_);
if (v_isSharedCheck_4818_ == 0)
{
v___x_4780_ = v___x_4777_;
v_isShared_4781_ = v_isSharedCheck_4818_;
goto v_resetjp_4779_;
}
else
{
lean_inc(v_a_4778_);
lean_dec(v___x_4777_);
v___x_4780_ = lean_box(0);
v_isShared_4781_ = v_isSharedCheck_4818_;
goto v_resetjp_4779_;
}
v_resetjp_4779_:
{
lean_object* v_fst_4782_; 
v_fst_4782_ = lean_ctor_get(v_a_4778_, 0);
if (lean_obj_tag(v_fst_4782_) == 0)
{
lean_object* v_toCold_4783_; lean_object* v_options_4784_; lean_object* v_snd_4785_; lean_object* v___x_4787_; uint8_t v_isShared_4788_; uint8_t v_isSharedCheck_4812_; 
lean_del_object(v___x_4780_);
v_toCold_4783_ = lean_ctor_get(v_a_4764_, 0);
v_options_4784_ = lean_ctor_get(v_toCold_4783_, 2);
v_snd_4785_ = lean_ctor_get(v_a_4778_, 1);
v_isSharedCheck_4812_ = !lean_is_exclusive(v_a_4778_);
if (v_isSharedCheck_4812_ == 0)
{
lean_object* v_unused_4813_; 
v_unused_4813_ = lean_ctor_get(v_a_4778_, 0);
lean_dec(v_unused_4813_);
v___x_4787_ = v_a_4778_;
v_isShared_4788_ = v_isSharedCheck_4812_;
goto v_resetjp_4786_;
}
else
{
lean_inc(v_snd_4785_);
lean_dec(v_a_4778_);
v___x_4787_ = lean_box(0);
v_isShared_4788_ = v_isSharedCheck_4812_;
goto v_resetjp_4786_;
}
v_resetjp_4786_:
{
lean_object* v_inheritedTraceOptions_4789_; uint8_t v_hasTrace_4790_; lean_object* v___x_4791_; lean_object* v___x_4793_; 
v_inheritedTraceOptions_4789_ = lean_ctor_get(v_toCold_4783_, 11);
v_hasTrace_4790_ = lean_ctor_get_uint8(v_options_4784_, sizeof(void*)*1);
v___x_4791_ = lean_obj_once(&l_Lean_Elab_Structural_tryCandidates___redArg___closed__1, &l_Lean_Elab_Structural_tryCandidates___redArg___closed__1_once, _init_l_Lean_Elab_Structural_tryCandidates___redArg___closed__1);
if (v_isShared_4788_ == 0)
{
lean_ctor_set_tag(v___x_4787_, 7);
lean_ctor_set(v___x_4787_, 0, v___x_4791_);
v___x_4793_ = v___x_4787_;
goto v_reusejp_4792_;
}
else
{
lean_object* v_reuseFailAlloc_4811_; 
v_reuseFailAlloc_4811_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4811_, 0, v___x_4791_);
lean_ctor_set(v_reuseFailAlloc_4811_, 1, v_snd_4785_);
v___x_4793_ = v_reuseFailAlloc_4811_;
goto v_reusejp_4792_;
}
v_reusejp_4792_:
{
if (v_hasTrace_4790_ == 0)
{
lean_object* v___x_4794_; 
v___x_4794_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_4793_, v_a_4762_, v_a_4763_, v_a_4764_, v_a_4765_);
return v___x_4794_;
}
else
{
lean_object* v___x_4795_; lean_object* v___x_4796_; uint8_t v___x_4797_; 
v___x_4795_ = ((lean_object*)(l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__9));
v___x_4796_ = lean_obj_once(&l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12, &l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12_once, _init_l_Lean_Elab_Structural_getRecArgInfos___lam__2___closed__12);
v___x_4797_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4789_, v_options_4784_, v___x_4796_);
if (v___x_4797_ == 0)
{
lean_object* v___x_4798_; 
v___x_4798_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_4793_, v_a_4762_, v_a_4763_, v_a_4764_, v_a_4765_);
return v___x_4798_;
}
else
{
lean_object* v___x_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; 
v___x_4799_ = lean_obj_once(&l_Lean_Elab_Structural_tryCandidates___redArg___closed__3, &l_Lean_Elab_Structural_tryCandidates___redArg___closed__3_once, _init_l_Lean_Elab_Structural_tryCandidates___redArg___closed__3);
lean_inc_ref(v___x_4793_);
v___x_4800_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4800_, 0, v___x_4799_);
lean_ctor_set(v___x_4800_, 1, v___x_4793_);
v___x_4801_ = l_Lean_addTrace___at___00Lean_Elab_Structural_getRecArgInfos_spec__0(v___x_4795_, v___x_4800_, v_a_4762_, v_a_4763_, v_a_4764_, v_a_4765_);
if (lean_obj_tag(v___x_4801_) == 0)
{
lean_object* v___x_4802_; 
lean_dec_ref_known(v___x_4801_, 1);
v___x_4802_ = l_Lean_throwError___at___00Lean_Elab_Structural_getRecArgInfo_spec__0___redArg(v___x_4793_, v_a_4762_, v_a_4763_, v_a_4764_, v_a_4765_);
return v___x_4802_;
}
else
{
lean_object* v_a_4803_; lean_object* v___x_4805_; uint8_t v_isShared_4806_; uint8_t v_isSharedCheck_4810_; 
lean_dec_ref(v___x_4793_);
v_a_4803_ = lean_ctor_get(v___x_4801_, 0);
v_isSharedCheck_4810_ = !lean_is_exclusive(v___x_4801_);
if (v_isSharedCheck_4810_ == 0)
{
v___x_4805_ = v___x_4801_;
v_isShared_4806_ = v_isSharedCheck_4810_;
goto v_resetjp_4804_;
}
else
{
lean_inc(v_a_4803_);
lean_dec(v___x_4801_);
v___x_4805_ = lean_box(0);
v_isShared_4806_ = v_isSharedCheck_4810_;
goto v_resetjp_4804_;
}
v_resetjp_4804_:
{
lean_object* v___x_4808_; 
if (v_isShared_4806_ == 0)
{
v___x_4808_ = v___x_4805_;
goto v_reusejp_4807_;
}
else
{
lean_object* v_reuseFailAlloc_4809_; 
v_reuseFailAlloc_4809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4809_, 0, v_a_4803_);
v___x_4808_ = v_reuseFailAlloc_4809_;
goto v_reusejp_4807_;
}
v_reusejp_4807_:
{
return v___x_4808_;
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
lean_object* v_val_4814_; lean_object* v___x_4816_; 
lean_inc_ref(v_fst_4782_);
lean_dec(v_a_4778_);
v_val_4814_ = lean_ctor_get(v_fst_4782_, 0);
lean_inc(v_val_4814_);
lean_dec_ref_known(v_fst_4782_, 1);
if (v_isShared_4781_ == 0)
{
lean_ctor_set(v___x_4780_, 0, v_val_4814_);
v___x_4816_ = v___x_4780_;
goto v_reusejp_4815_;
}
else
{
lean_object* v_reuseFailAlloc_4817_; 
v_reuseFailAlloc_4817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4817_, 0, v_val_4814_);
v___x_4816_ = v_reuseFailAlloc_4817_;
goto v_reusejp_4815_;
}
v_reusejp_4815_:
{
return v___x_4816_;
}
}
}
}
else
{
lean_object* v_a_4819_; lean_object* v___x_4821_; uint8_t v_isShared_4822_; uint8_t v_isSharedCheck_4826_; 
v_a_4819_ = lean_ctor_get(v___x_4777_, 0);
v_isSharedCheck_4826_ = !lean_is_exclusive(v___x_4777_);
if (v_isSharedCheck_4826_ == 0)
{
v___x_4821_ = v___x_4777_;
v_isShared_4822_ = v_isSharedCheck_4826_;
goto v_resetjp_4820_;
}
else
{
lean_inc(v_a_4819_);
lean_dec(v___x_4777_);
v___x_4821_ = lean_box(0);
v_isShared_4822_ = v_isSharedCheck_4826_;
goto v_resetjp_4820_;
}
v_resetjp_4820_:
{
lean_object* v___x_4824_; 
if (v_isShared_4822_ == 0)
{
v___x_4824_ = v___x_4821_;
goto v_reusejp_4823_;
}
else
{
lean_object* v_reuseFailAlloc_4825_; 
v_reuseFailAlloc_4825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4825_, 0, v_a_4819_);
v___x_4824_ = v_reuseFailAlloc_4825_;
goto v_reusejp_4823_;
}
v_reusejp_4823_:
{
return v___x_4824_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_tryCandidates___redArg___boxed(lean_object* v_fnNames_4829_, lean_object* v_xs_4830_, lean_object* v_values_4831_, lean_object* v_candidates_4832_, lean_object* v_k_4833_, lean_object* v_a_4834_, lean_object* v_a_4835_, lean_object* v_a_4836_, lean_object* v_a_4837_, lean_object* v_a_4838_){
_start:
{
lean_object* v_res_4839_; 
v_res_4839_ = l_Lean_Elab_Structural_tryCandidates___redArg(v_fnNames_4829_, v_xs_4830_, v_values_4831_, v_candidates_4832_, v_k_4833_, v_a_4834_, v_a_4835_, v_a_4836_, v_a_4837_);
lean_dec(v_a_4837_);
lean_dec_ref(v_a_4836_);
lean_dec(v_a_4835_);
lean_dec_ref(v_a_4834_);
lean_dec_ref(v_fnNames_4829_);
return v_res_4839_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_tryCandidates(lean_object* v_00_u03b1_4840_, lean_object* v_fnNames_4841_, lean_object* v_xs_4842_, lean_object* v_values_4843_, lean_object* v_candidates_4844_, lean_object* v_k_4845_, lean_object* v_a_4846_, lean_object* v_a_4847_, lean_object* v_a_4848_, lean_object* v_a_4849_){
_start:
{
lean_object* v___x_4851_; 
v___x_4851_ = l_Lean_Elab_Structural_tryCandidates___redArg(v_fnNames_4841_, v_xs_4842_, v_values_4843_, v_candidates_4844_, v_k_4845_, v_a_4846_, v_a_4847_, v_a_4848_, v_a_4849_);
return v___x_4851_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Structural_tryCandidates___boxed(lean_object* v_00_u03b1_4852_, lean_object* v_fnNames_4853_, lean_object* v_xs_4854_, lean_object* v_values_4855_, lean_object* v_candidates_4856_, lean_object* v_k_4857_, lean_object* v_a_4858_, lean_object* v_a_4859_, lean_object* v_a_4860_, lean_object* v_a_4861_, lean_object* v_a_4862_){
_start:
{
lean_object* v_res_4863_; 
v_res_4863_ = l_Lean_Elab_Structural_tryCandidates(v_00_u03b1_4852_, v_fnNames_4853_, v_xs_4854_, v_values_4855_, v_candidates_4856_, v_k_4857_, v_a_4858_, v_a_4859_, v_a_4860_, v_a_4861_);
lean_dec(v_a_4861_);
lean_dec_ref(v_a_4860_);
lean_dec(v_a_4859_);
lean_dec_ref(v_a_4858_);
lean_dec_ref(v_fnNames_4853_);
return v_res_4863_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2(lean_object* v_00_u03b1_4864_, lean_object* v_k_4865_, lean_object* v_fnNames_4866_, lean_object* v_xs_4867_, lean_object* v_values_4868_, lean_object* v_as_4869_, size_t v_sz_4870_, size_t v_i_4871_, lean_object* v_b_4872_, lean_object* v___y_4873_, lean_object* v___y_4874_, lean_object* v___y_4875_, lean_object* v___y_4876_){
_start:
{
lean_object* v___x_4878_; 
v___x_4878_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___redArg(v_k_4865_, v_fnNames_4866_, v_xs_4867_, v_values_4868_, v_as_4869_, v_sz_4870_, v_i_4871_, v_b_4872_, v___y_4873_, v___y_4874_, v___y_4875_, v___y_4876_);
return v___x_4878_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2___boxed(lean_object* v_00_u03b1_4879_, lean_object* v_k_4880_, lean_object* v_fnNames_4881_, lean_object* v_xs_4882_, lean_object* v_values_4883_, lean_object* v_as_4884_, lean_object* v_sz_4885_, lean_object* v_i_4886_, lean_object* v_b_4887_, lean_object* v___y_4888_, lean_object* v___y_4889_, lean_object* v___y_4890_, lean_object* v___y_4891_, lean_object* v___y_4892_){
_start:
{
size_t v_sz_boxed_4893_; size_t v_i_boxed_4894_; lean_object* v_res_4895_; 
v_sz_boxed_4893_ = lean_unbox_usize(v_sz_4885_);
lean_dec(v_sz_4885_);
v_i_boxed_4894_ = lean_unbox_usize(v_i_4886_);
lean_dec(v_i_4886_);
v_res_4895_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Structural_tryCandidates_spec__2(v_00_u03b1_4879_, v_k_4880_, v_fnNames_4881_, v_xs_4882_, v_values_4883_, v_as_4884_, v_sz_boxed_4893_, v_i_boxed_4894_, v_b_4887_, v___y_4888_, v___y_4889_, v___y_4890_, v___y_4891_);
lean_dec(v___y_4891_);
lean_dec_ref(v___y_4890_);
lean_dec(v___y_4889_);
lean_dec_ref(v___y_4888_);
lean_dec_ref(v_as_4884_);
lean_dec_ref(v_fnNames_4881_);
return v_res_4895_;
}
}
lean_object* runtime_initialize_Lean_Elab_PreDefinition_TerminationMeasure(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_PreDefinition_Structural_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_PreDefinition_Structural_RecArgInfo(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_PreDefinition_Structural_FindRecArg(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_PreDefinition_TerminationMeasure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_PreDefinition_Structural_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_PreDefinition_Structural_RecArgInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Elab_Structural_maxCombinationSize = _init_l_Lean_Elab_Structural_maxCombinationSize();
lean_mark_persistent(l_Lean_Elab_Structural_maxCombinationSize);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_PreDefinition_Structural_FindRecArg(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_PreDefinition_TerminationMeasure(uint8_t builtin);
lean_object* initialize_Lean_Elab_PreDefinition_Structural_Basic(uint8_t builtin);
lean_object* initialize_Lean_Elab_PreDefinition_Structural_RecArgInfo(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_PreDefinition_Structural_FindRecArg(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_PreDefinition_TerminationMeasure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_PreDefinition_Structural_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_PreDefinition_Structural_RecArgInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_PreDefinition_Structural_FindRecArg(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_PreDefinition_Structural_FindRecArg(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_PreDefinition_Structural_FindRecArg(builtin);
}
#ifdef __cplusplus
}
#endif
